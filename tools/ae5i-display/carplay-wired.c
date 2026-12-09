/* SPDX-License-Identifier: GPL-3.0-or-later */
#define _GNU_SOURCE
#include "carplay-wired.h"
#include "carplay-log.h"
#include "rtcp_linux.h"
#include "rtcp/usb.h"
#include <arpa/inet.h>
#include <errno.h>
#include <ifaddrs.h>
#include <libusb.h>
#include <net/if.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/ioctl.h>
#include <unistd.h>

uint32_t carplay_now_ms(void)
{
    return (uint32_t)rtcp_os_linux.now_ms();
}

static int transfer(WiredUsb *usb, unsigned char endpoint, void *data, size_t length, unsigned timeout)
{
    int transferred = 0;
    int rc = libusb_bulk_transfer(usb->handle, endpoint, data, (int)length, &transferred, timeout);
    if (rc == LIBUSB_ERROR_TIMEOUT) return transferred ? transferred : RTCP_ETIMEDOUT;
    return rc == LIBUSB_SUCCESS ? transferred : RTCP_EIO;
}

static int mux_send(void *context, const uint8_t *data, size_t length)
{
    WiredUsb *usb = context;
    return transfer(usb, usb->out, (void *)data, length, 500) == (int)length ? RTCP_OK : RTCP_EIO;
}

static int mux_recv(void *context, uint8_t *data, size_t capacity, uint32_t timeout)
{
    WiredUsb *usb = context;
    return transfer(usb, usb->in, data, capacity, timeout ? timeout : 1);
}

static uint32_t stream_clock(void *unused)
{
    (void)unused;
    return carplay_now_ms();
}

static int stream_read(void *context, void *output, size_t size, uint32_t timeout)
{
    WiredStream *stream = context;
    return rtcp_usbmux_connection_read_wait(&stream->usb->mux, stream->connection,
                                            output, size, timeout, stream_clock, NULL);
}

static int stream_write(void *context, const void *data, size_t size)
{
    WiredStream *stream = context;
    return rtcp_usbmux_connection_send(&stream->usb->mux, stream->connection, data, size);
}

int carplay_usb_stream_open(void *context, uint16_t port, rtcp_stream_t *out)
{
    WiredUsb *usb = context;
    static const rtcp_stream_ops_t ops = {.read = stream_read, .write = stream_write};
    for (size_t i = 0; i < RTCP_USBMUX_MAX_CONNECTIONS; ++i) {
        WiredStream *slot = &usb->streams[i];
        if (slot->connection) continue;
        rtcp_usbmux_connection_t *connection = NULL;
        int rc = rtcp_usbmux_connect(&usb->mux, port, carplay_now_ms(), 2500, &connection);
        if (rc != RTCP_OK) return rc;
        *slot = (WiredStream){.usb = usb, .connection = connection};
        *out = (rtcp_stream_t){.ops = &ops, .context = slot};
        return RTCP_OK;
    }
    return RTCP_ENOMEM;
}

void carplay_usb_stream_close(void *context, const rtcp_stream_t *stream)
{
    WiredUsb *usb = context;
    WiredStream *slot = stream->context;
    rtcp_usbmux_connection_close(&usb->mux, slot->connection);
    slot->connection = NULL;
}

static bool describe(const struct libusb_config_descriptor *config, WiredUsb *usb)
{
    usb->mux_interface = -1;
    int ncm = -1, apple_eth = -1;
    for (unsigned i = 0; i < config->bNumInterfaces; ++i) {
        const struct libusb_interface *iface = &config->interface[i];
        if (iface->num_altsetting == 0) continue;
        const struct libusb_interface_descriptor *alt = &iface->altsetting[0];
        if (alt->bInterfaceClass == RTCP_USB_CLASS_CDC && alt->bInterfaceSubClass == 0x0d)
            ncm = alt->bInterfaceNumber;
        if (alt->bInterfaceClass != RTCP_USB_CLASS_VENDOR) continue;
        if (alt->bInterfaceSubClass == RTCP_USB_APPLE_SUBCLASS_ETH &&
            alt->bInterfaceProtocol == RTCP_USB_APPLE_PROTOCOL_ETH)
            apple_eth = alt->bInterfaceNumber;
        if (alt->bInterfaceSubClass != RTCP_USB_APPLE_SUBCLASS_USBMUX ||
            alt->bInterfaceProtocol != RTCP_USB_APPLE_PROTOCOL_USBMUX) continue;
        int in = 0, out = 0;
        for (unsigned e = 0; e < alt->bNumEndpoints; ++e) {
            const struct libusb_endpoint_descriptor *ep = &alt->endpoint[e];
            if ((ep->bmAttributes & LIBUSB_TRANSFER_TYPE_MASK) != LIBUSB_TRANSFER_TYPE_BULK) continue;
            if (ep->bEndpointAddress & LIBUSB_ENDPOINT_IN) in = ep->bEndpointAddress;
            else out = ep->bEndpointAddress;
        }
        if (in && out) {
            usb->mux_interface = alt->bInterfaceNumber;
            usb->in = in;
            usb->out = out;
        }
    }
    usb->network_interface = ncm >= 0 ? ncm : apple_eth;
    return usb->mux_interface >= 0 && usb->network_interface >= 0;
}

int carplay_usb_open(libusb_context *context, WiredUsb *usb)
{
    libusb_device **devices = NULL;
    ssize_t count = libusb_get_device_list(context, &devices);
    if (count < 0) return RTCP_EIO;
    int result = RTCP_ENOENT;
    for (ssize_t i = 0; i < count; ++i) {
        libusb_device *device = devices[i];
        struct libusb_device_descriptor descriptor;
        if (libusb_get_device_descriptor(device, &descriptor) != 0 || descriptor.idVendor != 0x05ac)
            continue;
        struct libusb_config_descriptor *config = NULL;
        result = RTCP_ENOTSUP;
        if (libusb_get_active_config_descriptor(device, &config) != 0) continue;
        bool supported = describe(config, usb);
        libusb_free_config_descriptor(config);
        if (!supported) continue;
        int rc = libusb_open(device, &usb->handle);
        if (rc == 0) {
            rc = libusb_claim_interface(usb->handle, usb->mux_interface);
            if (rc != 0) {
                libusb_close(usb->handle);
                usb->handle = NULL;
            }
        }
        if (rc != 0) {
            carplay_log("usb_claim_failed", "rc=%d interface=%d", rc, usb->mux_interface);
            result = RTCP_EIO;
            continue;
        }
        usb->bus = libusb_get_bus_number(device);
        usb->address = libusb_get_device_address(device);
        carplay_log("usb_claimed", "mux=%d ncm=%d", usb->mux_interface, usb->network_interface);
        result = RTCP_OK;
        break;
    }
    libusb_free_device_list(devices, 1);
    return result;
}

int carplay_usb_start(WiredUsb *usb)
{
    const rtcp_usbmux_transport_t transport = {.send = mux_send, .recv = mux_recv, .user = usb};
    rtcp_usbmux_init(&usb->mux, &transport);
    return rtcp_usbmux_start(&usb->mux, carplay_now_ms());
}

void carplay_usb_close(WiredUsb *usb)
{
    libusb_release_interface(usb->handle, usb->mux_interface);
    libusb_close(usb->handle);
    usb->handle = NULL;
}

static int sysfs_number(const char *parent, const char *name)
{
    char path[4600];
    snprintf(path, sizeof(path), "%s/%s", parent, name);
    FILE *file = fopen(path, "r");
    if (!file) return -1;
    int value;
    if (fscanf(file, "%d", &value) != 1) value = -1;
    fclose(file);
    return value;
}

static bool same_usb_device(const char *name, const WiredUsb *usb)
{
    char path[128], resolved[4096];
    snprintf(path, sizeof(path), "/sys/class/net/%s/device", name);
    if (!realpath(path, resolved)) return false;
    if (sysfs_number(resolved, "busnum") < 0) {
        char *last = strrchr(resolved, '/');
        if (!last) return false;
        *last = '\0';
    }
    return sysfs_number(resolved, "busnum") == usb->bus &&
           sysfs_number(resolved, "devnum") == usb->address;
}

bool carplay_usb_endpoint(const WiredUsb *usb, char interface[IFNAMSIZ], char address[INET6_ADDRSTRLEN])
{
    struct ifaddrs *entries;
    if (getifaddrs(&entries) != 0) return false;
    bool found = false;
    for (struct ifaddrs *entry = entries; entry && !found; entry = entry->ifa_next) {
        if (!entry->ifa_addr || entry->ifa_addr->sa_family != AF_INET6 ||
            !(entry->ifa_flags & IFF_UP) || strlen(entry->ifa_name) >= IFNAMSIZ) continue;
        const struct sockaddr_in6 *ip = (const struct sockaddr_in6 *)entry->ifa_addr;
        if (!IN6_IS_ADDR_LINKLOCAL(&ip->sin6_addr)) continue;
        if (!same_usb_device(entry->ifa_name, usb) && strcmp(entry->ifa_name, "apple_usb0") != 0)
            continue;
        if (inet_ntop(AF_INET6, &ip->sin6_addr, address, INET6_ADDRSTRLEN)) {
            strcpy(interface, entry->ifa_name);
            found = true;
        }
    }
    freeifaddrs(entries);
    return found;
}
