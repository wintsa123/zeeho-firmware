/* Ghidra decompilation; not original vendor source. */
/* Program: librtkvnd.so | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00015a24 */

void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}



/* FUNCTION pthread_mutex_unlock @ 00015a48 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_unlock(__mutex);
  return iVar1;
}



/* FUNCTION eventfd_read @ 00015a54 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int eventfd_read(int __fd,eventfd_t *__value)

{
  int iVar1;
  
  iVar1 = eventfd_read(__fd,__value);
  return iVar1;
}



/* FUNCTION get_heartbeat_from_hardware @ 00015a60 */

void get_heartbeat_from_hardware(void)

{
  get_heartbeat_from_hardware();
  return;
}



/* FUNCTION flush_profile_hash @ 00015a6c */

void flush_profile_hash(void)

{
  flush_profile_hash();
  return;
}



/* FUNCTION calloc @ 00015a78 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = calloc(__nmemb,__size);
  return pvVar1;
}



/* FUNCTION poll_enable @ 00015a84 */

void poll_enable(void)

{
  poll_enable();
  return;
}



/* FUNCTION strstr @ 00015a90 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strstr(char *__haystack,char *__needle)

{
  char *pcVar1;
  
  pcVar1 = strstr(__haystack,__needle);
  return pcVar1;
}



/* FUNCTION timer_create @ 00015a9c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int timer_create(clockid_t __clock_id,sigevent *__evp,timer_t *__timerid)

{
  int iVar1;
  
  iVar1 = timer_create(__clock_id,__evp,__timerid);
  return iVar1;
}



/* FUNCTION raise @ 00015aa8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
  int iVar1;
  
  iVar1 = raise(__sig);
  return iVar1;
}



/* FUNCTION epoll_create @ 00015ab4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int epoll_create(int __size)

{
  int iVar1;
  
  iVar1 = epoll_create(__size);
  return iVar1;
}



/* FUNCTION RTK_btservice_thread_stop @ 00015ac0 */

void RTK_btservice_thread_stop(void)

{
  RTK_btservice_thread_stop();
  return;
}



/* FUNCTION update_conn_profile_state @ 00015acc */

void update_conn_profile_state(void)

{
  update_conn_profile_state();
  return;
}



/* FUNCTION rtk_check_del_timer @ 00015ad8 */

void rtk_check_del_timer(void)

{
  rtk_check_del_timer();
  return;
}



/* FUNCTION rtk_get_fw_project_id @ 00015ae4 */

void rtk_get_fw_project_id(void)

{
  rtk_get_fw_project_id();
  return;
}



/* FUNCTION cfmakeraw @ 00015af0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void cfmakeraw(termios *__termios_p)

{
  cfmakeraw(__termios_p);
  return;
}



/* FUNCTION free_count_timer @ 00015afc */

void free_count_timer(void)

{
  free_count_timer();
  return;
}



/* FUNCTION find_connection_by_handle @ 00015b08 */

void find_connection_by_handle(void)

{
  find_connection_by_handle();
  return;
}



/* FUNCTION h5_process_ctl_pkts @ 00015b14 */

void h5_process_ctl_pkts(void)

{
  h5_process_ctl_pkts();
  return;
}



/* FUNCTION sem_wait @ 00015b20 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_wait(sem_t *__sem)

{
  int iVar1;
  
  iVar1 = sem_wait(__sem);
  return iVar1;
}



/* FUNCTION skb_put @ 00015b2c */

void skb_put(void)

{
  skb_put();
  return;
}



/* FUNCTION free_polling_timer @ 00015b38 */

void free_polling_timer(void)

{
  free_polling_timer();
  return;
}



/* FUNCTION strcmp @ 00015b44 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION __cxa_finalize @ 00015b50 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION rtk_btsnoop_net_close @ 00015b5c */

void rtk_btsnoop_net_close(void)

{
  rtk_btsnoop_net_close();
  return;
}



/* FUNCTION strtol @ 00015b68 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
  long lVar1;
  
  lVar1 = strtol(__nptr,__endptr,__base);
  return lVar1;
}



/* FUNCTION sem_post @ 00015b78 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_post(sem_t *__sem)

{
  int iVar1;
  
  iVar1 = sem_post(__sem);
  return iVar1;
}



/* FUNCTION poll_cleanup @ 00015b84 */

void poll_cleanup(void)

{
  poll_cleanup();
  return;
}



/* FUNCTION ms_delay @ 00015b90 */

void ms_delay(void)

{
  ms_delay();
  return;
}



/* FUNCTION rtk_get_v2_final_fw @ 00015b9c */

void rtk_get_v2_final_fw(void)

{
  rtk_get_v2_final_fw();
  return;
}



/* FUNCTION setsockopt @ 00015ba8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t __optlen)

{
  int iVar1;
  
  iVar1 = setsockopt(__fd,__level,__optname,__optval,__optlen);
  return iVar1;
}



/* FUNCTION printf @ 00015bb4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = printf(__format);
  return iVar1;
}



/* FUNCTION fopen @ 00015bc0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
  FILE *pFVar1;
  
  pFVar1 = fopen(__filename,__modes);
  return pFVar1;
}



/* FUNCTION h5_free_conf_retrans_timer @ 00015bcc */

void h5_free_conf_retrans_timer(void)

{
  h5_free_conf_retrans_timer();
  return;
}



/* FUNCTION pthread_attr_destroy @ 00015bd8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_destroy(pthread_attr_t *__attr)

{
  int iVar1;
  
  iVar1 = pthread_attr_destroy(__attr);
  return iVar1;
}



/* FUNCTION ListAddToTail @ 00015be8 */

void ListAddToTail(void)

{
  ListAddToTail();
  return;
}



/* FUNCTION read @ 00015bf4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;
  
  sVar1 = read(__fd,__buf,__nbytes);
  return sVar1;
}



/* FUNCTION rtk_btsnoop_net_open @ 00015c00 */

void rtk_btsnoop_net_open(void)

{
  rtk_btsnoop_net_open();
  return;
}



/* FUNCTION Heartbeat_cleanup @ 00015c0c */

void Heartbeat_cleanup(void)

{
  Heartbeat_cleanup();
  return;
}



/* FUNCTION tcflush @ 00015c18 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int tcflush(int __fd,int __queue_selector)

{
  int iVar1;
  
  iVar1 = tcflush(__fd,__queue_selector);
  return iVar1;
}



/* FUNCTION pthread_mutex_destroy @ 00015c24 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_destroy(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_destroy(__mutex);
  return iVar1;
}



/* FUNCTION ListAdd @ 00015c34 */

void ListAdd(void)

{
  ListAdd();
  return;
}



/* FUNCTION RtbDequeueHead @ 00015c40 */

void RtbDequeueHead(void)

{
  RtbDequeueHead();
  return;
}



/* FUNCTION h5_stop_sync_retrans_timer @ 00015c4c */

void h5_stop_sync_retrans_timer(void)

{
  h5_stop_sync_retrans_timer();
  return;
}



/* FUNCTION RtbQueueInit @ 00015c58 */

void RtbQueueInit(void)

{
  RtbQueueInit();
  return;
}



/* FUNCTION rtk_get_fw_parsing_rule @ 00015c64 */

void rtk_get_fw_parsing_rule(void)

{
  rtk_get_fw_parsing_rule();
  return;
}



/* FUNCTION rtk_check_epatch_signature @ 00015c70 */

void rtk_check_epatch_signature(void)

{
  rtk_check_epatch_signature();
  return;
}



/* FUNCTION h5_free_wait_controller_baudrate_ready_timer @ 00015c7c */

void h5_free_wait_controller_baudrate_ready_timer(void)

{
  h5_free_wait_controller_baudrate_ready_timer();
  return;
}



/* FUNCTION free @ 00015c8c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION udpsocket_send @ 00015c98 */

void udpsocket_send(void)

{
  udpsocket_send();
  return;
}



/* FUNCTION init_coex_hash @ 00015ca4 */

void init_coex_hash(void)

{
  init_coex_hash();
  return;
}



/* FUNCTION fgets @ 00015cc0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
  char *pcVar1;
  
  pcVar1 = fgets(__s,__n,__stream);
  return pcVar1;
}



/* FUNCTION h5_start_data_retrans_timer @ 00015ccc */

void h5_start_data_retrans_timer(void)

{
  h5_start_data_retrans_timer();
  return;
}



/* FUNCTION pthread_mutex_lock @ 00015cd8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock(__mutex);
  return iVar1;
}



/* FUNCTION ListDeleteNode @ 00015ce8 */

void ListDeleteNode(void)

{
  ListDeleteNode();
  return;
}



/* FUNCTION nanosleep @ 00015cf4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int nanosleep(timespec *__requested_time,timespec *__remaining)

{
  int iVar1;
  
  iVar1 = nanosleep(__requested_time,__remaining);
  return iVar1;
}



/* FUNCTION userial_set_bt_interface_state @ 00015d00 */

void userial_set_bt_interface_state(void)

{
  userial_set_bt_interface_state();
  return;
}



/* FUNCTION userial_vendor_usb_ioctl @ 00015d0c */

void userial_vendor_usb_ioctl(void)

{
  userial_vendor_usb_ioctl();
  return;
}



/* FUNCTION hci_close_firmware_log_file @ 00015d28 */

void hci_close_firmware_log_file(void)

{
  hci_close_firmware_log_file();
  return;
}



/* FUNCTION memcpy @ 00015d34 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION RtbGetQueueLen @ 00015d40 */

void RtbGetQueueLen(void)

{
  RtbGetQueueLen();
  return;
}



/* FUNCTION find_profile_by_handle_dcid_scid @ 00015d4c */

void find_profile_by_handle_dcid_scid(void)

{
  find_profile_by_handle_dcid_scid();
  return;
}



/* FUNCTION rtk_notify_btcoex_to_wifi @ 00015d58 */

void rtk_notify_btcoex_to_wifi(void)

{
  rtk_notify_btcoex_to_wifi();
  return;
}



/* FUNCTION flush_connection_hash @ 00015d64 */

void flush_connection_hash(void)

{
  flush_connection_hash();
  return;
}



/* FUNCTION pthread_mutex_init @ 00015d70 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_init(pthread_mutex_t *__mutex,pthread_mutexattr_t *__mutexattr)

{
  int iVar1;
  
  iVar1 = pthread_mutex_init(__mutex,__mutexattr);
  return iVar1;
}



/* FUNCTION pthread_attr_getschedpolicy @ 00015d7c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_getschedpolicy(pthread_attr_t *__attr,int *__policy)

{
  int iVar1;
  
  iVar1 = pthread_attr_getschedpolicy(__attr,__policy);
  return iVar1;
}



/* FUNCTION time @ 00015d88 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t time(time_t *__timer)

{
  time_t tVar1;
  
  tVar1 = time(__timer);
  return tVar1;
}



/* FUNCTION skb_get_pkt_flag @ 00015d94 */

void skb_get_pkt_flag(void)

{
  skb_get_pkt_flag();
  return;
}



/* FUNCTION ListGetTop @ 00015da0 */

void ListGetTop(void)

{
  ListGetTop();
  return;
}



/* FUNCTION handle_l2cap_con_rsp @ 00015dac */

void handle_l2cap_con_rsp(void)

{
  handle_l2cap_con_rsp();
  return;
}



/* FUNCTION memcmp @ 00015db8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = memcmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION stpcpy @ 00015dc4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * stpcpy(char *__dest,char *__src)

{
  char *pcVar1;
  
  pcVar1 = stpcpy(__dest,__src);
  return pcVar1;
}



/* FUNCTION pthread_attr_getschedparam @ 00015dd0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_getschedparam(pthread_attr_t *__attr,sched_param *__param)

{
  int iVar1;
  
  iVar1 = pthread_attr_getschedparam(__attr,__param);
  return iVar1;
}



/* FUNCTION h5_free_hw_init_ready_timer @ 00015ddc */

void h5_free_hw_init_ready_timer(void)

{
  h5_free_hw_init_ready_timer();
  return;
}



/* FUNCTION h5_free_data_retrans_timer @ 00015de8 */

void h5_free_data_retrans_timer(void)

{
  h5_free_data_retrans_timer();
  return;
}



/* FUNCTION h5_alloc_wait_controller_baudrate_ready_timer @ 00015df4 */

void h5_alloc_wait_controller_baudrate_ready_timer(void)

{
  h5_alloc_wait_controller_baudrate_ready_timer();
  return;
}



/* FUNCTION h5_start_hw_init_ready_timer @ 00015e00 */

void h5_start_hw_init_ready_timer(void)

{
  h5_start_hw_init_ready_timer();
  return;
}



/* FUNCTION recvfrom @ 00015e0c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recvfrom(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t *__addr_len)

{
  ssize_t sVar1;
  
  sVar1 = recvfrom(__fd,__buf,__n,__flags,__addr,__addr_len);
  return sVar1;
}



/* FUNCTION poll_init @ 00015e18 */

void poll_init(void)

{
  poll_init();
  return;
}



/* FUNCTION pthread_cond_init @ 00015e24 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_init(pthread_cond_t *__cond,pthread_condattr_t *__cond_attr)

{
  int iVar1;
  
  iVar1 = pthread_cond_init(__cond,__cond_attr);
  return iVar1;
}



/* FUNCTION RtbQueueIsEmpty @ 00015e30 */

void RtbQueueIsEmpty(void)

{
  RtbQueueIsEmpty();
  return;
}



/* FUNCTION RTK_btservice_destroyed @ 00015e3c */

void RTK_btservice_destroyed(void)

{
  RTK_btservice_destroyed();
  return;
}



/* FUNCTION find_profile_by_handle_scid @ 00015e48 */

void find_profile_by_handle_scid(void)

{
  find_profile_by_handle_scid();
  return;
}



/* FUNCTION socketpair @ 00015e54 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socketpair(int __domain,int __type,int __protocol,int *__fds)

{
  int iVar1;
  
  iVar1 = socketpair(__domain,__type,__protocol,__fds);
  return iVar1;
}



/* FUNCTION skb_get_data_length @ 00015e60 */

void skb_get_data_length(void)

{
  skb_get_data_length();
  return;
}



/* FUNCTION RtbRemoveHead @ 00015e7c */

void RtbRemoveHead(void)

{
  RtbRemoveHead();
  return;
}



/* FUNCTION RtbRemoveHead @ 00015e80 */

void RtbRemoveHead(void)

{
  RtbRemoveHead();
  return;
}



/* FUNCTION pthread_cond_destroy @ 00015e8c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_destroy(pthread_cond_t *__cond)

{
  int iVar1;
  
  iVar1 = pthread_cond_destroy(__cond);
  return iVar1;
}



/* FUNCTION userial_send_close_signal @ 00015e98 */

void userial_send_close_signal(void)

{
  userial_send_close_signal();
  return;
}



/* FUNCTION rtk_notify_info_to_wifi @ 00015ea4 */

void rtk_notify_info_to_wifi(void)

{
  rtk_notify_info_to_wifi();
  return;
}



/* FUNCTION __xstat @ 00015eb0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __xstat(int __ver,char *__filename,stat *__stat_buf)

{
  int iVar1;
  
  iVar1 = __xstat(__ver,__filename,__stat_buf);
  return iVar1;
}



/* FUNCTION poll @ 00015ebc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int poll(pollfd *__fds,nfds_t __nfds,int __timeout)

{
  int iVar1;
  
  iVar1 = poll(__fds,__nfds,__timeout);
  return iVar1;
}



/* FUNCTION RtbQueueFree @ 00015ecc */

void RtbQueueFree(void)

{
  RtbQueueFree();
  return;
}



/* FUNCTION accept @ 00015ed8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int accept(int __fd,sockaddr *__addr,socklen_t *__addr_len)

{
  int iVar1;
  
  iVar1 = accept(__fd,__addr,__addr_len);
  return iVar1;
}



/* FUNCTION alloc_a2dp_packet_count_timer @ 00015ee4 */

void alloc_a2dp_packet_count_timer(void)

{
  alloc_a2dp_packet_count_timer();
  return;
}



/* FUNCTION rtk_check_setup_timer @ 00015ef0 */

void rtk_check_setup_timer(void)

{
  rtk_check_setup_timer();
  return;
}



/* FUNCTION cfsetospeed @ 00015efc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int cfsetospeed(termios *__termios_p,speed_t __speed)

{
  int iVar1;
  
  iVar1 = cfsetospeed(__termios_p,__speed);
  return iVar1;
}



/* FUNCTION sigaction @ 00015f08 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigaction(int __sig,sigaction *__act,sigaction *__oact)

{
  int iVar1;
  
  iVar1 = sigaction(__sig,__act,__oact);
  return iVar1;
}



/* FUNCTION h5_start_conf_retrans_timer @ 00015f14 */

void h5_start_conf_retrans_timer(void)

{
  h5_start_conf_retrans_timer();
  return;
}



/* FUNCTION ioctl @ 00015f30 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
  int iVar1;
  
  iVar1 = ioctl(__fd,__request);
  return iVar1;
}



/* FUNCTION ListInitializeHeader @ 00015f3c */

void ListInitializeHeader(void)

{
  ListInitializeHeader();
  return;
}



/* FUNCTION ListInitializeHeader @ 00015f40 */

void ListInitializeHeader(void)

{
  ListInitializeHeader();
  return;
}



/* FUNCTION usleep @ 00015f4c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int usleep(__useconds_t __useconds)

{
  int iVar1;
  
  iVar1 = usleep(__useconds);
  return iVar1;
}



/* FUNCTION pthread_attr_setschedparam @ 00015f58 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_setschedparam(pthread_attr_t *__attr,sched_param *__param)

{
  int iVar1;
  
  iVar1 = pthread_attr_setschedparam(__attr,__param);
  return iVar1;
}



/* FUNCTION tcsetattr @ 00015f64 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int tcsetattr(int __fd,int __optional_actions,termios *__termios_p)

{
  int iVar1;
  
  iVar1 = tcsetattr(__fd,__optional_actions,__termios_p);
  return iVar1;
}



/* FUNCTION strcpy @ 00015f70 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
  char *pcVar1;
  
  pcVar1 = strcpy(__dest,__src);
  return pcVar1;
}



/* FUNCTION gettimeofday @ 00015f7c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
  int iVar1;
  
  iVar1 = gettimeofday(__tv,__tz);
  return iVar1;
}



/* FUNCTION pthread_create @ 00015f88 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
  int iVar1;
  
  iVar1 = pthread_create(__newthread,__attr,__start_routine,__arg);
  return iVar1;
}



/* FUNCTION RTK_btservice_thread_start @ 00015f94 */

void RTK_btservice_thread_start(void)

{
  RTK_btservice_thread_start();
  return;
}



/* FUNCTION stop_btwifi_coex_receive_thread @ 00015fa0 */

void stop_btwifi_coex_receive_thread(void)

{
  stop_btwifi_coex_receive_thread();
  return;
}



/* FUNCTION userial_send_cmd_to_controller @ 00015fac */

void userial_send_cmd_to_controller(void)

{
  userial_send_cmd_to_controller();
  return;
}



/* FUNCTION opendir @ 00015fb8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DIR * opendir(char *__name)

{
  DIR *pDVar1;
  
  pDVar1 = opendir(__name);
  return pDVar1;
}



/* FUNCTION timer_delete @ 00015fc8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int timer_delete(timer_t __timerid)

{
  int iVar1;
  
  iVar1 = timer_delete(__timerid);
  return iVar1;
}



/* FUNCTION add_connection_to_hash @ 00015fd4 */

void add_connection_to_hash(void)

{
  add_connection_to_hash();
  return;
}



/* FUNCTION RtbAllocate @ 00015fe4 */

void RtbAllocate(void)

{
  RtbAllocate();
  return;
}



/* FUNCTION userial_socket_open @ 00015ff0 */

void userial_socket_open(void)

{
  userial_socket_open();
  return;
}



/* FUNCTION userial_vendor_set_baud @ 00015ffc */

void userial_vendor_set_baud(void)

{
  userial_vendor_set_baud();
  return;
}



/* FUNCTION puts @ 00016008 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}



/* FUNCTION alloc_pan_packet_count_timer @ 00016014 */

void alloc_pan_packet_count_timer(void)

{
  alloc_pan_packet_count_timer();
  return;
}



/* FUNCTION malloc @ 00016020 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION RtbAddTail @ 0001602c */

void RtbAddTail(void)

{
  RtbAddTail();
  return;
}



/* FUNCTION RtbAddTail @ 00016030 */

void RtbAddTail(void)

{
  RtbAddTail();
  return;
}



/* FUNCTION strerror @ 0001603c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
  char *pcVar1;
  
  pcVar1 = strerror(__errnum);
  return pcVar1;
}



/* FUNCTION strftime @ 00016048 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strftime(char *__s,size_t __maxsize,char *__format,tm *__tp)

{
  size_t sVar1;
  
  sVar1 = strftime(__s,__maxsize,__format,__tp);
  return sVar1;
}



/* FUNCTION pthread_attr_setschedpolicy @ 00016054 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_setschedpolicy(pthread_attr_t *__attr,int __policy)

{
  int iVar1;
  
  iVar1 = pthread_attr_setschedpolicy(__attr,__policy);
  return iVar1;
}



/* FUNCTION epoll_ctl @ 00016060 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int epoll_ctl(int __epfd,int __op,int __fd,epoll_event *__event)

{
  int iVar1;
  
  iVar1 = epoll_ctl(__epfd,__op,__fd,__event);
  return iVar1;
}



/* FUNCTION localtime @ 0001606c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * localtime(time_t *__timer)

{
  tm *ptVar1;
  
  ptVar1 = localtime(__timer);
  return ptVar1;
}



/* FUNCTION strsep @ 00016078 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strsep(char **__stringp,char *__delim)

{
  char *pcVar1;
  
  pcVar1 = strsep(__stringp,__delim);
  return pcVar1;
}



/* FUNCTION delete_coex_from_hash @ 00016084 */

void delete_coex_from_hash(void)

{
  delete_coex_from_hash();
  return;
}



/* FUNCTION delete_connection_from_hash @ 00016090 */

void delete_connection_from_hash(void)

{
  delete_connection_from_hash();
  return;
}



/* FUNCTION open @ 000160a8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = open(__file,__oflag);
  return iVar1;
}



/* FUNCTION skb_set_pkt_type @ 000160b4 */

void skb_set_pkt_type(void)

{
  skb_set_pkt_type();
  return;
}



/* FUNCTION hci_open_firmware_log_file_rtk @ 000160c0 */

void hci_open_firmware_log_file_rtk(void)

{
  hci_open_firmware_log_file_rtk();
  return;
}



/* FUNCTION update_profile_connection @ 000160d0 */

void update_profile_connection(void)

{
  update_profile_connection();
  return;
}



/* FUNCTION rename @ 000160dc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int rename(char *__old,char *__new)

{
  int iVar1;
  
  iVar1 = rename(__old,__new);
  return iVar1;
}



/* FUNCTION alloc_polling_timer @ 000160e8 */

void alloc_polling_timer(void)

{
  alloc_polling_timer();
  return;
}



/* FUNCTION __ctype_b_loc @ 000160f4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort ** __ctype_b_loc(void)

{
  ushort **ppuVar1;
  
  ppuVar1 = __ctype_b_loc();
  return ppuVar1;
}



/* FUNCTION RtbQueueHead @ 00016100 */

void RtbQueueHead(void)

{
  RtbQueueHead();
  return;
}



/* FUNCTION pthread_attr_setinheritsched @ 0001610c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_setinheritsched(pthread_attr_t *__attr,int __inherit)

{
  int iVar1;
  
  iVar1 = pthread_attr_setinheritsched(__attr,__inherit);
  return iVar1;
}



/* FUNCTION skb_alloc_and_init @ 00016128 */

void skb_alloc_and_init(void)

{
  skb_alloc_and_init();
  return;
}



/* FUNCTION rtk_btsnoop_close @ 00016144 */

void rtk_btsnoop_close(void)

{
  rtk_btsnoop_close();
  return;
}



/* FUNCTION udpsocket_recv @ 00016150 */

void udpsocket_recv(void)

{
  udpsocket_recv();
  return;
}



/* FUNCTION free_conn_packet_count_timer @ 0001615c */

void free_conn_packet_count_timer(void)

{
  free_conn_packet_count_timer();
  return;
}



/* FUNCTION strtoul @ 00016168 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
  ulong uVar1;
  
  uVar1 = strtoul(__nptr,__endptr,__base);
  return uVar1;
}



/* FUNCTION strlen @ 00016174 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = strlen(__s);
  return sVar1;
}



/* FUNCTION rtk_get_bt_firmware @ 00016180 */

void rtk_get_bt_firmware(void)

{
  rtk_get_bt_firmware();
  return;
}



/* FUNCTION rtk_get_patch_entry @ 0001618c */

void rtk_get_patch_entry(void)

{
  rtk_get_patch_entry();
  return;
}



/* FUNCTION skb_alloc @ 00016198 */

void skb_alloc(void)

{
  skb_alloc();
  return;
}



/* FUNCTION __libc_current_sigrtmax @ 000161a4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __libc_current_sigrtmax(void)

{
  int iVar1;
  
  iVar1 = __libc_current_sigrtmax();
  return iVar1;
}



/* FUNCTION strchr @ 000161b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = strchr(__s,__c);
  return pcVar1;
}



/* FUNCTION start_polling_timer @ 000161bc */

void start_polling_timer(void)

{
  start_polling_timer();
  return;
}



/* FUNCTION RTK_btservice_init @ 000161c8 */

void RTK_btservice_init(void)

{
  RTK_btservice_init();
  return;
}



/* FUNCTION eventfd_write @ 000161d4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int eventfd_write(int __fd,eventfd_t __value)

{
  int iVar1;
  
  iVar1 = eventfd_write(__fd,__value);
  return iVar1;
}



/* FUNCTION fprintf @ 000161e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = fprintf(__stream,__format);
  return iVar1;
}



/* FUNCTION getmacaddr @ 000161ec */

void getmacaddr(void)

{
  getmacaddr();
  return;
}



/* FUNCTION cfsetispeed @ 000161f8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int cfsetispeed(termios *__termios_p,speed_t __speed)

{
  int iVar1;
  
  iVar1 = cfsetispeed(__termios_p,__speed);
  return iVar1;
}



/* FUNCTION skb_pull @ 00016204 */

void skb_pull(void)

{
  skb_pull();
  return;
}



/* FUNCTION pthread_attr_init @ 00016210 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_init(pthread_attr_t *__attr)

{
  int iVar1;
  
  iVar1 = pthread_attr_init(__attr);
  return iVar1;
}



/* FUNCTION __errno_location @ 0001622c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = __errno_location();
  return piVar1;
}



/* FUNCTION update_hid_active_state @ 0001623c */

void update_hid_active_state(void)

{
  update_hid_active_state();
  return;
}



/* FUNCTION rtk_notify_btoperation_to_wifi @ 0001624c */

void rtk_notify_btoperation_to_wifi(void)

{
  rtk_notify_btoperation_to_wifi();
  return;
}



/* FUNCTION h5_stop_hw_init_ready_timer @ 00016258 */

void h5_stop_hw_init_ready_timer(void)

{
  h5_stop_hw_init_ready_timer();
  return;
}



/* FUNCTION snprintf @ 00016264 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
  int iVar1;
  
  iVar1 = snprintf(__s,__maxlen,__format);
  return iVar1;
}



/* FUNCTION Rtk_Service_Vendorcmd_Hook @ 00016270 */

void Rtk_Service_Vendorcmd_Hook(void)

{
  Rtk_Service_Vendorcmd_Hook();
  return;
}



/* FUNCTION bind @ 0001627c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int bind(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;
  
  iVar1 = bind(__fd,__addr,__len);
  return iVar1;
}



/* FUNCTION flush_coex_hash @ 00016288 */

void flush_coex_hash(void)

{
  flush_coex_hash();
  return;
}



/* FUNCTION h5_snoop_cleanup @ 00016294 */

void h5_snoop_cleanup(void)

{
  h5_snoop_cleanup();
  return;
}



/* FUNCTION sem_init @ 000162a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_init(sem_t *__sem,int __pshared,uint __value)

{
  int iVar1;
  
  iVar1 = sem_init(__sem,__pshared,__value);
  return iVar1;
}



/* FUNCTION memset @ 000162b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}



/* FUNCTION strncpy @ 000162c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
  char *pcVar1;
  
  pcVar1 = strncpy(__dest,__src,__n);
  return pcVar1;
}



/* FUNCTION h5_free_sync_retrans_timer @ 000162cc */

void h5_free_sync_retrans_timer(void)

{
  h5_free_sync_retrans_timer();
  return;
}



/* FUNCTION ListAddToHead @ 000162d8 */

void ListAddToHead(void)

{
  ListAddToHead();
  return;
}



/* FUNCTION rtk_notify_afhmap_to_wifi @ 000162e4 */

void rtk_notify_afhmap_to_wifi(void)

{
  rtk_notify_afhmap_to_wifi();
  return;
}



/* FUNCTION rtk_get_fw_patch_link_list @ 000162f0 */

void rtk_get_fw_patch_link_list(void)

{
  rtk_get_fw_patch_link_list();
  return;
}



/* FUNCTION prctl @ 000162fc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int prctl(int __option,...)

{
  int iVar1;
  
  iVar1 = prctl(__option);
  return iVar1;
}



/* FUNCTION h5_alloc_conf_retrans_timer @ 00016308 */

void h5_alloc_conf_retrans_timer(void)

{
  h5_alloc_conf_retrans_timer();
  return;
}



/* FUNCTION RtbEmptyQueue @ 00016314 */

void RtbEmptyQueue(void)

{
  RtbEmptyQueue();
  return;
}



/* FUNCTION write @ 00016320 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;
  
  sVar1 = write(__fd,__buf,__n);
  return sVar1;
}



/* FUNCTION userial_vendor_init @ 0001632c */

void userial_vendor_init(void)

{
  userial_vendor_init();
  return;
}



/* FUNCTION hw_usb_config_start @ 00016338 */

void hw_usb_config_start(void)

{
  hw_usb_config_start();
  return;
}



/* FUNCTION h5_alloc_data_retrans_timer @ 00016344 */

void h5_alloc_data_retrans_timer(void)

{
  h5_alloc_data_retrans_timer();
  return;
}



/* FUNCTION asprintf @ 00016350 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int asprintf(char **__ptr,char *__fmt,...)

{
  int iVar1;
  
  iVar1 = asprintf(__ptr,__fmt);
  return iVar1;
}



/* FUNCTION h5_snoop_open @ 0001635c */

void h5_snoop_open(void)

{
  h5_snoop_open();
  return;
}



/* FUNCTION h5_enqueue @ 00016368 */

void h5_enqueue(void)

{
  h5_enqueue();
  return;
}



/* FUNCTION delete_profile_from_hash @ 00016374 */

void delete_profile_from_hash(void)

{
  delete_profile_from_hash();
  return;
}



/* FUNCTION init_profile_hash @ 00016380 */

void init_profile_hash(void)

{
  init_profile_hash();
  return;
}



/* FUNCTION pthread_kill @ 0001638c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_kill(pthread_t __threadid,int __signo)

{
  int iVar1;
  
  iVar1 = pthread_kill(__threadid,__signo);
  return iVar1;
}



/* FUNCTION h5_retransfer_signal_event @ 0001639c */

void h5_retransfer_signal_event(void)

{
  h5_retransfer_signal_event();
  return;
}



/* FUNCTION fclose @ 000163a8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fclose(__stream);
  return iVar1;
}



/* FUNCTION rtk_vendor_cmd_to_fw @ 000163b4 */

void rtk_vendor_cmd_to_fw(void)

{
  rtk_vendor_cmd_to_fw();
  return;
}



/* FUNCTION pthread_exit @ 000163c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void pthread_exit(void *__retval)

{
                    /* WARNING: Subroutine does not return */
  pthread_exit(__retval);
}



/* FUNCTION stop_polling_timer @ 000163cc */

void stop_polling_timer(void)

{
  stop_polling_timer();
  return;
}



/* FUNCTION rtkbt_heartbeat_cmpl_cback @ 000163d8 */

void rtkbt_heartbeat_cmpl_cback(void)

{
  rtkbt_heartbeat_cmpl_cback();
  return;
}



/* FUNCTION RTK_btservice_send_close_signal @ 000163e4 */

void RTK_btservice_send_close_signal(void)

{
  RTK_btservice_send_close_signal();
  return;
}



/* FUNCTION h5_stop_data_retrans_timer @ 00016400 */

void h5_stop_data_retrans_timer(void)

{
  h5_stop_data_retrans_timer();
  return;
}



/* FUNCTION init_connection_hash @ 0001641c */

void init_connection_hash(void)

{
  init_connection_hash();
  return;
}



/* FUNCTION ListIsEmpty @ 00016428 */

void ListIsEmpty(void)

{
  ListIsEmpty();
  return;
}



/* FUNCTION userial_vendor_set_hw_fctrl @ 00016434 */

void userial_vendor_set_hw_fctrl(void)

{
  userial_vendor_set_hw_fctrl();
  return;
}



/* FUNCTION skb_get_data @ 00016440 */

void skb_get_data(void)

{
  skb_get_data();
  return;
}



/* FUNCTION rtk_btsnoop_open @ 0001644c */

void rtk_btsnoop_open(void)

{
  rtk_btsnoop_open();
  return;
}



/* FUNCTION sendto @ 00016458 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t sendto(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t __addr_len)

{
  ssize_t sVar1;
  
  sVar1 = sendto(__fd,__buf,__n,__flags,__addr,__addr_len);
  return sVar1;
}



/* FUNCTION timer_settime @ 00016464 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int timer_settime(timer_t __timerid,int __flags,itimerspec *__value,itimerspec *__ovalue)

{
  int iVar1;
  
  iVar1 = timer_settime(__timerid,__flags,__value,__ovalue);
  return iVar1;
}



/* FUNCTION shutdown @ 00016470 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int shutdown(int __fd,int __how)

{
  int iVar1;
  
  iVar1 = shutdown(__fd,__how);
  return iVar1;
}



/* FUNCTION epoll_wait @ 0001647c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int epoll_wait(int __epfd,epoll_event *__events,int __maxevents,int __timeout)

{
  int iVar1;
  
  iVar1 = epoll_wait(__epfd,__events,__maxevents,__timeout);
  return iVar1;
}



/* FUNCTION sigemptyset @ 00016488 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigemptyset(sigset_t *__set)

{
  int iVar1;
  
  iVar1 = sigemptyset(__set);
  return iVar1;
}



/* FUNCTION allocate_connection_by_handle @ 00016494 */

void allocate_connection_by_handle(void)

{
  allocate_connection_by_handle();
  return;
}



/* FUNCTION rtk_notify_extension_version_to_wifi @ 000164a0 */

void rtk_notify_extension_version_to_wifi(void)

{
  rtk_notify_extension_version_to_wifi();
  return;
}



/* FUNCTION userial_recv_rawdata_hook @ 000164ac */

void userial_recv_rawdata_hook(void)

{
  userial_recv_rawdata_hook();
  return;
}



/* FUNCTION hw_config_start @ 000164b8 */

void hw_config_start(void)

{
  hw_config_start();
  return;
}



/* FUNCTION readdir @ 000164c4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

dirent * readdir(DIR *__dirp)

{
  dirent *pdVar1;
  
  pdVar1 = readdir(__dirp);
  return pdVar1;
}



/* FUNCTION RtbFree @ 000164d0 */

void RtbFree(void)

{
  RtbFree();
  return;
}



/* FUNCTION skb_get_pkt_type @ 000164dc */

void skb_get_pkt_type(void)

{
  skb_get_pkt_type();
  return;
}



/* FUNCTION listen @ 000164e8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int listen(int __fd,int __n)

{
  int iVar1;
  
  iVar1 = listen(__fd,__n);
  return iVar1;
}



/* FUNCTION h5_stop_conf_retrans_timer @ 000164f4 */

void h5_stop_conf_retrans_timer(void)

{
  h5_stop_conf_retrans_timer();
  return;
}



/* FUNCTION pthread_join @ 00016500 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_join(pthread_t __th,void **__thread_return)

{
  int iVar1;
  
  iVar1 = pthread_join(__th,__thread_return);
  return iVar1;
}



/* FUNCTION userial_vendor_usb_open @ 0001650c */

void userial_vendor_usb_open(void)

{
  userial_vendor_usb_open();
  return;
}



/* FUNCTION list_allocate_add @ 00016518 */

void list_allocate_add(void)

{
  list_allocate_add();
  return;
}



/* FUNCTION h5_start_wait_controller_baudrate_ready_timer @ 00016524 */

void h5_start_wait_controller_baudrate_ready_timer(void)

{
  h5_start_wait_controller_baudrate_ready_timer();
  return;
}



/* FUNCTION h5_snoop_capture @ 00016530 */

void h5_snoop_capture(void)

{
  h5_snoop_capture();
  return;
}



/* FUNCTION hci_log_firmware_debug_packet_rtk @ 0001653c */

void hci_log_firmware_debug_packet_rtk(void)

{
  hci_log_firmware_debug_packet_rtk();
  return;
}



/* FUNCTION find_profile_by_handle_dcid @ 00016548 */

void find_profile_by_handle_dcid(void)

{
  find_profile_by_handle_dcid();
  return;
}



/* FUNCTION rtk_notify_btpatch_version_to_wifi @ 00016554 */

void rtk_notify_btpatch_version_to_wifi(void)

{
  rtk_notify_btpatch_version_to_wifi();
  return;
}



/* FUNCTION rtk_insert_fw_patch_fragment_to_linklist @ 00016560 */

void rtk_insert_fw_patch_fragment_to_linklist(void)

{
  rtk_insert_fw_patch_fragment_to_linklist();
  return;
}



/* FUNCTION vsnprintf @ 0001656c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
  int iVar1;
  
  iVar1 = vsnprintf(__s,__maxlen,__format,__arg);
  return iVar1;
}



/* FUNCTION upio_set_bluetooth_power @ 00016578 */

void upio_set_bluetooth_power(void)

{
  upio_set_bluetooth_power();
  return;
}



/* FUNCTION packets_count @ 00016584 */

void packets_count(void)

{
  packets_count();
  return;
}



/* FUNCTION h5_alloc_hw_init_ready_timer @ 00016590 */

void h5_alloc_hw_init_ready_timer(void)

{
  h5_alloc_hw_init_ready_timer();
  return;
}



/* FUNCTION create_udpsocket_socket @ 0001659c */

void create_udpsocket_socket(void)

{
  create_udpsocket_socket();
  return;
}



/* FUNCTION userial_vendor_open @ 000165a8 */

void userial_vendor_open(void)

{
  userial_vendor_open();
  return;
}



/* FUNCTION pthread_cond_wait @ 000165b4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_wait(pthread_cond_t *__cond,pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_cond_wait(__cond,__mutex);
  return iVar1;
}



/* FUNCTION rtk_get_v1_final_fw @ 000165c0 */

void rtk_get_v1_final_fw(void)

{
  rtk_get_v1_final_fw();
  return;
}



/* FUNCTION socket @ 000165cc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket(int __domain,int __type,int __protocol)

{
  int iVar1;
  
  iVar1 = socket(__domain,__type,__protocol);
  return iVar1;
}



/* FUNCTION eventfd @ 000165d8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int eventfd(int __count,int __flags)

{
  int iVar1;
  
  iVar1 = eventfd(__count,__flags);
  return iVar1;
}



/* FUNCTION rtk_handle_event_from_wifi @ 000165e4 */

void rtk_handle_event_from_wifi(void)

{
  rtk_handle_event_from_wifi();
  return;
}



/* FUNCTION skb_free @ 000165f4 */

void skb_free(void)

{
  skb_free();
  return;
}



/* FUNCTION userial_quene_close @ 00016600 */

void userial_quene_close(void)

{
  userial_quene_close();
  return;
}



/* FUNCTION rtk_parse_manager_get_interface @ 0001661c */

void rtk_parse_manager_get_interface(void)

{
  rtk_parse_manager_get_interface();
  return;
}



/* FUNCTION RtbRemoveNode @ 00016628 */

void RtbRemoveNode(void)

{
  RtbRemoveNode();
  return;
}



/* FUNCTION skb_trim @ 00016634 */

void skb_trim(void)

{
  skb_trim();
  return;
}



/* FUNCTION btcoex_chr_send @ 00016640 */

void btcoex_chr_send(void)

{
  btcoex_chr_send();
  return;
}



/* FUNCTION userial_vendor_close @ 0001664c */

void userial_vendor_close(void)

{
  userial_vendor_close();
  return;
}



/* FUNCTION poll_timer_flush @ 00016658 */

void poll_timer_flush(void)

{
  poll_timer_flush();
  return;
}



/* FUNCTION __libc_current_sigrtmin @ 00016664 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __libc_current_sigrtmin(void)

{
  int iVar1;
  
  iVar1 = __libc_current_sigrtmin();
  return iVar1;
}



/* FUNCTION umask @ 00016670 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__mode_t umask(__mode_t __mask)

{
  __mode_t _Var1;
  
  _Var1 = umask(__mask);
  return _Var1;
}



/* FUNCTION hci_get_h5_int_interface @ 0001668c */

void hci_get_h5_int_interface(void)

{
  hci_get_h5_int_interface();
  return;
}



/* FUNCTION sem_destroy @ 00016698 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_destroy(sem_t *__sem)

{
  int iVar1;
  
  iVar1 = sem_destroy(__sem);
  return iVar1;
}



/* FUNCTION pthread_attr_setdetachstate @ 000166a4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_setdetachstate(pthread_attr_t *__attr,int __detachstate)

{
  int iVar1;
  
  iVar1 = pthread_attr_setdetachstate(__attr,__detachstate);
  return iVar1;
}



/* FUNCTION strncmp @ 000166b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = strncmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION pthread_cond_signal @ 000166bc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_signal(pthread_cond_t *__cond)

{
  int iVar1;
  
  iVar1 = pthread_cond_signal(__cond);
  return iVar1;
}



/* FUNCTION h5_start_sync_retrans_timer @ 000166c8 */

void h5_start_sync_retrans_timer(void)

{
  h5_start_sync_retrans_timer();
  return;
}



/* FUNCTION RtbQueueTail @ 000166d4 */

void RtbQueueTail(void)

{
  RtbQueueTail();
  return;
}



/* FUNCTION recv @ 000166e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recv(int __fd,void *__buf,size_t __n,int __flags)

{
  ssize_t sVar1;
  
  sVar1 = recv(__fd,__buf,__n,__flags);
  return sVar1;
}



/* FUNCTION h5_alloc_sync_retrans_timer @ 000166ec */

void h5_alloc_sync_retrans_timer(void)

{
  h5_alloc_sync_retrans_timer();
  return;
}



/* FUNCTION close @ 000166fc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = close(__fd);
  return iVar1;
}



/* FUNCTION Heartbeat_init @ 00016708 */

void Heartbeat_init(void)

{
  Heartbeat_init();
  return;
}



/* FUNCTION send @ 00016714 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t send(int __fd,void *__buf,size_t __n,int __flags)

{
  ssize_t sVar1;
  
  sVar1 = send(__fd,__buf,__n,__flags);
  return sVar1;
}



/* FUNCTION print_sbc_header @ 00016720 */

void print_sbc_header(void)

{
  print_sbc_header();
  return;
}



/* FUNCTION closedir @ 0001672c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int closedir(DIR *__dirp)

{
  int iVar1;
  
  iVar1 = closedir(__dirp);
  return iVar1;
}



/* FUNCTION RtbDequeueTail @ 00016738 */

void RtbDequeueTail(void)

{
  RtbDequeueTail();
  return;
}



/* FUNCTION userial_to_tcio_baud @ 00016744 */

void userial_to_tcio_baud(void)

{
  userial_to_tcio_baud();
  return;
}



/* FUNCTION bw_debug @ 00016754 */

void bw_debug(void)

{
  bw_debug();
  return;
}



/* FUNCTION btcoex_chr_recv @ 00016760 */

void btcoex_chr_recv(void)

{
  btcoex_chr_recv();
  return;
}



/* FUNCTION rtk_notify_regester_to_wifi @ 0001676c */

void rtk_notify_regester_to_wifi(void)

{
  rtk_notify_regester_to_wifi();
  return;
}



/* FUNCTION rtk_btsnoop_capture @ 00016778 */

void rtk_btsnoop_capture(void)

{
  rtk_btsnoop_capture();
  return;
}



/* FUNCTION tcgetattr @ 00016784 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int tcgetattr(int __fd,termios *__termios_p)

{
  int iVar1;
  
  iVar1 = tcgetattr(__fd,__termios_p);
  return iVar1;
}



/* FUNCTION alloc_hogp_packet_count_timer @ 00016790 */

void alloc_hogp_packet_count_timer(void)

{
  alloc_hogp_packet_count_timer();
  return;
}



/* FUNCTION entry @ 000167b0 */

/* WARNING: Removing unreachable block (ram,0x000167c4) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_000167d4 @ 000167d4 */

/* WARNING: Removing unreachable block (ram,0x000167e4) */
/* WARNING: Removing unreachable block (ram,0x000167ea) */

void FUN_000167d4(void)

{
  return;
}



/* FUNCTION FUN_00016800 @ 00016800 */

/* WARNING: Removing unreachable block (ram,0x00016818) */
/* WARNING: Removing unreachable block (ram,0x0001681e) */

void FUN_00016800(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00016834 */

void _FINI_0(void)

{
  if (*(char *)(_FUN_00016860 + 0x1683e) == '\0') {
    if (*(int *)(FUN_00016860 + 0x16cb4) != 0) {
      __cxa_finalize(DAT_00040538);
    }
    FUN_000167d4();
    DAT_00041d10 = 1;
  }
  return;
}



/* FUNCTION FUN_00016860 @ 00016860 */

/* WARNING: Removing unreachable block (ram,0x00016818) */
/* WARNING: Removing unreachable block (ram,0x0001681e) */

void FUN_00016860(void)

{
  return;
}



/* FUNCTION _INIT_0 @ 00016874 */

/* WARNING: Removing unreachable block (ram,0x00016818) */
/* WARNING: Removing unreachable block (ram,0x0001681e) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION Skt_Read @ 00016878 */

int Skt_Read(int param_1,int param_2,int param_3,char *param_4)

{
  undefined4 uVar1;
  int iVar2;
  ssize_t sVar3;
  int *piVar4;
  char *pcVar5;
  int __errnum;
  int iVar6;
  pollfd local_30;
  
  if (param_1 == -1) {
    return 0;
  }
  iVar6 = 0;
  do {
    if (param_3 <= iVar6) {
      return iVar6;
    }
    while( true ) {
      if ((param_4 != (char *)0x0) && (*param_4 == '\0')) {
        return iVar6;
      }
      local_30.events = 0x2031;
      local_30.fd = param_1;
      while (iVar2 = poll(&local_30,1,100), iVar2 == -1) {
        piVar4 = __errno_location();
        __errnum = *piVar4;
        if (__errnum != 4) goto LAB_0001695a;
      }
      if (iVar2 == 0) break;
      if (iVar2 < 0) {
        piVar4 = __errno_location();
        __errnum = *piVar4;
LAB_0001695a:
        uVar1 = stdout;
        pcVar5 = strerror(__errnum);
        bw_debug(uVar1,"%s(): poll() failed: return %d errno %d (%s)","Skt_Read",iVar2,__errnum,
                 pcVar5);
        return iVar6;
      }
      if ((local_30.revents & 0x2030U) != 0) {
        return 0;
      }
      while (sVar3 = recv(param_1,(void *)(param_2 + iVar6),param_3 - iVar6,0), sVar3 == -1) {
        piVar4 = __errno_location();
        iVar2 = *piVar4;
        if (iVar2 != 4) goto LAB_0001691c;
      }
      if (sVar3 == 0) {
        bw_debug(stdout,"Skt_Read : channel detached remotely");
        return 0;
      }
      if (sVar3 < 0) {
        piVar4 = __errno_location();
        iVar2 = *piVar4;
LAB_0001691c:
        uVar1 = stdout;
        pcVar5 = strerror(iVar2);
        bw_debug(uVar1,"Skt_Read : read failed (%s)",pcVar5);
        return 0;
      }
      iVar6 = iVar6 + sVar3;
      if (param_3 <= iVar6) {
        return iVar6;
      }
    }
  } while( true );
}



/* FUNCTION Skt_Read_noblock @ 0001699c */

ssize_t Skt_Read_noblock(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  ssize_t sVar2;
  pollfd local_18;
  
  local_18.fd = 0;
  local_18.events = 0;
  local_18.revents = 0;
  if (param_1 == -1) {
    bw_debug(stdout,"UIPC_Read_noblock closed");
    return 0;
  }
  local_18.events = 0x2011;
  local_18.fd = param_1;
  local_18.revents = 0;
  iVar1 = poll(&local_18,1,0);
  if ((iVar1 == 0) || (((ulonglong)local_18 & 0x2030000000000000) != 0)) {
    return 0;
  }
  sVar2 = recv(param_1,param_2,param_3,0x4040);
  return sVar2;
}



/* FUNCTION Skt_Send @ 00016a14 */

undefined4 Skt_Send(int param_1,void *param_2,size_t param_3)

{
  undefined4 uVar1;
  ssize_t sVar2;
  int *piVar3;
  int __errnum;
  char *pcVar4;
  
  do {
    sVar2 = write(param_1,param_2,param_3);
    if (sVar2 != -1) {
      if (-1 < sVar2) {
        return 0;
      }
      piVar3 = __errno_location();
      __errnum = *piVar3;
      break;
    }
    piVar3 = __errno_location();
    __errnum = *piVar3;
  } while (__errnum == 4);
  uVar1 = stdout;
  pcVar4 = strerror(__errnum);
  bw_debug(uVar1,"failed to write (%s)",pcVar4);
  return 0;
}



/* FUNCTION Skt_Send_noblock @ 00016a70 */

ssize_t Skt_Send_noblock(int param_1,void *param_2,size_t param_3)

{
  undefined4 uVar1;
  int iVar2;
  ssize_t sVar3;
  int *piVar4;
  char *pcVar5;
  pollfd local_28;
  
  local_28.revents = 0;
  local_28.events = 0x14;
  local_28.fd = param_1;
  iVar2 = poll(&local_28,1,0);
  sVar3 = 0;
  if (iVar2 != 0) {
    if ((local_28.revents & 0x30U) != 0) {
      bw_debug(stdout,"poll : channel detached remotely");
      return 0;
    }
    sVar3 = send(param_1,param_2,param_3,0x40);
    uVar1 = stdout;
    if (sVar3 < 0) {
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      bw_debug(uVar1,"failed to write (%s)",pcVar5);
      return sVar3;
    }
  }
  return sVar3;
}



/* FUNCTION bw_debug @ 00016bcc */

undefined4 bw_debug(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uStack_1030;
  char acStack_102c [4104];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (DAT_0004053c < 0) {
    DAT_0004053c = 0;
    return 0;
  }
  if (DAT_0004053c == 0) {
    return 0;
  }
  uStack_1030 = &uStack_8;
  uStack_8 = param_3;
  uStack_4 = param_4;
  uVar1 = vsnprintf(acStack_102c,0x1000,param_2,uStack_1030);
  uVar1 = uVar1 & 0xffff;
  if (2 < uVar1) {
    if ((acStack_102c[0] == '\r') && (acStack_102c[1] == '\n')) {
      uVar1 = uVar1 - 2 & 0xffff;
      memcpy(acStack_102c,acStack_102c + 2,uVar1);
      if (uVar1 < 3) goto LAB_00016c18;
    }
    if ((acStack_102c[uVar1 - 2] == '\r') && (acStack_102c[uVar1 - 1] == '\n')) {
      uVar1 = uVar1 - 2 & 0xffff;
    }
  }
LAB_00016c18:
  acStack_102c[uVar1] = '\0';
  fprintf(stdout,"%s%s\n","blueware\t:",acStack_102c);
  return 0;
}



/* FUNCTION FUN_00016ca4 @ 00016ca4 */

uint FUN_00016ca4(undefined4 param_1,int *param_2)

{
  char *pcVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint local_1c [2];
  
  switch(param_1) {
  case 0:
    if ((int)((uint)rtkbt_transtype << 0x1f) < 0) {
      if (*param_2 == 0) {
        upio_set_bluetooth_power(0);
        usleep(200000);
        return 0;
      }
      if (*param_2 == 1) {
        upio_set_bluetooth_power(0);
        usleep(200000);
        upio_set_bluetooth_power(1);
        return 0;
      }
    }
    break;
  case 1:
    local_1c[0] = rtkbt_transtype & 1;
    if ((rtkbt_transtype & 1) != 0) {
      hw_config_start();
      return 0;
    }
    uVar5 = userial_vendor_usb_ioctl(0x800445b4,local_1c);
    if (uVar5 != 0xffffffff) {
      hw_usb_config_start(0x20,local_1c[0]);
      return uVar5;
    }
    bw_debug(stdout,"get usb info fail");
    if (bt_vendor_cbacks == 0) {
      return 0xffffffff;
    }
    (**(code **)(bt_vendor_cbacks + 4))(1);
    return 0xffffffff;
  case 2:
    return 0xffffffff;
  case 3:
    if ((rtkbt_transtype & 0x11) == 0x11) {
      puVar2 = &DAT_00028fec;
    }
    else {
      if ((-1 < (int)((uint)rtkbt_transtype << 0x1f)) || ((rtkbt_transtype & 0x60) == 0)) {
        iVar3 = 10;
        do {
          iVar4 = userial_vendor_usb_open();
          if (iVar4 != -1) {
            uVar5 = 1;
            break;
          }
          iVar3 = iVar3 + -1;
          uVar5 = 0;
        } while (iVar3 != 0);
        iVar3 = userial_socket_open();
        if (iVar3 == -1) {
          return 0;
        }
        *(ulonglong *)param_2 = CONCAT44(iVar3,iVar3);
        *(ulonglong *)(param_2 + 2) = CONCAT44(iVar3,iVar3);
        return uVar5;
      }
      puVar2 = &DAT_00028ff0;
    }
    iVar3 = userial_vendor_open(puVar2);
    iVar4 = userial_socket_open();
    if (iVar4 != -1) {
      *(ulonglong *)param_2 = CONCAT44(iVar4,iVar4);
      *(ulonglong *)(param_2 + 2) = CONCAT44(iVar4,iVar4);
      return (uint)(iVar3 != -1);
    }
    break;
  case 4:
    userial_vendor_close();
    return 0;
  case 6:
    if (*param_2 == 0) {
      userial_set_bt_interface_state();
      return 0;
    }
    break;
  case 9:
    uVar5 = (uint)rtkbt_transtype;
    if ((rtkbt_transtype & 2) == 0) {
      if (bt_vendor_cbacks != 0) {
        (**(code **)(bt_vendor_cbacks + 0x20))(uVar5 & 2);
        return uVar5 & 2;
      }
    }
    else if (bt_vendor_cbacks != 0) {
      (**(code **)(bt_vendor_cbacks + 0x20))(0);
      return 0;
    }
    break;
  case 0xc:
    if (param_2 == (int *)0x0) {
      return 0xfffffffe;
    }
    pcVar1 = strstr((char *)param_2,"fwdir=");
    if (pcVar1 != (char *)0x0) {
      pcVar1 = strcpy(FIRMWARE_DIRECTORY,(char *)((int)param_2 + 6));
      fprintf(stdout,"FIRMWARE_DIRECTORY:%s\n",pcVar1);
      return 0;
    }
    pcVar1 = strstr((char *)param_2,"cfgdir=");
    if (pcVar1 != (char *)0x0) {
      pcVar1 = strcpy(CONFIG_DIRECTORY,(char *)((int)param_2 + 7));
      fprintf(stdout,"CONFIG_DIRECTORY:%s\n",pcVar1);
      return 0;
    }
    pcVar1 = strstr((char *)param_2,"cfgfile=");
    if (pcVar1 == (char *)0x0) {
      return 0xffffffff;
    }
    pcVar1 = strcpy(RTKBT_CONF_FILE,(char *)(param_2 + 2));
    fprintf(stdout,"RTKBT_CONF_FILE:%s\n",pcVar1);
    return 0;
  }
  return 0;
}



/* FUNCTION getmacaddr @ 00018314 */

undefined4 getmacaddr(void)

{
  return 0xffffffff;
}



/* FUNCTION rtk_get_bt_firmware @ 0001831c */

size_t rtk_get_bt_firmware(undefined4 *param_1,char *param_2)

{
  char *__dest;
  int iVar1;
  void *__buf;
  ssize_t sVar2;
  int *piVar3;
  size_t sVar4;
  stat sStack_1078;
  char local_1020 [4100];
  
  local_1020[0] = '\0';
  local_1020[1] = '\0';
  local_1020[2] = '\0';
  local_1020[3] = '\0';
  memset(local_1020 + 4,0,0xffc);
  __dest = stpcpy(local_1020,FIRMWARE_DIRECTORY);
  strcpy(__dest,param_2);
  bw_debug(stdout,"BT fw file: %s",local_1020);
  iVar1 = __xstat(3,local_1020,&sStack_1078);
  if (iVar1 < 0) {
    piVar3 = __errno_location();
    sVar4 = 0xffffffff;
    bw_debug(stdout,"Can\'t access firmware, errno:%d",*piVar3);
  }
  else if (sStack_1078.st_size == 0) {
    sVar4 = 0xffffffff;
    bw_debug(stdout,"Firmware is empty!");
  }
  else {
    iVar1 = open(local_1020,0);
    if (iVar1 < 0) {
      piVar3 = __errno_location();
      sVar4 = 0xffffffff;
      bw_debug(stdout,"Can\'t open firmware, errno:%d",*piVar3);
    }
    else {
      __buf = malloc(sStack_1078.st_size);
      *param_1 = __buf;
      if (__buf == (void *)0x0) {
        piVar3 = __errno_location();
        sVar4 = 0xffffffff;
        bw_debug(stdout,"Can\'t alloc memory for fw&config, errno:%d",*piVar3);
        close(iVar1);
      }
      else {
        sVar2 = read(iVar1,__buf,sStack_1078.st_size);
        if (sVar2 < sStack_1078.st_size) {
          sVar4 = 0xffffffff;
          free((void *)*param_1);
          *param_1 = 0;
          close(iVar1);
        }
        else {
          close(iVar1);
          bw_debug(stdout,"Load FW OK");
          sVar4 = sStack_1078.st_size;
        }
      }
    }
  }
  return sVar4;
}



/* FUNCTION rtk_get_fw_parsing_rule @ 0001845c */

char rtk_get_fw_parsing_rule(char *param_1)

{
  char cVar1;
  uint uVar2;
  
  cVar1 = *param_1;
  do {
    while (uVar2 = (uint)(byte)param_1[-1], cVar1 != '\x01') {
      param_1 = param_1 + (-2 - uVar2);
      cVar1 = *param_1;
      if (cVar1 == -1) {
        return '\x01';
      }
    }
    if (uVar2 == 1) {
      cVar1 = param_1[-2];
      bw_debug(stdout,"rtk_get_fw_parsing_rule: opcode %d, len %d, data %d",1,1,cVar1);
      return cVar1;
    }
    param_1 = param_1 + (-2 - uVar2);
    bw_debug(stdout,"rtk_get_fw_parsing_rule: invalid len %d",uVar2);
    cVar1 = *param_1;
  } while (cVar1 != -1);
  return '\x01';
}



/* FUNCTION rtk_check_epatch_signature @ 000184dc */

undefined4 rtk_check_epatch_signature(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  size_t __size;
  void *pvVar3;
  int *piVar4;
  
  if (param_2 == 1) {
    bw_debug(stdout,"using legacy parsing rule(V1) ",0x4f0,0x40000,param_4);
    if (*(short *)(param_1 + 8) == 0x1200) {
      iVar1 = *(int *)(param_1 + 0x1c);
      if ((8 < iVar1) &&
         (iVar2 = memcmp(*(void **)(param_1 + 0x28),"RealtechRTBTCore%s RtbAllocate fail.",8),
         iVar2 == 0)) {
        bw_debug(stdout,"8723as check signature error!");
        *(undefined1 *)(param_1 + 0x1b) = 0;
        return 0xff;
      }
      __size = *(int *)(param_1 + 0x20) + iVar1;
      *(size_t *)(param_1 + 0x24) = __size;
      pvVar3 = malloc(__size);
      *(void **)(param_1 + 0x30) = pvVar3;
      if (pvVar3 == (void *)0x0) {
        piVar4 = __errno_location();
        bw_debug(stdout,"can\'t alloc memory for fw&config, errno:%d",*piVar4);
        *(undefined1 *)(param_1 + 0x1b) = 0;
        return 0xff;
      }
      bw_debug(stdout,"8723as, fw copy direct");
      memcpy(*(void **)(param_1 + 0x30),*(void **)(param_1 + 0x28),*(size_t *)(param_1 + 0x1c));
      memcpy((void *)(*(int *)(param_1 + 0x30) + *(int *)(param_1 + 0x1c)),
             *(void **)(param_1 + 0x2c),*(size_t *)(param_1 + 0x20));
      *(undefined1 *)(param_1 + 0x1b) = 1;
      return 0xff;
    }
    if ((8 < *(int *)(param_1 + 0x1c)) &&
       (iVar1 = memcmp(*(void **)(param_1 + 0x28),"RealtechRTBTCore%s RtbAllocate fail.",8),
       iVar1 != 0)) {
      bw_debug(stdout,"check signature error");
      *(undefined1 *)(param_1 + 0x1b) = 0;
      return 0xff;
    }
  }
  else {
    if (param_2 != 2) {
      bw_debug(stdout," error parsing rule ",0x4f0,&stdout,param_4);
      return 0xff;
    }
    bw_debug(stdout,"using new parsing rule(V2) ",0x4f0,0x40000,param_4);
    if ((8 < *(int *)(param_1 + 0x1c)) &&
       (iVar1 = memcmp(*(void **)(param_1 + 0x28),"RTBTCore%s RtbAllocate fail.",8), iVar1 != 0)) {
      bw_debug(stdout,"check signature error");
      *(undefined1 *)(param_1 + 0x1b) = 0;
      return 0xff;
    }
  }
  return 0;
}



/* FUNCTION rtk_get_fw_project_id @ 00018620 */

char rtk_get_fw_project_id(char *param_1)

{
  char cVar1;
  uint uVar2;
  
  cVar1 = *param_1;
  do {
    uVar2 = (uint)(byte)param_1[-1];
    if (cVar1 == '\0') {
      if (uVar2 == 1) {
        cVar1 = param_1[-2];
        bw_debug(stdout,"bt_hw_parse_project_id: opcode %d, len %d, data %d",0,1,cVar1);
        return cVar1;
      }
      bw_debug(stdout,"bt_hw_parse_project_id: invalid len %d",uVar2);
    }
    param_1 = param_1 + (-2 - uVar2);
    cVar1 = *param_1;
  } while (cVar1 != -1);
  return '\0';
}



/* FUNCTION get_heartbeat_from_hardware @ 00018698 */

undefined1 get_heartbeat_from_hardware(void)

{
  return hw_cfg_cb[0x40];
}



/* FUNCTION rtk_get_patch_entry @ 000186b0 */

short * rtk_get_patch_entry(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  uint uVar3;
  short *__ptr;
  uint uVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
  iVar9 = *(int *)(param_1 + 0x28);
  __ptr = malloc(0x10);
  if (__ptr == (short *)0x0) {
    bw_debug(stdout,"rtk_get_patch_entry: failed to allocate mem for patch entry");
  }
  else {
    bw_debug(stdout,"rtk_get_patch_entry: fw_ver 0x%08x, patch_num %d",*(undefined4 *)(iVar9 + 8),
             *(undefined2 *)(iVar9 + 0xc));
    uVar4 = (uint)*(ushort *)(iVar9 + 0xc);
    if (uVar4 != 0) {
      iVar12 = *(int *)(param_1 + 0x28);
      uVar6 = 0;
      sVar5 = *(byte *)(param_1 + 0xf) + 1;
      uVar3 = 0;
      do {
        uVar7 = uVar3;
        if (CONCAT11(*(undefined1 *)(iVar12 + 0xf + uVar6 * 2),
                     *(undefined1 *)(iVar12 + 0xe + uVar6 * 2)) == sVar5) {
          iVar10 = uVar6 * 2 + uVar4 * 2 + 0xe;
          *__ptr = sVar5;
          uVar2 = stdout;
          iVar8 = uVar4 * 4 + 0xe + uVar6 * 4;
          iVar11 = iVar12 + iVar8;
          sVar1 = CONCAT11(*(undefined1 *)(iVar12 + iVar10 + 1),*(undefined1 *)(iVar12 + iVar10));
          __ptr[1] = sVar1;
          iVar12 = (uint)*(byte *)(iVar11 + 2) * 0x10000 + (uint)*(byte *)(iVar11 + 1) * 0x100 +
                   (uint)*(byte *)(iVar12 + iVar8) + (uint)*(byte *)(iVar11 + 3) * 0x1000000;
          *(int *)(__ptr + 2) = iVar12;
          bw_debug(uVar2,"rtk_get_patch_entry: chip_id %d, patch_len 0x%x, patch_offset 0x%x",sVar5,
                   sVar1,iVar12);
          uVar4 = (uint)*(ushort *)(iVar9 + 0xc);
          break;
        }
        uVar6 = uVar6 + 1;
        uVar7 = uVar7 + 1 & 0xffff;
        uVar3 = uVar6 & 0xffff;
      } while ((uVar6 & 0xffff) < uVar4);
      if (uVar7 != uVar4) {
        return __ptr;
      }
    }
    bw_debug(stdout,"rtk_get_patch_entry: failed to get etnry");
    free(__ptr);
  }
  return (short *)0x0;
}



/* FUNCTION rtk_get_v1_final_fw @ 000187c4 */

uint rtk_get_v1_final_fw(int param_1)

{
  undefined4 uVar1;
  void *__ptr;
  void *__dest;
  int *piVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  
  iVar6 = *(int *)(param_1 + 0x28);
  __ptr = (void *)rtk_get_patch_entry();
  if (__ptr == (void *)0x0) {
    *(undefined1 *)(param_1 + 0x1b) = 0;
    return 0;
  }
  *(uint *)(param_1 + 0x24) = (uint)*(ushort *)((int)__ptr + 2) + *(int *)(param_1 + 0x20);
  bw_debug(stdout,"total_len = 0x%x");
  __dest = malloc(*(size_t *)(param_1 + 0x24));
  *(void **)(param_1 + 0x30) = __dest;
  if (__dest == (void *)0x0) {
    piVar2 = __errno_location();
    bw_debug(stdout,"Can\'t alloc memory for multi fw&config, errno:%d",*piVar2);
    *(undefined1 *)(param_1 + 0x1b) = 0;
    uVar7 = 0;
  }
  else {
    memcpy(__dest,(void *)(*(int *)((int)__ptr + 4) + *(int *)(param_1 + 0x28)),
           (uint)*(ushort *)((int)__ptr + 2));
    uVar1 = stdout;
    *(undefined4 *)((int)__dest + (*(ushort *)((int)__ptr + 2) - 4)) = *(undefined4 *)(iVar6 + 8);
    uVar7 = (uint)*(ushort *)((int)__ptr + 2);
    uVar5 = *(undefined4 *)((int)__dest + (uVar7 - 8));
    *(undefined4 *)((int)__ptr + 8) = uVar5;
    uVar4 = *(uint *)(*(int *)(param_1 + 0x30) + uVar7 + -0xc);
    *(uint *)((int)__ptr + 0xc) = uVar4;
    bw_debug(uVar1,
             "BTCOEX:20%06d-%04x svn_version:%u lmp_subversion:0x%x hci_version:0x%x hci_revision:0x%x chip_type:%d Cut:%d libbt-vendor version:%s, patch->fw_version = %x\n"
             ,(uVar4 >> 0x1b) * 10000 + ((uVar4 & 0x7ffffff) >> 0x10),uVar4 & 0xffff,uVar5,
             *(undefined2 *)(param_1 + 8),*(undefined1 *)(param_1 + 0x18),
             *(undefined1 *)(param_1 + 0x19),*(undefined1 *)(param_1 + 0x1a),
             *(byte *)(param_1 + 0xf) + 1,"5.2.1",*(undefined4 *)(iVar6 + 8));
  }
  if (*(short *)(param_1 + 8) == 0x1200) {
    uVar3 = 0;
  }
  else {
    uVar3 = (undefined2)*(undefined4 *)(iVar6 + 8);
  }
  *(undefined2 *)(param_1 + 0xc) = uVar3;
  free(__ptr);
  return uVar7;
}



/* FUNCTION rtk_insert_fw_patch_fragment_to_linklist @ 000188d8 */

undefined4
rtk_insert_fw_patch_fragment_to_linklist
          (int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)*param_2;
  piVar2 = malloc(8);
  if (piVar2 == (int *)0x0) {
    bw_debug(stdout,
             "rtk_insert_fw_patch_fragment_to_linklist: failed to allocate mem for patch entry",
             0x4f0,&stdout,param_4);
    return 0xff;
  }
  *piVar2 = param_1;
  piVar2[1] = 0;
  if (piVar3 == (int *)0x0) {
    *param_2 = piVar2;
    return 0;
  }
  if (*(byte *)(param_1 + 1) < *(byte *)(*piVar3 + 1)) {
    piVar2[1] = (int)piVar3;
    *param_2 = piVar2;
  }
  else {
    piVar1 = (int *)piVar3[1];
    piVar4 = piVar3;
    if ((int *)piVar3[1] == (int *)0x0) {
LAB_0001892c:
      piVar3[1] = (int)piVar2;
      return 0;
    }
    while (piVar3 = piVar1, *(byte *)(*piVar3 + 1) <= *(byte *)(param_1 + 1)) {
      if ((int *)piVar3[1] == (int *)0x0) goto LAB_0001892c;
      piVar1 = (int *)piVar3[1];
      piVar4 = piVar3;
    }
    piVar4[1] = (int)piVar2;
    piVar2[1] = (int)piVar3;
  }
  return 0;
}



/* FUNCTION rtk_get_fw_patch_link_list @ 00018950 */

int rtk_get_fw_patch_link_list(int param_1,undefined4 *param_2,uint param_3)

{
  byte bVar1;
  void *__ptr;
  int iVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  byte *pbVar6;
  int *piVar7;
  ushort uVar8;
  int iVar9;
  ushort uVar10;
  int *piVar11;
  byte *pbVar12;
  uint uVar13;
  bool bVar14;
  int local_5c;
  int local_3c;
  void *local_2c [2];
  
  iVar9 = *(int *)(param_1 + 0x28);
  local_2c[0] = (void *)0x0;
  bVar1 = *(byte *)(param_1 + 0x42);
  bw_debug(stdout,
           "rtk_get_fw_patch_link_list: fw_ver 0x%08x,  fw_ver_sub 0x%08x, number_of_section %d",
           *(undefined4 *)(iVar9 + 8),*(undefined4 *)(iVar9 + 0xc),*(undefined4 *)(iVar9 + 0x10));
  uVar3 = *(uint *)(iVar9 + 0x10);
  if (uVar3 == 0) {
    local_5c = 0;
  }
  else {
    uVar13 = 0;
    local_3c = 0;
    local_5c = 0;
    bVar4 = bVar1 - 1;
    piVar7 = (int *)(*(int *)(param_1 + 0x28) + 0x14);
    do {
      while( true ) {
        iVar5 = piVar7[1];
        piVar11 = (int *)((int)piVar7 + iVar5 + 8);
        if (iVar5 == 0) break;
        bw_debug(stdout,"rtk_get_fw_patch_link_list: opcode: %d,  length:%d, number_of_fragment: %d"
                 ,*piVar7,iVar5,(short)piVar7[2]);
        uVar10 = *(ushort *)(piVar7 + 2);
        if (uVar10 != 0) {
          pbVar6 = (byte *)(piVar7 + 3);
          uVar8 = 0;
          do {
            while (*piVar7 == 4) {
              pbVar6 = pbVar6 + 4;
LAB_00018a08:
              uVar8 = uVar8 + 1;
              if (uVar10 <= uVar8) goto LAB_00018a60;
            }
            bw_debug(stdout,"rtk_get_fw_patch_link_list: chip_id: %d,  priority:%d, length:  0x%x",
                     *pbVar6,pbVar6[1],*(undefined4 *)(pbVar6 + 4));
            pbVar12 = pbVar6;
            switch(*piVar7) {
            case 1:
              if (*pbVar6 == param_3) {
LAB_00018a92:
                iVar5 = *(int *)(pbVar6 + 4);
LAB_00018a9c:
                pbVar12 = pbVar6 + iVar5 + 8;
                iVar5 = rtk_insert_fw_patch_fragment_to_linklist(pbVar6,local_2c);
                if (iVar5 == 0) {
                  local_5c = local_5c + *(int *)(pbVar6 + 4);
                  bw_debug(stdout,"fragment->data  %02x %02x %02x %02x %02x %02x %02x %02x",
                           pbVar6[8],pbVar6[9],pbVar6[10],pbVar6[0xb],pbVar6[0xc],pbVar6[0xd],
                           pbVar6[0xe],pbVar6[0xf]);
                  goto switchD_00018a32_default;
                }
                goto LAB_00018afa;
              }
              break;
            case 2:
              if ((*pbVar6 == param_3) && (0xfd < bVar4)) goto LAB_00018a92;
              break;
            case 3:
              if ((*pbVar6 == param_3) && (pbVar6[2] == bVar1)) {
                iVar5 = *(int *)(pbVar6 + 4);
                local_3c = local_3c + 1;
                goto LAB_00018a9c;
              }
              break;
            default:
switchD_00018a32_default:
              uVar10 = *(ushort *)(piVar7 + 2);
              pbVar6 = pbVar12;
              goto LAB_00018a08;
            }
            uVar8 = uVar8 + 1;
            uVar10 = *(ushort *)(piVar7 + 2);
            pbVar6 = pbVar6 + *(int *)(pbVar6 + 4) + 8;
          } while (uVar8 < uVar10);
        }
LAB_00018a60:
        uVar13 = uVar13 + 1;
        uVar3 = *(uint *)(iVar9 + 0x10);
        piVar7 = piVar11;
        if (uVar3 <= uVar13) goto LAB_00018a6c;
      }
      uVar13 = uVar13 + 1;
      piVar7 = piVar11;
    } while (uVar13 < uVar3);
LAB_00018a6c:
    bVar14 = bVar4 == 0xfd;
    if (bVar4 < 0xfe) {
      bVar14 = local_3c == 0;
    }
    if ((bVar14) && (uVar3 != 0)) {
      uVar13 = 0;
      piVar7 = (int *)(*(int *)(param_1 + 0x28) + 0x14);
      do {
        iVar5 = piVar7[1];
        if (iVar5 != 0) {
          bw_debug(stdout,
                   "rtk_get_fw_patch_link_list 2: opcode: %d,  length:%d, number_of_fragment: %d",
                   *piVar7,iVar5,(short)piVar7[2]);
          if ((*piVar7 == 2) && ((short)piVar7[2] != 0)) {
            pbVar6 = (byte *)(piVar7 + 3);
            uVar10 = 0;
            do {
              uVar10 = uVar10 + 1;
              bw_debug(stdout,"rtk_get_fw_patch_link_list: chip_id: %d, priority:%d, length:  0x%x",
                       *pbVar6,pbVar6[1],*(undefined4 *)(pbVar6 + 4));
              if (*pbVar6 == param_3) {
                iVar2 = rtk_insert_fw_patch_fragment_to_linklist(pbVar6,local_2c);
                if (iVar2 != 0) {
LAB_00018afa:
                  while (__ptr = local_2c[0], local_2c[0] != (void *)0x0) {
                    local_2c[0] = *(void **)((int)local_2c[0] + 4);
                    free(__ptr);
                  }
                  return -1;
                }
                local_5c = local_5c + *(int *)(pbVar6 + 4);
                bw_debug(stdout,"fragment->data  %02x %02x %02x %02x %02x %02x %02x %02x",pbVar6[8],
                         pbVar6[9],pbVar6[10],pbVar6[0xb],pbVar6[0xc],pbVar6[0xd],pbVar6[0xe],
                         pbVar6[0xf]);
              }
              pbVar6 = pbVar6 + *(int *)(pbVar6 + 4) + 8;
            } while (uVar10 < *(ushort *)(piVar7 + 2));
          }
          uVar3 = *(uint *)(iVar9 + 0x10);
        }
        uVar13 = uVar13 + 1;
        piVar7 = (int *)((int)piVar7 + iVar5 + 8);
      } while (uVar13 < uVar3);
    }
  }
  *param_2 = local_2c[0];
  return local_5c;
}



/* FUNCTION rtk_get_v2_final_fw @ 00018c4c */

uint rtk_get_v2_final_fw(int param_1)

{
  uint uVar1;
  void *__dest;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  int *local_2c [2];
  
  local_2c[0] = (int *)0x0;
  uVar1 = rtk_get_fw_patch_link_list(param_1,local_2c,*(byte *)(param_1 + 0xf) + 1);
  if (uVar1 == 0) {
    *(undefined1 *)(param_1 + 0x1b) = 0;
    piVar6 = local_2c[0];
    while (piVar6 != (int *)0x0) {
      local_2c[0] = (int *)piVar6[1];
      free(piVar6);
      piVar6 = local_2c[0];
    }
  }
  else {
    *(uint *)(param_1 + 0x24) = *(int *)(param_1 + 0x20) + uVar1;
    bw_debug(stdout,"fw_patch_len = 0x%x, total_len = 0x%x",uVar1);
    __dest = calloc(*(size_t *)(param_1 + 0x24),1);
    piVar6 = local_2c[0];
    *(void **)(param_1 + 0x30) = __dest;
    if (__dest == (void *)0x0) {
      piVar6 = __errno_location();
      bw_debug(stdout,"Can\'t alloc memory for multi fw&config, errno:%d",*piVar6);
      *(undefined1 *)(param_1 + 0x1b) = 0;
      uVar2 = 0;
      iVar3 = 0;
      uVar4 = 0;
      uVar7 = 0;
      uVar1 = 0;
    }
    else {
      bw_debug(stdout,"copy patch fragment to total_buf");
      for (; piVar6 != (int *)0x0; piVar6 = (int *)piVar6[1]) {
        while (iVar3 = *piVar6, iVar3 == 0) {
          piVar6 = (int *)piVar6[1];
          if (piVar6 == (int *)0x0) goto joined_r0x00018da2;
        }
        bw_debug(stdout,"fragment->priority= %d, fragment->length = 0x%x",*(undefined1 *)(iVar3 + 1)
                 ,*(undefined4 *)(iVar3 + 4));
        memcpy(__dest,(void *)(*piVar6 + 8),*(size_t *)(*piVar6 + 4));
        iVar3 = *piVar6;
        __dest = (void *)((int)__dest + *(int *)(*local_2c[0] + 4));
        bw_debug(stdout,"fragment->data  %02x %02x %02x %02x %02x %02x %02x %02x",
                 *(undefined1 *)(iVar3 + 8),*(undefined1 *)(iVar3 + 9),*(undefined1 *)(iVar3 + 10),
                 *(undefined1 *)(iVar3 + 0xb),*(undefined1 *)(iVar3 + 0xc),
                 *(undefined1 *)(iVar3 + 0xd),*(undefined1 *)(iVar3 + 0xe),
                 *(undefined1 *)(iVar3 + 0xf));
      }
joined_r0x00018da2:
      if (uVar1 < 0xd) {
        uVar4 = 0;
        iVar3 = 0;
        uVar7 = 0;
        uVar2 = 0;
      }
      else {
        iVar3 = *(int *)(param_1 + 0x30) + uVar1;
        uVar5 = *(uint *)(iVar3 + -0xc);
        uVar2 = *(undefined4 *)(iVar3 + -4);
        uVar7 = *(undefined4 *)(iVar3 + -8);
        uVar4 = uVar5 & 0xffff;
        *(short *)(param_1 + 0xc) = (short)uVar2;
        iVar3 = (uVar5 >> 0x1b) * 10000 + ((uVar5 & 0x7ffffff) >> 0x10);
      }
    }
    bw_debug(stdout,
             "BTCOEX:20%06d-%04x svn_version:%u lmp_subversion:0x%x hci_version:0x%x hci_revision:0x%x chip_type:%d Cut:%d libbt-vendor version:%s, patch->fw_version = %x\n"
             ,iVar3,uVar4,uVar7,*(undefined2 *)(param_1 + 8),*(undefined1 *)(param_1 + 0x18),
             *(undefined1 *)(param_1 + 0x19),*(undefined1 *)(param_1 + 0x1a),
             *(byte *)(param_1 + 0xf) + 1,"5.2.1",uVar2);
    if (local_2c[0] != (int *)0x0) {
      do {
        piVar6 = local_2c[0];
        local_2c[0] = (int *)local_2c[0][1];
        free(piVar6);
      } while (local_2c[0] != (int *)0x0);
      return uVar1;
    }
  }
  return uVar1;
}



/* FUNCTION hw_lpm_ctrl_cback @ 00018e10 */

void hw_lpm_ctrl_cback(int param_1)

{
  if (bt_vendor_cbacks == 0) {
    return;
  }
  (**(code **)(bt_vendor_cbacks + 0xc))(*(char *)(param_1 + 0xd) != '\0');
                    /* WARNING: Could not recover jumptable at 0x00018e36. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(bt_vendor_cbacks + 0x18))(param_1);
  return;
}



/* FUNCTION FUN_00018e44 @ 00018e44 */

void FUN_00018e44(void *param_1,size_t param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined1 *puVar4;
  
  iVar1 = RtbAllocate(param_2,0);
  iVar2 = RtbAllocate(1,0);
  if (iVar2 == 0 || iVar1 == 0) {
    pcVar3 = "%s RtbAllocate fail.";
  }
  else {
    memcpy(*(void **)(iVar1 + 0xc),param_1,param_2);
    puVar4 = *(undefined1 **)(iVar2 + 0xc);
    *(size_t *)(iVar1 + 0x18) = param_2;
    if (param_3 == 0) {
      *puVar4 = 0;
      *(undefined4 *)(iVar2 + 0x18) = 1;
      RtbQueueTail(DAT_000470e0,iVar1);
      RtbQueueTail(DAT_000470e4,iVar2);
    }
    else {
      *puVar4 = 1;
      *(undefined4 *)(iVar2 + 0x18) = 1;
      RtbQueueTail(DAT_000470dc,iVar1);
      RtbQueueTail(DAT_000470e4,iVar2);
    }
    iVar1 = eventfd_write(DAT_00046f8c,1);
    if (iVar1 != -1) {
      return;
    }
    pcVar3 = "%s unable to write for coex event fd.";
  }
  bw_debug(stdout,pcVar3,"userial_enqueue_coex_rawdata",param_4);
  return;
}



/* FUNCTION FUN_00018f2c @ 00018f2c */

undefined4 FUN_00018f2c(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  uint32_t uVar4;
  char *pcVar5;
  void *pvVar6;
  epoll_event *peVar7;
  undefined1 local_428 [1028];
  
  memset((epoll_event *)local_428,0,0x400);
  prctl(0xf,"userial_coex_thread",0,0,0);
joined_r0x00018f60:
  do {
    if (DAT_000470d8 == '\0') {
      bw_debug(stdout,"%s exit","userial_coex_thread");
      return 0;
    }
LAB_00018f96:
    iVar3 = epoll_wait(DAT_00046f88,(epoll_event *)local_428,0x40,500);
    if (iVar3 == -1) {
      piVar2 = __errno_location();
      uVar1 = stdout;
      if ((*piVar2 == 4) && (DAT_000470d8 != '\0')) goto LAB_00018f96;
      pcVar5 = strerror(*piVar2);
      bw_debug(uVar1,"%s error in epoll_wait: %s","userial_coex_thread",pcVar5);
      if (DAT_000470d8 == '\0') break;
      goto LAB_00018f96;
    }
    if (DAT_000470d8 == '\0') break;
    if (iVar3 < 1) goto LAB_00018f96;
    peVar7 = (epoll_event *)local_428;
    do {
      pvVar6 = (peVar7->data).ptr;
      if (pvVar6 != (void *)0x0) {
        uVar4 = peVar7->events;
        if (((uVar4 & 0x2019) != 0) && (*(code **)((int)pvVar6 + 0x20) != (code *)0x0)) {
          (**(code **)((int)pvVar6 + 0x20))(*(undefined4 *)((int)pvVar6 + 4));
          uVar4 = peVar7->events;
        }
        if (((int)(uVar4 << 0x1d) < 0) && (*(code **)((int)pvVar6 + 0x24) != (code *)0x0)) {
          (**(code **)((int)pvVar6 + 0x24))(*(undefined4 *)((int)pvVar6 + 4));
        }
      }
      peVar7 = peVar7 + 1;
    } while (peVar7 != (epoll_event *)local_428 + iVar3);
  } while( true );
  bw_debug(stdout,"%s thread_running %d","userial_coex_thread",0);
  goto joined_r0x00018f60;
}



/* FUNCTION FUN_00019088 @ 00019088 */

undefined4 FUN_00019088(void)

{
  undefined4 uVar1;
  int iVar2;
  uint32_t uVar3;
  int *piVar4;
  char *pcVar5;
  void *pvVar6;
  epoll_event *peVar7;
  undefined1 local_428 [1028];
  
  memset((epoll_event *)local_428,0,0x400);
  prctl(0xf,"userial_recv_socket_thread",0,0,0);
joined_r0x000190bc:
  if (DAT_000470d8 == '\0') {
    bw_debug(stdout,"%s exit","userial_recv_socket_thread");
    return 0;
  }
LAB_000190ee:
  iVar2 = epoll_wait(DAT_00046f84,(epoll_event *)local_428,0x20,500);
  if (DAT_000470d8 == '\0') {
    if (iVar2 != -1) goto LAB_00019108;
    piVar4 = __errno_location();
    iVar2 = *piVar4;
  }
  else {
    if (iVar2 != -1) {
      if (iVar2 < 1) goto LAB_000190ee;
      peVar7 = (epoll_event *)local_428;
      do {
        pvVar6 = (peVar7->data).ptr;
        if (pvVar6 != (void *)0x0) {
          uVar3 = peVar7->events;
          if (((uVar3 & 0x2019) != 0) && (*(code **)((int)pvVar6 + 0x20) != (code *)0x0)) {
            (**(code **)((int)pvVar6 + 0x20))(*(undefined4 *)((int)pvVar6 + 4));
            uVar3 = peVar7->events;
          }
          if (((int)(uVar3 << 0x1d) < 0) && (*(code **)((int)pvVar6 + 0x24) != (code *)0x0)) {
            (**(code **)((int)pvVar6 + 0x24))(*(undefined4 *)((int)pvVar6 + 4));
          }
        }
        peVar7 = peVar7 + 1;
      } while ((epoll_event *)local_428 + iVar2 != peVar7);
      goto joined_r0x000190bc;
    }
    piVar4 = __errno_location();
    iVar2 = *piVar4;
    if (iVar2 == 4) goto LAB_000190ee;
  }
  uVar1 = stdout;
  pcVar5 = strerror(iVar2);
  bw_debug(uVar1,"%s error in epoll_wait: %s","userial_recv_socket_thread",pcVar5);
  if (DAT_000470d8 == '\0') goto LAB_00019108;
  goto LAB_000190ee;
LAB_00019108:
  bw_debug(stdout,"%s thread_running %d","userial_recv_socket_thread",0);
  goto joined_r0x000190bc;
}



/* FUNCTION FUN_000191e0 @ 000191e0 */

uint FUN_000191e0(int param_1,int param_2,size_t param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  char *pcVar4;
  uint uVar5;
  
  if (param_2 == 0 || param_3 == 0) {
    bw_debug(stdout,"%s data 0x%x length 0x%x.","h5_int_transmit_data_cb",param_2,param_3);
    return 0;
  }
  uVar5 = 0;
  if (param_1 == 5) {
    pthread_mutex_lock((pthread_mutex_t *)write_mutex);
    do {
      if (DAT_000470e8 == '\0') break;
      uVar2 = write(DAT_00046f70,(void *)(param_2 + uVar5),param_3);
      uVar1 = stdout;
      if (uVar2 == 0xffffffff) {
        piVar3 = __errno_location();
        pcVar4 = strerror(*piVar3);
        bw_debug(uVar1,"In %s, error writing to the uart serial port: %s","h5_int_transmit_data_cb",
                 pcVar4);
        pthread_mutex_unlock((pthread_mutex_t *)write_mutex);
        return uVar5;
      }
      if (uVar2 == 0) {
        bw_debug(stdout,"%s, ret %zd","h5_int_transmit_data_cb",0);
        pthread_mutex_unlock((pthread_mutex_t *)write_mutex);
        return uVar5;
      }
      param_3 = param_3 - uVar2 & 0xffff;
      uVar5 = uVar5 + (uVar2 & 0xffff) & 0xffff;
    } while (param_3 != 0);
    pthread_mutex_unlock((pthread_mutex_t *)write_mutex);
  }
  else {
    bw_debug(stdout,"%s invalid data type: %d","h5_int_transmit_data_cb",param_1);
  }
  return uVar5;
}



/* FUNCTION FUN_00019304 @ 00019304 */

uint FUN_00019304(int param_1,size_t param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  char *pcVar4;
  uint uVar5;
  
  if (param_1 == 0 || param_2 == 0) {
    bw_debug(stdout,"%s data 0x%x total_length 0x%x.","h4_int_transmit_data",param_1,param_2);
    return 0;
  }
  pthread_mutex_lock((pthread_mutex_t *)write_mutex);
  uVar5 = 0;
  do {
    if (DAT_000470e8 == '\0') break;
    uVar2 = write(DAT_00046f70,(void *)(param_1 + uVar5),param_2);
    uVar1 = stdout;
    if (uVar2 == 0xffffffff) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      bw_debug(uVar1,"In %s, error writing to the uart serial port: %s","h4_int_transmit_data",
               pcVar4);
      pthread_mutex_unlock((pthread_mutex_t *)write_mutex);
      return uVar5;
    }
    if (uVar2 == 0) {
      bw_debug(stdout,"%s, ret %zd","h4_int_transmit_data",0);
      pthread_mutex_unlock((pthread_mutex_t *)write_mutex);
      return uVar5;
    }
    param_2 = param_2 - uVar2 & 0xffff;
    uVar5 = uVar5 + (uVar2 & 0xffff) & 0xffff;
  } while (param_2 != 0);
  pthread_mutex_unlock((pthread_mutex_t *)write_mutex);
  return uVar5;
}



/* FUNCTION FUN_00019400 @ 00019400 */

void FUN_00019400(void)

{
  int iVar1;
  
  if ((0 < DAT_00046f70) && (iVar1 = close(DAT_00046f70), iVar1 < 0)) {
    bw_debug(stdout,"%s (fd:%d) FAILED result:%d","userial_uart_close",DAT_00046f70,iVar1);
  }
  if (((rtkbt_transtype & 0x40) != 0) || (DAT_000470d0 == 0xffffffff)) {
    return;
  }
  iVar1 = pthread_join(DAT_000470d0,(void **)(rtkbt_transtype & 0x40));
  if (iVar1 == 0) {
    bw_debug(stdout,"%s vnd_userial.thread_uart_id  pthread_join_success result %d",
             "userial_uart_close");
    DAT_000470d0 = 0xffffffff;
    return;
  }
  bw_debug(stdout,"%s vnd_userial.thread_uart_id  pthread_join_failed result %d",
           "userial_uart_close",1);
  return;
}



/* FUNCTION FUN_000194c0 @ 000194c0 */

void FUN_000194c0(void)

{
  undefined1 uVar1;
  int iVar2;
  char *pcVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  undefined *__dest;
  undefined1 *puVar7;
  undefined4 *__n;
  uint uVar8;
  byte *__src;
  byte *pbVar9;
  byte *pbVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 local_48;
  undefined4 local_44;
  char *local_40;
  char *local_3c;
  undefined4 *local_38;
  undefined1 *local_34;
  undefined8 local_30;
  
  local_30 = 0;
  eventfd_read(DAT_00046f8c,&local_30);
  if ((local_30._4_4_ == 0 && (int)local_30 == 0) && (DAT_000470d8 == '\0')) {
    return;
  }
  local_3c = "userial_coex_recv_data_handler";
  local_40 = "userial_coex_recv_data_handler";
LAB_0001951c:
  while( true ) {
    do {
      iVar5 = RtbQueueIsEmpty(DAT_000470e4);
      if (iVar5 != 0) {
        return;
      }
      iVar5 = RtbDequeueHead(DAT_000470e4);
    } while (iVar5 == 0);
    if (**(char **)(iVar5 + 0xc) == '\x01') break;
    iVar6 = RtbDequeueHead(DAT_000470e0);
    if (iVar6 == 0) goto LAB_00019616;
    uVar8 = *(uint *)(iVar6 + 0x18);
    puVar7 = *(undefined1 **)(iVar6 + 0xc) + 1;
    uVar1 = **(undefined1 **)(iVar6 + 0xc);
    iVar2 = -(((uVar8 & 0xffff) + 7 & 0xffff) + 7 & 0xfffffff8);
    local_34 = puVar7;
    *(short *)((int)&local_48 + iVar2 + 2) = (short)uVar8 + -1;
    *(undefined2 *)((int)&local_44 + iVar2) = 0;
    *(undefined2 *)((int)&local_44 + iVar2 + 2) = 0;
    memcpy((void *)((int)&local_40 + iVar2),puVar7,uVar8 - 1);
    puVar7 = local_34;
    switch(uVar1) {
    case 1:
      *(undefined2 *)((int)&local_48 + iVar2) = 0x2000;
      if (DAT_00047900 != (undefined4 *)0x0) {
        (*(code *)DAT_00047900[4])(puVar7);
      }
      break;
    case 2:
      *(undefined2 *)((int)&local_48 + iVar2) = 0x2100;
      if (DAT_00047900 != (undefined4 *)0x0) {
        (*(code *)DAT_00047900[1])(puVar7,1);
      }
      break;
    case 3:
      *(undefined2 *)((int)&local_48 + iVar2) = 0x2200;
      break;
    default:
      *(undefined2 *)((int)&local_48 + iVar2) = 0;
      bw_debug(stdout,"%s invalid data type: %d","userial_coex_send_data_handler",uVar1);
      break;
    case 5:
      *(undefined2 *)((int)&local_48 + iVar2) = 0x2d00;
    }
    rtk_btsnoop_capture((int)&local_48 + iVar2,0);
    RtbFree(iVar6);
    RtbFree(iVar5);
  }
  local_34 = (undefined1 *)RtbDequeueHead(DAT_000470dc);
  if (local_34 != (undefined1 *)0x0) {
    puVar13 = (undefined4 *)0x0;
    puVar12 = *(undefined4 **)(local_34 + 0x18);
    local_48 = iVar5;
LAB_00019634:
    pcVar3 = local_3c;
    __n = (undefined4 *)((int)puVar12 - (int)puVar13);
    __src = (byte *)(*(int *)(local_34 + 0xc) + (int)puVar13);
    local_38 = __n;
    switch(DAT_000478f0) {
    case 0:
      DAT_000478f4 = (undefined4 *)0x1;
      local_44 = puVar13;
      if ((int)__n < 9) {
        uVar8 = 0;
        pbVar9 = __src;
        do {
          __src = pbVar9;
          if (__n == (undefined4 *)0x0) goto LAB_00019a54;
          uVar8 = (uint)*pbVar9;
          __n = (undefined4 *)((int)__n + -1);
          __src = pbVar9 + 1;
          if (uVar8 - 2 < 4) goto LAB_00019a54;
          bw_debug(stdout,"%s invalid data type: %d, length: %d",pcVar3,uVar8,__n);
          pbVar9 = pbVar9 + 1;
        } while (__n != (undefined4 *)0x0);
      }
      else {
        uVar8 = 0;
        pbVar9 = __src;
        do {
          pbVar10 = pbVar9 + 1;
          __src = pbVar9;
          if (__n == (undefined4 *)0x0) goto LAB_00019a54;
          uVar8 = (uint)*pbVar9;
          __n = (undefined4 *)((int)__n + -1);
          __src = pbVar10;
          if (uVar8 - 2 < 4) goto LAB_00019a54;
          bw_debug(stdout,"%s invalid data type: %d, length: %d",local_40,uVar8,__n);
          bw_debug(stdout,"userial_coex_recv_data_handler: %02x,%02x,%02x,%02x,%02x,%02x,%02x,%02x",
                   *pbVar10,pbVar9[2],pbVar9[3],pbVar9[4],pbVar9[5],pbVar9[6],pbVar9[7],pbVar9[8]);
          pbVar9 = pbVar10;
        } while (__n != (undefined4 *)0x0);
      }
      puVar11 = *(undefined4 **)(local_34 + 0x18);
      puVar13 = puVar12;
      break;
    case 1:
      goto LAB_000197b2;
    case 2:
      __dest = &DAT_000470f0 + (int)DAT_000478f8;
      puVar11 = DAT_000478f4;
      if ((int)__n < (int)DAT_000478f4) goto LAB_000197f4;
      goto LAB_00019728;
    case 3:
      goto LAB_000196d8;
    case 4:
      local_38 = DAT_000478f8;
      goto LAB_0001967c;
    default:
      goto switchD_00019658_default;
    }
    goto LAB_0001960a;
  }
  goto LAB_00019616;
LAB_00019a54:
  puVar13 = local_44;
  DAT_000478fc = uVar8;
LAB_000197b2:
  if (DAT_000478fc == 2) {
LAB_00019970:
    puVar11 = (undefined4 *)0x4;
    DAT_000478f4 = (undefined4 *)0x4;
  }
  else if (DAT_000478fc == 4) {
    puVar11 = (undefined4 *)0x2;
    DAT_000478f4 = (undefined4 *)0x2;
  }
  else {
    if (DAT_000478fc == 5) goto LAB_00019970;
    puVar11 = (undefined4 *)0x3;
    DAT_000478f4 = (undefined4 *)0x3;
  }
  __dest = &DAT_000470f0;
  DAT_000478f0 = 2;
  DAT_000478f8 = (undefined4 *)0x0;
  if ((int)__n < (int)puVar11) {
LAB_000197f4:
    puVar13 = DAT_000478f8;
    local_38 = puVar11;
    memcpy(__dest,__src,(size_t)__n);
    DAT_000478f8 = (undefined4 *)((int)puVar13 + (int)__n);
    puVar11 = *(undefined4 **)(local_34 + 0x18);
    DAT_000478f4 = (undefined4 *)((int)local_38 - (int)__n);
    puVar13 = puVar12;
    goto LAB_0001960a;
  }
LAB_00019728:
  puVar14 = (undefined4 *)((int)DAT_000478f8 + (int)puVar11);
  local_44 = puVar11;
  memcpy(__dest,__src,(size_t)puVar11);
  __n = (undefined4 *)((int)__n - (int)local_44);
  __src = __src + (int)local_44;
  DAT_000478f0 = 3;
  DAT_000478f8 = puVar14;
  if (DAT_000478fc == 2) {
LAB_0001976e:
    DAT_000478f4 = (undefined4 *)(uint)DAT_000470f2;
    if ((int)DAT_000478f4 <= (int)__n) goto LAB_000196dc;
LAB_0001977a:
    puVar13 = DAT_000478f8;
    iVar5 = (int)DAT_000478f4 - (int)__n;
    local_38 = &DAT_00046f70;
    memcpy(&DAT_000470f0 + (int)DAT_000478f8,__src,(size_t)__n);
    local_38[0x261] = iVar5;
    local_38[0x262] = (int)__n + (int)puVar13;
    puVar11 = *(undefined4 **)(local_34 + 0x18);
    puVar13 = puVar12;
    goto LAB_0001960a;
  }
  if (DAT_000478fc == 4) {
    DAT_000478f4 = (undefined4 *)(uint)DAT_000470f1;
  }
  else {
    if (DAT_000478fc == 5) goto LAB_0001976e;
    DAT_000478f4 = (undefined4 *)(uint)(byte)DAT_000470f2;
  }
LAB_000196d8:
  if ((int)__n < (int)DAT_000478f4) goto LAB_0001977a;
LAB_000196dc:
  puVar11 = DAT_000478f8;
  puVar12 = DAT_000478f4;
  iVar5 = (int)__n - (int)DAT_000478f4;
  memcpy(&DAT_000470f0 + (int)DAT_000478f8,__src,(size_t)DAT_000478f4);
  DAT_000478f4 = (undefined4 *)0x0;
  iVar5 = (int)local_38 - iVar5;
  local_38 = (undefined4 *)((int)puVar12 + (int)puVar11);
  puVar13 = (undefined4 *)((int)puVar13 + iVar5);
  DAT_000478f0 = 4;
LAB_0001967c:
  DAT_000478f8 = local_38;
  sVar4 = (short)local_38;
  iVar5 = -((ushort)((short)local_38 + 8) + 7 & 0xfffffff8);
  *(undefined2 *)((int)&local_44 + iVar5) = 0;
  *(undefined2 *)((int)&local_44 + iVar5 + 2) = 0;
  *(short *)((int)&local_48 + iVar5 + 2) = sVar4;
  memcpy((void *)((int)&local_40 + iVar5),&DAT_000470f0,(size_t)DAT_000478f8);
  switch(DAT_000478fc) {
  case 2:
    *(undefined2 *)((int)&local_48 + iVar5) = 0x1100;
    goto joined_r0x0001982a;
  case 3:
    *(undefined2 *)((int)&local_48 + iVar5) = 0x1200;
    break;
  case 4:
    *(undefined2 *)((int)&local_48 + iVar5) = 0x1000;
    if (DAT_00047900 != (undefined4 *)0x0) {
      (*(code *)*DAT_00047900)(&DAT_000470f0);
    }
    break;
  case 5:
    *(undefined2 *)((int)&local_48 + iVar5) = 0x1700;
joined_r0x0001982a:
    if (DAT_00047900 != (undefined4 *)0x0) {
      (*(code *)DAT_00047900[1])(&DAT_000470f0,0);
    }
    break;
  default:
    *(undefined2 *)((int)&local_48 + iVar5) = 0x1300;
  }
  if (is_fw_log == '\0') {
    rtk_btsnoop_capture((int)&local_48 + iVar5,1);
  }
  else {
    is_fw_log = '\0';
    fw_event_count = fw_event_count + 1;
    if (hci_firmware_log_fd == INVALID_FD) {
LAB_000199aa:
      hci_firmware_log_fd = hci_open_firmware_log_file_rtk(segment);
      segment = segment + '\x01';
      if (INVALID_FD == hci_firmware_log_fd) goto LAB_00019884;
    }
    else if (fw_event_block < fw_event_count) {
      fw_event_count = 0;
      bw_debug(stdout,"%s seg = %d open new file ","userial_coex_recv_data_handler",segment);
      hci_close_firmware_log_file(hci_firmware_log_fd);
      goto LAB_000199aa;
    }
    hci_log_firmware_debug_packet_rtk(hci_firmware_log_fd,(int)&local_48 + iVar5);
  }
LAB_00019884:
  puVar12 = *(undefined4 **)(local_34 + 0x18);
switchD_00019658_default:
  DAT_000478f0 = 0;
  DAT_000478f4 = (undefined4 *)0x0;
  DAT_000478fc = 0;
  DAT_000478f8 = (undefined4 *)0x0;
  puVar11 = puVar12;
LAB_0001960a:
  iVar5 = local_48;
  puVar12 = puVar11;
  if (puVar11 <= puVar13) goto code_r0x0001960e;
  goto LAB_00019634;
code_r0x0001960e:
  RtbFree(local_34);
LAB_00019616:
  RtbFree(iVar5);
  goto LAB_0001951c;
}



/* FUNCTION userial_to_tcio_baud @ 00019b14 */

undefined4
userial_to_tcio_baud(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 7) {
    *param_2 = 0x1002;
  }
  else if (param_1 == 0xf) {
    *param_2 = 0x100f;
  }
  else if (param_1 == 0xe) {
    *param_2 = 0x100d;
  }
  else if (param_1 == 0xd) {
    *param_2 = 0x100b;
  }
  else if (param_1 == 0xb) {
    *param_2 = 0x1008;
  }
  else if (param_1 == 0xc) {
    *param_2 = 0x100a;
  }
  else if (param_1 == 10) {
    *param_2 = 0x1007;
  }
  else if (param_1 == 9) {
    *param_2 = 0x1004;
  }
  else if (param_1 == 8) {
    *param_2 = 0x1003;
  }
  else if (param_1 == 6) {
    *param_2 = 0x1001;
  }
  else if (param_1 == 5) {
    *param_2 = 0xe;
  }
  else if (param_1 == 4) {
    *param_2 = 0xd;
  }
  else if (param_1 == 2) {
    *param_2 = 9;
  }
  else {
    if (param_1 != 1) {
      bw_debug(stdout,"userial vendor open: unsupported baud idx %i",param_1,&stdout,param_4);
      *param_2 = 0x1002;
      return 0;
    }
    *param_2 = 8;
  }
  return 1;
}



/* FUNCTION userial_vendor_init @ 00019c00 */

void userial_vendor_init(char *param_1)

{
  DAT_00047904 = 0;
  memset(&DAT_00046f70,0,0x17c);
  DAT_00046f70 = 0xffffffff;
  snprintf(&DAT_00046fcc,0x100,"%s",param_1);
  if ((rtkbt_transtype & 0x50) != 0) {
    DAT_00047908 = (undefined4 *)hci_get_h5_int_interface();
    (*(code *)*DAT_00047908)(&DAT_0004054c);
  }
  DAT_00047900 = 0;
  DAT_00047900 = rtk_parse_manager_get_interface();
  (**(code **)(DAT_00047900 + 8))();
  DAT_000470e4 = RtbQueueInit();
  DAT_000470dc = RtbQueueInit();
  DAT_000470e0 = RtbQueueInit();
  DAT_000478f0 = 0;
  DAT_000478f4 = 0;
  DAT_000478fc = 0;
  DAT_000478f8 = 0;
  DAT_0004790c = 0;
  DAT_00047910 = 0;
  google_fw_en = 0;
  DAT_00047914 = 0;
  DAT_00047918 = 0;
  return;
}



/* FUNCTION userial_vendor_open @ 00019cc8 */

int userial_vendor_open(ushort *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  speed_t local_2c [2];
  
  DAT_00046f70 = 0xffffffff;
  iVar2 = userial_to_tcio_baud((char)param_1[1],local_2c);
  if (iVar2 == 0) {
    return -1;
  }
  uVar5 = (uint)*param_1;
  if ((*param_1 & 0x3c0) == 0) {
    bw_debug(stdout,"userial vendor open: unsupported data bits");
    return -1;
  }
  if ((int)(uVar5 << 0x1c) < 0) {
    uVar6 = 0x40;
    uVar7 = 0;
  }
  else if ((int)(uVar5 << 0x1b) < 0) {
    uVar6 = 0x140;
    uVar7 = 0x100;
  }
  else {
    if (-1 < (int)(uVar5 << 0x1a)) {
      bw_debug(stdout,"userial vendor open: unsupported parity bit mode");
      return -1;
    }
    uVar6 = 0x340;
    uVar7 = 0x300;
  }
  if ((int)(uVar5 << 0x1f) < 0) {
    uVar5 = 0;
    uVar6 = uVar7;
  }
  else {
    if (-1 < (int)(uVar5 << 0x1d)) {
      bw_debug(stdout,"userial vendor open: unsupported stop bits");
      return -1;
    }
    uVar5 = 0x40;
  }
  iVar2 = open(&DAT_00046fcc,2);
  uVar1 = stdout;
  DAT_00046f70 = iVar2;
  if (iVar2 == -1) {
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    bw_debug(uVar1,"userial vendor open: unable to open %s error= %s",&DAT_00046fcc,pcVar4);
  }
  else {
    tcflush(iVar2,2);
    tcgetattr(DAT_00046f70,(termios *)&DAT_00046f90);
    cfmakeraw((termios *)&DAT_00046f90);
    if (*(char *)((int)param_1 + 3) == '\x01') {
      DAT_00046f98 = uVar5 | DAT_00046f98 | uVar7 | 0x80000000;
    }
    else {
      DAT_00046f98 = DAT_00046f98 & 0x7fffffff | uVar6;
    }
    tcsetattr(DAT_00046f70,0,(termios *)&DAT_00046f90);
    tcflush(DAT_00046f70,2);
    tcsetattr(DAT_00046f70,0,(termios *)&DAT_00046f90);
    tcflush(DAT_00046f70,2);
    tcflush(DAT_00046f70,2);
    cfsetospeed((termios *)&DAT_00046f90,local_2c[0]);
    cfsetispeed((termios *)&DAT_00046f90,local_2c[0]);
    tcsetattr(DAT_00046f70,0,(termios *)&DAT_00046f90);
    DAT_000470e8 = 1;
    iVar2 = DAT_00046f70;
  }
  return iVar2;
}



/* FUNCTION userial_send_close_signal @ 00019e68 */

void userial_send_close_signal(void)

{
  int *piVar1;
  ssize_t sVar2;
  undefined1 local_11 [5];
  
  local_11[0] = 1;
  do {
    sVar2 = write(DAT_00046f7c,local_11,1);
    if (sVar2 != -1) {
      return;
    }
    piVar1 = __errno_location();
  } while (*piVar1 == 4);
  return;
}



/* FUNCTION userial_quene_close @ 00019e9c */

void userial_quene_close(void)

{
  RtbQueueFree(DAT_000470e4);
  RtbQueueFree(DAT_000470dc);
  RtbQueueFree(DAT_000470e0);
  return;
}



/* FUNCTION userial_vendor_close @ 00019ec4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void userial_vendor_close(void)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  
  if (DAT_00046f70 == -1) {
    return;
  }
  DAT_000470d8 = 0;
  Heartbeat_cleanup();
  RTK_btservice_destroyed();
  userial_send_close_signal();
  FUN_00019400();
  iVar4 = epoll_ctl(DAT_00046f88,2,DAT_00046f8c,(epoll_event *)0x0);
  if (iVar4 == -1) {
    uVar2 = DAT_00046f8c;
    piVar5 = __errno_location();
    uVar3 = stdout;
    pcVar6 = strerror(*piVar5);
    bw_debug(uVar3,"%s unable to unregister fd %d from cpoll set: %s","userial_coex_close",uVar2,
             pcVar6);
  }
  iVar4 = epoll_ctl(DAT_00046f88,2,DAT_00046f80,(epoll_event *)0x0);
  if (iVar4 == -1) {
    piVar5 = __errno_location();
    uVar2 = stdout;
    iVar4 = DAT_00046f80;
    pcVar6 = strerror(*piVar5);
    bw_debug(uVar2,"%s unable to unregister fd %d from cpoll set: %s","userial_coex_close",iVar4,
             pcVar6);
  }
  iVar4 = close(DAT_00046f8c);
  if (iVar4 < 0) {
    bw_debug(stdout,"%s (fd:%d) FAILED result:%d","userial_coex_close",DAT_00046f8c,iVar4);
  }
  close(DAT_00046f88);
  if (DAT_000470d4 != 0xffffffff) {
    iVar4 = pthread_join(DAT_000470d4,(void **)0x0);
    if (iVar4 == 0) {
      DAT_000470d4 = 0xffffffff;
      bw_debug(stdout,"%s vnd_userial.thread_coex_id  pthread_join_success result %d",
               "userial_coex_close",0);
    }
    else {
      bw_debug(stdout,"%s vnd_userial.thread_coex_id  pthread_join_failed result %d",
               "userial_coex_close",1);
    }
  }
  _DAT_00046f88 = 0xff;
  if ((0 < DAT_00046f74) && (iVar4 = close(DAT_00046f74), iVar4 < 0)) {
    bw_debug(stdout,"%s (fd:%d) FAILED result:%d","userial_socket_close",DAT_00046f74,iVar4);
  }
  iVar4 = epoll_ctl(DAT_00046f84,2,DAT_00046f78,(epoll_event *)0x0);
  if (iVar4 == -1) {
    piVar5 = __errno_location();
    uVar2 = stdout;
    iVar4 = DAT_00046f78;
    pcVar6 = strerror(*piVar5);
    bw_debug(uVar2,"%s unable to unregister fd %d from epoll set: %s","userial_socket_close",iVar4,
             pcVar6);
  }
  iVar4 = epoll_ctl(DAT_00046f84,2,DAT_00046f80,(epoll_event *)0x0);
  if (iVar4 == -1) {
    piVar5 = __errno_location();
    uVar2 = stdout;
    iVar4 = DAT_00046f80;
    pcVar6 = strerror(*piVar5);
    bw_debug(uVar2,"%s unable to unregister signal fd %d from epoll set: %s","userial_socket_close",
             iVar4,pcVar6);
  }
  if ((0 < DAT_00046f78) && (iVar4 = close(DAT_00046f78), iVar4 < 0)) {
    bw_debug(stdout,"%s (fd:%d) FAILED result:%d","userial_socket_close",DAT_00046f78,iVar4);
  }
  if (DAT_000470cc != 0xffffffff) {
    iVar4 = pthread_join(DAT_000470cc,(void **)0x0);
    if (iVar4 < 0) {
      bw_debug(stdout,"data thread pthread_join()  vnd_userial.thread_socket_id failed result:%d");
    }
    else {
      DAT_000470cc = 0xffffffff;
      bw_debug(stdout,
               "data thread pthread_join() vnd_userial.thread_socket_id pthread_join_success result:%d"
              );
    }
  }
  if (0 < DAT_00046f84) {
    close(DAT_00046f84);
  }
  if ((0 < DAT_00046f7c) && (iVar4 = close(DAT_00046f7c), iVar4 < 0)) {
    bw_debug(stdout,"%s (signal fd[0]:%d) FAILED result:%d","userial_socket_close",DAT_00046f7c,
             iVar4);
  }
  if ((0 < DAT_00046f80) && (iVar4 = close(DAT_00046f80), iVar4 < 0)) {
    bw_debug(stdout,"%s (signal fd[1]:%d) FAILED result:%d","userial_socket_close",DAT_00046f80,
             iVar4);
  }
  auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar1._0_8_ = 0xffffffffffffffff;
  auVar1 = auVar1 << 0x40 | auVar1;
  DAT_00046f74 = *(int *)auVar1;
  DAT_00046f78 = *(int *)(auVar1 + (undefined1  [16])0x4);
  DAT_00046f7c = *(int *)(auVar1 + (undefined1  [16])0x8);
  DAT_00046f80 = *(int *)(auVar1 + (undefined1  [16])0xc);
  DAT_00046f84 = 0xffffffff;
  userial_quene_close();
  if (((int)((uint)rtkbt_transtype << 0x1f) < 0) && ((rtkbt_transtype & 0x50) != 0)) {
    (**(code **)(DAT_00047908 + 4))();
    h5_snoop_cleanup();
  }
  DAT_00046f70 = 0xffffffff;
  DAT_000470e8 = 0;
  if (DAT_00047900 != 0) {
    (**(code **)(DAT_00047900 + 0xc))();
  }
  DAT_00047900 = 0;
  bw_debug(stdout,"%s finish","userial_vendor_close");
  return;
}



/* FUNCTION userial_vendor_set_baud @ 0001a274 */

void userial_vendor_set_baud(undefined4 param_1)

{
  int iVar1;
  speed_t local_14 [2];
  
  bw_debug(stdout,"userial_vendor_set_baud");
  userial_to_tcio_baud(param_1,local_14);
  iVar1 = cfsetospeed((termios *)&DAT_00046f90,local_14[0]);
  if (iVar1 < 0) {
    bw_debug(stdout,"cfsetospeed fail");
  }
  iVar1 = cfsetispeed((termios *)&DAT_00046f90,local_14[0]);
  if (iVar1 < 0) {
    bw_debug(stdout,"cfsetispeed fail");
  }
  iVar1 = tcsetattr(DAT_00046f70,0,(termios *)&DAT_00046f90);
  if (iVar1 < 0) {
    bw_debug(stdout,"tcsetattr fail ");
  }
  tcflush(DAT_00046f70,2);
  return;
}



/* FUNCTION userial_vendor_ioctl @ 0001a324 */

void userial_vendor_ioctl(void)

{
  return;
}



/* FUNCTION userial_set_port @ 0001a328 */

undefined4 userial_set_port(undefined4 param_1,char *param_2)

{
  strncpy(&DAT_00046fcc,param_2,0x100);
  return 0;
}



/* FUNCTION userial_vendor_set_hw_fctrl @ 0001a340 */

void userial_vendor_set_hw_fctrl(int param_1)

{
  termios tStack_54;
  
  if (DAT_00046f70 == -1) {
    bw_debug(stdout,"vnd_userial.fd is -1");
    return;
  }
  tcgetattr(DAT_00046f70,&tStack_54);
  if (param_1 == 0) {
    if ((int)tStack_54.c_cflag < 0) {
      tStack_54.c_cflag = tStack_54.c_cflag & 0x7fffffff;
      tcsetattr(DAT_00046f70,0,&tStack_54);
      return;
    }
    bw_debug(stdout,"userial_vendor_set_hw_fctrl set hw flowcontrol off");
  }
  else if (-1 < (int)tStack_54.c_cflag) {
    tStack_54.c_cflag = tStack_54.c_cflag | 0x80000000;
    tcsetattr(DAT_00046f70,0,&tStack_54);
    return;
  }
  return;
}



/* FUNCTION userial_send_cmd_to_controller @ 0001a3c8 */

void userial_send_cmd_to_controller(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  if ((int)((uint)rtkbt_transtype << 0x1a) < 0) {
    FUN_00019304(param_1,param_2 & 0xffff);
    FUN_00018e44(param_1,param_2,0,param_4);
    return;
  }
  (**(code **)(DAT_00047908 + 8))(1,param_1 + 1,param_2 - 1 & 0xffff);
  FUN_00018e44(param_1,param_2,0,param_4);
  return;
}



/* FUNCTION userial_recv_rawdata_hook @ 0001a420 */

void userial_recv_rawdata_hook(int param_1,size_t param_2)

{
  undefined4 uVar1;
  int *piVar2;
  ssize_t sVar3;
  char *pcVar4;
  byte bVar5;
  size_t __n;
  uint uVar6;
  
  if (param_2 == 0) {
    bVar5 = 0;
  }
  else {
    bVar5 = DAT_000470d8 & 1;
  }
  if (bVar5 != 0) {
    uVar6 = 0;
    __n = param_2;
    do {
      while (sVar3 = write(DAT_00046f78,(void *)(param_1 + uVar6),__n), sVar3 == -1) {
        piVar2 = __errno_location();
        uVar1 = stdout;
        if (*piVar2 != 4) {
          pcVar4 = strerror(*piVar2);
          bw_debug(uVar1,"In %s, error writing to the uart serial port: %s",
                   "userial_recv_rawdata_hook",pcVar4);
          goto joined_r0x0001a498;
        }
      }
      if (sVar3 == 0) break;
      __n = __n - sVar3;
      bVar5 = DAT_000470d8 & 1;
      if (__n == 0) {
        bVar5 = 0;
      }
      uVar6 = uVar6 + sVar3 & 0xffff;
    } while (bVar5 != 0);
joined_r0x0001a498:
    if (DAT_000470d8 != 0) {
      FUN_00018e44(param_1,param_2,1);
      return;
    }
  }
  return;
}



/* FUNCTION userial_socket_open @ 0001a4d8 */

int userial_socket_open(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  epoll_event local_68;
  pthread_attr_t pStack_54;
  
  iVar2 = socketpair(1,1,0,&DAT_00046f74);
  uVar1 = stdout;
  if (iVar2 < 0) {
    piVar4 = __errno_location();
    pcVar5 = strerror(*piVar4);
    bw_debug(uVar1,"%s, errno : %s","userial_socket_open",pcVar5);
    return iVar2;
  }
  iVar2 = socketpair(1,1,0,&DAT_00046f7c);
  uVar1 = stdout;
  if (iVar2 < 0) {
    piVar4 = __errno_location();
    pcVar5 = strerror(*piVar4);
    bw_debug(uVar1,"%s, errno : %s","userial_socket_open",pcVar5);
    return iVar2;
  }
  DAT_00046f84 = epoll_create(0x40);
  uVar1 = stdout;
  if (DAT_00046f84 == -1) {
    piVar4 = __errno_location();
    pcVar5 = strerror(*piVar4);
    bw_debug(uVar1,"%s unable to create epoll instance: %s","userial_socket_open",pcVar5);
    iVar2 = -1;
  }
  else {
    local_68._4_4_ = 0;
    local_68.data.u64._4_4_ = 0;
    DAT_0004793c = &LAB_0001b210_1;
    DAT_0004791c = DAT_00046f78;
    local_68.data.ptr = &DAT_0004791c;
    local_68.events = 0x2019;
    iVar3 = epoll_ctl(DAT_00046f84,1,DAT_00046f78,&local_68);
    uVar1 = stdout;
    iVar2 = DAT_00046f78;
    if (iVar3 == -1) {
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      bw_debug(uVar1,"%s unable to register fd %d to epoll set: %s","userial_socket_open",iVar2,
               pcVar5);
      close(DAT_00046f84);
      iVar2 = -1;
      DAT_00046f84 = -1;
    }
    else {
      local_68.data.ptr = (void *)0x0;
      iVar3 = epoll_ctl(DAT_00046f84,1,DAT_00046f80,&local_68);
      uVar1 = stdout;
      iVar2 = DAT_00046f80;
      if (iVar3 == -1) {
        piVar4 = __errno_location();
        pcVar5 = strerror(*piVar4);
        bw_debug(uVar1,"%s unable to register signal fd %d to epoll set: %s","userial_socket_open",
                 iVar2,pcVar5);
        close(DAT_00046f84);
        iVar2 = -1;
        DAT_00046f84 = -1;
      }
      else {
        pthread_attr_init(&pStack_54);
        pthread_attr_setdetachstate(&pStack_54,0);
        DAT_000470d8 = 1;
        iVar2 = pthread_create(&DAT_000470cc,&pStack_54,FUN_00019088 + 1,(void *)0x0);
        uVar1 = stdout;
        if (iVar2 == 0) {
          iVar2 = pthread_create(&DAT_000470d0,&pStack_54,FUN_0001af48 + 1,(void *)0x0);
          if (iVar2 == 0) {
            DAT_00046f88 = epoll_create(0x40);
            if (DAT_00046f88 == -1) {
              bw_debug(stdout,"%s vnd_userial.cpoll_fd==-1","userial_socket_open");
              iVar2 = -1;
            }
            else {
              DAT_00046f8c = eventfd(10,0x800);
              if (DAT_00046f8c == -1) {
                bw_debug(stdout,"%s vnd_userial.event_fd==-1","userial_socket_open");
                iVar2 = -1;
              }
              else {
                DAT_00047964 = 0x194c1;
                local_68._4_4_ = 0;
                local_68.data.u64._4_4_ = 0;
                local_68.events = 0x2019;
                local_68.data.ptr = &DAT_00047944;
                DAT_00047944 = DAT_00046f8c;
                iVar3 = epoll_ctl(DAT_00046f88,1,DAT_00046f8c,&local_68);
                uVar1 = stdout;
                iVar2 = DAT_00046f8c;
                if (iVar3 == -1) {
                  piVar4 = __errno_location();
                  pcVar5 = strerror(*piVar4);
                  bw_debug(uVar1,"%s unable to register fd %d to cpoll set: %s",
                           "userial_socket_open",iVar2,pcVar5);
                }
                local_68.data.ptr = (void *)0x0;
                iVar3 = epoll_ctl(DAT_00046f88,1,DAT_00046f80,&local_68);
                uVar1 = stdout;
                iVar2 = DAT_00046f80;
                if (iVar3 == -1) {
                  piVar4 = __errno_location();
                  pcVar5 = strerror(*piVar4);
                  bw_debug(uVar1,"%s unable to register fd %d to cpoll set: %s",
                           "userial_socket_open",iVar2,pcVar5);
                }
                iVar2 = pthread_create(&DAT_000470d4,&pStack_54,FUN_00018f2c + 1,(void *)0x0);
                uVar1 = stdout;
                if (iVar2 != 0) {
                  piVar4 = __errno_location();
                  pcVar5 = strerror(*piVar4);
                  bw_debug(uVar1,"pthread create  coex : %s",pcVar5);
                  DAT_000470d4 = 0xffffffff;
                }
                RTK_btservice_init();
                if (((int)((uint)rtkbt_transtype << 0x1f) < 0) && ((rtkbt_transtype & 0x50) != 0)) {
                  h5_snoop_open(DAT_00046f80);
                }
                iVar2 = DAT_00046f74;
              }
            }
          }
          else {
            piVar4 = __errno_location();
            uVar1 = stdout;
            pcVar5 = strerror(*piVar4);
            bw_debug(uVar1,"pthread_create : %s",pcVar5);
            close(DAT_00046f84);
            DAT_000470d8 = 0;
            iVar2 = pthread_join(DAT_000470cc,(void **)0x0);
            if (iVar2 < 0) {
              bw_debug(stdout,"userial_socket_open thread_socket_id pthread_join() FAILED result:%d"
                      );
            }
            iVar2 = -1;
            DAT_000470cc = 0xffffffff;
          }
        }
        else {
          piVar4 = __errno_location();
          pcVar5 = strerror(*piVar4);
          bw_debug(uVar1,"pthread_create : %s",pcVar5);
          close(DAT_00046f84);
          iVar2 = -1;
          DAT_00046f84 = -1;
          DAT_000470cc = 0xffffffff;
        }
      }
    }
  }
  return iVar2;
}



/* FUNCTION userial_vendor_usb_ioctl @ 0001a92c */

int userial_vendor_usb_ioctl(ulong param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  
  iVar2 = ioctl(DAT_00046f70,param_1,param_2);
  uVar1 = stdout;
  if (iVar2 == -1) {
    piVar3 = __errno_location();
    iVar2 = *piVar3;
    pcVar4 = strerror(iVar2);
    bw_debug(uVar1,"%s: error: %d : %s","userial_vendor_usb_ioctl",iVar2,pcVar4);
    return -1;
  }
  return iVar2;
}



/* FUNCTION FUN_0001a994 @ 0001a994 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0001a994(byte *param_1,uint param_2)

{
  byte bVar1;
  short sVar2;
  undefined4 uVar3;
  int *piVar4;
  ssize_t sVar5;
  char *pcVar6;
  size_t __n;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  
  if (param_2 == 0) {
    bw_debug(stdout,"%s, length is 0, return immediately","userial_handle_recv_data");
    return 0;
  }
  uVar8 = param_2;
  switch(DAT_0004790c) {
  case 0:
    DAT_00047910 = 1;
    DAT_0004796c = &DAT_00047971;
    pbVar7 = param_1;
    while( true ) {
      param_1 = pbVar7 + 1;
      bVar1 = *pbVar7;
      uVar8 = uVar8 - 1;
      if (bVar1 - 2 < 4) break;
      bw_debug(stdout,"%s invalid data type: %d ","userial_handle_recv_data");
      pbVar7 = param_1;
      if (uVar8 == 0) {
        return param_2;
      }
    }
    DAT_00047914 = (uint)bVar1;
    DAT_00047970 = bVar1;
    break;
  case 1:
    break;
  case 2:
    pbVar7 = param_1;
    goto LAB_0001aafa;
  case 3:
    pcVar6 = DAT_0004796c;
    uVar8 = param_2;
    if (DAT_00047914 == 4) {
      goto LAB_0001abfa;
    }
    uVar9 = DAT_00047910;
    iVar10 = DAT_00047918;
    goto LAB_0001ab4a;
  case 4:
    goto LAB_0001a9e8;
  default:
    goto switchD_0001a9b6_default;
  }
  DAT_00047910 = (uint)(byte)(&DAT_0002a28f)[DAT_00047914];
  DAT_0004790c = 2;
  DAT_00047918 = 0;
  pbVar7 = param_1;
LAB_0001aafa:
  pcVar6 = DAT_0004796c;
  iVar10 = DAT_00047918;
  uVar9 = DAT_00047910;
  if (uVar8 < DAT_00047910) {
    memcpy(DAT_0004796c + DAT_00047918,pbVar7,uVar8);
    DAT_00047918 = uVar8 + iVar10;
    DAT_00047910 = uVar9 - uVar8;
    return param_2;
  }
  iVar10 = DAT_00047910 + DAT_00047918;
  uVar8 = uVar8 - DAT_00047910;
  param_1 = pbVar7 + DAT_00047910;
  memcpy(DAT_0004796c + DAT_00047918,pbVar7,DAT_00047910);
  DAT_0004790c = 3;
  DAT_00047918 = iVar10;
  if (DAT_00047914 == 2) {
    uVar9 = (uint)*(ushort *)(pcVar6 + 2);
    DAT_00047910 = uVar9;
  }
  else if (DAT_00047914 == 4) {
    DAT_00047910 = (uint)(byte)pcVar6[1];
LAB_0001abfa:
    iVar10 = DAT_00047918;
    uVar9 = DAT_00047910;
    if (*pcVar6 == '\x0e') {
      if (uVar8 != 0 && DAT_00047918 == 2) {
        *param_1 = 1;
      }
    }
    else if (((*pcVar6 == '\x0f') && (DAT_00047918 < 4)) && (-DAT_00047918 + 4U <= uVar8)) {
      param_1[-DAT_00047918 + 3] = 1;
    }
  }
  else {
    uVar9 = (uint)(byte)pcVar6[2];
    DAT_00047910 = uVar9;
  }
LAB_0001ab4a:
  if (uVar8 < uVar9) {
    memcpy(pcVar6 + iVar10,param_1,uVar8);
    DAT_00047918 = uVar8 + iVar10;
    DAT_00047910 = uVar9 - uVar8;
    return param_2;
  }
  uVar8 = uVar8 - uVar9;
  memcpy(pcVar6 + iVar10,param_1,uVar9);
  DAT_00047918 = uVar9 + iVar10;
  DAT_00047910 = 0;
  DAT_0004790c = 4;
LAB_0001a9e8:
  if (DAT_00047914 == 4) {
    if (*DAT_0004796c == '\x0e') {
      sVar2 = *(short *)(DAT_0004796c + 3);
      if (sVar2 == 0x1001) {
        DAT_00048172 = *(undefined2 *)(DAT_0004796c + 7);
        DAT_00048170 = DAT_0004796c[6];
        DAT_00048174 = DAT_0004796c[9];
        DAT_00048176 = *(undefined2 *)(DAT_0004796c + 10);
        DAT_00048178 = *(undefined2 *)(DAT_0004796c + 0xc);
      }
      else if (sVar2 == 0x200a) {
        if (((DAT_00048170 < 9) && (DAT_00047904._2_1_ != '\0')) && (DAT_0004796c[5] == '\0')) {
          DAT_00047904._1_1_ = 1;
          DAT_00047904._2_1_ = '\0';
        }
      }
      else {
        if (sVar2 == -0x36c) {
          rtkbt_heartbeat_cmpl_cback(DAT_0004796c);
          goto LAB_0001ac94;
        }
        if (sVar2 == -0x255) {
          if ((DAT_0004796c[1] == '\b') && (DAT_0004796c[5] == '\0')) {
            iso_min_conn_handle = *(undefined2 *)(DAT_0004796c + 6);
            userial_vendor_usb_ioctl(0x800445b5);
          }
        }
        else if (((sVar2 == -0x3d9) && (google_fw_en != 0)) && (DAT_0004796c[5] == '\0')) {
          DAT_0004796c[3] = '[';
          DAT_0004796c[4] = -3;
          google_fw_en = 0;
        }
      }
    }
    else if (*DAT_0004796c == -1) {
      if (DAT_0004796c[2] == ' ') {
LAB_0001ac94:
        DAT_0004790c = 0;
        DAT_00047910 = 0;
        DAT_00047914 = 0;
        DAT_00047918 = 0;
        DAT_0004796c = (char *)0x0;
        return param_2 - uVar8;
      }
      if (DAT_0004796c[2] == '4') {
        bw_debug(stdout,"userial_handle_event vendor event 0x34 , expected to restart Bluetooth");
        goto LAB_0001ac94;
      }
    }
  }
switchD_0001a9b6_default:
  DAT_0004790c = 0;
  DAT_00047910 = 0;
  __n = DAT_00047918 + 1;
  DAT_00047914 = 0;
  DAT_00047918 = 0;
  DAT_0004796c = (char *)0x0;
  if (DAT_00047970 == 2) {
    if (_DAT_00047973 == 0) {
      bw_debug(stdout,"%s received 0 len ACL data packet, discard","userial_handle_recv_data");
      return param_2 - uVar8;
    }
  }
  else if (((DAT_00047970 == 4) && (DAT_00047971 == -1)) &&
          ((DAT_00047972 == '\x02' && (DAT_00047973 == 'a')))) {
    bw_debug(stdout,
             "%s received 0xFF event subev:0x61 success(1) or failed(0) parse fw&config=%d, discard."
             ,"userial_handle_recv_data",DAT_00047974);
    goto LAB_0001aa78;
  }
  if (0 < (int)__n) {
    uVar9 = 0;
    do {
      do {
        while (sVar5 = write(DAT_00046f78,&DAT_00047970 + uVar9,__n), sVar5 == -1) {
          piVar4 = __errno_location();
          uVar3 = stdout;
          if (*piVar4 != 4) {
            pcVar6 = strerror(*piVar4);
            bw_debug(uVar3,"In %s, error writing to the uart serial port: %s",
                     "userial_handle_recv_data",pcVar6);
            return 0;
          }
        }
      } while (sVar5 == 0);
      __n = __n - sVar5;
      uVar9 = uVar9 + sVar5 & 0xffff;
    } while (0 < (int)__n);
  }
LAB_0001aa78:
  return param_2 - uVar8;
}



/* FUNCTION FUN_0001ae98 @ 0001ae98 */

void FUN_0001ae98(undefined1 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  undefined4 local_424;
  undefined1 auStack_420 [1028];
  
  local_424 = 0;
  memset(auStack_420,0,0x400);
  iVar1 = (**(code **)(DAT_00047908 + 0x1c))((int)&local_424 + 1,param_2);
  if (iVar1 == 0) {
    bw_debug(stdout,"%s, error read length","h5_data_ready_cb");
  }
  iVar1 = iVar1 + 1;
  uVar4 = 0;
  local_424 = CONCAT31(local_424._1_3_,param_1);
  do {
    iVar2 = FUN_0001a994((int)&local_424 + uVar4,iVar1 - uVar4);
    uVar4 = uVar4 + iVar2;
    if (uVar4 < param_2) {
      bVar3 = DAT_000470d8 & 1;
    }
    else {
      bVar3 = 0;
    }
  } while (bVar3 != 0);
  if (iVar1 == 0) {
    return;
  }
  FUN_00018e44(&local_424,iVar1,1);
  return;
}



/* FUNCTION FUN_0001af48 @ 0001af48 */

undefined4 FUN_0001af48(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  uint uVar7;
  pollfd local_8a4;
  int iStack_89c;
  undefined2 local_898;
  ushort local_896;
  undefined4 local_894;
  char local_890 [96];
  undefined4 local_830;
  undefined1 auStack_82c [2056];
  
  local_8a4.revents = 0;
  local_896 = 0;
  local_8a4.fd = DAT_00046f80;
  local_8a4.events = 0x2019;
  local_898 = 0x2019;
  iStack_89c = DAT_00046f70;
  local_830 = 0;
  memset(auStack_82c,0,0x804);
  prctl(0xf,"userial_recv_uart_thread",0,0,0);
joined_r0x0001afa6:
  do {
    if (DAT_000470d8 == '\0') {
      DAT_000470d0 = 0xffffffff;
      bw_debug(stdout,"%s exit","userial_recv_uart_thread");
      return 0;
    }
    do {
      iVar2 = poll(&local_8a4,2,500);
      if ((iVar2 != -1) || (piVar5 = __errno_location(), *piVar5 != 4)) {
        if (local_8a4.revents == 0) {
          if (DAT_000470d8 == '\0') goto LAB_0001b05e;
        }
        else if (DAT_000470d8 == '\0') goto LAB_0001b18e;
        if ((int)((uint)local_896 << 0x1f) < 0) goto LAB_0001b092;
        goto joined_r0x0001b0cc;
      }
    } while (DAT_000470d8 != '\0');
    if (local_8a4.revents != 0) {
LAB_0001b18e:
      bw_debug(stdout,"receive exit signal and stop thread ");
      return 0;
    }
LAB_0001b05e:
    bw_debug(stdout,"%s thread_running %d","userial_recv_uart_thread",0);
  } while( true );
LAB_0001b092:
  uVar3 = read(DAT_00046f70,&local_830,0x808);
  if (uVar3 == 0xffffffff) {
    piVar5 = __errno_location();
    iVar4 = *piVar5;
    if (iVar4 != 4) goto LAB_0001b176;
    goto LAB_0001b092;
  }
  if (uVar3 == 0) goto joined_r0x0001afa6;
  if ((int)uVar3 < 0) {
    piVar5 = __errno_location();
    iVar4 = *piVar5;
    goto LAB_0001b176;
  }
  uVar7 = rtkbt_transtype & 0x10;
  if ((rtkbt_transtype & 0x10) == 0) {
    do {
      iVar4 = FUN_0001a994((int)&local_830 + uVar7,uVar3 - uVar7);
      uVar7 = uVar7 + iVar4;
    } while (uVar7 < uVar3);
    FUN_00018e44(&local_830,uVar3,1);
  }
  else {
    (**(code **)(DAT_00047908 + 0x18))(&local_830,uVar3 & 0xffff);
  }
joined_r0x0001b0cc:
  if ((local_896 & 0x18) != 0) {
    bw_debug(stdout,"%s poll error, fd : %d","userial_recv_uart_thread",DAT_00046f70);
    DAT_000470e8 = 0;
    close(DAT_00046f70);
    local_894 = 0x11d5704;
    builtin_strncpy(local_890,"host stack: userial error \n",0x1c);
    userial_recv_rawdata_hook(&local_894,0x20);
    local_894 = 0xfa011004;
    userial_recv_rawdata_hook(&local_894,4);
    return 0;
  }
  if (iVar2 < 0) {
    bw_debug(stdout,"%s : error (%d)","userial_recv_uart_thread",iVar2);
  }
  goto joined_r0x0001afa6;
LAB_0001b176:
  uVar1 = stdout;
  pcVar6 = strerror(iVar4);
  bw_debug(uVar1,"%s, read fail, error : %s","userial_recv_uart_thread",pcVar6);
  goto joined_r0x0001afa6;
}



/* FUNCTION userial_vendor_usb_open @ 0001bc50 */

int userial_vendor_usb_open(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  
  iVar2 = open(&DAT_00046fcc,2);
  uVar1 = stdout;
  DAT_00046f70 = iVar2;
  if (iVar2 == -1) {
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    bw_debug(uVar1,"%s: unable to open %s: %s","userial_vendor_usb_open",&DAT_00046fcc,pcVar4);
  }
  else {
    DAT_000470e8 = 1;
    bw_debug(stdout,"device fd = %d open",iVar2);
    iVar2 = DAT_00046f70;
  }
  return iVar2;
}



/* FUNCTION userial_set_bt_interface_state @ 0001bcd0 */

void userial_set_bt_interface_state(undefined1 param_1)

{
  if (DAT_00047900 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001bcde. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_00047900 + 0x20))(param_1);
  return;
}



/* FUNCTION bt_wake_up_host_mode_set @ 0001bce8 */

undefined4 bt_wake_up_host_mode_set(int param_1)

{
  undefined4 uVar1;
  int __fd;
  ssize_t sVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined1 local_61;
  char local_60 [68];
  
  local_61 = 0x30;
  bw_debug(stdout,"bt_wake_up_host_mode_set");
  builtin_strncpy(local_60,"/proc/bluetooth/sleep/lpm",0x1a);
  bw_debug(stdout,"bt_wake_up_host_mode_set path:%s",local_60);
  __fd = open(local_60,1);
  if (__fd < 0) {
    piVar3 = __errno_location();
    uVar1 = stdout;
    uVar5 = 0xffffffff;
    pcVar4 = strerror(*piVar3);
    bw_debug(uVar1,"bt_wake_up_host_mode_set fd:%d = open(path, O_RDWR): open(%s) failed: %s (%d)\n"
             ,__fd,local_60,pcVar4,*piVar3);
  }
  else {
    bw_debug(stdout,"bt_wake_up_host_mode_set fd:%d = open(path, O_RDWR): open(%s) success\n",__fd,
             local_60);
    if (param_1 == 1) {
      local_61 = 0x31;
    }
    else {
      local_61 = 0x30;
    }
    bw_debug(stdout,"bt_wake_up_host_mode_set buffer:%d");
    sVar2 = write(__fd,&local_61,1);
    if (sVar2 < 0) {
      piVar3 = __errno_location();
      uVar1 = stdout;
      uVar5 = 0xffffffff;
      pcVar4 = strerror(*piVar3);
      bw_debug(uVar1,"bt_wake_up_host_mode_set : write(%s) failed: %s (%d)",local_60,pcVar4,*piVar3)
      ;
    }
    else {
      uVar5 = 0;
    }
    close(__fd);
  }
  return uVar5;
}



/* FUNCTION upio_init @ 0001be00 */

void upio_init(void)

{
  DAT_0004899c = 0;
  DAT_0004899e = 0;
  return;
}



/* FUNCTION upio_cleanup @ 0001be10 */

void upio_cleanup(void)

{
  return;
}



/* FUNCTION upio_set_bluetooth_power @ 0001be14 */

undefined4 upio_set_bluetooth_power(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  ssize_t sVar3;
  int __fd;
  int *piVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined1 local_79;
  int local_78;
  int local_74;
  char local_70;
  char acStack_68 [68];
  
  if (param_1 == 1) {
    local_79 = 0x31;
  }
  else {
    local_79 = 0x30;
  }
  if (DAT_00040554 == -1) {
    iVar2 = 0;
    while( true ) {
      snprintf(acStack_68,0x40,"/sys/class/rfkill/rfkill%d/type",iVar2);
      __fd = open(acStack_68,0);
      uVar1 = stdout;
      if (__fd < 0) {
        piVar4 = __errno_location();
        pcVar6 = strerror(*piVar4);
        bw_debug(uVar1,"init_rfkill : open(%s) failed: %s (%d)\n",acStack_68,pcVar6,*piVar4);
        return 0xffffffff;
      }
      sVar3 = read(__fd,&local_78,0x10);
      close(__fd);
      if ((((8 < sVar3) && (local_78 == 0x65756c62)) && (local_74 == 0x746f6f74)) &&
         (local_70 == 'h')) break;
      iVar2 = iVar2 + 1;
    }
    DAT_00040554 = iVar2;
    asprintf(&DAT_000489a0,"/sys/class/rfkill/rfkill%d/state",iVar2);
  }
  iVar2 = open(DAT_000489a0,1);
  uVar1 = stdout;
  pcVar6 = DAT_000489a0;
  if (iVar2 < 0) {
    uVar7 = 0xffffffff;
    piVar4 = __errno_location();
    pcVar5 = strerror(*piVar4);
    bw_debug(uVar1,"set_bluetooth_power : open(%s) for write failed: %s (%d)",pcVar6,pcVar5,*piVar4)
    ;
  }
  else {
    sVar3 = write(iVar2,&local_79,1);
    uVar1 = stdout;
    pcVar6 = DAT_000489a0;
    if (sVar3 < 0) {
      uVar7 = 0xffffffff;
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      bw_debug(uVar1,"set_bluetooth_power : write(%s) failed: %s (%d)",pcVar6,pcVar5,*piVar4);
    }
    else {
      uVar7 = 0;
    }
    close(iVar2);
  }
  return uVar7;
}



/* FUNCTION upio_set @ 0001bf98 */

void upio_set(int param_1,uint param_2)

{
  if (param_1 == 0) {
    if ((byte)DAT_0004899c != param_2) {
      DAT_0004899c._0_1_ = (byte)param_2;
    }
  }
  else if ((param_1 == 2) && (DAT_0004899e != param_2)) {
    DAT_0004899e = (byte)param_2;
    return;
  }
  return;
}



/* FUNCTION ListInitializeHeader @ 0001bfc4 */

void ListInitializeHeader(undefined8 *param_1)

{
  *param_1 = CONCAT44(param_1,param_1);
  return;
}



/* FUNCTION ListIsEmpty @ 0001bfd0 */

bool ListIsEmpty(int *param_1)

{
  return (int *)*param_1 == param_1;
}



/* FUNCTION ListAdd @ 0001bfdc */

void ListAdd(int *param_1,int *param_2,int param_3)

{
  *(int **)(param_3 + 4) = param_1;
  *param_1 = param_3;
  param_1[1] = (int)param_2;
  *param_2 = (int)param_1;
  return;
}



/* FUNCTION ListAddToHead @ 0001bfe8 */

void ListAddToHead(undefined4 param_1,undefined4 *param_2)

{
  ListAdd(param_1,param_2,*param_2);
  return;
}



/* FUNCTION ListAddToTail @ 0001bff0 */

void ListAddToTail(undefined4 param_1,int param_2)

{
  ListAdd(param_1,*(undefined4 *)(param_2 + 4),param_2);
  return;
}



/* FUNCTION ListGetTop @ 0001bff8 */

undefined4 ListGetTop(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = ListIsEmpty();
  if (iVar1 == 0) {
    return *param_1;
  }
  return 0;
}



/* FUNCTION ListGetTail @ 0001c00c */

undefined4 ListGetTail(int param_1)

{
  int iVar1;
  
  iVar1 = ListIsEmpty();
  if (iVar1 == 0) {
    return *(undefined4 *)(param_1 + 4);
  }
  return 0;
}



/* FUNCTION ListDeleteNode @ 0001c020 */

void ListDeleteNode(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *param_1;
  piVar2 = (int *)param_1[1];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(ulonglong *)param_1 = CONCAT44(param_1,param_1);
  return;
}



/* FUNCTION RtbQueueIsEmpty @ 0001c034 */

bool RtbQueueIsEmpty(int param_1)

{
  return *(int *)(param_1 + 8) == 0;
}



/* FUNCTION RtbAllocate @ 0001c040 */

void * RtbAllocate(int param_1,int param_2)

{
  void *__ptr;
  void *pvVar1;
  int iVar2;
  
  __ptr = malloc(0x34);
  if (__ptr == (void *)0x0) {
    return (void *)0x0;
  }
  if (param_2 == 0) {
    pvVar1 = malloc(param_1 + 0xfU & 0xfffffffc);
    *(void **)((int)__ptr + 8) = pvVar1;
    if (pvVar1 == (void *)0x0) {
LAB_0001c094:
      free(__ptr);
      return (void *)0x0;
    }
    param_2 = 0xc;
  }
  else {
    pvVar1 = malloc(param_1 + 3 + param_2 & 0xfffffffc);
    *(void **)((int)__ptr + 8) = pvVar1;
    if (pvVar1 == (void *)0x0) goto LAB_0001c094;
  }
  iVar2 = (int)pvVar1 + param_2;
  *(int *)((int)__ptr + 0x14) = iVar2;
  *(int *)((int)__ptr + 0xc) = iVar2;
  *(int *)((int)__ptr + 0x10) = param_1 + iVar2;
  *(int *)((int)__ptr + 0x1c) = param_2;
  *(undefined4 *)((int)__ptr + 0x18) = 0;
  ListInitializeHeader(__ptr);
  *(undefined2 *)((int)__ptr + 0x20) = 1;
  return __ptr;
}



/* FUNCTION RtbFree @ 0001c0a0 */

void RtbFree(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  free(*(void **)((int)param_1 + 8));
  free(param_1);
  return;
}



/* FUNCTION RtbAddHead @ 0001c0b8 */

int RtbAddHead(int param_1,uint param_2)

{
  int iVar1;
  
  if ((uint)(*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8)) < param_2) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0xc) - param_2;
  *(int *)(param_1 + 0xc) = iVar1;
  *(uint *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + param_2;
  *(uint *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) - param_2;
  return iVar1;
}



/* FUNCTION RtbRemoveHead @ 0001c0e0 */

undefined4 RtbRemoveHead(int param_1,uint param_2)

{
  if (*(uint *)(param_1 + 0x18) < param_2) {
    return 0;
  }
  *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) - param_2;
  *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_2;
  *(uint *)(param_1 + 0x1c) = param_2 + *(int *)(param_1 + 0x1c);
  return 1;
}



/* FUNCTION RtbAddTail @ 0001c104 */

int RtbAddTail(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if ((uint)(*(int *)(param_1 + 0x10) - iVar1) < param_2) {
    return 0;
  }
  *(uint *)(param_1 + 0x14) = iVar1 + param_2;
  *(uint *)(param_1 + 0x18) = param_2 + *(int *)(param_1 + 0x18);
  return iVar1;
}



/* FUNCTION RtbRemoveTail @ 0001c128 */

undefined4 RtbRemoveTail(int param_1,uint param_2)

{
  if ((uint)(*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) < param_2) {
    return 0;
  }
  *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) - param_2;
  *(uint *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) - param_2;
  return 1;
}



/* FUNCTION RtbQueueInit @ 0001c14c */

void * RtbQueueInit(void)

{
  void *__ptr;
  int iVar1;
  
  __ptr = malloc(100);
  if (__ptr != (void *)0x0) {
    iVar1 = pthread_mutex_init((pthread_mutex_t *)((int)__ptr + 0xc),(pthread_mutexattr_t *)0x0);
    if (iVar1 == 0) {
      ListInitializeHeader();
      *(undefined4 *)((int)__ptr + 8) = 0;
      return __ptr;
    }
    free(__ptr);
  }
  return (void *)0x0;
}



/* FUNCTION RtbQueueTail @ 0001c17c */

void RtbQueueTail(int param_1,undefined4 param_2)

{
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc));
  ListAddToTail(param_2,param_1);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc));
  return;
}



/* FUNCTION RtbQueueHead @ 0001c1a4 */

void RtbQueueHead(int param_1,undefined4 param_2)

{
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc));
  ListAddToHead(param_2,param_1);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc));
  return;
}



/* FUNCTION RtbInsertBefore @ 0001c1cc */

void RtbInsertBefore(int param_1,int param_2,undefined4 param_3)

{
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc));
  ListAdd(param_3,*(undefined4 *)(param_2 + 4),param_2);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc));
  return;
}



/* FUNCTION RtbNodeIsLast @ 0001c1f8 */

undefined4 RtbNodeIsLast(int param_1,int param_2)

{
  pthread_mutex_t *__mutex;
  
  __mutex = (pthread_mutex_t *)(param_1 + 0xc);
  pthread_mutex_lock(__mutex);
  if (*(int *)(param_1 + 4) == param_2) {
    pthread_mutex_unlock(__mutex);
    return 1;
  }
  pthread_mutex_unlock(__mutex);
  return 0;
}



/* FUNCTION RtbQueueNextNode @ 0001c220 */

undefined4 RtbQueueNextNode(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc));
  if (*(undefined4 **)(param_1 + 4) == param_2) {
    uVar1 = 0;
  }
  else {
    uVar1 = *param_2;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc));
  return uVar1;
}



/* FUNCTION RtbRemoveNode @ 0001c244 */

void RtbRemoveNode(int param_1,undefined4 param_2)

{
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  ListDeleteNode(param_2);
  return;
}



/* FUNCTION RtbTopQueue @ 0001c254 */

undefined4 RtbTopQueue(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  pthread_mutex_t *__mutex;
  
  __mutex = (pthread_mutex_t *)(param_1 + 3);
  pthread_mutex_lock(__mutex);
  iVar1 = RtbQueueIsEmpty(param_1);
  if (iVar1 == 0) {
    uVar2 = *param_1;
    pthread_mutex_unlock(__mutex);
    return uVar2;
  }
  pthread_mutex_unlock(__mutex);
  return 0;
}



/* FUNCTION RtbDequeueTail @ 0001c284 */

undefined4 RtbDequeueTail(int param_1)

{
  int iVar1;
  pthread_mutex_t *__mutex;
  undefined4 uVar2;
  
  __mutex = (pthread_mutex_t *)(param_1 + 0xc);
  pthread_mutex_lock(__mutex);
  iVar1 = RtbQueueIsEmpty(param_1);
  if (iVar1 == 0) {
    uVar2 = *(undefined4 *)(param_1 + 4);
    RtbRemoveNode(param_1,uVar2);
    pthread_mutex_unlock(__mutex);
    return uVar2;
  }
  pthread_mutex_unlock(__mutex);
  return 0;
}



/* FUNCTION RtbDequeueHead @ 0001c2bc */

undefined4 RtbDequeueHead(undefined4 *param_1)

{
  int iVar1;
  pthread_mutex_t *__mutex;
  undefined4 uVar2;
  
  __mutex = (pthread_mutex_t *)(param_1 + 3);
  pthread_mutex_lock(__mutex);
  iVar1 = RtbQueueIsEmpty(param_1);
  if (iVar1 == 0) {
    uVar2 = *param_1;
    RtbRemoveNode(param_1,uVar2);
    pthread_mutex_unlock(__mutex);
    return uVar2;
  }
  pthread_mutex_unlock(__mutex);
  return 0;
}



/* FUNCTION RtbGetQueueLen @ 0001c2f4 */

undefined4 RtbGetQueueLen(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



/* FUNCTION RtbEmptyQueue @ 0001c2f8 */

void RtbEmptyQueue(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 3));
  while (iVar1 = RtbQueueIsEmpty(param_1), iVar1 == 0) {
    uVar2 = *param_1;
    RtbRemoveNode(param_1,uVar2);
    RtbFree(uVar2);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 3));
  return;
}



/* FUNCTION RtbQueueFree @ 0001c330 */

void RtbQueueFree(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  RtbEmptyQueue();
  pthread_mutex_destroy((pthread_mutex_t *)((int)param_1 + 0xc));
  free(param_1);
  return;
}



/* FUNCTION RtbCheckQueueLen @ 0001c350 */

bool RtbCheckQueueLen(int param_1,uint param_2)

{
  return *(uint *)(param_1 + 8) < param_2;
}



/* FUNCTION RtbCloneBuffer @ 0001c35c */

int RtbCloneBuffer(int param_1)

{
  int iVar1;
  
  if ((param_1 == 0) || (iVar1 = RtbAllocate(*(undefined4 *)(param_1 + 0x18),0), iVar1 == 0)) {
    return 0;
  }
  if (*(void **)(param_1 + 0xc) == (void *)0x0) {
    RtbFree();
    iVar1 = 0;
  }
  else {
    memcpy(*(void **)(iVar1 + 0xc),*(void **)(param_1 + 0xc),*(size_t *)(param_1 + 0x18));
    *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(param_1 + 0x18);
  }
  return iVar1;
}



/* FUNCTION FUN_0001c3a0 @ 0001c3a0 */

void FUN_0001c3a0(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (h5_log_enable == 1) {
    uStack_c = param_2;
    uStack_8 = param_3;
    uStack_4 = param_4;
    vsnprintf(&DAT_000489a8,0x3f4,param_1,&uStack_c);
    bw_debug(stdout,&DAT_0002a52c,&DAT_000489a8);
    return;
  }
  return;
}



/* FUNCTION ms_delay @ 0001c44c */

void ms_delay(uint param_1)

{
  int *piVar1;
  int iVar2;
  timespec local_18;
  
  if (param_1 == 0) {
    return;
  }
  local_18.tv_sec = param_1 / 1000;
  local_18.tv_nsec = (param_1 % 1000) * 1000000;
  do {
    iVar2 = nanosleep(&local_18,&local_18);
    if (-1 < iVar2) {
      return;
    }
    piVar1 = __errno_location();
  } while (*piVar1 == 4);
  return;
}



/* FUNCTION skb_get_data @ 0001c498 */

undefined4 skb_get_data(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



/* FUNCTION skb_get_data_length @ 0001c49c */

undefined4 skb_get_data_length(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}



/* FUNCTION skb_alloc @ 0001c4a0 */

void skb_alloc(undefined4 param_1)

{
  RtbAllocate(param_1,0);
  return;
}



/* FUNCTION skb_free @ 0001c4a8 */

void skb_free(undefined4 *param_1)

{
  RtbFree(*param_1);
  *param_1 = 0;
  return;
}



/* FUNCTION FUN_0001c4b8 @ 0001c4b8 */

void FUN_0001c4b8(void)

{
  FUN_0001c3a0("h5_wait_ct_baundrate_ready_timeout_handler");
  if (DAT_00048ea4 == '\0') {
    FUN_0001c3a0("No Controller retransfer, baudrate of controller ready");
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00048e54);
    RtbQueueTail(DAT_00048e08,DAT_00048e2c);
    pthread_cond_signal((pthread_cond_t *)&DAT_00048e70);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048e54);
    DAT_00048e2c = 0;
  }
  else {
    bw_debug(stdout,"h5_wait_controller_baudrate_ready_timeout_handler H5 is cleanuping, EXIT here!"
            );
    if (DAT_00048e2c != 0) {
      skb_free(&DAT_00048e2c);
      return;
    }
  }
  return;
}



/* FUNCTION skb_put @ 0001c53c */

void skb_put(void)

{
  RtbAddTail();
  return;
}



/* FUNCTION FUN_0001c540 @ 0001c540 */

void FUN_0001c540(undefined4 param_1,uint param_2)

{
  undefined2 *puVar1;
  undefined1 *puVar2;
  
  if (param_2 == 0xc0) {
    puVar1 = (undefined2 *)skb_put(param_1,2);
    if (puVar1 != (undefined2 *)0x0) {
      *puVar1 = 0xdcdb;
      return;
    }
  }
  else {
    if (param_2 < 0xc1) {
      if (param_2 == 0x11) {
        if (DAT_00048df9 != '\0') {
          puVar1 = (undefined2 *)skb_put(param_1,2);
          if (puVar1 == (undefined2 *)0x0) {
            return;
          }
          *puVar1 = 0xdedb;
          return;
        }
      }
      else if ((param_2 == 0x13) && (DAT_00048df9 != '\0')) {
        puVar1 = (undefined2 *)skb_put(param_1,2);
        if (puVar1 == (undefined2 *)0x0) {
          return;
        }
        *puVar1 = 0xdfdb;
        return;
      }
    }
    else if (param_2 == 0xdb) {
      puVar1 = (undefined2 *)skb_put(param_1,2);
      if (puVar1 == (undefined2 *)0x0) {
        return;
      }
      *puVar1 = 0xdddb;
      return;
    }
    puVar2 = (undefined1 *)skb_put(param_1,1);
    if (puVar2 != (undefined1 *)0x0) {
      *puVar2 = (char)param_2;
      return;
    }
  }
  return;
}



/* FUNCTION FUN_0001c5cc @ 0001c5cc */

int FUN_0001c5cc(int param_1,uint param_2,uint param_3,int param_4)

{
  undefined1 uVar1;
  bool bVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  byte *pbVar8;
  byte bVar9;
  byte *pbVar10;
  byte local_2c [4];
  byte abStack_28 [4];
  
  if (param_4 == 0) {
    uVar6 = 1;
  }
  else {
    uVar6 = 0x61;
  }
  switch(param_3) {
  case 0:
  case 3:
  case 0xe:
  case 0xf:
    bVar2 = false;
    h5_snoop_capture(DAT_00048e0c & 7,param_3 & 0xff,param_1,uVar6);
    break;
  case 1:
  case 2:
  case 4:
    bVar2 = true;
    h5_snoop_capture((DAT_00048e10 & 7) << 4 | DAT_00048e0c & 7,param_3 & 0xff,param_1,uVar6);
    break;
  default:
    bw_debug(stdout,"Unknown packet type");
    return 0;
  }
  iVar3 = skb_alloc((param_2 + 7) * 2);
  if (iVar3 == 0) {
    FUN_0001c3a0("nskb is NULL");
  }
  else {
    puVar4 = (undefined1 *)skb_put(iVar3,1);
    if (puVar4 != (undefined1 *)0x0) {
      *puVar4 = 0xc0;
    }
    DAT_00048e0f = 0;
    bVar9 = DAT_00048e0c << 3;
    local_2c[0] = bVar9;
    FUN_0001c3a0("We request packet no(%u) to card");
    FUN_0001c3a0("Sending packet with seqno %u and wait %u",DAT_00048e10,DAT_00048e0c);
    if (bVar2) {
      bVar9 = DAT_00048e10 ^ 0x80 | bVar9;
      DAT_00048e10 = DAT_00048e10 + 1 & 7;
      local_2c[0] = bVar9;
    }
    if (DAT_00048e0e != '\0') {
      bVar9 = bVar9 | 0x40;
      local_2c[0] = bVar9;
    }
    local_2c[1] = (byte)param_3 | (byte)(param_2 << 4);
    local_2c[2] = (byte)((param_2 & 0xfff) >> 4);
    uVar7 = 0xffff;
    local_2c[3] = ~(local_2c[1] + local_2c[2] + bVar9);
    pbVar10 = local_2c;
    do {
      pbVar8 = pbVar10 + 1;
      bVar9 = *pbVar10;
      FUN_0001c540(iVar3,(uint)bVar9);
      if (DAT_00048e0e != '\0') {
        uVar7 = (uint)*(ushort *)(&DAT_0002b250 + ((uVar7 ^ bVar9) & 0xf) * 2) ^ uVar7 >> 4;
        uVar7 = (uint)*(ushort *)(&DAT_0002b250 + ((uVar7 ^ bVar9 >> 4) & 0xf) * 2) ^ uVar7 >> 4;
      }
      pbVar10 = pbVar8;
    } while (pbVar8 != abStack_28);
    if (0 < (int)param_2) {
      pbVar10 = (byte *)(param_1 + -1);
      do {
        pbVar10 = pbVar10 + 1;
        bVar9 = *pbVar10;
        if (bVar9 == 0xc0) {
          puVar5 = (undefined2 *)skb_put(iVar3,2);
          if (puVar5 != (undefined2 *)0x0) {
            *puVar5 = 0xdcdb;
          }
        }
        else if (bVar9 < 0xc1) {
          if (bVar9 == 0x11) {
            if (DAT_00048df9 == '\0') {
LAB_0001c7fa:
              pbVar8 = (byte *)skb_put(iVar3,1);
              if (pbVar8 != (byte *)0x0) {
                *pbVar8 = bVar9;
              }
            }
            else {
              puVar5 = (undefined2 *)skb_put(iVar3,2);
              if (puVar5 != (undefined2 *)0x0) {
                *puVar5 = 0xdedb;
              }
            }
          }
          else {
            if ((bVar9 != 0x13) || (DAT_00048df9 == '\0')) goto LAB_0001c7fa;
            puVar5 = (undefined2 *)skb_put(iVar3,2);
            if (puVar5 != (undefined2 *)0x0) {
              *puVar5 = 0xdfdb;
            }
          }
        }
        else {
          if (bVar9 != 0xdb) goto LAB_0001c7fa;
          puVar5 = (undefined2 *)skb_put(iVar3,2);
          if (puVar5 != (undefined2 *)0x0) {
            *puVar5 = 0xdddb;
          }
        }
        if (DAT_00048e0e != '\0') {
          uVar7 = (uint)*(ushort *)(&DAT_0002b250 + ((uVar7 ^ *pbVar10) & 0xf) * 2) ^ uVar7 >> 4;
          uVar7 = uVar7 >> 4 ^
                  (uint)*(ushort *)(&DAT_0002b250 + ((uVar7 ^ *pbVar10 >> 4) & 0xf) * 2);
        }
      } while (pbVar10 != (byte *)((param_2 - 1) + param_1));
    }
    if (DAT_00048e0e != '\0') {
      uVar1 = byte_rev_table[uVar7 >> 8];
      FUN_0001c540(iVar3,byte_rev_table[uVar7 & 0xff]);
      FUN_0001c540(iVar3,uVar1);
    }
    puVar4 = (undefined1 *)skb_put(iVar3,1);
    if (puVar4 != (undefined1 *)0x0) {
      *puVar4 = 0xc0;
      return iVar3;
    }
  }
  return iVar3;
}



/* FUNCTION skb_trim @ 0001c8ac */

undefined4 skb_trim(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = skb_get_data_length();
  uVar2 = iVar1 - param_2;
  if ((uint)(*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) < uVar2) {
    return 0;
  }
  *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) - uVar2;
  *(uint *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) - uVar2;
  return 1;
}



/* FUNCTION skb_get_pkt_type @ 0001c8c4 */

undefined1 skb_get_pkt_type(int param_1)

{
  return *(undefined1 *)(param_1 + 0x28);
}



/* FUNCTION skb_get_pkt_flag @ 0001c998 */

undefined1 skb_get_pkt_flag(int param_1)

{
  return *(undefined1 *)(param_1 + 0x21);
}



/* FUNCTION skb_set_pkt_type @ 0001c9a0 */

void skb_set_pkt_type(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x28) = param_2;
  return;
}



/* FUNCTION skb_pull @ 0001c9a8 */

void skb_pull(void)

{
  RtbRemoveHead();
  return;
}



/* FUNCTION hci_h5_int_read_data @ 0001c9ac */

uint hci_h5_int_read_data(void *param_1,uint param_2)

{
  int iVar1;
  void *__src;
  uint __n;
  
  FUN_0001c3a0("hci_h5_int_read_data need_size = %d");
  iVar1 = DAT_00048e28;
  if (DAT_00048e28 == 0) {
    bw_debug(stdout,"hci_h5_int_read_data, there is no data to read for this packet!");
    return 0;
  }
  __src = (void *)skb_get_data(DAT_00048e28);
  __n = skb_get_data_length(iVar1);
  FUN_0001c3a0("hci_h5_int_read_data length = %d, need_size = %d",__n,param_2);
  if (param_2 < __n) {
    memcpy(param_1,__src,param_2);
    skb_pull(DAT_00048e28,param_2);
    return param_2;
  }
  memcpy(param_1,__src,__n);
  skb_free(&DAT_00048e28);
  DAT_00048e28 = 0;
  return __n;
}



/* FUNCTION skb_alloc_and_init @ 0001ca50 */

int skb_alloc_and_init(undefined4 param_1,void *param_2,size_t param_3)

{
  int iVar1;
  void *__dest;
  
  iVar1 = skb_alloc(param_3);
  if (iVar1 != 0) {
    __dest = (void *)skb_put(iVar1,param_3);
    if (__dest != (void *)0x0) {
      memcpy(__dest,param_2,param_3);
    }
    skb_set_pkt_type(iVar1,param_1);
  }
  return iVar1;
}



/* FUNCTION h5_enqueue @ 0001ca80 */

undefined4 h5_enqueue(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 local_c [2];
  
  local_c[0] = param_1;
  uVar1 = skb_get_data_length();
  if (0xfff < uVar1) {
    bw_debug(stdout,"skb len > 0xFFF");
    skb_free(local_c);
    return 0;
  }
  uVar2 = skb_get_pkt_type(local_c[0]);
  switch(uVar2) {
  case 0:
  case 3:
  case 0xe:
  case 0xf:
    RtbQueueTail(DAT_00048e04,local_c[0]);
    return 0;
  case 1:
  case 2:
    RtbQueueTail(DAT_00048e00,local_c[0]);
    return 0;
  default:
    skb_free(local_c);
    return 0;
  }
}



/* FUNCTION hci_h5_send_acl_data @ 0001cb1c */

undefined4
hci_h5_send_acl_data(undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = skb_alloc_and_init(param_1);
  if (iVar1 == 0) {
    bw_debug(stdout,"hci_h5_send_acl_data, alloc skb buffer fail!");
    return 0xffff;
  }
  h5_enqueue();
  iVar1 = eventfd_write(DAT_00048eac,1);
  if (iVar1 == -1) {
    bw_debug(stdout,"%s unable to write for trans event fd.","h5_wake_up",&stdout,param_4);
  }
  return param_3;
}



/* FUNCTION hci_h5_send_sco_data @ 0001cb8c */

undefined4
hci_h5_send_sco_data(undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = skb_alloc_and_init(param_1);
  if (iVar1 == 0) {
    bw_debug(stdout,"send sco data skb_alloc_and_init fail!");
    return 0xffff;
  }
  h5_enqueue();
  iVar1 = eventfd_write(DAT_00048eac,1);
  if (iVar1 == -1) {
    bw_debug(stdout,"%s unable to write for trans event fd.","h5_wake_up",&stdout,param_4);
  }
  return param_3;
}



/* FUNCTION isRtkInternalCommand @ 0001cbfc */

bool isRtkInternalCommand(int param_1)

{
  if (param_1 == 0xfc6d || param_1 == 0xfc17) {
    return true;
  }
  return param_1 == 0xfc20 || param_1 == 0xfc61;
}



/* FUNCTION h5_retransfer_signal_event @ 0001cc28 */

void h5_retransfer_signal_event(void)

{
  int iVar1;
  
  iVar1 = eventfd_write(DAT_00048eb0,1);
  if (iVar1 == -1) {
    bw_debug(stdout,"%s unable to write for retrans event fd.","h5_retransfer_signal_event");
    return;
  }
  return;
}



/* FUNCTION OsFreeTimer @ 0001ccb8 */

int OsFreeTimer(timer_t param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = timer_delete(param_1);
  uVar1 = stdout;
  if (iVar2 == 0) {
    return 0;
  }
  piVar3 = __errno_location();
  bw_debug(uVar1,"timer_delete fail with errno(%d)",*piVar3);
  return iVar2;
}



/* FUNCTION h5_alloc_data_retrans_timer @ 0001ccf0 */

undefined4 h5_alloc_data_retrans_timer(void)

{
  int iVar1;
  timer_t local_54;
  sigval_t local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined *local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_4c = 0;
  uStack_48 = 2;
  local_44 = &DAT_0001cc71;
  local_1c = 0;
  local_3c = 0;
  local_34 = 0;
  local_2c = 0;
  local_24 = 0;
  uStack_18 = 0;
  local_50.sival_int = (int)&local_54;
  uStack_30 = uStack_38;
  uStack_28 = uStack_38;
  uStack_20 = uStack_38;
  uStack_14 = uStack_38;
  bw_debug(stdout,"OsAllocateTimer hci_h5 sigev.sigev_notify_thread_id = syscall(__NR_gettid)!");
  iVar1 = timer_create(0,(sigevent *)&local_50,&local_54);
  if (iVar1 != 0) {
    bw_debug(stdout,"timer_create error!");
    local_54 = (timer_t)0xffffffff;
  }
  DAT_00048e30 = local_54;
  return 0;
}



/* FUNCTION h5_free_data_retrans_timer @ 0001cd7c */

void h5_free_data_retrans_timer(void)

{
  (*(code *)&LAB_0001611c)(DAT_00048e30);
  return;
}



/* FUNCTION h5_start_data_retrans_timer @ 0001cd8c */

undefined4 h5_start_data_retrans_timer(void)

{
  int iVar1;
  undefined4 uVar2;
  itimerspec local_18;
  
  if (h5_init_datatrans_flag == 0) {
    local_18.it_interval.tv_sec = 0;
    local_18.it_interval.tv_nsec = 0;
    local_18.it_value.tv_sec = 0;
    local_18.it_value.tv_nsec = 100000000;
    iVar1 = timer_settime(DAT_00048e30,0,&local_18,(itimerspec *)0x0);
    uVar2 = 0;
    if (iVar1 != 0) {
      bw_debug(stdout,"time_settime error!");
      uVar2 = 0xffffffff;
    }
  }
  else {
    local_18.it_interval.tv_sec = 0;
    local_18.it_interval.tv_nsec = 0;
    local_18.it_value.tv_sec = 0;
    local_18.it_value.tv_nsec = 20000000;
    iVar1 = timer_settime(DAT_00048e30,0,&local_18,(itimerspec *)0x0);
    uVar2 = 0;
    if (iVar1 != 0) {
      bw_debug(stdout,"time_settime error!");
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}



/* FUNCTION FUN_0001ce44 @ 0001ce44 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0001ce44(void)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  int *piVar9;
  char *pcVar10;
  uint uVar11;
  int iVar12;
  byte *pbVar14;
  byte *pbVar13;
  byte bVar15;
  epoll_event *peVar16;
  int local_4a0;
  int local_49c;
  undefined8 local_498;
  undefined8 local_490;
  epoll_event aeStack_428 [64];
  
  memset(aeStack_428,0,0x400);
  prctl(0xf,"data_transfer_thread",0,0,0);
joined_r0x0001ce80:
  do {
    if (DAT_00048ec0 == '\0') {
LAB_0001d1c6:
      iVar3 = epoll_ctl(DAT_00048ea8,2,DAT_00048eac,(epoll_event *)0x0);
      uVar4 = stdout;
      if (iVar3 == -1) {
        iVar3 = DAT_00048eac;
        piVar9 = __errno_location();
        pcVar10 = strerror(*piVar9);
        bw_debug(uVar4,"%s unable to unregister fd %d from epoll set: %s","data_transfer_thread",
                 iVar3,pcVar10);
      }
      iVar12 = epoll_ctl(DAT_00048ea8,2,DAT_00048eb0,(epoll_event *)0x0);
      uVar4 = stdout;
      iVar3 = DAT_00048eb0;
      if (iVar12 == -1) {
        piVar9 = __errno_location();
        pcVar10 = strerror(*piVar9);
        bw_debug(uVar4,"%s unable to unregister fd %d from epoll set: %s","data_transfer_thread",
                 iVar3,pcVar10);
      }
      close(DAT_00048ea8);
      close(DAT_00048eac);
      close(DAT_00048eb0);
      DAT_00048eb0 = -1;
      _DAT_00048ea8 = 0xff;
                    /* WARNING: Subroutine does not return */
      pthread_exit((void *)0x0);
    }
    do {
      iVar3 = epoll_wait(DAT_00048ea8,aeStack_428,0x40,-1);
      if (iVar3 != -1) {
        if (DAT_00048ec0 == '\0') goto LAB_0001d1c6;
        if (iVar3 < 1) goto joined_r0x0001ce80;
        peVar16 = aeStack_428;
        goto LAB_0001cf24;
      }
      piVar9 = __errno_location();
      uVar4 = stdout;
    } while ((*piVar9 == 4) && (DAT_00048ec0 != '\0'));
    if (DAT_00048ec0 == '\0') goto LAB_0001d1c6;
    pcVar10 = strerror(*piVar9);
    bw_debug(uVar4,"%s error in epoll_wait: %s","data_transfer_thread",pcVar10);
  } while( true );
LAB_0001cf24:
  iVar12 = (peVar16->data).fd;
  if (iVar12 == DAT_00048eac) {
    eventfd_read(iVar12,&local_490);
    local_4a0 = 0;
    do {
      local_49c = 0;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_00048ec4);
      local_49c = RtbDequeueHead(DAT_00048e04);
      if (local_49c == 0) {
LAB_0001d09c:
        iVar12 = RtbGetQueueLen(DAT_00048dfc);
        if ((iVar12 < (int)(uint)DAT_00048df8) &&
           (local_49c = RtbDequeueHead(DAT_00048e00), local_49c != 0)) {
          uVar4 = skb_get_data();
          uVar5 = skb_get_data_length(local_49c);
          uVar6 = skb_get_pkt_type(local_49c);
          uVar7 = skb_get_pkt_flag(local_49c);
          iVar12 = FUN_0001c5cc(uVar4,uVar5,uVar6,uVar7);
          if (iVar12 != 0) {
            RtbQueueTail(DAT_00048dfc);
            h5_start_data_retrans_timer();
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048ec4);
            goto LAB_0001d012;
          }
          RtbQueueHead(DAT_00048e00,local_49c);
        }
        if (DAT_00048e0f == '\0') {
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048ec4);
          goto joined_r0x0001d1b4;
        }
        h5_snoop_capture(DAT_00048e0c & 7,0,0,1);
        iVar12 = skb_alloc(0xe);
        if (iVar12 == 0) goto LAB_0001d316;
        puVar8 = (undefined1 *)skb_put(iVar12,1);
        if (puVar8 != (undefined1 *)0x0) {
          *puVar8 = 0xc0;
        }
        DAT_00048e0f = '\0';
        bVar15 = DAT_00048e0c << 3;
        local_498._0_1_ = bVar15;
        FUN_0001c3a0("We request packet no(%u) to card");
        FUN_0001c3a0("Sending packet with seqno %u and wait %u",DAT_00048e10,DAT_00048e0c);
        if (DAT_00048e0e != '\0') {
          bVar15 = bVar15 | 0x40;
          local_498._0_1_ = bVar15;
        }
        local_498._3_1_ = ~bVar15;
        uVar11 = 0xffff;
        local_498._1_1_ = 0;
        local_498._2_1_ = 0;
        pbVar14 = (byte *)&local_498;
        do {
          pbVar13 = pbVar14 + 1;
          bVar15 = *pbVar14;
          FUN_0001c540(iVar12,(uint)bVar15);
          if (DAT_00048e0e != '\0') {
            uVar11 = (uint)*(ushort *)(&DAT_0002b250 + ((uVar11 ^ bVar15) & 0xf) * 2) ^ uVar11 >> 4;
            uVar11 = (uint)*(ushort *)(&DAT_0002b250 + ((uVar11 ^ bVar15 >> 4) & 0xf) * 2) ^
                     uVar11 >> 4;
          }
          pbVar14 = pbVar13;
        } while (pbVar13 != (byte *)((int)&local_498 + 4));
        if (DAT_00048e0e != '\0') {
          uVar1 = byte_rev_table[uVar11 >> 8];
          FUN_0001c540(iVar12,byte_rev_table[uVar11 & 0xff]);
          FUN_0001c540(iVar12,uVar1);
        }
        puVar8 = (undefined1 *)skb_put(iVar12,1);
        if (puVar8 != (undefined1 *)0x0) {
          *puVar8 = 0xc0;
        }
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048ec4);
      }
      else {
        uVar4 = skb_get_data();
        uVar5 = skb_get_data_length(local_49c);
        uVar6 = skb_get_pkt_type(local_49c);
        uVar7 = skb_get_pkt_flag(local_49c);
        iVar12 = FUN_0001c5cc(uVar4,uVar5,uVar6,uVar7);
        if (iVar12 == 0) {
          RtbQueueHead(DAT_00048e04,local_49c);
          goto LAB_0001d09c;
        }
        skb_free(&local_49c);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048ec4);
      }
LAB_0001d012:
      local_4a0 = iVar12;
      uVar4 = skb_get_data(iVar12);
      uVar2 = skb_get_data_length(local_4a0);
      uVar4 = (*(code *)*DAT_00048ebc)(5,uVar4,uVar2);
      FUN_0001c3a0("bytes_sent(%d)",uVar4);
      skb_free(&local_4a0);
    } while( true );
  }
  if (iVar12 == DAT_00048eb0) {
    eventfd_read(iVar12,&local_498);
    if (h5_init_datatrans_flag == 0) {
      uVar11 = 0x28;
    }
    else {
      uVar11 = 200;
    }
    if (DAT_00048e44 < uVar11) {
      pthread_mutex_lock((pthread_mutex_t *)&DAT_00048ec4);
      while (iVar12 = RtbDequeueTail(DAT_00048dfc), iVar12 != 0) {
        DAT_00048e10 = DAT_00048e10 - 1 & 7;
        *(undefined1 *)(iVar12 + 0x21) = 1;
        RtbQueueHead(DAT_00048e00,iVar12);
      }
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048ec4);
      DAT_00048e44 = DAT_00048e44 + 1;
      iVar12 = eventfd_write(DAT_00048eac,1);
      if (iVar12 == -1) {
        bw_debug(stdout,"%s unable to write for trans event fd.","h5_wake_up");
      }
    }
    else {
      pcVar10 = memset((undefined1 *)((int)&local_490 + 4),0,0x60);
      local_490._0_4_ = 0x11c5704;
      strncpy(pcVar10,"host stack: h5 send error\n",0x60);
      userial_recv_rawdata_hook(&local_490,0x1f);
      local_490._0_4_ = 0xfb011004;
      userial_recv_rawdata_hook(&local_490,4);
    }
  }
  else {
    bw_debug(stdout,"%s unknown fd : %d","data_transfer_thread");
  }
  goto joined_r0x0001d1b4;
LAB_0001d316:
  FUN_0001c3a0("nskb is NULL");
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048ec4);
joined_r0x0001d1b4:
  peVar16 = peVar16 + 1;
  if (aeStack_428 + iVar3 == peVar16) goto joined_r0x0001ce80;
  goto LAB_0001cf24;
}



/* FUNCTION h5_stop_data_retrans_timer @ 0001d41c */

undefined4 h5_stop_data_retrans_timer(void)

{
  int iVar1;
  undefined4 uVar2;
  itimerspec local_18;
  
  local_18.it_interval.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_18.it_value.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_18.it_value.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_18.it_interval.tv_sec = 0;
  iVar1 = timer_settime(DAT_00048e30,0,&local_18,(itimerspec *)0x0);
  uVar2 = 0;
  if (iVar1 != 0) {
    bw_debug(stdout,"time_settime error!");
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* FUNCTION h5_alloc_sync_retrans_timer @ 0001d468 */

undefined4 h5_alloc_sync_retrans_timer(void)

{
  int iVar1;
  timer_t local_54;
  sigval_t local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  code *local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_4c = 0;
  uStack_48 = 2;
  local_44 = FUN_0001d5b4 + 1;
  local_1c = 0;
  local_3c = 0;
  local_34 = 0;
  local_2c = 0;
  local_24 = 0;
  uStack_18 = 0;
  local_50.sival_int = (int)&local_54;
  uStack_30 = uStack_38;
  uStack_28 = uStack_38;
  uStack_20 = uStack_38;
  uStack_14 = uStack_38;
  bw_debug(stdout,"OsAllocateTimer hci_h5 sigev.sigev_notify_thread_id = syscall(__NR_gettid)!");
  iVar1 = timer_create(0,(sigevent *)&local_50,&local_54);
  if (iVar1 != 0) {
    bw_debug(stdout,"timer_create error!");
    local_54 = (timer_t)0xffffffff;
  }
  DAT_00048e34 = local_54;
  return 0;
}



/* FUNCTION h5_free_sync_retrans_timer @ 0001d4f4 */

void h5_free_sync_retrans_timer(void)

{
  (*(code *)&LAB_0001611c)(DAT_00048e34);
  return;
}



/* FUNCTION h5_start_sync_retrans_timer @ 0001d504 */

undefined4 h5_start_sync_retrans_timer(void)

{
  int iVar1;
  undefined4 uVar2;
  itimerspec local_18;
  
  local_18.it_interval.tv_sec = 0;
  local_18.it_interval.tv_nsec = 10000000;
  local_18.it_value.tv_sec = 0;
  local_18.it_value.tv_nsec = 10000000;
  iVar1 = timer_settime(DAT_00048e34,0,&local_18,(itimerspec *)0x0);
  uVar2 = 0;
  if (iVar1 != 0) {
    bw_debug(stdout,"time_settime error!");
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* FUNCTION h5_stop_sync_retrans_timer @ 0001d568 */

undefined4 h5_stop_sync_retrans_timer(void)

{
  int iVar1;
  undefined4 uVar2;
  itimerspec local_18;
  
  local_18.it_interval.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_18.it_value.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_18.it_value.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_18.it_interval.tv_sec = 0;
  iVar1 = timer_settime(DAT_00048e34,0,&local_18,(itimerspec *)0x0);
  uVar2 = 0;
  if (iVar1 != 0) {
    bw_debug(stdout,"time_settime error!");
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* FUNCTION FUN_0001d5b4 @ 0001d5b4 */

void FUN_0001d5b4(void)

{
  int iVar1;
  undefined4 local_18;
  undefined2 local_14;
  
  FUN_0001c3a0("h5_sync_retrans_timeout_handler");
  if (DAT_00048ea4 != '\0') {
    bw_debug(stdout,"h5_sync_retrans_timeout_handler H5 is cleanuping, EXIT here!");
    return;
  }
  if (DAT_00048e48 < 0x15e) {
    local_18 = CONCAT22(local_18._2_2_,0x7e01);
    iVar1 = skb_alloc_and_init(0xf,&local_18,2);
    if (iVar1 == 0) {
      bw_debug(stdout,"skb_alloc_and_init fail!");
    }
    else {
      FUN_0001c3a0("H5: --->>>send sync req");
      h5_enqueue(iVar1);
      iVar1 = eventfd_write(DAT_00048eac,1);
      if (iVar1 == -1) {
        bw_debug(stdout,"%s unable to write for trans event fd.","h5_wake_up");
      }
    }
    DAT_00048e48 = DAT_00048e48 + 1;
    return;
  }
  if (DAT_00048e20 == 0) {
    FUN_0001c3a0("rtk_notify_hw_h5_init_result %d",3);
    local_18 = 0xee03040e;
    local_14 = 0x3fc;
    iVar1 = skb_alloc_and_init(4,&local_18,6);
    if (iVar1 == 0) {
      bw_debug(stdout,"%s, rx_skb alloc fail!","rtk_notify_hw_h5_init_result");
    }
    else {
      pthread_mutex_lock((pthread_mutex_t *)&DAT_00048e54);
      RtbQueueTail(DAT_00048e08,iVar1);
      pthread_cond_signal((pthread_cond_t *)&DAT_00048e70);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048e54);
    }
  }
  h5_stop_sync_retrans_timer();
  return;
}



/* FUNCTION h5_alloc_conf_retrans_timer @ 0001d700 */

undefined4 h5_alloc_conf_retrans_timer(void)

{
  int iVar1;
  timer_t local_54;
  sigval_t local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  code *local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_4c = 0;
  uStack_48 = 2;
  local_44 = FUN_0001de8c + 1;
  local_1c = 0;
  local_3c = 0;
  local_34 = 0;
  local_2c = 0;
  local_24 = 0;
  uStack_18 = 0;
  local_50.sival_int = (int)&local_54;
  uStack_30 = uStack_38;
  uStack_28 = uStack_38;
  uStack_20 = uStack_38;
  uStack_14 = uStack_38;
  bw_debug(stdout,"OsAllocateTimer hci_h5 sigev.sigev_notify_thread_id = syscall(__NR_gettid)!");
  iVar1 = timer_create(0,(sigevent *)&local_50,&local_54);
  if (iVar1 != 0) {
    bw_debug(stdout,"timer_create error!");
    local_54 = (timer_t)0xffffffff;
  }
  DAT_00048e38 = local_54;
  return 0;
}



/* FUNCTION h5_free_conf_retrans_timer @ 0001d78c */

void h5_free_conf_retrans_timer(void)

{
  (*(code *)&LAB_0001611c)(DAT_00048e38);
  return;
}



/* FUNCTION h5_start_conf_retrans_timer @ 0001d79c */

undefined4 h5_start_conf_retrans_timer(void)

{
  int iVar1;
  undefined4 uVar2;
  itimerspec local_18;
  
  local_18.it_interval.tv_sec = 0;
  local_18.it_interval.tv_nsec = 20000000;
  local_18.it_value.tv_sec = 0;
  local_18.it_value.tv_nsec = 20000000;
  iVar1 = timer_settime(DAT_00048e38,0,&local_18,(itimerspec *)0x0);
  uVar2 = 0;
  if (iVar1 != 0) {
    bw_debug(stdout,"time_settime error!");
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* FUNCTION h5_stop_conf_retrans_timer @ 0001d800 */

undefined4 h5_stop_conf_retrans_timer(void)

{
  int iVar1;
  undefined4 uVar2;
  itimerspec local_18;
  
  local_18.it_interval.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_18.it_value.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_18.it_value.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_18.it_interval.tv_sec = 0;
  iVar1 = timer_settime(DAT_00048e38,0,&local_18,(itimerspec *)0x0);
  uVar2 = 0;
  if (iVar1 != 0) {
    bw_debug(stdout,"time_settime error!");
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* FUNCTION h5_process_ctl_pkts @ 0001d84c */

void h5_process_ctl_pkts(void)

{
  byte bVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  undefined4 local_7c;
  undefined2 local_78 [48];
  
  uVar2 = DAT_00048e24;
  if (DAT_00048e20 == 0) {
    pcVar3 = (char *)skb_get_data(DAT_00048e24);
    if ((*pcVar3 == '\x01') && (pcVar3[1] == '~')) {
      FUN_0001c3a0("H5: <<<---recv sync req");
      local_7c = CONCAT22(local_7c._2_2_,0x7d02);
      iVar4 = skb_alloc_and_init(0xf,&local_7c,2);
      if (iVar4 == 0) {
        bw_debug(stdout,"skb_alloc_and_init fail!");
        return;
      }
      FUN_0001c3a0("H5: --->>>send sync resp");
      h5_enqueue(iVar4);
      iVar4 = eventfd_write(DAT_00048eac,1);
      if (iVar4 == -1) {
        bw_debug(stdout,"%s unable to write for trans event fd.","h5_wake_up");
        return;
      }
      return;
    }
    pcVar3 = (char *)skb_get_data(uVar2);
    if ((*pcVar3 == '\x02') && (pcVar3[1] == '}')) {
      FUN_0001c3a0("H5: <<<---recv sync resp");
      h5_stop_sync_retrans_timer();
      DAT_00048e48 = 0;
      DAT_00048e20 = 1;
      local_7c = CONCAT13(local_7c._3_1_,0x14fc03);
      iVar4 = skb_alloc_and_init(0xf,&local_7c,3);
      if (iVar4 == 0) {
        bw_debug(stdout,"skb_alloc_and_init fail!");
      }
      else {
        FUN_0001c3a0("H5: --->>>send conf req");
        h5_enqueue(iVar4);
        iVar4 = eventfd_write(DAT_00048eac,1);
        if (iVar4 == -1) {
          bw_debug(stdout,"%s unable to write for trans event fd.","h5_wake_up");
        }
      }
      h5_start_conf_retrans_timer();
    }
  }
  else if (DAT_00048e20 == 1) {
    pcVar3 = (char *)skb_get_data(DAT_00048e24);
    if ((*pcVar3 == '\x01') && (pcVar3[1] == '~')) {
      FUN_0001c3a0("H5: <<<---recv sync req in H5_INITIALIZED");
      local_7c = CONCAT22(local_7c._2_2_,0x7d02);
      iVar4 = skb_alloc_and_init(0xf,&local_7c,2);
      if (iVar4 == 0) {
        bw_debug(stdout,"skb_alloc_and_init fail!");
        return;
      }
      FUN_0001c3a0("H5: --->>>send sync resp");
      h5_enqueue(iVar4);
      iVar4 = eventfd_write(DAT_00048eac,1);
      if (iVar4 == -1) {
        bw_debug(stdout,"%s unable to write for trans event fd.","h5_wake_up");
        return;
      }
      return;
    }
    pcVar3 = (char *)skb_get_data(uVar2);
    if ((*pcVar3 == '\x03') && (pcVar3[1] == -4)) {
      FUN_0001c3a0("H5: <<<---recv conf req");
      local_7c = CONCAT22(local_7c._2_2_,0x7b04);
      iVar4 = skb_alloc_and_init(0xf,&local_7c,2);
      if (iVar4 == 0) {
        bw_debug(stdout,"skb_alloc_and_init fail!");
        return;
      }
      FUN_0001c3a0("H5: --->>>send conf resp");
      h5_enqueue(iVar4);
      iVar4 = eventfd_write(DAT_00048eac,1);
      if (iVar4 == -1) {
        bw_debug(stdout,"%s unable to write for trans event fd.","h5_wake_up");
        return;
      }
      return;
    }
    pcVar3 = (char *)skb_get_data(uVar2);
    if ((*pcVar3 == '\x04') && (pcVar3[1] == '{')) {
      FUN_0001c3a0("H5: <<<---recv conf resp");
      h5_stop_conf_retrans_timer();
      DAT_00048e4c = 0;
      DAT_00048e20 = 2;
      iVar4 = skb_get_data(uVar2);
      bVar1 = *(byte *)(iVar4 + 2);
      DAT_00048df8 = bVar1 & 7;
      DAT_00048dfa = (char)((bVar1 & 0x1f) >> 4);
      DAT_00048df9 = (undefined1)((bVar1 & 0xf) >> 3);
      FUN_0001c3a0("rtk_h5.sliding_window_size(%d), oof_flow_control(%d), dic_type(%d)");
      if (DAT_00048dfa != '\0') {
        DAT_00048e0e = 1;
      }
      FUN_0001c3a0("rtk_notify_hw_h5_init_result %d",0);
      local_7c = 0xee03040e;
      local_78[0] = 0xfc;
      iVar4 = skb_alloc_and_init(4,&local_7c,6);
      if (iVar4 == 0) {
        bw_debug(stdout,"%s, rx_skb alloc fail!","rtk_notify_hw_h5_init_result");
        return;
      }
      pthread_mutex_lock((pthread_mutex_t *)&DAT_00048e54);
      RtbQueueTail(DAT_00048e08,iVar4);
      pthread_cond_signal((pthread_cond_t *)&DAT_00048e70);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048e54);
      return;
    }
    FUN_0001c3a0("H5_INITIALIZED receive event, ingnore");
  }
  else if (DAT_00048e20 == 2) {
    pcVar3 = (char *)skb_get_data(DAT_00048e24);
    if ((*pcVar3 == '\x01') && (pcVar3[1] == '~')) {
      FUN_0001c3a0("H5: <<<---recv sync req in H5_ACTIVE");
      pcVar3 = memset(local_78,0,0x60);
      local_7c = 0x11c5704;
      strncpy(pcVar3,"host stack: h5 send error\n",0x60);
      userial_recv_rawdata_hook(&local_7c,0x1f);
      local_7c = 0xfb011004;
      userial_recv_rawdata_hook(&local_7c,4);
      local_7c = CONCAT22(local_7c._2_2_,0x7d02);
      iVar4 = skb_alloc_and_init(0xf,&local_7c,2);
      if (iVar4 == 0) {
        bw_debug(stdout,"skb_alloc_and_init fail!");
      }
      else {
        FUN_0001c3a0("H5: --->>>send sync resp");
        h5_enqueue(iVar4);
        iVar4 = eventfd_write(DAT_00048eac,1);
        if (iVar4 == -1) {
          bw_debug(stdout,"%s unable to write for trans event fd.","h5_wake_up");
        }
      }
      FUN_0001c3a0("H5 : H5_ACTIVE transit to H5_UNINITIALIZED");
      DAT_00048e20 = 0;
      local_7c = CONCAT22(local_7c._2_2_,0x7e01);
      iVar4 = skb_alloc_and_init(0xf,&local_7c,2);
      if (iVar4 == 0) {
        bw_debug(stdout,"skb_alloc_and_init fail!");
      }
      else {
        FUN_0001c3a0("H5: --->>>send sync req");
        h5_enqueue(iVar4);
        iVar4 = eventfd_write(DAT_00048eac,1);
        if (iVar4 == -1) {
          bw_debug(stdout,"%s unable to write for trans event fd.","h5_wake_up");
        }
      }
      h5_start_sync_retrans_timer();
      return;
    }
    pcVar3 = (char *)skb_get_data(uVar2);
    if ((*pcVar3 == '\x03') && (pcVar3[1] == -4)) {
      FUN_0001c3a0("H5: <<<---recv conf req in H5_ACTIVE");
      local_7c = CONCAT22(local_7c._2_2_,0x7b04);
      iVar4 = skb_alloc_and_init(0xf,&local_7c,2);
      if (iVar4 == 0) {
        bw_debug(stdout,"skb_alloc_and_init fail!");
        return;
      }
      FUN_0001c3a0("H5: --->>>send conf resp");
      h5_enqueue(iVar4);
      iVar4 = eventfd_write(DAT_00048eac,1);
      if (iVar4 == -1) {
        bw_debug(stdout,"%s unable to write for trans event fd.","h5_wake_up");
        return;
      }
      return;
    }
    pcVar3 = (char *)skb_get_data(uVar2);
    if ((*pcVar3 == '\x04') && (pcVar3[1] == '{')) {
      FUN_0001c3a0("H5: <<<---recv conf resp in H5_ACTIVE, discard");
      return;
    }
    FUN_0001c3a0("H5_ACTIVE receive unknown link control msg, ingnore");
  }
  return;
}



/* FUNCTION FUN_0001de8c @ 0001de8c */

void FUN_0001de8c(void)

{
  int iVar1;
  undefined4 local_18;
  undefined2 local_14;
  
  FUN_0001c3a0("h5_conf_retrans_timeout_handler");
  if (DAT_00048ea4 != '\0') {
    bw_debug(stdout,"h5_conf_retrans_timeout_handler H5 is cleanuping, EXIT here!");
    return;
  }
  FUN_0001c3a0("Wait H5 Conf Resp timeout, %d times",DAT_00048e4c);
  if (DAT_00048e4c < 0x15e) {
    local_18 = CONCAT13(local_18._3_1_,0x14fc03);
    iVar1 = skb_alloc_and_init(0xf,&local_18,3);
    if (iVar1 == 0) {
      bw_debug(stdout,"skb_alloc_and_init fail!");
    }
    else {
      FUN_0001c3a0("H5: --->>>send conf req");
      h5_enqueue(iVar1);
      iVar1 = eventfd_write(DAT_00048eac,1);
      if (iVar1 == -1) {
        bw_debug(stdout,"%s unable to write for trans event fd.","h5_wake_up");
      }
    }
    DAT_00048e4c = DAT_00048e4c + 1;
    return;
  }
  if (DAT_00048e20 != 2) {
    FUN_0001c3a0("rtk_notify_hw_h5_init_result %d",3);
    local_18 = 0xee03040e;
    local_14 = 0x3fc;
    iVar1 = skb_alloc_and_init(4,&local_18,6);
    if (iVar1 == 0) {
      bw_debug(stdout,"%s, rx_skb alloc fail!","rtk_notify_hw_h5_init_result");
    }
    else {
      pthread_mutex_lock((pthread_mutex_t *)&DAT_00048e54);
      RtbQueueTail(DAT_00048e08,iVar1);
      pthread_cond_signal((pthread_cond_t *)&DAT_00048e70);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048e54);
    }
  }
  h5_stop_conf_retrans_timer();
  return;
}



/* FUNCTION h5_alloc_wait_controller_baudrate_ready_timer @ 0001dff4 */

undefined4 h5_alloc_wait_controller_baudrate_ready_timer(void)

{
  int iVar1;
  timer_t local_54;
  sigval_t local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  code *local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_4c = 0;
  uStack_48 = 2;
  local_44 = FUN_0001c4b8 + 1;
  local_1c = 0;
  local_3c = 0;
  local_34 = 0;
  local_2c = 0;
  local_24 = 0;
  uStack_18 = 0;
  local_50.sival_int = (int)&local_54;
  uStack_30 = uStack_38;
  uStack_28 = uStack_38;
  uStack_20 = uStack_38;
  uStack_14 = uStack_38;
  bw_debug(stdout,"OsAllocateTimer hci_h5 sigev.sigev_notify_thread_id = syscall(__NR_gettid)!");
  iVar1 = timer_create(0,(sigevent *)&local_50,&local_54);
  if (iVar1 != 0) {
    bw_debug(stdout,"timer_create error!");
    local_54 = (timer_t)0xffffffff;
  }
  DAT_00048e3c = local_54;
  return 0;
}



/* FUNCTION h5_free_wait_controller_baudrate_ready_timer @ 0001e080 */

void h5_free_wait_controller_baudrate_ready_timer(void)

{
  (*(code *)&LAB_0001611c)(DAT_00048e3c);
  return;
}



/* FUNCTION h5_start_wait_controller_baudrate_ready_timer @ 0001e090 */

undefined4 h5_start_wait_controller_baudrate_ready_timer(void)

{
  int iVar1;
  undefined4 uVar2;
  itimerspec local_18;
  
  local_18.it_interval.tv_sec = 0;
  local_18.it_interval.tv_nsec = 0;
  local_18.it_value.tv_sec = 0;
  local_18.it_value.tv_nsec = 5000000;
  iVar1 = timer_settime(DAT_00048e3c,0,&local_18,(itimerspec *)0x0);
  uVar2 = 0;
  if (iVar1 != 0) {
    bw_debug(stdout,"time_settime error!");
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* FUNCTION FUN_0001e0f0 @ 0001e0f0 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

byte FUN_0001e0f0(void)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  byte *pbVar6;
  int iVar7;
  undefined2 *puVar8;
  void *__src;
  size_t __n;
  undefined4 uVar9;
  int iVar10;
  char *pcVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  byte bVar15;
  int iVar16;
  uint uVar17;
  bool bVar18;
  undefined2 local_38;
  int *local_2c [2];
  
  pbVar6 = (byte *)skb_get_data(DAT_00048e24);
  FUN_0001c3a0("SeqNumber(%d), AckNumber(%d)",*pbVar6 & 7,(*pbVar6 & 0x3f) >> 3);
  DAT_00048e0d = (byte)((*pbVar6 & 0x3f) >> 3);
  bVar15 = pbVar6[1] & 0xf;
  if ((char)*pbVar6 < '\0') {
    FUN_0001c3a0("Received reliable seqno %u from card",DAT_00048e0c);
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00048ec4);
    DAT_00048e0f = 1;
    DAT_00048e0c = *pbVar6 + 1 & 7;
    h5_snoop_capture(DAT_00048e0d | (*pbVar6 & 7) << 4,bVar15,pbVar6 + 4,0);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048ec4);
  }
  switch(bVar15) {
  case 0:
    bVar2 = false;
    local_38 = 0;
    h5_snoop_capture(DAT_00048e0d & 0xf,0,0);
    break;
  case 1:
    bVar2 = true;
    local_38 = 0x1300;
    break;
  case 2:
    bVar2 = true;
    local_38 = 0x1100;
    break;
  case 3:
    bVar2 = true;
    local_38 = 0x1200;
    break;
  case 4:
    bVar2 = true;
    local_38 = 0x1000;
    break;
  default:
    bVar2 = false;
    local_38 = 0x1300;
    bw_debug(stdout,"Unknown pkt type(%d)",pbVar6[1] & 0xf);
    break;
  case 0xf:
    local_38 = 0;
    bVar2 = false;
    h5_snoop_capture(0,0xf,0);
  }
  local_2c[0] = (int *)0x0;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00048ec4);
  uVar17 = (uint)DAT_00048e10;
  iVar7 = RtbGetQueueLen(DAT_00048dfc);
  piVar3 = DAT_00048dfc;
  for (; iVar7 != 0; iVar7 = iVar7 + -1) {
    bVar18 = DAT_00048e0d == uVar17;
    piVar13 = (int *)(uVar17 - 1);
    uVar17 = (uint)piVar13 & 7;
    if (bVar18) {
      piVar12 = (int *)*DAT_00048dfc;
      if (DAT_00048dfc != piVar12) {
        local_2c[0] = piVar12;
        if (0 < iVar7) {
          iVar16 = 0;
          piVar14 = (int *)&DAT_000489a8;
          piVar12 = (int *)*piVar12;
          goto LAB_0001e244;
        }
        piVar12 = DAT_00048dfc;
      }
      iVar10 = RtbGetQueueLen(piVar12);
      iVar16 = 0;
      if (iVar10 == 0) goto LAB_0001e42a;
      iVar16 = 0;
      goto LAB_0001e272;
    }
  }
  if (DAT_00048e0d != uVar17) {
    FUN_0001c3a0("Peer acked invalid packet");
  }
  iVar7 = 0;
  if ((int *)*DAT_00048dfc == DAT_00048dfc) {
    iVar16 = 0;
  }
  else {
    iVar16 = 0;
    local_2c[0] = (int *)*DAT_00048dfc;
  }
LAB_0001e420:
  iVar10 = RtbGetQueueLen(DAT_00048dfc);
  if (iVar10 != 0) goto LAB_0001e27e;
LAB_0001e42a:
  h5_stop_data_retrans_timer();
  DAT_00048e44 = 0;
LAB_0001e26e:
  if (iVar16 != iVar7) {
LAB_0001e272:
    FUN_0001c3a0("Removed only (%u) out of (%u) pkts",iVar16,iVar7);
  }
LAB_0001e27e:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048ec4);
  iVar7 = eventfd_write(DAT_00048eac,1);
  if (iVar7 == -1) {
    bw_debug(stdout,"%s unable to write for trans event fd.","h5_wake_up");
  }
  if ((pbVar6[1] & 0xf) == 0xf) {
    skb_pull(DAT_00048e24,4);
    h5_process_ctl_pkts();
  }
  if (bVar2) {
    skb_pull(DAT_00048e24,4);
    skb_set_pkt_type(DAT_00048e24,bVar15);
    uVar4 = DAT_00048e24;
    iVar7 = skb_get_data_length(DAT_00048e24);
    puVar8 = malloc(iVar7 + 8U & 0xffff);
    DAT_00048da8 = puVar8;
    if (puVar8 != (undefined2 *)0x0) {
      *puVar8 = local_38;
      *(undefined4 *)(puVar8 + 2) = 0;
      uVar5 = skb_get_data_length(uVar4);
      puVar8 = DAT_00048da8;
      DAT_00048da8[1] = uVar5;
      __src = (void *)skb_get_data(uVar4);
      __n = skb_get_data_length(uVar4);
      memcpy(puVar8 + 4,__src,__n);
    }
    uVar9 = skb_get_data_length(uVar4);
    FUN_0001c3a0("UART H5 RX: length = %d",uVar9);
    if (bVar15 == 4) {
      pcVar11 = (char *)skb_get_data(uVar4);
      cVar1 = *pcVar11;
      FUN_0001c3a0("hci_recv_frame event_code(0x%x), len = %d",cVar1,pcVar11[1]);
      if ((cVar1 == '\x0e') && (*(short *)(pcVar11 + 3) == -0x3e9)) {
        DAT_00048e2c = uVar4;
        FUN_0001c3a0(
                    "CommandCompleteEvent for command h5_start_wait_controller_baudrate_ready_timer (0x%04X)"
                    );
        h5_start_wait_controller_baudrate_ready_timer();
        FUN_0001c3a0("hci_recv_frame intercepted = %d",1);
        if (DAT_00048da8 == (undefined2 *)0x0) {
          DAT_00048e18._0_4_ = 0;
          DAT_00048e24 = 0;
          return 4;
        }
        free(DAT_00048da8);
        DAT_00048e18._0_4_ = 0;
        DAT_00048e24 = 0;
        return 4;
      }
    }
    FUN_0001c3a0("hci_recv_frame intercepted = %d",0);
    if (DAT_00048da8 != (undefined2 *)0x0) {
      free(DAT_00048da8);
    }
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00048e54);
    RtbQueueTail(DAT_00048e08,DAT_00048e24);
    pthread_cond_signal((pthread_cond_t *)&DAT_00048e70);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048e54);
  }
  else {
    skb_free(&DAT_00048e24);
  }
  DAT_00048e18._0_4_ = 0;
  DAT_00048e24 = 0;
  return bVar15;
LAB_0001e244:
  RtbRemoveNode(DAT_00048dfc,local_2c[0],piVar13,piVar14,DAT_00048dfc);
  skb_free(local_2c);
  piVar13 = (int *)*piVar12;
  iVar16 = iVar16 + 1;
  if (piVar3 == piVar12) goto code_r0x0001e25c;
  local_2c[0] = piVar12;
  if (iVar7 == iVar16) goto LAB_0001e420;
  piVar14 = DAT_00048dfc;
  piVar12 = piVar13;
  goto LAB_0001e244;
code_r0x0001e25c:
  iVar10 = RtbGetQueueLen(DAT_00048dfc);
  if (iVar10 == 0) goto LAB_0001e42a;
  goto LAB_0001e26e;
}



/* FUNCTION hci_h5_receive_msg @ 0001e558 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 hci_h5_receive_msg(byte *param_1,int param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  ushort uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined1 *puVar11;
  uint uVar12;
  undefined4 local_50;
  
  if (param_2 == 0) {
    return 0;
  }
  local_50 = 0;
LAB_0001e592:
  if (DAT_00048e14 == 0) {
    do {
      switch((uint)DAT_00048e18) {
      case 0:
        goto switchD_0001e5a4_caseD_0;
      case 1:
        if (*param_1 == 0xc0) goto LAB_0001e7e4;
        _DAT_00048e14 = 0x200000004;
        DAT_00048e18._4_4_ = 0;
        DAT_00048e12 = 0xffff;
        DAT_00048e24 = skb_alloc(0x1005);
        if (DAT_00048e24 == 0) {
          _DAT_00048e14 = 0;
          return 0;
        }
        goto LAB_0001e592;
      case 2:
        pbVar9 = (byte *)skb_get_data(DAT_00048e24);
        bVar1 = *pbVar9;
        if (pbVar9[3] != (byte)~(pbVar9[1] + bVar1 + pbVar9[2])) {
          bw_debug(stdout,"h5 hdr checksum error!!!");
          h5_snoop_capture(0,0,0,0x10);
          skb_free(&DAT_00048e24);
          _DAT_00048e14 = 0;
          goto LAB_0001e592;
        }
        if ((-1 < (char)bVar1) || ((bVar1 & 7) == DAT_00048e0c)) {
          _DAT_00048e14 = CONCAT44(3,(uint)pbVar9[2] * 0x10 + (uint)(pbVar9[1] >> 4));
          goto LAB_0001e592;
        }
        bw_debug(stdout,"Out-of-order packet arrived, got(%u)expected(%u)");
        h5_snoop_capture((*pbVar9 & 0x3f) >> 3 | (*pbVar9 & 7) << 4,0,0,0x30);
        pthread_mutex_lock((pthread_mutex_t *)&DAT_00048ec4);
        DAT_00048e0f = 1;
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048ec4);
        iVar8 = eventfd_write(DAT_00048eac,1);
        if (iVar8 == -1) {
          bw_debug(stdout,"%s unable to write for trans event fd.","h5_wake_up");
        }
        break;
      case 3:
        pbVar9 = (byte *)skb_get_data(DAT_00048e24);
        if ((int)((uint)*pbVar9 << 0x19) < 0) {
          _DAT_00048e14 = 0x400000002;
        }
        else {
          FUN_0001e0f0();
          FUN_0001c3a0("--------> H5_W4_DATA ACK\n");
          local_50 = 1;
        }
        goto LAB_0001e592;
      case 4:
        pbVar9 = (byte *)skb_get_data(DAT_00048e24);
        uVar2 = byte_rev_table[(byte)DAT_00048e12];
        uVar3 = byte_rev_table[DAT_00048e12 >> 8];
        iVar6 = skb_get_data(DAT_00048e24);
        iVar7 = skb_get_data_length(DAT_00048e24);
        uVar5 = stdout;
        iVar8 = DAT_00048e24;
        if (CONCAT11(uVar2,uVar3) ==
            CONCAT11(*(undefined1 *)(iVar6 + iVar7 + -2),*(undefined1 *)(iVar6 + iVar7 + -2 + 1))) {
          local_50 = 1;
          iVar6 = skb_get_data_length(DAT_00048e24);
          skb_trim(iVar8,iVar6 + -2);
          FUN_0001e0f0();
          goto LAB_0001e592;
        }
        uVar2 = byte_rev_table[(byte)DAT_00048e12];
        uVar3 = byte_rev_table[DAT_00048e12 >> 8];
        iVar8 = skb_get_data(DAT_00048e24);
        iVar6 = skb_get_data_length(DAT_00048e24);
        bw_debug(uVar5,"Checksum failed, computed(%04x)received(%04x)",CONCAT11(uVar2,uVar3),
                 CONCAT11(*(undefined1 *)(iVar8 + iVar6 + -2),
                          *(undefined1 *)(iVar8 + iVar6 + -2 + 1)));
        h5_snoop_capture((*pbVar9 & 0x3f) >> 3 | (*pbVar9 & 7) << 4,0,0,0x20);
        break;
      default:
        goto switchD_0001e5a4_default;
      }
      skb_free(&DAT_00048e24);
      _DAT_00048e14 = 0;
    } while( true );
  }
  bVar1 = *param_1;
  uVar12 = (uint)bVar1;
  if (uVar12 == 0xc0) {
    bw_debug(stdout,"short h5 packet");
    if ((uint)DAT_00048e18 < 3) {
      h5_snoop_capture(0,0,0,0x40);
    }
    else {
      pbVar9 = (byte *)skb_get_data(DAT_00048e24);
      h5_snoop_capture((*pbVar9 & 0x3f) >> 3 | (*pbVar9 & 7) << 4,0,0,0x50);
    }
    skb_free(&DAT_00048e24);
    _DAT_00048e14 = 0x100000000;
  }
  else {
    pbVar9 = (byte *)skb_get_data(DAT_00048e24);
    if (DAT_00048e18._4_4_ == 0) {
      if (uVar12 == 0xdb) {
        DAT_00048e18._4_4_ = 1;
        goto LAB_0001e7e4;
      }
      pbVar10 = (byte *)skb_put(DAT_00048e24,1);
      if (pbVar10 != (byte *)0x0) {
        *pbVar10 = bVar1;
      }
      if (((int)((uint)*pbVar9 << 0x19) < 0) && ((uint)DAT_00048e18 != 4)) {
        uVar4 = *(ushort *)(&DAT_0002b250 + ((DAT_00048e12 ^ uVar12) & 0xf) * 2) ^ DAT_00048e12 >> 4
        ;
        DAT_00048e12 = *(ushort *)(&DAT_0002b250 + (((uint)uVar4 ^ (uint)(bVar1 >> 4)) & 0xf) * 2) ^
                       uVar4 >> 4;
      }
      param_1 = param_1 + 1;
      param_2 = param_2 + -1;
      _DAT_00048e14 = CONCAT44((uint)DAT_00048e18,DAT_00048e14 + -1);
switchD_0001e5a4_default:
      if (param_2 == 0) {
        return local_50;
      }
      goto LAB_0001e592;
    }
    if (DAT_00048e18._4_4_ == 1) {
      switch(uVar12) {
      case 0xdc:
        puVar11 = (undefined1 *)skb_put(DAT_00048e24,1);
        if (puVar11 != (undefined1 *)0x0) {
          *puVar11 = 0xc0;
        }
        if (((int)((uint)*pbVar9 << 0x19) < 0) && ((uint)DAT_00048e18 != 4)) {
          uVar4 = *(ushort *)(&DAT_0002b250 + (DAT_00048e12 & 0xf) * 2) ^ DAT_00048e12 >> 4;
          DAT_00048e12 = *(ushort *)(&DAT_0002b250 + ((uVar4 ^ 0xc) & 0xf) * 2) ^ uVar4 >> 4;
        }
        break;
      case 0xdd:
        puVar11 = (undefined1 *)skb_put(DAT_00048e24,1);
        if (puVar11 != (undefined1 *)0x0) {
          *puVar11 = 0xdb;
        }
        if (((int)((uint)*pbVar9 << 0x19) < 0) && ((uint)DAT_00048e18 != 4)) {
          uVar4 = *(ushort *)(&DAT_0002b250 + ((DAT_00048e12 ^ 0xdb) & 0xf) * 2) ^ DAT_00048e12 >> 4
          ;
          DAT_00048e12 = *(ushort *)(&DAT_0002b250 + ((uVar4 ^ 0xd) & 0xf) * 2) ^ uVar4 >> 4;
        }
        break;
      case 0xde:
        puVar11 = (undefined1 *)skb_put(DAT_00048e24,1);
        if (puVar11 != (undefined1 *)0x0) {
          *puVar11 = 0x11;
        }
        if (((int)((uint)*pbVar9 << 0x19) < 0) && ((uint)DAT_00048e18 != 4)) {
          uVar4 = *(ushort *)(&DAT_0002b250 + ((DAT_00048e12 ^ 0x11) & 0xf) * 2) ^ DAT_00048e12 >> 4
          ;
          DAT_00048e12 = *(ushort *)(&DAT_0002b250 + ((uVar4 ^ 1) & 0xf) * 2) ^ uVar4 >> 4;
        }
        break;
      case 0xdf:
        puVar11 = (undefined1 *)skb_put(DAT_00048e24,1);
        if (puVar11 != (undefined1 *)0x0) {
          *puVar11 = 0x13;
        }
        if (((int)((uint)*pbVar9 << 0x19) < 0) && ((uint)DAT_00048e18 != 4)) {
          uVar4 = *(ushort *)(&DAT_0002b250 + ((DAT_00048e12 ^ 0x13) & 0xf) * 2) ^ DAT_00048e12 >> 4
          ;
          DAT_00048e12 = *(ushort *)(&DAT_0002b250 + ((uVar4 ^ 1) & 0xf) * 2) ^ uVar4 >> 4;
        }
        break;
      default:
        bw_debug(stdout,"Error: Invalid byte %02x after esc byte",uVar12);
        skb_free(&DAT_00048e24);
        DAT_00048e24 = 0;
        _DAT_00048e14 = 0;
        goto LAB_0001e7e4;
      }
      DAT_00048e18._4_4_ = 0;
      _DAT_00048e14 = CONCAT44((uint)DAT_00048e18,DAT_00048e14 + -1);
    }
  }
LAB_0001e7e4:
  param_2 = param_2 + -1;
  param_1 = param_1 + 1;
  if (param_2 == 0) {
    return local_50;
  }
  goto LAB_0001e592;
switchD_0001e5a4_caseD_0:
  if (*param_1 == 0xc0) {
    _DAT_00048e14 = CONCAT44(1,DAT_00048e14);
  }
  goto LAB_0001e7e4;
}



/* FUNCTION h5_stop_wait_controller_baudrate_ready_timer @ 0001eb98 */

undefined4 h5_stop_wait_controller_baudrate_ready_timer(void)

{
  int iVar1;
  undefined4 uVar2;
  itimerspec local_18;
  
  local_18.it_interval.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_18.it_value.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_18.it_value.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_18.it_interval.tv_sec = 0;
  iVar1 = timer_settime(DAT_00048e3c,0,&local_18,(itimerspec *)0x0);
  uVar2 = 0;
  if (iVar1 != 0) {
    bw_debug(stdout,"time_settime error!");
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* FUNCTION h5_alloc_hw_init_ready_timer @ 0001ebe4 */

undefined4 h5_alloc_hw_init_ready_timer(void)

{
  int iVar1;
  timer_t local_54;
  sigval_t local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined *local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_4c = 0;
  uStack_48 = 2;
  local_44 = &DAT_0001c401;
  local_1c = 0;
  local_3c = 0;
  local_34 = 0;
  local_2c = 0;
  local_24 = 0;
  uStack_18 = 0;
  local_50.sival_int = (int)&local_54;
  uStack_30 = uStack_38;
  uStack_28 = uStack_38;
  uStack_20 = uStack_38;
  uStack_14 = uStack_38;
  bw_debug(stdout,"OsAllocateTimer hci_h5 sigev.sigev_notify_thread_id = syscall(__NR_gettid)!");
  iVar1 = timer_create(0,(sigevent *)&local_50,&local_54);
  if (iVar1 != 0) {
    bw_debug(stdout,"timer_create error!");
    local_54 = (timer_t)0xffffffff;
  }
  DAT_00048e40 = local_54;
  return 0;
}



/* FUNCTION hci_h5_int_init @ 0001ec70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hci_h5_int_init(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int iStack_58;
  sched_param local_54;
  epoll_event local_50;
  pthread_attr_t pStack_3c;
  
  FUN_0001c3a0("hci_h5_int_init");
  DAT_00048ebc = param_1;
  memset(&DAT_00048da8,0,0x110);
  DAT_00048e08 = RtbQueueInit();
  DAT_00048dfc = RtbQueueInit();
  DAT_00048e00 = RtbQueueInit();
  DAT_00048e04 = RtbQueueInit();
  DAT_00048e18 = 0;
  h5_alloc_data_retrans_timer();
  h5_alloc_sync_retrans_timer();
  h5_alloc_conf_retrans_timer();
  h5_alloc_wait_controller_baudrate_ready_timer();
  h5_alloc_hw_init_ready_timer();
  bw_debug(stdout,"H5 hci_h5_int_init ");
  if (DAT_00048eb8 != '\0') {
    bw_debug(stdout,
             "create_data_ready_cb_thread has been called repeatedly without calling cleanup ?");
  }
  DAT_00048eb8 = 1;
  pthread_attr_init(&pStack_3c);
  pthread_mutex_init((pthread_mutex_t *)&DAT_00048e54,(pthread_mutexattr_t *)0x0);
  pthread_cond_init((pthread_cond_t *)&DAT_00048e70,(pthread_condattr_t *)0x0);
  iVar2 = pthread_create(&DAT_00048ea0,&pStack_3c,(__start_routine *)&LAB_0001c8cc_1,(void *)0x0);
  if (iVar2 == 0) {
    pthread_attr_init(&pStack_3c);
    pthread_attr_getschedpolicy(&pStack_3c,&local_54.__sched_priority);
    pthread_attr_getschedparam(&pStack_3c,(sched_param *)&local_50);
    iVar2 = pthread_attr_setschedpolicy(&pStack_3c,2);
    if (iVar2 == 0) {
      local_50.events = 0x50;
      pthread_attr_setschedparam(&pStack_3c,(sched_param *)&local_50);
      pthread_attr_setinheritsched(&pStack_3c,0);
    }
    else {
      bw_debug(stdout,"%s Unable to set SCHED_RR policy","create_data_ready_cb_thread");
    }
  }
  else {
    bw_debug(stdout,"pthread_create thread_data_ready_cb failed!");
    DAT_00048eb8 = 0;
    bw_debug(stdout,"H5 create_data_ready_cb_thread failed");
  }
  if (DAT_00048ec0 != '\0') {
    bw_debug(stdout,"%s has been called repeatedly without calling cleanup ?",
             "create_data_transfer_thread");
  }
  iVar2 = epoll_create(0x40);
  _DAT_00048ea8 = CONCAT44(DAT_00048eac,iVar2);
  iVar2 = eventfd(100,0x800);
  DAT_00048eac = iVar2;
  DAT_00048eb0 = eventfd(0x32,0x800);
  local_50._4_4_ = 0;
  local_50.data.u64._4_4_ = 0;
  local_50.data.fd = DAT_00048eac;
  local_50.events = 0x2019;
  iVar2 = epoll_ctl(DAT_00048ea8,1,DAT_00048eac,&local_50);
  if (iVar2 == -1) {
    piVar3 = __errno_location();
    uVar1 = stdout;
    iVar2 = DAT_00048eac;
    pcVar4 = strerror(*piVar3);
    bw_debug(uVar1,"%s unable to register fd %d to epoll set: %s","create_data_transfer_thread",
             iVar2,pcVar4);
  }
  else {
    local_50.data.fd = DAT_00048eb0;
    iVar2 = epoll_ctl(DAT_00048ea8,1,DAT_00048eb0,&local_50);
    if (iVar2 == -1) {
      piVar3 = __errno_location();
      uVar1 = stdout;
      iVar2 = DAT_00048eb0;
      pcVar4 = strerror(*piVar3);
      bw_debug(uVar1,"%s unable to register fd %d to epoll set: %s","create_data_transfer_thread",
               iVar2,pcVar4);
    }
    else {
      DAT_00048ec0 = '\x01';
      pthread_attr_init(&pStack_3c);
      iVar2 = pthread_create(&DAT_00048e50,&pStack_3c,FUN_0001ce44 + 1,(void *)0x0);
      if (iVar2 == 0) {
        pthread_attr_init(&pStack_3c);
        pthread_attr_getschedpolicy(&pStack_3c,&iStack_58);
        pthread_attr_getschedparam(&pStack_3c,&local_54);
        iVar2 = pthread_attr_setschedpolicy(&pStack_3c,2);
        if (iVar2 == 0) {
          local_54.__sched_priority = 0x50;
          pthread_attr_setschedparam(&pStack_3c,&local_54);
          pthread_attr_setinheritsched(&pStack_3c,0);
        }
        else {
          bw_debug(stdout,"%s Unable to set SCHED_RR policy","create_data_transfer_thread");
        }
        goto LAB_0001ee42;
      }
      bw_debug(stdout,"pthread_create thread_data_trans failed!");
      DAT_00048ec0 = '\0';
    }
  }
  close(DAT_00048ea8);
  close(DAT_00048eac);
  close(DAT_00048eb0);
  DAT_00048ea8 = 0xff;
  DAT_00048eac = 0;
  DAT_00048eb0 = -1;
  bw_debug(stdout,"H5 create_data_transfer_thread failed");
LAB_0001ee42:
  bw_debug(stdout,"H5 hci_h5_int_init  ok.");
  h5_init_datatrans_flag = 1;
  return;
}



/* FUNCTION h5_free_hw_init_ready_timer @ 0001efc8 */

void h5_free_hw_init_ready_timer(void)

{
  (*(code *)&LAB_0001611c)(DAT_00048e40);
  return;
}



/* FUNCTION hci_h5_cleanup @ 0001efd8 */

void hci_h5_cleanup(void)

{
  int iVar1;
  
  FUN_0001c3a0("hci_h5_cleanup");
  DAT_00048ea4 = 1;
  h5_free_data_retrans_timer();
  h5_free_sync_retrans_timer();
  h5_free_conf_retrans_timer();
  h5_free_wait_controller_baudrate_ready_timer();
  h5_free_hw_init_ready_timer();
  if (DAT_00048eb8 != '\0') {
    DAT_00048eb8 = '\0';
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00048e54);
    pthread_cond_signal((pthread_cond_t *)&DAT_00048e70);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048e54);
    iVar1 = pthread_join(DAT_00048ea0,(void **)0x0);
    if (iVar1 < 0) {
      bw_debug(stdout,"H5 thread_data_ready_cb pthread_join() FAILED result:%d");
    }
  }
  if (DAT_00048ec0 != '\0') {
    DAT_00048ec0 = '\0';
    h5_retransfer_signal_event(0x200);
    iVar1 = pthread_join(DAT_00048e50,(void **)0x0);
    if (iVar1 < 0) {
      bw_debug(stdout,"H5 pthread_join() FAILED result:%d");
    }
  }
  pthread_mutex_destroy((pthread_mutex_t *)&DAT_00048e54);
  pthread_cond_destroy((pthread_cond_t *)&DAT_00048e70);
  RtbQueueFree(DAT_00048dfc);
  RtbQueueFree(DAT_00048e00);
  RtbQueueFree(DAT_00048e04);
  DAT_00048ebc = 0;
  DAT_00048e2c = 0;
  return;
}



/* FUNCTION h5_start_hw_init_ready_timer @ 0001f0d4 */

undefined4 h5_start_hw_init_ready_timer(void)

{
  int iVar1;
  undefined4 uVar2;
  itimerspec local_18;
  
  local_18.it_interval.tv_sec = 0;
  local_18.it_interval.tv_nsec = 0;
  local_18.it_value.tv_sec = 4;
  local_18.it_value.tv_nsec = 0;
  iVar1 = timer_settime(DAT_00048e40,0,&local_18,(itimerspec *)0x0);
  uVar2 = 0;
  if (iVar1 != 0) {
    bw_debug(stdout,"time_settime error!");
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* FUNCTION hci_h5_send_sync_cmd @ 0001f138 */

undefined4 hci_h5_send_sync_cmd(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 local_1c [4];
  
  if (param_2 != 0) {
    FUN_0001c3a0("hci_h5_send_sync_cmd buf is not null");
  }
  if (DAT_00048e20 == 0) {
    if (param_1 == 0xfcee) {
      h5_start_hw_init_ready_timer();
      local_1c[0] = 0x7e01;
      iVar1 = skb_alloc_and_init(0xf,local_1c,2);
      if (iVar1 == 0) {
        bw_debug(stdout,"skb_alloc_and_init fail!");
      }
      else {
        FUN_0001c3a0("H5: --->>>send sync req");
        h5_enqueue(iVar1);
        iVar1 = eventfd_write(DAT_00048eac,1);
        if (iVar1 == -1) {
          bw_debug(stdout,"%s unable to write for trans event fd.","h5_wake_up");
        }
      }
      h5_start_sync_retrans_timer();
      return 1;
    }
  }
  else if (DAT_00048e20 == 2) {
    FUN_0001c3a0("hci_h5_send_sync_cmd(0x%x), link_estab_state = %d, length = %d",param_1,2,param_3)
    ;
    return 0;
  }
  return 1;
}



/* FUNCTION h5_stop_hw_init_ready_timer @ 0001f208 */

undefined4 h5_stop_hw_init_ready_timer(void)

{
  int iVar1;
  undefined4 uVar2;
  itimerspec local_18;
  
  local_18.it_interval.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_18.it_value.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_18.it_value.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_18.it_interval.tv_sec = 0;
  iVar1 = timer_settime(DAT_00048e40,0,&local_18,(itimerspec *)0x0);
  uVar2 = 0;
  if (iVar1 != 0) {
    bw_debug(stdout,"time_settime error!");
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* FUNCTION hci_h5_send_cmd @ 0001f254 */

undefined4 hci_h5_send_cmd(int param_1,short *param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  undefined4 local_14;
  
  if (param_1 != 1) {
    bw_debug(stdout,"%s Receive wrong type type : %d","hci_h5_send_cmd",param_1);
    return 0xffff;
  }
  iVar2 = skb_alloc_and_init();
  if (iVar2 == 0) {
    local_14 = 0xffff;
    bw_debug(stdout,"send cmd skb_alloc_and_init fail!");
  }
  else {
    h5_enqueue();
    sVar1 = *param_2;
    FUN_0001c3a0("HCI Command opcode(0x%04X)",sVar1);
    if (sVar1 == 0xc03) {
      FUN_0001c3a0("RX HCI RESET Command, stop hw init timer");
      h5_stop_hw_init_ready_timer();
    }
    iVar2 = eventfd_write(DAT_00048eac,1);
    local_14 = param_3;
    if (iVar2 == -1) {
      bw_debug(stdout,"%s unable to write for trans event fd.","h5_wake_up");
    }
  }
  return local_14;
}



/* FUNCTION hci_get_h5_int_interface @ 0001f32c */

undefined ** hci_get_h5_int_interface(void)

{
  return &hci_h5_int_func_table;
}



/* FUNCTION h5_snoop_capture @ 0001f340 */

void h5_snoop_capture(undefined1 param_1,uint param_2,void *param_3,byte param_4)

{
  longlong lVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  timeval local_30;
  
  if (DAT_00048edc == -1) {
    return;
  }
  if ((param_4 & 0xf0) == 0x60 || (param_4 & 0xf0) == 0) {
    if (param_2 < 4) {
      if (param_2 != 0) {
        bVar3 = *(byte *)((int)param_3 + 2);
        if (0xf < bVar3) {
          bVar3 = 0x10;
        }
        uVar4 = (uint)(byte)(bVar3 + 0xd);
        iVar5 = uVar4 + 1;
        goto LAB_0001f394;
      }
    }
    else if (param_2 == 4) {
      bVar3 = *(byte *)((int)param_3 + 1);
      if (0xf < bVar3) {
        bVar3 = 0x10;
      }
      uVar4 = (uint)(byte)(bVar3 + 0xc);
      iVar5 = uVar4 + 1;
      goto LAB_0001f394;
    }
  }
  uVar4 = 0xb;
  iVar5 = 0xc;
LAB_0001f394:
  gettimeofday(&local_30,(__timezone_ptr_t)0x0);
  lVar1 = (longlong)local_30.tv_sec * 1000000 +
          CONCAT44((local_30.tv_usec >> 0x1f) + (uint)(0xe1a0ffff < (uint)local_30.tv_usec) +
                   0x1b9bb66,local_30.tv_usec + 0x1e5f0000);
  iVar2 = RtbAllocate(iVar5,0);
  if (iVar2 == 0) {
    bw_debug(stdout,"%s RtbAllocate fail.","h5_snoop_capture");
  }
  else {
    **(undefined1 **)(iVar2 + 0xc) = (char)uVar4;
    *(byte *)(*(int *)(iVar2 + 0xc) + 1) = param_4;
    *(int *)(*(int *)(iVar2 + 0xc) + 2) = (int)((ulonglong)lVar1 >> 0x20);
    *(int *)(*(int *)(iVar2 + 0xc) + 6) = (int)lVar1;
    *(undefined1 *)(*(int *)(iVar2 + 0xc) + 10) = param_1;
    *(char *)(*(int *)(iVar2 + 0xc) + 0xb) = (char)param_2;
    if (uVar4 != 0xb) {
      memcpy((void *)(*(int *)(iVar2 + 0xc) + 0xc),param_3,uVar4 - 0xb);
    }
    *(int *)(iVar2 + 0x18) = iVar5;
    RtbQueueTail(DAT_00048ef0._4_4_,iVar2);
    iVar5 = eventfd_write(DAT_00048ee8._4_4_,1);
    if (iVar5 == -1) {
      bw_debug(stdout,"%s unable to write for h5 event fd.","h5_snoop_capture");
      return;
    }
  }
  return;
}



/* FUNCTION h5_snoop_open @ 0001f498 */

void h5_snoop_open(void)

{
  DAT_00048edc = 0xffffffff;
  DAT_00048ee0._0_4_ = 0;
  DAT_00048ee8._0_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  DAT_00048ee8._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  DAT_00048ee0._4_4_ = 0xffffffff;
  DAT_00048ef0._0_4_ = 0;
  DAT_00048ef0._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  return;
}



/* FUNCTION h5_snoop_cleanup @ 0001f4b8 */

void h5_snoop_cleanup(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  
  if (DAT_00048ee0._4_4_ == 0xffffffff) {
    return;
  }
  DAT_00048ee0._0_1_ = 0;
  iVar3 = epoll_ctl((int)DAT_00048ee8,2,DAT_00048ee8._4_4_,(epoll_event *)0x0);
  uVar2 = stdout;
  if (iVar3 == -1) {
    uVar1 = DAT_00048ee8._4_4_;
    piVar5 = __errno_location();
    pcVar6 = strerror(*piVar5);
    bw_debug(uVar2,"%s unable to unregister fd %d from epoll set: %s","h5_snoop_cleanup",uVar1,
             pcVar6);
  }
  iVar4 = epoll_ctl((int)DAT_00048ee8,2,(int)DAT_00048ef0,(epoll_event *)0x0);
  uVar2 = stdout;
  iVar3 = (int)DAT_00048ef0;
  if (iVar4 == -1) {
    piVar5 = __errno_location();
    pcVar6 = strerror(*piVar5);
    bw_debug(uVar2,"%s unable to unregister fd %d from cpoll set: %s","h5_snoop_cleanup",iVar3,
             pcVar6);
  }
  iVar3 = close(DAT_00048ee8._4_4_);
  if (iVar3 < 0) {
    bw_debug(stdout,"%s (fd:%d) FAILED result:%d","h5_snoop_cleanup",DAT_00048ee8._4_4_,iVar3);
  }
  close((int)DAT_00048ee8);
  if (DAT_00048ee0._4_4_ != 0xffffffff) {
    iVar3 = pthread_join(DAT_00048ee0._4_4_,(void **)0x0);
    if (iVar3 == 0) {
      DAT_00048ee0._4_4_ = 0xffffffff;
    }
    else {
      bw_debug(stdout,"%s h5_snoop.h5_thread_id  pthread_join_failed","h5_snoop_cleanup");
    }
  }
  DAT_00048ee8 = 0xff;
  if (DAT_00048edc != -1) {
    close(DAT_00048edc);
  }
  DAT_00048edc = 0xffffffff;
  RtbQueueFree(DAT_00048ef0._4_4_);
  return;
}



/* FUNCTION FUN_0001f620 @ 0001f620 */

void FUN_0001f620(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (coex_log_enable != '\0') {
    uStack_c = param_2;
    uStack_8 = param_3;
    uStack_4 = param_4;
    vsnprintf(&DAT_00048ef8,0x3f4,param_1,&uStack_c);
  }
  return;
}



/* FUNCTION rtk_add_le_data_count @ 0001f65c */

void rtk_add_le_data_count(undefined4 param_1)

{
  FUN_0001f620("rtk_add_le_data_count, data_type is %x",param_1);
  return;
}



/* FUNCTION FUN_0001f668 @ 0001f668 */

void FUN_0001f668(int param_1)

{
  void *__ptr;
  undefined2 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined2 *)(param_1 + 0xb);
  }
  pthread_mutex_lock((pthread_mutex_t *)(rtk_prof + 0x34));
  __ptr = (void *)ListGetTop(0x49834);
  if (__ptr == (void *)0x0) {
    DAT_000492f8 = 0;
  }
  else {
    ListDeleteNode();
  }
  bw_debug(stdout,"%s, @cmdtofw last Opcode:%04x","rtk_cmd_complete_cback",uVar1);
  if (rtk_prof._24_4_ != 0) {
    (*(code *)rtk_prof._24_4_)(param_1);
    rtk_prof._24_4_ = 0;
  }
  if (param_1 != 0) {
    (**(code **)(bt_vendor_cbacks + 0x18))(param_1);
  }
  if ((__ptr != (void *)0x0) && (rtk_prof[0xd1] != '\0')) {
    bw_debug(stdout,"%s, @cmdtofw transmit_command Opcode:%x","rtk_cmd_complete_cback",
             *(undefined2 *)((int)__ptr + 0xc));
    rtk_prof._24_4_ = *(undefined4 *)((int)__ptr + 0x10);
    (**(code **)(bt_vendor_cbacks + 0x1c))
              (*(undefined2 *)((int)__ptr + 0xc),*(undefined4 *)((int)__ptr + 8),0x1f669);
  }
  free(__ptr);
  pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x34));
  return;
}



/* FUNCTION print_sbc_header @ 0001f764 */

void print_sbc_header(undefined1 *param_1)

{
  FUN_0001f620("syncword: %02x",*param_1);
  FUN_0001f620("freq %skHz",&UNK_0002d0e8 + (uint)((byte)param_1[1] >> 6) * 8);
  FUN_0001f620("blocks %u",(&DAT_0002d108)[((byte)param_1[1] & 0x3f) >> 4]);
  FUN_0001f620("channel mode %s",&UNK_0002d110 + (((byte)param_1[1] & 0xf) >> 2) * 0x10);
  FUN_0001f620("allocation method %s",
               "LOUDNESS" + ((int)((uint)(byte)param_1[1] << 0x1e) >> 0x1f) * -0xc);
  FUN_0001f620("subbands %u",(&DAT_0002d168)[(byte)param_1[1] & 1]);
  return;
}



/* FUNCTION alloc_polling_timer @ 0001f800 */

undefined4 alloc_polling_timer(void)

{
  int iVar1;
  timer_t pvVar2;
  timer_t local_54;
  sigval_t local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  code *local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = __libc_current_sigrtmax();
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_4c = 0;
  local_44 = FUN_000202d0 + 1;
  uStack_48 = 2;
  local_1c = 0;
  local_3c = 0;
  local_34 = 0;
  local_2c = 0;
  local_24 = 0;
  uStack_18 = 0;
  local_50.sival_int = iVar1 + -1;
  pvVar2 = (timer_t)0xffffffff;
  local_54 = (timer_t)0xffffffff;
  uStack_30 = uStack_38;
  uStack_28 = uStack_38;
  uStack_20 = uStack_38;
  uStack_14 = uStack_38;
  iVar1 = timer_create(0,(sigevent *)&local_50,&local_54);
  if (iVar1 == 0) {
    pvVar2 = local_54;
  }
  else {
    bw_debug(stdout,"timer_create error!");
  }
  rtk_prof._108_4_ = pvVar2;
  FUN_0001f620("alloc polling timer");
  return 0;
}



/* FUNCTION free_polling_timer @ 0001f890 */

int free_polling_timer(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = timer_delete((timer_t)rtk_prof._108_4_);
  uVar1 = stdout;
  if (iVar2 == 0) {
    return 0;
  }
  piVar3 = __errno_location();
  bw_debug(uVar1,"timer_delete fail with errno(%d)",*piVar3);
  return iVar2;
}



/* FUNCTION stop_polling_timer @ 0001f8d4 */

undefined4 stop_polling_timer(void)

{
  int iVar1;
  undefined4 uVar2;
  itimerspec local_18;
  
  FUN_0001f620("stop polling timer");
  local_18.it_interval.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_18.it_value.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_18.it_value.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_18.it_interval.tv_sec = 0;
  iVar1 = timer_settime((timer_t)rtk_prof._108_4_,0,&local_18,(itimerspec *)0x0);
  uVar2 = 0;
  if (iVar1 != 0) {
    bw_debug(stdout,"time_settime error!");
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* FUNCTION start_polling_timer @ 0001f92c */

undefined4 start_polling_timer(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  itimerspec local_28;
  
  FUN_0001f620("start polling timer");
  local_28.it_interval.tv_sec = param_1 / 1000;
  local_28.it_interval.tv_nsec = (param_1 % 1000) * 1000000;
  local_28.it_value.tv_sec = local_28.it_interval.tv_sec;
  local_28.it_value.tv_nsec = local_28.it_interval.tv_nsec;
  iVar1 = timer_settime((timer_t)rtk_prof._108_4_,0,&local_28,(itimerspec *)0x0);
  uVar2 = 0;
  if (iVar1 != 0) {
    bw_debug(stdout,"time_settime error!");
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* FUNCTION alloc_hogp_packet_count_timer @ 0001f9ac */

undefined4 alloc_hogp_packet_count_timer(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  timer_t pvVar3;
  timer_t local_5c;
  sigval_t local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined *local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  pvVar3 = *(timer_t *)(param_1 + 0x14);
  if (pvVar3 == (timer_t)0xffffffff) {
    iVar1 = __libc_current_sigrtmin();
    uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_58.sival_int = iVar1 + (uint)*(ushort *)(param_1 + 8);
    local_54 = 0;
    local_4c = &DAT_000205e9;
    local_24 = 0;
    uStack_50 = 2;
    local_44 = 0;
    local_3c = 0;
    local_34 = 0;
    local_2c = 0;
    uStack_20 = 0;
    local_5c = pvVar3;
    uStack_38 = uStack_40;
    uStack_30 = uStack_40;
    uStack_28 = uStack_40;
    uStack_1c = uStack_40;
    iVar1 = timer_create(0,(sigevent *)&local_58,&local_5c);
    if (iVar1 == 0) {
      pvVar3 = local_5c;
    }
    else {
      bw_debug(stdout,"timer_create error!");
    }
    *(timer_t *)(param_1 + 0x14) = pvVar3;
    FUN_0001f620("alloc hogp packet timer for handle %x",*(undefined2 *)(param_1 + 8));
    uVar2 = 0;
  }
  else {
    bw_debug(stdout,"alloc_hogp_packet_count_timer for handle %x already created",
             *(undefined2 *)(param_1 + 8));
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* FUNCTION stop_hogp_packet_count_timer @ 0001fa54 */

undefined4 stop_hogp_packet_count_timer(timer_t param_1)

{
  int iVar1;
  undefined4 uVar2;
  itimerspec local_18;
  
  FUN_0001f620("stop hogp packet");
  local_18.it_interval.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_18.it_value.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_18.it_value.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_18.it_interval.tv_sec = 0;
  iVar1 = timer_settime(param_1,0,&local_18,(itimerspec *)0x0);
  uVar2 = 0;
  if (iVar1 != 0) {
    bw_debug(stdout,"time_settime error!");
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* FUNCTION start_hogp_packet_count_timer @ 0001faa4 */

undefined4 start_hogp_packet_count_timer(timer_t param_1)

{
  int iVar1;
  undefined4 uVar2;
  itimerspec local_18;
  
  FUN_0001f620("start hogp packet");
  local_18.it_interval.tv_sec = 1;
  local_18.it_interval.tv_nsec = 0;
  local_18.it_value.tv_sec = 1;
  local_18.it_value.tv_nsec = 0;
  iVar1 = timer_settime(param_1,0,&local_18,(itimerspec *)0x0);
  uVar2 = 0;
  if (iVar1 != 0) {
    bw_debug(stdout,"time_settime error!");
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* FUNCTION alloc_a2dp_packet_count_timer @ 0001fb08 */

undefined4 alloc_a2dp_packet_count_timer(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  timer_t pvVar3;
  sigval_t sVar4;
  timer_t pvVar5;
  timer_t local_5c;
  sigval_t local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined *local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  pvVar5 = *(timer_t *)(param_1 + 0xc);
  if (pvVar5 == (timer_t)0xffffffff) {
    iVar1 = __libc_current_sigrtmin();
    uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_54 = 0;
    uStack_50 = 2;
    local_24 = 0;
    local_44 = 0;
    local_4c = &DAT_000206ad;
    local_3c = 0;
    local_34 = 0;
    local_2c = 0;
    uStack_20 = 0;
    sVar4.sival_int = (uint)*(ushort *)(param_1 + 8) + iVar1;
    local_5c = pvVar5;
    local_58.sival_int = sVar4.sival_int;
    uStack_38 = uStack_40;
    uStack_30 = uStack_40;
    uStack_28 = uStack_40;
    uStack_1c = uStack_40;
    iVar1 = __libc_current_sigrtmin();
    FUN_0001f620("OsAllocateA2dpTimer signo:%d handle:%d",sVar4.sival_int,sVar4.sival_int - iVar1);
    iVar1 = timer_create(0,(sigevent *)&local_58,&local_5c);
    if (iVar1 == 0) {
      iVar1 = (int)local_5c >> 0x1f;
      pvVar3 = local_5c;
      pvVar5 = local_5c;
    }
    else {
      bw_debug(stdout,"timer_create error!");
      pvVar3 = (timer_t)0xffffffff;
      iVar1 = -1;
    }
    *(timer_t *)(param_1 + 0xc) = pvVar5;
    FUN_0001f620("alloc a2dp packet timer for handle %x, timerid:%lld",*(undefined2 *)(param_1 + 8),
                 pvVar3,iVar1);
    uVar2 = 0;
  }
  else {
    bw_debug(stdout,"alloc_a2dp_packet_count_timer for handle %x already created",
             *(undefined2 *)(param_1 + 8));
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* FUNCTION stop_a2dp_packet_count_timer @ 0001fbd8 */

undefined4 stop_a2dp_packet_count_timer(timer_t param_1)

{
  int iVar1;
  undefined4 uVar2;
  itimerspec local_18;
  
  FUN_0001f620("stop a2dp packet");
  local_18.it_interval.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_18.it_value.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_18.it_value.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_18.it_interval.tv_sec = 0;
  iVar1 = timer_settime(param_1,0,&local_18,(itimerspec *)0x0);
  uVar2 = 0;
  if (iVar1 != 0) {
    bw_debug(stdout,"time_settime error!");
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* FUNCTION start_a2dp_packet_count_timer @ 0001fc28 */

undefined4 start_a2dp_packet_count_timer(timer_t param_1)

{
  int iVar1;
  undefined4 uVar2;
  itimerspec local_18;
  
  FUN_0001f620("start a2dp packet");
  local_18.it_interval.tv_sec = 1;
  local_18.it_interval.tv_nsec = 0;
  local_18.it_value.tv_sec = 1;
  local_18.it_value.tv_nsec = 0;
  iVar1 = timer_settime(param_1,0,&local_18,(itimerspec *)0x0);
  uVar2 = 0;
  if (iVar1 != 0) {
    bw_debug(stdout,"time_settime error!");
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* FUNCTION alloc_pan_packet_count_timer @ 0001fc90 */

undefined4 alloc_pan_packet_count_timer(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  timer_t pvVar3;
  sigval_t sVar4;
  timer_t pvVar5;
  timer_t local_5c;
  sigval_t local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined *local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  pvVar5 = *(timer_t *)(param_1 + 0x10);
  if (pvVar5 == (timer_t)0xffffffff) {
    iVar1 = __libc_current_sigrtmin();
    uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_54 = 0;
    uStack_50 = 2;
    local_24 = 0;
    local_44 = 0;
    local_4c = &DAT_00020749;
    local_3c = 0;
    local_34 = 0;
    local_2c = 0;
    uStack_20 = 0;
    sVar4.sival_int = (uint)*(ushort *)(param_1 + 8) + iVar1;
    local_5c = pvVar5;
    local_58.sival_int = sVar4.sival_int;
    uStack_38 = uStack_40;
    uStack_30 = uStack_40;
    uStack_28 = uStack_40;
    uStack_1c = uStack_40;
    iVar1 = __libc_current_sigrtmin();
    FUN_0001f620("OsAllocatePanTimer signo:%d handle:%d",sVar4.sival_int,sVar4.sival_int - iVar1);
    iVar1 = timer_create(0,(sigevent *)&local_58,&local_5c);
    if (iVar1 == 0) {
      iVar1 = (int)local_5c >> 0x1f;
      pvVar3 = local_5c;
      pvVar5 = local_5c;
    }
    else {
      bw_debug(stdout,"timer_create error!");
      pvVar3 = (timer_t)0xffffffff;
      iVar1 = -1;
    }
    *(timer_t *)(param_1 + 0x10) = pvVar5;
    FUN_0001f620("alloc pan packet timer for handle %x timerid:%lld",*(undefined2 *)(param_1 + 8),
                 pvVar3,iVar1);
    uVar2 = 0;
  }
  else {
    bw_debug(stdout,"alloc_pan_packet_count_timer for handle %x already created",
             *(undefined2 *)(param_1 + 8));
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* FUNCTION stop_pan_packet_count_timer @ 0001fd60 */

undefined4 stop_pan_packet_count_timer(timer_t param_1)

{
  int iVar1;
  undefined4 uVar2;
  itimerspec local_18;
  
  FUN_0001f620("stop pan packet");
  local_18.it_interval.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_18.it_value.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_18.it_value.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_18.it_interval.tv_sec = 0;
  iVar1 = timer_settime(param_1,0,&local_18,(itimerspec *)0x0);
  uVar2 = 0;
  if (iVar1 != 0) {
    bw_debug(stdout,"time_settime error!");
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* FUNCTION start_pan_packet_count_timer @ 0001fdb0 */

undefined4 start_pan_packet_count_timer(timer_t param_1)

{
  int iVar1;
  undefined4 uVar2;
  itimerspec local_18;
  
  FUN_0001f620("start pan packet");
  local_18.it_interval.tv_sec = 1;
  local_18.it_interval.tv_nsec = 0;
  local_18.it_value.tv_sec = 1;
  local_18.it_value.tv_nsec = 0;
  iVar1 = timer_settime(param_1,0,&local_18,(itimerspec *)0x0);
  uVar2 = 0;
  if (iVar1 != 0) {
    bw_debug(stdout,"time_settime error!");
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* FUNCTION free_conn_packet_count_timer @ 0001fe18 */

void free_conn_packet_count_timer(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0xc);
  if (iVar3 != -1) {
    FUN_0001f620("free_conn_packet_count_timer a2dp for handle:%x timerid:%lld",
                 *(undefined2 *)(param_1 + 8),iVar3,iVar3 >> 0x1f);
    iVar3 = timer_delete(*(timer_t *)(param_1 + 0xc));
    uVar1 = stdout;
    if (iVar3 != 0) {
      piVar2 = __errno_location();
      bw_debug(uVar1,"timer_delete fail with errno(%d)",*piVar2);
    }
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  }
  iVar3 = *(int *)(param_1 + 0x10);
  if (iVar3 != -1) {
    FUN_0001f620("free_conn_packet_count_timer pan for handle:%x timerid:%lld",
                 *(undefined2 *)(param_1 + 8),iVar3,iVar3 >> 0x1f);
    iVar3 = timer_delete(*(timer_t *)(param_1 + 0x10));
    uVar1 = stdout;
    if (iVar3 != 0) {
      piVar2 = __errno_location();
      bw_debug(uVar1,"timer_delete fail with errno(%d)",*piVar2);
    }
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  }
  iVar3 = *(int *)(param_1 + 0x14);
  if (iVar3 != -1) {
    FUN_0001f620("free_conn_packet_count_timer hogp for handle:%x timerid:%lld",
                 *(undefined2 *)(param_1 + 8),iVar3,iVar3 >> 0x1f);
    iVar3 = timer_delete(*(timer_t *)(param_1 + 0x14));
    uVar1 = stdout;
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
    }
    else {
      piVar2 = __errno_location();
      bw_debug(uVar1,"timer_delete fail with errno(%d)",*piVar2);
      *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
    }
  }
  return;
}



/* FUNCTION find_connection_by_handle @ 0001fef4 */

int * find_connection_by_handle(int *param_1,ushort param_2)

{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  
  piVar1 = (int *)*param_1;
  if (param_1 != piVar1) {
    piVar2 = (int *)*piVar1;
    do {
      if (*(ushort *)(piVar1 + 2) == (param_2 & 0xeff)) {
        return piVar1;
      }
      bVar3 = param_1 != piVar2;
      piVar1 = piVar2;
      piVar2 = (int *)*piVar2;
    } while (bVar3);
  }
  return (int *)0x0;
}



/* FUNCTION allocate_connection_by_handle @ 0001ff28 */

void allocate_connection_by_handle(undefined2 param_1)

{
  void *pvVar1;
  
  pvVar1 = malloc(0x38);
  if (pvVar1 != (void *)0x0) {
    *(undefined2 *)((int)pvVar1 + 8) = param_1;
    *(undefined1 *)((int)pvVar1 + 0xb) = 0;
  }
  return;
}



/* FUNCTION init_connection_hash @ 0001ff3c */

void init_connection_hash(void)

{
  ListInitializeHeader();
  return;
}



/* FUNCTION add_connection_to_hash @ 0001ff40 */

void add_connection_to_hash(undefined4 param_1,undefined4 param_2)

{
  ListAddToTail(param_2,param_1);
  return;
}



/* FUNCTION delete_connection_from_hash @ 0001ff4c */

void delete_connection_from_hash(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  ListDeleteNode();
  free(param_1);
  return;
}



/* FUNCTION flush_connection_hash @ 0001ff64 */

void flush_connection_hash(undefined4 *param_1)

{
  undefined4 *__ptr;
  undefined4 *puVar1;
  
  __ptr = (undefined4 *)*param_1;
  puVar1 = *(undefined4 **)*param_1;
  while (param_1 != __ptr) {
    ListDeleteNode(__ptr);
    free(__ptr);
    __ptr = puVar1;
    puVar1 = (undefined4 *)*puVar1;
  }
  return;
}



/* FUNCTION init_profile_hash @ 0001ff88 */

void init_profile_hash(int param_1)

{
  ListInitializeHeader(param_1 + 8);
  return;
}



/* FUNCTION list_allocate_add @ 0001ff90 */

bool list_allocate_add(undefined2 param_1,undefined4 param_2,int param_3,undefined2 param_4,
                      undefined2 param_5)

{
  void *pvVar1;
  
  if (param_3 < 0) {
    bw_debug(stdout,"PSM(0x%x) do not need parse",param_2);
    return false;
  }
  pvVar1 = malloc(0x14);
  if (pvVar1 == (void *)0x0) {
    bw_debug(stdout,"list_allocate_add: allocate error");
  }
  else {
    *(char *)((int)pvVar1 + 0x10) = (char)param_3;
    *(ulonglong *)((int)pvVar1 + 8) =
         CONCAT26(param_5,CONCAT24(param_4,CONCAT22((short)param_2,param_1)));
    ListAddToTail(pvVar1,0x4982c);
  }
  return pvVar1 != (void *)0x0;
}



/* FUNCTION delete_profile_from_hash @ 00020024 */

void delete_profile_from_hash(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  ListDeleteNode();
  free(param_1);
  return;
}



/* FUNCTION flush_profile_hash @ 0002003c */

void flush_profile_hash(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  pthread_mutex_lock((pthread_mutex_t *)(rtk_prof + 0x1c));
  piVar3 = (int *)**(int **)(param_1 + 8);
  piVar2 = *(int **)(param_1 + 8);
  while (piVar1 = piVar3, (int *)(param_1 + 8) != piVar2) {
    delete_profile_from_hash();
    piVar3 = (int *)*piVar1;
    piVar2 = piVar1;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x1c));
  return;
}



/* FUNCTION find_profile_by_handle_scid @ 0002007c */

undefined4 * find_profile_by_handle_scid(int param_1,ushort param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  bool bVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  if ((undefined4 *)(param_1 + 8) != puVar1) {
    puVar2 = (undefined4 *)*puVar1;
    do {
      if ((*(ushort *)(puVar1 + 2) == (param_2 & 0xfff)) &&
         (*(ushort *)((int)puVar1 + 0xe) == param_3)) {
        return puVar1;
      }
      bVar3 = (undefined4 *)(param_1 + 8) != puVar2;
      puVar1 = puVar2;
      puVar2 = (undefined4 *)*puVar2;
    } while (bVar3);
  }
  return (undefined4 *)0x0;
}



/* FUNCTION find_profile_by_handle_dcid @ 000200b0 */

undefined4 * find_profile_by_handle_dcid(int param_1,ushort param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  bool bVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  if ((undefined4 *)(param_1 + 8) != puVar1) {
    puVar2 = (undefined4 *)*puVar1;
    do {
      if ((*(ushort *)(puVar1 + 2) == (param_2 & 0xfff)) && (*(ushort *)(puVar1 + 3) == param_3)) {
        return puVar1;
      }
      bVar3 = (undefined4 *)(param_1 + 8) != puVar2;
      puVar1 = puVar2;
      puVar2 = (undefined4 *)*puVar2;
    } while (bVar3);
  }
  return (undefined4 *)0x0;
}



/* FUNCTION find_profile_by_handle_dcid_scid @ 000200e4 */

undefined4 * find_profile_by_handle_dcid_scid(int param_1,ushort param_2,uint param_3,uint param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  bool bVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  if ((undefined4 *)(param_1 + 8) != puVar1) {
    puVar2 = (undefined4 *)*puVar1;
    do {
      if (((*(ushort *)(puVar1 + 2) == (param_2 & 0xfff)) && (*(ushort *)(puVar1 + 3) == param_3))
         && (*(ushort *)((int)puVar1 + 0xe) == param_4)) {
        return puVar1;
      }
      bVar3 = (undefined4 *)(param_1 + 8) != puVar2;
      puVar1 = puVar2;
      puVar2 = (undefined4 *)*puVar2;
    } while (bVar3);
  }
  return (undefined4 *)0x0;
}



/* FUNCTION init_coex_hash @ 00020120 */

void init_coex_hash(int param_1)

{
  ListInitializeHeader(param_1 + 0x10);
  return;
}



/* FUNCTION delete_coex_from_hash @ 00020128 */

void delete_coex_from_hash(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  ListDeleteNode();
  free(param_1);
  return;
}



/* FUNCTION flush_coex_hash @ 00020140 */

void flush_coex_hash(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  pthread_mutex_lock((pthread_mutex_t *)(rtk_prof + 0x34));
  piVar3 = (int *)**(int **)(param_1 + 0x10);
  piVar2 = *(int **)(param_1 + 0x10);
  while (piVar1 = piVar3, (int *)(param_1 + 0x10) != piVar2) {
    delete_coex_from_hash();
    piVar3 = (int *)*piVar1;
    piVar2 = piVar1;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x34));
  return;
}



/* FUNCTION rtk_vendor_cmd_to_fw @ 00020180 */

void rtk_vendor_cmd_to_fw(undefined4 param_1,size_t param_2,void *param_3,undefined4 param_4)

{
  undefined2 *__s;
  void *pvVar1;
  char *pcVar2;
  
  pthread_mutex_lock((pthread_mutex_t *)(rtk_prof + 0x34));
  if (rtk_prof[0xd1] == '\0') goto LAB_00015a44;
  if (bt_vendor_cbacks == 0) {
LAB_00020242:
    pcVar2 = "rtk_vendor_cmd_to_fw: HC_BT_HDR alloc error";
  }
  else {
    __s = (undefined2 *)(**(code **)(bt_vendor_cbacks + 0x14))(param_2 + 0xb);
    if (__s == (undefined2 *)0x0) goto LAB_00020242;
    memset(__s,0,param_2 + 0xb);
    __s[2] = 0;
    *__s = 0x2000;
    __s[3] = 0;
    *(char *)((int)__s + 9) = (char)((uint)param_1 >> 8);
    *(char *)(__s + 4) = (char)param_1;
    *(char *)(__s + 5) = (char)param_2;
    __s[1] = (short)param_2 + 3;
    bw_debug(stdout,"rtk_vendor_cmd_to_fw: @cmdtofw Opcode:%x, coex_cmd_send = %d",param_1,
             DAT_000492f8);
    if (param_2 != 0) {
      memcpy((void *)((int)__s + 0xb),param_3,param_2);
    }
    if ((bt_vendor_cbacks == 0) || (rtk_prof[0xd1] == '\0')) goto LAB_00015a44;
    if (DAT_000492f8 == '\0') {
      DAT_000492f8 = '\x01';
      FUN_0001f620("begin transmit_command Opcode:%x",param_1);
      rtk_prof._24_4_ = param_4;
      (**(code **)(bt_vendor_cbacks + 0x1c))(param_1,__s,0x1f669);
      goto LAB_00015a44;
    }
    pvVar1 = malloc(0x14);
    if (pvVar1 != (void *)0x0) {
      *(undefined2 **)((int)pvVar1 + 8) = __s;
      *(short *)((int)pvVar1 + 0xc) = (short)param_1;
      *(undefined4 *)((int)pvVar1 + 0x10) = param_4;
      ListAddToTail(pvVar1,0x49834);
      goto LAB_00015a44;
    }
    pcVar2 = "rtk_vendor_cmd_to_fw: allocate error";
  }
  bw_debug(stdout,pcVar2);
LAB_00015a44:
  pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x34));
  return;
}



/* FUNCTION FUN_000202d0 @ 000202d0 */

void FUN_000202d0(int param_1)

{
  int iVar1;
  undefined1 local_14 [8];
  
  iVar1 = __libc_current_sigrtmax();
  if (param_1 == iVar1 + -1) {
    FUN_0001f620("polling timeout");
    if (rtk_prof[0xb2] != '\0') {
      local_14[0] = 0x23;
      rtk_vendor_cmd_to_fw(0xfc8f,1,local_14,0);
      return;
    }
  }
  else {
    bw_debug(stdout,"rtk_parse_data timer unspported signo(%d)",param_1);
  }
  return;
}



/* FUNCTION rtk_set_bt_on @ 00020338 */

void rtk_set_bt_on(int param_1)

{
  undefined1 local_14 [4];
  
  FUN_0001f620("bt stack is init");
  pthread_mutex_lock((pthread_mutex_t *)(rtk_prof + 0x34));
  rtk_prof[0xd1] = (undefined1)param_1;
  pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x34));
  if (param_1 != 0) {
    local_14[0] = 1;
    rtk_vendor_cmd_to_fw(0xfc1b,1,local_14,0);
  }
  return;
}



/* FUNCTION rtk_notify_profileinfo_to_fw @ 00020388 */

void rtk_notify_profileinfo_to_fw(void)

{
  byte bVar1;
  undefined1 *__ptr;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  size_t __size;
  undefined1 *puVar6;
  undefined1 *puVar7;
  
  if ((undefined1 *)rtk_prof._0_4_ == rtk_prof) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    puVar2 = (undefined4 *)rtk_prof._0_4_;
    puVar3 = *(undefined4 **)rtk_prof._0_4_;
    while( true ) {
      if (*(short *)(puVar2 + 10) != 0) {
        uVar5 = uVar5 + 1 & 0xff;
      }
      if (puVar3 == (undefined4 *)rtk_prof) break;
      puVar2 = puVar3;
      puVar3 = (undefined4 *)*puVar3;
    }
  }
  if (fc1b_4_coex == '\0') {
    __size = uVar5 * 3 + 2;
  }
  else {
    __size = uVar5 * 6 + 1;
  }
  __ptr = malloc(__size);
  if (__ptr == (undefined1 *)0x0) {
    bw_debug(stdout,"rtk_notify_profileinfo_to_fw: alloc error");
    return;
  }
  FUN_0001f620("rtk_notify_profileinfo_to_fw, BufferSize is %x",__size);
  puVar7 = __ptr + 1;
  *__ptr = (char)uVar5;
  FUN_0001f620("rtk_notify_profileinfo_to_fw, NumberOfHandles is %x",uVar5);
  rtk_prof._162_2_ = 0;
  if ((undefined1 *)rtk_prof._0_4_ != rtk_prof) {
    puVar2 = *(undefined4 **)rtk_prof._0_4_;
    puVar3 = (undefined4 *)rtk_prof._0_4_;
    while( true ) {
      puVar4 = puVar2;
      if (*(short *)(puVar3 + 10) != 0) {
        puVar6 = puVar7 + 3;
        bVar1 = *(byte *)((int)puVar3 + 0x2a);
        *puVar7 = (char)*(undefined2 *)(puVar3 + 2);
        rtk_prof._162_2_ = (ushort)bVar1 | rtk_prof._162_2_;
        puVar7[1] = (char)((ushort)*(undefined2 *)(puVar3 + 2) >> 8);
        FUN_0001f620("rtk_notify_profileinfo_to_fw, handle is %x",*(undefined2 *)(puVar3 + 2));
        if (fc1b_4_coex == '\0') {
          puVar7[2] = (char)*(undefined2 *)(puVar3 + 10);
          FUN_0001f620("rtk_notify_profileinfo_to_fw, profile_bitmap is 0x%x",
                       *(undefined2 *)(puVar3 + 10));
        }
        else {
          puVar7[2] = (char)*(undefined2 *)(puVar3 + 10);
          puVar7[3] = (char)((ushort)*(undefined2 *)(puVar3 + 10) >> 8);
          puVar7[4] = (char)*(undefined2 *)((int)puVar3 + 0x2a);
          puVar7[5] = (char)((ushort)*(undefined2 *)((int)puVar3 + 0x2a) >> 8);
          FUN_0001f620("rtk_notify_profileinfo_to_fw, profile_bitmap is 0x%x profile_status is 0x%x"
                       ,*(undefined2 *)(puVar3 + 10),*(undefined2 *)((int)puVar3 + 0x2a));
          puVar6 = puVar7 + 6;
        }
        uVar5 = uVar5 - 1 & 0xff;
        puVar7 = puVar6;
      }
      if ((uVar5 == 0) || (puVar4 == (undefined4 *)rtk_prof)) break;
      puVar2 = (undefined4 *)*puVar4;
      puVar3 = puVar4;
    }
  }
  if (fc1b_4_coex == '\0') {
    *puVar7 = rtk_prof[0xa2];
    FUN_0001f620("rtk_notify_profileinfo_to_fw, profile_status is %x");
    rtk_vendor_cmd_to_fw(0xfc19,__size & 0xff,__ptr,0);
  }
  else {
    rtk_vendor_cmd_to_fw(0xfc1b,__size & 0xff,__ptr,0);
  }
  free(__ptr);
  return;
}



/* FUNCTION update_conn_profile_state @ 0002055c */

void update_conn_profile_state(int param_1,uint param_2,int param_3)

{
  byte bVar1;
  undefined1 *__ptr;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  size_t __size;
  undefined1 *puVar7;
  undefined1 *puVar8;
  
  uVar5 = 1 << (param_2 & 0xff);
  if ((uVar5 & (ushort)rtk_prof._160_2_) == 0) {
    pcVar3 = "update_conn_profile_state: ERROR!!! profile(Index: %x) does not exist";
  }
  else {
    if (param_3 == 0) {
      if ((uVar5 & 0xffff & (uint)*(ushort *)(param_1 + 0x2a)) == 0) {
        return;
      }
      *(ushort *)(param_1 + 0x2a) = *(ushort *)(param_1 + 0x2a) & ~(ushort)uVar5;
    }
    else {
      if ((uVar5 & 0xffff & (uint)*(ushort *)(param_1 + 0x2a)) != 0) {
        return;
      }
      *(ushort *)(param_1 + 0x2a) = (ushort)uVar5 | *(ushort *)(param_1 + 0x2a);
    }
    FUN_0001f620("update_conn_profile_state, rtk_prof.profie_bitmap = %x");
    FUN_0001f620("update_conn_profile_state, phci_conn->profie_bitmap = %x",
                 *(undefined2 *)(param_1 + 0x28));
    FUN_0001f620("update_conn_profile_state, phci_conn->profile_status = %x",
                 *(undefined2 *)(param_1 + 0x2a));
    if ((undefined1 *)rtk_prof._0_4_ == rtk_prof) {
      uVar5 = 0;
    }
    else {
      uVar5 = 0;
      puVar2 = (undefined4 *)rtk_prof._0_4_;
      puVar4 = *(undefined4 **)rtk_prof._0_4_;
      while( true ) {
        if (*(short *)(puVar2 + 10) != 0) {
          uVar5 = uVar5 + 1 & 0xff;
        }
        if (puVar4 == (undefined4 *)rtk_prof) break;
        puVar2 = puVar4;
        puVar4 = (undefined4 *)*puVar4;
      }
    }
    if (fc1b_4_coex == '\0') {
      __size = uVar5 * 3 + 2;
    }
    else {
      __size = uVar5 * 6 + 1;
    }
    __ptr = malloc(__size);
    if (__ptr != (undefined1 *)0x0) {
      FUN_0001f620("rtk_notify_profileinfo_to_fw, BufferSize is %x",__size);
      puVar8 = __ptr + 1;
      *__ptr = (char)uVar5;
      FUN_0001f620("rtk_notify_profileinfo_to_fw, NumberOfHandles is %x",uVar5);
      rtk_prof._162_2_ = 0;
      if ((undefined1 *)rtk_prof._0_4_ != rtk_prof) {
        puVar2 = *(undefined4 **)rtk_prof._0_4_;
        puVar4 = (undefined4 *)rtk_prof._0_4_;
        while( true ) {
          puVar6 = puVar2;
          if (*(short *)(puVar4 + 10) != 0) {
            puVar7 = puVar8 + 3;
            bVar1 = *(byte *)((int)puVar4 + 0x2a);
            *puVar8 = (char)*(undefined2 *)(puVar4 + 2);
            rtk_prof._162_2_ = (ushort)bVar1 | rtk_prof._162_2_;
            puVar8[1] = (char)((ushort)*(undefined2 *)(puVar4 + 2) >> 8);
            FUN_0001f620("rtk_notify_profileinfo_to_fw, handle is %x",*(undefined2 *)(puVar4 + 2));
            if (fc1b_4_coex == '\0') {
              puVar8[2] = (char)*(undefined2 *)(puVar4 + 10);
              FUN_0001f620("rtk_notify_profileinfo_to_fw, profile_bitmap is 0x%x",
                           *(undefined2 *)(puVar4 + 10));
            }
            else {
              puVar8[2] = (char)*(undefined2 *)(puVar4 + 10);
              puVar8[3] = (char)((ushort)*(undefined2 *)(puVar4 + 10) >> 8);
              puVar8[4] = (char)*(undefined2 *)((int)puVar4 + 0x2a);
              puVar8[5] = (char)((ushort)*(undefined2 *)((int)puVar4 + 0x2a) >> 8);
              FUN_0001f620("rtk_notify_profileinfo_to_fw, profile_bitmap is 0x%x profile_status is 0x%x"
                           ,*(undefined2 *)(puVar4 + 10),*(undefined2 *)((int)puVar4 + 0x2a));
              puVar7 = puVar8 + 6;
            }
            uVar5 = uVar5 - 1 & 0xff;
            puVar8 = puVar7;
          }
          if ((uVar5 == 0) || (puVar6 == (undefined4 *)rtk_prof)) break;
          puVar2 = (undefined4 *)*puVar6;
          puVar4 = puVar6;
        }
      }
      if (fc1b_4_coex == '\0') {
        *puVar8 = rtk_prof[0xa2];
        FUN_0001f620("rtk_notify_profileinfo_to_fw, profile_status is %x");
        rtk_vendor_cmd_to_fw(0xfc19,__size & 0xff,__ptr,0);
      }
      else {
        rtk_vendor_cmd_to_fw(0xfc1b,__size & 0xff,__ptr,0);
      }
      free(__ptr);
      return;
    }
    pcVar3 = "rtk_notify_profileinfo_to_fw: alloc error";
  }
  bw_debug(stdout,pcVar3);
  return;
}



/* FUNCTION rtk_check_setup_timer @ 000207f8 */

int rtk_check_setup_timer(int param_1,int param_2,undefined4 param_3,__time_t param_4)

{
  int iVar1;
  int iVar2;
  timer_t pvVar3;
  undefined8 uVar4;
  timespec tStack_18;
  __time_t _Stack_10;
  long lVar5;
  
  _Stack_10 = param_4;
  if (param_2 == 2) {
    rtk_prof._144_4_ = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    alloc_a2dp_packet_count_timer();
    pvVar3 = *(timer_t *)(param_1 + 0xc);
    FUN_0001f620("start a2dp packet");
    tStack_18.tv_sec = 1;
    tStack_18.tv_nsec = 0;
    _Stack_10 = 1;
    lVar5 = 0;
    iVar1 = timer_settime(pvVar3,0,(itimerspec *)&tStack_18,(itimerspec *)0x0);
    iVar2 = 0;
    if (iVar1 != 0) {
      bw_debug(stdout,"time_settime error!");
      iVar2 = -1;
    }
    return iVar2;
  }
  if (param_2 == 3) {
    rtk_prof._148_4_ = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    alloc_pan_packet_count_timer();
    pvVar3 = *(timer_t *)(param_1 + 0x10);
    FUN_0001f620("start pan packet");
    tStack_18.tv_sec = 1;
    tStack_18.tv_nsec = 0;
    _Stack_10 = 1;
    lVar5 = 0;
    iVar1 = timer_settime(pvVar3,0,(itimerspec *)&tStack_18,(itimerspec *)0x0);
    iVar2 = 0;
    if (iVar1 != 0) {
      bw_debug(stdout,"time_settime error!");
      iVar2 = -1;
    }
    return iVar2;
  }
  iVar2 = param_1;
  if ((param_2 - 5U & 0xff) < 2) {
    uVar4 = alloc_hogp_packet_count_timer();
    iVar2 = (int)uVar4;
    if ((rtk_prof._168_4_ & 0xffff00) == 0) {
      pvVar3 = *(timer_t *)(param_1 + 0x14);
      rtk_prof._152_8_ = 0;
      *(undefined8 *)(param_1 + 0x20) = 0;
      FUN_0001f620("start hogp packet",(int)((ulonglong)uVar4 >> 0x20),0x498bc,_Stack_10);
      tStack_18.tv_sec = 1;
      tStack_18.tv_nsec = 0;
      _Stack_10 = 1;
      lVar5 = 0;
      iVar1 = timer_settime(pvVar3,0,(itimerspec *)&tStack_18,(itimerspec *)0x0);
      iVar2 = 0;
      if (iVar1 != 0) {
        bw_debug(stdout,"time_settime error!");
        iVar2 = -1;
      }
      return iVar2;
    }
  }
  return iVar2;
}



/* FUNCTION rtk_check_del_timer @ 00020884 */

int rtk_check_del_timer(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  timer_t pvVar4;
  itimerspec iStack_18;
  
  if (param_2 == 2) {
    pvVar4 = *(timer_t *)(param_1 + 0xc);
    rtk_prof._144_4_ = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    FUN_0001f620("stop a2dp packet");
    iStack_18.it_interval.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    iStack_18.it_value.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    iStack_18.it_value.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iStack_18.it_interval.tv_sec = 0;
    iVar2 = timer_settime(pvVar4,0,&iStack_18,(itimerspec *)0x0);
    iVar3 = 0;
    if (iVar2 != 0) {
      bw_debug(stdout,"time_settime error!");
      iVar3 = -1;
    }
    return iVar3;
  }
  if (param_2 == 3) {
    pvVar4 = *(timer_t *)(param_1 + 0x10);
    rtk_prof._148_4_ = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    FUN_0001f620("stop pan packet");
    iStack_18.it_interval.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    iStack_18.it_value.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    iStack_18.it_value.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iStack_18.it_interval.tv_sec = 0;
    iVar2 = timer_settime(pvVar4,0,&iStack_18,(itimerspec *)0x0);
    iVar3 = 0;
    if (iVar2 != 0) {
      bw_debug(stdout,"time_settime error!");
      iVar3 = -1;
    }
    return iVar3;
  }
  if (param_2 == 5) {
    rtk_prof._152_4_ = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    cVar1 = rtk_prof[0xaa];
  }
  else {
    if (param_2 != 6) {
      return param_1;
    }
    rtk_prof._156_4_ = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    cVar1 = rtk_prof[0xa9];
  }
  if (cVar1 != '\0') {
    return 0;
  }
  pvVar4 = *(timer_t *)(param_1 + 0x14);
  FUN_0001f620("stop hogp packet");
  iStack_18.it_interval.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_18.it_value.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iStack_18.it_value.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iStack_18.it_interval.tv_sec = 0;
  iVar2 = timer_settime(pvVar4,0,&iStack_18,(itimerspec *)0x0);
  iVar3 = 0;
  if (iVar2 != 0) {
    bw_debug(stdout,"time_settime error!");
    iVar3 = -1;
  }
  return iVar3;
}



/* FUNCTION update_profile_connection @ 00020908 */

void update_profile_connection(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  undefined1 *__ptr;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  size_t __size;
  undefined1 *puVar11;
  undefined1 *puVar12;
  
  FUN_0001f620("update_profile_connection: is_add=%d, psm_index=%d",param_3,param_2,param_4,param_4)
  ;
  if ((int)param_2 < 0) {
    return;
  }
  if (param_3 == 0) {
    cVar2 = rtk_prof[param_2 + 0xa4];
    rtk_prof[param_2 + 0xa4] = cVar2 + -1;
    FUN_0001f620("for test: --, rtk_prof.profile_refcount[%x] = %x",param_2,(int)(char)(cVar2 + -1),
                 0x480,param_4);
    if (rtk_prof[param_2 + 0xa4] == '\0') {
      uVar3 = ~(ushort)(1 << (param_2 & 0xff));
      uVar5 = (uint)(ushort)rtk_prof._160_2_ & (int)(short)uVar3;
      rtk_prof._160_2_ = SUB42(uVar5,0);
      cVar2 = *(char *)(param_1 + param_2 + 0x2c) + -1;
      *(char *)(param_1 + param_2 + 0x2c) = cVar2;
      if (cVar2 != '\0') goto LAB_00020984;
    }
    else {
      cVar2 = *(char *)(param_1 + param_2 + 0x2c) + -1;
      *(char *)(param_1 + param_2 + 0x2c) = cVar2;
      if (cVar2 != '\0') {
        return;
      }
      uVar3 = ~(ushort)(1 << (param_2 & 0xff));
    }
    *(ushort *)(param_1 + 0x28) = *(ushort *)(param_1 + 0x28) & uVar3;
    *(ushort *)(param_1 + 0x2a) = *(ushort *)(param_1 + 0x2a) & uVar3;
    rtk_check_del_timer(param_1,param_2);
    if ((param_2 == 1) && ((int)((uint)*(ushort *)(param_1 + 0x28) << 0x1b) < 0)) {
      *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xffefffef;
      uVar5 = (uint)(ushort)rtk_prof._160_2_;
      rtk_prof[0xa8] = rtk_prof[0xa8] + -1;
    }
    else {
      uVar5 = (uint)(ushort)rtk_prof._160_2_;
    }
  }
  else {
    if (rtk_prof[param_2 + 0xa4] == '\0') {
      rtk_prof[param_2 + 0xa4] = 1;
      uVar5 = 1 << (param_2 & 0xff) & 0xffffU | (uint)(ushort)rtk_prof._160_2_;
      rtk_prof._160_2_ = SUB42(uVar5,0);
      cVar2 = *(char *)(param_1 + param_2 + 0x2c);
      if (cVar2 != '\0') {
        *(char *)(param_1 + param_2 + 0x2c) = cVar2 + '\x01';
        goto LAB_00020984;
      }
    }
    else {
      rtk_prof[param_2 + 0xa4] = rtk_prof[param_2 + 0xa4] + '\x01';
      cVar2 = *(char *)(param_1 + param_2 + 0x2c);
      if (cVar2 != '\0') {
        *(char *)(param_1 + param_2 + 0x2c) = cVar2 + '\x01';
        return;
      }
    }
    uVar3 = (ushort)(1 << (param_2 & 0xff));
    *(ushort *)(param_1 + 0x28) = *(ushort *)(param_1 + 0x28) | uVar3;
    if ((param_2 & 0xfffffff7) == 0) {
      *(ushort *)(param_1 + 0x2a) = uVar3 | *(ushort *)(param_1 + 0x2a);
    }
    rtk_check_setup_timer(param_1,param_2);
    *(char *)(param_1 + param_2 + 0x2c) = *(char *)(param_1 + param_2 + 0x2c) + '\x01';
    uVar5 = (uint)(ushort)rtk_prof._160_2_;
  }
LAB_00020984:
  FUN_0001f620("update_profile_connection: rtk_h5.profile_bitmap = 0x%x",uVar5);
  iVar8 = 0;
  pcVar10 = rtk_prof + 0xa4;
  do {
    iVar9 = iVar8 + 1;
    FUN_0001f620("update_profile_connection: rtk_h5.profile_refcount[%d] = %d",iVar8,(int)*pcVar10);
    iVar8 = iVar9;
    pcVar10 = pcVar10 + 1;
  } while (iVar9 != 9);
  if ((undefined1 *)rtk_prof._0_4_ == rtk_prof) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    puVar4 = (undefined4 *)rtk_prof._0_4_;
    puVar6 = *(undefined4 **)rtk_prof._0_4_;
    while( true ) {
      if (*(short *)(puVar4 + 10) != 0) {
        uVar5 = uVar5 + 1 & 0xff;
      }
      if (puVar6 == (undefined4 *)rtk_prof) break;
      puVar4 = puVar6;
      puVar6 = (undefined4 *)*puVar6;
    }
  }
  if (fc1b_4_coex == '\0') {
    __size = uVar5 * 3 + 2;
  }
  else {
    __size = uVar5 * 6 + 1;
  }
  __ptr = malloc(__size);
  if (__ptr == (undefined1 *)0x0) {
    bw_debug(stdout,"rtk_notify_profileinfo_to_fw: alloc error");
    return;
  }
  FUN_0001f620("rtk_notify_profileinfo_to_fw, BufferSize is %x",__size);
  puVar12 = __ptr + 1;
  *__ptr = (char)uVar5;
  FUN_0001f620("rtk_notify_profileinfo_to_fw, NumberOfHandles is %x",uVar5);
  rtk_prof._162_2_ = 0;
  if ((undefined1 *)rtk_prof._0_4_ != rtk_prof) {
    puVar4 = *(undefined4 **)rtk_prof._0_4_;
    puVar6 = (undefined4 *)rtk_prof._0_4_;
    while( true ) {
      puVar7 = puVar4;
      if (*(short *)(puVar6 + 10) != 0) {
        puVar11 = puVar12 + 3;
        bVar1 = *(byte *)((int)puVar6 + 0x2a);
        *puVar12 = (char)*(undefined2 *)(puVar6 + 2);
        rtk_prof._162_2_ = (ushort)bVar1 | rtk_prof._162_2_;
        puVar12[1] = (char)((ushort)*(undefined2 *)(puVar6 + 2) >> 8);
        FUN_0001f620("rtk_notify_profileinfo_to_fw, handle is %x",*(undefined2 *)(puVar6 + 2));
        if (fc1b_4_coex == '\0') {
          puVar12[2] = (char)*(undefined2 *)(puVar6 + 10);
          FUN_0001f620("rtk_notify_profileinfo_to_fw, profile_bitmap is 0x%x",
                       *(undefined2 *)(puVar6 + 10));
        }
        else {
          puVar12[2] = (char)*(undefined2 *)(puVar6 + 10);
          puVar12[3] = (char)((ushort)*(undefined2 *)(puVar6 + 10) >> 8);
          puVar12[4] = (char)*(undefined2 *)((int)puVar6 + 0x2a);
          puVar12[5] = (char)((ushort)*(undefined2 *)((int)puVar6 + 0x2a) >> 8);
          FUN_0001f620("rtk_notify_profileinfo_to_fw, profile_bitmap is 0x%x profile_status is 0x%x"
                       ,*(undefined2 *)(puVar6 + 10),*(undefined2 *)((int)puVar6 + 0x2a));
          puVar11 = puVar12 + 6;
        }
        uVar5 = uVar5 - 1 & 0xff;
        puVar12 = puVar11;
      }
      if ((uVar5 == 0) || (puVar7 == (undefined4 *)rtk_prof)) break;
      puVar4 = (undefined4 *)*puVar7;
      puVar6 = puVar7;
    }
  }
  if (fc1b_4_coex == '\0') {
    *puVar12 = rtk_prof[0xa2];
    FUN_0001f620("rtk_notify_profileinfo_to_fw, profile_status is %x");
    rtk_vendor_cmd_to_fw(0xfc19,__size & 0xff,__ptr,0);
  }
  else {
    rtk_vendor_cmd_to_fw(0xfc1b,__size & 0xff,__ptr,0);
  }
  free(__ptr);
  return;
}



/* FUNCTION rtk_add_le_profile @ 00020a84 */

void rtk_add_le_profile(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00020adc;
  FUN_0001f620(_FUN_00020adc + 0x20a8c);
  iVar2 = find_connection_by_handle(*(undefined4 *)(iVar1 + 0x20f1a),param_2);
  if (iVar2 == 0) {
    bw_debug(**(undefined4 **)(iVar1 + 0x20f8a),
             "rtk_add_le_profile, connection handle(0x%x) not exist!",param_2,param_4);
    return;
  }
  if ((param_3 & 3) != 0) {
    update_profile_connection(iVar2,5,1);
  }
  if ((int)(param_3 << 0x1d) < 0) {
    update_profile_connection(iVar2,6,1,param_4);
    return;
  }
  return;
}



/* FUNCTION FUN_00020adc @ 00020adc */

void FUN_00020adc(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar2 = param_2;
  uVar3 = param_3;
  FUN_0001f620("rtk_delete_le_profile, handle is %x, profile_map is %x");
  pthread_mutex_lock((pthread_mutex_t *)(rtk_prof + 0x1c));
  iVar1 = find_connection_by_handle(rtk_prof,param_2);
  if (iVar1 == 0) {
    bw_debug(stdout,"rtk_delete_le_profile, hci_conn not exist with handle %x",param_2,&stdout,uVar2
             ,uVar3);
  }
  else {
    if ((param_3 & 3) != 0) {
      update_profile_connection(iVar1,5,0);
    }
    if ((int)(param_3 << 0x1d) < 0) {
      update_profile_connection(iVar1,6,0);
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x1c));
  return;
}



/* FUNCTION rtk_delete_le_profile @ 00020af0 */

void rtk_delete_le_profile(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar2 = param_2;
  uVar3 = param_3;
  FUN_0001f620("rtk_delete_le_profile, handle is %x, profile_map is %x");
  pthread_mutex_lock((pthread_mutex_t *)(rtk_prof + 0x1c));
  iVar1 = find_connection_by_handle(rtk_prof,param_2);
  if (iVar1 == 0) {
    bw_debug(stdout,"rtk_delete_le_profile, hci_conn not exist with handle %x",param_2,&stdout,uVar2
             ,uVar3);
  }
  else {
    if ((param_3 & 3) != 0) {
      update_profile_connection(iVar1,5,0);
    }
    if ((int)(param_3 << 0x1d) < 0) {
      update_profile_connection(iVar1,6,0);
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x1c));
  return;
}



/* FUNCTION update_hid_active_state @ 00020b94 */

void update_hid_active_state(undefined4 param_1,uint param_2)

{
  byte bVar1;
  undefined1 *__ptr;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  size_t __size;
  undefined1 *puVar7;
  undefined1 *puVar8;
  
  FUN_0001f620("update_hid_active_state: handle = %x, interval = 0x%x",param_1,param_2);
  iVar2 = find_connection_by_handle(rtk_prof,param_1);
  if (iVar2 != 0) {
    uVar5 = (uint)*(ushort *)(iVar2 + 0x28);
    if (-1 < (int)(uVar5 << 0x1e)) {
      FUN_0001f620("hid not connected in the handle, nothing to be down");
      return;
    }
    if (param_2 < 0x3c) {
      if (-1 < (int)(uVar5 << 0x1b)) {
        *(uint *)(iVar2 + 0x28) = *(uint *)(iVar2 + 0x28) | 0x20010;
        rtk_prof[0xa8] = rtk_prof[0xa8] + '\x01';
        if (rtk_prof[0xa8] == '\x01') {
          rtk_prof._160_2_ = rtk_prof._160_2_ | 0x10;
        }
LAB_00015f20:
        if ((undefined1 *)rtk_prof._0_4_ == rtk_prof) {
          uVar5 = 0;
        }
        else {
          uVar5 = 0;
          puVar3 = (undefined4 *)rtk_prof._0_4_;
          puVar4 = *(undefined4 **)rtk_prof._0_4_;
          while( true ) {
            if (*(short *)(puVar3 + 10) != 0) {
              uVar5 = uVar5 + 1 & 0xff;
            }
            if (puVar4 == (undefined4 *)rtk_prof) break;
            puVar3 = puVar4;
            puVar4 = (undefined4 *)*puVar4;
          }
        }
        if (fc1b_4_coex == '\0') {
          __size = uVar5 * 3 + 2;
        }
        else {
          __size = uVar5 * 6 + 1;
        }
        __ptr = malloc(__size);
        if (__ptr == (undefined1 *)0x0) {
          bw_debug(stdout,"rtk_notify_profileinfo_to_fw: alloc error");
          return;
        }
        FUN_0001f620("rtk_notify_profileinfo_to_fw, BufferSize is %x",__size);
        puVar8 = __ptr + 1;
        *__ptr = (char)uVar5;
        FUN_0001f620("rtk_notify_profileinfo_to_fw, NumberOfHandles is %x",uVar5);
        rtk_prof._162_2_ = 0;
        if ((undefined1 *)rtk_prof._0_4_ != rtk_prof) {
          puVar3 = *(undefined4 **)rtk_prof._0_4_;
          puVar4 = (undefined4 *)rtk_prof._0_4_;
          while( true ) {
            puVar6 = puVar3;
            if (*(short *)(puVar4 + 10) != 0) {
              puVar7 = puVar8 + 3;
              bVar1 = *(byte *)((int)puVar4 + 0x2a);
              *puVar8 = (char)*(undefined2 *)(puVar4 + 2);
              rtk_prof._162_2_ = (ushort)bVar1 | rtk_prof._162_2_;
              puVar8[1] = (char)((ushort)*(undefined2 *)(puVar4 + 2) >> 8);
              FUN_0001f620("rtk_notify_profileinfo_to_fw, handle is %x",*(undefined2 *)(puVar4 + 2))
              ;
              if (fc1b_4_coex == '\0') {
                puVar8[2] = (char)*(undefined2 *)(puVar4 + 10);
                FUN_0001f620("rtk_notify_profileinfo_to_fw, profile_bitmap is 0x%x",
                             *(undefined2 *)(puVar4 + 10));
              }
              else {
                puVar8[2] = (char)*(undefined2 *)(puVar4 + 10);
                puVar8[3] = (char)((ushort)*(undefined2 *)(puVar4 + 10) >> 8);
                puVar8[4] = (char)*(undefined2 *)((int)puVar4 + 0x2a);
                puVar8[5] = (char)((ushort)*(undefined2 *)((int)puVar4 + 0x2a) >> 8);
                FUN_0001f620("rtk_notify_profileinfo_to_fw, profile_bitmap is 0x%x profile_status is 0x%x"
                             ,*(undefined2 *)(puVar4 + 10),*(undefined2 *)((int)puVar4 + 0x2a));
                puVar7 = puVar8 + 6;
              }
              uVar5 = uVar5 - 1 & 0xff;
              puVar8 = puVar7;
            }
            if ((uVar5 == 0) || (puVar6 == (undefined4 *)rtk_prof)) break;
            puVar3 = (undefined4 *)*puVar6;
            puVar4 = puVar6;
          }
        }
        if (fc1b_4_coex == '\0') {
          *puVar8 = rtk_prof[0xa2];
          FUN_0001f620("rtk_notify_profileinfo_to_fw, profile_status is %x");
          rtk_vendor_cmd_to_fw(0xfc19,__size & 0xff,__ptr,0);
        }
        else {
          rtk_vendor_cmd_to_fw(0xfc1b,__size & 0xff,__ptr,0);
        }
        free(__ptr);
        return;
      }
    }
    else if ((int)(uVar5 << 0x1b) < 0) {
      *(uint *)(iVar2 + 0x28) = *(uint *)(iVar2 + 0x28) & 0xfffdffef;
      rtk_prof[0xa8] = rtk_prof[0xa8] + -1;
      if (rtk_prof[0xa8] == '\0') {
        rtk_prof._160_2_ = rtk_prof._160_2_ & 0xffef;
      }
      goto LAB_00015f20;
    }
  }
  return;
}



/* FUNCTION handle_l2cap_con_req @ 00020c44 */

int handle_l2cap_con_req(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  switch(param_2) {
  case 1:
  case 0x17:
    FUN_0001f620("PSM(0x%x) do not need parse",param_2);
    return 0;
  default:
    uVar3 = 3;
    break;
  case 0x11:
  case 0x13:
    uVar3 = 1;
    break;
  case 0x19:
    uVar3 = 2;
  }
  pthread_mutex_lock((pthread_mutex_t *)(rtk_prof + 0x1c));
  if (param_4 == 0) {
    iVar1 = find_profile_by_handle_dcid();
    if (iVar1 != 0) {
LAB_00020ce8:
      FUN_0001f620("handle_l2cap_con_req: This profile is already exist!!!");
      pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x1c));
      return 0;
    }
    uVar2 = param_3;
    param_3 = 0;
  }
  else {
    iVar1 = find_profile_by_handle_scid(rtk_prof,param_1,param_3);
    if (iVar1 != 0) goto LAB_00020ce8;
    uVar2 = 0;
  }
  iVar1 = list_allocate_add(param_1,param_2,uVar3,uVar2,param_3);
  pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x1c));
  if (iVar1 == 0) {
    bw_debug(stdout,"handle_l2cap_con_req: list_allocate_add failed!");
    return 0;
  }
  return iVar1;
}



/* FUNCTION handle_l2cap_con_rsp @ 00020d38 */

undefined4
handle_l2cap_con_rsp
          (undefined4 param_1,undefined2 param_2,undefined4 param_3,int param_4,char param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  pthread_mutex_lock((pthread_mutex_t *)(rtk_prof + 0x1c));
  if (param_4 == 0) {
    iVar1 = find_profile_by_handle_scid();
  }
  else {
    iVar1 = find_profile_by_handle_dcid(rtk_prof,param_1,param_3);
  }
  if (iVar1 == 0) {
    pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x1c));
    uVar2 = 0;
  }
  else {
    if (param_5 == '\0') {
      FUN_0001f620("l2cap connection success, update connection");
      if (param_4 == 0) {
        *(undefined2 *)(iVar1 + 0xc) = param_2;
      }
      else {
        *(undefined2 *)(iVar1 + 0xe) = param_2;
      }
      iVar3 = find_connection_by_handle(rtk_prof,param_1);
      if (iVar3 != 0) {
        update_profile_connection(iVar3,(int)*(char *)(iVar1 + 0x10),1);
      }
    }
    pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x1c));
    uVar2 = 1;
  }
  return uVar2;
}



/* FUNCTION handle_l2cap_discon_req @ 00020dc8 */

undefined4
handle_l2cap_discon_req(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  FUN_0001f620("l2cap_discon_req, handle = %x, dcid = %x, scid = %x, direction = %x",param_1,param_2
               ,param_3,param_4);
  pthread_mutex_lock((pthread_mutex_t *)(rtk_prof + 0x1c));
  if (param_4 == 0) {
    iVar1 = find_profile_by_handle_dcid_scid(rtk_prof,param_1,param_3,param_2);
  }
  else {
    iVar1 = find_profile_by_handle_dcid_scid(rtk_prof,param_1,param_2,param_3);
  }
  if ((iVar1 == 0) || (iVar2 = find_connection_by_handle(rtk_prof,param_1), iVar2 == 0)) {
    pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x1c));
    return 0;
  }
  update_profile_connection(iVar2,(int)*(char *)(iVar1 + 0x10),0);
  if ((*(char *)(iVar1 + 0x10) == '\x02') && ((int)((uint)*(ushort *)(iVar2 + 0x28) << 0x18) < 0)) {
    update_profile_connection(iVar2,7,0);
  }
  delete_profile_from_hash(iVar1);
  pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x1c));
  return 1;
}



/* FUNCTION packets_count @ 00020e78 */

void packets_count(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,byte *param_5)

{
  int iVar1;
  int iVar2;
  char cVar3;
  byte local_21 [5];
  
  iVar1 = find_connection_by_handle(rtk_prof,param_1);
  if ((iVar1 != 0) && (*(char *)(iVar1 + 10) == '\0')) {
    if (param_4 == 0) {
      iVar2 = find_profile_by_handle_scid();
    }
    else {
      iVar2 = find_profile_by_handle_dcid(rtk_prof,param_1,param_2);
    }
    if (iVar2 != 0) {
      cVar3 = *(char *)(iVar2 + 0x10);
      if (0x32 < param_3 && cVar3 == '\x02') {
        if ((int)((uint)*(ushort *)(iVar1 + 0x2a) << 0x1d) < 0) {
          rtk_prof._144_4_ = rtk_prof._144_4_ + 1;
          *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + 1;
          return;
        }
        update_conn_profile_state(iVar1,2,1);
        if (param_4 == 0) {
          update_profile_connection(iVar1,7,1);
          update_conn_profile_state(iVar1,7,1);
        }
        FUN_0001f620("rtp: v %u, cc %u, pt %u",*param_5 >> 6,*param_5 & 0xf,param_5[1] & 0x7f);
        local_21[0] = param_5[(*param_5 & 0xf) * 4 + 0xf];
        print_sbc_header(param_5 + (*param_5 & 0xf) * 4 + 0xd);
        FUN_0001f620("rtp: v %u, cc %u, pt %u",*param_5 >> 6,*param_5 & 0xf,param_5[1] & 0x7f);
        rtk_vendor_cmd_to_fw(0xfc51,1,local_21,0);
        cVar3 = *(char *)(iVar2 + 0x10);
        rtk_prof._144_4_ = rtk_prof._144_4_ + 1;
        *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + 1;
      }
      if (cVar3 == '\x03') {
        rtk_prof._148_4_ = rtk_prof._148_4_ + 1;
        *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + 1;
        return;
      }
    }
  }
  return;
}



/* FUNCTION rtk_parse_l2cap_data @ 00020fb0 */

uint rtk_parse_l2cap_data(ushort *param_1,int param_2)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ushort uVar6;
  uint uVar7;
  undefined4 uVar8;
  ushort uVar9;
  
  uVar5 = (uint)*param_1;
  uVar7 = uVar5 & 0xfff;
  if ((uVar5 & 0x3fff) >> 0xc != 1) {
    if (param_1[3] == 1) {
      cVar1 = (char)param_1[4];
      if (cVar1 == '\x03') {
        uVar2 = param_1[6];
        uVar9 = param_1[7];
        uVar6 = param_1[8];
        FUN_0001f620("L2CAP_CONNECTION_RESP, handle=%x, dcid=%x, scid=%x, result=%x",uVar7,uVar2,
                     uVar9,uVar6);
        uVar5 = handle_l2cap_con_rsp(uVar7,uVar2,uVar9,param_2,(char)uVar6);
      }
      else {
        if (cVar1 == '\x06') {
          uVar2 = param_1[6];
          uVar9 = param_1[7];
          FUN_0001f620("L2CAP_DISCONNECTION_REQ, handle=%x, dcid=%x, scid=%x",uVar7,uVar2,uVar9);
          FUN_0001f620("l2cap_discon_req, handle = %x, dcid = %x, scid = %x, direction = %x",uVar7,
                       uVar2,uVar9,param_2);
          pthread_mutex_lock((pthread_mutex_t *)(rtk_prof + 0x1c));
          if (param_2 == 0) {
            iVar3 = find_profile_by_handle_dcid_scid(rtk_prof,uVar7,uVar9,uVar2);
          }
          else {
            iVar3 = find_profile_by_handle_dcid_scid(rtk_prof,uVar7,uVar2,uVar9);
          }
          if ((iVar3 == 0) || (iVar4 = find_connection_by_handle(rtk_prof,uVar7), iVar4 == 0)) {
            pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x1c));
            return 0;
          }
          update_profile_connection(iVar4,(int)*(char *)(iVar3 + 0x10),0);
          if ((*(char *)(iVar3 + 0x10) == '\x02') &&
             ((int)((uint)*(ushort *)(iVar4 + 0x28) << 0x18) < 0)) {
            update_profile_connection(iVar4,7,0);
          }
          delete_profile_from_hash(iVar3);
          pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x1c));
          return 1;
        }
        if (cVar1 == '\x02') {
          uVar2 = param_1[6];
          uVar9 = param_1[7];
          FUN_0001f620("L2CAP_CONNECTION_REQ, handle=%x, PSM=%x, scid=%x",uVar7,uVar2,uVar9);
          switch(uVar2) {
          case 1:
          case 0x17:
            FUN_0001f620("PSM(0x%x) do not need parse",uVar2);
            return 0;
          default:
            uVar8 = 3;
            break;
          case 0x11:
          case 0x13:
            uVar8 = 1;
            break;
          case 0x19:
            uVar8 = 2;
          }
          pthread_mutex_lock((pthread_mutex_t *)(rtk_prof + 0x1c));
          if (param_2 == 0) {
            iVar3 = find_profile_by_handle_dcid();
            if (iVar3 != 0) {
LAB_00020ce8:
              FUN_0001f620("handle_l2cap_con_req: This profile is already exist!!!");
              pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x1c));
              return 0;
            }
            uVar6 = uVar9;
            uVar9 = 0;
          }
          else {
            iVar3 = find_profile_by_handle_scid(rtk_prof,uVar7,uVar9);
            if (iVar3 != 0) goto LAB_00020ce8;
            uVar6 = 0;
          }
          uVar5 = list_allocate_add(uVar7,uVar2,uVar8,uVar6,uVar9);
          pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x1c));
          if (uVar5 == 0) {
            bw_debug(stdout,"handle_l2cap_con_req: list_allocate_add failed!");
            return 0;
          }
          return uVar5;
        }
      }
    }
    else if (((byte)rtk_prof[0xa0] & 0xc) != 0) {
      uVar5 = packets_count(uVar7,param_1[3],param_1[2],param_2,param_1 + 4);
    }
  }
  return uVar5;
}



/* FUNCTION udpsocket_send @ 000210d8 */

undefined4 udpsocket_send(void *param_1,size_t param_2)

{
  ssize_t sVar1;
  undefined4 uVar2;
  
  FUN_0001f620("udpsocket_send tx_msg:%s",param_1);
  sVar1 = sendto(rtk_prof._188_4_,param_1,param_2,0,(sockaddr *)(rtk_prof + 0x80),0x10);
  if (sVar1 < 0) {
    bw_debug(stdout,"ERROR in sendto");
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* FUNCTION udpsocket_recv @ 0002113c */

undefined4 udpsocket_recv(void *param_1,undefined1 *param_2)

{
  int iVar1;
  size_t __n;
  undefined4 uVar2;
  socklen_t local_13c;
  pollfd local_138;
  sockaddr sStack_130;
  undefined1 auStack_120 [256];
  
  local_13c = 0x10;
  local_138.events = 3;
  local_138.revents = 0;
  local_138.fd = rtk_prof._188_4_;
  memset(auStack_120,0,0xff);
  do {
    iVar1 = poll(&local_138,1,1000);
    if (0 < iVar1) {
      __n = recvfrom(rtk_prof._188_4_,auStack_120,0xff,0,&sStack_130,&local_13c);
      if ((int)__n < 0) {
        bw_debug(stdout,"ERROR in recvfrom");
        uVar2 = 0xffffffff;
      }
      else {
        *param_2 = (char)__n;
        memcpy(param_1,auStack_120,__n);
        uVar2 = 0;
      }
      return uVar2;
    }
  } while (rtk_prof[0xb4] != '\0');
  FUN_0001f620("%s, SIGUSR2 should have caught us before this","udpsocket_recv");
  return 0xffffffff;
}



/* FUNCTION btcoex_chr_send @ 00021204 */

ssize_t btcoex_chr_send(void *param_1,size_t param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  ssize_t sVar2;
  
  FUN_0001f620("btcoex_chr_send tx_msg:%s",param_1,param_3,param_4,param_4);
  do {
    sVar2 = write(rtk_prof._184_4_,param_1,param_2);
    if (sVar2 != -1) {
      if (-1 < sVar2) {
        return sVar2;
      }
      break;
    }
    piVar1 = __errno_location();
  } while (*piVar1 == 4);
  bw_debug(stdout,"ERROR in write");
  return -1;
}



/* FUNCTION btcoex_chr_recv @ 00021268 */

undefined4 btcoex_chr_recv(void *param_1,undefined1 *param_2)

{
  int iVar1;
  int *piVar2;
  size_t __n;
  pollfd local_128;
  undefined1 auStack_120 [260];
  
  local_128.events = 0x201b;
  local_128.revents = 0;
  local_128.fd = rtk_prof._184_4_;
  memset(auStack_120,0,0xff);
  while (iVar1 = poll(&local_128,1,1000), iVar1 < 1) {
    if (rtk_prof[0xb4] == '\0') {
      FUN_0001f620("%s, SIGUSR2 should have caught us before this","btcoex_chr_recv");
      return 0xffffffff;
    }
  }
  if ((int)(((uint)local_128._4_4_ >> 0x10) << 0x1f) < 0) {
    do {
      __n = read(rtk_prof._184_4_,auStack_120,0xff);
      if (__n != 0xffffffff) {
        if (-1 < (int)__n) {
          *param_2 = (char)__n;
          memcpy(param_1,auStack_120,__n);
          return 0;
        }
        break;
      }
      piVar2 = __errno_location();
    } while (*piVar2 == 4);
    bw_debug(stdout,"ERROR in recvfrom");
  }
  else {
    bw_debug(stdout,"rtk_btcoex is wrong");
  }
  return 0xffffffff;
}



/* FUNCTION rtk_notify_extension_version_to_wifi @ 00021350 */

void rtk_notify_extension_version_to_wifi(void)

{
  int iVar1;
  undefined4 local_20;
  undefined1 local_1c;
  
  if (rtk_prof[0xd0] == '\0') {
    return;
  }
  local_20 = 0x402fd00;
  local_1c = 0;
  FUN_0001f620("extension version is 0x%x",4,&local_20);
  if ((int)rtk_prof._188_4_ < 1) {
    if ((int)rtk_prof._184_4_ < 1) goto LAB_000213b6;
    iVar1 = btcoex_chr_send(&local_20,5);
  }
  else {
    iVar1 = udpsocket_send(&local_20,5);
  }
  if (-1 < iVar1) {
    return;
  }
LAB_000213b6:
  bw_debug(stdout,"rtk_notify_extension_version_to_wifi: udpsocket send error");
  return;
}



/* FUNCTION rtk_notify_btpatch_version_to_wifi @ 000213dc */

void rtk_notify_btpatch_version_to_wifi(void)

{
  int iVar1;
  undefined2 local_20;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  
  if (rtk_prof[0xd0] == '\0') {
    return;
  }
  local_1b = rtk_prof[0xce];
  local_1c = rtk_prof[0xcd];
  local_1a = rtk_prof[0xcf];
  local_1e = 4;
  local_1d = rtk_prof[0xcc];
  local_20 = 0xfd08;
  FUN_0001f620("btpatch_version, length is 0x%x, hci_reversion is 0x%x, lmp_subversion is %x");
  if ((int)rtk_prof._188_4_ < 1) {
    if ((int)rtk_prof._184_4_ < 1) goto LAB_00021452;
    iVar1 = btcoex_chr_send(&local_20,7);
  }
  else {
    iVar1 = udpsocket_send(&local_20,7);
  }
  if (-1 < iVar1) {
    return;
  }
LAB_00021452:
  bw_debug(stdout,"rtk_notify_btpatch_version_to_wifi: udpsocket send error");
  return;
}



/* FUNCTION rtk_notify_afhmap_to_wifi @ 00021478 */

void rtk_notify_afhmap_to_wifi(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined2 local_38;
  undefined1 local_36;
  undefined1 local_35;
  undefined1 local_34;
  undefined1 local_33;
  undefined4 local_32;
  undefined4 local_2e;
  undefined2 local_2a;
  
  if (rtk_prof[0xd0] == '\0') {
    return;
  }
  local_35 = rtk_prof[0xc0];
  local_32 = rtk_prof._194_4_;
  local_34 = rtk_prof[0xc1];
  local_38 = 0xfd09;
  local_2e = rtk_prof._198_4_;
  local_2a = rtk_prof._202_2_;
  local_36 = 0xd;
  local_33 = 10;
  FUN_0001f620("afhmap, piconet_id is 0x%x, map type is 0x%x");
  puVar2 = rtk_prof + 0xc2;
  do {
    puVar3 = puVar2 + 1;
    FUN_0001f620("afhmap data[%d] is 0x%x",puVar2 + -0x498e6,*puVar2);
    puVar2 = puVar3;
  } while (puVar3 != rtk_prof + 0xcc);
  if ((int)rtk_prof._188_4_ < 1) {
    if ((int)rtk_prof._184_4_ < 1) goto LAB_0002152c;
    iVar1 = btcoex_chr_send(&local_38,0x10);
  }
  else {
    iVar1 = udpsocket_send(&local_38,0x10);
  }
  if (-1 < iVar1) {
    return;
  }
LAB_0002152c:
  bw_debug(stdout,"rtk_notify_afhmap_to_wifi: udpsocket send error");
  return;
}



/* FUNCTION rtk_notify_btcoex_to_wifi @ 00021558 */

void rtk_notify_btcoex_to_wifi(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined2 local_20;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  
  if (rtk_prof[0xd0] == '\0') {
    return;
  }
  local_1d = (undefined1)param_1;
  local_20 = 0xfd07;
  local_1c = param_2 != 0;
  local_1e = 2;
  FUN_0001f620("btcoex, opcode is 0x%x, status is 0x%x",param_1);
  if ((int)rtk_prof._188_4_ < 1) {
    if ((int)rtk_prof._184_4_ < 1) goto LAB_000215c0;
    iVar1 = btcoex_chr_send(&local_20,5);
  }
  else {
    iVar1 = udpsocket_send(&local_20,5);
  }
  if (-1 < iVar1) {
    return;
  }
LAB_000215c0:
  bw_debug(stdout,"rtk_notify_btcoex_to_wifi: udpsocket send error");
  return;
}



/* FUNCTION rtk_notify_btoperation_to_wifi @ 000215e8 */

void rtk_notify_btoperation_to_wifi(undefined4 param_1,size_t param_2,void *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined4 local_30;
  undefined4 local_2c;
  
  uVar2 = param_2 + 3 & 0xff;
  local_2c = rtk_prof;
  iVar1 = -(uVar2 + 10 & 0x1f8);
  if (rtk_prof[0xd0] != '\0') {
    iVar6 = uVar2 + 3;
    *(char *)((int)&local_30 + iVar1 + 2) = (char)(param_2 + 3);
    *(undefined1 *)((int)&local_30 + iVar1 + 1) = 0xfd;
    *(char *)((int)&local_30 + iVar1 + 3) = (char)param_1;
    *(char *)((int)&local_2c + iVar1) = (char)param_2;
    *(undefined1 *)((int)&local_30 + iVar1) = 2;
    if (param_2 == 0) {
      FUN_0001f620("btoperation, opration is 0x%x, append_data_length is 0x%x",param_1);
      iVar3 = *(int *)(local_2c + 0xbc);
    }
    else {
      local_30 = param_3;
      memcpy((void *)((int)&local_2c + iVar1 + 1),param_3,param_2);
      FUN_0001f620("btoperation, opration is 0x%x, append_data_length is 0x%x",param_1,param_2);
      puVar5 = (undefined1 *)((int)local_30 + -1);
      puVar4 = (undefined1 *)((int)local_30 + (param_2 - 1 & 0xff));
      do {
        puVar5 = puVar5 + 1;
        FUN_0001f620("append data is 0x%x",*puVar5);
      } while (puVar4 != puVar5);
      iVar3 = *(int *)(local_2c + 0xbc);
    }
    if (iVar3 < 1) {
      if (*(int *)(local_2c + 0xb8) < 1) goto LAB_000216c2;
      iVar1 = btcoex_chr_send((int)&local_30 + iVar1,iVar6);
    }
    else {
      iVar1 = udpsocket_send((int)&local_30 + iVar1,iVar6);
    }
    if (iVar1 < 0) {
LAB_000216c2:
      bw_debug(stdout,"rtk_notify_btoperation_to_wifi: udpsocket send error");
      return;
    }
  }
  return;
}



/* FUNCTION FUN_000216f8 @ 000216f8 */

void FUN_000216f8(char *param_1,int param_2)

{
  char cVar1;
  char cVar2;
  undefined2 uVar3;
  char *pcVar4;
  int iVar5;
  
  if (param_2 == 0) {
    cVar1 = param_1[0xb];
    pcVar4 = param_1 + 0xb;
  }
  else {
    cVar1 = param_1[0x17];
    pcVar4 = param_1 + 0x17;
  }
  if (*param_1 != '\0') {
    if (rtk_prof[0xaf] == '\0') {
      return;
    }
    rtk_prof[0xaf] = 0;
    FUN_0001f620("notify wifi page unsuccess end");
    rtk_notify_btoperation_to_wifi(5,0,0);
    return;
  }
  uVar3 = *(undefined2 *)(param_1 + 1);
  cVar2 = pcVar4[1];
  if (rtk_prof[0xaf] != '\0') {
    rtk_prof[0xaf] = *param_1;
    FUN_0001f620("notify wifi page success end");
    rtk_notify_btoperation_to_wifi(4,0,0);
  }
  iVar5 = find_connection_by_handle(rtk_prof,uVar3);
  if (iVar5 == 0) {
    iVar5 = allocate_connection_by_handle(uVar3);
    if (iVar5 == 0) {
      bw_debug(stdout,"hci connection allocate fail");
      return;
    }
    add_connection_to_hash(rtk_prof,iVar5);
    *(undefined4 *)(iVar5 + 0x28) = 0;
    *(undefined8 *)(iVar5 + 0xc) = 0xff;
    *(undefined4 *)(iVar5 + 0x14) = 0xffffffff;
    *(undefined8 *)(iVar5 + 0x2c) = 0;
    *(undefined8 *)(iVar5 + 0x2d) = 0;
    *(undefined1 *)(iVar5 + 10) = 2;
  }
  else {
    FUN_0001f620("hci connection handle(0x%x) has already exist!",uVar3);
    *(undefined4 *)(iVar5 + 0x28) = 0;
    *(undefined8 *)(iVar5 + 0x2c) = 0;
    *(undefined8 *)(iVar5 + 0x2d) = 0;
    *(undefined1 *)(iVar5 + 10) = 2;
  }
  update_profile_connection(iVar5,1);
  update_hid_active_state(uVar3,CONCAT11(cVar2,cVar1));
  return;
}



/* FUNCTION rtk_parse_command @ 00021848 */

void rtk_parse_command(ushort *param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1;
  if (uVar1 < 0x40a) {
    switch(uVar1) {
    case 0x401:
    case 0x403:
      if (rtk_prof[0xae] == '\0') {
        rtk_prof[0xae] = '\x01';
        FUN_0001f620("notify wifi inquiry start");
        uVar2 = 1;
LAB_00016248:
        rtk_notify_btoperation_to_wifi(uVar2,0,0);
        return;
      }
      break;
    case 0x402:
    case 0x404:
      if (rtk_prof[0xae] != '\0') {
        rtk_prof[0xae] = '\0';
        FUN_0001f620("notify wifi inquiry stop");
        uVar2 = 2;
        goto LAB_00016248;
      }
      break;
    case 0x409:
      if (rtk_prof[0xaf] == '\0') {
        rtk_prof[0xaf] = '\x01';
        FUN_0001f620("notify wifi page start");
        uVar2 = 3;
        goto LAB_00016248;
      }
    }
  }
  else if (((uVar1 == 0xfd57) && (*(char *)((int)param_1 + 3) == '\x01')) &&
          ((char)param_1[2] == '\0')) {
    DAT_000492fc = *(undefined1 *)((int)param_1 + 5);
    DAT_000492fd = rtkbt_apcf_wp_en;
    DAT_000492fe = rtkbt_apcf_wp_wd[DAT_00049304];
    DAT_000492ff = rtkbt_apcf_wp_wf[DAT_00049304];
    DAT_00049304 = DAT_00049304 + 1;
  }
  return;
}



/* FUNCTION rtk_notify_info_to_wifi @ 00021960 */

void rtk_notify_info_to_wifi(undefined4 param_1,size_t param_2,void *param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined1 *puVar8;
  byte abStack_40 [4];
  undefined4 local_3c;
  undefined1 *local_38;
  undefined1 *local_34;
  int local_30;
  void *local_2c;
  
  bVar2 = rtk_prof[0xb3];
  bVar1 = rtk_prof[0xb2];
  local_34 = abStack_40;
  uVar7 = param_2 + 4 & 0xff;
  iVar3 = -(uVar7 + 10 & 0x1f8);
  local_38 = abStack_40 + iVar3;
  local_30 = uVar7 + 3;
  if (rtk_prof[0xd0] == '\0') {
    return;
  }
  uVar5 = (uint)rtk_prof[0xb3];
  local_2c = param_3;
  abStack_40[iVar3 + 2] = (byte)(param_2 + 4);
  abStack_40[iVar3 + 5] = (byte)param_1;
  abStack_40[iVar3 + 6] = (byte)param_2;
  abStack_40[iVar3 + 3] = bVar1;
  abStack_40[iVar3 + 4] = bVar2;
  abStack_40[iVar3] = 6;
  abStack_40[iVar3 + 1] = 0xfd;
  if (param_2 == 0) {
    FUN_0001f620("bt info, length is 0x%x, polling_enable is 0x%x, poiiling_interval is %x",4,bVar1)
    ;
    FUN_0001f620("bt info, reason is 0x%x, info length is 0x%x",param_1,0);
    if ((int)rtk_prof._188_4_ < 1) goto LAB_000219e8;
LAB_00021a5a:
    iVar3 = udpsocket_send(local_38,local_30);
  }
  else {
    puVar6 = (undefined1 *)((int)local_2c + -1);
    local_3c = uVar5;
    memcpy(abStack_40 + iVar3 + 7,local_2c,param_2);
    FUN_0001f620("bt info, length is 0x%x, polling_enable is 0x%x, poiiling_interval is %x",uVar7,
                 bVar1,local_3c);
    FUN_0001f620("bt info, reason is 0x%x, info length is 0x%x",param_1,param_2);
    puVar8 = puVar6 + param_2;
    iVar3 = 1 - (int)local_2c;
    do {
      puVar4 = puVar6 + iVar3;
      puVar6 = puVar6 + 1;
      FUN_0001f620("bt info[%d]: %02x",puVar4,*puVar6);
    } while (puVar8 != puVar6);
    if (0 < (int)rtk_prof._188_4_) goto LAB_00021a5a;
LAB_000219e8:
    if ((int)rtk_prof._184_4_ < 1) goto LAB_00021a66;
    iVar3 = btcoex_chr_send(local_38,local_30);
  }
  if (-1 < iVar3) {
    return;
  }
LAB_00021a66:
  bw_debug(stdout,"rtk_notify_info_to_wifi: udpsocket send error");
  return;
}



/* FUNCTION rtk_notify_regester_to_wifi @ 00021aa8 */

void rtk_notify_regester_to_wifi(undefined4 *param_1)

{
  int iVar1;
  undefined2 local_2c;
  undefined1 local_2a;
  undefined4 local_29;
  undefined4 local_25;
  undefined1 local_21;
  
  if (rtk_prof[0xd0] == '\0') {
    return;
  }
  local_29 = *param_1;
  local_21 = *(undefined1 *)(param_1 + 2);
  local_25 = param_1[1];
  local_2c = 0xfd0a;
  local_2a = 9;
  FUN_0001f620("bt register, register type is %x",*(undefined1 *)param_1);
  FUN_0001f620("bt register, register offset is %x",param_1[1]);
  FUN_0001f620("bt register, register value is %x",param_1[2]);
  if ((int)rtk_prof._188_4_ < 1) {
    if ((int)rtk_prof._184_4_ < 1) goto LAB_00021b3a;
    iVar1 = btcoex_chr_send(&local_2c,0xc);
  }
  else {
    iVar1 = udpsocket_send(&local_2c,0xc);
  }
  if (-1 < iVar1) {
    return;
  }
LAB_00021b3a:
  bw_debug(stdout,"rtk_notify_regester_to_wifi: udpsocket send error");
  return;
}



/* FUNCTION rtk_parse_internal_event_intercept @ 00021b68 */

void rtk_parse_internal_event_intercept(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  ushort uVar5;
  undefined2 uVar6;
  short sVar7;
  char *pcVar8;
  int iVar9;
  undefined4 uVar10;
  byte bVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  bool bVar15;
  undefined4 local_24;
  
  uVar6 = iso_min_conn_handle;
  bVar11 = *param_1;
  bVar1 = param_1[1];
  if (0x3e < bVar11) {
    if (bVar11 != 0xff) {
      return;
    }
    if (*(short *)(param_1 + 2) != 0x25) {
      if (*(short *)(param_1 + 2) == 0x20) {
        is_fw_log = 1;
        return;
      }
      return;
    }
    FUN_0001f620("notify wifi driver with autoreport data");
    if (bVar1 != 10) {
      FUN_0001f620("rtk_parse_internal_event_intercept:HCI_VENDOR_SPECIFIC_EVT:HCI_VENDOR_PTA_AUTO_REPORT_EVENT len=%d"
                   ,bVar1);
    }
    rtk_notify_info_to_wifi(2,bVar1 - 2,param_1 + 4);
    return;
  }
  if (bVar11 == 0) {
    return;
  }
  switch(bVar11) {
  case 1:
    if (rtk_prof[0xae] == '\0') {
      return;
    }
    pcVar8 = "notify wifi inquiry end";
    goto LAB_00021d7a;
  case 3:
  case 0x2c:
    if (param_1[2] == 0) {
      uVar6 = *(undefined2 *)(param_1 + 3);
      bVar11 = param_1[0xb];
      if (rtk_prof[0xaf] != 0) {
        rtk_prof[0xaf] = param_1[2];
        FUN_0001f620("notify wifi page success end");
        rtk_notify_btoperation_to_wifi(4,0,0);
      }
      iVar9 = find_connection_by_handle(rtk_prof,uVar6);
      if (iVar9 == 0) {
        iVar9 = allocate_connection_by_handle(uVar6);
        if (iVar9 == 0) {
          bw_debug(stdout,"HciConnAllocate fail");
        }
        else {
          add_connection_to_hash(rtk_prof,iVar9);
          *(undefined4 *)(iVar9 + 0x28) = 0;
          *(undefined8 *)(iVar9 + 0xc) = 0xff;
          *(undefined4 *)(iVar9 + 0x14) = 0xffffffff;
          *(undefined8 *)(iVar9 + 0x2c) = 0;
          *(undefined8 *)(iVar9 + 0x2d) = 0;
          if ((bVar11 & 0xfd) == 0) {
            *(undefined1 *)(iVar9 + 10) = 1;
            update_profile_connection(iVar9);
          }
          else {
            *(undefined1 *)(iVar9 + 10) = 0;
          }
        }
      }
      else {
        FUN_0001f620("HCI Connection handle(0x%x) has already exist!",uVar6);
        *(undefined4 *)(iVar9 + 0x28) = 0;
        *(undefined8 *)(iVar9 + 0x2c) = 0;
        *(undefined8 *)(iVar9 + 0x2d) = 0;
        if ((bVar11 & 0xfd) == 0) {
          *(undefined1 *)(iVar9 + 10) = 1;
          update_profile_connection(iVar9);
        }
        else {
          *(undefined1 *)(iVar9 + 10) = 0;
        }
      }
    }
    else if (rtk_prof[0xaf] != 0) {
      rtk_prof[0xaf] = 0;
      FUN_0001f620("notify wifi page unsuccess end");
      rtk_notify_btoperation_to_wifi(5,0,0);
    }
    break;
  case 5:
    if (rtk_prof[0xad] != '\0') {
      rtk_prof[0xad] = '\0';
      FUN_0001f620("notify wifi pair end");
      rtk_notify_btoperation_to_wifi(7,0,0);
    }
    if (param_1[2] == 0) {
      sVar7 = *(short *)(param_1 + 3);
      iVar9 = find_connection_by_handle(rtk_prof,sVar7);
      if (iVar9 == 0) {
        bw_debug(stdout,"HCI Connection handle(0x%x) not found",sVar7);
      }
      else {
        cVar4 = *(char *)(iVar9 + 10);
        if (cVar4 == '\x01') {
          update_profile_connection(iVar9,0,0);
        }
        else if (cVar4 == '\x02') {
          uVar12 = (uint)*(ushort *)(iVar9 + 0x28);
          if ((int)(uVar12 << 0x1a) < 0) {
            update_profile_connection(iVar9,5,0);
            uVar12 = (uint)*(ushort *)(iVar9 + 0x28);
          }
          if ((int)(uVar12 << 0x19) < 0) {
            update_profile_connection(iVar9,6,0);
            uVar12 = (uint)*(ushort *)(iVar9 + 0x28);
          }
          if ((uVar12 & 0x100) == 0) {
            uVar10 = 1;
          }
          else {
            uVar10 = 8;
          }
          update_profile_connection(iVar9,uVar10,0);
        }
        else if (cVar4 == '\0') {
          pthread_mutex_lock((pthread_mutex_t *)(rtk_prof + 0x1c));
          puVar14 = *(undefined4 **)rtk_prof._8_4_;
          puVar13 = (undefined4 *)rtk_prof._8_4_;
          if (rtk_prof._8_4_ != 0x4982c) {
            do {
              if (((sVar7 == *(short *)(puVar13 + 2)) && (*(short *)((int)puVar13 + 0xe) != 0)) &&
                 (*(short *)(puVar13 + 3) != 0)) {
                FUN_0001f620("find info when hci disconnect, handle:%x, psm:%x, dcid:%x, scid:%x",
                             sVar7,*(undefined2 *)((int)puVar13 + 10),*(short *)(puVar13 + 3),
                             *(short *)((int)puVar13 + 0xe));
                update_profile_connection(iVar9,(int)*(char *)(puVar13 + 4),0);
                delete_profile_from_hash(puVar13);
              }
              bVar15 = puVar14 != (undefined4 *)(rtk_prof + 8);
              puVar13 = puVar14;
              puVar14 = (undefined4 *)*puVar14;
            } while (bVar15);
          }
          pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x1c));
        }
        free_conn_packet_count_timer(iVar9);
        delete_connection_from_hash(iVar9);
      }
    }
    break;
  case 6:
  case 0x18:
    if (rtk_prof[0xad] != '\0') {
      rtk_prof[0xad] = '\0';
      FUN_0001f620("notify wifi pair end");
      rtk_notify_btoperation_to_wifi(7,0,0);
    }
    break;
  case 0xe:
    uVar5 = *(ushort *)(param_1 + 3);
    if (uVar5 == 0xfc1b) {
      FUN_0001f620("received cmd complete event for fc1b");
      if (fc1b_4_coex != '\0') {
        return;
      }
      if (param_1[5] == 0) {
        fc1b_4_coex = '\x01';
      }
      poweroff_allowed = 1;
      if (rtkbt_capture_fw_log == '\0') {
        poweroff_allowed = 1;
        return;
      }
      bw_debug(stdout,"%s, begin to enable fw log","rtk_handle_cmd_complete_evt");
      local_24 = 0x1000000;
      rtk_vendor_cmd_to_fw(0xfc27,4,&local_24,0);
      return;
    }
    if (uVar5 < 0xfc1c) {
      if (uVar5 == 0xc03) {
        FUN_0001f620("bt start ok");
        if (0 < (int)rtk_prof._188_4_) {
          udpsocket_send(invite_req,0xb);
          return;
        }
        if ((int)rtk_prof._184_4_ < 1) {
          return;
        }
        btcoex_chr_send(invite_req,0xb);
        return;
      }
      if (uVar5 == 0x1001) {
        if (param_1[5] == 0) {
          rtk_prof._204_2_ = *(undefined2 *)(param_1 + 7);
          rtk_prof._206_2_ = *(undefined2 *)(param_1 + 0xc);
        }
        FUN_0001f620("rtk_prof.hci_reversion = %x",rtk_prof._204_2_);
        FUN_0001f620("rtk_prof.lmp_subversion = %x",rtk_prof._206_2_);
        return;
      }
      if (uVar5 != 0x403) {
        return;
      }
      if (param_1[5] == 0) {
        return;
      }
      if (rtk_prof[0xae] == '\0') {
        return;
      }
      pcVar8 = "HCI_PERIODIC_INQUIRY_MODE start error, notify wifi inquiry stop";
      goto LAB_00021d7a;
    }
    if (uVar5 != 0xfc8f) {
      if (uVar5 != 0xfd57) {
        if (uVar5 == 0xfc51) {
          FUN_0001f620("received cmd complete event for HCI_VENDOR_ADD_BITPOOL_FW status:%d",
                       param_1[5]);
          return;
        }
        return;
      }
      if (param_1[5] == 0) {
        bVar11 = param_1[6];
        if (bVar11 == 0) {
          if (param_1[7] == 1) {
            DAT_00049304 = 0;
            return;
          }
          return;
        }
      }
      else {
        bVar11 = param_1[6];
      }
      if (bVar11 != 1) {
        return;
      }
      if (param_1[7] == 0) {
        rtk_vendor_cmd_to_fw(0xfdb4,4,&DAT_000492fc);
        return;
      }
      return;
    }
    if (bVar1 < 5) {
      FUN_0001f620("receive mailbox cmd from fw, total length <= 4");
      return;
    }
    bVar11 = param_1[6];
    bVar2 = param_1[5];
    FUN_0001f620("receive mailbox cmd from fw, subcmd is 0x%x, status is 0x%x",bVar11,bVar2);
    switch(bVar11) {
    case 0x11:
      rtk_notify_btcoex_to_wifi(5,bVar2);
      break;
    case 0x17:
      rtk_notify_btcoex_to_wifi(3,bVar2);
      break;
    case 0x1b:
      rtk_notify_btcoex_to_wifi(1,bVar2);
      break;
    case 0x23:
      if (bVar2 == 0) {
        if (bVar1 != 0xd) {
          FUN_0001f620("rtk_handle_vender_mailbox_cmp_evt:HCI_VENDOR_SUB_CMD_BT_REPORT_CONN_SCO_INQ_INFO len=%d"
                       ,bVar1);
        }
        rtk_notify_info_to_wifi(1,bVar1 - 5,param_1 + 7);
      }
      break;
    case 0x31:
      rtk_notify_btcoex_to_wifi(4,bVar2);
      break;
    case 0x32:
      rtk_notify_btcoex_to_wifi(2,bVar2);
      break;
    case 0x40:
      if (bVar2 == 0) {
        rtk_prof._194_2_ = SUB42(*(undefined4 *)(param_1 + 0xb),0);
        rtk_prof._196_2_ = SUB42((uint)*(undefined4 *)(param_1 + 0xb) >> 0x10,0);
        local_24 = CONCAT22(rtk_prof._192_2_,0x241);
        rtk_vendor_cmd_to_fw(0xfc8f,4,&local_24,0);
        return;
      }
      goto LAB_0002255a;
    case 0x41:
      if (bVar2 == 0) {
        rtk_prof._198_4_ = *(undefined4 *)(param_1 + 0xb);
        local_24 = CONCAT22(rtk_prof._192_2_,0x242);
        rtk_vendor_cmd_to_fw(0xfc8f,4,&local_24,0);
        return;
      }
LAB_0002255a:
      rtk_prof._194_2_ = 0;
      rtk_prof._196_2_ = 0;
      rtk_prof._198_4_ = 0;
      rtk_prof._202_2_ = 0;
LAB_00022314:
      rtk_notify_afhmap_to_wifi();
      break;
    case 0x42:
      if (bVar2 != 0) goto LAB_0002255a;
      rtk_prof._202_2_ = *(undefined2 *)(param_1 + 0xb);
      goto LAB_00022314;
    case 0x43:
      if (bVar2 == 0) {
        rtk_notify_regester_to_wifi(param_1 + 10);
      }
      break;
    case 0x44:
      rtk_notify_btcoex_to_wifi(7,bVar2);
    }
    break;
  case 0xf:
    if (param_1[2] == 0 || *(short *)(param_1 + 4) != 0x401) {
      if (*(short *)(param_1 + 4) != 0x405) {
        return;
      }
      if (rtk_prof[0xaf] == 0 && param_1[2] == 0) {
        rtk_prof[0xaf] = 1;
        FUN_0001f620("notify wifi start page");
        rtk_notify_btoperation_to_wifi(3,0,0);
        return;
      }
      return;
    }
    if (rtk_prof[0xae] == '\0') {
      return;
    }
    pcVar8 = "inquiry start error, notify wifi inquiry stop";
LAB_00021d7a:
    rtk_prof[0xae] = '\0';
    FUN_0001f620(pcVar8);
    rtk_notify_btoperation_to_wifi(2,0,0);
    break;
  case 0x14:
    bVar11 = param_1[7];
    bVar1 = param_1[4];
    bVar2 = param_1[6];
    bVar3 = param_1[3];
LAB_00021d96:
    update_hid_active_state(CONCAT11(bVar1,bVar3),CONCAT11(bVar11,bVar2));
    break;
  case 0x16:
  case 0x31:
    if (rtk_prof[0xad] == '\0') {
      rtk_prof[0xad] = '\x01';
      FUN_0001f620("notify wifi pair start");
      rtk_notify_btoperation_to_wifi(6,0,0);
    }
    break;
  case 0x3e:
    switch(param_1[2]) {
    case 1:
      FUN_000216f8(param_1 + 3,0);
      break;
    case 3:
      bVar11 = param_1[7];
      bVar1 = param_1[5];
      bVar2 = param_1[6];
      bVar3 = param_1[4];
      goto LAB_00021d96;
    case 10:
      FUN_000216f8(param_1 + 3,1);
      break;
    case 0x19:
      if (param_1[3] != 0) {
        return;
      }
      uVar6 = *(undefined2 *)(param_1 + 4);
      iVar9 = find_connection_by_handle(rtk_prof,uVar6);
      if (iVar9 == 0) {
        iVar9 = allocate_connection_by_handle(uVar6);
        if (iVar9 == 0) {
          bw_debug(stdout,"cis connection allocate fail");
          return;
        }
        add_connection_to_hash(rtk_prof,iVar9);
        *(undefined4 *)(iVar9 + 0x28) = 0;
        *(undefined8 *)(iVar9 + 0xc) = 0xff;
        *(undefined4 *)(iVar9 + 0x14) = 0xffffffff;
        *(undefined8 *)(iVar9 + 0x2c) = 0;
LAB_000220d6:
        *(undefined8 *)(iVar9 + 0x2d) = 0;
        *(undefined1 *)(iVar9 + 10) = 2;
        update_profile_connection(iVar9,8,1);
        return;
      }
      FUN_0001f620("cis connection handle(0x%x) has already exist!",uVar6);
      goto LAB_0002211c;
    case 0x1b:
      if (param_1[3] != 0) {
        return;
      }
      iVar9 = find_connection_by_handle(rtk_prof,iso_min_conn_handle);
      if (iVar9 != 0) {
        FUN_0001f620("bis connection handle(0x%x) has already exist!",uVar6);
        *(undefined4 *)(iVar9 + 0x28) = 0;
        *(undefined8 *)(iVar9 + 0x2c) = 0;
        goto LAB_000220d6;
      }
      iVar9 = allocate_connection_by_handle(uVar6);
      if (iVar9 == 0) {
        bw_debug(stdout,"bis connection allocate fail");
        return;
      }
      add_connection_to_hash(rtk_prof,iVar9);
LAB_0002211c:
      *(undefined4 *)(iVar9 + 0x28) = 0;
      *(undefined8 *)(iVar9 + 0x2c) = 0;
      *(undefined8 *)(iVar9 + 0x2d) = 0;
      *(undefined1 *)(iVar9 + 10) = 2;
      update_profile_connection(iVar9,8,1);
      break;
    case 0x1c:
      iVar9 = find_connection_by_handle(rtk_prof,iso_min_conn_handle);
      if (iVar9 == 0) {
        bw_debug(stdout,"HCI Connection handle(0x%x) not found",uVar6);
      }
      else {
        if ((int)((uint)*(ushort *)(iVar9 + 0x28) << 0x17) < 0) {
          update_profile_connection(iVar9,8,0);
        }
        delete_connection_from_hash(iVar9);
      }
    }
  }
  return;
}



/* FUNCTION rtk_handle_event_from_wifi @ 00022638 */

void rtk_handle_event_from_wifi(char *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined2 local_24;
  char local_22;
  char cStack_21;
  char cStack_20;
  undefined2 uStack_1f;
  undefined4 local_1d;
  
  cVar2 = *param_1;
  FUN_0001f620("receive invite rsp from wifi msg : %s",param_1);
  iVar1 = memcmp(param_1,invite_rsp,0xb);
  if (iVar1 == 0) {
    FUN_0001f620("receive invite rsp from wifi, wifi is already on");
    rtk_prof[0xd0] = 1;
    rtk_notify_extension_version_to_wifi();
  }
  iVar1 = memcmp(param_1,attend_req,0xb);
  if (iVar1 == 0) {
    FUN_0001f620("receive attend req from wifi, wifi turn on");
    rtk_prof[0xd0] = 1;
    if ((int)rtk_prof._188_4_ < 1) {
      if (0 < (int)rtk_prof._184_4_) {
        btcoex_chr_send(attend_ack,0xb);
      }
    }
    else {
      udpsocket_send(attend_ack,0xb);
    }
    rtk_notify_extension_version_to_wifi();
  }
  iVar1 = memcmp(param_1,wifi_leave,0xb);
  if (iVar1 == 0) {
    FUN_0001f620("receive wifi leave from wifi, wifi turn off");
    rtk_prof[0xd0] = 0;
    if ((int)rtk_prof._188_4_ < 1) {
      if (0 < (int)rtk_prof._184_4_) {
        btcoex_chr_send(leave_ack,10);
      }
    }
    else {
      udpsocket_send(leave_ack,10);
    }
    if (rtk_prof[0xb2] != '\0') {
      rtk_prof[0xb2] = '\0';
      stop_polling_timer();
    }
  }
  iVar1 = memcmp(param_1,leave_ack,10);
  if (iVar1 == 0) {
    FUN_0001f620("receive leave ack from wifi");
  }
  if (cVar2 != -2) {
    if (cVar2 == '\x0e') {
      FUN_0001f620("receive command complete event from wifi, op code is 0x%x, status is 0x%x",
                   *(undefined2 *)(param_1 + 3),param_1[5]);
      return;
    }
    return;
  }
  cVar2 = param_1[2];
  if (cVar2 != '\x03') {
    if (cVar2 == '\x04') {
      cVar2 = param_1[3];
      FUN_0001f620("receive bt coex control event from wifi, opration is 0x%x",cVar2);
      switch(cVar2) {
      case '\0':
        rtk_notify_btpatch_version_to_wifi();
        return;
      case '\x01':
        local_22 = param_1[5];
        local_24 = 0x11b;
        rtk_vendor_cmd_to_fw(0xfc8f,3,&local_24,0);
        return;
      case '\x02':
        local_22 = param_1[5];
        local_24 = 0x132;
        rtk_vendor_cmd_to_fw(0xfc8f,3,&local_24,0);
        return;
      case '\x03':
        local_22 = param_1[5];
        local_24 = 0x117;
        rtk_vendor_cmd_to_fw(0xfc8f,3,&local_24,0);
        return;
      case '\x04':
        local_22 = param_1[5];
        local_24 = 0x131;
        rtk_vendor_cmd_to_fw(0xfc8f,3,&local_24,0);
        return;
      case '\x05':
        cStack_20 = param_1[7];
        local_22 = (char)*(undefined2 *)(param_1 + 5);
        cStack_21 = (char)((ushort)*(undefined2 *)(param_1 + 5) >> 8);
        local_24 = 0x311;
        rtk_vendor_cmd_to_fw(0xfc8f,5,&local_24,0);
        return;
      case '\x06':
        local_22 = param_1[5];
        cStack_21 = param_1[6];
        local_24 = 0x240;
        rtk_prof[0xc0] = local_22;
        rtk_prof[0xc1] = cStack_21;
        rtk_vendor_cmd_to_fw(0xfc8f,4,&local_24,0);
        return;
      case '\a':
        goto switchD_0002279a_caseD_7;
      default:
        return;
      }
    }
    if (cVar2 == '\x01') {
      FUN_0001f620("receive wifi scan notify evnet from wifi, operation is 0x%x",param_1[3]);
      return;
    }
    return;
  }
  FUN_0001f620("rtk_prof.polling_enable is %x",rtk_prof[0xb2]);
  FUN_0001f620("receive bt info control event from wifi, polling enable is 0x%x, polling time is 0x%x, auto report is 0x%x"
               ,param_1[3],param_1[4],param_1[5]);
  cVar2 = param_1[3];
  if (cVar2 != '\0') {
    if (rtk_prof[0xb2] != '\0') goto LAB_000227ec;
    start_polling_timer((uint)(byte)param_1[4] * 1000);
    cVar2 = param_1[3];
    if (cVar2 != '\0') goto LAB_000227ec;
  }
  cVar2 = '\0';
  if (rtk_prof[0xb2] != '\0') {
    stop_polling_timer();
    cVar2 = param_1[3];
  }
LAB_000227ec:
  rtk_prof[0xb3] = param_1[4];
  local_22 = param_1[5];
  local_24 = 0x128;
  rtk_prof[0xb1] = local_22;
  rtk_prof[0xb2] = cVar2;
  rtk_vendor_cmd_to_fw(0xfc8f,3,&local_24,0);
  rtk_notify_info_to_wifi(0,0);
  return;
switchD_0002279a_caseD_7:
  if (param_1[5] == '\0') {
    local_22 = param_1[6];
    uVar3 = *(undefined4 *)(param_1 + 7);
    cStack_21 = (char)uVar3;
    cStack_20 = (char)((uint)uVar3 >> 8);
    uStack_1f = (undefined2)((uint)uVar3 >> 0x10);
    local_24 = 0x543;
    rtk_vendor_cmd_to_fw(0xfc8f,7,&local_24);
    return;
  }
  local_22 = param_1[6];
  uVar3 = *(undefined4 *)(param_1 + 7);
  local_1d = *(undefined4 *)(param_1 + 0xb);
  cStack_21 = (char)uVar3;
  cStack_20 = (char)((uint)uVar3 >> 8);
  uStack_1f = (undefined2)((uint)uVar3 >> 0x10);
  local_24 = 0x543;
  rtk_vendor_cmd_to_fw(0xfc8f,0xb,&local_24,0);
  return;
}



/* FUNCTION FUN_0002299c @ 0002299c */

void FUN_0002299c(void)

{
  int iVar1;
  undefined1 uStack_195;
  _union_1051 local_194;
  sigset_t sStack_190;
  undefined4 local_110;
  undefined1 auStack_108 [256];
  
  memset(&local_194,0,0x8c);
  sigemptyset(&sStack_190);
  local_110 = 0;
  local_194.sa_handler = (__sighandler_t)&LAB_0001f748_1;
  sigaction(0xc,(sigaction *)&local_194,(sigaction *)0x0);
  FUN_0001f620("btwifi_coex_receive_thread started");
  prctl(0xf,"btwifi_coex_receive_thread",0,0,0);
joined_r0x000229f2:
  do {
    if (rtk_prof[0xb4] == '\0') {
      FUN_0001f620("btwifi_coex_receive_thread exiting");
                    /* WARNING: Subroutine does not return */
      pthread_exit((void *)0x0);
    }
    memset(auStack_108,0,0xff);
    if (0 < (int)rtk_prof._188_4_) goto LAB_00022a36;
  } while (((int)rtk_prof._184_4_ < 1) ||
          (iVar1 = btcoex_chr_recv(auStack_108,&uStack_195), iVar1 != 0));
  goto LAB_00022a1a;
LAB_00022a36:
  iVar1 = udpsocket_recv(auStack_108,&uStack_195);
  if (iVar1 == 0) {
LAB_00022a1a:
    rtk_handle_event_from_wifi(auStack_108);
  }
  goto joined_r0x000229f2;
}



/* FUNCTION create_udpsocket_socket @ 00022a5c */

undefined4 create_udpsocket_socket(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 local_40;
  pthread_attr_t pStack_3c;
  
  FUN_0001f620("create udpsocket port: %d\n",0x7531);
  pthread_mutex_lock((pthread_mutex_t *)(rtk_prof + 0x4c));
  cVar1 = rtk_prof[0xb4];
  if (rtk_prof[0xb4] == '\0') {
    rtk_prof[0xb4] = '\x01';
    rtk_prof._188_4_ = socket(2,2,0);
    FUN_0001f620("create socket %d");
    uVar2 = stdout;
    if ((int)rtk_prof._188_4_ < 0) {
      uVar6 = 0xffffffff;
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      bw_debug(uVar2,"create udpsocket error...%s\n",pcVar5);
      rtk_prof[0xb4] = cVar1;
      FUN_0001f620("close socket %d",rtk_prof._188_4_);
      pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x4c));
    }
    else {
      local_40 = 1;
      rtk_prof._112_4_ = 0x31750002;
      rtk_prof._120_8_ = 0;
      rtk_prof._116_4_ = 0x100007f;
      rtk_prof._132_4_ = 0x100007f;
      rtk_prof._136_8_ = 0;
      rtk_prof._128_4_ = 0x30750002;
      iVar3 = setsockopt(rtk_prof._188_4_,1,2,&local_40,4);
      uVar6 = stdout;
      if (iVar3 == -1) {
        piVar4 = __errno_location();
        pcVar5 = strerror(*piVar4);
        bw_debug(uVar6,"%s, setsockopt error: %s","create_udpsocket_socket",pcVar5);
      }
      iVar3 = bind(rtk_prof._188_4_,(sockaddr *)(rtk_prof + 0x70),0x10);
      uVar2 = stdout;
      if (iVar3 < 0) {
        uVar6 = 0xffffffff;
        piVar4 = __errno_location();
        pcVar5 = strerror(*piVar4);
        bw_debug(uVar2,"bind udpsocket error...%s\n",pcVar5);
        rtk_prof[0xb4] = '\0';
        close(rtk_prof._188_4_);
        FUN_0001f620("close socket %d",rtk_prof._188_4_);
        pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x4c));
      }
      else {
        pthread_attr_init(&pStack_3c);
        iVar3 = pthread_create((pthread_t *)(rtk_prof + 0x68),&pStack_3c,FUN_0002299c + 1,
                               (void *)0x0);
        if (iVar3 == 0) {
          pthread_attr_destroy(&pStack_3c);
          pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x4c));
          uVar6 = 0;
        }
        else {
          uVar6 = 0xffffffff;
          bw_debug(stdout,"pthread_create failed!");
          pthread_attr_destroy(&pStack_3c);
          rtk_prof[0xb4] = '\0';
          pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x4c));
        }
      }
    }
  }
  else {
    uVar6 = 0xffffffff;
    bw_debug(stdout,"udp_receive_thread already exit");
    pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x4c));
  }
  return uVar6;
}



/* FUNCTION stop_btwifi_coex_receive_thread @ 00022c50 */

undefined4 stop_btwifi_coex_receive_thread(void)

{
  int iVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(rtk_prof + 0x4c));
  FUN_0001f620("notify wifi bt turn off");
  if (rtk_prof[0xd0] != '\0') {
    if ((int)rtk_prof._188_4_ < 1) {
      if (0 < (int)rtk_prof._184_4_) {
        btcoex_chr_send(bt_leave,9);
      }
    }
    else {
      udpsocket_send(bt_leave,9);
    }
  }
  if (rtk_prof[0xb4] != '\0') {
    FUN_0001f620("data thread is running, stop it");
    iVar1 = pthread_kill(rtk_prof._104_4_,0xc);
    if (iVar1 != 0) {
      bw_debug(stdout,"error cancelling data thread");
    }
    rtk_prof[0xb4] = '\0';
    iVar1 = pthread_join(rtk_prof._104_4_,(void **)0x0);
    if (iVar1 < 0) {
      bw_debug(stdout,"data thread pthread_join() failed result:%d");
    }
    if ((int)rtk_prof._188_4_ < 1) {
      if (0 < (int)rtk_prof._184_4_) {
        FUN_0001f620("close char device  %d");
        iVar1 = close(rtk_prof._184_4_);
        if (iVar1 != 0) {
          bw_debug(stdout,"close char device  error!");
        }
      }
    }
    else {
      FUN_0001f620("close socket %d");
      iVar1 = close(rtk_prof._188_4_);
      if (iVar1 != 0) {
        bw_debug(stdout,"close socket error!");
      }
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x4c));
  return 0;
}



/* FUNCTION open_btcoex_chrdev @ 00022d7c */

undefined4 open_btcoex_chrdev(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  pthread_attr_t pStack_44;
  
  FUN_0001f620("open_btcoex_chrdev\n");
  pthread_mutex_lock((pthread_mutex_t *)(rtk_prof + 0x4c));
  cVar1 = rtk_prof[0xb4];
  if (rtk_prof[0xb4] == '\0') {
    rtk_prof[0xb4] = '\x01';
    rtk_prof._184_4_ = open("/dev/rtk_btcoex",2);
    uVar2 = stdout;
    if ((int)rtk_prof._184_4_ < 0) {
      uVar6 = 0xffffffff;
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      bw_debug(uVar2,"open rtk_btcoex error...%s\n",pcVar5);
      rtk_prof[0xb4] = cVar1;
      pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x4c));
    }
    else {
      pthread_attr_init(&pStack_44);
      iVar3 = pthread_create((pthread_t *)(rtk_prof + 0x68),&pStack_44,FUN_0002299c + 1,(void *)0x0)
      ;
      if (iVar3 == 0) {
        pthread_attr_destroy(&pStack_44);
        pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x4c));
        uVar6 = 0;
      }
      else {
        uVar6 = 0xffffffff;
        bw_debug(stdout,"create coexchr_receive_thread failed!");
        pthread_attr_destroy(&pStack_44);
        rtk_prof[0xb4] = cVar1;
        pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x4c));
      }
    }
  }
  else {
    uVar6 = 0xffffffff;
    bw_debug(stdout,"udp_receive_thread already exit");
    pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x4c));
  }
  return uVar6;
}



/* FUNCTION rtk_parse_init @ 00022e80 */

int rtk_parse_init(void)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  pthread_attr_t pStack_44;
  
  bw_debug(stdout,"RTKBT_RELEASE_NAME: %s","FSC-BW121-Vendor-Ver2.1");
  FUN_0001f620("rtk_profile_init, version: %s",&DAT_0002d064);
  memset(rtk_prof,0,0xd4);
  pthread_mutex_init((pthread_mutex_t *)(rtk_prof + 0x1c),(pthread_mutexattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)(rtk_prof + 0x34),(pthread_mutexattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)(rtk_prof + 0x4c),(pthread_mutexattr_t *)0x0);
  alloc_polling_timer();
  init_profile_hash(rtk_prof);
  init_connection_hash(rtk_prof);
  init_coex_hash(rtk_prof);
  iVar5 = create_udpsocket_socket();
  if (-1 < iVar5) {
    return iVar5;
  }
  bw_debug(stdout,"UDP socket fail, try to use rtk_btcoex chrdev");
  FUN_0001f620("open_btcoex_chrdev\n");
  pthread_mutex_lock((pthread_mutex_t *)(rtk_prof + 0x4c));
  cVar1 = rtk_prof[0xb4];
  if (rtk_prof[0xb4] == '\0') {
    rtk_prof[0xb4] = '\x01';
    rtk_prof._184_4_ = open("/dev/rtk_btcoex",2);
    uVar2 = stdout;
    if ((int)rtk_prof._184_4_ < 0) {
      iVar5 = -1;
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      bw_debug(uVar2,"open rtk_btcoex error...%s\n",pcVar4);
      rtk_prof[0xb4] = cVar1;
      pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x4c));
    }
    else {
      pthread_attr_init(&pStack_44);
      iVar5 = pthread_create((pthread_t *)(rtk_prof + 0x68),&pStack_44,FUN_0002299c + 1,(void *)0x0)
      ;
      if (iVar5 == 0) {
        pthread_attr_destroy(&pStack_44);
        pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x4c));
        iVar5 = 0;
      }
      else {
        iVar5 = -1;
        bw_debug(stdout,"create coexchr_receive_thread failed!");
        pthread_attr_destroy(&pStack_44);
        rtk_prof[0xb4] = cVar1;
        pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x4c));
      }
    }
  }
  else {
    iVar5 = -1;
    bw_debug(stdout,"udp_receive_thread already exit");
    pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x4c));
  }
  return iVar5;
}



/* FUNCTION free_count_timer @ 00022f24 */

void free_count_timer(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = (int *)*(int *)rtk_prof._0_4_;
  piVar2 = (int *)rtk_prof._0_4_;
  while (piVar1 = piVar3, piVar2 != (int *)rtk_prof) {
    free_conn_packet_count_timer();
    piVar3 = (int *)*piVar1;
    piVar2 = piVar1;
  }
  return;
}



/* FUNCTION rtk_parse_cleanup @ 00022f4c */

void rtk_parse_cleanup(void)

{
  FUN_0001f620("rtk_profile_cleanup");
  free_count_timer();
  free_polling_timer();
  flush_connection_hash(rtk_prof);
  flush_profile_hash(rtk_prof);
  pthread_mutex_destroy((pthread_mutex_t *)(rtk_prof + 0x1c));
  flush_coex_hash(rtk_prof);
  pthread_mutex_destroy((pthread_mutex_t *)(rtk_prof + 0x34));
  stop_btwifi_coex_receive_thread();
  pthread_mutex_destroy((pthread_mutex_t *)(rtk_prof + 0x4c));
  memset(rtk_prof,0,0xd4);
  return;
}



/* FUNCTION rtk_parse_manager_get_interface @ 00022fb0 */

undefined ** rtk_parse_manager_get_interface(void)

{
  return &PTR_rtk_parse_internal_event_intercept_000405b0;
}



/* FUNCTION FUN_0002315c @ 0002315c */

void FUN_0002315c(void)

{
  undefined2 uVar1;
  void *__ptr;
  int iVar2;
  undefined4 uVar3;
  itimerspec local_38;
  
  prctl(0xf,"cmdready_thread",0,0,0);
  do {
    do {
      if (*(char *)(DAT_00049314 + 0x6c) == '\0') {
                    /* WARNING: Subroutine does not return */
        pthread_exit((void *)0x0);
      }
      sem_wait((sem_t *)(DAT_00049314 + 0x20));
      sem_wait((sem_t *)(DAT_00049314 + 0x30));
    } while (*(char *)(DAT_00049314 + 0x6c) == '\0');
    pthread_mutex_lock((pthread_mutex_t *)(DAT_00049314 + 0x4c));
    __ptr = (void *)ListGetTop(DAT_00049314 + 0x44);
    if (__ptr == (void *)0x0) {
      pthread_mutex_unlock((pthread_mutex_t *)(DAT_00049314 + 0x4c));
    }
    else {
      ListDeleteNode();
      pthread_mutex_unlock((pthread_mutex_t *)(DAT_00049314 + 0x4c));
      if (*(short *)((int)__ptr + 0xc) == -0x389) {
        *(undefined4 *)(DAT_00049314 + 0x1c) = *(undefined4 *)((int)__ptr + 8);
LAB_0002324e:
        bw_debug(stdout,"%s, transmit_command Opcode:%x","cmdready_thread");
      }
      else if (*(short *)((int)__ptr + 0xc) != -0x36c) goto LAB_0002324e;
      iVar2 = DAT_00049314;
      uVar3 = *(undefined4 *)((int)__ptr + 8);
      uVar1 = *(undefined2 *)((int)__ptr + 0xc);
      *(undefined4 *)(DAT_00049314 + 0x70) = *(undefined4 *)((int)__ptr + 0x14);
      *(undefined4 *)(iVar2 + 0x14) = uVar3;
      *(undefined2 *)(iVar2 + 0x74) = uVar1;
      if (*(timer_t *)(iVar2 + 0x40) == (timer_t)0xffffffff) {
        bw_debug(stdout,"OsStartTimer fail timer id error");
      }
      else {
        local_38.it_interval.tv_sec = 8;
        local_38.it_interval.tv_nsec = 0;
        local_38.it_value.tv_sec = 8;
        local_38.it_value.tv_nsec = 0;
        iVar2 = timer_settime(*(timer_t *)(iVar2 + 0x40),0,&local_38,(itimerspec *)0x0);
        if (iVar2 != 0) {
          bw_debug(stdout,"time_settime error!");
        }
      }
      rtk_vendor_cmd_to_fw
                (*(undefined2 *)((int)__ptr + 0xc),*(undefined1 *)((int)__ptr + 0xe),
                 *(undefined4 *)((int)__ptr + 0x10),&LAB_000232d4_1);
      if (*(char *)((int)__ptr + 0xe) != '\0') {
        free(*(void **)((int)__ptr + 0x10));
      }
    }
    free(__ptr);
  } while( true );
}



/* FUNCTION Rtk_Service_Vendorcmd_Hook @ 00023384 */

void Rtk_Service_Vendorcmd_Hook(undefined2 *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (DAT_00049314 == 0) {
    return;
  }
  pthread_mutex_lock((pthread_mutex_t *)(DAT_00049314 + 0x4c));
  iVar2 = DAT_00049314;
  if ((DAT_00049314 == 0) || (*(char *)(DAT_00049314 + 0x6c) == '\0')) {
    bw_debug(stdout,"rtkbt service is null or cmdqueue stop");
  }
  else {
    pvVar3 = malloc(0x18);
    if (pvVar3 != (void *)0x0) {
      uVar4 = *(undefined4 *)(param_1 + 2);
      uVar1 = *(undefined1 *)(param_1 + 1);
      uVar5 = *(undefined4 *)(param_1 + 4);
      *(undefined2 *)((int)pvVar3 + 0xc) = *param_1;
      *(undefined4 *)((int)pvVar3 + 8) = param_2;
      *(undefined4 *)((int)pvVar3 + 0x10) = uVar4;
      *(undefined1 *)((int)pvVar3 + 0xe) = uVar1;
      *(undefined4 *)((int)pvVar3 + 0x14) = uVar5;
      ListAddToTail(pvVar3,iVar2 + 0x44);
      pthread_mutex_unlock((pthread_mutex_t *)(DAT_00049314 + 0x4c));
      sem_post((sem_t *)(DAT_00049314 + 0x20));
      return;
    }
    bw_debug(stdout,"rtkqueue_data: allocate error");
    if (*(char *)(param_1 + 1) != '\0') {
      free(*(void **)(param_1 + 2));
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(DAT_00049314 + 0x4c));
  return;
}



/* FUNCTION FUN_00023454 @ 00023454 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00023454(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  void *pvVar5;
  ssize_t sVar6;
  char *pcVar7;
  int iVar8;
  undefined2 *__ptr;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  epoll_event *peVar12;
  int iVar13;
  int *__ptr_00;
  int iVar14;
  char *pcVar15;
  void *local_4d4;
  byte local_4ae;
  undefined1 local_4ad;
  socklen_t local_4ac;
  epoll_event local_4a8;
  sockaddr local_498 [7];
  epoll_event local_428 [64];
  
  memset(local_428,0,0x400);
  pcVar15 = (char *)0x0;
  prctl(0xf,"epoll_thread",0,0,0);
  piVar9 = DAT_00049314;
  do {
    do {
      if (*(char *)((int)piVar9 + 0x6d) == '\0') {
LAB_000237aa:
                    /* WARNING: Subroutine does not return */
        pthread_exit((void *)0x0);
      }
      iVar3 = epoll_wait(piVar9[6],local_428,0x20,500);
      piVar9 = DAT_00049314;
    } while (*(char *)((int)DAT_00049314 + 0x6d) == '\0' || iVar3 < 1);
    iVar14 = 0;
    peVar12 = local_428;
    do {
      iVar13 = (peVar12->data).fd;
      if (iVar13 == piVar9[2]) {
        bw_debug(stdout,"epoll_thread , receive exit signal",0x40000,&stdout,pcVar15);
        piVar9 = DAT_00049314;
      }
      else {
        uVar10 = peVar12->events;
        if ((iVar13 == *piVar9) && ((int)(uVar10 << 0x1f) < 0)) {
          local_4a8._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          local_4a8.data.ptr = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          local_4a8.data.u64._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_4a8.events = 0;
          local_4ac = 0x6e;
          uVar4 = accept(iVar13,local_498,&local_4ac);
          if ((int)uVar4 < 0) {
            bw_debug(stdout,"accept failed\n");
            goto LAB_000237aa;
          }
          bw_debug(stdout,"%s client socket fd: %d","rtk_socket_accept",uVar4);
          piVar9 = DAT_00049314;
          local_4a8.events = 0x2019;
          local_4a8.data.fd = uVar4;
          iVar13 = epoll_ctl(DAT_00049314[6],1,uVar4,&local_4a8);
          uVar1 = stdout;
          if (iVar13 == -1) {
            piVar9 = __errno_location();
            pcVar15 = strerror(*piVar9);
            bw_debug(uVar1,"%s unable to register fd %d to epoll set: %s","rtk_socket_accept",uVar4,
                     pcVar15);
            close(uVar4);
            goto LAB_000237aa;
          }
          pvVar5 = malloc(0xc);
          uVar1 = stdout;
          if (pvVar5 == (void *)0x0) {
            piVar9 = __errno_location();
            pcVar15 = strerror(*piVar9);
            bw_debug(uVar1,"%s malloc fail: %s","rtk_socket_accept",pcVar15);
            goto LAB_000237aa;
          }
          *(undefined4 *)((int)pvVar5 + 8) = uVar4;
          ListAddToTail(pvVar5,piVar9 + 0x19);
          piVar9 = DAT_00049314;
        }
        else if ((uVar10 & 0x2000) == 0) {
          if ((uVar10 & 0x19) != 0) {
            local_4ad = 0;
            local_4ae = 0;
            local_4ac = local_4ac & 0xffffff00;
            local_4a8.events = local_4a8.events & 0xffffff00;
            sVar6 = read(iVar13,&local_4ae,1);
            pcVar15 = (char *)(uint)local_4ae;
            bw_debug(stdout,"%s recvlen=%d,type=%d","Getpacket",sVar6,pcVar15);
            if (sVar6 < 1) {
              iVar8 = epoll_ctl(DAT_00049314[6],2,iVar13,(epoll_event *)0x0);
              uVar4 = stdout;
              if (iVar8 == -1) {
                piVar9 = __errno_location();
                pcVar15 = strerror(*piVar9);
                bw_debug(uVar4,"%s unable to register fd %d to epoll set: %s","Getpacket",iVar13,
                         pcVar15);
              }
              close(iVar13);
              piVar9 = DAT_00049314;
              if (iVar13 == DAT_00049314[7]) {
                DAT_00049314[7] = -1;
              }
            }
            else {
              switch(local_4ae) {
              case 1:
                sVar6 = read(iVar13,&local_4ac,1);
                if (sVar6 < 1) {
                  bw_debug(stdout,"read opcode low char error");
                }
                else {
                  sVar6 = read(iVar13,&local_4ad,1);
                  if (sVar6 < 1) {
                    bw_debug(stdout,"read opcode high char error");
                  }
                  else {
                    sVar6 = read(iVar13,&local_4a8,1);
                    if (0 < sVar6) {
                      uVar10 = local_4a8.events & 0xff;
                      if (uVar10 == 0) {
                        __ptr = malloc(0xc);
                        local_4d4 = (void *)0x0;
                        if (__ptr != (undefined2 *)0x0) {
LAB_0002386a:
                          *(undefined1 *)(__ptr + 1) = (undefined1)local_4a8.events;
                          *__ptr = CONCAT11(local_4ad,(undefined1)local_4ac);
                          *(void **)(__ptr + 2) = local_4d4;
                          *(undefined1 **)(__ptr + 4) = &LAB_00022fc0_1;
                          Rtk_Service_Vendorcmd_Hook(__ptr,iVar13);
                          free(__ptr);
                          break;
                        }
                        bw_debug(stdout,"p_buf: allocate error");
                        piVar9 = DAT_00049314;
                      }
                      else {
                        local_4d4 = malloc(uVar10);
                        if (local_4d4 == (void *)0x0) {
                          bw_debug(stdout,"%s parameter alloc fail!","Getpacket");
                          piVar9 = DAT_00049314;
                        }
                        else {
                          pcVar7 = (char *)read(iVar13,local_4d4,uVar10);
                          pcVar15 = pcVar7;
                          bw_debug(stdout,"%s parameter_length=%d,recvlen=%d","Getpacket",
                                   local_4a8.events & 0xff,pcVar7);
                          if (((int)pcVar7 < 1) || (pcVar7 != (char *)(local_4a8.events & 0xff))) {
                            bw_debug(stdout,
                                     "read parameter_length char error recvlen=%d,parameter_length=%d\n"
                                     ,pcVar7,local_4a8.events & 0xff,pcVar15);
                            free(local_4d4);
                            break;
                          }
                          __ptr = malloc(0xc);
                          if (__ptr != (undefined2 *)0x0) goto LAB_0002386a;
                          bw_debug(stdout,"p_buf: allocate error");
                          free(local_4d4);
                          piVar9 = DAT_00049314;
                        }
                      }
                      goto LAB_00023502;
                    }
                    bw_debug(stdout,"read parameter_length char error");
                  }
                }
                break;
              case 2:
                close(iVar13);
                piVar9 = DAT_00049314;
                goto LAB_00023502;
              case 3:
                break;
              case 4:
                sVar6 = read(iVar13,&local_4a8,1);
                if (sVar6 < 1) {
                  bw_debug(stdout,"read data error");
                }
                else {
                  uVar10 = local_4a8.events & 0xff;
                  pcVar7 = malloc(uVar10 + 1);
                  if (pcVar7 == (char *)0x0) {
                    piVar9 = __errno_location();
                    uVar4 = stdout;
                    pcVar7 = strerror(*piVar9);
                    bw_debug(uVar4,"%s malloc fail: %s","Getpacket",pcVar7);
                  }
                  else {
                    uVar10 = read(iVar13,pcVar7,uVar10);
                    if (uVar10 == (local_4a8.events & 0xff)) {
                      pcVar7[uVar10] = '\0';
                      bw_debug(stdout,"%s msg = %s","parseString",pcVar7,pcVar15);
                      iVar8 = strcmp(pcVar7,"Service Name");
                      if (iVar8 == 0) {
                        local_498[0].sa_data[2] = 't';
                        local_498[0].sa_data[3] = 'e';
                        local_498[0]._0_4_ = 0x6c616552;
                        local_498[0].sa_data[4] = 'k';
                        write(iVar13,local_498,7);
                      }
                      free(pcVar7);
                    }
                    else {
                      bw_debug(stdout,"%s, read length is not equal to parameter_length","Getpacket"
                               ,&stdout,pcVar15);
                      free(pcVar7);
                    }
                  }
                }
                break;
              default:
                bw_debug(stdout,"%s The RtkSockData type is not found!","Getpacket",&stdout,pcVar15)
                ;
              }
              piVar9 = DAT_00049314;
            }
          }
        }
        else {
          iVar13 = epoll_ctl(piVar9[6],2,iVar13,(epoll_event *)0x0);
          uVar4 = stdout;
          if (iVar13 == -1) {
            pvVar5 = (peVar12->data).ptr;
            piVar9 = __errno_location();
            pcVar15 = strerror(*piVar9);
            bw_debug(uVar4,"%s unable to register fd %d to epoll set: %s","epoll_thread",pvVar5,
                     pcVar15);
            piVar9 = DAT_00049314;
          }
          __ptr_00 = (int *)piVar9[0x19];
          iVar13 = (peVar12->data).fd;
          piVar2 = (int *)*__ptr_00;
          if (piVar9 + 0x19 != __ptr_00) {
            while (piVar11 = piVar2, __ptr_00[2] != iVar13) {
              if (piVar9 + 0x19 == piVar11) goto LAB_00023736;
              piVar2 = (int *)*piVar11;
              __ptr_00 = piVar11;
            }
            ListDeleteNode(__ptr_00);
            free(__ptr_00);
            iVar13 = (peVar12->data).fd;
          }
LAB_00023736:
          close(iVar13);
          piVar9 = DAT_00049314;
        }
      }
LAB_00023502:
      iVar14 = iVar14 + 1;
      peVar12 = peVar12 + 1;
    } while (iVar14 < iVar3);
  } while( true );
}



/* FUNCTION rtk_btservice_internal_event_intercept @ 00023a54 */

void rtk_btservice_internal_event_intercept
               (void *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_18;
  
  if (*param_2 == -1) {
    uStack_18 = param_4;
    bw_debug(stdout,"rtk_btservice_internal_event_intercept event_code=0x%x");
    if (param_2[1] == '0') {
      bw_debug(stdout,"p_evt_buf_len=%d",*(undefined2 *)((int)param_1 + 2));
      if (*(int *)(DAT_00049314 + 0x1c) != -1) {
        write(*(int *)(DAT_00049314 + 0x1c),param_1,*(ushort *)((int)param_1 + 2) + 8);
        uVar1 = *(ushort *)((int)param_1 + 2);
        uVar3 = uVar1 + 1 & 0xff;
        iVar2 = -(uVar3 + 7 & 0x1f8);
        *(undefined1 *)((int)&uStack_18 + iVar2) = 4;
        memcpy((void *)((int)&uStack_18 + iVar2 + 1),param_2,(uint)uVar1);
        *(undefined1 *)((int)&uStack_18 + iVar2 + 1) = 0x3e;
        *(undefined1 *)((int)&uStack_18 + iVar2 + 3) = 2;
        userial_recv_rawdata_hook((int)&uStack_18 + iVar2,uVar3);
      }
    }
  }
  return;
}



/* FUNCTION RTK_btservice_send_close_signal @ 00023aec */

void RTK_btservice_send_close_signal(void)

{
  int *piVar1;
  ssize_t sVar2;
  undefined1 local_11 [5];
  
  local_11[0] = 1;
  do {
    sVar2 = write(*(int *)(DAT_00049314 + 4),local_11,1);
    if (sVar2 != -1) {
      return;
    }
    piVar1 = __errno_location();
  } while (*piVar1 == 4);
  return;
}



/* FUNCTION RTK_btservice_thread_start @ 00023b24 */

undefined4 RTK_btservice_thread_start(void)

{
  undefined4 uVar1;
  pthread_t *ppVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  
  ppVar2 = (pthread_t *)(DAT_00049314 + 0x10);
  *(undefined1 *)(DAT_00049314 + 0x6d) = 1;
  iVar3 = pthread_create(ppVar2,(pthread_attr_t *)0x0,FUN_00023454 + 1,(void *)0x0);
  uVar1 = stdout;
  if (iVar3 != 0) {
    piVar4 = __errno_location();
    pcVar5 = strerror(*piVar4);
    bw_debug(uVar1,"pthread_create epoll_thread: %s",pcVar5);
    return 0xffffffff;
  }
  ppVar2 = (pthread_t *)(DAT_00049314 + 0xc);
  *(undefined1 *)(DAT_00049314 + 0x6c) = 1;
  iVar3 = pthread_create(ppVar2,(pthread_attr_t *)0x0,FUN_0002315c + 1,(void *)0x0);
  uVar1 = stdout;
  if (iVar3 == 0) {
    return 0;
  }
  piVar4 = __errno_location();
  pcVar5 = strerror(*piVar4);
  bw_debug(uVar1,"pthread_create cmdready_thread: %s",pcVar5);
  return 0xffffffff;
}



/* FUNCTION RTK_btservice_thread_stop @ 00023bc0 */

void RTK_btservice_thread_stop(void)

{
  undefined4 *__ptr;
  undefined4 *puVar1;
  timer_t __timerid;
  int iVar2;
  int iVar3;
  void *pvVar4;
  itimerspec local_28;
  
  pthread_mutex_lock((pthread_mutex_t *)(DAT_00049314 + 0x4c));
  iVar3 = DAT_00049314;
  __timerid = *(timer_t *)(DAT_00049314 + 0x40);
  *(undefined1 *)(DAT_00049314 + 0x6d) = 0;
  *(undefined1 *)(iVar3 + 0x6c) = 0;
  if (__timerid == (timer_t)0xffffffff) {
    bw_debug(stdout,"OsStartTimer fail timer id error");
    iVar3 = DAT_00049314;
  }
  else {
    local_28.it_interval.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_28.it_value.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_28.it_value.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_28.it_interval.tv_sec = 0;
    iVar2 = timer_settime(__timerid,0,&local_28,(itimerspec *)0x0);
    if (iVar2 != 0) {
      bw_debug(stdout,"time_settime error!");
      iVar3 = DAT_00049314;
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(iVar3 + 0x4c));
  RTK_btservice_send_close_signal();
  sem_post((sem_t *)(DAT_00049314 + 0x20));
  sem_post((sem_t *)(DAT_00049314 + 0x30));
  iVar3 = pthread_join(*(pthread_t *)(DAT_00049314 + 0xc),(void **)0x0);
  if (iVar3 < 0) {
    bw_debug(stdout,"rtk_btservice->cmdreadythd pthread_join() FAILED result:%d");
  }
  iVar3 = pthread_join(*(pthread_t *)(DAT_00049314 + 0x10),(void **)0x0);
  if (iVar3 < 0) {
    bw_debug(stdout,"rtk_btservice->epollthd pthread_join() FAILED result:%d");
  }
  close(*(int *)(DAT_00049314 + 0x18));
  pvVar4 = (void *)(DAT_00049314 + 100);
  __ptr = *(undefined4 **)(DAT_00049314 + 100);
  puVar1 = (undefined4 *)**(undefined4 **)(DAT_00049314 + 100);
  while (pvVar4 != __ptr) {
    close(__ptr[2]);
    ListDeleteNode(__ptr);
    free(__ptr);
    __ptr = puVar1;
    puVar1 = (undefined4 *)*puVar1;
  }
  bw_debug(stdout,"%s end!","RTK_btservice_thread_stop");
  return;
}



/* FUNCTION RTK_btservice_init @ 00023cf0 */

int RTK_btservice_init(void)

{
  int *piVar1;
  undefined4 uVar2;
  sigval_t sVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  uint32_t uVar8;
  sigval_t sVar9;
  epoll_event local_a8;
  sigval_t local_98;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined1 *local_8c;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  bw_debug(stdout,"%s init start!","RTK_btservice_init");
  sVar3.sival_ptr = calloc(0x78,1);
  DAT_00049314.sival_ptr = sVar3.sival_ptr;
  if ((int *)sVar3.sival_int == (int *)0x0) {
    bw_debug(stdout,"%s, alloc fail","RTK_btservice_init");
    return -1;
  }
  uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_88 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_94 = 0;
  *(int *)(sVar3.sival_int + 0x70) = 0;
  *(int *)(sVar3.sival_int + 0x14) = -1;
  *(int *)(sVar3.sival_int + 0x1c) = -1;
  local_64 = 0;
  local_8c = &LAB_000230d4_1;
  local_84 = 0;
  uStack_90 = 2;
  local_7c = 0;
  local_74 = 0;
  local_6c = 0;
  uStack_60 = 0;
  local_98.sival_ptr = sVar3.sival_ptr;
  uStack_78 = uStack_80;
  uStack_70 = uStack_80;
  uStack_68 = uStack_80;
  uStack_5c = uStack_80;
  iVar4 = timer_create(0,(sigevent *)&local_98,(timer_t *)&local_a8);
  if (iVar4 == 0) {
    uVar8 = local_a8.events;
    sVar9.sival_ptr = sVar3.sival_ptr;
  }
  else {
    bw_debug(stdout,"timer_create error!");
    uVar8 = 0xffffffff;
    sVar9.sival_int = DAT_00049314.sival_int;
  }
  *(uint32_t *)(sVar3.sival_int + 0x40) = uVar8;
  if (*(int *)(sVar9.sival_int + 0x40) == -1) {
    bw_debug(stdout,"%s : alloc reply timer fail!","hcicmd_alloc_reply_timer");
    bw_debug(stdout,"%s alloc timer fail!","RTK_btservice_init");
    iVar4 = -1;
    sVar3.sival_int = DAT_00049314.sival_int;
    goto LAB_00023ebc;
  }
  sem_init((sem_t *)(sVar9.sival_int + 0x20),0,0);
  sem_init((sem_t *)(sVar9.sival_int + 0x30),0,1);
  pthread_mutex_init((pthread_mutex_t *)(sVar9.sival_int + 0x4c),(pthread_mutexattr_t *)0x0);
  ListInitializeHeader((int *)(sVar9.sival_int + 0x44));
  sVar3.sival_int = DAT_00049314.sival_int;
  if (bt_vendor_cbacks == 0) {
    iVar4 = -2;
    bw_debug(stdout,"%s bt_vendor_cbacks is NULL!","RTK_btservice_init");
    sVar3.sival_int = DAT_00049314.sival_int;
  }
  else {
    iVar4 = socketpair(1,1,0,(int *)(DAT_00049314.sival_int + 4));
    if (iVar4 < 0) {
      piVar6 = __errno_location();
      uVar2 = stdout;
      pcVar7 = strerror(*piVar6);
      bw_debug(uVar2,"%s, errno : %s","RTK_btservice_init",pcVar7);
      sVar3.sival_int = DAT_00049314.sival_int;
    }
    else {
      ListInitializeHeader((int *)(sVar3.sival_int + 100));
      sVar3.sival_int = DAT_00049314.sival_int;
      iVar4 = epoll_create(0x40);
      *(int *)(sVar3.sival_int + 0x18) = iVar4;
      if (iVar4 == -1) {
        piVar6 = __errno_location();
        uVar2 = stdout;
        iVar4 = -3;
        pcVar7 = strerror(*piVar6);
        bw_debug(uVar2,"%s unable to create epoll instance: %s","RTK_btservice_init",pcVar7);
      }
      else {
        iVar4 = socket(1,1,0);
        *(int *)sVar3.sival_ptr = iVar4;
        if (iVar4 < 0) {
          bw_debug(stdout,"%s create AF_UNIX socket fail!","unix_socket_start");
          *(int *)DAT_00049314.sival_ptr = -1;
        }
        else {
          memset(&local_98,0,0x6e);
          local_98.sival_int._0_2_ = 1;
          strncpy((char *)((int)&local_98.sival_int + 2),"@/data/misc/bluedroid/rtkbt_service.sock",
                  100);
          local_98.sival_int._2_1_ = 0;
          iVar4 = bind(*(int *)sVar3.sival_ptr,(sockaddr *)&local_98,0x2a);
          if (iVar4 < 0) {
            bw_debug(stdout,"%s bind socket fail!","unix_socket_start");
          }
          else {
            iVar4 = listen(*(int *)sVar3.sival_ptr,10);
            if (iVar4 < 0) {
              bw_debug(stdout,"%s listen socket fail!","unix_socket_start");
            }
            else {
              local_a8.data.fd = *(int *)sVar3.sival_ptr;
              local_a8.events = 1;
              iVar4 = epoll_ctl(*(int *)(sVar3.sival_int + 0x18),1,local_a8.data.fd,&local_a8);
              if (iVar4 == -1) {
                piVar6 = __errno_location();
                uVar2 = stdout;
                iVar4 = *(int *)sVar3.sival_ptr;
                pcVar7 = strerror(*piVar6);
                bw_debug(uVar2,"%s unable to register fd %d to epoll set: %s","unix_socket_start",
                         iVar4,pcVar7);
              }
              else {
                local_a8.data.ptr = *(void **)(sVar3.sival_int + 8);
                local_a8.events = 1;
                iVar4 = epoll_ctl(*(int *)(sVar3.sival_int + 0x18),1,local_a8.data.fd,&local_a8);
                if (iVar4 != -1) {
                  iVar4 = RTK_btservice_thread_start();
                  if (-1 < iVar4) {
                    bw_debug(stdout,"%s init done!","RTK_btservice_init");
                    return 0;
                  }
                  bw_debug(stdout,"%s RTK_btservice_thread_start fail!","RTK_btservice_init");
                  close(*(int *)(DAT_00049314.sival_int + 0x18));
                  close(*(int *)(DAT_00049314.sival_int + 4));
                  close(*(int *)(DAT_00049314.sival_int + 8));
                  close(*(int *)DAT_00049314.sival_ptr);
                  sVar3.sival_int = DAT_00049314.sival_int;
                  *(int *)DAT_00049314.sival_ptr = -1;
                  goto LAB_00023f04;
                }
                piVar6 = __errno_location();
                uVar2 = stdout;
                iVar4 = *(int *)(sVar3.sival_int + 8);
                pcVar7 = strerror(*piVar6);
                bw_debug(uVar2,"%s unable to register signal fd %d to epoll set: %s",
                         "unix_socket_start",iVar4,pcVar7);
              }
            }
          }
          close(*(int *)DAT_00049314.sival_ptr);
          *(int *)DAT_00049314.sival_ptr = -1;
        }
        iVar4 = -4;
        bw_debug(stdout,"%s unix_socket_start fail!","RTK_btservice_init");
        close(*(int *)(DAT_00049314.sival_int + 0x18));
      }
      close(*(int *)(DAT_00049314.sival_int + 4));
      close(*(int *)(DAT_00049314.sival_int + 8));
      sVar3.sival_int = DAT_00049314.sival_int;
    }
  }
LAB_00023f04:
  sem_destroy((sem_t *)(sVar3.sival_int + 0x20));
  sem_destroy((sem_t *)(sVar3.sival_int + 0x30));
  pthread_mutex_lock((pthread_mutex_t *)(sVar3.sival_int + 0x4c));
  piVar6 = *(int **)(sVar3.sival_int + 0x44);
  piVar1 = (int *)**(int **)(sVar3.sival_int + 0x44);
  while ((int *)(sVar3.sival_int + 0x44) != piVar6) {
    ListDeleteNode(piVar6);
    free(piVar6);
    piVar6 = piVar1;
    piVar1 = (int *)*piVar1;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(sVar3.sival_int + 0x4c));
  sVar3.sival_int = DAT_00049314.sival_int;
  if ((*(timer_t *)(DAT_00049314.sival_int + 0x40) != (timer_t)0xffffffff) &&
     (iVar5 = timer_delete(*(timer_t *)(DAT_00049314.sival_int + 0x40)), iVar5 != 0)) {
    piVar6 = __errno_location();
    bw_debug(stdout,"timer_delete fail with errno(%d)",*piVar6);
    sVar3.sival_int = DAT_00049314.sival_int;
  }
  pthread_mutex_destroy((pthread_mutex_t *)(sVar3.sival_int + 0x4c));
LAB_00023ebc:
  free(sVar3.sival_ptr);
  DAT_00049314.sival_int = 0;
  return iVar4;
}



/* FUNCTION RTK_btservice_destroyed @ 00024188 */

void RTK_btservice_destroyed(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  pthread_mutex_t *__mutex;
  
  if (DAT_00049314 == (int *)0x0) {
    return;
  }
  RTK_btservice_thread_stop();
  close(*DAT_00049314);
  piVar4 = DAT_00049314 + 1;
  *DAT_00049314 = -1;
  close(*piVar4);
  close(DAT_00049314[2]);
  piVar2 = DAT_00049314;
  __mutex = (pthread_mutex_t *)(DAT_00049314 + 0x13);
  sem_destroy((sem_t *)(DAT_00049314 + 8));
  sem_destroy((sem_t *)(piVar2 + 0xc));
  pthread_mutex_lock(__mutex);
  piVar4 = (int *)piVar2[0x11];
  piVar1 = *(int **)piVar2[0x11];
  while (piVar2 + 0x11 != piVar4) {
    ListDeleteNode(piVar4);
    free(piVar4);
    piVar4 = piVar1;
    piVar1 = (int *)*piVar1;
  }
  pthread_mutex_unlock(__mutex);
  piVar4 = DAT_00049314;
  if (((timer_t)DAT_00049314[0x10] != (timer_t)0xffffffff) &&
     (iVar3 = timer_delete((timer_t)DAT_00049314[0x10]), iVar3 != 0)) {
    piVar4 = __errno_location();
    bw_debug(stdout,"timer_delete fail with errno(%d)",*piVar4);
    piVar4 = DAT_00049314;
  }
  pthread_mutex_destroy((pthread_mutex_t *)(piVar4 + 0x13));
  free(piVar4);
  DAT_00049314 = (int *)0x0;
  bw_debug(stdout,"%s destroyed done!","RTK_btservice_destroyed");
  return;
}



/* FUNCTION FUN_00024280 @ 00024280 */

uint FUN_00024280(char *param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  ssize_t sVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  ushort *puVar11;
  uint uVar12;
  uint uVar13;
  char *local_1084;
  stat sStack_1080;
  char local_1028 [4100];
  
  uVar10 = 0;
  local_1028[0] = '\0';
  local_1028[1] = '\0';
  local_1028[2] = '\0';
  local_1028[3] = '\0';
  memset(local_1028 + 4,0,0xffc);
  pcVar4 = stpcpy(local_1028,CONFIG_DIRECTORY);
  strcpy(pcVar4,param_1);
  bw_debug(stdout,"BT config file: %s",local_1028);
  iVar5 = __xstat(3,local_1028,&sStack_1080);
  if (iVar5 < 0) {
    piVar7 = __errno_location();
    bw_debug(stdout,"can\'t access bt config file:%s, errno:%d\n",local_1028,*piVar7);
    return 0;
  }
  if ((uint)sStack_1080.st_size < 0xe01) {
    iVar5 = open(local_1028,0);
    if (iVar5 < 0) {
      bw_debug(stdout,"Can\'t open bt config file");
      return 0;
    }
    hw_cfg_cb._44_4_ = malloc(0x1000);
    if ((void *)hw_cfg_cb._44_4_ != (void *)0x0) {
      sVar6 = read(iVar5,(void *)hw_cfg_cb._44_4_,sStack_1080.st_size);
      uVar3 = hw_cfg_cb._44_4_;
      if (sVar6 < sStack_1080.st_size) {
        bw_debug(stdout,"Can\'t load bt config file");
        free((void *)hw_cfg_cb._44_4_);
        close(iVar5);
        return 0;
      }
      uVar12 = (uint)*(ushort *)(hw_cfg_cb._44_4_ + 4);
      bw_debug(stdout,"bt_addr = %x",(undefined1)vnd_local_bd_addr);
      if (*(int *)uVar3 == -0x78dc54ab) {
        uVar13 = sStack_1080.st_size - 6;
        if (uVar12 == uVar13) {
          hw_cfg_cb[0x40] = 0;
          if (uVar13 == 0) {
            uVar10 = uVar12;
          }
          else {
            puVar11 = (ushort *)(uVar3 + 6);
            uVar12 = 0;
            local_1084 = "config 0x01be heartbeat = %d";
LAB_000243a8:
            do {
              uVar2 = *puVar11;
              if (uVar2 == 0x1be) {
                if (param_2 == 0x30 || param_2 == 0x44) {
                  bVar1 = *(byte *)((int)puVar11 + 3);
                  pcVar4 = local_1084;
LAB_0002447c:
                  hw_cfg_cb[0x40] = (bVar1 & 0x12) == 0x12;
                  bw_debug(stdout,pcVar4);
                }
              }
              else if (uVar2 < 0x1bf) {
                if (uVar2 == 0xc) {
                  uVar10 = (uint)*(byte *)((int)puVar11 + 5) * 0x10000 +
                           (uint)(byte)puVar11[2] * 0x100 + (uint)*(byte *)((int)puVar11 + 3) +
                           (uint)(byte)puVar11[3] * 0x1000000;
                  if ((byte)puVar11[1] < 0xc) {
                    uVar8 = (uint)*(byte *)((int)puVar11 + 0xf);
                    bVar1 = hw_cfg_cb[0x3a];
                  }
                  else {
                    uVar8 = (uint)*(byte *)((int)puVar11 + 0xf);
                    bVar1 = hw_cfg_cb[0x3a] | 0x80;
                    if ((int)(uVar8 << 0x1d) < 0) {
                      bVar1 = hw_cfg_cb[0x3a] | 0x81;
                    }
                  }
                  hw_cfg_cb[0x3a] = bVar1;
                  bw_debug(stdout,"config baud rate to :0x%08x, hwflowcontrol:0x%x, 0x%x",uVar10,
                           uVar8,hw_cfg_cb[0x3a]);
                  iVar9 = (byte)puVar11[1] + 3;
                  uVar12 = uVar12 + iVar9;
                  puVar11 = (ushort *)((int)puVar11 + iVar9);
                  if (uVar13 <= uVar12) break;
                  goto LAB_000243a8;
                }
                if (uVar2 == 0x17a) {
                  if (param_2 == 0x3c) {
                    bVar1 = *(byte *)((int)puVar11 + 3);
                    pcVar4 = "config 0x017a heartbeat = %d";
                    goto LAB_0002447c;
                  }
                }
                else {
LAB_00024490:
                  bw_debug(stdout,"config offset(0x%x),length(0x%x)",uVar2,(char)puVar11[1]);
                }
              }
              else {
                if (uVar2 != 0x1080) goto LAB_00024490;
                hw_cfg_cb[0x43] = *(byte *)((int)puVar11 + 3) & 1;
                if ((*(byte *)((int)puVar11 + 3) & 1) != 0) {
                  hw_cfg_cb[0x43] = 1;
                }
              }
              iVar9 = (byte)puVar11[1] + 3;
              uVar12 = uVar12 + iVar9;
              puVar11 = (ushort *)((int)puVar11 + iVar9);
            } while (uVar12 < uVar13);
          }
        }
        else {
          bw_debug(stdout,"config len(0x%x) is not right(0x%lx)",uVar12,uVar13);
        }
      }
      else {
        bw_debug(stdout,"config signature magic number(0x%x) is not set to RTK_VENDOR_CONFIG_MAGIC")
        ;
      }
      hw_cfg_cb._4_4_ = uVar10;
      bw_debug(stdout,"Get config baud rate from config file:0x%x",uVar10);
      close(iVar5);
      return sStack_1080.st_size;
    }
    bw_debug(stdout,"malloc buffer for config file fail(0x%zx)\n",sStack_1080.st_size);
    close(iVar5);
  }
  else {
    bw_debug(stdout,"bt config file is too large(>0x%04x)",0xe00);
  }
  return 0;
}



/* FUNCTION FUN_00024584 @ 00024584 */

int FUN_00024584(int param_1)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  
  psVar1 = &DAT_00040650;
  if (DAT_00040650 == 0) {
    iVar3 = 0;
  }
  else if (param_1 == 0) {
    iVar3 = 0;
    sVar2 = DAT_00040650;
    do {
      if (((hw_cfg_cb._8_2_ == sVar2) &&
          ((*(uint *)(psVar1 + 2) == 0xffffffff ||
           ((1 << (uint)hw_cfg_cb[0x18] & *(uint *)(psVar1 + 2)) != 0)))) &&
         ((*(uint *)(psVar1 + 4) == 0xffffffff ||
          ((1 << (uint)hw_cfg_cb[0x19] & *(uint *)(psVar1 + 4)) != 0)))) {
        iVar3 = iVar3 + 1;
      }
      psVar1 = psVar1 + 0x14;
      sVar2 = *psVar1;
    } while (sVar2 != 0);
  }
  else {
    iVar3 = 0;
    sVar2 = DAT_00040650;
    do {
      if (((hw_cfg_cb._8_2_ == sVar2) &&
          ((*(uint *)(psVar1 + 2) == 0xffffffff ||
           ((*(uint *)(psVar1 + 2) & 1 << (uint)hw_cfg_cb[0x18]) != 0)))) &&
         (((*(uint *)(psVar1 + 4) == 0xffffffff ||
           ((*(uint *)(psVar1 + 4) & 1 << (uint)hw_cfg_cb[0x19]) != 0)) &&
          ((*(uint *)(psVar1 + 6) == 0xffffffff ||
           ((*(uint *)(psVar1 + 6) & 1 << (uint)hw_cfg_cb[0x1a]) != 0)))))) {
        iVar3 = iVar3 + 1;
      }
      psVar1 = psVar1 + 0x14;
      sVar2 = *psVar1;
    } while (sVar2 != 0);
  }
  bw_debug(stdout,
           "check_match_state return %d(cfg->lmp_subversion:0x%x cfg->hci_vesion:0x%x cfg->hci_revision:0x%x cfg->chip_type:0x%x mask:%08x)\n"
           ,iVar3,hw_cfg_cb._8_2_,hw_cfg_cb[0x18],hw_cfg_cb[0x19],hw_cfg_cb[0x1a],param_1);
  return iVar3;
}



/* FUNCTION FUN_00024664 @ 00024664 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_00024664(int param_1,undefined1 *param_2)

{
  byte *pbVar1;
  char cVar2;
  byte bVar3;
  short sVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  short sVar7;
  int iVar8;
  ssize_t sVar9;
  char *pcVar10;
  size_t sVar11;
  ulong uVar12;
  ulong uVar13;
  int *piVar14;
  uint uVar15;
  short sVar16;
  short *psVar17;
  short sVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  short *psVar24;
  short *psVar25;
  char *__s2;
  undefined1 *puVar26;
  char **ppcVar27;
  uint uVar28;
  short *psVar29;
  short *psVar30;
  uint local_7d8;
  short *local_7d0;
  int local_7b8;
  char *local_7b0;
  char *local_7ac;
  char *local_7a8 [32];
  byte local_728;
  byte local_727;
  byte local_726;
  byte local_725;
  undefined1 local_724;
  undefined1 local_723;
  short asStack_62a [257];
  char acStack_428 [1028];
  
  uVar5 = hw_cfg_cb._32_4_;
  if (param_1 == 0) {
    return;
  }
  DAT_00049318 = calloc(0x200,1);
  if (DAT_00049318 == (short *)0x0) {
    bw_debug(stdout,"malloc buffer for extra_extry failed");
  }
  bw_debug(stdout,"ORG Config len=%08zx:\n",uVar5);
  puVar26 = param_2;
  uVar15 = 0;
  do {
    uVar28 = uVar15 + 0x10;
    uVar20 = (uint)(byte)puVar26[4];
    uVar21 = (uint)(byte)puVar26[3];
    uVar22 = (uint)(byte)puVar26[2];
    uVar23 = (uint)(byte)puVar26[1];
    bw_debug(stdout,
             "%08x: %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x\n"
             ,uVar15,*puVar26,uVar23,uVar22,uVar21,uVar20,puVar26[5],puVar26[6],puVar26[7],
             puVar26[8],puVar26[9],puVar26[10],puVar26[0xb],puVar26[0xc],puVar26[0xd],puVar26[0xe],
             puVar26[0xf]);
    puVar26 = puVar26 + 0x10;
    uVar15 = uVar28;
  } while (uVar28 <= (uint)uVar5);
  memset(asStack_62a + 1,0,0x200);
  memset(&local_728,0,0x100);
  asStack_62a[1] = *(undefined2 *)(param_1 + 0x20);
  uVar15 = (uint)*(ushort *)(param_2 + 4);
  if (DAT_00049318 != (short *)0x0) {
    iVar8 = open(EXTRA_CONFIG_FILE,0);
    if (iVar8 == -1) {
      piVar14 = __errno_location();
      uVar6 = stdout;
      pcVar10 = strerror(*piVar14);
      bw_debug(uVar6,"Couldn\'t open extra config %s, err:%s",EXTRA_CONFIG_FILE,pcVar10);
    }
    else {
      sVar9 = read(iVar8,acStack_428,0x400);
      if (sVar9 == -1) {
        piVar14 = __errno_location();
        uVar6 = stdout;
        pcVar10 = strerror(*piVar14);
        bw_debug(uVar6,"Couldn\'t read %s, err:%s",EXTRA_CONFIG_FILE,pcVar10);
        close(iVar8);
      }
      else if (sVar9 == 0) {
        bw_debug(stdout,"%s is empty",EXTRA_CONFIG_FILE);
        close(iVar8);
      }
      else if (sVar9 < 0x3ff) {
        acStack_428[sVar9] = '\n';
        acStack_428[sVar9 + 1] = '\0';
        close(iVar8);
        local_7b0 = acStack_428;
        pcVar10 = strsep(&local_7b0,"\n\r");
        __s2 = *(char **)(param_1 + 0x1c);
        sVar11 = strlen(pcVar10);
        iVar8 = strncmp(pcVar10,__s2,sVar11);
        if (iVar8 == 0) {
          local_7d8 = 1;
LAB_00024800:
          pcVar10 = strsep(&local_7b0,"\n\r");
          if (pcVar10 != (char *)0x0) {
            if (*pcVar10 != '\0') {
              cVar2 = *pcVar10;
              local_7ac = pcVar10;
              if (cVar2 != '[' && (cVar2 != '\0' && cVar2 != '#')) {
                if (DAT_0004931c < 0x1fd) {
                  if (DAT_00049320 == (short *)0x0) {
                    DAT_00049320 = DAT_00049318;
                  }
                  bw_debug(stdout,"line_process:%s",pcVar10);
                  iVar8 = 0;
                  ppcVar27 = &local_7ac;
                  do {
                    do {
                      pcVar10 = strsep(&local_7ac,", \t");
                      if (pcVar10 == (char *)0x0) {
                        if (3 < iVar8) goto LAB_00024894;
                        bw_debug(stdout,"Invalid Config item, ignore");
                        goto LAB_00024800;
                      }
                    } while (*pcVar10 == '\0');
                    iVar8 = iVar8 + 1;
                    ppcVar27 = ppcVar27 + 1;
                    *ppcVar27 = pcVar10;
                  } while (iVar8 != 0x20);
                  bw_debug(stdout,"Config item is too long");
LAB_00024894:
                  uVar12 = strtoul(local_7a8[0],(char **)0x0,0x10);
                  uVar13 = strtoul(local_7a8[1],(char **)0x0,0x10);
                  uVar6 = stdout;
                  uVar28 = uVar12 | uVar13 << 8;
                  sVar7 = (short)uVar28;
                  asStack_62a[local_7d8 + 1] = sVar7;
                  local_7d8 = local_7d8 + 1;
                  bw_debug(uVar6,"Extra Config offset %04x",uVar28 & 0xffff);
                  psVar30 = DAT_00049320;
                  *DAT_00049320 = sVar7;
                  uVar12 = strtoul(local_7a8[2],(char **)0x0,0x10);
                  uVar28 = iVar8 - 3U & 0xff;
                  if ((uVar12 & 0xff) != uVar28) {
                    bw_debug(stdout,
                             "Extra Config item len %d is not match, we assume the actual len is %d"
                            );
                    psVar30 = DAT_00049320;
                  }
                  *(char *)(psVar30 + 1) = (char)(iVar8 - 3U);
                  DAT_0004931c = DAT_0004931c + 3 + uVar28;
                  if (DAT_0004931c < 0x201) {
                    uVar19 = 0;
                    ppcVar27 = local_7a8 + 3;
                    while( true ) {
                      uVar12 = strtoul(*ppcVar27,(char **)0x0,0x10);
                      *(char *)((int)psVar30 + uVar19 + 3) = (char)uVar12;
                      bw_debug(stdout,"data[%d]:%02x",uVar19,uVar12 & 0xff);
                      if (uVar19 + 1 == uVar28) break;
                      uVar19 = uVar19 + 1;
                      psVar30 = DAT_00049320;
                      ppcVar27 = ppcVar27 + 1;
                    }
                    DAT_00049320 = (short *)(uVar19 + 4 + (int)DAT_00049320);
                  }
                  else {
                    bw_debug(stdout,"Extra Config file is too large");
                    psVar30 = DAT_00049320;
                    DAT_0004931c = (DAT_0004931c + -3) - uVar28;
                    *(undefined1 *)DAT_00049320 = 0;
                    *(undefined1 *)((int)psVar30 + 1) = 0;
                    *(undefined1 *)(psVar30 + 1) = 0;
                  }
                }
                else {
                  bw_debug(stdout,"Extra Config file is too large");
                }
              }
            }
            goto LAB_00024800;
          }
          goto LAB_00024986;
        }
        bw_debug(stdout,"Extra config file not set for %s, ignore",__s2);
      }
      else {
        bw_debug(stdout,"Extra config file is too big");
        close(iVar8);
      }
    }
  }
  local_7d8 = 1;
LAB_00024986:
  uVar28 = uVar5 - 6;
  bw_debug(stdout,"rtk_update_altsettings: %d AltSettings",local_7d8);
  if (uVar15 != uVar28) {
    bw_debug(stdout,"rtk_update_altsettings: config len(%x) is not right(%lx)",uVar15,uVar28);
    return;
  }
  psVar30 = (short *)(param_2 + 6);
  if (uVar15 == 0) {
    local_7b8 = local_7d8 << 1;
    uVar15 = 0;
  }
  else {
    uVar15 = 0;
    local_7b8 = local_7d8 * 2;
    psVar29 = asStack_62a + local_7d8;
LAB_000249cc:
    do {
      sVar4 = *psVar30;
      sVar7 = *DAT_00049318;
      sVar18 = *(short *)(param_1 + 0x20);
      psVar24 = asStack_62a;
      do {
        while (psVar24 = psVar24 + 1, sVar4 != *psVar24) {
LAB_000249de:
          if (psVar29 == psVar24) goto LAB_000249fa;
        }
        if (sVar4 != sVar18) {
          if (sVar7 != 0) {
            psVar17 = DAT_00049318;
            sVar16 = sVar7;
            do {
              if (sVar4 == sVar16) {
                if ((uint)*(byte *)(psVar17 + 1) == (uint)*(byte *)(psVar30 + 1)) goto LAB_000249f0;
                break;
              }
              psVar17 = (short *)((int)psVar17 + *(byte *)(psVar17 + 1) + 3);
              sVar16 = *psVar17;
            } while (sVar16 != 0);
          }
          goto LAB_000249de;
        }
LAB_000249f0:
        *psVar24 = 0;
      } while (psVar29 != psVar24);
LAB_000249fa:
      psVar24 = DAT_00049318;
      if (sVar7 != 0) {
LAB_00024a0c:
        if (sVar4 != sVar7) goto LAB_000249fe;
        if (sVar4 != sVar18) {
          memcpy(&local_728,(void *)((int)psVar24 + 3),(uint)*(byte *)(psVar24 + 1));
          local_7d8 = (uint)*(byte *)(psVar24 + 1);
          bw_debug(stdout,"Get Extra offset:%04x, val:",sVar4);
          if ((char)psVar24[1] != '\0') {
            psVar17 = psVar24 + 1;
            do {
              bw_debug(stdout,&DAT_0002ddb4,*(undefined1 *)((int)psVar17 + 1));
              iVar8 = (int)psVar17 + (-1 - (int)psVar24);
              psVar17 = (short *)((int)psVar17 + 1);
            } while (iVar8 < (int)(uint)*(byte *)(psVar24 + 1));
          }
          if (*(short *)(param_1 + 0x20) == sVar4 && local_7d8 == 0) goto LAB_00024c9e;
          goto LAB_00024a70;
        }
        goto LAB_00024c9e;
      }
LAB_00024c58:
      if (sVar4 == sVar18) {
LAB_00024c9e:
        iVar8 = getmacaddr(&local_728);
        if (iVar8 != 0) goto LAB_00024c5c;
        local_7d8 = 6;
        uVar20 = (uint)local_728;
        uVar21 = (uint)local_727;
        uVar22 = (uint)local_726;
        uVar23 = (uint)local_725;
        bw_debug(stdout,"MAC: %02x:%02x:%02x:%02x:%02x:%02x",local_723,local_724,uVar23,uVar22,
                 uVar21,uVar20);
LAB_00024a70:
        uVar19 = (uint)*(byte *)(psVar30 + 1);
        if (uVar19 == local_7d8) goto LAB_00024c6c;
LAB_00024a7c:
        uVar15 = uVar15 + uVar19 + 3;
        psVar30 = (short *)((int)psVar30 + uVar19 + 3);
        if (uVar28 <= uVar15) break;
        goto LAB_000249cc;
      }
LAB_00024c5c:
      local_7d8 = 0;
      uVar19 = (uint)*(byte *)(psVar30 + 1);
      if (uVar19 != 0) goto LAB_00024a7c;
LAB_00024c6c:
      bw_debug(stdout,"rtk_update_altsettings: replace %04x[%02x]",*psVar30,local_7d8,uVar23,uVar22,
               uVar21,uVar20);
      iVar8 = *(byte *)(psVar30 + 1) + 3;
      memcpy((undefined1 *)((int)psVar30 + 3),&local_728,(uint)*(byte *)(psVar30 + 1));
      uVar15 = uVar15 + iVar8;
      psVar30 = (short *)((int)psVar30 + iVar8);
    } while (uVar15 < uVar28);
  }
  local_7d0 = asStack_62a;
  psVar17 = (short *)(local_7b8 + (int)local_7d0);
  psVar24 = DAT_00049318;
  psVar29 = local_7d0;
  local_7d0 = (short *)uVar15;
  do {
    psVar29 = psVar29 + 1;
    sVar7 = *psVar29;
    if (sVar7 != 0) {
      sVar18 = *psVar24;
      if (sVar18 != 0) {
        psVar25 = psVar24;
LAB_00024adc:
        if (sVar18 != sVar7) goto LAB_00024ace;
        if (*(short *)(param_1 + 0x20) != sVar7) {
          memcpy(&local_728,(void *)((int)psVar25 + 3),(uint)*(byte *)(psVar25 + 1));
          bVar3 = *(byte *)(psVar25 + 1);
          sVar11 = (size_t)bVar3;
          bw_debug(stdout,"Get Extra offset:%04x, val:",sVar7);
          if ((char)psVar25[1] != '\0') {
            psVar24 = psVar25 + 1;
            do {
              bw_debug(stdout,&DAT_0002ddb4,*(undefined1 *)((int)psVar24 + 1));
              iVar8 = (int)psVar24 + (-1 - (int)psVar25);
              psVar24 = (short *)((int)psVar24 + 1);
            } while (iVar8 < (int)(uint)*(byte *)(psVar25 + 1));
          }
          if (*(short *)(param_1 + 0x20) == sVar7) {
            if (sVar11 != 0) {
              *(byte *)(psVar30 + 1) = bVar3;
              goto LAB_00024b44;
            }
            goto LAB_00024ce4;
          }
          *(byte *)(psVar30 + 1) = bVar3;
          if (sVar11 != 0) goto LAB_00024b44;
          psVar24 = DAT_00049318;
          goto LAB_00024b72;
        }
        goto LAB_00024ce4;
      }
LAB_00024cd2:
      if (*(short *)(param_1 + 0x20) == sVar7) {
LAB_00024ce4:
        iVar8 = getmacaddr(&local_728);
        if (iVar8 == 0) {
          uVar21 = (uint)local_727;
          uVar20 = (uint)local_728;
          uVar22 = (uint)local_726;
          uVar23 = (uint)local_725;
          bw_debug(stdout,"MAC: %02x:%02x:%02x:%02x:%02x:%02x",local_723,local_724,uVar23,uVar22,
                   uVar21,uVar20);
          sVar11 = 6;
          *(undefined1 *)(psVar30 + 1) = 6;
LAB_00024b44:
          *psVar30 = sVar7;
          memcpy((undefined1 *)((int)psVar30 + 3),&local_728,sVar11);
          bw_debug(stdout,"rtk_update_altsettings: add %04x[%02x]",sVar7,(char)psVar30[1],uVar23,
                   uVar22,uVar21,uVar20);
          pbVar1 = (byte *)(psVar30 + 1);
          psVar30 = (short *)((int)psVar30 + *pbVar1 + 3);
          local_7d0 = (short *)((int)local_7d0 + *pbVar1 + 3);
          psVar24 = DAT_00049318;
        }
        else {
          *(undefined1 *)(psVar30 + 1) = 0;
          psVar24 = DAT_00049318;
        }
      }
      else {
        *(undefined1 *)(psVar30 + 1) = 0;
      }
    }
LAB_00024b72:
    if (psVar17 == psVar29) {
      hw_cfg_cb._32_4_ = (int)local_7d0 + 6;
      *(short *)(param_2 + 4) = (short)local_7d0;
      if (psVar24 != (short *)0x0) {
        free(psVar24);
        DAT_00049318 = (short *)0x0;
        DAT_00049320 = (short *)0x0;
      }
      bw_debug(stdout,"NEW Config len=%08zx:\n",hw_cfg_cb._32_4_);
      uVar15 = 0;
      do {
        uVar21 = uVar15 + 0x10;
        bw_debug(stdout,
                 "%08x: %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x\n"
                 ,uVar15,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],param_2[6],
                 param_2[7],param_2[8],param_2[9],param_2[10],param_2[0xb],param_2[0xc],param_2[0xd]
                 ,param_2[0xe],param_2[0xf]);
        uVar15 = uVar21;
        param_2 = param_2 + 0x10;
      } while (uVar21 <= (uint)hw_cfg_cb._32_4_);
      return;
    }
  } while( true );
LAB_000249fe:
  psVar24 = (short *)((int)psVar24 + *(byte *)(psVar24 + 1) + 3);
  sVar7 = *psVar24;
  if (sVar7 == 0) goto LAB_00024c58;
  goto LAB_00024a0c;
LAB_00024ace:
  psVar25 = (short *)((int)psVar25 + *(byte *)(psVar25 + 1) + 3);
  sVar18 = *psVar25;
  if (sVar18 == 0) goto LAB_00024cd2;
  goto LAB_00024adc;
}



/* FUNCTION hw_config_cback @ 00024efc */

/* WARNING: Type propagation algorithm not settling */

void hw_config_cback(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  byte bVar3;
  undefined8 *puVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  size_t __n;
  undefined4 *puVar8;
  undefined1 uVar9;
  short sVar10;
  char *pcVar11;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar12;
  undefined4 *puVar13;
  short sVar14;
  uint uVar15;
  short *psVar16;
  char cVar17;
  char cVar18;
  
  if (param_1 != 0) {
    sVar14 = *(short *)(param_1 + 0xb);
    cVar17 = *(char *)(param_1 + 0xd);
    if (sVar14 == -0x312) {
      if (cVar17 != '\0') {
        if (cVar17 == '\x03') {
          pcVar11 = "sync timeout";
        }
        else {
          pcVar11 = "success";
        }
        bw_debug(stdout,"%s, status = %s(%d), ","hw_config_cback",pcVar11,cVar17);
        if (bt_vendor_cbacks == 0) {
          return;
        }
        (**(code **)(bt_vendor_cbacks + 0x18))(param_1);
        if (rtkbt_auto_restart == '\0') {
          return;
        }
        if (bt_vendor_cbacks == 0) {
          return;
        }
        UNRECOVERED_JUMPTABLE = *(code **)(bt_vendor_cbacks + 4);
        param_1 = 1;
        goto LAB_00025080;
      }
      goto LAB_00024f2a;
    }
    bVar1 = cVar17 == '\0';
    if (cVar17 == '\0' || sVar14 == -0x393) goto LAB_00024f32;
    if (bt_vendor_cbacks == 0) {
      bw_debug(stdout,"vendor lib fwcfg aborted!!!");
    }
    else {
      (**(code **)(bt_vendor_cbacks + 0x18))();
      bw_debug(stdout,"vendor lib fwcfg aborted!!!");
    }
joined_r0x00024fbe:
    if (bt_vendor_cbacks == 0) goto LAB_00024fc4;
    goto LAB_0002501a;
  }
  sVar14 = 0;
LAB_00024f2a:
  bVar1 = true;
  cVar17 = '\0';
LAB_00024f32:
  if (bt_vendor_cbacks == 0) {
    bw_debug(stdout,"vendor lib fwcfg aborted!!!");
    goto joined_r0x00024fbe;
  }
  puVar4 = (undefined8 *)(**(code **)(bt_vendor_cbacks + 0x14))(0x10a);
  if (puVar4 == (undefined8 *)0x0) {
LAB_00025092:
    if ((bt_vendor_cbacks != 0) && (param_1 != 0)) {
      (**(code **)(bt_vendor_cbacks + 0x18))(param_1);
    }
    bw_debug(stdout,"vendor lib fwcfg aborted!!!");
    if (bt_vendor_cbacks == 0) goto LAB_00024fc4;
    if (puVar4 != (undefined8 *)0x0) goto LAB_000250e4;
    goto LAB_0002501a;
  }
  *puVar4 = 0x2000;
  iVar5 = bt_vendor_cbacks;
  switch(hw_cfg_cb[0xe]) {
  case 1:
    puVar4[1] = 0x802804381005fc61;
    *(undefined2 *)((int)puVar4 + 2) = 8;
    hw_cfg_cb[0xe] = 0xf;
    iVar5 = (**(code **)(iVar5 + 0x1c))(0xfc61,puVar4,hw_config_cback);
    break;
  case 2:
    if (param_1 == 0) {
      bVar1 = false;
    }
    if (!bVar1) goto LAB_00025092;
    uVar9 = *(undefined1 *)(param_1 + 0xe);
    cVar18 = *(char *)(param_1 + 0xf);
    hw_cfg_cb._24_2_ = *(undefined2 *)(param_1 + 0xe);
    hw_cfg_cb._8_2_ = *(short *)(param_1 + 0x14);
    if (hw_cfg_cb._8_2_ == 0x1200) {
      hw_cfg_cb[0xe] = 5;
      uVar7 = 0x1200;
      goto LAB_00025552;
    }
    hw_cfg_cb[0xe] = 3;
    *(undefined2 *)((int)puVar4 + 2) = 3;
LAB_000252ce:
    *(undefined1 *)(puVar4 + 1) = 0x6d;
    *(undefined1 *)((int)puVar4 + 9) = 0xfc;
    *(undefined1 *)((int)puVar4 + 10) = 0;
    iVar5 = (**(code **)(bt_vendor_cbacks + 0x1c))(0xfc6d,puVar4,hw_config_cback);
    iVar6 = bt_vendor_cbacks;
    goto joined_r0x000252f4;
  case 3:
    if (param_1 == 0) {
      bVar1 = false;
    }
    if (bVar1) {
      hw_cfg_cb[0xf] = *(byte *)(param_1 + 0xe);
    }
    else {
      if (cVar17 != '\x01') goto LAB_00025092;
      hw_cfg_cb[0xf] = 0;
    }
    iVar5 = FUN_00024584(0);
    if (iVar5 < 2) {
      hw_cfg_cb[0xe] = 5;
      uVar9 = hw_cfg_cb[0x18];
      uVar7 = hw_cfg_cb._8_2_;
      cVar18 = hw_cfg_cb[0x19];
      goto LAB_00025552;
    }
    hw_cfg_cb[0xe] = 4;
    *(undefined1 *)(puVar4 + 1) = 0x61;
    *(undefined1 *)((int)puVar4 + 9) = 0xfc;
    uVar7 = hw_cfg_cb._8_2_;
    *(undefined1 *)((int)puVar4 + 10) = 5;
    if (uVar7 == -0x789f) {
      *(undefined1 *)((int)puVar4 + 0xb) = 0x20;
      *(undefined1 *)((int)puVar4 + 0xc) = 0xa4;
      uVar9 = 0xa0;
    }
    else {
      *(undefined1 *)((int)puVar4 + 0xb) = 0x10;
      *(undefined1 *)((int)puVar4 + 0xc) = 0xa6;
      uVar9 = 0xad;
    }
    iVar5 = bt_vendor_cbacks;
    *(undefined1 *)((int)puVar4 + 0xd) = uVar9;
    *(undefined1 *)((int)puVar4 + 0xe) = 0;
    *(undefined1 *)((int)puVar4 + 0xf) = 0xb0;
    *(undefined2 *)((int)puVar4 + 2) = 8;
    iVar5 = (**(code **)(iVar5 + 0x1c))(0xfc61,puVar4,hw_config_cback);
    break;
  case 4:
    if (param_1 == 0) {
LAB_00025692:
      bw_debug(stdout,"%s, buffer is null","hw_config_cback");
      goto LAB_000256a6;
    }
    if (cVar17 == '\0') {
      if (hw_cfg_cb._8_2_ == -0x789f) {
        hw_cfg_cb[0x1a] = *(byte *)(param_1 + 0x10) & 0xf;
      }
      else {
        hw_cfg_cb[0x1a] = *(byte *)(param_1 + 0xe) & 0xf;
        if (((hw_cfg_cb._8_2_ == -0x77ae) && (hw_cfg_cb[0x19] == '\v')) &&
           ((hw_cfg_cb[0x1a] - 6 & 0xfb) == 0)) {
          hw_cfg_cb[0xf] = *(byte *)(param_1 + 0xf) & 0xf;
        }
      }
      iVar6 = FUN_00024584(1);
      iVar5 = bt_vendor_cbacks;
      if (iVar6 < 2) {
        hw_cfg_cb[0xe] = 5;
        uVar9 = hw_cfg_cb[0x18];
        uVar7 = hw_cfg_cb._8_2_;
        cVar18 = hw_cfg_cb[0x19];
        goto LAB_00025552;
      }
    }
joined_r0x000250c4:
    if (iVar5 != 0) {
      (**(code **)(bt_vendor_cbacks + 0x18))(param_1);
    }
    goto LAB_000250cc;
  case 5:
    uVar9 = hw_cfg_cb[0x18];
    uVar7 = hw_cfg_cb._8_2_;
    cVar18 = hw_cfg_cb[0x19];
LAB_00025552:
    uVar15 = (uint)hw_cfg_cb[0x1a];
    psVar16 = &DAT_00040650;
    bw_debug(stdout,
             "get_patch_entry(lmp_subversion:0x%x hci_vesion:0x%x cfg->hci_revision:0x%x chip_type:0x%x)\n"
             ,uVar7,uVar9,cVar18,uVar15);
    if (DAT_00040650 != 0) {
      sVar10 = DAT_00040650;
      do {
        if ((((sVar10 == hw_cfg_cb._8_2_) &&
             ((*(uint *)(psVar16 + 2) == 0xffffffff ||
              ((*(uint *)(psVar16 + 2) & 1 << hw_cfg_cb[0x18]) != 0)))) &&
            ((*(uint *)(psVar16 + 4) == 0xffffffff ||
             ((*(uint *)(psVar16 + 4) & 1 << hw_cfg_cb[0x19]) != 0)))) &&
           ((*(uint *)(psVar16 + 6) == 0xffffffff ||
            ((*(uint *)(psVar16 + 6) & 1 << hw_cfg_cb[0x1a]) != 0)))) break;
        psVar16 = psVar16 + 0x14;
        sVar10 = *psVar16;
      } while (sVar10 != 0);
    }
    bw_debug(stdout,"get_patch_entry return(patch_name:%s config_name:%s mac_offset:0x%x)\n",
             *(undefined4 *)(psVar16 + 0xc),*(undefined4 *)(psVar16 + 0xe),psVar16[0x10],uVar15);
    if (*psVar16 == 0) {
      bw_debug(stdout,"get patch entry error");
      goto LAB_00025092;
    }
    hw_cfg_cb._0_4_ = *(undefined4 *)(psVar16 + 0x12);
    hw_cfg_cb._32_4_ = FUN_00024280(*(undefined4 *)(psVar16 + 0xe),psVar16[0x10]);
    if (hw_cfg_cb._32_4_ == 0) {
      bw_debug(stdout,"Get Config file fail, just use efuse settings");
    }
    FUN_00024664(psVar16,hw_cfg_cb._44_4_);
    hw_cfg_cb._28_4_ = rtk_get_bt_firmware(0x497e8,*(undefined4 *)(psVar16 + 0xc));
    if ((int)hw_cfg_cb._28_4_ < 0) {
      bw_debug(stdout,"Get BT firmware fail");
      hw_cfg_cb._28_4_ = 0;
      if (hw_cfg_cb[0x41] == 2) goto LAB_00025918;
      goto LAB_000253e0;
    }
    hw_cfg_cb._16_8_ = *(undefined8 *)(psVar16 + 8);
    uVar15 = rtk_get_fw_parsing_rule(hw_cfg_cb._28_4_ + -5 + hw_cfg_cb._40_4_);
    iVar5 = bt_vendor_cbacks;
    hw_cfg_cb[0x41] = (byte)uVar15;
    if (uVar15 != 2) goto LAB_000253d8;
    hw_cfg_cb[0xe] = 0xe;
    puVar4[1] = 0xb000ada41005fc61;
    *(undefined2 *)((int)puVar4 + 2) = 8;
    iVar5 = (**(code **)(iVar5 + 0x1c))(0xfc61,puVar4,hw_config_cback);
    break;
  case 6:
    if (hw_cfg_cb._4_4_ == baudrates._0_4_) {
      iVar5 = 0;
LAB_0002577a:
      iVar5 = *(int *)(baudrates + iVar5 * 8 + 4);
      if (iVar5 == 4000000) {
        uVar9 = 0xf;
      }
      else if (iVar5 == 3000000) {
        uVar9 = 0xe;
      }
      else if (iVar5 == 2000000) {
        uVar9 = 0xd;
      }
      else if (iVar5 == 1500000) {
        uVar9 = 0xc;
      }
      else if (iVar5 == 1000000) {
        uVar9 = 0xb;
      }
      else if (iVar5 == 0xe1000) {
        uVar9 = 10;
      }
      else if (iVar5 == 0x70800) {
        uVar9 = 9;
      }
      else if (iVar5 == 0x38400) {
        uVar9 = 8;
      }
      else {
        if (iVar5 == 0x1c200) goto LAB_000251b0;
        uVar9 = hw_cfg_cb[0xe];
        if (iVar5 != 0xe100) {
          if (iVar5 == 0x4b00) {
            uVar9 = 5;
          }
          else if (iVar5 == 0x2580) {
            uVar9 = 4;
          }
          else if (iVar5 == 0x4b0) {
            uVar9 = 2;
          }
          else if (iVar5 == 600) {
            uVar9 = 1;
          }
          else {
            bw_debug(stdout,"userial vendor: unsupported baud speed %d");
            uVar9 = 7;
          }
        }
      }
    }
    else {
      if (hw_cfg_cb._4_4_ == baudrates._8_4_) {
        iVar5 = 1;
        goto LAB_0002577a;
      }
      if (hw_cfg_cb._4_4_ == baudrates._16_4_) {
        iVar5 = 2;
        goto LAB_0002577a;
      }
      if (hw_cfg_cb._4_4_ == baudrates._24_4_) {
        iVar5 = 3;
        goto LAB_0002577a;
      }
      if (hw_cfg_cb._4_4_ == baudrates._32_4_) {
        iVar5 = 4;
        goto LAB_0002577a;
      }
      if (hw_cfg_cb._4_4_ == baudrates._40_4_) {
        iVar5 = 5;
        goto LAB_0002577a;
      }
      if (hw_cfg_cb._4_4_ == baudrates._48_4_) {
        iVar5 = 6;
        goto LAB_0002577a;
      }
      if (hw_cfg_cb._4_4_ == baudrates._56_4_) {
        iVar5 = 7;
        goto LAB_0002577a;
      }
      if (hw_cfg_cb._4_4_ == baudrates._64_4_) {
        iVar5 = 8;
        goto LAB_0002577a;
      }
      if (hw_cfg_cb._4_4_ == baudrates._72_4_) {
        iVar5 = 9;
        goto LAB_0002577a;
      }
      if (hw_cfg_cb._4_4_ == baudrates._80_4_) {
        iVar5 = 10;
        goto LAB_0002577a;
      }
      if (hw_cfg_cb._4_4_ == baudrates._88_4_) {
        iVar5 = 0xb;
        goto LAB_0002577a;
      }
      if (hw_cfg_cb._4_4_ == baudrates._96_4_) {
        iVar5 = 0xc;
        goto LAB_0002577a;
      }
      if (hw_cfg_cb._4_4_ == baudrates._104_4_) {
        iVar5 = 0xd;
        goto LAB_0002577a;
      }
      if (hw_cfg_cb._4_4_ == baudrates._112_4_) {
        iVar5 = 0xe;
        goto LAB_0002577a;
      }
LAB_000251b0:
      uVar9 = 7;
    }
    userial_vendor_set_baud(uVar9);
LAB_000251b6:
    if ((int)((uint)hw_cfg_cb[0x3a] << 0x18) < 0) goto LAB_000251be;
  case 0xc:
switchD_00024f66_caseD_c:
    uVar2 = hw_cfg_cb._48_4_;
    uVar15 = (uint)(ushort)hw_cfg_cb._54_2_;
    if (sVar14 == -0x3e0) {
      bVar3 = *(byte *)(param_1 + 0xe);
      uVar12 = uVar15 + 1;
      uVar15 = uVar12 & 0xffff;
      hw_cfg_cb._54_2_ = SUB42(uVar12,0);
      if ((int)((uint)bVar3 << 0x18) < 0) {
        free((void *)hw_cfg_cb._48_4_);
        hw_cfg_cb._36_4_ = 0;
        (**(code **)(bt_vendor_cbacks + 0x18))(puVar4);
        (**(code **)(bt_vendor_cbacks + 4))(0);
        hw_cfg_cb[0xe] = 0;
        h5_init_datatrans_flag = 0;
        if (bt_vendor_cbacks == 0) {
          hw_cfg_cb[0xe] = 0;
          h5_init_datatrans_flag = 0;
          return;
        }
        UNRECOVERED_JUMPTABLE = *(code **)(bt_vendor_cbacks + 0x18);
LAB_00025080:
                    /* WARNING: Could not recover jumptable at 0x00025086. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(param_1);
        return;
      }
    }
    else {
      bVar3 = 0;
    }
    if (uVar15 < (ushort)hw_cfg_cb._52_2_) {
      bVar3 = 0;
      if (uVar15 != 0) {
        bVar3 = (char)((uVar15 - 1) % 0x7f) + 1;
      }
      if ((ushort)hw_cfg_cb._52_2_ - 1 == uVar15) {
        __n = (size_t)hw_cfg_cb[0x39];
        bVar3 = bVar3 | 0x80;
        cVar17 = hw_cfg_cb[0x39] + 1;
        sVar14 = hw_cfg_cb[0x39] + 4;
        hw_cfg_cb[0x38] = hw_cfg_cb[0x39];
      }
      else {
        sVar14 = 0x100;
        __n = 0xfc;
        cVar17 = -3;
        hw_cfg_cb[0x38] = 0xfc;
      }
    }
    else {
      __n = (size_t)hw_cfg_cb[0x38];
      cVar17 = hw_cfg_cb[0x38] + 1;
      sVar14 = hw_cfg_cb[0x38] + 4;
    }
    *(char *)((int)puVar4 + 10) = cVar17;
    *(byte *)((int)puVar4 + 0xb) = bVar3;
    *(undefined1 *)((int)puVar4 + 9) = 0xfc;
    *(undefined1 *)(puVar4 + 1) = 0x20;
    memcpy((void *)((int)puVar4 + 0xc),(void *)(uVar15 * 0xfc + uVar2),__n);
    *(short *)((int)puVar4 + 2) = sVar14;
    hw_cfg_cb[0xe] = 0xc;
    iVar5 = (**(code **)(bt_vendor_cbacks + 0x1c))(0xfc20,puVar4,hw_config_cback);
    break;
  case 7:
LAB_0002542a:
    uVar2 = hw_cfg_cb._4_4_;
    hw_cfg_cb[0xe] = 6;
    *(char *)((int)puVar4 + 0xb) = hw_cfg_cb[4];
    *(undefined1 *)(puVar4 + 1) = 0x17;
    *(undefined1 *)((int)puVar4 + 9) = 0xfc;
    *(undefined1 *)((int)puVar4 + 10) = 4;
    *(char *)((int)puVar4 + 0xe) = SUB41(uVar2,3);
    iVar5 = bt_vendor_cbacks;
    *(char *)((int)puVar4 + 0xc) = SUB41(uVar2,1);
    *(char *)((int)puVar4 + 0xd) = SUB41(uVar2,2);
    *(undefined2 *)((int)puVar4 + 2) = 7;
    iVar5 = (**(code **)(iVar5 + 0x1c))(0xfc17,puVar4,hw_config_cback);
    break;
  case 8:
LAB_000251be:
    userial_vendor_set_hw_fctrl((hw_cfg_cb[0x3a] & 1) != 0);
    ms_delay(0x32);
    hw_cfg_cb[0xe] = 0xc;
    goto switchD_00024f66_caseD_c;
  default:
    iVar5 = param_1;
    if (bt_vendor_cbacks != 0) goto joined_r0x000250c4;
LAB_000256a6:
    bw_debug(stdout,"vendor lib fwcfg aborted!!!");
    if (bt_vendor_cbacks == 0) goto LAB_00024fc4;
    goto LAB_000250e4;
  case 0xd:
    (**(code **)(bt_vendor_cbacks + 0x18))(puVar4);
    (**(code **)(bt_vendor_cbacks + 4))(0);
    hw_cfg_cb[0xe] = 0;
    h5_init_datatrans_flag = 0;
    if (bt_vendor_cbacks == 0) {
      hw_cfg_cb[0xe] = 0;
      h5_init_datatrans_flag = 0;
      return;
    }
    if (param_1 == 0) {
      hw_cfg_cb[0xe] = 0;
      h5_init_datatrans_flag = 0;
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(bt_vendor_cbacks + 0x18);
    goto LAB_00025080;
  case 0xe:
    uVar15 = (uint)hw_cfg_cb[0x41];
    if (uVar15 == 2) {
LAB_00025918:
      if (param_1 == 0) {
        bw_debug(stdout,"%s, buffer is null","hw_config_cback");
        goto LAB_000256a6;
      }
      uVar15 = 2;
      if (cVar17 == '\0') {
        hw_cfg_cb[0x42] = *(undefined1 *)(param_1 + 0xe);
        uVar15 = 2;
      }
    }
LAB_000253d8:
    if (0 < (int)hw_cfg_cb._28_4_) {
      if (((int)hw_cfg_cb._28_4_ < 5) ||
         ((((iVar5 = hw_cfg_cb._40_4_ + hw_cfg_cb._28_4_ + -4,
            *(char *)(hw_cfg_cb._40_4_ + hw_cfg_cb._28_4_ + -4) == 'Q' &&
            (*(char *)(iVar5 + 1) == '\x04')) && (*(char *)(iVar5 + 2) == -3)) &&
          (*(char *)(iVar5 + 3) == 'w')))) {
        iVar5 = rtk_check_epatch_signature(hw_cfg_cb,uVar15);
        if (iVar5 == 0) {
          uVar12 = rtk_get_fw_project_id(hw_cfg_cb._40_4_ + hw_cfg_cb._28_4_ + -5);
          if ((hw_cfg_cb._20_4_ == -1 && hw_cfg_cb._16_4_ == -1) ||
             ((((uint)hw_cfg_cb._16_4_ >> (uVar12 & 0xff) |
                hw_cfg_cb._20_4_ << (0x20 - uVar12 & 0xff) |
               (uint)hw_cfg_cb._20_4_ >> (uVar12 - 0x20 & 0xff)) & 1) != 0)) {
            if (uVar15 == 1) {
              iVar5 = rtk_get_v1_final_fw(hw_cfg_cb);
            }
            else {
              if (uVar15 != 2) goto LAB_000256f4;
              iVar5 = rtk_get_v2_final_fw(hw_cfg_cb);
            }
            if (iVar5 != 0) {
              if (hw_cfg_cb._32_4_ != 0) {
                memcpy((void *)(iVar5 + hw_cfg_cb._48_4_),(void *)hw_cfg_cb._44_4_,hw_cfg_cb._32_4_)
                ;
              }
              hw_cfg_cb[0x1b] = '\x01';
              if ((int)hw_cfg_cb._28_4_ < 1) {
                puVar8 = (undefined4 *)&DAT_0002de4c;
              }
              else {
                puVar8 = &DAT_0002a0dc;
              }
              if (hw_cfg_cb._32_4_ == 0) {
                puVar13 = (undefined4 *)&DAT_0002de4c;
              }
              else {
                puVar13 = &DAT_0002a0dc;
              }
              bw_debug(stdout,"Fw:%s exists, config file:%s exists",puVar8,puVar13);
            }
          }
          else {
            bw_debug(stdout,
                     "hw_cfg_cb.project_id_mask is 0x%016llx, fw project_id is %d, does not match!!!"
                     ,hw_cfg_cb._16_4_,hw_cfg_cb._20_4_,uVar12);
            hw_cfg_cb[0x1b] = '\0';
          }
        }
      }
      else {
        bw_debug(stdout,"check extension section signature error");
        hw_cfg_cb[0x1b] = '\0';
      }
LAB_000256f4:
      if (0 < (int)hw_cfg_cb._28_4_) {
        free((void *)hw_cfg_cb._40_4_);
        hw_cfg_cb._28_4_ = 0;
      }
      if (hw_cfg_cb._32_4_ != 0) {
        free((void *)hw_cfg_cb._44_4_);
        hw_cfg_cb._32_4_ = 0;
      }
    }
LAB_000253e0:
    if ((uint)hw_cfg_cb._0_4_ < (uint)hw_cfg_cb._36_4_) {
      bw_debug(stdout,"total length of fw&config(0x%08x) larger than max_patch_size(0x%08x)");
    }
    else if ((hw_cfg_cb._36_4_ != 0) && (hw_cfg_cb[0x1b] != '\0')) {
      hw_cfg_cb._52_2_ =
           SUB42(((uint)((ulonglong)((uint)hw_cfg_cb._36_4_ >> 2) * 0x20820821 >> 0x20) & 0x7ffff)
                 >> 3,0);
      iVar5 = hw_cfg_cb._36_4_ + (((uint)hw_cfg_cb._36_4_ >> 2) / 0x3f) * -0xfc;
      hw_cfg_cb[0x39] = (byte)iVar5;
      if (iVar5 == 0) {
        hw_cfg_cb[0x39] = 0xfc;
      }
      else {
        hw_cfg_cb._52_2_ = hw_cfg_cb._52_2_ + 1;
      }
      if (hw_cfg_cb._4_4_ == 0) goto LAB_000251b6;
      goto LAB_0002542a;
    }
    goto LAB_00025092;
  case 0xf:
    if (param_1 == 0) goto LAB_00025692;
    if (*(short *)(param_1 + 0xe) == -0x77de) {
      hw_cfg_cb._8_2_ = 0x8822;
      hw_cfg_cb[0xe] = 0x10;
      puVar4[1] = 0x8028043a1005fc61;
      *(undefined2 *)((int)puVar4 + 2) = 8;
      iVar5 = (**(code **)(bt_vendor_cbacks + 0x1c))(0xfc61,puVar4,hw_config_cback);
      iVar6 = bt_vendor_cbacks;
      goto joined_r0x000252f4;
    }
  case 0x11:
switchD_00024f66_caseD_11:
    *(undefined1 *)(puVar4 + 1) = 1;
    *(undefined1 *)((int)puVar4 + 9) = 0x10;
    *(undefined1 *)((int)puVar4 + 10) = 0;
    *(undefined2 *)((int)puVar4 + 2) = 3;
    hw_cfg_cb[0xe] = 2;
    iVar5 = (**(code **)(iVar5 + 0x1c))(0x1001,puVar4,hw_config_cback);
    break;
  case 0x10:
    if (param_1 == 0) goto LAB_00025692;
    if (*(short *)(param_1 + 0xe) == 0xe) {
      hw_cfg_cb._24_2_ = 0xe0b;
      hw_cfg_cb[0xe] = 3;
      *(undefined2 *)((int)puVar4 + 2) = 3;
      goto LAB_000252ce;
    }
    goto switchD_00024f66_caseD_11;
  }
  iVar6 = param_1;
  if (bt_vendor_cbacks != 0) {
joined_r0x000252f4:
    if (iVar6 != 0) {
      (**(code **)(bt_vendor_cbacks + 0x18))(param_1);
    }
  }
  if (iVar5 != 0) {
    return;
  }
LAB_000250cc:
  bw_debug(stdout,"vendor lib fwcfg aborted!!!");
  if (bt_vendor_cbacks != 0) {
LAB_000250e4:
    (**(code **)(bt_vendor_cbacks + 0x18))(puVar4);
LAB_0002501a:
    (**(code **)(bt_vendor_cbacks + 4))(1);
  }
LAB_00024fc4:
  if (hw_cfg_cb._32_4_ != 0) {
    free((void *)hw_cfg_cb._44_4_);
    hw_cfg_cb._32_4_ = 0;
  }
  if (hw_cfg_cb._28_4_ != 0) {
    free((void *)hw_cfg_cb._40_4_);
    hw_cfg_cb._28_4_ = 0;
  }
  if (hw_cfg_cb._36_4_ != 0) {
    free((void *)hw_cfg_cb._48_4_);
    hw_cfg_cb._36_4_ = 0;
  }
  hw_cfg_cb[0xe] = 0;
  return;
}



/* FUNCTION hw_config_start @ 00025b10 */

void hw_config_start(uint param_1)

{
  int iVar1;
  undefined8 *puVar2;
  char *pcVar3;
  
  memset(hw_cfg_cb,0,0x48);
  hw_cfg_cb._26_2_ = 0x11f;
  if (bt_vendor_cbacks == 0) {
    pcVar3 = "%s call back is null";
  }
  else {
    puVar2 = (undefined8 *)(**(code **)(bt_vendor_cbacks + 0x14))(0xb);
    if (puVar2 != (undefined8 *)0x0) {
      *puVar2 = 0x32000;
      iVar1 = bt_vendor_cbacks;
      if ((param_1 & 0x60) == 0) {
        *(undefined1 *)((int)puVar2 + 10) = 0;
        iVar1 = bt_vendor_cbacks;
        *(undefined1 *)(puVar2 + 1) = 0xee;
        *(undefined1 *)((int)puVar2 + 9) = 0xfc;
        hw_cfg_cb[0xe] = 1;
                    /* WARNING: Could not recover jumptable at 0x00025b8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iVar1 + 0x1c))(0xfcee,puVar2,hw_config_cback);
        return;
      }
      *(undefined1 *)(puVar2 + 1) = 1;
      *(undefined1 *)((int)puVar2 + 9) = 0x10;
      *(undefined1 *)((int)puVar2 + 10) = 0;
      hw_cfg_cb[0xe] = 2;
                    /* WARNING: Could not recover jumptable at 0x00025b70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar1 + 0x1c))(0x1001,puVar2,hw_config_cback);
      return;
    }
    pcVar3 = "%s buffer alloc fail!";
  }
  bw_debug(stdout,pcVar3,"hw_config_start");
  return;
}



/* FUNCTION FUN_00025be8 @ 00025be8 */

void FUN_00025be8(void)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 in_r3;
  undefined4 *puVar4;
  
  cVar1 = hw_cfg_cb[0x41];
  iVar2 = hw_cfg_cb._40_4_ + hw_cfg_cb._28_4_ + -4;
  if ((((*(char *)(hw_cfg_cb._40_4_ + hw_cfg_cb._28_4_ + -4) == 'Q') &&
       (*(char *)(iVar2 + 1) == '\x04')) && (*(char *)(iVar2 + 2) == -3)) &&
     (*(char *)(iVar2 + 3) == 'w')) {
    iVar2 = rtk_check_epatch_signature(hw_cfg_cb,hw_cfg_cb[0x41],&DAT_0002e97e,'w',in_r3);
    if (iVar2 == 0) {
      iVar2 = rtk_get_fw_project_id(hw_cfg_cb._40_4_ + hw_cfg_cb._28_4_ + -5);
      if (*(short *)(usb_project_id + iVar2 * 2) == hw_cfg_cb._10_2_) {
        if (cVar1 == '\x01') {
          iVar2 = rtk_get_v1_final_fw(hw_cfg_cb);
        }
        else {
          if (cVar1 != '\x02') goto LAB_00025c18;
          iVar2 = rtk_get_v2_final_fw(hw_cfg_cb);
        }
        if (iVar2 != 0) {
          bw_debug(stdout," fw_patch_len = 0x%x ",iVar2);
          if (hw_cfg_cb._32_4_ == 0) {
            if ((int)hw_cfg_cb._28_4_ < 1) {
              puVar3 = (undefined4 *)&DAT_0002de4c;
              puVar4 = (undefined4 *)&DAT_0002de4c;
            }
            else {
              puVar3 = &DAT_0002a0dc;
              puVar4 = (undefined4 *)&DAT_0002de4c;
            }
          }
          else {
            memcpy((void *)(hw_cfg_cb._48_4_ + iVar2),(void *)hw_cfg_cb._44_4_,hw_cfg_cb._32_4_);
            if ((int)hw_cfg_cb._28_4_ < 1) {
              puVar3 = (undefined4 *)&DAT_0002de4c;
            }
            else {
              puVar3 = &DAT_0002a0dc;
            }
            if (hw_cfg_cb._32_4_ == 0) {
              puVar4 = (undefined4 *)&DAT_0002de4c;
            }
            else {
              puVar4 = &DAT_0002a0dc;
            }
          }
          hw_cfg_cb[0x1b] = 1;
          bw_debug(stdout,"Fw:%s exists, config file:%s exists",puVar3,puVar4);
        }
      }
      else {
        bw_debug(stdout,"usb_project_id is 0x%02x, fw project_id is %02x, does not match!!!");
        hw_cfg_cb[0x1b] = 0;
      }
    }
  }
  else {
    bw_debug(stdout,"check extension section signature error");
    hw_cfg_cb[0x1b] = 0;
  }
LAB_00025c18:
  if (0 < (int)hw_cfg_cb._28_4_) {
    free((void *)hw_cfg_cb._40_4_);
    hw_cfg_cb._28_4_ = 0;
  }
  if (hw_cfg_cb._32_4_ == 0) {
    return;
  }
  free((void *)hw_cfg_cb._44_4_);
  hw_cfg_cb._32_4_ = 0;
  return;
}



/* FUNCTION FUN_00025d60 @ 00025d60 */

uint FUN_00025d60(char *param_1,int param_2)

{
  byte bVar1;
  short sVar2;
  ushort uVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  ssize_t sVar7;
  int *piVar8;
  short *psVar9;
  uint uVar10;
  uint uVar11;
  char *local_1088;
  char *local_1084;
  stat sStack_1080;
  char local_1028 [4100];
  
  local_1028[0] = '\0';
  local_1028[1] = '\0';
  local_1028[2] = '\0';
  local_1028[3] = '\0';
  memset(local_1028 + 4,0,0xffc);
  pcVar5 = stpcpy(local_1028,CONFIG_DIRECTORY);
  strcpy(pcVar5,param_1);
  iVar6 = __xstat(3,local_1028,&sStack_1080);
  uVar4 = stdout;
  if (iVar6 < 0) {
    piVar8 = __errno_location();
    bw_debug(uVar4,"can\'t access bt config file:%s, errno:%d\n",local_1028,*piVar8);
    return 0;
  }
  if ((uint)sStack_1080.st_size < 0xe01) {
    iVar6 = open(local_1028,0);
    if (iVar6 < 0) {
      bw_debug(stdout,"Can\'t open bt config file");
      return 0;
    }
    hw_cfg_cb._44_4_ = malloc(0x1000);
    if ((void *)hw_cfg_cb._44_4_ != (void *)0x0) {
      sVar7 = read(iVar6,(void *)hw_cfg_cb._44_4_,sStack_1080.st_size);
      uVar4 = hw_cfg_cb._44_4_;
      if (sVar7 < sStack_1080.st_size) {
        bw_debug(stdout,"Can\'t load bt config file");
        free((void *)hw_cfg_cb._44_4_);
        close(iVar6);
        return 0;
      }
      uVar3 = *(ushort *)(hw_cfg_cb._44_4_ + 4);
      bw_debug(stdout,"bt_addr = %x",(undefined1)vnd_local_bd_addr);
      if (*(int *)uVar4 == -0x78dc54ab) {
        uVar10 = sStack_1080.st_size - 6;
        if (uVar3 == uVar10) {
          hw_cfg_cb[0x40] = 0;
          if (uVar10 != 0) {
            psVar9 = (short *)(uVar4 + 6);
            if (param_2 == 0x30 || param_2 == 0x44) {
              if (param_2 == 0x3c) {
                uVar11 = 0;
                local_1088 = "config 0x01be heartbeat = %d";
                local_1084 = "config 0x017a heartbeat = %d";
                do {
                  sVar2 = *psVar9;
                  if (sVar2 == 0x1be) {
                    bVar1 = *(byte *)((int)psVar9 + 3);
                    pcVar5 = local_1088;
LAB_0002608a:
                    hw_cfg_cb[0x40] = (bVar1 & 0x12) == 0x12;
                    bw_debug(stdout,pcVar5);
                  }
                  else if (sVar2 == 0x1080) {
                    hw_cfg_cb[0x43] = *(byte *)((int)psVar9 + 3) & 1;
                    if ((*(byte *)((int)psVar9 + 3) & 1) != 0) {
                      hw_cfg_cb[0x43] = 1;
                    }
                  }
                  else {
                    if (sVar2 == 0x17a) {
                      bVar1 = *(byte *)((int)psVar9 + 3);
                      pcVar5 = local_1084;
                      goto LAB_0002608a;
                    }
                    bw_debug(stdout,"config offset(0x%x),length(0x%x)",sVar2,(char)psVar9[1]);
                  }
                  uVar11 = uVar11 + *(byte *)(psVar9 + 1) + 3;
                  psVar9 = (short *)((int)psVar9 + *(byte *)(psVar9 + 1) + 3);
                } while (uVar11 < uVar10);
              }
              else {
                uVar11 = 0;
                do {
                  sVar2 = *psVar9;
                  if (sVar2 == 0x1be) {
                    hw_cfg_cb[0x40] = (*(byte *)((int)psVar9 + 3) & 0x12) == 0x12;
                    bw_debug(stdout,"config 0x01be heartbeat = %d");
                  }
                  else if (sVar2 == 0x1080) {
                    hw_cfg_cb[0x43] = *(byte *)((int)psVar9 + 3) & 1;
                    if ((*(byte *)((int)psVar9 + 3) & 1) != 0) {
                      hw_cfg_cb[0x43] = 1;
                    }
                  }
                  else if (sVar2 != 0x17a) {
                    bw_debug(stdout,"config offset(0x%x),length(0x%x)",sVar2,(char)psVar9[1]);
                  }
                  uVar11 = uVar11 + *(byte *)(psVar9 + 1) + 3;
                  psVar9 = (short *)((int)psVar9 + *(byte *)(psVar9 + 1) + 3);
                } while (uVar11 < uVar10);
              }
            }
            else if (param_2 == 0x3c) {
              uVar11 = 0;
              do {
                sVar2 = *psVar9;
                if (sVar2 != 0x1be) {
                  if (sVar2 == 0x1080) {
                    hw_cfg_cb[0x43] = *(byte *)((int)psVar9 + 3) & 1;
                    if ((*(byte *)((int)psVar9 + 3) & 1) != 0) {
                      hw_cfg_cb[0x43] = 1;
                    }
                  }
                  else if (sVar2 == 0x17a) {
                    hw_cfg_cb[0x40] = (*(byte *)((int)psVar9 + 3) & 0x12) == 0x12;
                    bw_debug(stdout,"config 0x017a heartbeat = %d");
                  }
                  else {
                    bw_debug(stdout,"config offset(0x%x),length(0x%x)",sVar2,(char)psVar9[1]);
                  }
                }
                uVar11 = uVar11 + *(byte *)(psVar9 + 1) + 3;
                psVar9 = (short *)((int)psVar9 + *(byte *)(psVar9 + 1) + 3);
              } while (uVar11 < uVar10);
            }
            else {
              uVar11 = 0;
              do {
                sVar2 = *psVar9;
                if (sVar2 != 0x1be) {
                  if (sVar2 == 0x1080) {
                    hw_cfg_cb[0x43] = *(byte *)((int)psVar9 + 3) & 1;
                    if ((*(byte *)((int)psVar9 + 3) & 1) != 0) {
                      hw_cfg_cb[0x43] = 1;
                    }
                  }
                  else if (sVar2 != 0x17a) {
                    bw_debug(stdout,"config offset(0x%x),length(0x%x)",sVar2,(char)psVar9[1]);
                  }
                }
                uVar11 = uVar11 + *(byte *)(psVar9 + 1) + 3;
                psVar9 = (short *)((int)psVar9 + *(byte *)(psVar9 + 1) + 3);
              } while (uVar11 < uVar10);
            }
          }
        }
        else {
          bw_debug(stdout,"config len(0x%x) is not right(0x%zx)",(uint)uVar3,uVar10);
        }
      }
      else {
        bw_debug(stdout,"config signature magic number(0x%x) is not set to RTK_VENDOR_CONFIG_MAGIC")
        ;
      }
      close(iVar6);
      return sStack_1080.st_size;
    }
    bw_debug(stdout,"malloc buffer for config file fail(0x%zx)\n",sStack_1080.st_size);
    close(iVar6);
  }
  else {
    bw_debug(stdout,"bt config file is too large(>0x%04x)",0xe00);
  }
  return 0;
}



/* FUNCTION FUN_0002613c @ 0002613c */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0002613c(int param_1,undefined1 *param_2)

{
  byte *pbVar1;
  char cVar2;
  byte bVar3;
  short sVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  short sVar7;
  int iVar8;
  ssize_t sVar9;
  char *pcVar10;
  size_t sVar11;
  ulong uVar12;
  ulong uVar13;
  int *piVar14;
  uint uVar15;
  short sVar16;
  short *psVar17;
  short sVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  short *psVar24;
  short *psVar25;
  undefined1 *puVar26;
  char *__s2;
  uint uVar27;
  char **ppcVar28;
  short *psVar29;
  short *psVar30;
  uint local_7d8;
  short *local_7d0;
  int local_7b8;
  char *local_7b0;
  char *local_7ac;
  char *local_7a8 [32];
  byte local_728;
  byte local_727;
  byte local_726;
  byte local_725;
  undefined1 local_724;
  undefined1 local_723;
  short asStack_62a [257];
  char acStack_428 [1028];
  
  uVar5 = hw_cfg_cb._32_4_;
  if (param_1 == 0) {
    return;
  }
  DAT_00049324 = calloc(0x200,1);
  if (DAT_00049324 == (short *)0x0) {
    bw_debug(stdout,"malloc buffer for extra_extry failed");
  }
  bw_debug(stdout,"ORG Config len=%08zx:\n",uVar5);
  puVar26 = param_2;
  uVar15 = 0;
  do {
    uVar27 = uVar15 + 0x10;
    uVar20 = (uint)(byte)puVar26[4];
    uVar21 = (uint)(byte)puVar26[3];
    uVar22 = (uint)(byte)puVar26[2];
    uVar23 = (uint)(byte)puVar26[1];
    bw_debug(stdout,
             "%08x: %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x\n"
             ,uVar15,*puVar26,uVar23,uVar22,uVar21,uVar20,puVar26[5],puVar26[6],puVar26[7],
             puVar26[8],puVar26[9],puVar26[10],puVar26[0xb],puVar26[0xc],puVar26[0xd],puVar26[0xe],
             puVar26[0xf]);
    puVar26 = puVar26 + 0x10;
    uVar15 = uVar27;
  } while (uVar27 <= (uint)uVar5);
  memset(asStack_62a + 1,0,0x200);
  memset(&local_728,0,0x100);
  asStack_62a[1] = *(undefined2 *)(param_1 + 0x20);
  uVar15 = (uint)*(ushort *)(param_2 + 4);
  if (DAT_00049324 != (short *)0x0) {
    iVar8 = open("/vendor/etc/bluetooth/rtk_btconfig.txt",0);
    if (iVar8 == -1) {
      piVar14 = __errno_location();
      uVar6 = stdout;
      pcVar10 = strerror(*piVar14);
      bw_debug(uVar6,"Couldn\'t open extra config %s, err:%s",
               "/vendor/etc/bluetooth/rtk_btconfig.txt",pcVar10);
    }
    else {
      sVar9 = read(iVar8,acStack_428,0x400);
      if (sVar9 == -1) {
        piVar14 = __errno_location();
        uVar6 = stdout;
        pcVar10 = strerror(*piVar14);
        bw_debug(uVar6,"Couldn\'t read %s, err:%s","/vendor/etc/bluetooth/rtk_btconfig.txt",pcVar10)
        ;
        close(iVar8);
      }
      else if (sVar9 == 0) {
        bw_debug(stdout,"%s is empty","/vendor/etc/bluetooth/rtk_btconfig.txt");
        close(iVar8);
      }
      else if (sVar9 < 0x3ff) {
        acStack_428[sVar9] = '\n';
        acStack_428[sVar9 + 1] = '\0';
        close(iVar8);
        local_7b0 = acStack_428;
        pcVar10 = strsep(&local_7b0,"\n\r");
        __s2 = *(char **)(param_1 + 0x14);
        sVar11 = strlen(pcVar10);
        iVar8 = strncmp(pcVar10,__s2,sVar11);
        if (iVar8 == 0) {
          local_7d8 = 1;
LAB_000262d6:
          pcVar10 = strsep(&local_7b0,"\n\r");
          if (pcVar10 != (char *)0x0) {
            if (*pcVar10 != '\0') {
              cVar2 = *pcVar10;
              local_7ac = pcVar10;
              if (cVar2 != '[' && (cVar2 != '\0' && cVar2 != '#')) {
                if (DAT_00049328 < 0x1fd) {
                  if (DAT_0004932c == (short *)0x0) {
                    DAT_0004932c = DAT_00049324;
                  }
                  bw_debug(stdout,"line_process:%s",pcVar10);
                  iVar8 = 0;
                  ppcVar28 = &local_7ac;
                  do {
                    do {
                      pcVar10 = strsep(&local_7ac,", \t");
                      if (pcVar10 == (char *)0x0) {
                        if (3 < iVar8) goto LAB_0002636a;
                        bw_debug(stdout,"Invalid Config item, ignore");
                        goto LAB_000262d6;
                      }
                    } while (*pcVar10 == '\0');
                    iVar8 = iVar8 + 1;
                    ppcVar28 = ppcVar28 + 1;
                    *ppcVar28 = pcVar10;
                  } while (iVar8 != 0x20);
                  bw_debug(stdout,"Config item is too long");
LAB_0002636a:
                  uVar12 = strtoul(local_7a8[0],(char **)0x0,0x10);
                  uVar13 = strtoul(local_7a8[1],(char **)0x0,0x10);
                  uVar6 = stdout;
                  uVar27 = uVar12 | uVar13 << 8;
                  sVar7 = (short)uVar27;
                  asStack_62a[local_7d8 + 1] = sVar7;
                  local_7d8 = local_7d8 + 1;
                  bw_debug(uVar6,"Extra Config offset %04x",uVar27 & 0xffff);
                  psVar30 = DAT_0004932c;
                  *DAT_0004932c = sVar7;
                  uVar12 = strtoul(local_7a8[2],(char **)0x0,0x10);
                  uVar27 = iVar8 - 3U & 0xff;
                  if ((uVar12 & 0xff) != uVar27) {
                    bw_debug(stdout,
                             "Extra Config item len %d is not match, we assume the actual len is %d"
                            );
                    psVar30 = DAT_0004932c;
                  }
                  *(char *)(psVar30 + 1) = (char)(iVar8 - 3U);
                  DAT_00049328 = DAT_00049328 + 3 + uVar27;
                  if (DAT_00049328 < 0x201) {
                    uVar19 = 0;
                    ppcVar28 = local_7a8 + 3;
                    while( true ) {
                      uVar12 = strtoul(*ppcVar28,(char **)0x0,0x10);
                      *(char *)((int)psVar30 + uVar19 + 3) = (char)uVar12;
                      bw_debug(stdout,"data[%d]:%02x",uVar19,uVar12 & 0xff);
                      if (uVar19 + 1 == uVar27) break;
                      uVar19 = uVar19 + 1;
                      psVar30 = DAT_0004932c;
                      ppcVar28 = ppcVar28 + 1;
                    }
                    DAT_0004932c = (short *)(uVar19 + 4 + (int)DAT_0004932c);
                  }
                  else {
                    bw_debug(stdout,"Extra Config file is too large");
                    psVar30 = DAT_0004932c;
                    DAT_00049328 = (DAT_00049328 + -3) - uVar27;
                    *(undefined1 *)DAT_0004932c = 0;
                    *(undefined1 *)((int)psVar30 + 1) = 0;
                    *(undefined1 *)(psVar30 + 1) = 0;
                  }
                }
                else {
                  bw_debug(stdout,"Extra Config file is too large");
                }
              }
            }
            goto LAB_000262d6;
          }
          goto LAB_0002645c;
        }
        bw_debug(stdout,"Extra config file not set for %s, ignore",__s2);
      }
      else {
        bw_debug(stdout,"Extra config file is too big");
        close(iVar8);
      }
    }
  }
  local_7d8 = 1;
LAB_0002645c:
  uVar27 = uVar5 - 6;
  bw_debug(stdout,"rtk_update_altsettings: %d AltSettings",local_7d8);
  if (uVar15 != uVar27) {
    bw_debug(stdout,"rtk_update_altsettings: config len(%x) is not right(%lx)",uVar15,uVar27);
    return;
  }
  psVar30 = (short *)(param_2 + 6);
  if (uVar15 == 0) {
    local_7b8 = local_7d8 << 1;
    uVar15 = 0;
  }
  else {
    uVar15 = 0;
    local_7b8 = local_7d8 * 2;
    psVar29 = asStack_62a + local_7d8;
LAB_000264a2:
    do {
      sVar4 = *psVar30;
      sVar7 = *DAT_00049324;
      sVar18 = *(short *)(param_1 + 0x20);
      psVar24 = asStack_62a;
      do {
        while (psVar24 = psVar24 + 1, sVar4 != *psVar24) {
LAB_000264b4:
          if (psVar29 == psVar24) goto LAB_000264d0;
        }
        if (sVar4 != sVar18) {
          if (sVar7 != 0) {
            psVar17 = DAT_00049324;
            sVar16 = sVar7;
            do {
              if (sVar4 == sVar16) {
                if ((uint)*(byte *)(psVar17 + 1) == (uint)*(byte *)(psVar30 + 1)) goto LAB_000264c6;
                break;
              }
              psVar17 = (short *)((int)psVar17 + *(byte *)(psVar17 + 1) + 3);
              sVar16 = *psVar17;
            } while (sVar16 != 0);
          }
          goto LAB_000264b4;
        }
LAB_000264c6:
        *psVar24 = 0;
      } while (psVar29 != psVar24);
LAB_000264d0:
      psVar24 = DAT_00049324;
      if (sVar7 != 0) {
LAB_000264e2:
        if (sVar4 != sVar7) goto LAB_000264d4;
        if (sVar4 != sVar18) {
          memcpy(&local_728,(void *)((int)psVar24 + 3),(uint)*(byte *)(psVar24 + 1));
          local_7d8 = (uint)*(byte *)(psVar24 + 1);
          bw_debug(stdout,"Get Extra offset:%04x, val:",sVar4);
          if ((char)psVar24[1] != '\0') {
            psVar17 = psVar24 + 1;
            do {
              bw_debug(stdout,&DAT_0002ddb4,*(undefined1 *)((int)psVar17 + 1));
              iVar8 = (int)psVar17 + (-1 - (int)psVar24);
              psVar17 = (short *)((int)psVar17 + 1);
            } while (iVar8 < (int)(uint)*(byte *)(psVar24 + 1));
          }
          if (*(short *)(param_1 + 0x20) == sVar4 && local_7d8 == 0) goto LAB_00026774;
          goto LAB_00026546;
        }
        goto LAB_00026774;
      }
LAB_0002672e:
      if (sVar4 == sVar18) {
LAB_00026774:
        iVar8 = getmacaddr(&local_728);
        if (iVar8 != 0) goto LAB_00026732;
        local_7d8 = 6;
        uVar20 = (uint)local_728;
        uVar21 = (uint)local_727;
        uVar22 = (uint)local_726;
        uVar23 = (uint)local_725;
        bw_debug(stdout,"MAC: %02x:%02x:%02x:%02x:%02x:%02x",local_723,local_724,uVar23,uVar22,
                 uVar21,uVar20);
LAB_00026546:
        uVar19 = (uint)*(byte *)(psVar30 + 1);
        if (uVar19 == local_7d8) goto LAB_00026742;
LAB_00026552:
        uVar15 = uVar15 + uVar19 + 3;
        psVar30 = (short *)((int)psVar30 + uVar19 + 3);
        if (uVar27 <= uVar15) break;
        goto LAB_000264a2;
      }
LAB_00026732:
      local_7d8 = 0;
      uVar19 = (uint)*(byte *)(psVar30 + 1);
      if (uVar19 != 0) goto LAB_00026552;
LAB_00026742:
      bw_debug(stdout,"rtk_update_altsettings: replace %04x[%02x]",*psVar30,local_7d8,uVar23,uVar22,
               uVar21,uVar20);
      iVar8 = *(byte *)(psVar30 + 1) + 3;
      memcpy((undefined1 *)((int)psVar30 + 3),&local_728,(uint)*(byte *)(psVar30 + 1));
      uVar15 = uVar15 + iVar8;
      psVar30 = (short *)((int)psVar30 + iVar8);
    } while (uVar15 < uVar27);
  }
  local_7d0 = asStack_62a;
  psVar17 = (short *)(local_7b8 + (int)local_7d0);
  psVar24 = DAT_00049324;
  psVar29 = local_7d0;
  local_7d0 = (short *)uVar15;
  do {
    psVar29 = psVar29 + 1;
    sVar7 = *psVar29;
    if (sVar7 != 0) {
      sVar18 = *psVar24;
      if (sVar18 != 0) {
        psVar25 = psVar24;
LAB_000265b2:
        if (sVar18 != sVar7) goto LAB_000265a4;
        if (*(short *)(param_1 + 0x20) != sVar7) {
          memcpy(&local_728,(void *)((int)psVar25 + 3),(uint)*(byte *)(psVar25 + 1));
          bVar3 = *(byte *)(psVar25 + 1);
          sVar11 = (size_t)bVar3;
          bw_debug(stdout,"Get Extra offset:%04x, val:",sVar7);
          if ((char)psVar25[1] != '\0') {
            psVar24 = psVar25 + 1;
            do {
              bw_debug(stdout,&DAT_0002ddb4,*(undefined1 *)((int)psVar24 + 1));
              iVar8 = (int)psVar24 + (-1 - (int)psVar25);
              psVar24 = (short *)((int)psVar24 + 1);
            } while (iVar8 < (int)(uint)*(byte *)(psVar25 + 1));
          }
          if (*(short *)(param_1 + 0x20) == sVar7) {
            if (sVar11 != 0) {
              *(byte *)(psVar30 + 1) = bVar3;
              goto LAB_0002661a;
            }
            goto LAB_000267ba;
          }
          *(byte *)(psVar30 + 1) = bVar3;
          if (sVar11 != 0) goto LAB_0002661a;
          psVar24 = DAT_00049324;
          goto LAB_00026648;
        }
        goto LAB_000267ba;
      }
LAB_000267a8:
      if (*(short *)(param_1 + 0x20) == sVar7) {
LAB_000267ba:
        iVar8 = getmacaddr(&local_728);
        if (iVar8 == 0) {
          uVar21 = (uint)local_727;
          uVar20 = (uint)local_728;
          uVar22 = (uint)local_726;
          uVar23 = (uint)local_725;
          bw_debug(stdout,"MAC: %02x:%02x:%02x:%02x:%02x:%02x",local_723,local_724,uVar23,uVar22,
                   uVar21,uVar20);
          sVar11 = 6;
          *(undefined1 *)(psVar30 + 1) = 6;
LAB_0002661a:
          *psVar30 = sVar7;
          memcpy((undefined1 *)((int)psVar30 + 3),&local_728,sVar11);
          bw_debug(stdout,"rtk_update_altsettings: add %04x[%02x]",sVar7,(char)psVar30[1],uVar23,
                   uVar22,uVar21,uVar20);
          pbVar1 = (byte *)(psVar30 + 1);
          psVar30 = (short *)((int)psVar30 + *pbVar1 + 3);
          local_7d0 = (short *)((int)local_7d0 + *pbVar1 + 3);
          psVar24 = DAT_00049324;
        }
        else {
          *(undefined1 *)(psVar30 + 1) = 0;
          psVar24 = DAT_00049324;
        }
      }
      else {
        *(undefined1 *)(psVar30 + 1) = 0;
      }
    }
LAB_00026648:
    if (psVar17 == psVar29) {
      hw_cfg_cb._32_4_ = (int)local_7d0 + 6;
      *(short *)(param_2 + 4) = (short)local_7d0;
      if (psVar24 != (short *)0x0) {
        free(psVar24);
        DAT_00049324 = (short *)0x0;
        DAT_0004932c = (short *)0x0;
      }
      bw_debug(stdout,"NEW Config len=%08zx:\n",hw_cfg_cb._32_4_);
      uVar15 = 0;
      do {
        uVar21 = uVar15 + 0x10;
        bw_debug(stdout,
                 "%08x: %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x\n"
                 ,uVar15,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],param_2[6],
                 param_2[7],param_2[8],param_2[9],param_2[10],param_2[0xb],param_2[0xc],param_2[0xd]
                 ,param_2[0xe],param_2[0xf]);
        uVar15 = uVar21;
        param_2 = param_2 + 0x10;
      } while (uVar21 <= (uint)hw_cfg_cb._32_4_);
      return;
    }
  } while( true );
LAB_000264d4:
  psVar24 = (short *)((int)psVar24 + *(byte *)(psVar24 + 1) + 3);
  sVar7 = *psVar24;
  if (sVar7 == 0) goto LAB_0002672e;
  goto LAB_000264e2;
LAB_000265a4:
  psVar25 = (short *)((int)psVar25 + *(byte *)(psVar25 + 1) + 3);
  sVar18 = *psVar25;
  if (sVar18 == 0) goto LAB_000267a8;
  goto LAB_000265b2;
}



/* FUNCTION hw_usb_config_cback @ 000269d4 */

/* WARNING: Type propagation algorithm not settling */

void hw_usb_config_cback(int param_1)

{
  bool bVar1;
  byte bVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  size_t __n;
  uint uVar7;
  short *psVar8;
  uint uVar9;
  short sVar10;
  char cVar11;
  
  if (param_1 != 0) {
    sVar10 = *(short *)(param_1 + 0xb);
    cVar11 = *(char *)(param_1 + 0xd);
    bVar1 = cVar11 == '\0';
    if (cVar11 == '\0' || sVar10 == -0x393) goto LAB_00026a5a;
    if (bt_vendor_cbacks == 0) goto LAB_00026ab2;
    (**(code **)(bt_vendor_cbacks + 0x18))();
    bw_debug(stdout,"vendor lib fwcfg aborted!!!");
joined_r0x00026a30:
    if (bt_vendor_cbacks == 0) goto joined_r0x00026ae4;
    goto LAB_00026ac6;
  }
  bVar1 = true;
  sVar10 = 0;
  cVar11 = '\0';
LAB_00026a5a:
  if (bt_vendor_cbacks == 0) {
LAB_00026ab2:
    bw_debug(stdout,"vendor lib fwcfg aborted!!!");
    goto joined_r0x00026a30;
  }
  puVar3 = (undefined8 *)(**(code **)(bt_vendor_cbacks + 0x14))(0x10a);
  if (puVar3 == (undefined8 *)0x0) goto LAB_00026b1a;
  *puVar3 = 0x2000;
  uVar5 = hw_cfg_cb._48_4_;
  switch(hw_cfg_cb[0xe]) {
  case 2:
    if (param_1 == 0) {
      bVar1 = false;
    }
    if (bVar1) {
      hw_cfg_cb._24_2_ = *(undefined2 *)(param_1 + 0xe);
      hw_cfg_cb._8_2_ = *(undefined2 *)(param_1 + 0x14);
LAB_00026e34:
      if (DAT_00049330[2] == hw_cfg_cb._8_2_) {
        hw_cfg_cb[0xe] = 5;
        goto LAB_00026bd6;
      }
      if (hw_cfg_cb._12_2_ == hw_cfg_cb._8_2_) {
        userial_vendor_usb_ioctl(0x400445b3,0x497cc);
        (**(code **)(bt_vendor_cbacks + 0x18))(puVar3);
        (**(code **)(bt_vendor_cbacks + 4))(0);
        hw_cfg_cb[0xe] = 0;
        if (hw_cfg_cb._32_4_ != 0) {
          free((void *)hw_cfg_cb._44_4_);
          hw_cfg_cb._32_4_ = 0;
        }
        if (hw_cfg_cb._28_4_ != 0) {
          free((void *)hw_cfg_cb._40_4_);
          hw_cfg_cb._28_4_ = 0;
        }
        if (hw_cfg_cb._36_4_ != 0) {
          free((void *)hw_cfg_cb._48_4_);
          hw_cfg_cb._36_4_ = 0;
        }
        iVar4 = param_1;
        if (bt_vendor_cbacks == 0) {
          return;
        }
        goto joined_r0x00026f90;
      }
      goto switchD_00026a88_caseD_a;
    }
    break;
  case 3:
    if (param_1 == 0) {
      bVar1 = false;
    }
    if (bVar1) {
      hw_cfg_cb[0xf] = *(undefined1 *)(param_1 + 0xe);
    }
    else {
      if (cVar11 != '\x01') break;
      hw_cfg_cb[0xf] = 0;
    }
    psVar8 = &DAT_00040a84;
    do {
      if ((*psVar8 == hw_cfg_cb._60_2_) && (psVar8[1] == hw_cfg_cb._62_2_)) {
        DAT_00049330 = psVar8;
        if (psVar8[2] == 0) goto LAB_00026cce;
        hw_cfg_cb._10_2_ = psVar8[2];
        hw_cfg_cb._32_4_ = FUN_00025d60(*(undefined4 *)(psVar8 + 10),psVar8[0x10]);
        hw_cfg_cb._28_4_ = rtk_get_bt_firmware(0x497e8,*(undefined4 *)(DAT_00049330 + 8));
        bw_debug(stdout,"hw_cfg_cb.config_len %d",hw_cfg_cb._32_4_);
        if (hw_cfg_cb._32_4_ != 0) {
          bw_debug(stdout,"update altsettings");
          FUN_0002613c(DAT_00049330,hw_cfg_cb._44_4_);
        }
        if ((int)hw_cfg_cb._28_4_ < 0) {
          bw_debug(stdout,"Get BT firmware fail");
          hw_cfg_cb._28_4_ = 0;
          goto LAB_00026b1a;
        }
        iVar6 = rtk_get_fw_parsing_rule(hw_cfg_cb._40_4_ + hw_cfg_cb._28_4_ + -5);
        iVar4 = bt_vendor_cbacks;
        hw_cfg_cb[0x41] = (undefined1)iVar6;
        if (iVar6 != 2) {
          FUN_00025be8();
          goto LAB_00026cf2;
        }
        hw_cfg_cb[0xe] = 0xe;
        puVar3[1] = 0xb000ada41005fc61;
        *(undefined2 *)((int)puVar3 + 2) = 8;
        iVar4 = (**(code **)(iVar4 + 0x1c))(0xfc61,puVar3,hw_usb_config_cback);
        goto LAB_00026baa;
      }
      psVar8 = psVar8 + 0x14;
    } while (psVar8 != &DAT_00041cf4);
    bw_debug(stdout,"%s: No fw table entry found","rtk_usb_get_fw_table_entry");
    DAT_00049330 = (short *)0x0;
LAB_00026cce:
    bw_debug(stdout,"get patch entry error");
    break;
  default:
    if ((bt_vendor_cbacks != 0) && (param_1 != 0)) {
      (**(code **)(bt_vendor_cbacks + 0x18))(param_1);
    }
    goto LAB_00026b68;
  case 5:
LAB_00026bd6:
    hw_cfg_cb._0_4_ = *(undefined4 *)(DAT_00049330 + 0x12);
    if ((uint)hw_cfg_cb._0_4_ < (uint)hw_cfg_cb._36_4_) {
      bw_debug(stdout,"total length of fw&config(0x%08x) larger than max_patch_size(0x%08x)");
    }
    else if ((hw_cfg_cb._36_4_ != 0) && (hw_cfg_cb[0x1b] != '\0')) {
      hw_cfg_cb._52_2_ =
           SUB42(((uint)((ulonglong)((uint)hw_cfg_cb._36_4_ >> 2) * 0x20820821 >> 0x20) & 0x7ffff)
                 >> 3,0);
      iVar4 = hw_cfg_cb._36_4_ + (((uint)hw_cfg_cb._36_4_ >> 2) / 0x3f) * -0xfc;
      hw_cfg_cb[0x39] = (byte)iVar4;
      if (iVar4 == 0) {
        hw_cfg_cb[0x39] = 0xfc;
      }
      else {
        hw_cfg_cb._52_2_ = hw_cfg_cb._52_2_ + 1;
      }
      goto switchD_00026a88_caseD_c;
    }
    break;
  case 9:
    usleep(300000);
    hw_cfg_cb[0xe] = 3;
    *(undefined1 *)(puVar3 + 1) = 0x6d;
    *(undefined1 *)((int)puVar3 + 9) = 0xfc;
    uVar5 = 0xfc6d;
    *(undefined2 *)((int)puVar3 + 2) = 3;
    *(undefined1 *)((int)puVar3 + 10) = 0;
LAB_00026da2:
    iVar4 = (**(code **)(bt_vendor_cbacks + 0x1c))(uVar5,puVar3,hw_usb_config_cback);
    goto LAB_00026baa;
  case 10:
switchD_00026a88_caseD_a:
    if (cVar11 == '\0') {
      userial_vendor_usb_ioctl(0x400445b2,0);
      hw_cfg_cb[0xe] = 2;
      *(undefined1 *)(puVar3 + 1) = 1;
      *(undefined1 *)((int)puVar3 + 9) = 0x10;
      uVar5 = 0x1001;
      *(undefined1 *)((int)puVar3 + 10) = 0;
      *(undefined2 *)((int)puVar3 + 2) = 3;
      goto LAB_00026da2;
    }
    break;
  case 0xc:
switchD_00026a88_caseD_c:
    uVar7 = (uint)(ushort)hw_cfg_cb._54_2_;
    if (sVar10 == -0x3e0) {
      bVar2 = *(byte *)(param_1 + 0xe);
      uVar9 = uVar7 + 1;
      uVar7 = uVar9 & 0xffff;
      hw_cfg_cb._54_2_ = SUB42(uVar9,0);
      if ((int)((uint)bVar2 << 0x18) < 0) {
        userial_vendor_usb_ioctl(0x400445b3,0x497cc);
        free((void *)hw_cfg_cb._48_4_);
        hw_cfg_cb._36_4_ = 0;
        (**(code **)(bt_vendor_cbacks + 0x18))(puVar3);
        (**(code **)(bt_vendor_cbacks + 4))(0);
        hw_cfg_cb[0xe] = 0;
        iVar4 = bt_vendor_cbacks;
joined_r0x00026f90:
        if (iVar4 == 0) {
          return;
        }
                    /* WARNING: Could not recover jumptable at 0x00026eaa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(bt_vendor_cbacks + 0x18))(param_1);
        return;
      }
    }
    else {
      bVar2 = 0;
    }
    if (uVar7 < (ushort)hw_cfg_cb._52_2_) {
      bVar2 = 0;
      if (uVar7 != 0) {
        bVar2 = (char)((uVar7 - 1) % 0x7f) + 1;
      }
      if ((ushort)hw_cfg_cb._52_2_ - 1 == uVar7) {
        __n = (size_t)hw_cfg_cb[0x39];
        bVar2 = bVar2 | 0x80;
        cVar11 = hw_cfg_cb[0x39] + 1;
        sVar10 = hw_cfg_cb[0x39] + 4;
        hw_cfg_cb[0x38] = hw_cfg_cb[0x39];
      }
      else {
        sVar10 = 0x100;
        __n = 0xfc;
        cVar11 = -3;
        hw_cfg_cb[0x38] = 0xfc;
      }
    }
    else {
      __n = (size_t)hw_cfg_cb[0x38];
      cVar11 = hw_cfg_cb[0x38] + 1;
      sVar10 = hw_cfg_cb[0x38] + 4;
    }
    *(char *)((int)puVar3 + 10) = cVar11;
    *(byte *)((int)puVar3 + 0xb) = bVar2;
    *(undefined1 *)((int)puVar3 + 9) = 0xfc;
    *(undefined1 *)(puVar3 + 1) = 0x20;
    memcpy((void *)((int)puVar3 + 0xc),(void *)(uVar7 * 0xfc + uVar5),__n);
    *(short *)((int)puVar3 + 2) = sVar10;
    hw_cfg_cb[0xe] = 0xc;
    iVar4 = (**(code **)(bt_vendor_cbacks + 0x1c))(0xfc20,puVar3,hw_usb_config_cback);
    goto LAB_00026baa;
  case 0xe:
    if (param_1 == 0) {
      bVar1 = false;
    }
    if (bVar1) {
      hw_cfg_cb[0x42] = *(undefined1 *)(param_1 + 0xe);
      FUN_00025be8();
LAB_00026cf2:
      iVar4 = bt_vendor_cbacks;
      puVar3[1] = 0x802804381005fc61;
      *(undefined2 *)((int)puVar3 + 2) = 8;
      hw_cfg_cb[0xe] = 0xf;
      iVar4 = (**(code **)(iVar4 + 0x1c))(0xfc61,puVar3,hw_usb_config_cback);
      goto LAB_00026baa;
    }
    break;
  case 0xf:
    if (param_1 == 0) {
      bVar1 = false;
    }
    if (!bVar1) break;
    if (*(short *)(param_1 + 0xe) != -0x77de) goto switchD_00026a88_caseD_11;
    hw_cfg_cb._8_2_ = 0x8822;
    hw_cfg_cb[0xe] = 0x10;
    puVar3[1] = 0x8028043a1005fc61;
    *(undefined2 *)((int)puVar3 + 2) = 8;
    iVar4 = (**(code **)(bt_vendor_cbacks + 0x1c))(0xfc61,puVar3,hw_usb_config_cback);
    iVar6 = bt_vendor_cbacks;
    goto joined_r0x00026e02;
  case 0x10:
    if (param_1 == 0) {
      bVar1 = false;
    }
    if (bVar1) {
      if (*(short *)(param_1 + 0xe) == 0xe) {
        hw_cfg_cb._24_2_ = 0xe0b;
        goto LAB_00026e34;
      }
      goto switchD_00026a88_caseD_11;
    }
    break;
  case 0x11:
switchD_00026a88_caseD_11:
    hw_cfg_cb[0xe] = 2;
    *(undefined1 *)(puVar3 + 1) = 1;
    *(undefined1 *)((int)puVar3 + 9) = 0x10;
    *(undefined1 *)((int)puVar3 + 10) = 0;
    *(undefined2 *)((int)puVar3 + 2) = 3;
    iVar4 = (**(code **)(bt_vendor_cbacks + 0x1c))(0x1001,puVar3,hw_usb_config_cback);
LAB_00026baa:
    iVar6 = param_1;
    if (bt_vendor_cbacks != 0) {
joined_r0x00026e02:
      if (iVar6 != 0) {
        (**(code **)(bt_vendor_cbacks + 0x18))(param_1);
      }
    }
    if (iVar4 != 0) {
      return;
    }
LAB_00026b68:
    bw_debug(stdout,"vendor lib fwcfg aborted!!!");
    if (bt_vendor_cbacks == 0) goto joined_r0x00026ae4;
    goto LAB_00026b40;
  }
LAB_00026b1a:
  if ((bt_vendor_cbacks != 0) && (param_1 != 0)) {
    (**(code **)(bt_vendor_cbacks + 0x18))(param_1);
  }
  bw_debug(stdout,"vendor lib fwcfg aborted!!!");
  if (bt_vendor_cbacks != 0) {
    if (puVar3 != (undefined8 *)0x0) {
LAB_00026b40:
      (**(code **)(bt_vendor_cbacks + 0x18))(puVar3);
    }
LAB_00026ac6:
    userial_vendor_usb_ioctl(0x400445b3,0x497cc);
    (**(code **)(bt_vendor_cbacks + 4))(1);
  }
joined_r0x00026ae4:
  if (hw_cfg_cb._32_4_ != 0) {
    free((void *)hw_cfg_cb._44_4_);
  }
  hw_cfg_cb._32_4_ = 0;
  if (hw_cfg_cb._28_4_ != 0) {
    free((void *)hw_cfg_cb._40_4_);
    hw_cfg_cb._28_4_ = 0;
  }
  if (hw_cfg_cb._36_4_ != 0) {
    free((void *)hw_cfg_cb._48_4_);
    hw_cfg_cb._36_4_ = 0;
  }
  hw_cfg_cb[0xe] = 0;
  return;
}



/* FUNCTION hw_usb_config_start @ 000270f4 */

void hw_usb_config_start(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 *puVar2;
  char *pcVar3;
  
  memset(hw_cfg_cb,0,0x48);
  hw_cfg_cb._62_2_ = SUB42(param_2,0);
  hw_cfg_cb._26_2_ = 0x11f;
  hw_cfg_cb._60_2_ = SUB42((uint)param_2 >> 0x10,0);
  if (bt_vendor_cbacks == 0) {
    pcVar3 = "%s call back is null";
  }
  else {
    puVar2 = (undefined8 *)(**(code **)(bt_vendor_cbacks + 0x14))(0xb);
    if (puVar2 != (undefined8 *)0x0) {
      *puVar2 = 0x32000;
      puts("hw_usb_config_start HCI_VENDOR_RESET\r");
      iVar1 = bt_vendor_cbacks;
      *(undefined1 *)(puVar2 + 1) = 3;
      *(undefined2 *)((int)puVar2 + 2) = 3;
      *(undefined1 *)((int)puVar2 + 9) = 0xc;
      *(undefined1 *)((int)puVar2 + 10) = 0;
      hw_cfg_cb[0xe] = 9;
                    /* WARNING: Could not recover jumptable at 0x0002715e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar1 + 0x1c))(0xc03,puVar2,hw_usb_config_cback);
      return;
    }
    pcVar3 = "%s buffer alloc fail!";
  }
  bw_debug(stdout,pcVar3,"hw_usb_config_start");
  return;
}



/* FUNCTION FUN_000271b8 @ 000271b8 */

void FUN_000271b8(void)

{
  int iVar1;
  undefined4 local_80;
  undefined4 local_7c;
  char acStack_78 [100];
  
  local_80 = 0xfc9401;
  if (DAT_00049334 != '\0') {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00049338);
    DAT_00049350 = DAT_00049350 + 1;
    if (DAT_00049350 < 3) {
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00049338);
      if (DAT_00049334 != '\0') {
        heartbeatCmdCount = heartbeatCmdCount + 1;
        bw_debug(stdout,"heartbeat_timed_out: heartbeatCmdCount = %d, expected nextSeqNum = %d",
                 heartbeatCmdCount,DAT_00041cf4);
        userial_send_cmd_to_controller(&local_80,4);
        poll_timer_flush();
      }
    }
    else {
      if (DAT_00049354 == 1) {
        bw_debug(stdout,"Already cleanup, ignore.");
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_00049338);
        return;
      }
      bw_debug(stdout,"heartbeat_timed_out: heartbeatCount = %d, expected nextSeqNum = %d",
               DAT_00049350,DAT_00041cf4);
      bw_debug(stdout,
               "heartbeat_timed_out, controller may be suspend! Now restart bluedroid stack\n");
      iVar1 = DAT_00049350;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00049338);
      usleep(1000);
      if (DAT_00049334 != '\0') {
        local_7c = CONCAT22(local_7c._2_2_,0x5704);
        local_7c = CONCAT13(1,(undefined3)local_7c);
        iVar1 = snprintf(acStack_78,0x60,"host stack: heartbeat hw error: %d:%d:%d:%d \n",0,0,
                         (uint)DAT_00041cf4,iVar1);
        local_7c._0_3_ = CONCAT12((char)iVar1 + '\x02',(undefined2)local_7c);
        userial_recv_rawdata_hook(&local_7c,iVar1 + 5);
        local_7c = 0xfc011004;
        userial_recv_rawdata_hook(&local_7c,4);
        return;
      }
    }
  }
  return;
}



/* FUNCTION FUN_000272ec @ 000272ec */

void FUN_000272ec(void)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  FILE *__stream;
  char *pcVar4;
  ushort **ppuVar5;
  size_t sVar6;
  byte *pbVar7;
  int iVar8;
  int *piVar9;
  byte *pbVar10;
  uint uVar11;
  byte *pbVar12;
  ushort *puVar13;
  byte *pbVar14;
  int iVar15;
  char *pcStack_42c;
  byte local_428;
  byte local_427 [1027];
  
  __stream = fopen(RTKBT_HEARTBEAT_CONF_FILE,"rt");
  uVar3 = stdout;
  if (__stream == (FILE *)0x0) {
    piVar9 = __errno_location();
    pcVar4 = strerror(*piVar9);
    bw_debug(uVar3,"%s unable to open file \'%s\': %s","load_rtkbt_heartbeat_conf",
             RTKBT_HEARTBEAT_CONF_FILE,pcVar4);
  }
  else {
    iVar15 = 1;
    pcVar4 = fgets((char *)&local_428,0x400,__stream);
    while (pcVar4 != (char *)0x0) {
      ppuVar5 = __ctype_b_loc();
      uVar11 = (uint)local_428;
      puVar13 = *ppuVar5;
      uVar2 = puVar13[uVar11];
      pbVar14 = &local_428;
      while ((int)((uint)uVar2 << 0x12) < 0) {
        pbVar14 = pbVar14 + 1;
        uVar11 = (uint)*pbVar14;
        uVar2 = puVar13[uVar11];
      }
      if (uVar11 != 0) {
        sVar6 = strlen((char *)pbVar14);
        pbVar7 = pbVar14 + (sVar6 - 1);
        if (pbVar14 < pbVar7) {
          do {
            pbVar12 = pbVar7 + -1;
            if (-1 < (int)((uint)puVar13[*pbVar7] << 0x12)) break;
            pbVar7 = pbVar12;
          } while (pbVar14 != pbVar12);
        }
        pbVar7[1] = 0;
        bVar1 = *pbVar14;
        if (bVar1 != 0x5b && (bVar1 != 0 && bVar1 != 0x23)) {
          pcVar4 = strchr((char *)pbVar14,0x3d);
          if (pcVar4 == (char *)0x0) {
            bw_debug(stdout,"%s no key/value separator found on line %d.",
                     "load_rtkbt_heartbeat_conf",iVar15);
          }
          else {
            *pcVar4 = '\0';
            uVar11 = (uint)*pbVar14;
            pbVar7 = pbVar14;
            if ((puVar13[uVar11] & 0x2000) != 0) {
              do {
                pbVar7 = pbVar7 + 1;
                uVar11 = (uint)*pbVar7;
              } while ((int)((uint)puVar13[uVar11] << 0x12) < 0);
            }
            if (uVar11 != 0) {
              sVar6 = strlen((char *)pbVar7);
              pbVar12 = pbVar7 + (sVar6 - 1);
              if (pbVar7 < pbVar12) {
                do {
                  pbVar10 = pbVar12 + -1;
                  if ((puVar13[*pbVar12] & 0x2000) == 0) break;
                  pbVar12 = pbVar10;
                } while (pbVar7 != pbVar10);
              }
              pbVar12[1] = 0;
            }
            iVar8 = strcmp((char *)pbVar7,"HeartBeatTimeOut");
            if (iVar8 == 0) {
              uVar11 = (uint)(byte)pcVar4[1];
              pbVar14 = (byte *)(pcVar4 + 1);
              uVar2 = puVar13[uVar11];
              while ((int)((uint)uVar2 << 0x12) < 0) {
                pbVar14 = pbVar14 + 1;
                uVar11 = (uint)*pbVar14;
                uVar2 = puVar13[uVar11];
              }
              if (uVar11 != 0) {
                sVar6 = strlen((char *)pbVar14);
                pbVar7 = pbVar14 + (sVar6 - 1);
                if (pbVar14 < pbVar7) {
                  do {
                    pbVar12 = pbVar7 + -1;
                    if (-1 < (int)((uint)puVar13[*pbVar7] << 0x12)) break;
                    pbVar7 = pbVar12;
                  } while (pbVar14 != pbVar12);
                }
                pbVar7[1] = 0;
              }
              DAT_00041cf8 = strtol((char *)pbVar14,&pcStack_42c,0);
            }
            else {
              uVar11 = (uint)*pbVar14;
              uVar2 = puVar13[uVar11];
              while ((int)((uint)uVar2 << 0x12) < 0) {
                pbVar14 = pbVar14 + 1;
                uVar11 = (uint)*pbVar14;
                uVar2 = puVar13[uVar11];
              }
              if (uVar11 != 0) {
                sVar6 = strlen((char *)pbVar14);
                pbVar7 = pbVar14 + (sVar6 - 1);
                if (pbVar14 < pbVar7) {
                  do {
                    pbVar12 = pbVar7 + -1;
                    if (-1 < (int)((uint)puVar13[*pbVar7] << 0x12)) break;
                    pbVar7 = pbVar12;
                  } while (pbVar14 != pbVar12);
                }
                pbVar7[1] = 0;
              }
              iVar8 = strcmp((char *)pbVar14,"HeartBeatLog");
              if (iVar8 == 0) {
                uVar11 = (uint)(byte)pcVar4[1];
                pbVar14 = (byte *)(pcVar4 + 1);
                uVar2 = puVar13[uVar11];
                while ((int)((uint)uVar2 << 0x12) < 0) {
                  pbVar14 = pbVar14 + 1;
                  uVar11 = (uint)*pbVar14;
                  uVar2 = puVar13[uVar11];
                }
                if (uVar11 != 0) {
                  sVar6 = strlen((char *)pbVar14);
                  pbVar7 = pbVar14 + (sVar6 - 1);
                  if (pbVar14 < pbVar7) {
                    do {
                      pbVar12 = pbVar7 + -1;
                      if (-1 < (int)((uint)puVar13[*pbVar7] << 0x12)) break;
                      pbVar7 = pbVar12;
                    } while (pbVar14 != pbVar12);
                  }
                  pbVar7[1] = 0;
                }
                heartBeatLog = strtol((char *)pbVar14,&pcStack_42c,0);
              }
            }
          }
        }
      }
      iVar15 = iVar15 + 1;
      pcVar4 = fgets((char *)&local_428,0x400,__stream);
    }
    fclose(__stream);
  }
  return;
}



/* FUNCTION rtkbt_heartbeat_cmpl_cback @ 000275ac */

void rtkbt_heartbeat_cmpl_cback(int param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint param3;
  uint param4;
  undefined4 local_7c;
  char acStack_78 [96];
  
  if (DAT_00049334 != '\0') {
    if (param_1 == 0) {
      bw_debug(stdout,
               "rtkbt_heartbeat_cmpl_cback: Current SeqNum = %d,should SeqNum=%d, status = %d",0,
               DAT_00041cf4,0);
      uVar3 = (uint)DAT_00041cf4;
      param3 = 0;
      param4 = 0;
      if (uVar3 == 0) {
        DAT_00041cf4 = 1;
        goto LAB_000276a8;
      }
    }
    else {
      uVar1 = *(ushort *)(param_1 + 6);
      param4 = (uint)uVar1;
      param3 = (uint)*(byte *)(param_1 + 5);
      bw_debug(stdout,
               "rtkbt_heartbeat_cmpl_cback: Current SeqNum = %d,should SeqNum=%d, status = %d",
               param4,DAT_00041cf4,param3);
      uVar3 = (uint)DAT_00041cf4;
      if (((param3 == 0) && (uVar3 <= param4)) && (param4 <= heartbeatCmdCount)) {
        if (param4 == 1) {
          heartbeatCmdCount = 1;
          DAT_00041cf4 = 2;
        }
        else {
          DAT_00041cf4 = uVar1 + 1;
        }
LAB_000276a8:
        pthread_mutex_lock((pthread_mutex_t *)&DAT_00049338);
        DAT_00049350 = 0;
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_00049338);
        return;
      }
    }
    bw_debug(stdout,"rtkbt_heartbeat_cmpl_cback: Current SeqNum = %d,should SeqNum=%d, status = %d",
             param4,uVar3,param3);
    bw_debug(stdout,"heartbeat event missing:  restart bluedroid stack\n");
    usleep(1000);
    if (DAT_00049334 != '\0') {
      local_7c = CONCAT22(local_7c._2_2_,0x5704);
      local_7c = CONCAT13(1,(undefined3)local_7c);
      iVar2 = snprintf(acStack_78,0x60,"host stack: heartbeat hw error: %d:%d:%d:%d \n",param3,
                       param4,(uint)DAT_00041cf4,DAT_00049350);
      local_7c._0_3_ = CONCAT12((char)iVar2 + '\x02',(undefined2)local_7c);
      userial_recv_rawdata_hook(&local_7c,iVar2 + 5);
      local_7c = 0xfc011004;
      userial_recv_rawdata_hook(&local_7c,4);
    }
  }
  return;
}



/* FUNCTION Heartbeat_cleanup @ 00027714 */

void Heartbeat_cleanup(void)

{
  if (DAT_00049334 == '\0') {
    return;
  }
  DAT_00049334 = 0;
  DAT_00049350 = 0;
  DAT_00041cf4 = 1;
  DAT_00049354 = 1;
  heartbeatCmdCount = 0;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00049338);
  poll_enable(0);
  poll_cleanup();
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00049338);
  return;
}



/* FUNCTION Heartbeat_init @ 00027768 */

void Heartbeat_init(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_1c;
  
  bVar1 = DAT_00049334;
  uVar3 = (uint)DAT_00049334;
  if (uVar3 != 0) {
    bw_debug(stdout,"Heartbeat_init already start");
    return;
  }
  bw_debug(stdout,"Heartbeat_init start");
  Heartbeat_cleanup();
  FUN_000272ec();
  pthread_mutex_init((pthread_mutex_t *)&DAT_00049338,(pthread_mutexattr_t *)0x0);
  DAT_00049334 = 1;
  DAT_00049354 = (ushort)bVar1;
  DAT_00049350 = uVar3;
  iVar2 = get_heartbeat_from_hardware();
  bw_debug(stdout,"Heartbeat_init res = %x",iVar2);
  if (iVar2 == 1) {
    local_1c = 0xfc9401;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00049338);
    if ((DAT_00041cf8 == -1) || (heartBeatLog == -1)) {
      heartBeatLog = 0;
      poll_init(0x271b9,1000);
    }
    else {
      poll_init(0x271b9);
    }
    poll_enable(1);
    userial_send_cmd_to_controller(&local_1c);
    heartbeatCmdCount = heartbeatCmdCount + 1;
    poll_timer_flush();
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00049338);
  }
  else {
    Heartbeat_cleanup();
  }
  bw_debug(stdout,"Heartbeat_init end");
  return;
}



/* FUNCTION poll_init @ 00027880 */

void poll_init(undefined4 param_1,undefined4 param_2)

{
  DAT_0004935c = 0;
  DAT_00049364 = param_2;
  poll_idle_timeout = param_1;
  bw_debug(stdout,"poll_init: state %d, timeout %d ms,timeout=%d",0,param_2,param_2);
  return;
}



/* FUNCTION poll_cleanup @ 000278cc */

void poll_cleanup(void)

{
  bw_debug(stdout,"poll_cleanup: timer_created %d",DAT_0004935c._1_1_);
  if (DAT_0004935c._1_1_ == '\x01') {
    timer_delete(DAT_0004935c._4_4_);
    return;
  }
  return;
}



/* FUNCTION poll_enable @ 00027908 */

void poll_enable(int param_1)

{
  int iVar1;
  itimerspec local_20;
  
  bw_debug(stdout,"poll_enable: turn_on %d, state %d",param_1,(char)DAT_0004935c);
  if (param_1 == 1) {
    if ((char)DAT_0004935c == '\x01') {
      bw_debug(stdout,"poll_enable: poll is already on!!!");
      return;
    }
  }
  else if (param_1 == 0) {
    if ((char)DAT_0004935c == '\0') {
      bw_debug(stdout,"poll_enable: poll is already off!!!");
      return;
    }
    bw_debug(stdout,"poll_timer_stop: timer_created %d",DAT_0004935c._1_1_);
    if (DAT_0004935c._1_1_ == '\x01') {
      local_20.it_interval.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_20.it_value.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_20.it_value.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_20.it_interval.tv_sec = 0;
      iVar1 = timer_settime(DAT_0004935c._4_4_,0,&local_20,(itimerspec *)0x0);
      if (iVar1 == -1) {
        bw_debug(stdout,"[STOP] Failed to set poll idle timeout");
      }
    }
    DAT_0004935c._0_1_ = 0;
    return;
  }
  DAT_0004935c._0_1_ = 1;
  return;
}



/* FUNCTION poll_timer_flush @ 000279c8 */

void poll_timer_flush(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  itimerspec local_68;
  sigval_t local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 local_4c;
  uint local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  
  bVar1 = (byte)DAT_0004935c;
  uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_48 = 0;
  local_58.sival_int = 0;
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  if ((byte)DAT_0004935c != 1) {
    return;
  }
  uVar3 = (uint)DAT_0004935c._1_1_;
  uStack_44 = uStack_54;
  uStack_3c = uStack_54;
  uStack_34 = uStack_54;
  uStack_2c = uStack_54;
  uStack_24 = uStack_54;
  uStack_1c = uStack_54;
  if (uVar3 == 0) {
    local_50 = 2;
    local_58.sival_int = (int)&DAT_0004935c + 4;
    local_4c = poll_idle_timeout;
    local_48 = uVar3;
    iVar2 = timer_create(1,(sigevent *)&local_58,(timer_t *)((int)&DAT_0004935c + 4));
    if (iVar2 == 0) {
      DAT_0004935c._1_1_ = bVar1;
      goto LAB_00027a24;
    }
    bw_debug(stdout,"[Flush] Failed to timer create");
    uVar3 = (uint)DAT_0004935c._1_1_;
  }
  if (uVar3 != 1) {
    return;
  }
LAB_00027a24:
  local_68.it_interval.tv_sec = 0;
  local_68.it_interval.tv_nsec = 0;
  local_68.it_value.tv_sec = DAT_00049364 / 1000;
  local_68.it_value.tv_nsec = (DAT_00049364 % 1000) * 1000000;
  iVar2 = timer_settime(DAT_0004935c._4_4_,0,&local_68,(itimerspec *)0x0);
  if (iVar2 == -1) {
    bw_debug(stdout,"[Flush] Failed to set poll idle timeout");
  }
  return;
}



/* FUNCTION FUN_00027bfc @ 00027bfc */

undefined4 FUN_00027bfc(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  sockaddr local_28;
  undefined4 local_18;
  undefined4 local_14;
  undefined8 local_10;
  
  prctl(0xf,"rtk_btsnoop_net",0,0,0);
  DAT_00041d08 = socket(2,2,0x11);
  uVar1 = stdout;
  if (DAT_00041d08 == -1) {
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    bw_debug(uVar1,"%s socket creation failed: %s","rtk_listen_fn_",pcVar4);
  }
  else {
    local_28.sa_family = 2;
    local_28.sa_data[0] = '\"';
    local_28.sa_data[1] = -0x58;
    local_28.sa_data[6] = '\0';
    local_28.sa_data[7] = '\0';
    local_28.sa_data[8] = '\0';
    local_28.sa_data[9] = '\0';
    local_28.sa_data[10] = '\0';
    local_28.sa_data[0xb] = '\0';
    local_28.sa_data[0xc] = '\0';
    local_28.sa_data[0xd] = '\0';
    local_28.sa_data[2] = -0x40;
    local_28.sa_data[3] = -0x58;
    local_28.sa_data[4] = '\n';
    local_28.sa_data[5] = -0x1e;
    local_10 = 0;
    local_18 = 0x205f0002;
    local_14 = 0x30aa8c0;
    iVar2 = bind(DAT_00041d08,&local_28,0x10);
    uVar1 = stdout;
    if (iVar2 != -1) {
      return 0;
    }
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    bw_debug(uVar1,"%s unable to bind listen socket: %s","rtk_listen_fn_",pcVar4);
  }
  if (DAT_00041d08 == -1) {
    return 0;
  }
  close(DAT_00041d08);
  DAT_00041d08 = 0xffffffff;
  return 0;
}



/* FUNCTION rtk_btsnoop_open @ 00027cec */

void rtk_btsnoop_open(void)

{
  longlong lVar1;
  undefined4 uVar2;
  tm *__tp;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  int param5;
  time_t local_70;
  char acStack_6c [20];
  timeval local_58 [8];
  
  pthread_mutex_init((pthread_mutex_t *)&DAT_00049370,(pthread_mutexattr_t *)0x0);
  if (DAT_00041d04 != -1) {
    bw_debug(stdout,"%s btsnoop log file is already open.","rtk_btsnoop_open");
    return;
  }
  if (rtk_btsnoop_save_log == '\0') {
    snprintf((char *)local_58,0x40,"%s.last",rtk_btsnoop_path);
    iVar3 = rename(rtk_btsnoop_path,(char *)local_58);
    if (iVar3 == 0) {
      piVar4 = __errno_location();
      uVar2 = stdout;
      if (*piVar4 != 2) {
        pcVar5 = strerror(*piVar4);
        bw_debug(uVar2,"%s unable to rename \'%s\' to \'%s\': %s","rtk_btsnoop_open",
                 rtk_btsnoop_path,local_58,pcVar5);
      }
    }
  }
  else {
    local_70 = time((time_t *)0x0);
    __tp = localtime(&local_70);
    if (__tp == (tm *)0x0) {
      snprintf((char *)local_58,0x40,"%s.last",rtk_btsnoop_path);
    }
    else {
      strftime(acStack_6c,0x14,"%Y-%m-%d-%H-%M-%S",__tp);
      gettimeofday(local_58,(__timezone_ptr_t)0x0);
      lVar1 = (longlong)local_58[0].tv_sec * 1000000 + (longlong)local_58[0].tv_usec;
      FUN_000289e0((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),1000000,0);
      snprintf((char *)local_58,0x40,"%s.%s:%dUS",rtk_btsnoop_path,acStack_6c,param5);
    }
    iVar3 = rename(rtk_btsnoop_path,(char *)local_58);
    if (iVar3 == 0) {
      piVar4 = __errno_location();
      uVar2 = stdout;
      if (*piVar4 != 2) {
        pcVar5 = strerror(*piVar4);
        bw_debug(uVar2,"%s unable to rename \'%s\' to \'%s\': %s","rtk_btsnoop_open",
                 rtk_btsnoop_path,local_58,pcVar5);
      }
    }
  }
  DAT_00041d04 = open(rtk_btsnoop_path,0x241,0x1b4);
  uVar2 = stdout;
  if (DAT_00041d04 == -1) {
    piVar4 = __errno_location();
    pcVar5 = strerror(*piVar4);
    bw_debug(uVar2,"%s unable to open \'%s\': %s","rtk_btsnoop_open",rtk_btsnoop_path,pcVar5);
    return;
  }
  write(DAT_00041d04,"btsnoop",0x10);
  return;
}



/* FUNCTION rtk_btsnoop_close @ 00027edc */

void rtk_btsnoop_close(void)

{
  pthread_mutex_destroy((pthread_mutex_t *)&DAT_00049370);
  if (DAT_00041d04 != -1) {
    close(DAT_00041d04);
  }
  DAT_00041d04 = 0xffffffff;
  return;
}



/* FUNCTION rtk_btsnoop_capture @ 00027f0c */

void rtk_btsnoop_capture(ushort *param_1,uint param_2)

{
  longlong lVar1;
  void *__buf;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  timeval local_28 [2];
  
  __buf = (void *)((int)param_1 + param_1[2] + 8);
  if (DAT_00041d04 == -1) {
    return;
  }
  uVar2 = *param_1 & 0xff00;
  if (uVar2 == 0x2000) {
    if (((rtkbt_h5logfilter << 0x1f < 0) && (*(char *)((int)param_1 + param_1[2] + 8) == -0x6c)) &&
       (*(char *)((int)__buf + 1) == -4)) {
      return;
    }
    param_2 = 1;
    local_3c = 1;
    goto LAB_00027aa8;
  }
  if (uVar2 < 0x2001) {
    if (uVar2 == 0x1100) {
LAB_00027f60:
      local_3c = 2;
      goto LAB_00027aa8;
    }
    if (uVar2 < 0x1101) {
      if (uVar2 != 0x1000) {
        return;
      }
      if (((*(char *)((int)__buf + 3) == -0x6c) && (*(char *)((int)__buf + 4) == -4)) &&
         ((*(char *)((int)__buf + 5) == '\0' && (rtkbt_h5logfilter << 0x1f < 0)))) {
        return;
      }
      param_2 = 0;
      local_3c = 4;
      goto LAB_00027aa8;
    }
    if (uVar2 != 0x1200) {
      if (uVar2 != 0x1700) {
        return;
      }
      goto LAB_00027f48;
    }
  }
  else if (uVar2 != 0x2200) {
    if (uVar2 == 0x2d00) {
LAB_00027f48:
      local_3c = 5;
      goto LAB_00027aa8;
    }
    if (uVar2 != 0x2100) {
      return;
    }
    goto LAB_00027f60;
  }
  local_3c = 3;
LAB_00027aa8:
  local_30 = 0;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00049370);
  switch(local_3c) {
  case 1:
    local_34 = 2;
    uVar5 = *(byte *)((int)__buf + 2) + 4;
    uVar6 = uVar5 * 0x1000000 | (uVar5 >> 8) << 0x10;
    break;
  case 2:
  case 5:
    uVar5 = *(ushort *)((int)__buf + 2) + 5;
    uVar6 = uVar5 * 0x1000000 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10) << 8;
    local_34 = param_2;
    break;
  case 3:
    uVar5 = *(byte *)((int)__buf + 2) + 4;
    uVar6 = uVar5 * 0x1000000 | (uVar5 >> 8) << 0x10;
    local_34 = param_2;
    break;
  case 4:
    local_34 = 3;
    uVar5 = *(byte *)((int)__buf + 1) + 3;
    uVar6 = uVar5 * 0x1000000 | (uVar5 >> 8) << 0x10;
    break;
  default:
    uVar6 = 0;
    uVar5 = 0;
  }
  gettimeofday(local_28,(__timezone_ptr_t)0x0);
  lVar1 = (longlong)local_28[0].tv_sec * 1000000 +
          CONCAT44((local_28[0].tv_usec >> 0x1f) + (uint)(0xf0d07fff < (uint)local_28[0].tv_usec) +
                   0xdcddb3,local_28[0].tv_usec + 0xf2f8000);
  uVar3 = (uint)lVar1;
  uVar4 = (uint)((ulonglong)lVar1 >> 0x20);
  local_34 = local_34 << 0x18 | (local_34 >> 8 & 0xff) << 0x10 | (local_34 >> 0x10 & 0xff) << 8 |
             local_34 >> 0x18;
  local_28[0].tv_sec =
       uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18;
  local_30 = local_30 << 0x18 | (local_30 >> 8 & 0xff) << 0x10 | (local_30 >> 0x10 & 0xff) << 8 |
             local_30 >> 0x18;
  local_2c = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
             uVar4 >> 0x18;
  local_38 = uVar6;
  if (DAT_00041d04 != -1) {
    write(DAT_00041d04,&local_38,4);
    if (((DAT_00041d04 != -1) && (write(DAT_00041d04,&local_38,4), DAT_00041d04 != -1)) &&
       ((write(DAT_00041d04,&local_34,4), DAT_00041d04 != -1 &&
        (((write(DAT_00041d04,&local_30,4), DAT_00041d04 != -1 &&
          (write(DAT_00041d04,&local_2c,4), DAT_00041d04 != -1)) &&
         (write(DAT_00041d04,local_28,4), DAT_00041d04 != -1)))))) {
      write(DAT_00041d04,&local_3c,1);
      if (DAT_00041d04 != -1) {
        write(DAT_00041d04,__buf,uVar5 - 1);
      }
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00049370);
  return;
}



/* FUNCTION rtk_btsnoop_net_open @ 00027fc8 */

void rtk_btsnoop_net_open(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  
  iVar2 = pthread_create(&DAT_00049388,(pthread_attr_t *)0x0,FUN_00027bfc + 1,(void *)0x0);
  uVar1 = stdout;
  DAT_0004938c = iVar2 == 0;
  if ((bool)DAT_0004938c) {
    pcVar4 = "initialized";
  }
  else {
    piVar3 = __errno_location();
    strerror(*piVar3);
    pcVar4 = "%s pthread_create failed: %s";
  }
  bw_debug(uVar1,pcVar4);
  return;
}



/* FUNCTION rtk_btsnoop_net_close @ 00028040 */

void rtk_btsnoop_net_close(void)

{
  int iVar1;
  undefined4 in_r3;
  
  if (DAT_0004938c == '\0') {
    return;
  }
  shutdown(DAT_00041d08,2);
  iVar1 = pthread_join(DAT_00049388,(void **)0x0);
  if (iVar1 < 0) {
    bw_debug(stdout,"userial_socket_open thread_socket_id pthread_join() FAILED result:%d",iVar1,
             &stdout,in_r3);
  }
  DAT_0004938c = 0;
  return;
}



/* FUNCTION rtk_btsnoop_net_write @ 0002809c */

void rtk_btsnoop_net_write(int param_1,char *param_2,int param_3)

{
  int *piVar1;
  ssize_t sVar2;
  tm *ptVar3;
  size_t __n;
  time_t tStack_106c;
  longlong local_1068;
  timeval tStack_1060;
  sockaddr sStack_1058;
  undefined4 local_1048;
  short local_1044;
  char local_1042;
  undefined1 local_1041;
  undefined4 local_1040;
  undefined2 local_103c;
  undefined2 local_103a;
  undefined4 local_1038;
  undefined1 local_1034;
  undefined1 local_1033;
  undefined1 auStack_1032 [4110];
  
  if (DAT_00041d08 != -1) {
    switch(param_1) {
    case 1:
      if (((rtkbt_h5logfilter << 0x1f < 0) && (*param_2 == -0x6c)) && (param_2[1] == -4)) {
        return;
      }
    case 3:
      __n = (byte)param_2[2] + 3;
      break;
    case 2:
      __n = *(ushort *)(param_2 + 2) + 4;
      break;
    case 4:
      if ((((param_2[3] == -0x6c) && (param_2[4] == -4)) && (param_2[5] == '\0')) &&
         (rtkbt_h5logfilter << 0x1f < 0)) {
        return;
      }
      __n = (byte)param_2[1] + 2;
      break;
    default:
      __n = 0;
    }
    local_1048 = 0;
    memset(&local_1044,0,0x101a);
    time(&tStack_106c);
    ptVar3 = localtime(&tStack_106c);
    if (ptVar3 == (tm *)0x0) {
      bw_debug(stdout,"%s localtime return NULL","rtk_btsnoop_net_write");
      return;
    }
    gettimeofday(&tStack_1060,(__timezone_ptr_t)0x0);
    local_1068 = (longlong)(ptVar3->tm_sec + ptVar3->tm_hour * 0xe10 + ptVar3->tm_min * 0x3c) *
                 1000000000 +
                 ((longlong)(int)((ulonglong)((longlong)tStack_1060.tv_usec * 1000) >> 0x20) << 0x20
                 | (longlong)tStack_1060.tv_usec * 1000 & 0xffffffffU);
    local_1042 = (char)ptVar3->tm_mon + '\x01';
    local_1044 = (short)ptVar3->tm_year + 0x76c;
    local_1048 = 0x2010002;
    local_1038 = 0x814b371b;
    local_1041 = 2;
    local_1040 = (undefined4)local_1068;
    local_103c = (undefined2)((ulonglong)local_1068 >> 0x20);
    local_103a = 0x80;
    switch(param_1 + -1) {
    case 0:
      local_1034 = 1;
      break;
    case 1:
      if (param_3 == 0) {
        local_1034 = 2;
      }
      else {
        local_1034 = 0x82;
      }
      break;
    case 2:
      if (param_3 == 0) {
        local_1034 = 3;
      }
      else {
        local_1034 = 0x83;
      }
      break;
    case 3:
      local_1034 = 0x84;
      break;
    default:
      local_1034 = 0;
    }
    local_1033 = 0x82;
    memcpy(auStack_1032,param_2,__n);
    builtin_strncpy(sStack_1058.sa_data,"_ (\n\x03",7);
    sStack_1058.sa_data[7] = '\0';
    sStack_1058.sa_data[8] = '\0';
    sStack_1058.sa_data[9] = '\0';
    sStack_1058.sa_data[10] = '\0';
    sStack_1058.sa_data[0xb] = '\0';
    sStack_1058.sa_data[0xc] = '\0';
    sStack_1058.sa_data[0xd] = '\0';
    sStack_1058.sa_family = 2;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00049390);
    do {
      sVar2 = sendto(DAT_00041d08,&local_1048,__n + 0x16,0,&sStack_1058,0x10);
      if (sVar2 != -1) break;
      piVar1 = __errno_location();
    } while (*piVar1 == 4);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00049390);
  }
  return;
}



/* FUNCTION hci_open_firmware_log_file_rtk @ 000282d0 */

int hci_open_firmware_log_file_rtk(int param_1)

{
  undefined4 uVar1;
  __mode_t __mask;
  int iVar2;
  tm *__tp;
  int *piVar3;
  char *pcVar4;
  time_t local_64;
  char local_60 [4];
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_60[0] = '\0';
  local_60[1] = '\0';
  local_60[2] = '\0';
  local_60[3] = '\0';
  local_50 = 0;
  local_48 = 0;
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  uStack_4c = uStack_5c;
  uStack_44 = uStack_5c;
  uStack_3c = uStack_5c;
  uStack_34 = uStack_5c;
  uStack_2c = uStack_5c;
  uStack_24 = uStack_5c;
  if (param_1 == 0) {
    bw_debug(stdout,"%s this is first segment!!","hci_open_firmware_log_file_rtk");
    local_64 = time((time_t *)0x0);
    __tp = localtime(&local_64);
    if (__tp == (tm *)0x0) {
      return INVALID_FD;
    }
    strftime(&DAT_000493a8,0x14,"%Y-%m-%d-%H-%M-%S",__tp);
  }
  snprintf(local_60,0x40,"%s.%s_%d","/data/misc/bluedroid/firmware_log_rtk",&DAT_000493a8,param_1);
  bw_debug(stdout,"%s begin to open %s","hci_open_firmware_log_file_rtk",local_60);
  __mask = umask(0);
  iVar2 = open(local_60,0x241,0x1b4);
  umask(__mask);
  if (INVALID_FD == iVar2) {
    piVar3 = __errno_location();
    uVar1 = stdout;
    pcVar4 = strerror(*piVar3);
    bw_debug(uVar1,"%s unable to open \'%s\': %s","hci_open_firmware_log_file_rtk",
             "/data/misc/bluedroid/firmware_log_rtk",pcVar4);
    return iVar2;
  }
  return iVar2;
}



/* FUNCTION hci_log_firmware_debug_packet_rtk @ 00028404 */

void hci_log_firmware_debug_packet_rtk(int param_1,int param_2)

{
  tm *ptVar1;
  time_t local_30;
  timeval tStack_2c;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c;
  
  local_30 = time((time_t *)0x0);
  ptVar1 = localtime(&local_30);
  if (ptVar1 != (tm *)0x0) {
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    gettimeofday(&tStack_2c,(__timezone_ptr_t)0x0);
    local_1c = (undefined1)((uint)(tStack_2c.tv_usec / 1000) >> 8);
    local_20 = CONCAT13((char)(tStack_2c.tv_usec / 1000),
                        CONCAT12((char)ptVar1->tm_sec,
                                 CONCAT11((char)ptVar1->tm_min,(char)ptVar1->tm_hour)));
    local_24 = CONCAT22(CONCAT11((char)ptVar1->tm_mday,(char)ptVar1->tm_mon + '\x01'),
                        (short)ptVar1->tm_year);
    write(param_1,&local_24,9);
    write(param_1,(void *)(*(ushort *)(param_2 + 4) + 0xc + param_2),
          (uint)(ushort)(*(byte *)(param_2 + 9) - 2));
  }
  return;
}



/* FUNCTION hci_close_firmware_log_file @ 0002849c */

void hci_close_firmware_log_file(int param_1)

{
  if (INVALID_FD == param_1) {
    return;
  }
  close(param_1);
  return;
}



/* FUNCTION FUN_000284b8 @ 000284b8 */

ulonglong FUN_000284b8(uint param_1,uint param_2)

{
  uint uVar1;
  ulonglong uVar2;
  
  if (param_2 - 1 == 0) {
    return CONCAT44(param_2,param_1);
  }
  if (param_2 == 0) {
    uVar1 = raise(8);
    return (ulonglong)uVar1;
  }
  if (param_1 <= param_2) {
    return CONCAT44(param_2,(uint)(param_1 == param_2));
  }
  if ((param_2 & param_2 - 1) == 0) {
    return CONCAT44(param_2,param_1 >> (0x1fU - LZCOUNT(param_2) & 0xff));
  }
                    /* WARNING: Could not recover jumptable at 0x000284e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(code *)(&UNK_000284f0 + (0x1f - (LZCOUNT(param_2) - LZCOUNT(param_1))) * 0x10))
                    (param_1,param_2,0);
  return uVar2;
}



/* FUNCTION FUN_00028730 @ 00028730 */

ulonglong FUN_00028730(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  
  if (param_2 == 0) {
    uVar2 = raise(8);
    return (ulonglong)uVar2;
  }
  uVar3 = param_1 ^ param_2;
  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = -param_2;
  }
  if (uVar2 - 1 == 0) {
    if ((int)param_2 < 0) {
      param_1 = -param_1;
    }
    return CONCAT44(uVar2,param_1);
  }
  uVar1 = param_1;
  if ((int)param_1 < 0) {
    uVar1 = -param_1;
  }
  if (uVar2 < uVar1) {
    if ((uVar2 & uVar2 - 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x00028770. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (*(code *)(&UNK_00028778 + (0x1f - (LZCOUNT(uVar2) - LZCOUNT(uVar1))) * 0x10))(0);
      return uVar4;
    }
    uVar1 = uVar1 >> (0x1fU - LZCOUNT(uVar2) & 0xff);
    if ((int)uVar3 < 0) {
      uVar1 = -uVar1;
    }
    return CONCAT44(uVar2,uVar1);
  }
  if (uVar1 < uVar2) {
    param_1 = 0;
  }
  if (uVar1 == uVar2) {
    param_1 = (int)uVar3 >> 0x1f | 1;
  }
  return CONCAT44(uVar2,param_1);
}



/* FUNCTION FUN_000289e0 @ 000289e0 */

void FUN_000289e0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  if ((param_4 == 0) && (param_3 == 0)) {
    raise(8);
    return;
  }
  FUN_00028a1c();
  return;
}



/* FUNCTION FUN_00028a1c @ 00028a1c */

undefined8 FUN_00028a1c(uint param_1,uint param_2,uint param_3,uint param_4,uint *param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  
  bVar10 = param_4 <= param_2;
  if (param_2 == param_4) {
    bVar10 = param_3 <= param_1;
  }
  if (bVar10) {
    iVar3 = LZCOUNT(param_4);
    if (param_4 == 0) {
      iVar3 = LZCOUNT(param_3) + 0x20;
    }
    iVar6 = LZCOUNT(param_2);
    if (param_2 == 0) {
      iVar6 = LZCOUNT(param_1) + 0x20;
    }
    uVar4 = iVar3 - iVar6;
    uVar9 = param_4 << (uVar4 & 0xff) | param_3 << (uVar4 - 0x20 & 0xff) |
            param_3 >> (0x20 - uVar4 & 0xff);
    param_3 = param_3 << (uVar4 & 0xff);
    bVar10 = uVar9 <= param_2;
    if (param_2 == uVar9) {
      bVar10 = param_3 <= param_1;
    }
    if (bVar10) {
      bVar10 = param_1 < param_3;
      param_1 = param_1 - param_3;
      param_2 = (param_2 - uVar9) - (uint)bVar10;
      uVar2 = 0 << (uVar4 & 0xff) | 1 << (uVar4 - 0x20 & 0xff) | 1U >> (0x20 - uVar4 & 0xff);
      uVar1 = 1 << (uVar4 & 0xff);
    }
    else {
      uVar1 = 0;
      uVar2 = 0;
    }
    if (uVar4 != 0) {
      uVar8 = param_3 >> 1 | uVar9 << 0x1f;
      uVar9 = uVar9 >> 1;
      uVar5 = uVar4;
      do {
        while( true ) {
          bVar10 = uVar9 <= param_2;
          if (param_2 == uVar9) {
            bVar10 = uVar8 <= param_1;
          }
          if (bVar10) break;
          bVar10 = CARRY4(param_1,param_1);
          param_1 = param_1 * 2;
          param_2 = param_2 * 2 + (uint)bVar10;
          uVar5 = uVar5 - 1;
          if (uVar5 == 0) goto LAB_00028ac8;
        }
        bVar10 = param_1 < uVar8;
        uVar7 = param_1 - uVar8;
        param_1 = uVar7 * 2 + 1;
        param_2 = ((param_2 - uVar9) - (uint)bVar10) * 2 + (uint)CARRY4(uVar7,uVar7) +
                  (uint)(0xfffffffe < uVar7 * 2);
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
LAB_00028ac8:
      bVar10 = CARRY4(uVar1,param_1);
      uVar9 = uVar1 + param_1;
      uVar1 = param_2 << (0x20 - uVar4 & 0xff);
      uVar5 = param_2 >> (uVar4 - 0x20 & 0xff);
      iVar3 = uVar2 + param_2;
      param_2 = param_2 >> (uVar4 & 0xff);
      param_1 = param_1 >> (uVar4 & 0xff) | uVar1 | uVar5;
      uVar2 = param_1 << (uVar4 & 0xff);
      uVar1 = uVar9 - uVar2;
      uVar2 = ((iVar3 + (uint)bVar10) -
              (param_2 << (uVar4 & 0xff) | param_1 << (uVar4 - 0x20 & 0xff) |
              param_1 >> (0x20 - uVar4 & 0xff))) - (uint)(uVar9 < uVar2);
    }
  }
  else {
    uVar1 = 0;
    uVar2 = 0;
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = param_1;
    param_5[1] = param_2;
  }
  return CONCAT44(uVar2,uVar1);
}



/* FUNCTION _DT_FINI @ 00028b30 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION pthread_mutex_unlock @ 0004a000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION eventfd_read @ 0004a004 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int eventfd_read(int __fd,eventfd_t *__value)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION calloc @ 0004a008 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strstr @ 0004a00c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strstr(char *__haystack,char *__needle)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION timer_create @ 0004a010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int timer_create(clockid_t __clock_id,sigevent *__evp,timer_t *__timerid)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION raise @ 0004a014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION epoll_create @ 0004a018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int epoll_create(int __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION cfmakeraw @ 0004a01c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void cfmakeraw(termios *__termios_p)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sem_wait @ 0004a020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_wait(sem_t *__sem)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 0004a024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 0004a028 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtol @ 0004a02c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sem_post @ 0004a030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_post(sem_t *__sem)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 0004a034 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION setsockopt @ 0004a038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t __optlen)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printf @ 0004a03c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fopen @ 0004a040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_attr_destroy @ 0004a044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_destroy(pthread_attr_t *__attr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION read @ 0004a048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION tcflush @ 0004a04c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int tcflush(int __fd,int __queue_selector)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_destroy @ 0004a050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_destroy(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION free @ 0004a054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fgets @ 0004a058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_lock @ 0004a05c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nanosleep @ 0004a060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int nanosleep(timespec *__requested_time,timespec *__remaining)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 0004a064 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_init @ 0004a068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_init(pthread_mutex_t *__mutex,pthread_mutexattr_t *__mutexattr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_attr_getschedpolicy @ 0004a06c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_getschedpolicy(pthread_attr_t *__attr,int *__policy)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION time @ 0004a070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t time(time_t *__timer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcmp @ 0004a074 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION stpcpy @ 0004a078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * stpcpy(char *__dest,char *__src)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_attr_getschedparam @ 0004a07c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_getschedparam(pthread_attr_t *__attr,sched_param *__param)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION recvfrom @ 0004a080 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recvfrom(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t *__addr_len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_cond_init @ 0004a084 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_init(pthread_cond_t *__cond,pthread_condattr_t *__cond_attr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION socketpair @ 0004a088 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socketpair(int __domain,int __type,int __protocol,int *__fds)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_cond_destroy @ 0004a08c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_destroy(pthread_cond_t *__cond)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __xstat @ 0004a090 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __xstat(int __ver,char *__filename,stat *__stat_buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION poll @ 0004a094 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int poll(pollfd *__fds,nfds_t __nfds,int __timeout)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION accept @ 0004a098 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int accept(int __fd,sockaddr *__addr,socklen_t *__addr_len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION cfsetospeed @ 0004a09c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int cfsetospeed(termios *__termios_p,speed_t __speed)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sigaction @ 0004a0a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigaction(int __sig,sigaction *__act,sigaction *__oact)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ioctl @ 0004a0a4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usleep @ 0004a0a8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int usleep(__useconds_t __useconds)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_attr_setschedparam @ 0004a0ac */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_setschedparam(pthread_attr_t *__attr,sched_param *__param)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION tcsetattr @ 0004a0b0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int tcsetattr(int __fd,int __optional_actions,termios *__termios_p)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcpy @ 0004a0b4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION gettimeofday @ 0004a0b8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_create @ 0004a0bc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION opendir @ 0004a0c0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DIR * opendir(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION timer_delete @ 0004a0c4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int timer_delete(timer_t __timerid)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION puts @ 0004a0c8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION malloc @ 0004a0cc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strerror @ 0004a0d0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strftime @ 0004a0d4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strftime(char *__s,size_t __maxsize,char *__format,tm *__tp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_attr_setschedpolicy @ 0004a0d8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_setschedpolicy(pthread_attr_t *__attr,int __policy)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION epoll_ctl @ 0004a0dc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int epoll_ctl(int __epfd,int __op,int __fd,epoll_event *__event)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION localtime @ 0004a0e0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * localtime(time_t *__timer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strsep @ 0004a0e4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strsep(char **__stringp,char *__delim)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 0004a0e8 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION open @ 0004a0ec */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION rename @ 0004a0f0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int rename(char *__old,char *__new)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __ctype_b_loc @ 0004a0f4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort ** __ctype_b_loc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_attr_setinheritsched @ 0004a0f8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_setinheritsched(pthread_attr_t *__attr,int __inherit)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtoul @ 0004a0fc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strlen @ 0004a100 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_current_sigrtmax @ 0004a104 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __libc_current_sigrtmax(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strchr @ 0004a108 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION eventfd_write @ 0004a10c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int eventfd_write(int __fd,eventfd_t __value)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fprintf @ 0004a110 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION cfsetispeed @ 0004a114 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int cfsetispeed(termios *__termios_p,speed_t __speed)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_attr_init @ 0004a118 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_init(pthread_attr_t *__attr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __errno_location @ 0004a11c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION snprintf @ 0004a120 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION bind @ 0004a124 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int bind(int __fd,sockaddr *__addr,socklen_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sem_init @ 0004a128 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_init(sem_t *__sem,int __pshared,uint __value)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 0004a12c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strncpy @ 0004a130 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION prctl @ 0004a134 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int prctl(int __option,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION write @ 0004a138 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION asprintf @ 0004a13c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int asprintf(char **__ptr,char *__fmt,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_kill @ 0004a140 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_kill(pthread_t __threadid,int __signo)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fclose @ 0004a148 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_exit @ 0004a14c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void pthread_exit(void *__retval)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sendto @ 0004a150 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t sendto(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t __addr_len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION timer_settime @ 0004a154 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int timer_settime(timer_t __timerid,int __flags,itimerspec *__value,itimerspec *__ovalue)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION shutdown @ 0004a158 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int shutdown(int __fd,int __how)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION epoll_wait @ 0004a15c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int epoll_wait(int __epfd,epoll_event *__events,int __maxevents,int __timeout)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sigemptyset @ 0004a160 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigemptyset(sigset_t *__set)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION readdir @ 0004a164 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

dirent * readdir(DIR *__dirp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION listen @ 0004a168 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int listen(int __fd,int __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_join @ 0004a16c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_join(pthread_t __th,void **__thread_return)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION vsnprintf @ 0004a170 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_cond_wait @ 0004a174 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_wait(pthread_cond_t *__cond,pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION socket @ 0004a178 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket(int __domain,int __type,int __protocol)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION eventfd @ 0004a17c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int eventfd(int __count,int __flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 0004a180 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_current_sigrtmin @ 0004a184 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __libc_current_sigrtmin(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION umask @ 0004a188 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__mode_t umask(__mode_t __mask)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sem_destroy @ 0004a18c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_destroy(sem_t *__sem)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_attr_setdetachstate @ 0004a190 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_setdetachstate(pthread_attr_t *__attr,int __detachstate)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strncmp @ 0004a194 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_cond_signal @ 0004a198 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_signal(pthread_cond_t *__cond)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION recv @ 0004a19c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recv(int __fd,void *__buf,size_t __n,int __flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION close @ 0004a1a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION send @ 0004a1a4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t send(int __fd,void *__buf,size_t __n,int __flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION closedir @ 0004a1a8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int closedir(DIR *__dirp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION tcgetattr @ 0004a1ac */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int tcgetattr(int __fd,termios *__termios_p)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


