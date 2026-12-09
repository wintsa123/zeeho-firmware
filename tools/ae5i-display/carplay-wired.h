/* SPDX-License-Identifier: GPL-3.0-or-later */
#ifndef AE5_CARPLAY_WIRED_H
#define AE5_CARPLAY_WIRED_H
#include "usbmux_host.h"
#include "rtcp/rtcp.h"
#include "rtcp/stream.h"
#include <arpa/inet.h>
#include <libusb.h>
#include <net/if.h>

typedef struct WiredUsb WiredUsb;
typedef struct {
    WiredUsb *usb;
    rtcp_usbmux_connection_t *connection;
} WiredStream;

struct WiredUsb {
    libusb_device_handle *handle;
    int mux_interface, network_interface;
    uint8_t in, out, bus, address;
    rtcp_usbmux_host_t mux;
    WiredStream streams[RTCP_USBMUX_MAX_CONNECTIONS];
};

uint32_t carplay_now_ms(void);
int carplay_usb_open(libusb_context *context, WiredUsb *usb);
int carplay_usb_start(WiredUsb *usb);
void carplay_usb_close(WiredUsb *usb);
int carplay_usb_stream_open(void *context, uint16_t port, rtcp_stream_t *out);
void carplay_usb_stream_close(void *context, const rtcp_stream_t *stream);
bool carplay_usb_endpoint(const WiredUsb *usb, char interface[IFNAMSIZ], char address[INET6_ADDRSTRLEN]);
#endif
