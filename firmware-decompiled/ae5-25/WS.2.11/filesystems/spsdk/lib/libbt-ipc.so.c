/* Ghidra decompilation; not original vendor source. */
/* Program: libbt-ipc.so | Language: ARM:LE:32:v8 */

/* FUNCTION _init @ 00015888 */

int _init(EVP_PKEY_CTX *ctx)

{
  int iVar1;
  
  iVar1 = FUN_00016084();
  return iVar1;
}



/* FUNCTION open @ 000158a8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = open(__file,__oflag);
  return iVar1;
}



/* FUNCTION strerror @ 000158b4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
  char *pcVar1;
  
  pcVar1 = strerror(__errnum);
  return pcVar1;
}



/* FUNCTION get_time @ 000158c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void get_time(void)

{
  get_time();
  return;
}



/* FUNCTION gatt_command_callback_serviceind @ 000158cc */

void gatt_command_callback_serviceind(char *param_1)

{
  gatt_command_callback_serviceind(param_1);
  return;
}



/* FUNCTION connect @ 000158d8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int connect(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;
  
  iVar1 = connect(__fd,__addr,__len);
  return iVar1;
}



/* FUNCTION get_discover_info_by_addr @ 000158e4 */

void get_discover_info_by_addr(BTAddr_ *param_1)

{
  get_discover_info_by_addr(param_1);
  return;
}



/* FUNCTION clear_uuid_to_uuidlist_by_addr @ 000158f0 */

void clear_uuid_to_uuidlist_by_addr(BTAddr_ *param_1)

{
  clear_uuid_to_uuidlist_by_addr(param_1);
  return;
}



/* FUNCTION opendir @ 000158fc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DIR * opendir(char *__name)

{
  DIR *pDVar1;
  
  pDVar1 = opendir(__name);
  return pDVar1;
}



/* FUNCTION memcmp @ 00015908 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = memcmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION cmd_write @ 00015914 */

void cmd_write(BTAddr_ *param_1,char *param_2,char *param_3)

{
  cmd_write(param_1,param_2,param_3);
  return;
}



/* FUNCTION bt_serial_open @ 00015920 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void bt_serial_open(void)

{
  bt_serial_open();
  return;
}



/* FUNCTION clear_dev_uuid_list @ 0001592c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void clear_dev_uuid_list(void)

{
  clear_dev_uuid_list();
  return;
}



/* FUNCTION __xstat @ 00015938 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __xstat(int __ver,char *__filename,stat *__stat_buf)

{
  int iVar1;
  
  iVar1 = __xstat(__ver,__filename,__stat_buf);
  return iVar1;
}



/* FUNCTION spp_socket_open @ 00015944 */

void spp_socket_open(void)

{
  spp_socket_open();
  return;
}



/* FUNCTION sendAdvdata @ 00015950 */

void sendAdvdata(int param_1,char *param_2,int param_3,char *param_4,int param_5)

{
  sendAdvdata(param_1,param_2,param_3,param_4,param_5);
  return;
}



/* FUNCTION clock_gettime @ 0001595c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int clock_gettime(clockid_t __clock_id,timespec *__tp)

{
  int iVar1;
  
  iVar1 = clock_gettime(__clock_id,__tp);
  return iVar1;
}



/* FUNCTION str_to_int @ 00015978 */

void str_to_int(char *param_1,int param_2)

{
  str_to_int(param_1,param_2);
  return;
}



/* FUNCTION little_endian_read_16 @ 00015984 */

void little_endian_read_16(uchar *param_1,int param_2)

{
  little_endian_read_16(param_1,param_2);
  return;
}



/* FUNCTION str_to_BTAddr_t @ 0001599c */

void str_to_BTAddr_t(char *param_1,BTAddr_ *param_2)

{
  str_to_BTAddr_t(param_1,param_2);
  return;
}



/* FUNCTION ad_iterator_get_data_len @ 000159a8 */

void ad_iterator_get_data_len(ad_context *param_1)

{
  ad_iterator_get_data_len(param_1);
  return;
}



/* FUNCTION little_endian_read_32 @ 000159b4 */

void little_endian_read_32(uchar *param_1,int param_2)

{
  little_endian_read_32(param_1,param_2);
  return;
}



/* FUNCTION strncpy @ 000159c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
  char *pcVar1;
  
  pcVar1 = strncpy(__dest,__src,__n);
  return pcVar1;
}



/* FUNCTION fclose @ 000159cc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fclose(__stream);
  return iVar1;
}



/* FUNCTION fgets @ 000159d8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
  char *pcVar1;
  
  pcVar1 = fgets(__s,__n,__stream);
  return pcVar1;
}



/* FUNCTION system @ 000159f4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int system(char *__command)

{
  int iVar1;
  
  iVar1 = system(__command);
  return iVar1;
}



/* FUNCTION strchr @ 00015a00 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = strchr(__s,__c);
  return pcVar1;
}



/* FUNCTION black_list_clear_by_addr @ 00015a0c */

void black_list_clear_by_addr(BTAddr_ *param_1)

{
  black_list_clear_by_addr(param_1);
  return;
}



/* FUNCTION BTAddr_t_to_str @ 00015a18 */

void BTAddr_t_to_str(BTAddr_ *param_1,char *param_2)

{
  BTAddr_t_to_str(param_1,param_2);
  return;
}



/* FUNCTION get_log_level @ 00015a24 */

void get_log_level(void)

{
  get_log_level();
  return;
}



/* FUNCTION gatt_command_callback_disconnected @ 00015a30 */

void gatt_command_callback_disconnected(char *param_1)

{
  gatt_command_callback_disconnected(param_1);
  return;
}



/* FUNCTION fopen @ 00015a4c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
  FILE *pFVar1;
  
  pFVar1 = fopen(__filename,__modes);
  return pFVar1;
}



/* FUNCTION gatt_command_callback_dataind @ 00015a58 */

void gatt_command_callback_dataind(char *param_1)

{
  gatt_command_callback_dataind(param_1);
  return;
}



/* FUNCTION gatt_command_callback_ancs_dataind @ 00015a64 */

void gatt_command_callback_ancs_dataind(char *param_1)

{
  gatt_command_callback_ancs_dataind(param_1);
  return;
}



/* FUNCTION memset @ 00015a74 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}



/* FUNCTION gatt_command_callback_cmd @ 00015a80 */

void gatt_command_callback_cmd(char *param_1)

{
  gatt_command_callback_cmd(param_1);
  return;
}



/* FUNCTION pthread_cond_timedwait @ 00015a8c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_timedwait(pthread_cond_t *__cond,pthread_mutex_t *__mutex,timespec *__abstime)

{
  int iVar1;
  
  iVar1 = pthread_cond_timedwait(__cond,__mutex,__abstime);
  return iVar1;
}



/* FUNCTION sendAdvCmd @ 00015a98 */

void sendAdvCmd(int param_1,void *param_2)

{
  sendAdvCmd(param_1,param_2);
  return;
}



/* FUNCTION spb_print_hex @ 00015aa4 */

void spb_print_hex(char *param_1,uchar *param_2,int param_3)

{
  spb_print_hex(param_1,param_2,param_3);
  return;
}



/* FUNCTION gatt_command_callback_unregister_ancs @ 00015ab0 */

void gatt_command_callback_unregister_ancs(char *param_1)

{
  gatt_command_callback_unregister_ancs(param_1);
  return;
}



/* FUNCTION str_to_uuid @ 00015abc */

void str_to_uuid(uchar *param_1,char *param_2)

{
  str_to_uuid(param_1,param_2);
  return;
}



/* FUNCTION BTSrv_getRemoteDevice @ 00015ac8 */

void BTSrv_getRemoteDevice(void)

{
  BTSrv_getRemoteDevice();
  return;
}



/* FUNCTION update_uuid_into_uuidlist @ 00015ad4 */

void update_uuid_into_uuidlist(void)

{
  update_uuid_into_uuidlist();
  return;
}



/* FUNCTION black_list_add @ 00015ae0 */

void black_list_add(BTAddr_ *param_1,uint param_2,char param_3)

{
  black_list_add(param_1,param_2,param_3);
  return;
}



/* FUNCTION str_to_uuid_full @ 00015aec */

void str_to_uuid_full(uchar *param_1,char *param_2)

{
  str_to_uuid_full(param_1,param_2);
  return;
}



/* FUNCTION usleep @ 00015af8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int usleep(__useconds_t __useconds)

{
  int iVar1;
  
  iVar1 = usleep(__useconds);
  return iVar1;
}



/* FUNCTION cfmakeraw @ 00015b04 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void cfmakeraw(termios *__termios_p)

{
  cfmakeraw(__termios_p);
  return;
}



/* FUNCTION is_device_connected_by_addr @ 00015b10 */

void is_device_connected_by_addr(BTAddr_ *param_1)

{
  is_device_connected_by_addr(param_1);
  return;
}



/* FUNCTION update_discover_info_to_list @ 00015b1c */

void update_discover_info_to_list(BTDeviceInfo_ *param_1)

{
  update_discover_info_to_list(param_1);
  return;
}



/* FUNCTION gocsdk_esxit @ 00015b28 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void gocsdk_esxit(void)

{
  gocsdk_esxit();
  return;
}



/* FUNCTION free @ 00015b38 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION gatt_command_callback_register @ 00015b44 */

void gatt_command_callback_register(char *param_1)

{
  gatt_command_callback_register(param_1);
  return;
}



/* FUNCTION read @ 00015b50 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;
  
  sVar1 = read(__fd,__buf,__nbytes);
  return sVar1;
}



/* FUNCTION write @ 00015b60 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;
  
  sVar1 = write(__fd,__buf,__n);
  return sVar1;
}



/* FUNCTION set_Sco_status @ 00015b6c */

void set_Sco_status(BTAddr_ *param_1,uchar param_2)

{
  set_Sco_status(param_1,param_2);
  return;
}



/* FUNCTION access @ 00015b78 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int access(char *__name,int __type)

{
  int iVar1;
  
  iVar1 = access(__name,__type);
  return iVar1;
}



/* FUNCTION gettimeofday @ 00015b84 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
  int iVar1;
  
  iVar1 = gettimeofday(__tv,__tz);
  return iVar1;
}



/* FUNCTION __android_log_print @ 00015b94 */

void __android_log_print(void)

{
  __android_log_print();
  return;
}



/* FUNCTION tcgetattr @ 00015ba0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int tcgetattr(int __fd,termios *__termios_p)

{
  int iVar1;
  
  iVar1 = tcgetattr(__fd,__termios_p);
  return iVar1;
}



/* FUNCTION pthread_mutex_unlock @ 00015bc0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_unlock(__mutex);
  return iVar1;
}



/* FUNCTION gatt_command_searchresault_callback @ 00015bcc */

void gatt_command_searchresault_callback(char *param_1)

{
  gatt_command_searchresault_callback(param_1);
  return;
}



/* FUNCTION socket @ 00015bd8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket(int __domain,int __type,int __protocol)

{
  int iVar1;
  
  iVar1 = socket(__domain,__type,__protocol);
  return iVar1;
}



/* FUNCTION is_log_enable @ 00015be4 */

void is_log_enable(void)

{
  is_log_enable();
  return;
}



/* FUNCTION gatt_command_callback_connected_ancs @ 00015bf0 */

void gatt_command_callback_connected_ancs(char *param_1)

{
  gatt_command_callback_connected_ancs(param_1);
  return;
}



/* FUNCTION fflush @ 00015bfc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fflush(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fflush(__stream);
  return iVar1;
}



/* FUNCTION addr_is_zero @ 00015c08 */

void addr_is_zero(BTAddr_ *param_1)

{
  addr_is_zero(param_1);
  return;
}



/* FUNCTION uuid_to_str @ 00015c14 */

void uuid_to_str(uchar *param_1,char *param_2)

{
  uuid_to_str(param_1,param_2);
  return;
}



/* FUNCTION command_start @ 00015c20 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void command_start(void)

{
  command_start();
  return;
}



/* FUNCTION gatt_command_callback_remote_gatt_mtu @ 00015c2c */

void gatt_command_callback_remote_gatt_mtu(char *param_1)

{
  gatt_command_callback_remote_gatt_mtu(param_1);
  return;
}



/* FUNCTION getsubstringlen @ 00015c38 */

void getsubstringlen(void)

{
  getsubstringlen();
  return;
}



/* FUNCTION spp_socket_write @ 00015c44 */

void spp_socket_write(BTAddr_ *param_1,uint param_2,void *param_3,int param_4)

{
  spp_socket_write(param_1,param_2,param_3,param_4);
  return;
}



/* FUNCTION pthread_mutex_lock @ 00015c50 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock(__mutex);
  return iVar1;
}



/* FUNCTION strlen @ 00015c5c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = strlen(__s);
  return sVar1;
}



/* FUNCTION sscanf @ 00015c68 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sscanf(char *__s,char *__format,...)

{
  int iVar1;
  
  iVar1 = sscanf(__s,__format);
  return iVar1;
}



/* FUNCTION gatt_command_callback_connected @ 00015c74 */

void gatt_command_callback_connected(char *param_1)

{
  gatt_command_callback_connected(param_1);
  return;
}



/* FUNCTION pthread_create @ 00015c80 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
  int iVar1;
  
  iVar1 = pthread_create(__newthread,__attr,__start_routine,__arg);
  return iVar1;
}



/* FUNCTION memcpy @ 00015c8c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION ad_iterator_get_data_type @ 00015c98 */

void ad_iterator_get_data_type(ad_context *param_1)

{
  ad_iterator_get_data_type(param_1);
  return;
}



/* FUNCTION pthread_cond_signal @ 00015ca4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_signal(pthread_cond_t *__cond)

{
  int iVar1;
  
  iVar1 = pthread_cond_signal(__cond);
  return iVar1;
}



/* FUNCTION printf_filter @ 00015cc0 */

void printf_filter(char *param_1,bool param_2)

{
  printf_filter(param_1,param_2);
  return;
}



/* FUNCTION get_discover_info_by_index @ 00015ccc */

void get_discover_info_by_index(int param_1)

{
  get_discover_info_by_index(param_1);
  return;
}



/* FUNCTION strtol @ 00015cd8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
  long lVar1;
  
  lVar1 = strtol(__nptr,__endptr,__base);
  return lVar1;
}



/* FUNCTION strcpy @ 00015ce4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
  char *pcVar1;
  
  pcVar1 = strcpy(__dest,__src);
  return pcVar1;
}



/* FUNCTION is_snd_acl_disconnect_by_addr @ 00015cf0 */

void is_snd_acl_disconnect_by_addr(BTAddr_ *param_1)

{
  is_snd_acl_disconnect_by_addr(param_1);
  return;
}



/* FUNCTION read_uuid_from_uuidlist @ 00015cfc */

void read_uuid_from_uuidlist(BTAddr_ *param_1,BTSrvEirUuid_ *param_2)

{
  read_uuid_from_uuidlist(param_1,param_2);
  return;
}



/* FUNCTION gatt_command_callback_disconnected_ancs @ 00015d08 */

void gatt_command_callback_disconnected_ancs(char *param_1)

{
  gatt_command_callback_disconnected_ancs(param_1);
  return;
}



/* FUNCTION set_snd_acl_disconnect_by_addr @ 00015d14 */

void set_snd_acl_disconnect_by_addr(BTAddr_ *param_1,bool param_2)

{
  set_snd_acl_disconnect_by_addr(param_1,param_2);
  return;
}



/* FUNCTION ctime @ 00015d20 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * ctime(time_t *__timer)

{
  char *pcVar1;
  
  pcVar1 = ctime(__timer);
  return pcVar1;
}



/* FUNCTION raise @ 00015d2c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
  int iVar1;
  
  iVar1 = raise(__sig);
  return iVar1;
}



/* FUNCTION is_Sco_Connect_By_addr @ 00015d38 */

void is_Sco_Connect_By_addr(BTAddr_ *param_1)

{
  is_Sco_Connect_By_addr(param_1);
  return;
}



/* FUNCTION pthread_mutex_init @ 00015d44 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_init(pthread_mutex_t *__mutex,pthread_mutexattr_t *__mutexattr)

{
  int iVar1;
  
  iVar1 = pthread_mutex_init(__mutex,__mutexattr);
  return iVar1;
}



/* FUNCTION start_success @ 00015d50 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void start_success(void)

{
  start_success();
  return;
}



/* FUNCTION strstr @ 00015d5c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strstr(char *__haystack,char *__needle)

{
  char *pcVar1;
  
  pcVar1 = strstr(__haystack,__needle);
  return pcVar1;
}



/* FUNCTION select @ 00015d68 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int select(int __nfds,fd_set *__readfds,fd_set *__writefds,fd_set *__exceptfds,timeval *__timeout)

{
  int iVar1;
  
  iVar1 = select(__nfds,__readfds,__writefds,__exceptfds,__timeout);
  return iVar1;
}



/* FUNCTION close @ 00015d78 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = close(__fd);
  return iVar1;
}



/* FUNCTION is_Sco_COnnected @ 00015d84 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void is_Sco_COnnected(void)

{
  is_Sco_COnnected();
  return;
}



/* FUNCTION fwrite @ 00015d90 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  size_t sVar1;
  
  sVar1 = fwrite(__ptr,__size,__n,__s);
  return sVar1;
}



/* FUNCTION closedir @ 00015d9c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int closedir(DIR *__dirp)

{
  int iVar1;
  
  iVar1 = closedir(__dirp);
  return iVar1;
}



/* FUNCTION clear_pairlist @ 00015da8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void clear_pairlist(void)

{
  clear_pairlist();
  return;
}



/* FUNCTION time @ 00015db4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t time(time_t *__timer)

{
  time_t tVar1;
  
  tVar1 = time(__timer);
  return tVar1;
}



/* FUNCTION clear_discover_info_list @ 00015dc0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void clear_discover_info_list(void)

{
  clear_discover_info_list();
  return;
}



/* FUNCTION command_stop @ 00015dcc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void command_stop(void)

{
  command_stop();
  return;
}



/* FUNCTION malloc @ 00015dd8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION __stack_chk_fail @ 00015de4 */

void __stack_chk_fail(void)

{
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* FUNCTION cfsetospeed @ 00015df0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int cfsetospeed(termios *__termios_p,speed_t __speed)

{
  int iVar1;
  
  iVar1 = cfsetospeed(__termios_p,__speed);
  return iVar1;
}



/* FUNCTION start_initing @ 00015dfc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void start_initing(void)

{
  start_initing();
  return;
}



/* FUNCTION BleStartAdv @ 00015e08 */

void BleStartAdv(void)

{
  BleStartAdv();
  return;
}



/* FUNCTION start_with @ 00015e14 */

void start_with(char *param_1,char *param_2)

{
  start_with(param_1,param_2);
  return;
}



/* FUNCTION addr_equal @ 00015e20 */

void addr_equal(BTAddr_ *param_1,BTAddr_ *param_2)

{
  addr_equal(param_1,param_2);
  return;
}



/* FUNCTION get_file_size @ 00015e2c */

void get_file_size(char *param_1)

{
  get_file_size(param_1);
  return;
}



/* FUNCTION strtok @ 00015e38 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strtok(char *__s,char *__delim)

{
  char *pcVar1;
  
  pcVar1 = strtok(__s,__delim);
  return pcVar1;
}



/* FUNCTION sleep @ 00015e44 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint sleep(uint __seconds)

{
  uint uVar1;
  
  uVar1 = sleep(__seconds);
  return uVar1;
}



/* FUNCTION ad_iterator_has_more @ 00015e50 */

void ad_iterator_has_more(ad_context *param_1)

{
  ad_iterator_has_more(param_1);
  return;
}



/* FUNCTION create_start_gocsdk_sh @ 00015e60 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void create_start_gocsdk_sh(void)

{
  create_start_gocsdk_sh();
  return;
}



/* FUNCTION set_log_level @ 00015e6c */

void set_log_level(void)

{
  set_log_level();
  return;
}



/* FUNCTION gatt_command_callback_unregister @ 00015e78 */

void gatt_command_callback_unregister(char *param_1)

{
  gatt_command_callback_unregister(param_1);
  return;
}



/* FUNCTION print_uuid @ 00015e84 */

void print_uuid(void)

{
  print_uuid();
  return;
}



/* FUNCTION black_list_clear_all @ 00015e90 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void black_list_clear_all(void)

{
  black_list_clear_all();
  return;
}



/* FUNCTION tcsetattr @ 00015e9c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int tcsetattr(int __fd,int __optional_actions,termios *__termios_p)

{
  int iVar1;
  
  iVar1 = tcsetattr(__fd,__optional_actions,__termios_p);
  return iVar1;
}



/* FUNCTION prctl @ 00015eb8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int prctl(int __option,...)

{
  int iVar1;
  
  iVar1 = prctl(__option);
  return iVar1;
}



/* FUNCTION IsHaveSubMem @ 00015ec4 */

void IsHaveSubMem(char *param_1,int param_2,char *param_3,int param_4)

{
  IsHaveSubMem(param_1,param_2,param_3,param_4);
  return;
}



/* FUNCTION BTSrv_getDeviceUuid @ 00015ed0 */

void BTSrv_getDeviceUuid(void)

{
  BTSrv_getDeviceUuid();
  return;
}



/* FUNCTION fcntl @ 00015edc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fcntl(int __fd,int __cmd,...)

{
  int iVar1;
  
  iVar1 = fcntl(__fd,__cmd);
  return iVar1;
}



/* FUNCTION on_char @ 00015ee8 */

void on_char(char param_1)

{
  on_char(param_1);
  return;
}



/* FUNCTION printf_call_list @ 00015ef4 */

void printf_call_list(char *param_1,Goc_Device_Info *param_2)

{
  printf_call_list(param_1,param_2);
  return;
}



/* FUNCTION strtoq @ 00015f10 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

longlong strtoq(char *__nptr,char **__endptr,int __base)

{
  longlong lVar1;
  
  lVar1 = strtoq(__nptr,__endptr,__base);
  return lVar1;
}



/* FUNCTION snprintf @ 00015f1c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
  int iVar1;
  
  iVar1 = snprintf(__s,__maxlen,__format);
  return iVar1;
}



/* FUNCTION pthread_cond_init @ 00015f38 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_init(pthread_cond_t *__cond,pthread_condattr_t *__cond_attr)

{
  int iVar1;
  
  iVar1 = pthread_cond_init(__cond,__cond_attr);
  return iVar1;
}



/* FUNCTION ad_iterator_get_data @ 00015f44 */

void ad_iterator_get_data(ad_context *param_1)

{
  ad_iterator_get_data(param_1);
  return;
}



/* FUNCTION syscall @ 00015f50 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long syscall(long __sysno,...)

{
  long lVar1;
  
  lVar1 = syscall(__sysno);
  return lVar1;
}



/* FUNCTION spp_socket_stop @ 00015f5c */

void spp_socket_stop(int param_1)

{
  spp_socket_stop(param_1);
  return;
}



/* FUNCTION readdir @ 00015f68 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

dirent * readdir(DIR *__dirp)

{
  dirent *pdVar1;
  
  pdVar1 = readdir(__dirp);
  return pdVar1;
}



/* FUNCTION ble_add_service @ 00015f74 */

void ble_add_service(int param_1)

{
  ble_add_service(param_1);
  return;
}



/* FUNCTION is_disconnected_by_addr_and_profile @ 00015f80 */

void is_disconnected_by_addr_and_profile(BTAddr_ *param_1,uint param_2)

{
  is_disconnected_by_addr_and_profile(param_1,param_2);
  return;
}



/* FUNCTION strcmp @ 00015f8c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION sync_call_list_to_device_info @ 00015f98 */

void sync_call_list_to_device_info(Goc_Device_Info *param_1,Goc_Device_Info *param_2)

{
  sync_call_list_to_device_info(param_1,param_2);
  return;
}



/* FUNCTION cfsetispeed @ 00015fa4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int cfsetispeed(termios *__termios_p,speed_t __speed)

{
  int iVar1;
  
  iVar1 = cfsetispeed(__termios_p,__speed);
  return iVar1;
}



/* FUNCTION __errno_location @ 00015fb0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = __errno_location();
  return piVar1;
}



/* FUNCTION gatt_command_callback_register_ancs @ 00015fcc */

void gatt_command_callback_register_ancs(char *param_1)

{
  gatt_command_callback_register_ancs(param_1);
  return;
}



/* FUNCTION ad_iterator_next @ 00015fd8 */

void ad_iterator_next(ad_context *param_1)

{
  ad_iterator_next(param_1);
  return;
}



/* FUNCTION __cxa_finalize @ 00015fe4 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION BleInit @ 00015ff0 */

void BleInit(void)

{
  BleInit();
  return;
}



/* FUNCTION sprintf @ 00015ffc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
  int iVar1;
  
  iVar1 = sprintf(__s,__format);
  return iVar1;
}



/* FUNCTION pthread_join @ 00016008 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_join(pthread_t __th,void **__thread_return)

{
  int iVar1;
  
  iVar1 = pthread_join(__th,__thread_return);
  return iVar1;
}



/* FUNCTION ad_iterator_init @ 00016014 */

void ad_iterator_init(ad_context *param_1,uchar param_2,uchar *param_3)

{
  ad_iterator_init(param_1,param_2,param_3);
  return;
}



/* FUNCTION __soLoad @ 00016020 */

/* __soLoad() */

void processEntry __soLoad(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
    __android_log_print(6,"goc-ipc","::::start gocsdk build_info:%s %s\t\n","Jan  6 2026","15:18:41"
                       );
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* FUNCTION FUN_00016084 @ 00016084 */

/* WARNING: Removing unreachable block (ram,0x00016098) */

void FUN_00016084(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_000160a8 @ 000160a8 */

/* WARNING: Removing unreachable block (ram,0x000160bc) */
/* WARNING: Removing unreachable block (ram,0x000160c2) */

void FUN_000160a8(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 0001610c */

void _FINI_0(void)

{
  if (__bss_start__ == '\0') {
    __cxa_finalize(DAT_0003e450);
    FUN_000160a8();
    __bss_start__ = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 0001614c */

/* WARNING: Removing unreachable block (ram,0x000160f0) */
/* WARNING: Removing unreachable block (ram,0x000160f6) */

void _INIT_0(void)

{
  if (DAT_0003e00c != 0) {
    _Jv_RegisterClasses();
  }
  return;
}



/* FUNCTION is_log_enable @ 00016178 */

/* WARNING: Removing unreachable block (ram,0x0001619a) */

void is_log_enable(void)

{
  return;
}



/* FUNCTION print_uuid @ 000161a8 */

/* print_uuid(BTSrvEirUuid_) */

void print_uuid(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  int iVar2;
  byte *__dest;
  byte *pbVar3;
  byte local_52c [248];
  char local_434 [1024];
  int local_34;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  __dest = local_52c;
  local_10 = param_1;
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  memcpy(__dest,&local_10,0xf1);
  local_34 = __stack_chk_guard;
  memset(local_434,0,0x400);
  builtin_strncpy(local_434,"print_uuid",0xb);
  if (local_52c[0] != 0) {
    pbVar3 = __dest + local_52c[0];
    do {
      sVar1 = strlen(local_434);
      __dest = __dest + 1;
      sprintf(local_434 + sVar1,":%02x",(uint)*__dest);
    } while (__dest != pbVar3);
  }
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s",local_434);
  }
  if (local_34 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* FUNCTION IsHaveSubMem @ 00016278 */

/* WARNING: Removing unreachable block (ram,0x00016306) */
/* IsHaveSubMem(char const*, int, char const*, int) */

void IsHaveSubMem(char *param_1,int param_2,char *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  bool bVar8;
  
  if (param_3 != (char *)0x0 && param_1 != (char *)0x0) {
    iVar2 = param_2;
    if (0 < param_2) {
      iVar2 = param_4;
    }
    iVar5 = 0;
    if (param_4 <= param_2 && 0 < iVar2) {
      while (param_4 <= param_2 - iVar5) {
        pcVar3 = param_3 + -1;
        iVar2 = 0;
        pcVar4 = param_1 + iVar5;
        while( true ) {
          iVar6 = iVar5 + iVar2;
          bVar8 = SBORROW4(param_2,iVar6);
          iVar1 = param_2 - iVar6;
          bVar7 = param_2 == iVar6;
          if (iVar6 < param_2) {
            bVar8 = SBORROW4(param_4,iVar2);
            iVar1 = param_4 - iVar2;
            bVar7 = param_4 == iVar2;
          }
          if (bVar7 || iVar1 < 0 != bVar8) break;
          pcVar3 = pcVar3 + 1;
          if (*pcVar3 != *pcVar4) break;
          iVar2 = iVar2 + 1;
          pcVar4 = pcVar4 + 1;
          if (param_4 == iVar2) {
            return;
          }
        }
        iVar5 = iVar5 + 1;
        if (param_2 <= iVar5) {
          return;
        }
      }
    }
  }
  return;
}



/* FUNCTION is_device_connected_by_addr @ 00016314 */

/* is_device_connected_by_addr(BTAddr_*) */

void is_device_connected_by_addr(BTAddr_ *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *__s2;
  undefined1 *puVar5;
  int iVar6;
  
  iVar2 = __stack_chk_guard;
  iVar1 = bt_paired_devices_num;
  iVar6 = 0;
  __s2 = paired_devices;
  do {
    puVar5 = __s2;
    __s2 = puVar5 + 0x2c8;
    if ((iVar1 < 1) || (iVar1 < iVar6)) {
      uVar4 = 0;
      goto LAB_00016366;
    }
    iVar6 = iVar6 + 1;
    iVar3 = memcmp(param_1,__s2,6);
  } while ((iVar3 != 0) || ((*(uint *)(puVar5 + 0x2f8) & 0x1a3) == 0));
  uVar4 = 1;
LAB_00016366:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}



/* FUNCTION is_snd_acl_disconnect_by_addr @ 00016390 */

/* is_snd_acl_disconnect_by_addr(BTAddr_*) */

void is_snd_acl_disconnect_by_addr(BTAddr_ *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  undefined1 *__s2;
  int iVar5;
  
  iVar2 = __stack_chk_guard;
  iVar1 = bt_paired_devices_num;
  iVar5 = 0;
  __s2 = paired_devices;
  while ((__s2 = __s2 + 0x2c8, 0 < iVar1 && (iVar5 <= iVar1))) {
    iVar5 = iVar5 + 1;
    iVar4 = memcmp(param_1,__s2,6);
    if (iVar4 == 0) {
      uVar3 = paired_devices[iVar5 * 0x2c8 + 0x3d];
LAB_000163e6:
      if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(uVar3);
      }
      return;
    }
  }
  uVar3 = 0;
  goto LAB_000163e6;
}



/* FUNCTION set_snd_acl_disconnect_by_addr @ 0001640c */

/* set_snd_acl_disconnect_by_addr(BTAddr_*, bool) */

void set_snd_acl_disconnect_by_addr(BTAddr_ *param_1,bool param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *__s2;
  undefined1 *puVar4;
  int iVar5;
  
  iVar2 = __stack_chk_guard;
  iVar1 = bt_paired_devices_num;
  iVar5 = 0;
  __s2 = paired_devices;
  while ((puVar4 = __s2, __s2 = puVar4 + 0x2c8, 0 < iVar1 && (iVar5 <= iVar1))) {
    iVar5 = iVar5 + 1;
    iVar3 = memcmp(param_1,__s2,6);
    if (iVar3 == 0) {
      puVar4[0x305] = param_2;
    }
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* FUNCTION is_Sco_COnnected @ 00016480 */

/* WARNING: Removing unreachable block (ram,0x000164b6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* is_Sco_COnnected() */

void is_Sco_COnnected(void)

{
  return;
}



/* FUNCTION is_Sco_Connect_By_addr @ 000164cc */

/* is_Sco_Connect_By_addr(BTAddr_*) */

void is_Sco_Connect_By_addr(BTAddr_ *param_1)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  
  iVar1 = __stack_chk_guard;
  if (0 < bt_paired_devices_num) {
    iVar4 = 1;
    puVar5 = paired_devices;
    do {
      puVar5 = puVar5 + 0x2c8;
      iVar3 = addr_equal(param_1,(BTAddr_ *)puVar5);
      if (iVar3 != 0) {
        uVar2 = paired_devices[iVar4 * 0x2c8 + 0x3c];
        goto LAB_00016528;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 0x15 && iVar4 <= bt_paired_devices_num);
  }
  uVar2 = 0;
LAB_00016528:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}



/* FUNCTION set_Sco_status @ 0001655c */

/* set_Sco_status(BTAddr_*, unsigned char) */

void set_Sco_status(BTAddr_ *param_1,uchar param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  BTAddr_ *pBVar4;
  
  iVar1 = __stack_chk_guard;
  if (0 < bt_paired_devices_num) {
    iVar3 = 1;
    pBVar4 = (BTAddr_ *)paired_devices;
    do {
      iVar2 = addr_equal(param_1,pBVar4 + 0x2c8);
      if (iVar2 != 0) {
        pBVar4[0x304] = (BTAddr_)param_2;
      }
      iVar3 = iVar3 + 1;
      pBVar4 = pBVar4 + 0x2c8;
    } while (iVar3 < 0x15 && iVar3 <= bt_paired_devices_num);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* FUNCTION is_in_pairlist @ 000165e0 */

/* is_in_pairlist(BTAddr_*) */

void is_in_pairlist(BTAddr_ *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  
  iVar1 = __stack_chk_guard;
  if (0 < bt_paired_devices_num) {
    iVar3 = 1;
    puVar4 = paired_devices;
    do {
      puVar4 = puVar4 + 0x2c8;
      iVar2 = addr_equal(param_1,(BTAddr_ *)puVar4);
      if (iVar2 != 0) goto LAB_00016638;
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x15 && iVar3 <= bt_paired_devices_num);
  }
  iVar3 = -1;
LAB_00016638:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}



/* FUNCTION clear_pairlist @ 00016660 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* clear_pairlist() */

void clear_pairlist(void)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  
  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s","clear_pairlist");
  }
  bt_paired_devices_num = 0;
  puVar3 = paired_devices;
  memset(paired_devices,0,0x3a68);
  do {
    *(undefined4 *)puVar3 = 0;
    *(undefined4 *)((int)puVar3 + 4) = 0;
    *(undefined4 *)((int)puVar3 + 8) = 0;
    *(undefined4 *)((int)puVar3 + 0xc) = 0;
    *(undefined4 *)((int)puVar3 + 0x10) = 0;
    *(undefined4 *)((int)puVar3 + 0x14) = 0;
    *(undefined4 *)((int)puVar3 + 0x18) = 0;
    *(undefined4 *)((int)puVar3 + 0x1c) = 0;
    *(undefined4 *)((int)puVar3 + 0x20) = 0;
    *(undefined4 *)((int)puVar3 + 0x24) = 0;
    *(undefined4 *)((int)puVar3 + 0x28) = 0;
    *(undefined4 *)((int)puVar3 + 0x2c) = 0;
    *(undefined4 *)((int)puVar3 + 0x228) = 0xffffffff;
    *(undefined4 *)((int)puVar3 + 0x30) = 0;
    *(undefined4 *)((int)puVar3 + 0x48) = 0xffffffff;
    *(undefined4 *)((int)puVar3 + 0xe8) = 0xffffffff;
    *(undefined4 *)((int)puVar3 + 0x188) = 0xffffffff;
    puVar3 = (undefined1 *)((int)puVar3 + 0x2c8);
  } while ((undefined4 *)puVar3 != &bt_paired_devices_num);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* FUNCTION printf_call_list @ 00016734 */

/* WARNING: Removing unreachable block (ram,0x00016754) */
/* printf_call_list(char*, Goc_Device_Info*) */

void printf_call_list(char *param_1,Goc_Device_Info *param_2)

{
  return;
}



/* FUNCTION sync_call_list_to_device_info @ 00016760 */

/* sync_call_list_to_device_info(Goc_Device_Info*, Goc_Device_Info*) */

void sync_call_list_to_device_info(Goc_Device_Info *param_1,Goc_Device_Info *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  Goc_Device_Info *pGVar4;
  Goc_Device_Info *pGVar5;
  
  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s","sync_call_list_to_device_info");
  }
  pGVar4 = param_1 + 0x3a68;
  do {
    pGVar5 = param_2;
    do {
      iVar2 = addr_equal((BTAddr_ *)param_1,(BTAddr_ *)pGVar5);
      if ((iVar2 != 0) && (iVar2 = addr_is_zero((BTAddr_ *)param_1), iVar2 == 0)) {
        iVar2 = is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
          __android_log_print(4,"goc-ipc","found this device in list");
        }
        *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(pGVar5 + 0x34);
        *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(pGVar5 + 0x38);
        *(BTAddr_ *)(param_1 + 0x3c) = *(BTAddr_ *)(pGVar5 + 0x3c);
        uVar3 = *(undefined4 *)(pGVar5 + 0x40);
        *(BTAddr_ *)(param_1 + 0x3d) = *(BTAddr_ *)(pGVar5 + 0x3d);
        *(undefined4 *)(param_1 + 0x40) = uVar3;
        memcpy((BTAddr_ *)(param_1 + 0x48),(BTAddr_ *)(pGVar5 + 0x48),0x280);
        break;
      }
      pGVar5 = pGVar5 + 0x2c8;
    } while (pGVar5 != param_2 + 0x3a68);
    param_1 = param_1 + 0x2c8;
    if (param_1 == pGVar4) {
      if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  } while( true );
}



/* FUNCTION get_uuid_in_pairlist_by_addr @ 00016860 */

/* get_uuid_in_pairlist_by_addr(BTAddr_*) */

void get_uuid_in_pairlist_by_addr(BTAddr_ *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  
  iVar1 = __stack_chk_guard;
  if (0 < bt_discover_devices_num) {
    iVar4 = 0;
    puVar5 = paired_devices;
    do {
      iVar2 = addr_equal(param_1,(BTAddr_ *)puVar5);
      if (iVar2 != 0) {
        uVar3 = *(undefined4 *)(paired_devices + iVar4 * 0x2c8 + 0x24);
        goto LAB_000168ba;
      }
      iVar4 = iVar4 + 1;
      puVar5 = puVar5 + 0x2c8;
    } while (iVar4 < 0x15 && iVar4 < bt_discover_devices_num);
  }
  uVar3 = 0;
LAB_000168ba:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}



/* FUNCTION has_uuid_in_pairlist_by_addr @ 000168ec */

/* has_uuid_in_pairlist_by_addr(BTAddr_*, char*, int) */

void has_uuid_in_pairlist_by_addr(BTAddr_ *param_1,char *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  
  iVar1 = __stack_chk_guard;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0003e470);
  if (0 < bt_discover_devices_num) {
    iVar4 = 0;
    puVar5 = dev_uuid_info;
    do {
      iVar2 = addr_equal(param_1,(BTAddr_ *)puVar5);
      if (((iVar2 != 0) && ((byte)*(BTAddr_ *)(puVar5 + 6) != 0)) &&
         (iVar2 = IsHaveSubMem((char *)(puVar5 + 7),(uint)(byte)*(BTAddr_ *)(puVar5 + 6),param_2,
                               param_3), iVar2 != 0)) {
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003e470);
        uVar3 = 1;
        goto LAB_0001696a;
      }
      iVar4 = iVar4 + 1;
    } while ((iVar4 < bt_discover_devices_num) && (puVar5 = puVar5 + 0xf7, iVar4 != 100));
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003e470);
  uVar3 = 0;
LAB_0001696a:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}



/* FUNCTION clear_dev_uuid_list @ 0001699c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* clear_dev_uuid_list() */

void clear_dev_uuid_list(void)

{
  int iVar1;
  
  iVar1 = __stack_chk_guard;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0003e470);
  memset(dev_uuid_info,0,0x607c);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003e470);
  return;
}



/* FUNCTION update_uuid_into_uuidlist @ 000169f0 */

/* update_uuid_into_uuidlist(BtEirUuid_info) */

void update_uuid_into_uuidlist
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  uint local_220;
  uint local_21c;
  uint local_218;
  uint local_214;
  uint local_210;
  uint local_20c;
  BTAddr_ aBStack_138 [6];
  uint local_132;
  undefined4 local_12e;
  undefined4 local_12a;
  undefined4 local_126;
  undefined1 auStack_122 [230];
  int local_3c;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  local_10 = param_1;
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  memcpy(aBStack_138,&local_10,0xf7);
  uVar1 = local_132;
  local_3c = __stack_chk_guard;
  memcpy(&local_220,auStack_122,0xe1);
  print_uuid(uVar1,local_12e,local_12a,local_126);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0003e470);
  if (0 < (int)dev_uuid_cnt) {
    puVar5 = dev_uuid_info;
    iVar3 = 0;
    do {
      iVar2 = addr_equal(aBStack_138,(BTAddr_ *)puVar5);
      if (iVar2 != 0) {
        iVar2 = is_log_enable();
        if (iVar2 == 0) {
          iVar4 = iVar3 << 3;
          iVar6 = iVar3 << 8;
        }
        else {
          iVar2 = get_log_level();
          iVar4 = iVar3 * 8;
          iVar6 = iVar3 * 0x100;
          if (1 < iVar2) {
            local_21c = dev_uuid_cnt;
            local_220 = (uint)(byte)dev_uuid_info[iVar3 * 0xf7 + 6];
            __android_log_print(4,"goc-ipc","the same addr in dev list i:%d,len:%d,cnt:%d",iVar3);
          }
        }
        iVar3 = (iVar6 - iVar4) - iVar3;
        if ((uint)(byte)dev_uuid_info[iVar3 + 6] < (local_132 & 0xff)) {
          memcpy(dev_uuid_info + iVar3,aBStack_138,0xf7);
        }
        goto LAB_00016ab0;
      }
      iVar3 = iVar3 + 1;
      puVar5 = puVar5 + 0xf7;
    } while (iVar3 < (int)dev_uuid_cnt);
    if (99 < (int)dev_uuid_cnt) {
      iVar3 = is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,"goc-ipc","---->err dev uuid list full<-----");
      }
LAB_00016ab0:
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003e470);
      goto LAB_00016ab8;
    }
  }
  iVar3 = is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    local_220 = dev_uuid_cnt;
    __android_log_print(4,"goc-ipc","inster new uuidlen:%d total:%d",local_132 & 0xff);
  }
  memcpy(dev_uuid_info + dev_uuid_cnt * 0xf7,aBStack_138,0xf7);
  iVar3 = is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    iVar3 = dev_uuid_cnt * 0xf7;
    local_20c = (uint)(byte)dev_uuid_info[iVar3 + 6];
    local_210 = (uint)(byte)dev_uuid_info[iVar3 + 5];
    local_214 = (uint)(byte)dev_uuid_info[iVar3 + 4];
    local_218 = (uint)(byte)dev_uuid_info[iVar3 + 3];
    local_21c = (uint)(byte)dev_uuid_info[iVar3 + 2];
    local_220 = (uint)(byte)dev_uuid_info[iVar3 + 1];
    __android_log_print(4,"goc-ipc","pstBtAddr:%02X:%02X:%02X:%02X:%02X:%02X,len:%d",
                        dev_uuid_info[iVar3]);
  }
  dev_uuid_cnt = dev_uuid_cnt + 1;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003e470);
LAB_00016ab8:
  if (local_3c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* FUNCTION clear_uuid_to_uuidlist_by_addr @ 00016c10 */

/* clear_uuid_to_uuidlist_by_addr(BTAddr_*) */

void clear_uuid_to_uuidlist_by_addr(BTAddr_ *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  
  iVar1 = __stack_chk_guard;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0003e470);
  if (0 < dev_uuid_cnt) {
    iVar4 = 0;
    puVar7 = dev_uuid_info;
    do {
      iVar2 = addr_equal(param_1,(BTAddr_ *)puVar7);
      if (iVar2 != 0) {
        iVar3 = is_log_enable();
        if (iVar3 == 0) {
          iVar5 = iVar4 << 3;
          iVar6 = iVar4 << 8;
        }
        else {
          iVar3 = get_log_level();
          iVar5 = iVar4 * 8;
          iVar6 = iVar4 * 0x100;
          if (1 < iVar3) {
            __android_log_print(4,"goc-ipc","the same addr in dev list i:%d,len:%d,cnt:%d",iVar4,
                                dev_uuid_info[iVar4 * 0xf7 + 6],dev_uuid_cnt);
          }
        }
        iVar4 = (iVar6 - iVar5) - iVar4;
        memset(dev_uuid_info + iVar4 + 7,0,0xf0);
        dev_uuid_info[iVar4 + 6] = 0;
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003e470);
        goto LAB_00016ca0;
      }
      iVar4 = iVar4 + 1;
      puVar7 = puVar7 + 0xf7;
    } while (iVar4 < dev_uuid_cnt);
  }
  iVar2 = 0;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003e470);
LAB_00016ca0:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}



/* FUNCTION read_uuid_from_uuidlist @ 00016d14 */

/* read_uuid_from_uuidlist(BTAddr_*, BTSrvEirUuid_*) */

void read_uuid_from_uuidlist(BTAddr_ *param_1,BTSrvEirUuid_ *param_2)

{
  int iVar1;
  undefined1 *__s2;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint local_120;
  uint local_11c;
  uint local_118;
  uint local_114;
  uint local_110;
  uint local_10c;
  uint local_108;
  undefined1 *local_38;
  int *local_34;
  int local_2c;
  
  local_34 = &__stack_chk_guard;
  local_2c = __stack_chk_guard;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0003e470);
  if (0 < dev_uuid_cnt) {
    iVar3 = 0;
    __s2 = dev_uuid_info;
    local_38 = dev_uuid_info;
    do {
      iVar1 = is_log_enable();
      if ((iVar1 == 0) || (iVar1 = get_log_level(), iVar1 < 2)) {
        iVar1 = memcmp(param_1,__s2,6);
      }
      else {
        local_108 = (uint)(byte)__s2[6];
        local_10c = (uint)(byte)__s2[5];
        local_110 = (uint)(byte)__s2[4];
        local_114 = (uint)(byte)__s2[3];
        local_118 = (uint)(byte)__s2[2];
        local_11c = (uint)(byte)__s2[1];
        local_120 = (uint)(byte)*__s2;
        __android_log_print(4,"goc-ipc","index:%d,pstBtAddr:%02X:%02X:%02X:%02X:%02X:%02X,len:%d",
                            iVar3);
        iVar1 = memcmp(param_1,__s2,6);
      }
      if (iVar1 == 0) {
        memcpy(param_2,local_38 + iVar3 * 0xf7 + 6,0xf1);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003e470);
        uVar6 = *(undefined4 *)param_2;
        uVar5 = *(undefined4 *)(param_2 + 4);
        uVar4 = *(undefined4 *)(param_2 + 8);
        uVar2 = *(undefined4 *)(param_2 + 0xc);
        memcpy(&local_120,param_2 + 0x10,0xe1);
        print_uuid(uVar6,uVar5,uVar4,uVar2);
        if (local_2c == *local_34) {
          return;
        }
        goto LAB_00016e4a;
      }
      iVar3 = iVar3 + 1;
      __s2 = __s2 + 0xf7;
    } while (iVar3 < dev_uuid_cnt);
  }
  *param_2 = 0;
  if (local_2c == *local_34) {
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003e470);
    return;
  }
LAB_00016e4a:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* FUNCTION black_list_clear_all @ 00016e74 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* black_list_clear_all() */

void black_list_clear_all(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar1 = __stack_chk_guard;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0003e488);
  memset(&DAT_0003e4a0,0,0x37b8);
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","black_list_clear_all list head:%x",DAT_0003e4a0);
  }
  puVar3 = &DAT_0003e4a0;
  DAT_0003e4a0 = 0x123456;
  do {
    puVar3[0xe] = 0xffffffff;
    puVar3 = puVar3 + 0xb2;
  } while (puVar3 != (undefined4 *)0x41c40);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003e488);
  return;
}



/* FUNCTION black_list_clear_by_addr @ 00016f20 */

/* black_list_clear_by_addr(BTAddr_*) */

void black_list_clear_by_addr(BTAddr_ *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  BTAddr_ *__s;
  int iVar5;
  
  iVar1 = __stack_chk_guard;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0003e488);
  iVar5 = DAT_00041c50;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003e488);
  iVar2 = is_log_enable();
  if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
    if (iVar5 != 0) goto LAB_00016f62;
LAB_00017068:
    iVar5 = is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
      __android_log_print(4,"goc-ipc","black list is empty");
    }
  }
  else {
    __android_log_print(4,"goc-ipc","black_list_clear_by_addr black list head:%x",DAT_0003e4a0);
    if (iVar5 == 0) goto LAB_00017068;
LAB_00016f62:
    if (((((*param_1 != (BTAddr_)0xff) || (param_1[1] != (BTAddr_)0xff)) ||
         (param_1[2] != (BTAddr_)0xff)) ||
        ((param_1[3] != (BTAddr_)0xff || (param_1[4] != (BTAddr_)0xff)))) ||
       (param_1[5] != (BTAddr_)0xff)) {
      pthread_mutex_lock((pthread_mutex_t *)&DAT_0003e488);
      if (0 < iVar5) {
        __s = (BTAddr_ *)&DAT_0003e4a8;
        iVar2 = 0;
        do {
          iVar3 = addr_equal(param_1,__s);
          if (iVar3 != 0) {
            iVar3 = is_log_enable();
            if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
              __android_log_print(4,"goc-ipc","find clear addr:%d",iVar2);
            }
            iVar5 = iVar5 + -1;
            if (iVar5 == iVar2) {
              memset(__s,0,0x2c8);
              (&DAT_0003e4d8)[iVar2 * 0xb2] = 0xffffffff;
            }
            else {
              memcpy(&DAT_0003e4a8 + iVar2 * 0x2c8,&DAT_0003e4a8 + iVar5 * 0x2c8,0x2c8);
              memset(&DAT_0003e4a8 + iVar5 * 0x2c8,0,0x2c8);
              (&DAT_0003e4d8)[iVar5 * 0xb2] = 0xffffffff;
            }
            DAT_00041c50 = DAT_00041c50 + -1;
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003e488);
            uVar4 = 1;
            goto LAB_00016ff2;
          }
          iVar2 = iVar2 + 1;
          __s = __s + 0x2c8;
        } while (iVar2 != iVar5);
      }
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003e488);
      uVar4 = 0;
      goto LAB_00016ff2;
    }
    iVar5 = is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
      __android_log_print(4,"goc-ipc","clear all rule");
    }
  }
  black_list_clear_all();
  uVar4 = 1;
LAB_00016ff2:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}



/* FUNCTION black_list_add @ 00017118 */

/* black_list_add(BTAddr_*, unsigned int, char) */

void black_list_add(BTAddr_ *param_1,uint param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  BTAddr_ *pBVar7;
  
  iVar1 = __stack_chk_guard;
  iVar6 = (int)param_3;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0003e488);
  iVar4 = DAT_00041c50;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","black list bit head:%x",DAT_0003e4a0);
  }
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","black_list_add bit profile_list:0x%x,isInclude:%d",param_2,
                        iVar6);
  }
  DAT_0003e4a0 = 0x123456;
  if (iVar4 < 0x14) {
    if ((((param_2 & 2) != 0) && (iVar2 = is_log_enable(), iVar2 != 0)) &&
       (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,"goc-ipc","set PROFILE_A2DP");
    }
    if ((((param_2 & 4) != 0) && (iVar2 = is_log_enable(), iVar2 != 0)) &&
       (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,"goc-ipc","set PROFILE_AVRCP");
    }
    if ((((param_2 & 0x20) != 0) && (iVar2 = is_log_enable(), iVar2 != 0)) &&
       (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,"goc-ipc","set PROFILE_PBAP");
    }
    if ((((param_2 & 0x80) != 0) && (iVar2 = is_log_enable(), iVar2 != 0)) &&
       (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,"goc-ipc","set PROFILE_SPP");
    }
    if ((((param_2 & 1) != 0) && (iVar2 = is_log_enable(), iVar2 != 0)) &&
       (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,"goc-ipc","set PROFILE_HFP");
    }
    if ((((param_2 & 0x100) != 0) && (iVar2 = is_log_enable(), iVar2 != 0)) &&
       (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,"goc-ipc","set PROFILE_HID");
    }
    if (((((*param_1 == (BTAddr_)0xff) && (param_1[1] == (BTAddr_)0xff)) &&
         (param_1[2] == (BTAddr_)0xff)) &&
        ((param_1[3] == (BTAddr_)0xff && (param_1[4] == (BTAddr_)0xff)))) &&
       (param_1[5] == (BTAddr_)0xff)) {
      DAT_00041c48 = 1;
      DAT_00041c4c = param_2;
      iVar4 = is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,"goc-ipc","black_list_add set rule3");
      }
    }
    else {
      if (0 < iVar4) {
        iVar2 = 0;
        pBVar7 = (BTAddr_ *)&DAT_0003e4a8;
        do {
          iVar3 = addr_equal(param_1,pBVar7);
          if (iVar3 != 0) {
            if (iVar6 == 1) {
              iVar4 = is_log_enable();
              if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
                __android_log_print(4,"goc-ipc","black_list_add set rule1");
              }
              (&DAT_0003e4d8)[iVar2 * 0xb2] = (&DAT_0003e4d8)[iVar2 * 0xb2] & ~param_2;
            }
            else {
              iVar4 = is_log_enable();
              if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
                __android_log_print(4,"goc-ipc","black_list_add set rule2");
              }
              (&DAT_0003e4d8)[iVar2 * 0xb2] = param_2;
            }
            iVar4 = is_log_enable();
            if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
              __android_log_print(4,"goc-ipc","update black list index:%d,profile_list:0x%x",iVar2,
                                  (&DAT_0003e4d8)[iVar2 * 0xb2]);
            }
            goto LAB_000171fa;
          }
          iVar2 = iVar2 + 1;
          pBVar7 = pBVar7 + 0x2c8;
        } while (iVar2 != iVar4);
      }
      *(undefined4 *)(&DAT_0003e4a8 + iVar4 * 0x2c8) = *(undefined4 *)param_1;
      *(undefined2 *)(&DAT_0003e4ac + iVar4 * 0x2c8) = *(undefined2 *)(param_1 + 4);
      if (iVar6 == 1) {
        iVar2 = is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
          __android_log_print(4,"goc-ipc","black_list_add set rule1");
        }
        (&DAT_0003e4d8)[iVar4 * 0xb2] = (&DAT_0003e4d8)[iVar4 * 0xb2] & ~param_2;
      }
      else {
        iVar2 = is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
          __android_log_print(4,"goc-ipc","black_list_add set rule2");
        }
        (&DAT_0003e4d8)[iVar4 * 0xb2] = param_2;
      }
      DAT_00041c50 = DAT_00041c50 + 1;
      iVar2 = is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,"goc-ipc","add new black list,total:%d,prifile_list:0x%x",DAT_00041c50
                            ,(&DAT_0003e4d8)[iVar4 * 0xb2]);
      }
    }
LAB_000171fa:
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003e488);
    uVar5 = 1;
  }
  else {
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003e488);
    iVar4 = is_log_enable();
    if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 1)) {
      uVar5 = 0;
    }
    else {
      __android_log_print(6,"goc-ipc","xxxxxxxxx current black list is full,return err xxxxxxxxx");
      uVar5 = 0;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}



/* FUNCTION is_disconnected_by_addr_and_profile @ 000175c4 */

/* is_disconnected_by_addr_and_profile(BTAddr_*, unsigned int) */

void is_disconnected_by_addr_and_profile(BTAddr_ *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  BTAddr_ *pBVar6;
  
  iVar1 = __stack_chk_guard;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0003e488);
  iVar5 = DAT_00041c50;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","black list head:%x,max_count:%d,profile_id:0x%x",DAT_0003e4a0,
                        iVar5,param_2);
  }
  if ((DAT_00041c48 == '\0') || ((param_2 & DAT_00041c4c) == 0)) {
    if (0 < iVar5) {
      iVar2 = 0;
      pBVar6 = (BTAddr_ *)&DAT_0003e4a8;
      do {
        iVar3 = addr_equal(param_1,pBVar6);
        if ((iVar3 != 0) && ((param_2 & *(uint *)(pBVar6 + 0x30)) == 0)) {
          iVar5 = is_log_enable();
          if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
            __android_log_print(4,"goc-ipc","disconnect by black list");
          }
          goto LAB_0001767e;
        }
        iVar2 = iVar2 + 1;
        pBVar6 = pBVar6 + 0x2c8;
      } while (iVar2 != iVar5);
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003e488);
    uVar4 = 0;
  }
  else {
    iVar5 = is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
      __android_log_print(4,"goc-ipc","disconnect by rule3");
    }
LAB_0001767e:
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003e488);
    uVar4 = 1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}



/* FUNCTION clear_discover_info_list @ 000176fc */

/* WARNING: Removing unreachable block (ram,0x00017736) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* clear_discover_info_list() */

void clear_discover_info_list(void)

{
  bt_discover_devices_num = 0;
  memset(discovered_devices,0,0x12c0);
  return;
}



/* FUNCTION update_discover_info_to_list @ 0001774c */

/* update_discover_info_to_list(BTDeviceInfo_*) */

void update_discover_info_to_list(BTDeviceInfo_ *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 *puVar8;
  
  iVar1 = __stack_chk_guard;
  if (bt_discover_devices_num < 2) {
LAB_000177ee:
    bt_discover_devices_num = bt_discover_devices_num + 1;
    iVar7 = bt_discover_devices_num * 0x30;
    *(undefined4 *)(discovered_devices + iVar7) = 0;
    *(undefined4 *)(discovered_devices + iVar7 + 4) = 0;
    *(undefined4 *)(discovered_devices + iVar7 + 8) = 0;
    *(undefined4 *)(discovered_devices + iVar7 + 0xc) = 0;
    *(undefined4 *)(discovered_devices + iVar7 + 0x10) = 0;
    *(undefined4 *)(discovered_devices + iVar7 + 0x14) = 0;
    *(undefined4 *)(discovered_devices + iVar7 + 0x18) = 0;
    *(undefined4 *)(discovered_devices + iVar7 + 0x1c) = 0;
    *(undefined4 *)(discovered_devices + iVar7 + 0x20) = 0;
    *(undefined4 *)(discovered_devices + iVar7 + 0x24) = 0;
    *(undefined4 *)(discovered_devices + iVar7 + 0x28) = 0;
    *(undefined4 *)(discovered_devices + iVar7 + 0x2c) = 0;
    uVar3 = *(undefined4 *)(param_1 + 4);
    uVar4 = *(undefined4 *)(param_1 + 8);
    uVar6 = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(discovered_devices + iVar7) = *(undefined4 *)param_1;
    *(undefined4 *)(discovered_devices + iVar7 + 4) = uVar3;
    *(undefined4 *)(discovered_devices + iVar7 + 8) = uVar4;
    *(undefined4 *)(discovered_devices + iVar7 + 0xc) = uVar6;
    uVar3 = *(undefined4 *)(param_1 + 0x14);
    uVar4 = *(undefined4 *)(param_1 + 0x18);
    uVar6 = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(discovered_devices + iVar7 + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(discovered_devices + iVar7 + 0x14) = uVar3;
    *(undefined4 *)(discovered_devices + iVar7 + 0x18) = uVar4;
    *(undefined4 *)(discovered_devices + iVar7 + 0x1c) = uVar6;
    uVar3 = *(undefined4 *)(param_1 + 0x24);
    uVar4 = *(undefined4 *)(param_1 + 0x28);
    uVar6 = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(discovered_devices + iVar7 + 0x20) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(discovered_devices + iVar7 + 0x24) = uVar3;
    *(undefined4 *)(discovered_devices + iVar7 + 0x28) = uVar4;
    *(undefined4 *)(discovered_devices + iVar7 + 0x2c) = uVar6;
  }
  else {
    iVar7 = 1;
    puVar8 = discovered_devices;
    do {
      puVar8 = puVar8 + 0x30;
      iVar2 = addr_equal((BTAddr_ *)param_1,(BTAddr_ *)puVar8);
      if (iVar2 != 0) {
        iVar2 = is_log_enable();
        if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) goto LAB_000177a2;
        if (iVar1 != __stack_chk_guard) goto LAB_0001786c;
        pcVar5 = "the same addr not callback repeat i:%d";
        goto LAB_00015b90;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < bt_discover_devices_num);
    if (bt_discover_devices_num < 99) goto LAB_000177ee;
    iVar7 = is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      if (iVar1 == __stack_chk_guard) {
        pcVar5 = "----->err:discover list is full<---------";
        iVar7 = __stack_chk_guard;
LAB_00015b90:
        __android_log_print(4,"goc-ipc",pcVar5,iVar7);
        return;
      }
      goto LAB_0001786c;
    }
  }
LAB_000177a2:
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_0001786c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* FUNCTION get_discover_info_by_addr @ 00017890 */

/* get_discover_info_by_addr(BTAddr_*) */

void get_discover_info_by_addr(BTAddr_ *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *__s2;
  int iVar5;
  int iVar4;
  
  iVar1 = __stack_chk_guard;
  iVar3 = bt_discover_devices_num;
  __s2 = discovered_devices;
  iVar5 = 0;
  do {
    __s2 = __s2 + 0x30;
    iVar4 = iVar5 + 1;
    if (iVar3 < iVar5) {
      __s2 = (undefined1 *)0x0;
      goto LAB_000178d8;
    }
    iVar2 = memcmp(param_1,__s2,6);
    iVar5 = iVar4;
  } while (iVar2 != 0);
  iVar3 = is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,"goc-ipc","%s,name:%s","get_discover_info_by_addr",iVar4 * 0x30 + 0x47cde)
    ;
  }
LAB_000178d8:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(__s2);
  }
  return;
}



/* FUNCTION get_discover_info_by_index @ 00017940 */

/* WARNING: Removing unreachable block (ram,0x0001796c) */
/* get_discover_info_by_index(int) */

void get_discover_info_by_index(int param_1)

{
  return;
}



/* FUNCTION file_esxit @ 0001797c */

/* file_esxit(char*) */

void file_esxit(char *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = __stack_chk_guard;
  if (param_1 == (char *)0x0) {
    uVar3 = 0;
  }
  else {
    iVar2 = access(param_1,1);
    uVar3 = 0;
    if (iVar2 != -1) {
      uVar3 = 1;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}



/* FUNCTION addr_equal @ 000179b8 */

/* WARNING: Removing unreachable block (ram,0x00017a1e) */
/* addr_equal(BTAddr_ const*, BTAddr_ const*) */

void addr_equal(BTAddr_ *param_1,BTAddr_ *param_2)

{
  return;
}



/* FUNCTION addr_is_zero @ 00017a2c */

/* WARNING: Removing unreachable block (ram,0x00017a62) */
/* addr_is_zero(BTAddr_ const*) */

void addr_is_zero(BTAddr_ *param_1)

{
  BTAddr_ *pBVar1;
  
  if (param_1 != (BTAddr_ *)0x0) {
    pBVar1 = param_1 + -1;
    do {
      pBVar1 = pBVar1 + 1;
      if (*pBVar1 != (BTAddr_)0x0) {
        return;
      }
    } while (pBVar1 != param_1 + 5);
  }
  return;
}



/* FUNCTION str_to_int @ 00017a70 */

/* WARNING: Removing unreachable block (ram,0x00017ab4) */
/* str_to_int(char const*, int) */

void str_to_int(char *param_1,int param_2)

{
  char *pcVar1;
  
  if (0 < param_2) {
    pcVar1 = param_1 + param_2;
    do {
      param_1 = param_1 + 1;
    } while (param_1 != pcVar1);
  }
  return;
}



/* FUNCTION getsubstringlen @ 00017ac0 */

/* WARNING: Removing unreachable block (ram,0x00017b44) */

void getsubstringlen(byte *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  if (param_2 < 0) {
    return;
  }
  bVar1 = *param_1;
  do {
    if ((bVar1 & 0xfc) == 0xfc) {
      iVar2 = iVar2 + 6;
      if (param_2 < iVar2) {
        return;
      }
      param_1 = param_1 + 6;
    }
    else {
      if ((bVar1 & 0xf8) == 0xf8) {
        iVar3 = 5;
      }
      else if ((bVar1 & 0xf0) == 0xf0) {
        iVar3 = 4;
      }
      else if ((bVar1 & 0xe0) == 0xe0) {
        iVar3 = 3;
      }
      else if ((bVar1 & 0xc0) == 0xc0) {
        iVar3 = 2;
      }
      else {
        iVar3 = 1;
      }
      iVar2 = iVar2 + iVar3;
      if (param_2 < iVar2) {
        return;
      }
      param_1 = param_1 + iVar3;
    }
    bVar1 = *param_1;
  } while( true );
}



/* FUNCTION decode_cod @ 00017b50 */

/* WARNING: Removing unreachable block (ram,0x00017b84) */
/* decode_cod(unsigned int) */

void decode_cod(uint param_1)

{
  return;
}



/* FUNCTION BTAudioMgr_regAudioCallback @ 00017b94 */

/* WARNING: Removing unreachable block (ram,0x00017bc0) */

void BTAudioMgr_regAudioCallback(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    DAT_00048fa0 = *param_1;
  }
  return;
}



/* FUNCTION BTAudioMgr_getAudioStatus @ 00017bd0 */

void BTAudioMgr_getAudioStatus(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = __stack_chk_guard;
  *param_2 = DAT_00048fa4;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTAudioMgr_isDeviceAudioOccupied @ 00017c0c */

void BTAudioMgr_isDeviceAudioOccupied(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = __stack_chk_guard;
  *(bool *)param_2 = DAT_00048fa4 == 1;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTAudioMgr_getAvrcpVersion @ 00017c50 */

void BTAudioMgr_getAvrcpVersion(undefined4 param_1,undefined2 *param_2)

{
  int iVar1;
  
  iVar1 = __stack_chk_guard;
  *param_2 = 0x104;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTAudioMgr_SendCmd_doNextGroup @ 00017c84 */

/* WARNING: Removing unreachable block (ram,0x00017ca6) */

void BTAudioMgr_SendCmd_doNextGroup(void)

{
  return;
}



/* FUNCTION BTAudioMgr_SendCmd_doPreviousGroup @ 00017cb4 */

/* WARNING: Removing unreachable block (ram,0x00017cd6) */

void BTAudioMgr_SendCmd_doPreviousGroup(void)

{
  return;
}



/* FUNCTION BTAudioMgr_SendCmd_doAddMediaToNowPlayingList @ 00017ce4 */

/* WARNING: Removing unreachable block (ram,0x00017d06) */

void BTAudioMgr_SendCmd_doAddMediaToNowPlayingList(void)

{
  return;
}



/* FUNCTION BTAudioMgr_SendCmd_doSearchSong @ 00017d14 */

/* WARNING: Removing unreachable block (ram,0x00017d36) */

void BTAudioMgr_SendCmd_doSearchSong(void)

{
  return;
}



/* FUNCTION BTAudioMgr_SendCmd_getNowPlayingInfo @ 00017d44 */

/* WARNING: Removing unreachable block (ram,0x00017d66) */

void BTAudioMgr_SendCmd_getNowPlayingInfo(void)

{
  return;
}



/* FUNCTION BTAudioMgr_SendCmd_setAbsoluteVolume @ 00017d74 */

/* WARNING: Removing unreachable block (ram,0x00017d96) */

void BTAudioMgr_SendCmd_setAbsoluteVolume(void)

{
  return;
}



/* FUNCTION BTHidMgr_regHidDataCallback @ 00017da4 */

/* WARNING: Removing unreachable block (ram,0x00017dd0) */

void BTHidMgr_regHidDataCallback(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    DAT_00048fa8 = *param_1;
  }
  return;
}



/* FUNCTION BTHidMgr_unregHidDataCallback @ 00017de0 */

/* WARNING: Removing unreachable block (ram,0x00017e0c) */

void BTHidMgr_unregHidDataCallback(int param_1)

{
  if (param_1 != 0) {
    DAT_00048fa8 = 0;
  }
  return;
}



/* FUNCTION BTPhoneMgr_dumpPhone @ 00017e1c */

/* WARNING: Removing unreachable block (ram,0x00017e3e) */

void BTPhoneMgr_dumpPhone(void)

{
  return;
}



/* FUNCTION BTPhoneMgr_isPhonebookDownloading @ 00017e4c */

void BTPhoneMgr_isPhonebookDownloading(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = __stack_chk_guard;
  *(bool *)param_1 = DAT_00048fac - 1U < 2;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTPhoneMgr_isHistoryDownloading @ 00017e90 */

void BTPhoneMgr_isHistoryDownloading(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = __stack_chk_guard;
  *(bool *)param_1 = DAT_00048fac - 3U < 4;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTPhoneMgr_BTPhone_regPhoneDataCallback @ 00017ed4 */

/* WARNING: Removing unreachable block (ram,0x00017ef6) */
/* BTPhoneMgr_BTPhone_regPhoneDataCallback(BTPhoneMgr_callbacks_t*) */

void BTPhoneMgr_BTPhone_regPhoneDataCallback(BTPhoneMgr_callbacks_t *param_1)

{
  return;
}



/* FUNCTION BTPhoneMgr_BTPhone_regPhoneCallback @ 00017f04 */

/* WARNING: Removing unreachable block (ram,0x00017f30) */

void BTPhoneMgr_BTPhone_regPhoneCallback(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    DAT_00048fb0 = *param_1;
  }
  return;
}



/* FUNCTION BTPhoneMgr_BTPhone_getVRStatus @ 00017f40 */

void BTPhoneMgr_BTPhone_getVRStatus(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = __stack_chk_guard;
  *param_2 = 0x2002;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTPhoneMgr_isMicMute @ 00017f74 */

void BTPhoneMgr_isMicMute(undefined1 *param_1)

{
  int iVar1;
  
  iVar1 = __stack_chk_guard;
  *param_1 = DAT_00048fb4;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTPhoneMgr_BTPhonebook_regPhonebookCallback @ 00017fb0 */

/* WARNING: Removing unreachable block (ram,0x00017fdc) */

void BTPhoneMgr_BTPhonebook_regPhonebookCallback(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    DAT_00048fb8 = *param_1;
  }
  return;
}



/* FUNCTION BTPhoneMgr_BTPhonebook_unregPhonebookCallback @ 00017fec */

/* WARNING: Removing unreachable block (ram,0x0001801c) */

void BTPhoneMgr_BTPhonebook_unregPhonebookCallback(int *param_1)

{
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    DAT_00048fb8 = 0;
  }
  return;
}



/* FUNCTION BTPhoneMgr_BTPhonebook_loadPhonebookVcardData @ 0001802c */

/* WARNING: Removing unreachable block (ram,0x0001804e) */
/* BTPhoneMgr_BTPhonebook_loadPhonebookVcardData(BTAddr_*, BTPhonebookSource_e) */

void BTPhoneMgr_BTPhonebook_loadPhonebookVcardData(void)

{
  return;
}



/* FUNCTION BTPhoneMgr_BTPhonebook_loadHistoryVcardData @ 0001805c */

/* WARNING: Removing unreachable block (ram,0x0001807e) */
/* BTPhoneMgr_BTPhonebook_loadHistoryVcardData(BTAddr_*, BTPhoneHistoryState_e, int, int) */

void BTPhoneMgr_BTPhonebook_loadHistoryVcardData(void)

{
  return;
}



/* FUNCTION BTPhoneMgr_pbap_test_init @ 0001808c */

/* WARNING: Removing unreachable block (ram,0x000180ae) */

void BTPhoneMgr_pbap_test_init(void)

{
  return;
}



/* FUNCTION BTPhoneMgr_pbap_test_deinit @ 000180bc */

/* WARNING: Removing unreachable block (ram,0x000180de) */

void BTPhoneMgr_pbap_test_deinit(void)

{
  return;
}



/* FUNCTION BTPhoneMgr_pbap_test_connect @ 000180ec */

/* WARNING: Removing unreachable block (ram,0x0001810e) */

void BTPhoneMgr_pbap_test_connect(void)

{
  return;
}



/* FUNCTION BTPhoneMgr_pbap_test_disconnect @ 0001811c */

/* WARNING: Removing unreachable block (ram,0x0001813e) */

void BTPhoneMgr_pbap_test_disconnect(void)

{
  return;
}



/* FUNCTION BTPhoneMgr_pbap_test_getPhoneBook @ 0001814c */

/* WARNING: Removing unreachable block (ram,0x0001816e) */

void BTPhoneMgr_pbap_test_getPhoneBook(void)

{
  return;
}



/* FUNCTION BTPhoneMgr_pbap_test_setFeature @ 0001817c */

/* WARNING: Removing unreachable block (ram,0x0001819e) */

void BTPhoneMgr_pbap_test_setFeature(void)

{
  return;
}



/* FUNCTION BTRfcommMgr_regRfcommCallback @ 000181ac */

/* WARNING: Removing unreachable block (ram,0x000181d8) */

void BTRfcommMgr_regRfcommCallback(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    DAT_00048fbc = *param_1;
  }
  return;
}



/* FUNCTION BTRfcommMgr_regService @ 000181e8 */

/* WARNING: Removing unreachable block (ram,0x0001820a) */

void BTRfcommMgr_regService(void)

{
  return;
}



/* FUNCTION BTRfcommMgr_unregService @ 00018218 */

/* WARNING: Removing unreachable block (ram,0x0001823a) */

void BTRfcommMgr_unregService(void)

{
  return;
}



/* FUNCTION BleGattMgr_regGattCallback @ 00018248 */

/* WARNING: Removing unreachable block (ram,0x00018272) */

void BleGattMgr_regGattCallback(undefined4 *param_1)

{
  gatt_callback = *param_1;
  return;
}



/* FUNCTION get_time @ 00018284 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* get_time() */

void get_time(void)

{
  timespec local_2c;
  int local_24;
  
  local_2c.tv_sec = 0;
  local_2c.tv_nsec = 0;
  local_24 = __stack_chk_guard;
  clock_gettime(1,&local_2c);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail((local_2c.tv_sec % 0x10c2) * 1000000 + local_2c.tv_nsec / 1000);
  }
  return;
}



/* FUNCTION get_file_size @ 00018308 */

/* get_file_size(char const*) */

void get_file_size(char *param_1)

{
  int iVar1;
  stat sStack_70;
  int local_14;
  
  local_14 = __stack_chk_guard;
  iVar1 = __xstat(3,param_1,&sStack_70);
  if (iVar1 < 0) {
    sStack_70.st_size = 0;
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(sStack_70.st_size);
  }
  return;
}



/* FUNCTION get_log_level @ 00018348 */

/* WARNING: Removing unreachable block (ram,0x0001836e) */

void get_log_level(void)

{
  return;
}



/* FUNCTION spb_print_hex @ 00018380 */

/* spb_print_hex(char const*, unsigned char*, int) */

void spb_print_hex(char *param_1,uchar *param_2,int param_3)

{
  size_t sVar1;
  int iVar2;
  byte *pbVar4;
  byte *pbVar3;
  int iVar5;
  char acStack_1024 [4096];
  int local_24;
  
  local_24 = __stack_chk_guard;
  memset(acStack_1024,0,0x1000);
  if (param_3 != 0) {
    sVar1 = strlen(param_1);
    iVar5 = 0x554 - sVar1;
    if (iVar5 < param_3) {
      iVar2 = is_log_enable();
      param_3 = iVar5;
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,"goc-ipc","data %d over 4096",iVar5);
      }
    }
    iVar5 = snprintf(acStack_1024,0x1000,"%s",param_1);
    if (0 < param_3) {
      pbVar4 = param_2;
      do {
        pbVar3 = pbVar4 + 1;
        iVar2 = snprintf(acStack_1024 + iVar5,0x1000 - iVar5,"%02X ",(uint)*pbVar4);
        iVar5 = iVar5 + iVar2;
        pbVar4 = pbVar3;
      } while (pbVar3 != param_2 + param_3);
    }
    iVar5 = is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
      __android_log_print(4,"goc-ipc","%s",acStack_1024);
    }
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* FUNCTION gocsdk_esxit @ 00018490 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* gocsdk_esxit() */

void gocsdk_esxit(void)

{
  DIR *__dirp;
  dirent *pdVar1;
  int iVar2;
  FILE *__stream;
  char *pcVar3;
  undefined4 uVar4;
  char acStack_c2c [1024];
  char acStack_82c [1024];
  char acStack_42c [1024];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  memset(acStack_c2c,0,0x400);
  memset(acStack_82c,0,0x400);
  memset(acStack_42c,0,0x400);
  __dirp = opendir("/proc");
  if (__dirp == (DIR *)0x0) {
    iVar2 = is_log_enable();
    if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 1)) {
      uVar4 = 0;
    }
    else {
      __android_log_print(6,"goc-ipc","dir == NULL");
      uVar4 = 0;
    }
  }
  else {
    do {
      while( true ) {
        do {
          do {
            pdVar1 = readdir(__dirp);
            if (pdVar1 == (dirent *)0x0) {
              closedir(__dirp);
              uVar4 = 0;
              goto LAB_00018586;
            }
            iVar2 = strcmp(pdVar1->d_name,"..");
          } while ((iVar2 == 0) || (9 < (byte)pdVar1->d_name[0] - 0x30));
          snprintf(acStack_c2c,0x400,"/proc/%s/status",pdVar1->d_name);
          __stream = fopen(acStack_c2c,"r");
        } while (__stream == (FILE *)0x0);
        pcVar3 = fgets(acStack_82c,0x3ff,__stream);
        if (pcVar3 != (char *)0x0) break;
        fclose(__stream);
      }
      fclose(__stream);
      sscanf(acStack_82c,"%*s %s",acStack_42c);
      iVar2 = strcmp(acStack_42c,"gocsdk");
    } while (iVar2 != 0);
    closedir(__dirp);
    uVar4 = 1;
  }
LAB_00018586:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}



/* FUNCTION killall_gocsdkt @ 000185f4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* killall_gocsdkt() */

void killall_gocsdkt(void)

{
  DIR *__dirp;
  dirent *pdVar1;
  int iVar2;
  FILE *__stream;
  char *pcVar3;
  char *__s1;
  char acStack_d58 [300];
  char acStack_c2c [1024];
  char acStack_82c [1024];
  char acStack_42c [1024];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  __dirp = opendir("/proc");
  if (__dirp == (DIR *)0x0) {
    iVar2 = is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,"goc-ipc","dir == NULL");
    }
  }
  else {
LAB_0001863e:
    pdVar1 = readdir(__dirp);
    if (pdVar1 != (dirent *)0x0) {
      while( true ) {
        __s1 = pdVar1->d_name;
        iVar2 = strcmp(__s1,"..");
        if ((iVar2 == 0) || (9 < (byte)pdVar1->d_name[0] - 0x30)) goto LAB_0001863e;
        snprintf(acStack_c2c,0x400,"/proc/%s/status",__s1);
        __stream = fopen(acStack_c2c,"r");
        if (__stream == (FILE *)0x0) goto LAB_0001863e;
        pcVar3 = fgets(acStack_82c,0x3ff,__stream);
        if (pcVar3 == (char *)0x0) break;
        fclose(__stream);
        sscanf(acStack_82c,"%*s %s",acStack_42c);
        iVar2 = strcmp(acStack_42c,"gocsdk");
        if (iVar2 != 0) goto LAB_0001863e;
        memset(acStack_d58,0,300);
        snprintf(acStack_d58,300,"kill %s",__s1);
        system(acStack_d58);
        usleep(100);
        pdVar1 = readdir(__dirp);
        if (pdVar1 == (dirent *)0x0) goto LAB_000186ec;
      }
      fclose(__stream);
      goto LAB_0001863e;
    }
LAB_000186ec:
    closedir(__dirp);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION str_to_hex @ 00018764 */

/* str_to_hex(char*, unsigned char*) */

void str_to_hex(char *param_1,uchar *param_2)

{
  int iVar1;
  uchar uVar2;
  size_t sVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar1 = __stack_chk_guard;
  if (param_2 == (uchar *)0x0) {
    iVar4 = is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,"goc-ipc","hex_str:addr==NULL\n");
      uVar5 = 0;
      goto LAB_00018792;
    }
  }
  else if (param_1 == (char *)0x0) {
    iVar4 = is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,"goc-ipc","str:addr==NULL\n");
      uVar5 = 0;
      goto LAB_00018792;
    }
  }
  else {
    sVar3 = strlen(param_1);
    if (sVar3 == 0xc) {
      uVar2 = str_to_int(param_1,2);
      *param_2 = uVar2;
      uVar2 = str_to_int(param_1 + 2,2);
      param_2[1] = uVar2;
      uVar2 = str_to_int(param_1 + 4,2);
      param_2[2] = uVar2;
      uVar2 = str_to_int(param_1 + 6,2);
      param_2[3] = uVar2;
      uVar2 = str_to_int(param_1 + 8,2);
      param_2[4] = uVar2;
      uVar5 = 1;
      uVar2 = str_to_int(param_1 + 10,2);
      param_2[5] = uVar2;
      goto LAB_00018792;
    }
    iVar4 = is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,"goc-ipc","str_to_hex:str:%s invalid",param_1);
    }
  }
  uVar5 = 0;
LAB_00018792:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}



/* FUNCTION BTAddr_t_to_str @ 00018868 */

/* BTAddr_t_to_str(BTAddr_ const*, char*) */

void BTAddr_t_to_str(BTAddr_ *param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = __stack_chk_guard;
  if (param_1 == (BTAddr_ *)0x0) {
    iVar3 = is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,"goc-ipc","RawAddress:addr==NULL\n");
      uVar2 = 0;
      goto LAB_000188a2;
    }
  }
  else {
    if (param_2 != (char *)0x0) {
      sprintf(param_2,"%02X%02X%02X%02X%02X%02X",(uint)(byte)param_1[5],(uint)(byte)param_1[4],
              (uint)(byte)param_1[3],(uint)(byte)param_1[2],(uint)(byte)param_1[1],
              (uint)(byte)*param_1);
      uVar2 = 1;
      goto LAB_000188a2;
    }
    iVar3 = is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,"goc-ipc","str:addr==NULL\n");
      uVar2 = 0;
      goto LAB_000188a2;
    }
  }
  uVar2 = 0;
LAB_000188a2:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}



/* FUNCTION str_to_BTAddr_t @ 00018918 */

/* str_to_BTAddr_t(char*, BTAddr_*) */

void str_to_BTAddr_t(char *param_1,BTAddr_ *param_2)

{
  int iVar1;
  BTAddr_ BVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = __stack_chk_guard;
  if (param_2 == (BTAddr_ *)0x0) {
    iVar3 = is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,"goc-ipc","str_to_RawAddress :addr==NULL\n");
      uVar4 = 0;
      goto LAB_00018972;
    }
  }
  else {
    if (param_1 != (char *)0x0) {
      BVar2 = (BTAddr_)str_to_int(param_1,2);
      param_2[5] = BVar2;
      BVar2 = (BTAddr_)str_to_int(param_1 + 2,2);
      param_2[4] = BVar2;
      BVar2 = (BTAddr_)str_to_int(param_1 + 4,2);
      param_2[3] = BVar2;
      BVar2 = (BTAddr_)str_to_int(param_1 + 6,2);
      param_2[2] = BVar2;
      BVar2 = (BTAddr_)str_to_int(param_1 + 8,2);
      param_2[1] = BVar2;
      uVar4 = 1;
      BVar2 = (BTAddr_)str_to_int(param_1 + 10,2);
      *param_2 = BVar2;
      goto LAB_00018972;
    }
    iVar3 = is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,"goc-ipc","str_to_RawAddress str:addr==NULL\n");
      uVar4 = 0;
      goto LAB_00018972;
    }
  }
  uVar4 = 0;
LAB_00018972:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}



/* FUNCTION local_str_to_BTAddr_t @ 000189e4 */

/* local_str_to_BTAddr_t(char*, BTAddr_*) */

void local_str_to_BTAddr_t(char *param_1,BTAddr_ *param_2)

{
  int iVar1;
  BTAddr_ BVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = __stack_chk_guard;
  if (param_2 == (BTAddr_ *)0x0) {
    iVar3 = is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,"goc-ipc","str_to_RawAddress :addr==NULL\n");
      uVar4 = 0;
      goto LAB_00018a3e;
    }
  }
  else {
    if (param_1 != (char *)0x0) {
      BVar2 = (BTAddr_)str_to_int(param_1,2);
      *param_2 = BVar2;
      BVar2 = (BTAddr_)str_to_int(param_1 + 2,2);
      param_2[1] = BVar2;
      BVar2 = (BTAddr_)str_to_int(param_1 + 4,2);
      param_2[2] = BVar2;
      BVar2 = (BTAddr_)str_to_int(param_1 + 6,2);
      param_2[3] = BVar2;
      BVar2 = (BTAddr_)str_to_int(param_1 + 8,2);
      param_2[4] = BVar2;
      uVar4 = 1;
      BVar2 = (BTAddr_)str_to_int(param_1 + 10,2);
      param_2[5] = BVar2;
      goto LAB_00018a3e;
    }
    iVar3 = is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,"goc-ipc","str_to_RawAddress str:addr==NULL\n");
      uVar4 = 0;
      goto LAB_00018a3e;
    }
  }
  uVar4 = 0;
LAB_00018a3e:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}



/* FUNCTION local_BTAddr_t_to_str @ 00018ab0 */

/* local_BTAddr_t_to_str(BTAddr_ const*, char*) */

void local_BTAddr_t_to_str(BTAddr_ *param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = __stack_chk_guard;
  if (param_1 == (BTAddr_ *)0x0) {
    iVar3 = is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,"goc-ipc","RawAddress:addr==NULL\n");
      uVar2 = 0;
      goto LAB_00018aea;
    }
  }
  else {
    if (param_2 != (char *)0x0) {
      sprintf(param_2,"%02X%02X%02X%02X%02X%02X",(uint)(byte)*param_1,(uint)(byte)param_1[1],
              (uint)(byte)param_1[2],(uint)(byte)param_1[3],(uint)(byte)param_1[4],
              (uint)(byte)param_1[5]);
      uVar2 = 1;
      goto LAB_00018aea;
    }
    iVar3 = is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,"goc-ipc","str:addr==NULL\n");
      uVar2 = 0;
      goto LAB_00018aea;
    }
  }
  uVar2 = 0;
LAB_00018aea:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}



/* FUNCTION BTAudioMgr_unregAudioCallback @ 00018b60 */

void BTAudioMgr_unregAudioCallback(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s","BTAudioMgr_unregAudioCallback");
  }
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    DAT_00048fa0 = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTAudioMgr_getA2dpSampleRate @ 00018bd4 */

void BTAudioMgr_getA2dpSampleRate(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s","BTAudioMgr_getA2dpSampleRate");
  }
  iVar2 = __stack_chk_guard;
  *param_2 = 2;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTAudioMgr_isAvrcp14BrowsingChanelSupported @ 00018c38 */

void BTAudioMgr_isAvrcp14BrowsingChanelSupported(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s","BTAudioMgr_isAvrcp14BrowsingChanelSupported");
  }
  *param_2 = 1;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTAudioMgr_listPlayerSettingValidValues @ 00018c9c */

void BTAudioMgr_listPlayerSettingValidValues(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s:%d","BTAudioMgr_listPlayerSettingValidValues",param_2);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTHidMgr_regSpDesc @ 00018d00 */

/* BTHidMgr_regSpDesc(unsigned int*) */

void BTHidMgr_regSpDesc(uint *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable(param_1);
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s","BTHidMgr_regSpDesc");
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTPhoneMgr_isCallProgressing @ 00018d60 */

void BTPhoneMgr_isCallProgressing(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __stack_chk_guard;
  *param_1 = 3 < DAT_00048fc0;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s isTrue=%d","BTPhoneMgr_isCallProgressing",*param_1);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTPhoneMgr_getIncomingCallPhone @ 00018dd8 */

void BTPhoneMgr_getIncomingCallPhone(BTAddr_ *param_1)

{
  bool bVar1;
  int iVar2;
  BTAddr_ *pBVar3;
  undefined1 *puVar4;
  int iVar5;
  char acStack_3c [16];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  if (-1 < bt_paired_devices_num) {
    iVar5 = 0;
    bVar1 = false;
    puVar4 = paired_devices;
    do {
      iVar2 = addr_equal(param_1,(BTAddr_ *)puVar4);
      if (iVar2 != 0) {
        pBVar3 = (BTAddr_ *)puVar4;
        do {
          pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
          if ((pBVar3[0xe2] != (BTAddr_)0x0) && (*(int *)(pBVar3 + 0x48) - 4U < 2)) {
            *(undefined4 *)param_1 = *(undefined4 *)puVar4;
            *(undefined2 *)(param_1 + 4) = *(undefined2 *)(puVar4 + 4);
            BTAddr_t_to_str(param_1,acStack_3c);
            iVar2 = is_log_enable();
            if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
              __android_log_print(4,"goc-ipc","%s addr:%s","BTPhoneMgr_getIncomingCallPhone",
                                  acStack_3c);
            }
          }
          pBVar3 = pBVar3 + 0xa0;
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
        } while (pBVar3 != (BTAddr_ *)(puVar4 + 0x280));
        bVar1 = true;
      }
      iVar5 = iVar5 + 1;
      puVar4 = puVar4 + 0x2c8;
    } while (iVar5 <= bt_paired_devices_num);
    param_1 = (BTAddr_ *)0x0;
    if (bVar1) goto LAB_00018e72;
  }
  iVar5 = is_log_enable(param_1);
  if ((iVar5 == 0) || (iVar5 = get_log_level(), iVar5 < 2)) {
    param_1 = (BTAddr_ *)0x1;
  }
  else {
    __android_log_print(4,"goc-ipc","%s not find current device in pairlist",
                        "BTPhoneMgr_getIncomingCallPhone");
    param_1 = (BTAddr_ *)0x1;
  }
LAB_00018e72:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}



/* FUNCTION BTPhoneMgr_getOutgoingCallPhone @ 00018f20 */

void BTPhoneMgr_getOutgoingCallPhone(BTAddr_ *param_1)

{
  bool bVar1;
  int iVar2;
  BTAddr_ *pBVar3;
  undefined1 *puVar4;
  int iVar5;
  char acStack_3c [16];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  if (-1 < bt_paired_devices_num) {
    iVar5 = 0;
    bVar1 = false;
    puVar4 = paired_devices;
    do {
      iVar2 = addr_equal(param_1,(BTAddr_ *)puVar4);
      if (iVar2 != 0) {
        pBVar3 = (BTAddr_ *)puVar4;
        do {
          pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
          if ((pBVar3[0xe2] != (BTAddr_)0x0) && (*(int *)(pBVar3 + 0x48) - 2U < 2)) {
            *(undefined4 *)param_1 = *(undefined4 *)puVar4;
            *(undefined2 *)(param_1 + 4) = *(undefined2 *)(puVar4 + 4);
            BTAddr_t_to_str(param_1,acStack_3c);
            iVar2 = is_log_enable();
            if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
              __android_log_print(4,"goc-ipc","%s addr:%s","BTPhoneMgr_getOutgoingCallPhone",
                                  acStack_3c);
            }
          }
          pBVar3 = pBVar3 + 0xa0;
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
        } while (pBVar3 != (BTAddr_ *)(puVar4 + 0x280));
        bVar1 = true;
      }
      iVar5 = iVar5 + 1;
      puVar4 = puVar4 + 0x2c8;
    } while (iVar5 <= bt_paired_devices_num);
    param_1 = (BTAddr_ *)0x0;
    if (bVar1) goto LAB_00018fbc;
  }
  iVar5 = is_log_enable(param_1);
  if ((iVar5 == 0) || (iVar5 = get_log_level(), iVar5 < 2)) {
    param_1 = (BTAddr_ *)0x1;
  }
  else {
    __android_log_print(4,"goc-ipc","%s not find current device in pairlist",
                        "BTPhoneMgr_getOutgoingCallPhone");
    param_1 = (BTAddr_ *)0x1;
  }
LAB_00018fbc:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}



/* FUNCTION BTPhoneMgr_getProgressCallPhone @ 00019068 */

void BTPhoneMgr_getProgressCallPhone(BTAddr_ *param_1)

{
  bool bVar1;
  int iVar2;
  BTAddr_ *pBVar3;
  undefined1 *puVar4;
  int iVar5;
  char acStack_3c [16];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  if (-1 < bt_paired_devices_num) {
    iVar5 = 0;
    bVar1 = false;
    puVar4 = paired_devices;
    do {
      iVar2 = addr_equal(param_1,(BTAddr_ *)puVar4);
      if (iVar2 != 0) {
        pBVar3 = (BTAddr_ *)puVar4;
        do {
          pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
          if ((pBVar3[0xe2] != (BTAddr_)0x0) && (*(int *)(pBVar3 + 0x48) == 0)) {
            *(undefined4 *)param_1 = *(undefined4 *)puVar4;
            *(undefined2 *)(param_1 + 4) = *(undefined2 *)(puVar4 + 4);
            BTAddr_t_to_str(param_1,acStack_3c);
            iVar2 = is_log_enable();
            if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
              __android_log_print(4,"goc-ipc","%s addr:%s","BTPhoneMgr_getProgressCallPhone",
                                  acStack_3c);
            }
          }
          pBVar3 = pBVar3 + 0xa0;
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
        } while (pBVar3 != (BTAddr_ *)(puVar4 + 0x280));
        bVar1 = true;
      }
      iVar5 = iVar5 + 1;
      puVar4 = puVar4 + 0x2c8;
    } while (iVar5 <= bt_paired_devices_num);
    param_1 = (BTAddr_ *)0x0;
    if (bVar1) goto LAB_00019100;
  }
  iVar5 = is_log_enable(param_1);
  if ((iVar5 == 0) || (iVar5 = get_log_level(), iVar5 < 2)) {
    param_1 = (BTAddr_ *)0x1;
  }
  else {
    __android_log_print(4,"goc-ipc","%s not find current device in pairlist",
                        "BTPhoneMgr_getProgressCallPhone");
    param_1 = (BTAddr_ *)0x1;
  }
LAB_00019100:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}



/* FUNCTION BTPhoneMgr_getIncomingCallNum @ 000191ac */

void BTPhoneMgr_getIncomingCallNum(BTAddr_ *param_1,void *param_2,size_t param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  size_t __n;
  BTAddr_ *__src;
  undefined1 *puVar4;
  int iVar5;
  char local_3c [16];
  int local_2c;
  
  local_3c[0] = '\0';
  local_3c[1] = '\0';
  local_3c[2] = '\0';
  local_3c[3] = '\0';
  local_3c[4] = '\0';
  local_3c[5] = '\0';
  local_3c[6] = '\0';
  local_3c[7] = '\0';
  local_2c = __stack_chk_guard;
  local_3c[8] = '\0';
  local_3c[9] = '\0';
  local_3c[10] = '\0';
  local_3c[0xb] = '\0';
  local_3c[0xc] = '\0';
  local_3c[0xd] = '\0';
  BTAddr_t_to_str(param_1,local_3c);
  iVar2 = is_log_enable();
  iVar5 = 0;
  if ((iVar2 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
    iVar5 = __android_log_print(4,"goc-ipc","%s addr:%s","BTPhoneMgr_getIncomingCallNum",local_3c);
  }
  if (-1 < bt_paired_devices_num) {
    iVar5 = 0;
    bVar1 = false;
    puVar4 = paired_devices;
    do {
      iVar2 = addr_equal(param_1,(BTAddr_ *)puVar4);
      if (iVar2 != 0) {
        __src = (BTAddr_ *)(puVar4 + 0x60);
        iVar2 = 4;
        __n = param_3;
        if (0x7f < (int)param_3) {
          __n = 0x80;
        }
        do {
          pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
          if ((__src[0x82] != (BTAddr_)0x0) && (*(int *)(__src + -0x18) - 4U < 2)) {
            memcpy(param_2,__src,__n);
            iVar3 = is_log_enable();
            if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
              __android_log_print(4,"goc-ipc","BTPhoneMgr_getIncomingCallNum number:%s",__src);
            }
          }
          __src = __src + 0xa0;
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
        bVar1 = true;
      }
      iVar5 = iVar5 + 1;
      puVar4 = puVar4 + 0x2c8;
    } while (iVar5 <= bt_paired_devices_num);
    iVar5 = 0;
    if (bVar1) goto LAB_0001926a;
  }
  iVar5 = is_log_enable(iVar5);
  if ((iVar5 == 0) || (iVar5 = get_log_level(), iVar5 < 2)) {
    iVar5 = 1;
  }
  else {
    __android_log_print(4,"goc-ipc","%s not find current device in pairlist",
                        "BTPhoneMgr_getIncomingCallNum");
    iVar5 = 1;
  }
LAB_0001926a:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar5);
  }
  return;
}



/* FUNCTION BTPhoneMgr_getOutgoingCallNum @ 00019330 */

void BTPhoneMgr_getOutgoingCallNum(BTAddr_ *param_1,void *param_2,size_t param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  size_t __n;
  BTAddr_ *__src;
  undefined1 *puVar4;
  int iVar5;
  char local_3c [16];
  int local_2c;
  
  local_3c[0] = '\0';
  local_3c[1] = '\0';
  local_3c[2] = '\0';
  local_3c[3] = '\0';
  local_3c[4] = '\0';
  local_3c[5] = '\0';
  local_3c[6] = '\0';
  local_3c[7] = '\0';
  local_2c = __stack_chk_guard;
  local_3c[8] = '\0';
  local_3c[9] = '\0';
  local_3c[10] = '\0';
  local_3c[0xb] = '\0';
  local_3c[0xc] = '\0';
  local_3c[0xd] = '\0';
  BTAddr_t_to_str(param_1,local_3c);
  iVar2 = is_log_enable();
  iVar5 = 0;
  if ((iVar2 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
    iVar5 = __android_log_print(4,"goc-ipc","%s addr:%s","BTPhoneMgr_getOutgoingCallNum",local_3c);
  }
  if (-1 < bt_paired_devices_num) {
    iVar5 = 0;
    bVar1 = false;
    puVar4 = paired_devices;
    do {
      iVar2 = addr_equal(param_1,(BTAddr_ *)puVar4);
      if (iVar2 != 0) {
        __src = (BTAddr_ *)(puVar4 + 0x60);
        iVar2 = 4;
        __n = param_3;
        if (0x7f < (int)param_3) {
          __n = 0x80;
        }
        do {
          pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
          if ((__src[0x82] != (BTAddr_)0x0) && (*(int *)(__src + -0x18) - 2U < 2)) {
            memcpy(param_2,__src,__n);
            iVar3 = is_log_enable();
            if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
              __android_log_print(4,"goc-ipc","BTPhoneMgr_getOutgoingCallNum number:%s",__src);
            }
          }
          __src = __src + 0xa0;
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
        bVar1 = true;
      }
      iVar5 = iVar5 + 1;
      puVar4 = puVar4 + 0x2c8;
    } while (iVar5 <= bt_paired_devices_num);
    iVar5 = 0;
    if (bVar1) goto LAB_000193ee;
  }
  iVar5 = is_log_enable(iVar5);
  if ((iVar5 == 0) || (iVar5 = get_log_level(), iVar5 < 2)) {
    iVar5 = 1;
  }
  else {
    __android_log_print(4,"goc-ipc","%s not find current device in pairlist",
                        "BTPhoneMgr_getOutgoingCallNum");
    iVar5 = 1;
  }
LAB_000193ee:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar5);
  }
  return;
}



/* FUNCTION BTPhoneMgr_BTPhone_unregPhoneCallback @ 000194b4 */

void BTPhoneMgr_BTPhone_unregPhoneCallback(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s","BTPhoneMgr_BTPhone_unregPhoneCallback");
  }
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    DAT_00048fb0 = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTPhoneMgr_BTPhone_getScoSamplingRate @ 00019528 */

void BTPhoneMgr_BTPhone_getScoSamplingRate(BTAddr_ *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = __stack_chk_guard;
  *param_2 = 0x4001;
  iVar2 = is_Sco_Connect_By_addr(param_1);
  if (iVar2 == 0) {
    iVar2 = is_log_enable();
    if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 1)) {
      uVar3 = 1;
    }
    else {
      __android_log_print(6,"goc-ipc","this dev sco not connected");
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}



/* FUNCTION BTPhoneMgr_BTPhone_getProgressingCall @ 00019590 */

void BTPhoneMgr_BTPhone_getProgressingCall(BTAddr_ *param_1,void *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  BTAddr_ *pBVar6;
  undefined1 *puVar7;
  char local_3c [16];
  int local_2c;
  
  local_3c[0] = '\0';
  local_3c[1] = '\0';
  local_3c[2] = '\0';
  local_3c[3] = '\0';
  local_3c[4] = '\0';
  local_3c[5] = '\0';
  local_3c[6] = '\0';
  local_3c[7] = '\0';
  local_2c = __stack_chk_guard;
  local_3c[8] = '\0';
  local_3c[9] = '\0';
  local_3c[10] = '\0';
  local_3c[0xb] = '\0';
  local_3c[0xc] = '\0';
  local_3c[0xd] = '\0';
  BTAddr_t_to_str(param_1,local_3c);
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s addr:%s","BTPhoneMgr_BTPhone_getProgressingCall",local_3c);
  }
  puVar7 = paired_devices;
  uVar3 = printf_call_list("paired_devices",(Goc_Device_Info *)paired_devices);
  if (-1 < bt_paired_devices_num) {
    bVar1 = false;
    iVar2 = 0;
LAB_000195fe:
    do {
      iVar4 = addr_equal(param_1,(BTAddr_ *)puVar7);
      if (iVar4 == 0) {
        iVar4 = is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
          puVar7 = puVar7 + 0x2c8;
          iVar4 = iVar2 + 1;
          __android_log_print(6,"goc-ipc","%s %d not this addr",
                              "BTPhoneMgr_BTPhone_getProgressingCall",iVar2);
          iVar2 = iVar4;
          if (bt_paired_devices_num < iVar4) break;
          goto LAB_000195fe;
        }
      }
      else if (param_2 != (void *)0x0) {
        pBVar6 = (BTAddr_ *)(puVar7 + 0x60);
        iVar4 = 4;
        do {
          pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
          if ((pBVar6[0x82] != (BTAddr_)0x0) && (*(int *)(pBVar6 + -0x18) == 0)) {
            memcpy(param_2,pBVar6 + -0x18,0x98);
            iVar5 = is_log_enable();
            if ((iVar5 == 0) || (iVar5 = get_log_level(), iVar5 < 2)) {
              bVar1 = true;
            }
            else {
              __android_log_print(4,"goc-ipc","BTPhoneMgr_BTPhone_getProgressingCall number:%s",
                                  pBVar6);
              bVar1 = true;
            }
          }
          pBVar6 = pBVar6 + 0xa0;
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      iVar2 = iVar2 + 1;
      puVar7 = puVar7 + 0x2c8;
    } while (iVar2 <= bt_paired_devices_num);
    uVar3 = 0;
    if (bVar1) goto LAB_00019656;
  }
  iVar2 = is_log_enable(uVar3);
  if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
    uVar3 = 1;
  }
  else {
    __android_log_print(4,"goc-ipc","%s not find current device in pairlist",
                        "BTPhoneMgr_BTPhone_getProgressingCall");
    uVar3 = 1;
  }
LAB_00019656:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}



/* FUNCTION BTPhoneMgr_BTPhone_getHoldCall @ 00019774 */

void BTPhoneMgr_BTPhone_getHoldCall(BTAddr_ *param_1,void *param_2)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  BTAddr_ *pBVar5;
  undefined1 *puVar6;
  int iVar7;
  char local_3c [16];
  int local_2c;
  
  local_3c[0] = '\0';
  local_3c[1] = '\0';
  local_3c[2] = '\0';
  local_3c[3] = '\0';
  local_3c[4] = '\0';
  local_3c[5] = '\0';
  local_3c[6] = '\0';
  local_3c[7] = '\0';
  local_2c = __stack_chk_guard;
  local_3c[8] = '\0';
  local_3c[9] = '\0';
  local_3c[10] = '\0';
  local_3c[0xb] = '\0';
  local_3c[0xc] = '\0';
  local_3c[0xd] = '\0';
  BTAddr_t_to_str(param_1,local_3c);
  iVar3 = is_log_enable();
  iVar7 = 0;
  if ((iVar3 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
    iVar7 = __android_log_print(4,"goc-ipc","%s addr:%s","BTPhoneMgr_BTPhone_getHoldCall",local_3c);
  }
  if (-1 < bt_paired_devices_num) {
    iVar7 = 0;
    bVar1 = false;
    puVar6 = paired_devices;
    do {
      bVar2 = addr_equal(param_1,(BTAddr_ *)puVar6);
      if ((bVar2 & param_2 != (void *)0x0) != 0) {
        pBVar5 = (BTAddr_ *)(puVar6 + 0x60);
        iVar3 = 4;
        do {
          pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
          if ((pBVar5[0x82] != (BTAddr_)0x0) &&
             (*(int *)(pBVar5 + -0x18) == 1 || *(int *)(pBVar5 + -0x18) == 6)) {
            memcpy(param_2,pBVar5 + -0x18,0x98);
            iVar4 = is_log_enable();
            if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 2)) {
              bVar1 = true;
            }
            else {
              __android_log_print(4,"goc-ipc","BTPhoneMgr_BTPhone_getHoldCall number:%s",pBVar5);
              bVar1 = true;
            }
          }
          pBVar5 = pBVar5 + 0xa0;
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      iVar7 = iVar7 + 1;
      puVar6 = puVar6 + 0x2c8;
    } while (iVar7 <= bt_paired_devices_num);
    iVar7 = 0;
    if (bVar1) goto LAB_00019850;
  }
  iVar7 = is_log_enable(iVar7);
  if ((iVar7 == 0) || (iVar7 = get_log_level(), iVar7 < 2)) {
    iVar7 = 1;
  }
  else {
    __android_log_print(4,"goc-ipc","%s not find current device in pairlist",
                        "BTPhoneMgr_BTPhone_getHoldCall");
    iVar7 = 1;
  }
LAB_00019850:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar7);
  }
  return;
}



/* FUNCTION BTPhoneMgr_BTPhone_getIncomingCall @ 00019908 */

void BTPhoneMgr_BTPhone_getIncomingCall(BTAddr_ *param_1,void *param_2)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  BTAddr_ *pBVar5;
  undefined1 *puVar6;
  int iVar7;
  char local_3c [16];
  int local_2c;
  
  local_3c[0] = '\0';
  local_3c[1] = '\0';
  local_3c[2] = '\0';
  local_3c[3] = '\0';
  local_3c[4] = '\0';
  local_3c[5] = '\0';
  local_3c[6] = '\0';
  local_3c[7] = '\0';
  local_2c = __stack_chk_guard;
  local_3c[8] = '\0';
  local_3c[9] = '\0';
  local_3c[10] = '\0';
  local_3c[0xb] = '\0';
  local_3c[0xc] = '\0';
  local_3c[0xd] = '\0';
  BTAddr_t_to_str(param_1,local_3c);
  iVar3 = is_log_enable();
  iVar7 = 0;
  if ((iVar3 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
    iVar7 = __android_log_print(4,"goc-ipc","%s addr:%s","BTPhoneMgr_BTPhone_getIncomingCall",
                                local_3c);
  }
  if (-1 < bt_paired_devices_num) {
    iVar7 = 0;
    bVar1 = false;
    puVar6 = paired_devices;
    do {
      bVar2 = addr_equal(param_1,(BTAddr_ *)puVar6);
      if ((bVar2 & param_2 != (void *)0x0) != 0) {
        pBVar5 = (BTAddr_ *)(puVar6 + 0x60);
        iVar3 = 4;
        do {
          pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
          if ((pBVar5[0x82] != (BTAddr_)0x0) && (*(int *)(pBVar5 + -0x18) - 4U < 2)) {
            memcpy(param_2,pBVar5 + -0x18,0x98);
            iVar4 = is_log_enable();
            if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 2)) {
              bVar1 = true;
            }
            else {
              __android_log_print(4,"goc-ipc","BTPhoneMgr_BTPhone_getIncomingCall number:%s",pBVar5)
              ;
              bVar1 = true;
            }
          }
          pBVar5 = pBVar5 + 0xa0;
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      iVar7 = iVar7 + 1;
      puVar6 = puVar6 + 0x2c8;
    } while (iVar7 <= bt_paired_devices_num);
    iVar7 = 0;
    if (bVar1) goto LAB_000199cc;
  }
  iVar7 = is_log_enable(iVar7);
  if ((iVar7 == 0) || (iVar7 = get_log_level(), iVar7 < 2)) {
    iVar7 = 1;
  }
  else {
    __android_log_print(4,"goc-ipc","%s not find current device in pairlist",
                        "BTPhoneMgr_BTPhone_getIncomingCall");
    iVar7 = 1;
  }
LAB_000199cc:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar7);
  }
  return;
}



/* FUNCTION BTPhoneMgr_BTPhone_getOutgoingCall @ 00019a9c */

void BTPhoneMgr_BTPhone_getOutgoingCall(BTAddr_ *param_1,void *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  BTAddr_ *pBVar4;
  undefined1 *puVar5;
  int iVar6;
  char local_4c [16];
  char local_3c [16];
  int local_2c;
  
  local_4c[0] = '\0';
  local_4c[1] = '\0';
  local_4c[2] = '\0';
  local_4c[3] = '\0';
  local_4c[4] = '\0';
  local_4c[5] = '\0';
  local_4c[6] = '\0';
  local_4c[7] = '\0';
  local_2c = __stack_chk_guard;
  local_4c[8] = '\0';
  local_4c[9] = '\0';
  local_4c[10] = '\0';
  local_4c[0xb] = '\0';
  local_4c[0xc] = '\0';
  local_4c[0xd] = '\0';
  BTAddr_t_to_str(param_1,local_4c);
  iVar2 = is_log_enable();
  iVar6 = 0;
  if ((iVar2 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
    iVar6 = __android_log_print(4,"goc-ipc","%s addr:%s,bt_paired_devices_num:%d",
                                "BTPhoneMgr_BTPhone_getOutgoingCall",local_4c,bt_paired_devices_num)
    ;
  }
  if (-1 < bt_paired_devices_num) {
    iVar6 = 0;
    bVar1 = false;
    puVar5 = paired_devices;
    do {
      local_3c[0] = '\0';
      local_3c[1] = '\0';
      local_3c[2] = '\0';
      local_3c[3] = '\0';
      local_3c[4] = '\0';
      local_3c[5] = '\0';
      local_3c[6] = '\0';
      local_3c[7] = '\0';
      local_3c[8] = '\0';
      local_3c[9] = '\0';
      local_3c[10] = '\0';
      local_3c[0xb] = '\0';
      local_3c[0xc] = '\0';
      local_3c[0xd] = '\0';
      BTAddr_t_to_str((BTAddr_ *)puVar5,local_3c);
      iVar2 = is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,"goc-ipc","[j=%d] addr:%s",iVar6,local_3c);
      }
      iVar2 = addr_equal(param_1,(BTAddr_ *)puVar5);
      if (iVar2 != 0) {
        if (param_2 == (void *)0x0) {
          iVar2 = is_log_enable();
          if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
            __android_log_print(6,"goc-ipc","%s pstBtCall is null",
                                "BTPhoneMgr_BTPhone_getOutgoingCall");
          }
        }
        else {
          pBVar4 = (BTAddr_ *)(puVar5 + 0x60);
          iVar2 = 0;
          do {
            pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
            if ((pBVar4[0x82] == (BTAddr_)0x0) || (1 < *(int *)(pBVar4 + -0x18) - 2U)) {
              iVar3 = is_log_enable();
              if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
                __android_log_print(6,"goc-ipc","i=%d last_call_list_exsit:%d,callState:%d",iVar2,
                                    pBVar4[0x82],*(undefined4 *)(pBVar4 + -0x18));
              }
            }
            else {
              memcpy(param_2,pBVar4 + -0x18,0x98);
              iVar3 = is_log_enable();
              if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 2)) {
                bVar1 = true;
              }
              else {
                __android_log_print(4,"goc-ipc","BTPhoneMgr_BTPhone_getOutgoingCall number:%s",
                                    pBVar4);
                bVar1 = true;
              }
            }
            iVar2 = iVar2 + 1;
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
            pBVar4 = pBVar4 + 0xa0;
          } while (iVar2 != 4);
        }
      }
      iVar6 = iVar6 + 1;
      puVar5 = puVar5 + 0x2c8;
    } while (iVar6 <= bt_paired_devices_num);
    iVar6 = 0;
    if (bVar1) goto LAB_00019bb4;
  }
  iVar6 = is_log_enable(iVar6);
  if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
    __android_log_print(4,"goc-ipc","%s not find current device in pairlist",
                        "BTPhoneMgr_BTPhone_getOutgoingCall");
  }
  iVar6 = 1;
LAB_00019bb4:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar6);
  }
  return;
}



/* FUNCTION BTRfcommMgr_unregRfcommCallback @ 00019d14 */

void BTRfcommMgr_unregRfcommCallback(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s","BTRfcommMgr_unregRfcommCallback");
  }
  if (param_1 != 0) {
    DAT_00048fbc = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTGattMgr_regGattCallback @ 00019d84 */

void BTGattMgr_regGattCallback(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s","BTGattMgr_regGattCallback");
  }
  gatt_callback = *param_1;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION create_start_gocsdk_sh @ 00019df4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* create_start_gocsdk_sh() */

void create_start_gocsdk_sh(void)

{
  FILE *__s;
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  char *pcVar4;
  char *pcVar5;
  
  pcVar5 = __stack_chk_guard;
  __s = fopen("/media/flash/nvm/start_gocsdk.sh","wb");
  if (__s == (FILE *)0x0) {
    iVar1 = is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      if (pcVar5 == __stack_chk_guard) {
        uVar2 = 6;
        pcVar5 = "create start_gocsdk.sh fail:%s";
        goto LAB_00015b90;
      }
      goto LAB_00019f02;
    }
  }
  else {
    fwrite("#!/bin/bash\n",1,0xc,__s);
    fwrite("while true\n",1,0xb,__s);
    fwrite(&DAT_0002ab9c,1,3,__s);
    fwrite("echo \"#########start gocsdk#########\"\n",1,0x26,__s);
    fwrite("/usr/local/bin/gocsdk\n",1,0x16,__s);
    fwrite("echo \"#########end gocsdk#########\"\n",1,0x24,__s);
    fwrite("done\n",1,5,__s);
    fflush(__s);
    fclose(__s);
    system("chmod 777 /media/flash/nvm/start_gocsdk.sh");
    iVar1 = is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      if (pcVar5 == __stack_chk_guard) {
        uVar2 = 4;
        pcVar5 = "create start_gocsdk.sh suc";
        pcVar4 = __stack_chk_guard;
LAB_00015b90:
        __android_log_print(uVar2,"goc-ipc",pcVar5,pcVar4);
        return;
      }
      goto LAB_00019f02;
    }
  }
  if (pcVar5 == __stack_chk_guard) {
    return;
  }
LAB_00019f02:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* FUNCTION write_start_gocsdk_sh @ 00019f48 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* write_start_gocsdk_sh() */

void write_start_gocsdk_sh(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = __stack_chk_guard;
  iVar2 = access("/media/flash/nvm/start_gocsdk.sh",0);
  if (iVar2 != 0) {
    create_start_gocsdk_sh();
  }
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    uVar3 = get_file_size("/media/flash/nvm/start_gocsdk.sh");
    __android_log_print(4,"goc-ipc","start_gocsdk.sh size:%d",uVar3);
  }
  iVar2 = get_file_size("/media/flash/nvm/start_gocsdk.sh");
  if (iVar2 == 0x7f) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    create_start_gocsdk_sh();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* FUNCTION set_log_level @ 00019fe0 */

void set_log_level(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __stack_chk_guard;
  if (param_1 < 0) {
    iVar2 = is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,"goc-ipc","%s err value:%d,current is :%d","set_log_level",param_1,
                          DAT_0003e454);
    }
  }
  else {
    DAT_0003e454 = param_1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* FUNCTION BTSrv_getScanMode @ 0001a05c */

void BTSrv_getScanMode(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = __stack_chk_guard;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
  *param_1 = DAT_00048fdc;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTSrv_isEnabled @ 0001a0b0 */

void BTSrv_isEnabled(undefined1 *param_1)

{
  int iVar1;
  
  iVar1 = __stack_chk_guard;
  *param_1 = DAT_0003e458;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTSrv_isDiscovering @ 0001a0ec */

void BTSrv_isDiscovering(undefined1 *param_1)

{
  int iVar1;
  
  iVar1 = __stack_chk_guard;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
  *param_1 = DAT_00048fe0;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTSrv_getState @ 0001a140 */

void BTSrv_getState(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = __stack_chk_guard;
  *param_1 = DAT_0003e45c;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTSrv_getRemoteDevicesNum @ 0001a17c */

/* WARNING: Removing unreachable block (ram,0x0001a1a8) */

void BTSrv_getRemoteDevicesNum(undefined4 *param_1)

{
  *param_1 = bt_discover_devices_num;
  return;
}



/* FUNCTION BTSrv_getRemoteDevice @ 0001a1b8 */

void BTSrv_getRemoteDevice(BTAddr_ *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar12;
  int iVar11;
  
  iVar1 = __stack_chk_guard;
  memset(param_2,0,0x30);
  puVar2 = (undefined4 *)get_discover_info_by_addr(param_1);
  if (puVar2 == (undefined4 *)0x0) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
    iVar6 = bt_paired_devices_num;
    iVar12 = 0;
    puVar2 = (undefined4 *)paired_devices;
    do {
      puVar3 = puVar2;
      puVar2 = puVar3 + 0xb2;
      iVar11 = iVar12 + 1;
      if (iVar6 < iVar12) {
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
        uVar7 = 1;
        goto LAB_0001a212;
      }
      iVar5 = memcmp(param_1,puVar2,6);
      iVar12 = iVar11;
    } while (iVar5 != 0);
    do {
      uVar7 = *puVar2;
      uVar8 = puVar2[1];
      uVar10 = puVar2[2];
      uVar9 = puVar2[3];
      puVar4 = puVar2 + 4;
      puVar2 = puVar2 + 4;
      *param_2 = uVar7;
      param_2[1] = uVar8;
      param_2[2] = uVar10;
      param_2[3] = uVar9;
      param_2 = param_2 + 4;
    } while (puVar4 != puVar3 + 0xbe);
    iVar6 = is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,"goc-ipc","%s,name:%s","BTSrv_getRemoteDevice",iVar11 * 0x2c8 + 0x4d3b6)
      ;
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
  }
  else {
    puVar3 = puVar2;
    do {
      puVar4 = puVar3 + 4;
      uVar10 = puVar3[1];
      uVar7 = puVar3[2];
      uVar8 = puVar3[3];
      *param_2 = *puVar3;
      param_2[1] = uVar10;
      param_2[2] = uVar7;
      param_2[3] = uVar8;
      puVar3 = puVar4;
      param_2 = param_2 + 4;
    } while (puVar4 != puVar2 + 0xc);
  }
  uVar7 = 0;
LAB_0001a212:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  return;
}



/* FUNCTION BTSrv_getRemoteDeviceByIndex @ 0001a300 */

void BTSrv_getRemoteDeviceByIndex(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  iVar1 = __stack_chk_guard;
  puVar2 = (undefined4 *)get_discover_info_by_index(param_1);
  puVar3 = puVar2;
  puVar7 = param_2;
  do {
    puVar4 = puVar3 + 4;
    uVar8 = puVar3[1];
    uVar9 = puVar3[2];
    uVar6 = puVar3[3];
    *puVar7 = *puVar3;
    puVar7[1] = uVar8;
    puVar7[2] = uVar9;
    puVar7[3] = uVar6;
    puVar3 = puVar4;
    puVar7 = puVar7 + 4;
  } while (puVar4 != puVar2 + 0xc);
  iVar5 = is_log_enable();
  if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
    __android_log_print(4,"goc-ipc","%s sdIndex:%d,addr:%02X:%02X:%02X:%02X:%02X:%02X,name:%s",
                        "BTSrv_getRemoteDeviceByIndex",param_1,*(undefined1 *)param_2,
                        *(undefined1 *)((int)param_2 + 1),*(undefined1 *)((int)param_2 + 2),
                        *(undefined1 *)((int)param_2 + 3),*(undefined1 *)(param_2 + 1),
                        *(undefined1 *)((int)param_2 + 5),(undefined1 *)((int)param_2 + 6));
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTSrv_getBondedDevicesNum @ 0001a3c4 */

void BTSrv_getBondedDevicesNum(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __stack_chk_guard;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
  *param_1 = bt_paired_devices_num;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s size= %d bt_paired_devices_num=%d",
                        "BTSrv_getBondedDevicesNum",*param_1,bt_paired_devices_num);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTSrv_getBondedDeviceByIndex @ 0001a458 */

void BTSrv_getBondedDeviceByIndex(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
    if (0x14 < param_1) {
      uVar3 = 3;
      goto LAB_0001a480;
    }
  }
  else {
    __android_log_print(4,"goc-ipc","%s idx=%d ","BTSrv_getBondedDeviceByIndex",param_1);
    if (0x14 < param_1) {
      uVar3 = 3;
      goto LAB_0001a480;
    }
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    iVar2 = param_1 * 0x2c8;
    __android_log_print(4,"goc-ipc","%s-%02X:%02X:%02X:%02X:%02X:%02X connState:%x",iVar2 + 0x4d3b6,
                        paired_devices[iVar2],paired_devices[iVar2 + 1],paired_devices[iVar2 + 2],
                        paired_devices[iVar2 + 3],paired_devices[iVar2 + 4],
                        paired_devices[iVar2 + 5],*(undefined4 *)(paired_devices + iVar2 + 0x2c));
  }
  if (param_2 == (undefined4 *)0x0) {
    iVar2 = is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,"goc-ipc","%s input para is null","BTSrv_getBondedDeviceByIndex");
    }
  }
  else {
    puVar7 = (undefined4 *)(paired_devices + param_1 * 0x2c8);
    do {
      uVar3 = *puVar7;
      uVar4 = puVar7[1];
      uVar5 = puVar7[2];
      uVar6 = puVar7[3];
      puVar8 = puVar7 + 4;
      puVar7 = puVar7 + 4;
      *param_2 = uVar3;
      param_2[1] = uVar4;
      param_2[2] = uVar5;
      param_2[3] = uVar6;
      param_2 = param_2 + 4;
    } while (puVar8 != (undefined4 *)(paired_devices + param_1 * 0x2c8 + 0x30));
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
  uVar3 = 0;
LAB_0001a480:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}



/* FUNCTION BTSrv_getDeviceState @ 0001a5cc */

void BTSrv_getDeviceState(BTAddr_ *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar4;
  int iVar3;
  undefined1 *__s2;
  char acStack_3c [16];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  BTAddr_t_to_str(param_1,acStack_3c);
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s ,pstBtAddr:%s","BTSrv_getDeviceState",acStack_3c);
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
  iVar1 = bt_paired_devices_num;
  __s2 = paired_devices;
  iVar4 = 0;
  do {
    __s2 = __s2 + 0x2c8;
    iVar3 = iVar4 + 1;
    if (iVar1 < iVar4) goto LAB_0001a62e;
    iVar2 = memcmp(param_1,__s2,6);
    iVar4 = iVar3;
  } while (iVar2 != 0);
  if (*(int *)(paired_devices + iVar3 * 0x2c8 + 0x28) < 2) {
    *param_2 = 0;
  }
  else {
    iVar1 = *(int *)(paired_devices + iVar3 * 0x2c8 + 0x2c);
    if (iVar1 != 2) {
      iVar1 = 1;
    }
    *param_2 = iVar1;
  }
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    iVar3 = iVar3 * 0x2c8;
    __android_log_print(4,"goc-ipc","%s bonded state=%d connect state=%d,name:%s",
                        "BTSrv_getDeviceState",*(undefined4 *)(paired_devices + iVar3 + 0x28),
                        *(undefined4 *)(paired_devices + iVar3 + 0x2c),iVar3 + 0x4d3b6);
  }
LAB_0001a62e:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTSrv_getLocalBtName @ 0001a700 */

void BTSrv_getLocalBtName(void *param_1,size_t param_2)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  
  iVar1 = __stack_chk_guard;
  memset(param_1,0,param_2);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
  sVar2 = strlen(local_name);
  if (sVar2 <= param_2) {
    param_2 = sVar2;
  }
  memcpy(param_1,local_name,param_2);
  iVar3 = is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,"goc-ipc","local_name:%s",local_name);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
  iVar3 = is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,"goc-ipc","local pszName :%s",param_1);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTSrv_getLocalBtAddr @ 0001a7c8 */

void BTSrv_getLocalBtAddr(BTAddr_ *param_1)

{
  int iVar1;
  char acStack_2c [16];
  int local_1c;
  
  local_1c = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s","BTSrv_getLocalBtAddr");
  }
  if (param_1 != (BTAddr_ *)0x0) {
    *(undefined4 *)param_1 = (undefined4)local_addr;
    *(undefined2 *)(param_1 + 4) = local_addr._4_2_;
  }
  BTAddr_t_to_str(param_1,acStack_2c);
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s ,pstBtAddr:%s","BTSrv_getLocalBtAddr",acStack_2c);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTSrv_setLocalBtAddr @ 0001a87c */

void BTSrv_setLocalBtAddr(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","not surpported");
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}



/* FUNCTION BTSrv_getPhoneinfo @ 0001a8d0 */

/* BTSrv_getPhoneinfo(BTAddr_*, char*) */

void BTSrv_getPhoneinfo(BTAddr_ *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable(param_1);
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","BTSrv_getPhoneinfo");
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTSrv_getDiscoverableTimeout @ 0001a924 */

void BTSrv_getDiscoverableTimeout(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s","BTSrv_getDiscoverableTimeout");
  }
  bVar3 = iVar1 != __stack_chk_guard;
  *param_1 = discoverable_time;
  if (bVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTSrv_setDiscoverableTimeout @ 0001a994 */

void BTSrv_setDiscoverableTimeout(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s","BTSrv_setDiscoverableTimeout");
  }
  discoverable_time = param_1;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTSrv_isScoAudioOn @ 0001aa00 */

void BTSrv_isScoAudioOn(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __stack_chk_guard;
  iVar2 = is_Sco_COnnected();
  if (iVar2 == 0) {
    *param_1 = 0;
  }
  else {
    *param_1 = 1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTSrv_isA2dpInOn @ 0001aa40 */

/* WARNING: Removing unreachable block (ram,0x0001aa62) */

void BTSrv_isA2dpInOn(void)

{
  return;
}



/* FUNCTION BTSrv_isA2dpOutOn @ 0001aa70 */

/* WARNING: Removing unreachable block (ram,0x0001aa92) */

void BTSrv_isA2dpOutOn(void)

{
  return;
}



/* FUNCTION BTSrv_setPinReply @ 0001aaa0 */

/* WARNING: Removing unreachable block (ram,0x0001aac2) */

void BTSrv_setPinReply(void)

{
  return;
}



/* FUNCTION BTSrv_getLocalPin @ 0001aad0 */

void BTSrv_getLocalPin(void *param_1,size_t param_2)

{
  int iVar1;
  
  iVar1 = __stack_chk_guard;
  memcpy(param_1,&local_pincode,param_2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTSrv_regBTServiceCallback @ 0001ab0c */

/* WARNING: Removing unreachable block (ram,0x0001ab36) */

void BTSrv_regBTServiceCallback(int param_1)

{
  if (param_1 != 0) {
    DAT_00048fe4 = param_1;
  }
  return;
}



/* FUNCTION BTSrv_regBTConnectionCallback @ 0001ab48 */

/* WARNING: Removing unreachable block (ram,0x0001ab72) */

void BTSrv_regBTConnectionCallback(int param_1)

{
  if (param_1 != 0) {
    DAT_00048fe8 = param_1;
  }
  return;
}



/* FUNCTION BTSrv_unregBTServiceCallback @ 0001ab84 */

void BTSrv_unregBTServiceCallback(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s","BTSrv_unregBTServiceCallback");
  }
  if (param_1 != 0) {
    DAT_00048fe4 = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTSrv_unregBTConnectionCallback @ 0001abf4 */

void BTSrv_unregBTConnectionCallback(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s","BTSrv_unregBTConnectionCallback");
  }
  if (param_1 != 0) {
    DAT_00048fe8 = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTSrv_getConnectionState @ 0001ac64 */

/* WARNING: Type propagation algorithm not settling */

void BTSrv_getConnectionState(BTAddr_ *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined1 *__s2;
  int iVar4;
  char acStack_3c [16];
  int local_2c;
  
  iVar4 = 0;
  local_2c = __stack_chk_guard;
  BTAddr_t_to_str(param_1,acStack_3c);
  *param_3 = 0;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
  iVar1 = bt_paired_devices_num;
  __s2 = paired_devices;
  do {
    __s2 = __s2 + 0x2c8;
    if ((iVar1 < 1) || (iVar1 < iVar4)) goto switchD_0001acfc_default;
    iVar4 = iVar4 + 1;
    iVar2 = memcmp(param_1,__s2,6);
  } while (iVar2 != 0);
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","find addr");
  }
  switch(param_2) {
  case 0:
    iVar1 = *(int *)(paired_devices + iVar4 * 0x2c8 + 0x30) << 0x1f;
    break;
  case 1:
    iVar1 = *(int *)(paired_devices + iVar4 * 0x2c8 + 0x30) << 0x1a;
    break;
  case 2:
    iVar1 = *(int *)(paired_devices + iVar4 * 0x2c8 + 0x30) << 0x1e;
    break;
  case 3:
  case 5:
    iVar1 = *(int *)(paired_devices + iVar4 * 0x2c8 + 0x30) << 0x18;
    break;
  case 4:
    iVar1 = *(int *)(paired_devices + iVar4 * 0x2c8 + 0x30) << 0x17;
    break;
  default:
    goto switchD_0001acfc_default;
  }
  if (iVar1 < 0) {
    *param_3 = 2;
  }
  else {
    *param_3 = 0;
  }
switchD_0001acfc_default:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    if (*param_3 == 2) {
      pcVar3 = "CONNECTED";
    }
    else {
      pcVar3 = "DISCONNECTED";
    }
    __android_log_print(4,"goc-ipc","%s %s eProfile %d is %s","BTSrv_getConnectionState",acStack_3c,
                        param_2,pcVar3);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTSrv_setDenyConnection @ 0001adf4 */

void BTSrv_setDenyConnection(BTAddr_ *param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s %02x%02x%02x%02x%02x%02x prifles:%x isInclude:%d",
                        "BTSrv_setDenyConnection",*param_1,param_1[1],param_1[2],param_1[3],
                        param_1[4],param_1[5],param_2,param_3);
  }
  uVar3 = param_2 & 1;
  if ((int)(param_2 << 0x1d) < 0) {
    uVar3 = uVar3 | 2;
  }
  if ((int)(param_2 << 0x1e) < 0) {
    uVar3 = uVar3 | 0x20;
  }
  if ((int)(param_2 << 0x1c) < 0) {
    uVar3 = uVar3 | 0x80;
  }
  if ((int)(param_2 << 0x1b) < 0) {
    uVar3 = uVar3 | 0x100;
  }
  if ((int)(param_2 << 0x19) < 0) {
    uVar3 = uVar3 | 0x2c3;
  }
  black_list_add(param_1,uVar3,(char)param_3);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTSrv_clearDenyConnection @ 0001aec4 */

void BTSrv_clearDenyConnection(BTAddr_ *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s","BTSrv_clearDenyConnection");
  }
  black_list_clear_by_addr(param_1);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTSrv_setLocalUuid @ 0001af2c */

void BTSrv_setLocalUuid(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  char local_12c [256];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s","BTSrv_setLocalUuid");
  }
  memset(local_12c,0,0x100);
  pbVar4 = (byte *)(param_3 + -1);
  iVar3 = 0;
  iVar1 = 5;
  builtin_strncpy(local_12c,"uuid ",6);
  do {
    iVar3 = iVar3 + 1;
    pbVar4 = pbVar4 + 1;
    iVar2 = sprintf(local_12c + iVar1,":%02X",(uint)*pbVar4);
    iVar1 = iVar1 + iVar2;
  } while (iVar3 <= param_2);
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s",local_12c);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTSrv_getDeviceUuid @ 0001b010 */

void BTSrv_getDeviceUuid(BTAddr_ *param_1,BTSrvEirUuid_ *param_2)

{
  int iVar1;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined2 local_28;
  int local_24;
  
  local_34 = 0;
  local_30 = 0;
  local_24 = __stack_chk_guard;
  local_2c = 0;
  local_28 = 0;
  BTAddr_t_to_str(param_1,(char *)&local_34);
  iVar1 = is_log_enable();
  if ((iVar1 == 0) || (iVar1 = get_log_level(), iVar1 < 2)) {
    iVar1 = is_log_enable();
  }
  else {
    __android_log_print(4,"goc-ipc","%s ,pstBtAddr:%s,bt_discover_devices_num:%d",
                        "BTSrv_getDeviceUuid",&local_34,bt_discover_devices_num);
    iVar1 = is_log_enable();
  }
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","pstBtAddr:%02X:%02X:%02X:%02X:%02X:%02X",*param_1,param_1[1],
                        param_1[2],param_1[3],param_1[4],param_1[5]);
  }
  read_uuid_from_uuidlist(param_1,param_2);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTSrv_getVersion @ 0001b0e8 */

void BTSrv_getVersion(void *param_1,size_t param_2)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  
  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s @@ %s %s","BTSrv_getVersion","Jan  6 2026","15:18:41");
  }
  if (param_1 != (void *)0x0) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
    memset(param_1,0,param_2);
    sVar3 = strlen(bt_version);
    if (sVar3 < param_2) {
      sVar3 = sVar3 + 1;
    }
    else {
      sVar3 = param_2 - 1;
    }
    memcpy(param_1,bt_version,sVar3);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTModeMgr_setHop @ 0001b1b0 */

/* WARNING: Removing unreachable block (ram,0x0001b1d2) */

void BTModeMgr_setHop(void)

{
  return;
}



/* FUNCTION BTModeMgr_setEdrMode @ 0001b1e0 */

/* WARNING: Removing unreachable block (ram,0x0001b202) */

void BTModeMgr_setEdrMode(void)

{
  return;
}



/* FUNCTION BTModeMgr_setTransMode @ 0001b210 */

/* WARNING: Removing unreachable block (ram,0x0001b232) */

void BTModeMgr_setTransMode(void)

{
  return;
}



/* FUNCTION BTModeMgr_sendPackagedCmd @ 0001b240 */

/* WARNING: Removing unreachable block (ram,0x0001b262) */

void BTModeMgr_sendPackagedCmd(void)

{
  return;
}



/* FUNCTION BTModeMgr_txInit @ 0001b270 */

/* WARNING: Removing unreachable block (ram,0x0001b292) */

void BTModeMgr_txInit(void)

{
  return;
}



/* FUNCTION BTModeMgr_rxInit @ 0001b2a0 */

/* WARNING: Removing unreachable block (ram,0x0001b2c2) */

void BTModeMgr_rxInit(void)

{
  return;
}



/* FUNCTION BTModeMgr_setDataPattern @ 0001b2d0 */

/* WARNING: Removing unreachable block (ram,0x0001b2f2) */

void BTModeMgr_setDataPattern(void)

{
  return;
}



/* FUNCTION BTModeMgr_setTxPackageType @ 0001b300 */

/* WARNING: Removing unreachable block (ram,0x0001b322) */

void BTModeMgr_setTxPackageType(void)

{
  return;
}



/* FUNCTION BTModeMgr_reset @ 0001b330 */

/* WARNING: Removing unreachable block (ram,0x0001b352) */

void BTModeMgr_reset(void)

{
  return;
}



/* FUNCTION BTModeMgr_vcoInit @ 0001b360 */

/* WARNING: Removing unreachable block (ram,0x0001b382) */

void BTModeMgr_vcoInit(void)

{
  return;
}



/* FUNCTION BTModeMgr_vcoSwitchHop @ 0001b390 */

/* WARNING: Removing unreachable block (ram,0x0001b3b2) */

void BTModeMgr_vcoSwitchHop(void)

{
  return;
}



/* FUNCTION BTModeMgr_setTxPowerLeavel @ 0001b3c0 */

/* WARNING: Removing unreachable block (ram,0x0001b3e2) */

void BTModeMgr_setTxPowerLeavel(void)

{
  return;
}



/* FUNCTION BTModeMgr_pcInit @ 0001b3f0 */

/* WARNING: Removing unreachable block (ram,0x0001b412) */

void BTModeMgr_pcInit(void)

{
  return;
}



/* FUNCTION BTModeMgr_outTest @ 0001b420 */

/* WARNING: Removing unreachable block (ram,0x0001b442) */

void BTModeMgr_outTest(void)

{
  return;
}



/* FUNCTION BTModeMgr_setPowerLevel @ 0001b450 */

/* WARNING: Removing unreachable block (ram,0x0001b472) */

void BTModeMgr_setPowerLevel(void)

{
  return;
}



/* FUNCTION BTModeMgr_micLoopback @ 0001b480 */

/* WARNING: Removing unreachable block (ram,0x0001b4a2) */

void BTModeMgr_micLoopback(void)

{
  return;
}



/* FUNCTION BTSrv_setPairMode @ 0001b4b0 */

void BTSrv_setPairMode(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s mode:%d","BTSrv_setPairMode",param_1);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTSppMgr_regSppCallback @ 0001b514 */

/* WARNING: Removing unreachable block (ram,0x0001b540) */

void BTSppMgr_regSppCallback(int *param_1)

{
  if (*param_1 != 0) {
    DAT_00048fec = *param_1;
  }
  return;
}



/* FUNCTION BTSppMgr_unregSppCallback @ 0001b550 */

/* WARNING: Removing unreachable block (ram,0x0001b57e) */

void BTSppMgr_unregSppCallback(int *param_1)

{
  if (*param_1 != 0) {
    DAT_00048fec = 0;
  }
  return;
}



/* FUNCTION BleGattMgr_getConnectionState @ 0001b590 */

void BleGattMgr_getConnectionState(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = __stack_chk_guard;
  if (ble_connected == '\0') {
    *param_3 = 0;
  }
  else {
    *param_3 = 2;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BleInit @ 0001b5d4 */

void BleInit(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s","BleInit");
  }
  ble_param._0_4_ = 0;
  ble_param._4_4_ = 0;
  ble_param._8_4_ = 0;
  ble_param._12_4_ = 0;
  ble_param._16_4_ = 0;
  ble_param._20_4_ = 0;
  ble_param._24_4_ = 0;
  ble_param._28_4_ = 0;
  ble_param._32_4_ = 0;
  ble_param._36_4_ = 0;
  ble_param._40_4_ = 0;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* FUNCTION BleDeinit @ 0001b66c */

void BleDeinit(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s","BleDeinit");
  }
  if (ble_param._36_4_ != 0) {
    free((void *)ble_param._36_4_);
  }
  ble_param._0_4_ = 0;
  ble_param._4_4_ = 0;
  ble_param._8_4_ = 0;
  ble_param._12_4_ = 0;
  ble_param._16_4_ = 0;
  ble_param._20_4_ = 0;
  ble_param._24_4_ = 0;
  ble_param._28_4_ = 0;
  ble_param._32_4_ = 0;
  ble_param._36_4_ = 0;
  ble_param._40_4_ = 0;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BleGetAdvPower @ 0001b70c */

void BleGetAdvPower(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __stack_chk_guard;
  *param_1 = DAT_00048ff0;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s local_adv_power:%d","BleGetAdvPower",*param_1);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION start_with @ 0001b780 */

/* WARNING: Removing unreachable block (ram,0x0001b7c8) */
/* start_with(char const*, char*) */

void start_with(char *param_1,char *param_2)

{
  if ((*param_2 != '\0') && (*param_1 == *param_2)) {
    do {
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
      if (*param_1 != *param_2) {
        return;
      }
    } while (*param_1 != '\0');
  }
  return;
}



/* FUNCTION start_initing @ 0001b7d4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* start_initing() */

void start_initing(void)

{
  int iVar1;
  undefined1 *__s;
  
  iVar1 = __stack_chk_guard;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
  bt_paired_devices_num = 0;
  __s = paired_devices;
  do {
    memset(__s,0,0x2c8);
    *(undefined4 *)((int)__s + 0x228) = 0xffffffff;
    *(undefined4 *)((int)__s + 0x48) = 0xffffffff;
    *(undefined4 *)((int)__s + 0xe8) = 0xffffffff;
    *(undefined4 *)((int)__s + 0x188) = 0xffffffff;
    __s = (undefined1 *)((int)__s + 0x2c8);
  } while ((undefined4 *)__s != &bt_paired_devices_num);
  current_remote_addr._0_1_ = 0;
  current_remote_addr._1_1_ = 0;
  current_remote_addr._2_1_ = 0;
  current_remote_addr._3_1_ = 0;
  current_remote_addr._4_1_ = 0;
  current_remote_addr._5_1_ = 0;
  current_device_addr._0_1_ = 0;
  current_device_addr._1_1_ = 0;
  current_device_addr._2_1_ = 0;
  current_device_addr._3_1_ = 0;
  current_device_addr._4_1_ = 0;
  current_device_addr._5_1_ = 0;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
  return;
}



/* FUNCTION str_hex @ 0001b8b4 */

/* str_hex(unsigned char*, unsigned char*) */

void str_hex(uchar *param_1,uchar *param_2)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  
  iVar1 = __stack_chk_guard;
  iVar2 = 0;
LAB_0001b8ca:
  do {
    bVar3 = *param_1;
    uVar4 = (uint)bVar3;
    if (uVar4 == 0) {
LAB_0001b8ce:
      if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(iVar2);
      }
      return;
    }
    if (!(uVar4 == 9 || (uVar4 == 0x20 || uVar4 == 0x2c))) {
      if (uVar4 < 0x61) {
        if (uVar4 < 0x41) {
          bVar3 = bVar3 - 0x30;
        }
        else {
          bVar3 = bVar3 - 0x37;
        }
        uVar4 = (uint)bVar3;
      }
      else {
        uVar4 = uVar4 - 0x57 & 0xff;
      }
      bVar3 = param_1[1];
      uVar5 = (uVar4 & 0xf) << 4;
      if (bVar3 == 0) {
        iVar2 = iVar2 + 1;
        *param_2 = (uchar)((int)uVar5 >> 4);
        goto LAB_0001b8ce;
      }
      param_1 = param_1 + 2;
      if (bVar3 == 9 || (bVar3 == 0x20 || bVar3 == 0x2c)) {
        uVar5 = uVar4 & 0xf;
        cVar6 = '\0';
      }
      else if (bVar3 < 0x61) {
        if (bVar3 < 0x41) {
          cVar6 = bVar3 - 0x30;
        }
        else {
          cVar6 = bVar3 - 0x37;
        }
      }
      else {
        cVar6 = bVar3 + 0xa9;
      }
      *param_2 = (char)uVar5 + cVar6;
      iVar2 = iVar2 + 1;
      param_2 = param_2 + 1;
      goto LAB_0001b8ca;
    }
    param_1 = param_1 + 1;
  } while( true );
}



/* FUNCTION printf_filter @ 0001b968 */

/* printf_filter(char const*, bool) */

void printf_filter(char *param_1,bool param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  char local_28 [12];
  int local_1c;
  
  local_28[0] = '\0';
  local_28[1] = '\0';
  local_28[2] = '\0';
  local_28[3] = '\0';
  local_28[4] = '\0';
  local_28[5] = '\0';
  local_28[6] = '\0';
  local_28[7] = '\0';
  local_1c = __stack_chk_guard;
  local_28[8] = '\0';
  local_28[9] = '\0';
  if (param_1 != (char *)0x0) {
    pcVar1 = (char *)start_with(param_1,"LP");
    if (pcVar1 == (char *)0x0) {
      uVar3 = 1;
      goto LAB_0001b9b6;
    }
    if (param_2) {
      pcVar1 = strstr(param_1,pcVar1);
      if (pcVar1 != (char *)0x0) {
        strncpy(local_28,param_1,(int)pcVar1 - (int)param_1);
      }
      iVar2 = is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,"goc-ipc","APRev: [%s] ,version: %s",param_1,bt_version);
      }
    }
  }
  uVar3 = 0;
LAB_0001b9b6:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}



/* FUNCTION send_discover_callback @ 0001ba0c */

/* send_discover_callback(BTDeviceInfo_*) */

void send_discover_callback(BTDeviceInfo_ *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __stack_chk_guard;
  if (DAT_00048fe4 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001ba3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00048fe4)(param_1,0x10b,0);
    return;
  }
  iVar2 = is_log_enable(param_1);
  if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 1)) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    __android_log_print(6,"goc-ipc","unkown server_callback");
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* FUNCTION bt_serial_open @ 0001ba90 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bt_serial_open() */

void bt_serial_open(void)

{
  int iVar1;
  undefined4 uVar2;
  termios tStack_60;
  int local_24;
  
  local_24 = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s","bt_serial_open");
  }
  while (DAT_00048ff4 = open("/dev/goc_serial",2), DAT_00048ff4 < 1) {
    if (9 < DAT_00048ff8) {
      DAT_00048ff8 = 0;
      if (DAT_00048ff4 < 0) {
        iVar1 = is_log_enable();
        if ((iVar1 == 0) || (iVar1 = get_log_level(), iVar1 < 1)) goto LAB_0001baf2;
        __android_log_print(6,"goc-ipc","%s:open /dev/goc_serial error","bt_serial_open");
        uVar2 = 0;
        goto LAB_0001baf4;
      }
      break;
    }
    DAT_00048ff8 = DAT_00048ff8 + 1;
    iVar1 = is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,"goc-ipc","open goc_serial fail open times=%d open it again!",
                          DAT_00048ff8);
    }
    sleep(1);
  }
  DAT_00048ff8 = 0;
  iVar1 = tcgetattr(DAT_00048ff4,&tStack_60);
  if (iVar1 == 0) {
    cfmakeraw(&tStack_60);
    cfsetispeed(&tStack_60,0x100a);
    cfsetospeed(&tStack_60,0x100a);
    iVar1 = tcsetattr(DAT_00048ff4,0,&tStack_60);
    if (iVar1 == 0) {
      uVar2 = 1;
      DAT_00048ffc = 1;
      goto LAB_0001baf4;
    }
    iVar1 = is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,"goc-ipc","tcsetattr() failed");
    }
    close(DAT_00048ff4);
  }
  else {
    iVar1 = is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,"goc-ipc","tcgetattr() failed");
    }
    close(DAT_00048ff4);
  }
LAB_0001baf2:
  uVar2 = 0;
LAB_0001baf4:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}



/* FUNCTION command_start @ 0001bc4c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* command_start() */

void command_start(void)

{
  int iVar1;
  int iVar2;
  char cVar3;
  
  iVar1 = __stack_chk_guard;
  cVar3 = DAT_00048ffc;
  if (DAT_00048ffc == '\0') {
    bt_serial_open();
    iVar2 = pthread_create(&DAT_00049000,(pthread_attr_t *)0x0,(__start_routine *)&DAT_000270f1,
                           DAT_00048ff4);
    if (iVar2 == 0) {
      cVar3 = '\x01';
    }
    else {
      iVar2 = is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
        __android_log_print(6,"goc-ipc","%s create command_reader error","command_start");
      }
      DAT_00048ffc = '\0';
    }
  }
  else {
    iVar2 = is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,"goc-ipc","%s already start","command_start");
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(cVar3);
  }
  return;
}



/* FUNCTION command_stop @ 0001bd1c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* command_stop() */

void command_stop(void)

{
  int iVar1;
  void *pvStack_18;
  int local_14;
  
  local_14 = __stack_chk_guard;
  DAT_00048ffc = 0;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","command_stop:%d",DAT_00049000);
  }
  if (DAT_00049000 != 0) {
    iVar1 = is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,"goc-ipc","command reader:%d",DAT_00049000);
    }
    pthread_join(DAT_00049000,&pvStack_18);
    DAT_00049000 = 0;
  }
  close(DAT_00048ff4);
  DAT_00048ff4 = 0xffffffff;
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* FUNCTION cmd_write @ 0001bddc */

/* cmd_write(BTAddr_*, char const*, char const*) */

void cmd_write(BTAddr_ *param_1,char *param_2,char *param_3)

{
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 local_43c;
  undefined4 local_438;
  undefined4 local_434;
  undefined2 local_430;
  char acStack_42c [1024];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  memset(acStack_42c,0,0x400);
  local_43c = 0;
  local_438 = 0;
  local_434 = 0;
  local_430 = 0;
  if (DAT_00048ff4 < 0) {
    iVar1 = is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,"goc-ipc","%s failed","cmd_write");
    }
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00049004);
    if (param_1 == (BTAddr_ *)0x0) {
      iVar1 = is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        __android_log_print(4,"goc-ipc","cmd write addr is null");
      }
    }
    else {
      iVar1 = is_log_enable();
      if ((iVar1 == 0) || (iVar1 = get_log_level(), iVar1 < 2)) {
        iVar1 = is_log_enable();
      }
      else {
        __android_log_print(4,"goc-ipc","pstBtAddr:%02X:%02X:%02X:%02X:%02X:%02X",*param_1,
                            param_1[1],param_1[2],param_1[3],param_1[4],param_1[5]);
        iVar1 = is_log_enable();
      }
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        __android_log_print(4,"goc-ipc","current_device_addr:%02X:%02X:%02X:%02X:%02X:%02X",
                            (undefined1)current_device_addr,current_device_addr._1_1_,
                            current_device_addr._2_1_,current_device_addr._3_1_,
                            current_device_addr._4_1_,current_device_addr._5_1_);
      }
      iVar1 = addr_equal(param_1,(BTAddr_ *)&current_device_addr);
      if ((iVar1 == 0) && (iVar1 = addr_is_zero(param_1), iVar1 == 0)) {
        current_device_addr._0_4_ = *(undefined4 *)param_1;
        current_device_addr._4_2_ = *(undefined2 *)(param_1 + 4);
        BTAddr_t_to_str(param_1,(char *)&local_43c);
        snprintf(acStack_42c,0x400,"%s%s%s\r\n",&DAT_0002b024,&DAT_0002b074,&local_43c);
        sVar2 = strlen(acStack_42c);
        write(DAT_00048ff4,acStack_42c,sVar2);
      }
    }
    if (param_3 == (char *)0x0) {
      param_3 = "";
    }
    snprintf(acStack_42c,0x400,"%s%s%s\r\n",&DAT_0002b024,param_2,param_3);
    sVar2 = strlen(acStack_42c);
    sVar3 = write(DAT_00048ff4,acStack_42c,sVar2);
    if (((sVar2 != sVar3) && (iVar1 = is_log_enable(), iVar1 != 0)) &&
       (iVar1 = get_log_level(), 0 < iVar1)) {
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      __android_log_print(6,"goc-ipc","@@ write error %s",pcVar5);
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00049004);
    iVar1 = is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,"goc-ipc","AP-CMD:[%s]",acStack_42c);
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* FUNCTION BTAudioMgr_allowAudioIn @ 0001c0a4 */

void BTAudioMgr_allowAudioIn(void)

{
  int iVar1;
  
  iVar1 = __stack_chk_guard;
  cmd_write((BTAddr_ *)0x0,"VB",(char *)0x0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTAudioMgr_disallowAudioIn @ 0001c0e4 */

void BTAudioMgr_disallowAudioIn(void)

{
  int iVar1;
  
  iVar1 = __stack_chk_guard;
  cmd_write((BTAddr_ *)0x0,"VB",(char *)0x0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTAudioMgr_SendCmd_sendAvrcpPassThroughCommand @ 0001c124 */

void BTAudioMgr_SendCmd_sendAvrcpPassThroughCommand(BTAddr_ *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char acStack_68 [68];
  int local_24;
  
  local_24 = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s:%x,%d","BTAudioMgr_SendCmd_sendAvrcpPassThroughCommand",
                        param_2,param_3);
  }
  memset(acStack_68,0,0x41);
  switch(param_2) {
  case 0x44:
    if (param_3 != 0) {
      cmd_write(param_1,"MS",(char *)0x0);
    }
    break;
  case 0x45:
    if (param_3 != 0) {
      cmd_write(param_1,"MC",(char *)0x0);
    }
    break;
  case 0x46:
    if (param_3 != 0) {
      cmd_write(param_1,"MB",(char *)0x0);
    }
    break;
  case 0x48:
    snprintf(acStack_68,0x41,"%d,%d",0x48,param_3);
    cmd_write(param_1,"MW",acStack_68);
    break;
  case 0x49:
    snprintf(acStack_68,0x41,"%d,%d",0x49,param_3);
    cmd_write(param_1,"MR",acStack_68);
    break;
  case 0x4b:
    if (param_3 != 0) {
      cmd_write(param_1,"MD",(char *)0x0);
    }
    break;
  case 0x4c:
    if (param_3 != 0) {
      cmd_write(param_1,"ME",(char *)0x0);
    }
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTAudioMgr_SendCmd_getAvrcpPlayStatus @ 0001c270 */

void BTAudioMgr_SendCmd_getAvrcpPlayStatus(BTAddr_ *param_1)

{
  int iVar1;
  
  iVar1 = __stack_chk_guard;
  cmd_write(param_1,"VI",(char *)0x0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTAudioMgr_SendCmd_getAvrcpPlayerAppSettingValue @ 0001c2ac */

void BTAudioMgr_SendCmd_getAvrcpPlayerAppSettingValue(BTAddr_ *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s addr:%02X-%02X-%02X-%02X-%02X-%02X",
                        "BTAudioMgr_SendCmd_getAvrcpPlayerAppSettingValue",*param_1,param_1[1],
                        param_1[2],param_1[3],param_1[4],param_1[5]);
  }
  cmd_write(param_1,"MJ",(char *)0x0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTAudioMgr_SendCmd_setAvrcpPlayerAppSettingValue @ 0001c340 */

void BTAudioMgr_SendCmd_setAvrcpPlayerAppSettingValue
               (BTAddr_ *param_1,undefined4 param_2,undefined4 param_3)

{
  char acStack_68 [68];
  int local_24;
  
  local_24 = __stack_chk_guard;
  memset(acStack_68,0,0x41);
  snprintf(acStack_68,0x41,"%d%d",param_2,param_3);
  cmd_write(param_1,"MI",acStack_68);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTAudioMgr_SendCmd_getAvrcpMusicInfo @ 0001c3a8 */

void BTAudioMgr_SendCmd_getAvrcpMusicInfo(BTAddr_ *param_1)

{
  int iVar1;
  
  iVar1 = __stack_chk_guard;
  cmd_write(param_1,"MK",(char *)0x0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTAudioMgr_SendCmd_getPlayerInfo @ 0001c3e4 */

void BTAudioMgr_SendCmd_getPlayerInfo(BTAddr_ *param_1,uint param_2,uint param_3)

{
  int iVar1;
  char acStack_68 [68];
  int local_24;
  
  local_24 = __stack_chk_guard;
  memset(acStack_68,0,0x41);
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc",&DAT_0002b120,"BTAudioMgr_SendCmd_getPlayerInfo");
  }
  if (((param_1 != (BTAddr_ *)0x0) && (iVar1 = is_log_enable(), iVar1 != 0)) &&
     (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","addr %02X:%02X:%02X:%02X:%02X:%02X",*param_1,param_1[1],
                        param_1[2],param_1[3],param_1[4],param_1[5]);
  }
  snprintf(acStack_68,0x41,"%02X%02X",param_2,param_3);
  cmd_write(param_1,"FQ",acStack_68);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTAudioMgr_SendCmd_setCurrentPlayer @ 0001c4c8 */

void BTAudioMgr_SendCmd_setCurrentPlayer(BTAddr_ *param_1,uint param_2)

{
  int iVar1;
  char local_40 [36];
  int local_1c;
  
  local_1c = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s player ID=%d","BTAudioMgr_SendCmd_setCurrentPlayer",param_2)
    ;
  }
  local_40[0] = '\0';
  local_40[1] = '\0';
  local_40[2] = '\0';
  local_40[3] = '\0';
  local_40[4] = '\0';
  local_40[5] = '\0';
  local_40[6] = '\0';
  local_40[7] = '\0';
  local_40[8] = '\0';
  local_40[9] = '\0';
  local_40[10] = '\0';
  local_40[0xb] = '\0';
  local_40[0xc] = '\0';
  local_40[0xd] = '\0';
  local_40[0xe] = '\0';
  local_40[0xf] = '\0';
  local_40[0x10] = '\0';
  local_40[0x11] = '\0';
  local_40[0x12] = '\0';
  local_40[0x13] = '\0';
  local_40[0x14] = '\0';
  local_40[0x15] = '\0';
  local_40[0x16] = '\0';
  local_40[0x17] = '\0';
  local_40[0x18] = '\0';
  local_40[0x19] = '\0';
  local_40[0x1a] = '\0';
  local_40[0x1b] = '\0';
  local_40[0x1c] = '\0';
  local_40[0x1d] = '\0';
  local_40[0x1e] = '\0';
  local_40[0x1f] = '\0';
  local_40[0x20] = 0;
  snprintf(local_40,0x21,"%02X",param_2);
  cmd_write(param_1,"FS",local_40);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTAudioMgr_SendCmd_doFolderUp @ 0001c570 */

void BTAudioMgr_SendCmd_doFolderUp(BTAddr_ *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s wFolderUidCounter=%04X","BTAudioMgr_SendCmd_doFolderUp",
                        param_2);
  }
  cmd_write(param_1,"FU",(char *)0x0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTAudioMgr_SendCmd_doFolderDown @ 0001c5e8 */

void BTAudioMgr_SendCmd_doFolderDown(BTAddr_ *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  char local_38 [20];
  int local_24;
  
  local_24 = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc",
                        "%s dFolderUidHigh=%08X,dFolderUidLow=%08X,wFolderUidCounter=%04X",
                        "BTAudioMgr_SendCmd_doFolderDown",param_2,param_3,param_4);
  }
  local_38[0] = '\0';
  local_38[1] = '\0';
  local_38[2] = '\0';
  local_38[3] = '\0';
  local_38[4] = '\0';
  local_38[5] = '\0';
  local_38[6] = '\0';
  local_38[7] = '\0';
  local_38[8] = '\0';
  local_38[9] = '\0';
  local_38[10] = '\0';
  local_38[0xb] = '\0';
  local_38[0xc] = '\0';
  local_38[0xd] = '\0';
  local_38[0xe] = '\0';
  local_38[0xf] = '\0';
  local_38[0x10] = 0;
  snprintf(local_38,0x11,"%08X%08X",param_2,param_3);
  cmd_write(param_1,"FD",local_38);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTAudioMgr_SendCmd_getFolderInfo @ 0001c694 */

void BTAudioMgr_SendCmd_getFolderInfo(BTAddr_ *param_1,int param_2,int param_3)

{
  char acStack_68 [68];
  int local_24;
  
  local_24 = __stack_chk_guard;
  memset(acStack_68,0,0x41);
  snprintf(acStack_68,0x41,"%d,%d",param_2,param_3);
  cmd_write(param_1,"FR",acStack_68);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTAudioMgr_SendCmd_doPlayMedia @ 0001c6fc */

void BTAudioMgr_SendCmd_doPlayMedia
               (BTAddr_ *param_1,undefined4 param_2,uint param_3,uint param_4,undefined2 param_5)

{
  int iVar1;
  char local_4c [32];
  int local_2c;
  
  local_4c[0] = '\0';
  local_4c[1] = '\0';
  local_4c[2] = '\0';
  local_4c[3] = '\0';
  local_2c = __stack_chk_guard;
  local_4c[4] = '\0';
  local_4c[5] = '\0';
  local_4c[6] = '\0';
  local_4c[7] = '\0';
  local_4c[8] = '\0';
  local_4c[9] = '\0';
  local_4c[10] = '\0';
  local_4c[0xb] = '\0';
  local_4c[0xc] = '\0';
  local_4c[0xd] = '\0';
  local_4c[0xe] = '\0';
  local_4c[0xf] = '\0';
  local_4c[0x10] = '\0';
  local_4c[0x11] = '\0';
  local_4c[0x12] = '\0';
  local_4c[0x13] = '\0';
  local_4c[0x14] = '\0';
  local_4c[0x15] = '\0';
  local_4c[0x16] = '\0';
  local_4c[0x17] = '\0';
  local_4c[0x18] = '\0';
  local_4c[0x19] = '\0';
  local_4c[0x1a] = '\0';
  local_4c[0x1b] = '\0';
  local_4c[0x1c] = '\0';
  local_4c[0x1d] = '\0';
  local_4c[0x1e] = '\0';
  local_4c[0x1f] = '\0';
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","eScope:%02X \twMediaUidCounter:%04X",param_2,param_5);
  }
  snprintf(local_4c,0x20,"%08X%08X",param_3,param_4);
  cmd_write(param_1,"FP",local_4c);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTAudioMgr_SendRsp_notifyAbsoluteVolumeChanged @ 0001c7a8 */

void BTAudioMgr_SendRsp_notifyAbsoluteVolumeChanged(BTAddr_ *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = __stack_chk_guard;
  if (param_2 == 0) {
    cmd_write(param_1,"HK","06000110");
  }
  else {
    cmd_write(param_1,"HK","06000108");
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTAudioMgr_SetAVRCPCoverPath @ 0001c804 */

void BTAudioMgr_SetAVRCPCoverPath(char *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s path:%s","BTAudioMgr_SetAVRCPCoverPath",param_1);
  }
  cmd_write((BTAddr_ *)0x0,"PF",param_1);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTHidMgr_regDesc @ 0001c878 */

void BTHidMgr_regDesc(uint param_1,byte *param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  char *param0;
  int iVar3;
  byte *pbVar5;
  byte *pbVar4;
  size_t __size;
  
  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s type:%d,sdDataLen:%d","BTHidMgr_regDesc",param_1,param_3);
  }
  __size = param_3 * 2 + 3;
  param0 = malloc(__size);
  memset(param0,0,__size);
  iVar2 = sprintf(param0,"%02X",param_1);
  if (0 < param_3) {
    pbVar5 = param_2;
    do {
      pbVar4 = pbVar5 + 1;
      iVar3 = sprintf(param0 + iVar2,"%02X",(uint)*pbVar5);
      iVar2 = iVar2 + iVar3;
      pbVar5 = pbVar4;
    } while (pbVar4 != param_2 + param_3);
  }
  cmd_write((BTAddr_ *)0x0,"HG",param0);
  free(param0);
  iVar2 = __stack_chk_guard;
  *param_4 = 1;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTHidMgr_unregDesc @ 0001c958 */

void BTHidMgr_unregDesc(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s","BTHidMgr_unregDesc");
  }
  cmd_write((BTAddr_ *)0x0,"HU","");
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTHidMgr_sendHidData @ 0001c9d0 */

void BTHidMgr_sendHidData(BTAddr_ *param_1,byte *param_2,int param_3)

{
  int iVar1;
  char *__s;
  int iVar2;
  byte *pbVar4;
  byte *pbVar3;
  int iVar5;
  
  iVar1 = __stack_chk_guard;
  __s = malloc(param_3 * 2 + 1);
  memset(__s,0,param_3 * 2);
  if (0 < param_3) {
    iVar5 = 0;
    pbVar4 = param_2;
    do {
      pbVar3 = pbVar4 + 1;
      iVar2 = sprintf(__s + iVar5,"%02X",(uint)*pbVar4);
      iVar5 = iVar5 + iVar2;
      pbVar4 = pbVar3;
    } while (pbVar3 != param_2 + param_3);
  }
  cmd_write(param_1,"HD",__s);
  free(__s);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTPhoneMgr_BTPhone_dial @ 0001ca60 */

void BTPhoneMgr_BTPhone_dial(BTAddr_ *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __stack_chk_guard;
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    iVar2 = is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,"goc-ipc","%s redial as the number is empty","BTPhoneMgr_BTPhone_dial");
    }
    cmd_write(param_1,"CH",(char *)0x0);
  }
  else {
    iVar2 = is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,"goc-ipc","%s number:%s","BTPhoneMgr_BTPhone_dial",param_2);
    }
    cmd_write(param_1,"CW",param_2);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTPhoneMgr_BTPhone_PressDtmf @ 0001cb20 */

void BTPhoneMgr_BTPhone_PressDtmf(BTAddr_ *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s number:%s","BTPhoneMgr_BTPhone_PressDtmf",param_2);
  }
  cmd_write(param_1,"CX",param_2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTPhoneMgr_BTPhone_acceptCall @ 0001cb98 */

void BTPhoneMgr_BTPhone_acceptCall(BTAddr_ *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  
  iVar2 = __stack_chk_guard;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
  if (bt_paired_devices_num < 0) {
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
  }
  else {
    iVar6 = 0;
    bVar1 = false;
    iVar7 = 0;
    puVar5 = paired_devices;
    do {
      iVar3 = addr_equal(param_1,(BTAddr_ *)puVar5);
      if (iVar3 != 0) {
        iVar7 = *(int *)(puVar5 + 0x40);
        bVar1 = true;
      }
      iVar6 = iVar6 + 1;
      puVar5 = puVar5 + 0x2c8;
    } while (iVar6 <= bt_paired_devices_num);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
    if (bVar1) {
      iVar6 = is_log_enable();
      if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
        __android_log_print(4,"goc-ipc","%s current_call_list=%d","BTPhoneMgr_BTPhone_acceptCall",
                            iVar7);
      }
      if (iVar7 == 1) {
        cmd_write(param_1,"CE",(char *)0x0);
        uVar4 = 0;
      }
      else {
        cmd_write(param_1,"CS",(char *)0x0);
        uVar4 = 0;
      }
      goto LAB_0001cc36;
    }
  }
  iVar6 = is_log_enable();
  if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
    __android_log_print(4,"goc-ipc","%s not find current device in pairlist",
                        "BTPhoneMgr_BTPhone_acceptCall");
  }
  uVar4 = 1;
LAB_0001cc36:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}



/* FUNCTION BTPhoneMgr_BTPhone_rejectCall @ 0001cce0 */

void BTPhoneMgr_BTPhone_rejectCall(BTAddr_ *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  
  iVar2 = __stack_chk_guard;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
  if (bt_paired_devices_num < 0) {
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
  }
  else {
    iVar6 = 0;
    bVar1 = false;
    iVar7 = 0;
    puVar5 = paired_devices;
    do {
      iVar3 = addr_equal(param_1,(BTAddr_ *)puVar5);
      if (iVar3 != 0) {
        iVar7 = *(int *)(puVar5 + 0x40);
        bVar1 = true;
      }
      iVar6 = iVar6 + 1;
      puVar5 = puVar5 + 0x2c8;
    } while (iVar6 <= bt_paired_devices_num);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
    if (bVar1) {
      iVar6 = is_log_enable();
      if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
        __android_log_print(4,"goc-ipc","%s current_call_list=%d","BTPhoneMgr_BTPhone_rejectCall",
                            iVar7);
      }
      if (iVar7 == 1) {
        cmd_write(param_1,"CF",(char *)0x0);
        uVar4 = 0;
      }
      else if (iVar7 == 2) {
        cmd_write(param_1,"CQ",(char *)0x0);
        uVar4 = 0;
      }
      else {
        uVar4 = 0;
      }
      goto LAB_0001cd86;
    }
  }
  iVar6 = is_log_enable();
  if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
    __android_log_print(4,"goc-ipc","%s not find current device in pairlist",
                        "BTPhoneMgr_BTPhone_rejectCall");
  }
  uVar4 = 1;
LAB_0001cd86:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}



/* FUNCTION BTPhoneMgr_BTPhone_hangupCall @ 0001ce30 */

void BTPhoneMgr_BTPhone_hangupCall(BTAddr_ *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  
  iVar2 = __stack_chk_guard;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
  if (bt_paired_devices_num < 0) {
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
  }
  else {
    iVar6 = 0;
    bVar1 = false;
    iVar7 = 0;
    puVar5 = paired_devices;
    do {
      iVar3 = addr_equal(param_1,(BTAddr_ *)puVar5);
      if (iVar3 != 0) {
        iVar7 = *(int *)(puVar5 + 0x40);
        bVar1 = true;
      }
      iVar6 = iVar6 + 1;
      puVar5 = puVar5 + 0x2c8;
    } while (iVar6 <= bt_paired_devices_num);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
    if (bVar1) {
      pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
      iVar6 = vr_activate_flag;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
      iVar3 = is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,"goc-ipc","%s current_call_list=%d,vr_active_flag=%d",
                            "BTPhoneMgr_BTPhone_hangupCall",iVar7,iVar6);
      }
      if (iVar7 != 1) {
        if (iVar7 == 2) {
          cmd_write(param_1,"CR",(char *)0x0);
          uVar4 = 0;
          goto LAB_0001ceec;
        }
        if (iVar6 == 1) {
          cmd_write(param_1,"CJ",(char *)0x0);
          uVar4 = 0;
          goto LAB_0001ceec;
        }
      }
      cmd_write(param_1,"CG",(char *)0x0);
      uVar4 = 0;
      goto LAB_0001ceec;
    }
  }
  iVar6 = is_log_enable();
  if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
    __android_log_print(4,"goc-ipc","%s not find current device in pairlist",
                        "BTPhoneMgr_BTPhone_hangupCall");
  }
  uVar4 = 1;
LAB_0001ceec:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}



/* FUNCTION BTPhoneMgr_BTPhone_holdCall @ 0001cfb0 */

void BTPhoneMgr_BTPhone_holdCall(BTAddr_ *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc",&DAT_0002b120,"BTPhoneMgr_BTPhone_holdCall");
  }
  cmd_write(param_1,"CS",(char *)0x0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTPhoneMgr_BTPhone_activateVoiceRecognition @ 0001d024 */

void BTPhoneMgr_BTPhone_activateVoiceRecognition(BTAddr_ *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc",&DAT_0002b120,"BTPhoneMgr_BTPhone_activateVoiceRecognition");
  }
  cmd_write(param_1,"CI",(char *)0x0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTPhoneMgr_BTPhone_deactivateVoiceRecognition @ 0001d098 */

void BTPhoneMgr_BTPhone_deactivateVoiceRecognition(BTAddr_ *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc",&DAT_0002b120,"BTPhoneMgr_BTPhone_deactivateVoiceRecognition");
  }
  cmd_write(param_1,"CJ",(char *)0x0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTPhoneMgr_BTPhone_toggleHandsfree @ 0001d10c */

void BTPhoneMgr_BTPhone_toggleHandsfree(BTAddr_ *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc",&DAT_0002b120,"BTPhoneMgr_BTPhone_toggleHandsfree");
  }
  cmd_write(param_1,"CO",(char *)0x0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTPhoneMgr_allowHfpAudio @ 0001d180 */

void BTPhoneMgr_allowHfpAudio(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc",&DAT_0002b120,"BTPhoneMgr_allowHfpAudio");
  }
  cmd_write((BTAddr_ *)0x0,"DM","0");
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTPhoneMgr_disallowHfpAudio @ 0001d1f8 */

void BTPhoneMgr_disallowHfpAudio(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc",&DAT_0002b120,"BTPhoneMgr_disallowHfpAudio");
  }
  cmd_write((BTAddr_ *)0x0,"DM","1");
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTPhoneMgr_muteMic @ 0001d270 */

void BTPhoneMgr_muteMic(int param_1)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = __stack_chk_guard;
  if (param_1 == 0) {
    pcVar2 = "0";
  }
  else {
    pcVar2 = "1";
  }
  cmd_write((BTAddr_ *)0x0,"CM",pcVar2);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
  DAT_00048fb4 = param_1 != 0;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTPhoneMgr_setRingtone @ 0001d2e8 */

/* BTPhoneMgr_setRingtone(void*, unsigned int, unsigned int) */

void BTPhoneMgr_setRingtone(void *param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s pRingAddress:%s dOffset:%d,dOffset:%d",
                        "BTPhoneMgr_setRingtone",param_1,param_2,param_3);
  }
  if ((param_1 != (void *)0x0) && (*(char *)param_1 != '\0')) {
    cmd_write((BTAddr_ *)0x0,"RP",param_1);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTPhoneMgr_clearRingtone @ 0001d374 */

void BTPhoneMgr_clearRingtone(void)

{
  int iVar1;
  
  iVar1 = __stack_chk_guard;
  cmd_write((BTAddr_ *)0x0,"RP","");
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTPhoneMgr_BTPhonebook_loadHistoryLogData @ 0001d3b8 */

void BTPhoneMgr_BTPhonebook_loadHistoryLogData
               (BTAddr_ *param_1,undefined4 param_2,int param_3,int param_4)

{
  size_t __size;
  int iVar1;
  undefined4 uVar2;
  char local_60 [52];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s sdEndIdx=%d sdStartId=%d type=%d",
                        "BTPhoneMgr_BTPhonebook_loadHistoryLogData",param_4,param_3,param_2);
  }
  if (g_calllog_record != (void *)0x0) {
    free(g_calllog_record);
  }
  iVar1 = param_4;
  if (0 < param_4) {
    iVar1 = param_3;
  }
  if (iVar1 < 1) {
    uVar2 = 1;
  }
  else {
    allow_max_down_num = (param_4 - param_3) + 1;
    __size = allow_max_down_num * 0x144;
    g_calllog_record = malloc(__size);
    memset(g_calllog_record,0,__size);
    local_60[0] = '\0';
    local_60[1] = '\0';
    local_60[2] = '\0';
    local_60[3] = '\0';
    local_60[4] = '\0';
    local_60[5] = '\0';
    local_60[6] = '\0';
    local_60[7] = '\0';
    local_60[8] = '\0';
    local_60[9] = '\0';
    local_60[10] = '\0';
    local_60[0xb] = '\0';
    local_60[0xc] = '\0';
    local_60[0xd] = '\0';
    local_60[0xe] = '\0';
    local_60[0xf] = '\0';
    local_60[0x10] = '\0';
    local_60[0x11] = '\0';
    local_60[0x12] = '\0';
    local_60[0x13] = '\0';
    local_60[0x14] = '\0';
    local_60[0x15] = '\0';
    local_60[0x16] = '\0';
    local_60[0x17] = '\0';
    local_60[0x18] = '\0';
    local_60[0x19] = '\0';
    local_60[0x1a] = '\0';
    local_60[0x1b] = '\0';
    local_60[0x1c] = '\0';
    local_60[0x1d] = '\0';
    local_60[0x1e] = '\0';
    local_60[0x1f] = '\0';
    local_60[0x20] = '\0';
    local_60[0x21] = '\0';
    local_60[0x22] = '\0';
    local_60[0x23] = '\0';
    local_60[0x24] = '\0';
    local_60[0x25] = '\0';
    local_60[0x26] = '\0';
    local_60[0x27] = '\0';
    local_60[0x28] = '\0';
    local_60[0x29] = '\0';
    local_60[0x2a] = '\0';
    local_60[0x2b] = '\0';
    local_60[0x2c] = '\0';
    local_60[0x2d] = '\0';
    local_60[0x2e] = '\0';
    local_60[0x2f] = '\0';
    local_60[0x30] = '\0';
    local_60[0x31] = '\0';
    sprintf(local_60,"%d,%d",param_3 + -1,param_4 + -1);
    switch(param_2) {
    case 1:
      cmd_write(param_1,"PI",local_60);
      break;
    case 2:
      cmd_write(param_1,"PH",local_60);
      break;
    case 3:
      cmd_write(param_1,"PJ",local_60);
      break;
    case 4:
      cmd_write(param_1,"PK",local_60);
    }
    uVar2 = 0;
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}



/* FUNCTION BTPhoneMgr_BTPhonebook_reloadPhonebookDataDirectly @ 0001d504 */

void BTPhoneMgr_BTPhonebook_reloadPhonebookDataDirectly(BTAddr_ *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = __stack_chk_guard;
  if (param_2 == 1) {
    cmd_write(param_1,"PA",(char *)0x0);
  }
  else if (param_2 == 2) {
    cmd_write(param_1,"PB",(char *)0x0);
  }
  else if (param_2 == 0) {
    cmd_write(param_1,"PB",(char *)0x0);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTPhoneMgr_setSpkVol @ 0001d56c */

void BTPhoneMgr_setSpkVol(BTAddr_ *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = __stack_chk_guard;
  if (param_2 == 0) {
    cmd_write(param_1,"HK","06000110");
  }
  else {
    cmd_write(param_1,"HK","06000108");
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTPhoneMgr_BTPhonebook_cancelReloadPhonebook @ 0001d5c8 */

void BTPhoneMgr_BTPhonebook_cancelReloadPhonebook(BTAddr_ *param_1)

{
  int iVar1;
  
  iVar1 = __stack_chk_guard;
  cmd_write(param_1,"PS",(char *)0x0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTRfcommMgr_connect @ 0001d604 */

void BTRfcommMgr_connect(BTAddr_ *param_1,byte *param_2,int param_3)

{
  int iVar1;
  char local_64 [16];
  char local_54 [48];
  int local_24;
  
  local_54[0] = '\0';
  local_54[1] = '\0';
  local_54[2] = '\0';
  local_54[3] = '\0';
  local_54[4] = '\0';
  local_54[5] = '\0';
  local_54[6] = '\0';
  local_54[7] = '\0';
  local_24 = __stack_chk_guard;
  local_54[8] = '\0';
  local_54[9] = '\0';
  local_54[10] = '\0';
  local_54[0xb] = '\0';
  local_54[0xc] = '\0';
  local_54[0xd] = '\0';
  local_54[0xe] = '\0';
  local_54[0xf] = '\0';
  local_54[0x10] = '\0';
  local_54[0x11] = '\0';
  local_54[0x12] = '\0';
  local_54[0x13] = '\0';
  local_54[0x14] = '\0';
  local_54[0x15] = '\0';
  local_54[0x16] = '\0';
  local_54[0x17] = '\0';
  local_54[0x18] = '\0';
  local_54[0x19] = '\0';
  local_54[0x1a] = '\0';
  local_54[0x1b] = '\0';
  local_54[0x1c] = '\0';
  local_54[0x1d] = '\0';
  local_54[0x1e] = '\0';
  local_54[0x1f] = '\0';
  local_54[0x20] = '\0';
  local_54[0x21] = '\0';
  local_54[0x22] = '\0';
  local_54[0x23] = '\0';
  local_54[0x24] = '\0';
  local_54[0x25] = '\0';
  local_54[0x26] = '\0';
  local_54[0x27] = '\0';
  local_54[0x28] = '\0';
  local_54[0x29] = '\0';
  local_54[0x2a] = '\0';
  local_54[0x2b] = '\0';
  local_54[0x2c] = '\0';
  local_54[0x2d] = '\0';
  local_54[0x2e] = 0;
  local_64[0] = '\0';
  local_64[1] = '\0';
  local_64[2] = '\0';
  local_64[3] = '\0';
  local_64[4] = '\0';
  local_64[5] = '\0';
  local_64[6] = '\0';
  local_64[7] = '\0';
  local_64[8] = '\0';
  local_64[9] = '\0';
  local_64[10] = '\0';
  local_64[0xb] = '\0';
  local_64[0xc] = '\0';
  local_64[0xd] = '\0';
  BTAddr_t_to_str(param_1,local_64);
  if (param_3 == 0x10) {
    snprintf(local_54,0x2f,"%s%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x",
             local_64,(uint)*param_2,(uint)param_2[1],(uint)param_2[2],(uint)param_2[3],
             (uint)param_2[4],(uint)param_2[5],(uint)param_2[6],(uint)param_2[7],(uint)param_2[8],
             (uint)param_2[9],(uint)param_2[10],(uint)param_2[0xb],(uint)param_2[0xc],
             (uint)param_2[0xd],(uint)param_2[0xe],(uint)param_2[0xf]);
  }
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s addr:%s uuid:%s","BTRfcommMgr_connect",local_64,local_54);
  }
  cmd_write((BTAddr_ *)0x0,"SP",local_54);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTRfcommMgr_disconnect @ 0001d734 */

void BTRfcommMgr_disconnect(undefined4 param_1,uint param_2)

{
  int iVar1;
  char local_38 [36];
  int local_14;
  
  local_38[0] = '\0';
  local_38[1] = '\0';
  local_38[2] = '\0';
  local_38[3] = '\0';
  local_38[4] = '\0';
  local_38[5] = '\0';
  local_38[6] = '\0';
  local_38[7] = '\0';
  local_14 = __stack_chk_guard;
  local_38[8] = '\0';
  local_38[9] = '\0';
  local_38[10] = '\0';
  local_38[0xb] = '\0';
  local_38[0xc] = '\0';
  local_38[0xd] = '\0';
  local_38[0xe] = '\0';
  local_38[0xf] = '\0';
  local_38[0x10] = '\0';
  local_38[0x11] = '\0';
  local_38[0x12] = '\0';
  local_38[0x13] = '\0';
  local_38[0x14] = '\0';
  local_38[0x15] = '\0';
  local_38[0x16] = '\0';
  local_38[0x17] = '\0';
  local_38[0x18] = '\0';
  local_38[0x19] = '\0';
  local_38[0x1a] = '\0';
  local_38[0x1b] = '\0';
  local_38[0x1c] = '\0';
  local_38[0x1d] = '\0';
  local_38[0x1e] = '\0';
  local_38[0x1f] = '\0';
  local_38[0x20] = 0;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s","BTRfcommMgr_disconnect");
  }
  sprintf(local_38,"%02x",param_2);
  cmd_write((BTAddr_ *)0x0,"SH",local_38);
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTSrv_initBTService @ 0001d7cc */

void BTSrv_initBTService(void)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  pthread_t pStack_38;
  timeval local_34;
  timespec local_2c;
  int local_24;
  
  local_24 = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
    __android_log_print(6,"goc-ipc","@@ %s %s %s","BTSrv_initBTService","Jan  6 2026","15:18:41");
  }
  memset(g_local_oob_data,0,0x40);
  puVar3 = spp_device + 9;
  do {
    *(undefined4 *)(puVar3 + -9) = 0xffffffff;
    *(undefined4 *)(puVar3 + -5) = 0xffffffff;
    puVar3[-1] = 0;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar4 = puVar3 + 0x104;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3 = puVar4;
  } while (puVar4 != (undefined1 *)((int)&number_result + 1));
  pthread_create(&pStack_38,(pthread_attr_t *)0x0,spp_app_socket_thread,(void *)0x0);
  pthread_mutex_init((pthread_mutex_t *)mutex,(pthread_mutexattr_t *)0x0);
  pthread_cond_init((pthread_cond_t *)cond,(pthread_condattr_t *)0x0);
  black_list_clear_all();
  BleInit();
  while (iVar1 = gocsdk_esxit(), iVar1 == 0) {
    iVar1 = command_start();
    if (iVar1 != 0) goto LAB_0001d8e0;
    iVar1 = is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,"goc-ipc","app open serial fail,must restart gocsdk");
    }
    usleep(1000000);
  }
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","gocsdk server is already start");
  }
  command_start();
  if (DAT_0003e45c == 0) {
    DAT_0003e45c = 1;
    cmd_write((BTAddr_ *)0x0,"CZ","9");
  }
LAB_0001d8e0:
  pthread_mutex_lock((pthread_mutex_t *)mutex);
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    uVar2 = get_time();
    __android_log_print(4,"goc-ipc","wait for bt started...%d",uVar2 / 1000);
  }
  gettimeofday(&local_34,(__timezone_ptr_t)0x0);
  local_2c.tv_sec = local_34.tv_sec + 10;
  local_2c.tv_nsec = local_34.tv_usec * 1000;
  pthread_cond_timedwait((pthread_cond_t *)cond,(pthread_mutex_t *)mutex,&local_2c);
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    uVar2 = get_time();
    __android_log_print(4,"goc-ipc","wait for bt end...%d",uVar2 / 1000);
  }
  pthread_mutex_unlock((pthread_mutex_t *)mutex);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTSrv_deinitBTService @ 0001da20 */

void BTSrv_deinitBTService(void)

{
  int iVar1;
  
  iVar1 = __stack_chk_guard;
  DAT_0003e45c = 2;
  cmd_write((BTAddr_ *)0x0,"P0",(char *)0x0);
  command_stop();
  DAT_0003e45c = 3;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTSrv_startAutoConnection @ 0001da74 */

void BTSrv_startAutoConnection(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s","BTSrv_startAutoConnection");
  }
  cmd_write((BTAddr_ *)0x0,"MG",(char *)0x0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTSrv_startAutoConnectionAddr @ 0001dae4 */

void BTSrv_startAutoConnectionAddr(BTAddr_ *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char local_2c [16];
  int local_1c;
  
  local_2c[0] = '\0';
  local_2c[1] = '\0';
  local_2c[2] = '\0';
  local_2c[3] = '\0';
  local_2c[4] = '\0';
  local_2c[5] = '\0';
  local_2c[6] = '\0';
  local_2c[7] = '\0';
  local_1c = __stack_chk_guard;
  local_2c[8] = '\0';
  local_2c[9] = '\0';
  local_2c[10] = '\0';
  local_2c[0xb] = '\0';
  local_2c[0xc] = '\0';
  local_2c[0xd] = '\0';
  iVar1 = addr_is_zero(param_1);
  if (iVar1 == 0) {
    BTAddr_t_to_str(param_1,local_2c);
    iVar1 = is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,"goc-ipc","%s %s","BTSrv_startAutoConnectionAddr",local_2c);
    }
    cmd_write((BTAddr_ *)0x0,"SL",local_2c);
    uVar2 = 0;
  }
  else {
    iVar1 = is_log_enable();
    if ((iVar1 == 0) || (iVar1 = get_log_level(), iVar1 < 1)) {
      uVar2 = 1;
    }
    else {
      __android_log_print(6,"goc-ipc","addr is zero");
      uVar2 = 1;
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}



/* FUNCTION BTSrv_stopAutoConnection @ 0001dba0 */

void BTSrv_stopAutoConnection(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s","BTSrv_stopAutoConnection");
  }
  cmd_write((BTAddr_ *)0x0,"MH",(char *)0x0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTSrv_setDropAutoConnectionSwitch @ 0001dc10 */

void BTSrv_setDropAutoConnectionSwitch(int param_1)

{
  int iVar1;
  
  iVar1 = __stack_chk_guard;
  if (param_1 == 0) {
    cmd_write((BTAddr_ *)0x0,"MH",(char *)0x0);
  }
  else {
    cmd_write((BTAddr_ *)0x0,"MG",(char *)0x0);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTSrv_setScanMode @ 0001dc60 */

undefined4 BTSrv_setScanMode(int param_1)

{
  char local_48 [36];
  int local_24;
  
  local_48[0] = '\0';
  local_48[1] = '\0';
  local_48[2] = '\0';
  local_48[3] = '\0';
  local_24 = __stack_chk_guard;
  local_48[4] = '\0';
  local_48[5] = '\0';
  local_48[6] = '\0';
  local_48[7] = '\0';
  local_48[8] = '\0';
  local_48[9] = '\0';
  local_48[10] = '\0';
  local_48[0xb] = '\0';
  local_48[0xc] = '\0';
  local_48[0xd] = '\0';
  local_48[0xe] = '\0';
  local_48[0xf] = '\0';
  local_48[0x10] = '\0';
  local_48[0x11] = '\0';
  local_48[0x12] = '\0';
  local_48[0x13] = '\0';
  local_48[0x14] = '\0';
  local_48[0x15] = '\0';
  local_48[0x16] = '\0';
  local_48[0x17] = '\0';
  local_48[0x18] = '\0';
  local_48[0x19] = '\0';
  local_48[0x1a] = '\0';
  local_48[0x1b] = '\0';
  local_48[0x1c] = '\0';
  local_48[0x1d] = '\0';
  local_48[0x1e] = '\0';
  local_48[0x1f] = '\0';
  local_48[0x20] = 0;
  snprintf(local_48,0x21,"%d",param_1);
  cmd_write((BTAddr_ *)0x0,"PR",local_48);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
  DAT_00048fdc = param_1;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}



/* FUNCTION BTSrv_cancelDiscovery @ 0001dcf4 */

void BTSrv_cancelDiscovery(void)

{
  int iVar1;
  
  iVar1 = __stack_chk_guard;
  cmd_write((BTAddr_ *)0x0,"ST",(char *)0x0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTSrv_startDiscovery @ 0001dd34 */

void BTSrv_startDiscovery(void)

{
  int iVar1;
  
  iVar1 = __stack_chk_guard;
  cmd_write((BTAddr_ *)0x0,"SD",(char *)0x0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTSrv_createBond @ 0001dd74 */

void BTSrv_createBond(BTAddr_ *param_1)

{
  int iVar1;
  undefined1 auStack_5c [36];
  int local_38;
  char local_2c [16];
  int local_1c;
  
  local_2c[0] = '\0';
  local_2c[1] = '\0';
  local_2c[2] = '\0';
  local_2c[3] = '\0';
  local_2c[4] = '\0';
  local_2c[5] = '\0';
  local_2c[6] = '\0';
  local_2c[7] = '\0';
  local_1c = __stack_chk_guard;
  local_2c[8] = '\0';
  local_2c[9] = '\0';
  local_2c[10] = '\0';
  local_2c[0xb] = '\0';
  local_2c[0xc] = '\0';
  local_2c[0xd] = '\0';
  BTAddr_t_to_str(param_1,local_2c);
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s %s","BTSrv_createBond",local_2c);
  }
  iVar1 = BTSrv_getRemoteDevice(param_1,auStack_5c);
  if ((iVar1 == 0) && (local_38 == 0x54c)) {
    cmd_write((BTAddr_ *)0x0,"BH",local_2c);
  }
  else {
    cmd_write((BTAddr_ *)0x0,"DB",local_2c);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTSrv_setBondedDevice @ 0001de24 */

void BTSrv_setBondedDevice(BTAddr_ *param_1,int param_2,byte *param_3)

{
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;
  byte *pbVar4;
  byte *pbVar5;
  char local_9c [16];
  char local_8c [32];
  char acStack_6c [64];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s","BTSrv_setBondedDevice");
  }
  memset(acStack_6c,0,0x40);
  if ((uint)(param_2 * 2) < 0x3f) {
    local_9c[0] = '\0';
    local_9c[1] = '\0';
    local_9c[2] = '\0';
    local_9c[3] = '\0';
    local_9c[4] = '\0';
    local_9c[5] = '\0';
    local_9c[6] = '\0';
    local_9c[7] = '\0';
    local_9c[8] = '\0';
    local_9c[9] = '\0';
    local_9c[10] = '\0';
    local_9c[0xb] = '\0';
    local_9c[0xc] = 0;
    BTAddr_t_to_str(param_1,local_9c);
    strcpy(acStack_6c,local_9c);
    if (0 < param_2) {
      pbVar4 = param_3;
      do {
        sVar3 = strlen(acStack_6c);
        pbVar5 = pbVar4 + 1;
        sprintf(acStack_6c + sVar3,"%02X",(uint)*pbVar4);
        pbVar4 = pbVar5;
      } while (pbVar5 != param_3 + param_2);
    }
    iVar1 = is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,"goc-ipc","set linkkey:%s",acStack_6c);
    }
    cmd_write((BTAddr_ *)0x0,"LK",acStack_6c);
    local_8c[0] = '\0';
    local_8c[1] = '\0';
    local_8c[2] = '\0';
    local_8c[3] = '\0';
    local_8c[4] = '\0';
    local_8c[5] = '\0';
    local_8c[6] = '\0';
    local_8c[7] = '\0';
    local_8c[8] = '\0';
    local_8c[9] = '\0';
    local_8c[10] = '\0';
    local_8c[0xb] = '\0';
    local_8c[0xc] = '\0';
    local_8c[0xd] = '\0';
    local_8c[0xe] = '\0';
    local_8c[0xf] = '\0';
    local_8c[0x10] = '\0';
    local_8c[0x11] = '\0';
    local_8c[0x12] = '\0';
    local_8c[0x13] = '\0';
    local_8c[0x14] = '\0';
    local_8c[0x15] = '\0';
    local_8c[0x16] = '\0';
    local_8c[0x17] = '\0';
    local_8c[0x18] = '\0';
    local_8c[0x19] = '\0';
    local_8c[0x1a] = '\0';
    local_8c[0x1b] = '\0';
    local_8c[0x1c] = '\0';
    local_8c[0x1d] = '\0';
    snprintf(local_8c,0x1e,"%s%s",local_9c,&DAT_0002b4b0);
    cmd_write(param_1,"RI",local_8c);
    uVar2 = 0;
  }
  else {
    iVar1 = is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,"goc-ipc","set linkkey too long");
    }
    uVar2 = 3;
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}



/* FUNCTION BTSrv_setLocalBtName @ 0001df98 */

void BTSrv_setLocalBtName(char *param_1)

{
  int iVar1;
  
  iVar1 = __stack_chk_guard;
  cmd_write((BTAddr_ *)0x0,"MM",param_1);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTSrv_enable @ 0001dfd8 */

void BTSrv_enable(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s","BTSrv_enable");
  }
  cmd_write((BTAddr_ *)0x0,"P1",(char *)0x0);
  if (param_2 == 0) {
    iVar2 = is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,"goc-ipc","enable server_callback is null");
    }
  }
  else {
    DAT_00048fe4 = param_2;
  }
  if (param_3 == 0) {
    iVar2 = is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,"goc-ipc","enable connection_callback is null");
    }
  }
  else {
    DAT_00048fe8 = param_3;
  }
  DAT_0003e458 = 1;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTSrv_disable @ 0001e0c4 */

void BTSrv_disable(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s","BTSrv_disable");
  }
  cmd_write((BTAddr_ *)0x0,"P0",(char *)0x0);
  DAT_0003e458 = 0;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTSrv_removeBond @ 0001e140 */

void BTSrv_removeBond(BTAddr_ *param_1)

{
  int iVar1;
  undefined1 auStack_78 [36];
  int local_54;
  char local_48 [16];
  char local_38 [20];
  int local_24;
  
  local_24 = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s","BTSrv_removeBond");
  }
  local_48[0] = '\0';
  local_48[1] = '\0';
  local_48[2] = '\0';
  local_48[3] = '\0';
  local_48[4] = '\0';
  local_48[5] = '\0';
  local_48[6] = '\0';
  local_48[7] = '\0';
  local_48[8] = '\0';
  local_48[9] = '\0';
  local_48[10] = '\0';
  local_48[0xb] = '\0';
  local_48[0xc] = '\0';
  local_48[0xd] = '\0';
  BTAddr_t_to_str(param_1,local_48);
  iVar1 = BTSrv_getRemoteDevice(param_1,auStack_78);
  if ((iVar1 == 0) && (local_54 == 0x54c)) {
    cmd_write((BTAddr_ *)0x0,"BD",local_48);
  }
  else {
    local_38[0] = '\0';
    local_38[1] = '\0';
    local_38[2] = '\0';
    local_38[3] = '\0';
    local_38[4] = '\0';
    local_38[5] = '\0';
    local_38[6] = '\0';
    local_38[7] = '\0';
    local_38[8] = '\0';
    local_38[9] = '\0';
    local_38[10] = '\0';
    local_38[0xb] = '\0';
    local_38[0xc] = '\0';
    local_38[0xd] = '\0';
    local_38[0xe] = '\0';
    local_38[0xf] = '\0';
    local_38[0x10] = '\0';
    local_38[0x11] = '\0';
    local_38[0x12] = '\0';
    local_38[0x13] = '\0';
    BTAddr_t_to_str(param_1,local_38);
    clear_uuid_to_uuidlist_by_addr(param_1);
    cmd_write(param_1,"RI",local_38);
    cmd_write((BTAddr_ *)0x0,"CV",local_48);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTSrv_setLocalPin @ 0001e228 */

void BTSrv_setLocalPin(char *param_1)

{
  int iVar1;
  
  iVar1 = __stack_chk_guard;
  cmd_write((BTAddr_ *)0x0,"MN",param_1);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTSrv_setPairingConfirmation @ 0001e268 */

void BTSrv_setPairingConfirmation(BTAddr_ *param_1,int param_2)

{
  int iVar1;
  char local_64 [16];
  char local_54 [48];
  int local_24;
  
  local_54[0] = '\0';
  local_54[1] = '\0';
  local_54[2] = '\0';
  local_54[3] = '\0';
  local_54[4] = '\0';
  local_54[5] = '\0';
  local_54[6] = '\0';
  local_54[7] = '\0';
  local_24 = __stack_chk_guard;
  local_54[8] = '\0';
  local_54[9] = '\0';
  local_54[10] = '\0';
  local_54[0xb] = '\0';
  local_54[0xc] = '\0';
  local_54[0xd] = '\0';
  local_54[0xe] = '\0';
  local_54[0xf] = '\0';
  local_54[0x10] = '\0';
  local_54[0x11] = '\0';
  local_54[0x12] = '\0';
  local_54[0x13] = '\0';
  local_54[0x14] = '\0';
  local_54[0x15] = '\0';
  local_54[0x16] = '\0';
  local_54[0x17] = '\0';
  local_54[0x18] = '\0';
  local_54[0x19] = '\0';
  local_54[0x1a] = '\0';
  local_54[0x1b] = '\0';
  local_54[0x1c] = '\0';
  local_54[0x1d] = '\0';
  local_54[0x1e] = '\0';
  local_54[0x1f] = '\0';
  local_54[0x20] = '\0';
  local_54[0x21] = '\0';
  local_54[0x22] = '\0';
  local_54[0x23] = '\0';
  local_54[0x24] = '\0';
  local_54[0x25] = '\0';
  local_54[0x26] = '\0';
  local_54[0x27] = '\0';
  local_54[0x28] = '\0';
  local_54[0x29] = '\0';
  local_54[0x2a] = '\0';
  local_54[0x2b] = '\0';
  local_54[0x2c] = 0;
  local_64[0] = '\0';
  local_64[1] = '\0';
  local_64[2] = '\0';
  local_64[3] = '\0';
  local_64[4] = '\0';
  local_64[5] = '\0';
  local_64[6] = '\0';
  local_64[7] = '\0';
  local_64[8] = '\0';
  local_64[9] = '\0';
  local_64[10] = '\0';
  local_64[0xb] = '\0';
  local_64[0xc] = 0;
  BTAddr_t_to_str(param_1,local_64);
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s addr:%s op:%d","BTSrv_setPairingConfirmation",local_64,
                        param_2);
  }
  sprintf(local_54,"%d%s",(uint)(param_2 == 1),local_64);
  cmd_write(param_1,"AP",local_54);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTSrv_connect @ 0001e334 */

void BTSrv_connect(BTAddr_ *param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 *puVar2;
  byte *__s;
  byte *pbVar3;
  char *local_1cc;
  int local_19c;
  byte local_194;
  byte local_193 [35];
  int local_170;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined2 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined2 local_64;
  undefined1 local_62;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined2 local_30;
  int local_2c;
  
  local_a0 = 0;
  local_9c = 0;
  local_2c = __stack_chk_guard;
  local_98 = 0;
  local_94 = 0;
  BTAddr_t_to_str(param_1,(char *)&local_a0);
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s addr:%s profile:%d","BTSrv_connect",&local_a0,param_2);
  }
  switch(param_2) {
  case 0:
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
    set_snd_acl_disconnect_by_addr(param_1,false);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
    cmd_write((BTAddr_ *)0x0,"SC",(char *)&local_a0);
    break;
  case 1:
    cmd_write((BTAddr_ *)0x0,"PC",(char *)&local_a0);
    break;
  case 2:
    cmd_write((BTAddr_ *)0x0,"DC",(char *)&local_a0);
    break;
  case 3:
  case 5:
    __s = &local_194;
    local_90 = 0;
    local_8c = 0;
    local_88 = 0;
    local_84 = 0;
    local_80 = 0;
    local_7c = 0;
    local_78 = 0;
    local_74 = 0;
    local_70 = 0;
    local_6c = 0;
    local_68 = 0;
    local_64 = 0;
    local_62 = 0;
    memset(__s,0,0xf1);
    BTSrv_getDeviceUuid(param_1,__s);
    if (local_194 < 0x10) {
      pbVar3 = (byte *)&local_50;
      local_60 = 0;
      local_5c = 0xdefacade;
      local_58 = 0xafdecade;
      local_54 = 0xfecacade;
      do {
        pbVar3 = pbVar3 + -1;
        __s = __s + 1;
        *__s = *pbVar3;
      } while (__s != local_193 + 0xf);
      local_194 = 0x10;
      snprintf((char *)&local_90,0x2f,
               "%s%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X",
               (char *)&local_a0,0,0,0,0,0xde,0xca,0xfa,0xde,0xde,0xca,0xde,0xaf,0xde,0xca,0xca,0xfe
              );
    }
    else {
      snprintf((char *)&local_90,0x2f,
               "%s%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X",
               (char *)&local_a0,(uint)local_193[0xf],(uint)local_193[0xe],(uint)local_193[0xd],
               (uint)local_193[0xc],(uint)local_193[0xb],(uint)local_193[10],(uint)local_193[9],
               (uint)local_193[8],(uint)local_193[7],(uint)local_193[6],(uint)local_193[5],
               (uint)local_193[4],(uint)local_193[3],(uint)local_193[2],(uint)local_193[1],
               (uint)local_193[0]);
    }
    local_1cc = (char *)&local_90;
    puVar2 = spp_device;
    local_19c = 0;
    do {
      iVar1 = is_log_enable();
      if ((iVar1 == 0) || (iVar1 = get_log_level(), iVar1 < 2)) {
        iVar1 = is_log_enable();
      }
      else {
        __android_log_print(4,"goc-ipc","pstBtAddr:%02x:%02x:%02x:%02x:%02x:%02x",*param_1,
                            param_1[1],param_1[2],param_1[3],param_1[4],param_1[5]);
        iVar1 = is_log_enable();
      }
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        __android_log_print(4,"goc-ipc","spp_addr:%02x:%02x:%02x:%02x:%02x:%02x",puVar2[9],
                            puVar2[10],puVar2[0xb],puVar2[0xc],puVar2[0xd],puVar2[0xe]);
      }
      local_60 = 0;
      local_5c = 0;
      local_58 = 0;
      local_54 = 0;
      local_4c = 0;
      local_50 = 0;
      local_48 = 0;
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      sprintf((char *)&local_60,"%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x",
              (uint)(byte)puVar2[0x10],(uint)(byte)puVar2[0x11],(uint)(byte)puVar2[0x12],
              (uint)(byte)puVar2[0x13],(uint)(byte)puVar2[0x14],(uint)(byte)puVar2[0x15],
              (uint)(byte)puVar2[0x16],(uint)(byte)puVar2[0x17],(uint)(byte)puVar2[0x18],
              (uint)(byte)puVar2[0x19],(uint)(byte)puVar2[0x1a],(uint)(byte)puVar2[0x1b],
              (uint)(byte)puVar2[0x1c],(uint)(byte)puVar2[0x1d],(uint)(byte)puVar2[0x1e],
              (uint)(byte)puVar2[0x1f]);
      iVar1 = is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        __android_log_print(4,"goc-ipc","connect str_uuid:%s,spp_uuid:%s",local_1cc,&local_60);
      }
      if (((puVar2[8] != '\0') && (iVar1 = addr_equal(param_1,(BTAddr_ *)(puVar2 + 9)), iVar1 != 0))
         && (iVar1 = memcmp(local_193 + 1,puVar2 + 0x11,0xf), iVar1 == 0)) {
        iVar1 = is_log_enable();
        if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
          __android_log_print(4,"goc-ipc","this uuid already connected");
        }
        break;
      }
      puVar2 = puVar2 + 0x104;
      local_19c = local_19c + 1;
    } while (local_19c != 8);
    cmd_write((BTAddr_ *)0x0,"SP",local_1cc);
    break;
  case 4:
    iVar1 = BTSrv_getRemoteDevice(param_1,&local_194);
    if ((iVar1 == 0) && (local_170 == 0x54c)) {
      cmd_write((BTAddr_ *)0x0,"BH",(char *)&local_a0);
    }
    else {
      cmd_write((BTAddr_ *)0x0,"HC",(char *)&local_a0);
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTSrv_disconnect @ 0001e878 */

void BTSrv_disconnect(BTAddr_ *param_1,undefined4 param_2)

{
  BTAddr_ BVar1;
  int iVar2;
  BTAddr_ *pBVar3;
  undefined1 auStack_6c [36];
  int local_48;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined2 local_30;
  int local_2c;
  
  local_3c = 0;
  local_38 = 0;
  local_2c = __stack_chk_guard;
  local_34 = 0;
  local_30 = 0;
  BTAddr_t_to_str(param_1,(char *)&local_3c);
  iVar2 = is_log_enable();
  if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
    BVar1 = *param_1;
  }
  else {
    __android_log_print(4,"goc-ipc","%s addr:%s profile:%d,bt_paired_devices_num:%d",
                        "BTSrv_disconnect",&local_3c,param_2,bt_paired_devices_num);
    BVar1 = *param_1;
  }
  if (((((BVar1 == (BTAddr_)0xff) && (param_1[1] == (BTAddr_)0xff)) && (param_1[2] == (BTAddr_)0xff)
       ) && ((param_1[3] == (BTAddr_)0xff && (param_1[4] == (BTAddr_)0xff)))) &&
     (param_1[5] == (BTAddr_)0xff)) {
    memset(&local_3c,0,0xe);
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
    if (0 < bt_paired_devices_num) {
      iVar2 = 1;
LAB_0001e992:
      BTAddr_t_to_str((BTAddr_ *)(paired_devices + iVar2 * 0x2c8),(char *)&local_3c);
      switch(param_2) {
      case 0:
        while( true ) {
          pBVar3 = (BTAddr_ *)(paired_devices + iVar2 * 0x2c8);
          while (*(int *)(pBVar3 + 0x30) << 0x1f < 0) {
            iVar2 = iVar2 + 1;
            cmd_write((BTAddr_ *)0x0,"SE",(char *)&local_3c);
            pBVar3 = pBVar3 + 0x2c8;
            if (bt_paired_devices_num < iVar2) goto LAB_0001e8de;
            BTAddr_t_to_str(pBVar3,(char *)&local_3c);
          }
          iVar2 = iVar2 + 1;
          if (bt_paired_devices_num < iVar2) break;
          BTAddr_t_to_str((BTAddr_ *)(paired_devices + iVar2 * 0x2c8),(char *)&local_3c);
        }
        break;
      case 1:
        while( true ) {
          pBVar3 = (BTAddr_ *)(paired_devices + iVar2 * 0x2c8);
          while (*(int *)(pBVar3 + 0x30) << 0x1a < 0) {
            iVar2 = iVar2 + 1;
            cmd_write((BTAddr_ *)0x0,"PD",(char *)&local_3c);
            pBVar3 = pBVar3 + 0x2c8;
            if (bt_paired_devices_num < iVar2) goto LAB_0001e8de;
            BTAddr_t_to_str(pBVar3,(char *)&local_3c);
          }
          iVar2 = iVar2 + 1;
          if (bt_paired_devices_num < iVar2) break;
          BTAddr_t_to_str((BTAddr_ *)(paired_devices + iVar2 * 0x2c8),(char *)&local_3c);
        }
        break;
      case 2:
        while( true ) {
          pBVar3 = (BTAddr_ *)(paired_devices + iVar2 * 0x2c8);
          while (*(int *)(pBVar3 + 0x30) << 0x1e < 0) {
            iVar2 = iVar2 + 1;
            cmd_write((BTAddr_ *)0x0,"DA",(char *)&local_3c);
            pBVar3 = pBVar3 + 0x2c8;
            if (bt_paired_devices_num < iVar2) goto LAB_0001e8de;
            BTAddr_t_to_str(pBVar3,(char *)&local_3c);
          }
          iVar2 = iVar2 + 1;
          if (bt_paired_devices_num < iVar2) break;
          BTAddr_t_to_str((BTAddr_ *)(paired_devices + iVar2 * 0x2c8),(char *)&local_3c);
        }
        break;
      case 3:
      case 5:
        if (*(int *)(paired_devices + iVar2 * 0x2c8 + 0x30) << 0x18 < 0) {
          cmd_write((BTAddr_ *)0x0,"SH",(char *)&local_3c);
        }
      default:
        goto switchD_0001e9a8_caseD_4;
      case 6:
        cmd_write((BTAddr_ *)0x0,"CD",(char *)&local_3c);
switchD_0001e9a8_caseD_4:
        iVar2 = iVar2 + 1;
        if (bt_paired_devices_num < iVar2) break;
        goto LAB_0001e992;
      }
    }
LAB_0001e8de:
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
  }
  else {
    switch(param_2) {
    case 0:
      cmd_write((BTAddr_ *)0x0,"SE",(char *)&local_3c);
      break;
    case 1:
      cmd_write((BTAddr_ *)0x0,"PD",(char *)&local_3c);
      break;
    case 2:
      cmd_write((BTAddr_ *)0x0,"DA",(char *)&local_3c);
      break;
    case 3:
    case 5:
      cmd_write((BTAddr_ *)0x0,"SH",(char *)&local_3c);
      break;
    case 4:
      iVar2 = BTSrv_getRemoteDevice(param_1,auStack_6c);
      if ((iVar2 == 0) && (local_48 == 0x54c)) {
        cmd_write((BTAddr_ *)0x0,"BD",(char *)&local_3c);
      }
      else {
        cmd_write((BTAddr_ *)0x0,"HA",(char *)&local_3c);
      }
      break;
    case 6:
      cmd_write((BTAddr_ *)0x0,"CD",(char *)&local_3c);
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTSrv_userReset @ 0001ebb0 */

void BTSrv_userReset(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s","BTSrv_userReset");
  }
  cmd_write((BTAddr_ *)0x0,"CZ","1");
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTSrv_factoryReset @ 0001ec28 */

void BTSrv_factoryReset(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s","BTSrv_factoryReset");
  }
  cmd_write((BTAddr_ *)0x0,"CZ",(char *)0x0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTSrv_setDutMode @ 0001ec98 */

void BTSrv_setDutMode(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s","BTSrv_setDutMode");
  }
  cmd_write((BTAddr_ *)0x0,"DUT",(char *)0x0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTSrv_regSdpRfcommUuid @ 0001ed08 */

void BTSrv_regSdpRfcommUuid(byte *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  byte *pbVar4;
  byte *pbVar3;
  char acStack_124 [256];
  int local_24;
  
  local_24 = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s uuid len = %d","BTSrv_regSdpRfcommUuid",param_2);
  }
  memset(acStack_124,0,0xff);
  if (0 < param_2) {
    iVar1 = 0;
    pbVar4 = param_1;
    do {
      pbVar3 = pbVar4 + 1;
      iVar2 = sprintf(acStack_124 + iVar1,"%02X",(uint)*pbVar4);
      iVar1 = iVar1 + iVar2;
      pbVar4 = pbVar3;
    } while (pbVar3 != param_1 + param_2);
  }
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","uuid:%s",acStack_124);
  }
  cmd_write((BTAddr_ *)0x0,"SR",acStack_124);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTSrv_unregSdpRfcommUuid @ 0001edec */

void BTSrv_unregSdpRfcommUuid(byte *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  byte *pbVar4;
  byte *pbVar3;
  char acStack_124 [256];
  int local_24;
  
  local_24 = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s uuid len = %d","BTSrv_unregSdpRfcommUuid",param_2);
  }
  memset(acStack_124,0,0xff);
  if (0 < param_2) {
    iVar1 = 0;
    pbVar4 = param_1;
    do {
      pbVar3 = pbVar4 + 1;
      iVar2 = sprintf(acStack_124 + iVar1,"%02X",(uint)*pbVar4);
      iVar1 = iVar1 + iVar2;
      pbVar4 = pbVar3;
    } while (pbVar3 != param_1 + param_2);
  }
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","uuid:%s",acStack_124);
  }
  cmd_write((BTAddr_ *)0x0,"SU",acStack_124);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTSrv_getLocalOobData @ 0001eed0 */

void BTSrv_getLocalOobData(uchar *param_1,uchar *param_2,uchar *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  timeval local_3c;
  timespec local_34;
  int local_2c;
  
  local_2c = __stack_chk_guard;
  iVar4 = is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    __android_log_print(4,"goc-ipc","%s","BTSrv_getLocalOobData");
  }
  cmd_write((BTAddr_ *)0x0,"LO",(char *)0x0);
  pthread_mutex_lock((pthread_mutex_t *)mutex);
  gettimeofday(&local_3c,(__timezone_ptr_t)0x0);
  local_34.tv_sec = local_3c.tv_sec + 10;
  local_34.tv_nsec = local_3c.tv_usec * 1000;
  pthread_cond_timedwait((pthread_cond_t *)cond,(pthread_mutex_t *)mutex,&local_34);
  iVar4 = is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    uVar5 = get_time();
    __android_log_print(4,"goc-ipc","wait for bt end...%d",uVar5 / 1000);
  }
  pthread_mutex_unlock((pthread_mutex_t *)mutex);
  iVar4 = is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    __android_log_print(4,"goc-ipc","spb rev oob data");
  }
  uVar3 = g_local_oob_data._12_4_;
  uVar2 = g_local_oob_data._4_4_;
  uVar1 = g_local_oob_data._0_4_;
  if (param_1 != (uchar *)0x0) {
    *(undefined4 *)(param_1 + 8) = g_local_oob_data._8_4_;
    *(undefined4 *)param_1 = uVar1;
    *(undefined4 *)(param_1 + 4) = uVar2;
    *(undefined4 *)(param_1 + 0xc) = uVar3;
    spb_print_hex("c192:",param_1,0x10);
  }
  uVar3 = g_local_oob_data._28_4_;
  uVar2 = g_local_oob_data._20_4_;
  uVar1 = g_local_oob_data._16_4_;
  if (param_2 != (uchar *)0x0) {
    *(undefined4 *)(param_2 + 8) = g_local_oob_data._24_4_;
    *(undefined4 *)param_2 = uVar1;
    *(undefined4 *)(param_2 + 4) = uVar2;
    *(undefined4 *)(param_2 + 0xc) = uVar3;
    spb_print_hex("r192:",param_2,0x10);
  }
  uVar3 = g_local_oob_data._44_4_;
  uVar2 = g_local_oob_data._36_4_;
  uVar1 = g_local_oob_data._32_4_;
  if (param_3 != (uchar *)0x0) {
    *(undefined4 *)(param_3 + 8) = g_local_oob_data._40_4_;
    *(undefined4 *)param_3 = uVar1;
    *(undefined4 *)(param_3 + 4) = uVar2;
    *(undefined4 *)(param_3 + 0xc) = uVar3;
    spb_print_hex("c256:",param_3,0x10);
  }
  uVar3 = g_local_oob_data._60_4_;
  uVar2 = g_local_oob_data._56_4_;
  uVar1 = g_local_oob_data._52_4_;
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = g_local_oob_data._48_4_;
    param_4[1] = uVar1;
    param_4[2] = uVar2;
    param_4[3] = uVar3;
    spb_print_hex("r256:",param_3,0x10);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTSrv_GetPhoneCurrentTime @ 0001f0c8 */

void BTSrv_GetPhoneCurrentTime(BTAddr_ *param_1)

{
  char local_30 [20];
  int local_1c;
  
  local_1c = __stack_chk_guard;
  if (param_1 != (BTAddr_ *)0x0) {
    local_30[0] = '\0';
    local_30[1] = '\0';
    local_30[2] = '\0';
    local_30[3] = '\0';
    local_30[4] = '\0';
    local_30[5] = '\0';
    local_30[6] = '\0';
    local_30[7] = '\0';
    local_30[8] = '\0';
    local_30[9] = '\0';
    local_30[10] = '\0';
    local_30[0xb] = '\0';
    local_30[0xc] = '\0';
    local_30[0xd] = '\0';
    local_30[0xe] = '\0';
    local_30[0xf] = '\0';
    local_30[0x10] = '\0';
    local_30[0x11] = '\0';
    local_30[0x12] = '\0';
    local_30[0x13] = '\0';
    BTAddr_t_to_str(param_1,local_30);
    cmd_write(param_1,"CK",local_30);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BleGattMgr_regGattUuid @ 0001f11c */

void BleGattMgr_regGattUuid(int param_1,uchar *param_2,undefined4 param_3)

{
  int iVar1;
  char local_78 [92];
  int local_1c;
  
  local_1c = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s uuid len = %d","BleGattMgr_regGattUuid",param_3);
  }
  local_78[0] = '\0';
  local_78[1] = '\0';
  local_78[2] = '\0';
  local_78[3] = '\0';
  local_78[4] = '\0';
  local_78[5] = '\0';
  local_78[6] = '\0';
  local_78[7] = '\0';
  local_78[8] = '\0';
  local_78[9] = '\0';
  local_78[10] = '\0';
  local_78[0xb] = '\0';
  local_78[0xc] = '\0';
  local_78[0xd] = '\0';
  local_78[0xe] = '\0';
  local_78[0xf] = '\0';
  local_78[0x10] = '\0';
  local_78[0x11] = '\0';
  local_78[0x12] = '\0';
  local_78[0x13] = '\0';
  local_78[0x14] = '\0';
  local_78[0x15] = '\0';
  local_78[0x16] = '\0';
  local_78[0x17] = '\0';
  local_78[0x18] = '\0';
  local_78[0x19] = '\0';
  local_78[0x1a] = '\0';
  local_78[0x1b] = '\0';
  local_78[0x1c] = '\0';
  local_78[0x1d] = '\0';
  local_78[0x1e] = '\0';
  local_78[0x1f] = '\0';
  local_78[0x20] = '\0';
  local_78[0x21] = '\0';
  local_78[0x22] = '\0';
  local_78[0x23] = '\0';
  local_78[0x24] = '\0';
  local_78[0x25] = '\0';
  local_78[0x26] = '\0';
  local_78[0x27] = '\0';
  local_78[0x28] = '\0';
  local_78[0x29] = '\0';
  local_78[0x2a] = '\0';
  local_78[0x2b] = '\0';
  local_78[0x2c] = '\0';
  local_78[0x2d] = '\0';
  local_78[0x2e] = '\0';
  local_78[0x2f] = '\0';
  local_78[0x30] = '\0';
  local_78[0x31] = '\0';
  local_78[0x32] = '\0';
  local_78[0x33] = '\0';
  local_78[0x34] = '\0';
  local_78[0x35] = '\0';
  local_78[0x36] = '\0';
  local_78[0x37] = '\0';
  local_78[0x38] = '\0';
  local_78[0x39] = '\0';
  local_78[0x3a] = '\0';
  local_78[0x3b] = '\0';
  local_78[0x3c] = '\0';
  local_78[0x3d] = '\0';
  local_78[0x3e] = '\0';
  local_78[0x3f] = '\0';
  local_78[0x40] = '\0';
  local_78[0x41] = '\0';
  local_78[0x42] = '\0';
  local_78[0x43] = '\0';
  local_78[0x44] = '\0';
  local_78[0x45] = '\0';
  local_78[0x46] = '\0';
  local_78[0x47] = '\0';
  local_78[0x48] = '\0';
  local_78[0x49] = '\0';
  local_78[0x4a] = '\0';
  local_78[0x4b] = '\0';
  local_78[0x4c] = '\0';
  local_78[0x4d] = '\0';
  local_78[0x4e] = '\0';
  local_78[0x4f] = '\0';
  local_78[0x50] = '\0';
  local_78[0x51] = '\0';
  local_78[0x52] = '\0';
  local_78[0x53] = '\0';
  local_78[0x54] = '\0';
  local_78[0x55] = '\0';
  local_78[0x56] = '\0';
  local_78[0x57] = '\0';
  local_78[0x58] = '\0';
  local_78[0x59] = '\0';
  uuid_to_str(param_2,local_78);
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","uuid:%s",local_78);
  }
  snprintf(local_78 + 0x28,0x32,"%d,%s%d",0,local_78,param_1);
  cmd_write((BTAddr_ *)0x0,"LC",local_78 + 0x28);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTSrv_GattregGattUuid @ 0001f220 */

/* WARNING: Removing unreachable block (ram,0x0001f246) */

void BTSrv_GattregGattUuid(undefined4 param_1,uchar *param_2,undefined4 param_3)

{
  int iVar1;
  char acStack_78 [92];
  int iStack_1c;
  
  iStack_1c = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s uuid len = %d","BleGattMgr_regGattUuid",param_3);
  }
  acStack_78[0] = '\0';
  acStack_78[1] = '\0';
  acStack_78[2] = '\0';
  acStack_78[3] = '\0';
  acStack_78[4] = '\0';
  acStack_78[5] = '\0';
  acStack_78[6] = '\0';
  acStack_78[7] = '\0';
  acStack_78[8] = '\0';
  acStack_78[9] = '\0';
  acStack_78[10] = '\0';
  acStack_78[0xb] = '\0';
  acStack_78[0xc] = '\0';
  acStack_78[0xd] = '\0';
  acStack_78[0xe] = '\0';
  acStack_78[0xf] = '\0';
  acStack_78[0x10] = '\0';
  acStack_78[0x11] = '\0';
  acStack_78[0x12] = '\0';
  acStack_78[0x13] = '\0';
  acStack_78[0x14] = '\0';
  acStack_78[0x15] = '\0';
  acStack_78[0x16] = '\0';
  acStack_78[0x17] = '\0';
  acStack_78[0x18] = '\0';
  acStack_78[0x19] = '\0';
  acStack_78[0x1a] = '\0';
  acStack_78[0x1b] = '\0';
  acStack_78[0x1c] = '\0';
  acStack_78[0x1d] = '\0';
  acStack_78[0x1e] = '\0';
  acStack_78[0x1f] = '\0';
  acStack_78[0x20] = '\0';
  acStack_78[0x21] = '\0';
  acStack_78[0x22] = '\0';
  acStack_78[0x23] = '\0';
  acStack_78[0x24] = '\0';
  acStack_78[0x25] = '\0';
  acStack_78[0x26] = '\0';
  acStack_78[0x27] = '\0';
  acStack_78[0x28] = '\0';
  acStack_78[0x29] = '\0';
  acStack_78[0x2a] = '\0';
  acStack_78[0x2b] = '\0';
  acStack_78[0x2c] = '\0';
  acStack_78[0x2d] = '\0';
  acStack_78[0x2e] = '\0';
  acStack_78[0x2f] = '\0';
  acStack_78[0x30] = '\0';
  acStack_78[0x31] = '\0';
  acStack_78[0x32] = '\0';
  acStack_78[0x33] = '\0';
  acStack_78[0x34] = '\0';
  acStack_78[0x35] = '\0';
  acStack_78[0x36] = '\0';
  acStack_78[0x37] = '\0';
  acStack_78[0x38] = '\0';
  acStack_78[0x39] = '\0';
  acStack_78[0x3a] = '\0';
  acStack_78[0x3b] = '\0';
  acStack_78[0x3c] = '\0';
  acStack_78[0x3d] = '\0';
  acStack_78[0x3e] = '\0';
  acStack_78[0x3f] = '\0';
  acStack_78[0x40] = '\0';
  acStack_78[0x41] = '\0';
  acStack_78[0x42] = '\0';
  acStack_78[0x43] = '\0';
  acStack_78[0x44] = '\0';
  acStack_78[0x45] = '\0';
  acStack_78[0x46] = '\0';
  acStack_78[0x47] = '\0';
  acStack_78[0x48] = '\0';
  acStack_78[0x49] = '\0';
  acStack_78[0x4a] = '\0';
  acStack_78[0x4b] = '\0';
  acStack_78[0x4c] = '\0';
  acStack_78[0x4d] = '\0';
  acStack_78[0x4e] = '\0';
  acStack_78[0x4f] = '\0';
  acStack_78[0x50] = '\0';
  acStack_78[0x51] = '\0';
  acStack_78[0x52] = '\0';
  acStack_78[0x53] = '\0';
  acStack_78[0x54] = '\0';
  acStack_78[0x55] = '\0';
  acStack_78[0x56] = '\0';
  acStack_78[0x57] = '\0';
  acStack_78[0x58] = '\0';
  acStack_78[0x59] = '\0';
  uuid_to_str(param_2,acStack_78);
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","uuid:%s",acStack_78);
  }
  snprintf(acStack_78 + 0x28,0x32,"%d,%s%d",0,acStack_78,param_1);
  cmd_write((BTAddr_ *)0x0,"LC",acStack_78 + 0x28);
  if (iStack_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BleGattMgr_unregGattUuid @ 0001f254 */

void BleGattMgr_unregGattUuid(int param_1)

{
  int iVar1;
  char local_40 [36];
  int local_1c;
  
  local_1c = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s","BleGattMgr_unregGattUuid");
  }
  local_40[0] = '\0';
  local_40[1] = '\0';
  local_40[2] = '\0';
  local_40[3] = '\0';
  local_40[4] = '\0';
  local_40[5] = '\0';
  local_40[6] = '\0';
  local_40[7] = '\0';
  local_40[8] = '\0';
  local_40[9] = '\0';
  local_40[10] = '\0';
  local_40[0xb] = '\0';
  local_40[0xc] = '\0';
  local_40[0xd] = '\0';
  local_40[0xe] = '\0';
  local_40[0xf] = '\0';
  local_40[0x10] = '\0';
  local_40[0x11] = '\0';
  local_40[0x12] = '\0';
  local_40[0x13] = '\0';
  local_40[0x14] = '\0';
  local_40[0x15] = '\0';
  local_40[0x16] = '\0';
  local_40[0x17] = '\0';
  local_40[0x18] = '\0';
  local_40[0x19] = '\0';
  local_40[0x1a] = '\0';
  local_40[0x1b] = '\0';
  local_40[0x1c] = '\0';
  local_40[0x1d] = '\0';
  local_40[0x1e] = '\0';
  local_40[0x1f] = '\0';
  local_40[0x20] = '\0';
  local_40[0x21] = '\0';
  snprintf(local_40,0x22,"%d,%d",10,param_1);
  cmd_write((BTAddr_ *)0x0,"LC",local_40);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTSrv_GattunregGattUuid @ 0001f2f0 */

/* WARNING: Removing unreachable block (ram,0x0001f316) */

void BTSrv_GattunregGattUuid(undefined4 param_1)

{
  int iVar1;
  char acStack_40 [36];
  int iStack_1c;
  
  iStack_1c = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s","BleGattMgr_unregGattUuid");
  }
  acStack_40[0] = '\0';
  acStack_40[1] = '\0';
  acStack_40[2] = '\0';
  acStack_40[3] = '\0';
  acStack_40[4] = '\0';
  acStack_40[5] = '\0';
  acStack_40[6] = '\0';
  acStack_40[7] = '\0';
  acStack_40[8] = '\0';
  acStack_40[9] = '\0';
  acStack_40[10] = '\0';
  acStack_40[0xb] = '\0';
  acStack_40[0xc] = '\0';
  acStack_40[0xd] = '\0';
  acStack_40[0xe] = '\0';
  acStack_40[0xf] = '\0';
  acStack_40[0x10] = '\0';
  acStack_40[0x11] = '\0';
  acStack_40[0x12] = '\0';
  acStack_40[0x13] = '\0';
  acStack_40[0x14] = '\0';
  acStack_40[0x15] = '\0';
  acStack_40[0x16] = '\0';
  acStack_40[0x17] = '\0';
  acStack_40[0x18] = '\0';
  acStack_40[0x19] = '\0';
  acStack_40[0x1a] = '\0';
  acStack_40[0x1b] = '\0';
  acStack_40[0x1c] = '\0';
  acStack_40[0x1d] = '\0';
  acStack_40[0x1e] = '\0';
  acStack_40[0x1f] = '\0';
  acStack_40[0x20] = '\0';
  acStack_40[0x21] = '\0';
  snprintf(acStack_40,0x22,"%d,%d",10,param_1);
  cmd_write((BTAddr_ *)0x0,"LC",acStack_40);
  if (iStack_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BleGattMgr_StartDiscovery @ 0001f324 */

void BleGattMgr_StartDiscovery(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s","BleGattMgr_StartDiscovery");
  }
  cmd_write((BTAddr_ *)0x0,"LS","1");
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BleGattMgr_CancelDiscovery @ 0001f39c */

void BleGattMgr_CancelDiscovery(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s","BleGattMgr_CancelDiscovery");
  }
  cmd_write((BTAddr_ *)0x0,"LS","0");
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BleGattMgr_Connect @ 0001f414 */

void BleGattMgr_Connect(int param_1,BTAddr_ *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  char local_58 [16];
  char local_48 [36];
  int local_24;
  
  local_24 = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s","BleGattMgr_Connect");
  }
  local_48[0] = '\0';
  local_48[1] = '\0';
  local_48[2] = '\0';
  local_48[3] = '\0';
  local_48[4] = '\0';
  local_48[5] = '\0';
  local_48[6] = '\0';
  local_48[7] = '\0';
  local_48[8] = '\0';
  local_48[9] = '\0';
  local_48[10] = '\0';
  local_48[0xb] = '\0';
  local_48[0xc] = '\0';
  local_48[0xd] = '\0';
  local_48[0xe] = '\0';
  local_48[0xf] = '\0';
  local_48[0x10] = '\0';
  local_48[0x11] = '\0';
  local_48[0x12] = '\0';
  local_48[0x13] = '\0';
  local_48[0x14] = '\0';
  local_48[0x15] = '\0';
  local_48[0x16] = '\0';
  local_48[0x17] = '\0';
  local_48[0x18] = '\0';
  local_48[0x19] = '\0';
  local_48[0x1a] = '\0';
  local_48[0x1b] = '\0';
  local_48[0x1c] = '\0';
  local_48[0x1d] = '\0';
  local_48[0x1e] = '\0';
  local_48[0x1f] = '\0';
  local_48[0x20] = '\0';
  local_48[0x21] = '\0';
  local_58[0] = '\0';
  local_58[1] = '\0';
  local_58[2] = '\0';
  local_58[3] = '\0';
  local_58[4] = '\0';
  local_58[5] = '\0';
  local_58[6] = '\0';
  local_58[7] = '\0';
  local_58[8] = '\0';
  local_58[9] = '\0';
  local_58[10] = '\0';
  local_58[0xb] = '\0';
  local_58[0xc] = '\0';
  local_58[0xd] = '\0';
  BTAddr_t_to_str(param_2,local_58);
  snprintf(local_48,0x22,"%d,%s,%d,%d",1,local_58,param_1,param_4);
  cmd_write((BTAddr_ *)0x0,"LC",(char *)0x0);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BleGattMgr_Disconnect @ 0001f4d8 */

void BleGattMgr_Disconnect(int param_1,BTAddr_ *param_2,int param_3)

{
  int iVar1;
  char local_6c [72];
  int local_24;
  
  local_24 = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s data gattId = %d","BleGattMgr_Disconnect",param_1);
  }
  local_6c[0x14] = '\0';
  local_6c[0x15] = '\0';
  local_6c[0x16] = '\0';
  local_6c[0x17] = '\0';
  local_6c[0x18] = '\0';
  local_6c[0x19] = '\0';
  local_6c[0x1a] = '\0';
  local_6c[0x1b] = '\0';
  local_6c[0x1c] = '\0';
  local_6c[0x1d] = '\0';
  local_6c[0x1e] = '\0';
  local_6c[0x1f] = '\0';
  local_6c[0x20] = '\0';
  local_6c[0x21] = '\0';
  local_6c[0x22] = '\0';
  local_6c[0x23] = '\0';
  local_6c[0x24] = '\0';
  local_6c[0x25] = '\0';
  local_6c[0x26] = '\0';
  local_6c[0x27] = '\0';
  local_6c[0x28] = '\0';
  local_6c[0x29] = '\0';
  local_6c[0x2a] = '\0';
  local_6c[0x2b] = '\0';
  local_6c[0x2c] = '\0';
  local_6c[0x2d] = '\0';
  local_6c[0x2e] = '\0';
  local_6c[0x2f] = '\0';
  local_6c[0x30] = '\0';
  local_6c[0x31] = '\0';
  local_6c[0x32] = '\0';
  local_6c[0x33] = '\0';
  local_6c[0x34] = '\0';
  local_6c[0x35] = '\0';
  local_6c[0x36] = '\0';
  local_6c[0x37] = '\0';
  local_6c[0x38] = '\0';
  local_6c[0x39] = '\0';
  local_6c[0x3a] = '\0';
  local_6c[0x3b] = '\0';
  local_6c[0x3c] = '\0';
  local_6c[0x3d] = '\0';
  local_6c[0x3e] = '\0';
  local_6c[0x3f] = '\0';
  local_6c[0x40] = '\0';
  local_6c[0x41] = '\0';
  local_6c[0x42] = '\0';
  local_6c[0x43] = '\0';
  local_6c[0x44] = '\0';
  local_6c[0x45] = '\0';
  local_6c[0] = '\0';
  local_6c[1] = '\0';
  local_6c[2] = '\0';
  local_6c[3] = '\0';
  local_6c[4] = '\0';
  local_6c[5] = '\0';
  local_6c[6] = '\0';
  local_6c[7] = '\0';
  local_6c[8] = '\0';
  local_6c[9] = '\0';
  local_6c[10] = '\0';
  local_6c[0xb] = '\0';
  local_6c[0xc] = '\0';
  local_6c[0xd] = '\0';
  local_6c[0xe] = '\0';
  local_6c[0xf] = '\0';
  local_6c[0x10] = '\0';
  local_6c[0x11] = '\0';
  local_6c[0x12] = '\0';
  local_6c[0x13] = '\0';
  BTAddr_t_to_str(param_2,local_6c);
  snprintf(local_6c + 0x14,0x32,"%d,%d,%s,%d",9,param_1,local_6c,param_3);
  cmd_write((BTAddr_ *)0x0,"LC",local_6c + 0x14);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BleGattMgr_addPrimaryService @ 0001f5ac */

void BleGattMgr_addPrimaryService(int param_1,byte *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  byte *pbVar4;
  byte *pbVar3;
  char local_150 [36];
  char acStack_12c [256];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s uuid len = %d","BleGattMgr_addPrimaryService",param_3);
  }
  iVar1 = 0;
  local_150[4] = '\0';
  local_150[5] = '\0';
  local_150[6] = '\0';
  local_150[7] = '\0';
  local_150[8] = '\0';
  local_150[9] = '\0';
  local_150[10] = '\0';
  local_150[0xb] = '\0';
  local_150[0xc] = '\0';
  local_150[0xd] = '\0';
  local_150[0xe] = '\0';
  local_150[0xf] = '\0';
  local_150[0x10] = '\0';
  local_150[0x11] = '\0';
  local_150[0x12] = '\0';
  local_150[0x13] = '\0';
  local_150[0x14] = '\0';
  local_150[0x15] = '\0';
  local_150[0x16] = '\0';
  local_150[0x17] = '\0';
  local_150[0x18] = '\0';
  local_150[0x19] = '\0';
  local_150[0x1a] = '\0';
  local_150[0x1b] = '\0';
  local_150[0x1c] = '\0';
  local_150[0x1d] = '\0';
  local_150[0x1e] = '\0';
  local_150[0x1f] = '\0';
  local_150[0x20] = 0;
  local_150[0] = '\0';
  local_150[1] = '\0';
  local_150[2] = '\0';
  local_150[3] = '\0';
  memset(acStack_12c,0,0x100);
  if (0 < param_3) {
    pbVar4 = param_2;
    do {
      pbVar3 = pbVar4 + 1;
      iVar2 = sprintf(local_150 + iVar1,"%02X",(uint)*pbVar4);
      iVar1 = iVar1 + iVar2;
      pbVar4 = pbVar3;
    } while (pbVar3 != param_2 + param_3);
  }
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","uuid:%s",local_150);
  }
  if (param_3 == 2) {
    iVar1 = 1;
  }
  else if (param_3 == 4) {
    iVar1 = 2;
  }
  else if (param_3 == 0x10) {
    iVar1 = 3;
  }
  else {
    iVar1 = 0;
  }
  sprintf(acStack_12c,"%d,%d,%d,%s",0xc,param_1,iVar1,local_150);
  cmd_write((BTAddr_ *)0x0,"LC",acStack_12c);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTSrv_GattaddPrimaryService @ 0001f6e4 */

/* WARNING: Removing unreachable block (ram,0x0001f70a) */

void BTSrv_GattaddPrimaryService(undefined4 param_1,byte *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  byte *pbVar5;
  byte *pbVar4;
  char acStack_150 [36];
  char acStack_12c [256];
  int iStack_2c;
  
  iStack_2c = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s uuid len = %d","BleGattMgr_addPrimaryService",param_3);
  }
  iVar1 = 0;
  acStack_150[4] = '\0';
  acStack_150[5] = '\0';
  acStack_150[6] = '\0';
  acStack_150[7] = '\0';
  acStack_150[8] = '\0';
  acStack_150[9] = '\0';
  acStack_150[10] = '\0';
  acStack_150[0xb] = '\0';
  acStack_150[0xc] = '\0';
  acStack_150[0xd] = '\0';
  acStack_150[0xe] = '\0';
  acStack_150[0xf] = '\0';
  acStack_150[0x10] = '\0';
  acStack_150[0x11] = '\0';
  acStack_150[0x12] = '\0';
  acStack_150[0x13] = '\0';
  acStack_150[0x14] = '\0';
  acStack_150[0x15] = '\0';
  acStack_150[0x16] = '\0';
  acStack_150[0x17] = '\0';
  acStack_150[0x18] = '\0';
  acStack_150[0x19] = '\0';
  acStack_150[0x1a] = '\0';
  acStack_150[0x1b] = '\0';
  acStack_150[0x1c] = '\0';
  acStack_150[0x1d] = '\0';
  acStack_150[0x1e] = '\0';
  acStack_150[0x1f] = '\0';
  acStack_150[0x20] = 0;
  acStack_150[0] = '\0';
  acStack_150[1] = '\0';
  acStack_150[2] = '\0';
  acStack_150[3] = '\0';
  memset(acStack_12c,0,0x100);
  if (0 < param_3) {
    pbVar5 = param_2;
    do {
      pbVar4 = pbVar5 + 1;
      iVar2 = sprintf(acStack_150 + iVar1,"%02X",(uint)*pbVar5);
      iVar1 = iVar1 + iVar2;
      pbVar5 = pbVar4;
    } while (pbVar4 != param_2 + param_3);
  }
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","uuid:%s",acStack_150);
  }
  if (param_3 == 2) {
    uVar3 = 1;
  }
  else if (param_3 == 4) {
    uVar3 = 2;
  }
  else if (param_3 == 0x10) {
    uVar3 = 3;
  }
  else {
    uVar3 = 0;
  }
  sprintf(acStack_12c,"%d,%d,%d,%s",0xc,param_1,uVar3,acStack_150);
  cmd_write((BTAddr_ *)0x0,"LC",acStack_12c);
  if (iStack_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BleGattMgr_addCharacService @ 0001f718 */

void BleGattMgr_addCharacService
               (int param_1,byte *param_2,int param_3,int param_4,byte *param_5,ushort param_6)

{
  int iVar1;
  int iVar2;
  char *param7;
  size_t __size;
  byte *pbVar3;
  uint param6;
  byte *pbVar4;
  int local_164;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined1 local_130;
  char acStack_12c [256];
  int local_2c;
  
  param6 = (uint)param_6;
  local_2c = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s uuid len = %d","BleGattMgr_addCharacService",param_3);
  }
  iVar1 = 0;
  local_14c = 0;
  local_148 = 0;
  local_144 = 0;
  local_140 = 0;
  local_13c = 0;
  local_138 = 0;
  local_134 = 0;
  local_130 = 0;
  local_150 = 0;
  memset(acStack_12c,0,0x100);
  if (0 < param_3) {
    pbVar3 = param_2;
    do {
      pbVar4 = pbVar3 + 1;
      iVar2 = sprintf((char *)((int)&local_150 + iVar1),"%02X",(uint)*pbVar3);
      iVar1 = iVar1 + iVar2;
      pbVar3 = pbVar4;
    } while (pbVar4 != param_2 + param_3);
  }
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","uuid:%s",&local_150);
  }
  if (param_3 == 2) {
    local_164 = 1;
  }
  else if (param_3 == 4) {
    local_164 = 2;
  }
  else if (param_3 == 0x10) {
    local_164 = 3;
  }
  else {
    local_164 = 0;
  }
  __size = param6 * 2 + 1;
  param7 = malloc(__size);
  memset(param7,0,__size);
  if (param6 != 0) {
    iVar1 = 0;
    pbVar3 = param_5;
    do {
      pbVar4 = pbVar3 + 1;
      iVar2 = sprintf(param7 + iVar1,"%02X",(uint)*pbVar3);
      iVar1 = iVar1 + iVar2;
      pbVar3 = pbVar4;
    } while (pbVar4 != param_5 + param6);
  }
  sprintf(acStack_12c,"%d,%d,%d,%d,%d,%s,%s",0xd,param_1,local_164,param_4,param6,param7,
          (char *)&local_150);
  free(param7);
  cmd_write((BTAddr_ *)0x0,"LC",acStack_12c);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTSrv_GattaddCharacService @ 0001f8c0 */

/* WARNING: Removing unreachable block (ram,0x0001f8f2) */

void BTSrv_GattaddCharacService
               (undefined4 param_1,byte *param_2,int param_3,undefined4 param_4,byte *param_5,
               uint param_6)

{
  int iVar1;
  int iVar2;
  void *__s;
  size_t __size;
  byte *pbVar3;
  byte *pbVar4;
  undefined4 uStack_164;
  undefined4 auStack_150 [8];
  undefined1 uStack_130;
  char acStack_12c [256];
  int iStack_2c;
  
  param_6 = param_6 & 0xffff;
  iStack_2c = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s uuid len = %d","BleGattMgr_addCharacService",param_3);
  }
  iVar1 = 0;
  auStack_150[1] = 0;
  auStack_150[2] = 0;
  auStack_150[3] = 0;
  auStack_150[4] = 0;
  auStack_150[5] = 0;
  auStack_150[6] = 0;
  auStack_150[7] = 0;
  uStack_130 = 0;
  auStack_150[0] = 0;
  memset(acStack_12c,0,0x100);
  if (0 < param_3) {
    pbVar3 = param_2;
    do {
      pbVar4 = pbVar3 + 1;
      iVar2 = sprintf((char *)((int)auStack_150 + iVar1),"%02X",(uint)*pbVar3);
      iVar1 = iVar1 + iVar2;
      pbVar3 = pbVar4;
    } while (pbVar4 != param_2 + param_3);
  }
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","uuid:%s",auStack_150);
  }
  if (param_3 == 2) {
    uStack_164 = 1;
  }
  else if (param_3 == 4) {
    uStack_164 = 2;
  }
  else if (param_3 == 0x10) {
    uStack_164 = 3;
  }
  else {
    uStack_164 = 0;
  }
  __size = param_6 * 2 + 1;
  __s = malloc(__size);
  memset(__s,0,__size);
  if (param_6 != 0) {
    iVar1 = 0;
    pbVar3 = param_5;
    do {
      pbVar4 = pbVar3 + 1;
      iVar2 = sprintf((char *)((int)__s + iVar1),"%02X",(uint)*pbVar3);
      iVar1 = iVar1 + iVar2;
      pbVar3 = pbVar4;
    } while (pbVar4 != param_5 + param_6);
  }
  sprintf(acStack_12c,"%d,%d,%d,%d,%d,%s,%s",0xd,param_1,uStack_164,param_4,param_6,__s,auStack_150)
  ;
  free(__s);
  cmd_write((BTAddr_ *)0x0,"LC",acStack_12c);
  if (iStack_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BleGattMgr_addDescripService @ 0001f900 */

void BleGattMgr_addDescripService
               (int param_1,byte *param_2,int param_3,int param_4,byte *param_5,ushort param_6)

{
  int iVar1;
  int iVar2;
  char *param7;
  size_t __size;
  byte *pbVar3;
  uint param6;
  byte *pbVar4;
  int local_164;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined1 local_130;
  char acStack_12c [256];
  int local_2c;
  
  param6 = (uint)param_6;
  local_2c = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s uuid len = %d","BleGattMgr_addDescripService",param_3);
  }
  iVar1 = 0;
  local_14c = 0;
  local_148 = 0;
  local_144 = 0;
  local_140 = 0;
  local_13c = 0;
  local_138 = 0;
  local_134 = 0;
  local_130 = 0;
  local_150 = 0;
  memset(acStack_12c,0,0x100);
  if (0 < param_3) {
    pbVar3 = param_2;
    do {
      pbVar4 = pbVar3 + 1;
      iVar2 = sprintf((char *)((int)&local_150 + iVar1),"%02X",(uint)*pbVar3);
      iVar1 = iVar1 + iVar2;
      pbVar3 = pbVar4;
    } while (pbVar4 != param_2 + param_3);
  }
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","uuid:%s",&local_150);
  }
  if (param_3 == 2) {
    local_164 = 1;
  }
  else if (param_3 == 4) {
    local_164 = 2;
  }
  else if (param_3 == 0x10) {
    local_164 = 3;
  }
  else {
    local_164 = 0;
  }
  __size = param6 * 2 + 1;
  param7 = malloc(__size);
  memset(param7,0,__size);
  if (param6 != 0) {
    iVar1 = 0;
    pbVar3 = param_5;
    do {
      pbVar4 = pbVar3 + 1;
      iVar2 = sprintf(param7 + iVar1,"%02X",(uint)*pbVar3);
      iVar1 = iVar1 + iVar2;
      pbVar3 = pbVar4;
    } while (pbVar4 != param_5 + param6);
  }
  sprintf(acStack_12c,"%d,%d,%d,%d,%d,%s,%s",0xe,param_1,local_164,param_4,param6,param7,
          (char *)&local_150);
  free(param7);
  cmd_write((BTAddr_ *)0x0,"LC",acStack_12c);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTSrv_GattaddDescripService @ 0001faa8 */

/* WARNING: Removing unreachable block (ram,0x0001fada) */

void BTSrv_GattaddDescripService
               (undefined4 param_1,byte *param_2,int param_3,undefined4 param_4,byte *param_5,
               uint param_6)

{
  int iVar1;
  int iVar2;
  void *__s;
  size_t __size;
  byte *pbVar3;
  byte *pbVar4;
  undefined4 uStack_164;
  undefined4 auStack_150 [8];
  undefined1 uStack_130;
  char acStack_12c [256];
  int iStack_2c;
  
  param_6 = param_6 & 0xffff;
  iStack_2c = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s uuid len = %d","BleGattMgr_addDescripService",param_3);
  }
  iVar1 = 0;
  auStack_150[1] = 0;
  auStack_150[2] = 0;
  auStack_150[3] = 0;
  auStack_150[4] = 0;
  auStack_150[5] = 0;
  auStack_150[6] = 0;
  auStack_150[7] = 0;
  uStack_130 = 0;
  auStack_150[0] = 0;
  memset(acStack_12c,0,0x100);
  if (0 < param_3) {
    pbVar3 = param_2;
    do {
      pbVar4 = pbVar3 + 1;
      iVar2 = sprintf((char *)((int)auStack_150 + iVar1),"%02X",(uint)*pbVar3);
      iVar1 = iVar1 + iVar2;
      pbVar3 = pbVar4;
    } while (pbVar4 != param_2 + param_3);
  }
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","uuid:%s",auStack_150);
  }
  if (param_3 == 2) {
    uStack_164 = 1;
  }
  else if (param_3 == 4) {
    uStack_164 = 2;
  }
  else if (param_3 == 0x10) {
    uStack_164 = 3;
  }
  else {
    uStack_164 = 0;
  }
  __size = param_6 * 2 + 1;
  __s = malloc(__size);
  memset(__s,0,__size);
  if (param_6 != 0) {
    iVar1 = 0;
    pbVar3 = param_5;
    do {
      pbVar4 = pbVar3 + 1;
      iVar2 = sprintf((char *)((int)__s + iVar1),"%02X",(uint)*pbVar3);
      iVar1 = iVar1 + iVar2;
      pbVar3 = pbVar4;
    } while (pbVar4 != param_5 + param_6);
  }
  sprintf(acStack_12c,"%d,%d,%d,%d,%d,%s,%s",0xe,param_1,uStack_164,param_4,param_6,__s,auStack_150)
  ;
  free(__s);
  cmd_write((BTAddr_ *)0x0,"LC",acStack_12c);
  if (iStack_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BleGattMgr_addAllService @ 0001fae8 */

void BleGattMgr_addAllService(int param_1)

{
  int iVar1;
  char local_50 [52];
  int local_1c;
  
  local_1c = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s gattId = %d","BleGattMgr_addAllService",param_1);
  }
  local_50[0] = '\0';
  local_50[1] = '\0';
  local_50[2] = '\0';
  local_50[3] = '\0';
  local_50[4] = '\0';
  local_50[5] = '\0';
  local_50[6] = '\0';
  local_50[7] = '\0';
  local_50[8] = '\0';
  local_50[9] = '\0';
  local_50[10] = '\0';
  local_50[0xb] = '\0';
  local_50[0xc] = '\0';
  local_50[0xd] = '\0';
  local_50[0xe] = '\0';
  local_50[0xf] = '\0';
  local_50[0x10] = '\0';
  local_50[0x11] = '\0';
  local_50[0x12] = '\0';
  local_50[0x13] = '\0';
  local_50[0x14] = '\0';
  local_50[0x15] = '\0';
  local_50[0x16] = '\0';
  local_50[0x17] = '\0';
  local_50[0x18] = '\0';
  local_50[0x19] = '\0';
  local_50[0x1a] = '\0';
  local_50[0x1b] = '\0';
  local_50[0x1c] = '\0';
  local_50[0x1d] = '\0';
  local_50[0x1e] = '\0';
  local_50[0x1f] = '\0';
  local_50[0x20] = '\0';
  local_50[0x21] = '\0';
  local_50[0x22] = '\0';
  local_50[0x23] = '\0';
  local_50[0x24] = '\0';
  local_50[0x25] = '\0';
  local_50[0x26] = '\0';
  local_50[0x27] = '\0';
  local_50[0x28] = '\0';
  local_50[0x29] = '\0';
  local_50[0x2a] = '\0';
  local_50[0x2b] = '\0';
  local_50[0x2c] = '\0';
  local_50[0x2d] = '\0';
  local_50[0x2e] = '\0';
  local_50[0x2f] = '\0';
  local_50[0x30] = '\0';
  local_50[0x31] = '\0';
  sprintf(local_50,"%d,%d",0xf,param_1);
  cmd_write((BTAddr_ *)0x0,"LC",local_50);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTSrv_GattaddAllService @ 0001fb8c */

/* WARNING: Removing unreachable block (ram,0x0001fbb2) */

void BTSrv_GattaddAllService(undefined4 param_1)

{
  int iVar1;
  char acStack_50 [52];
  int iStack_1c;
  
  iStack_1c = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s gattId = %d","BleGattMgr_addAllService",param_1);
  }
  acStack_50[0] = '\0';
  acStack_50[1] = '\0';
  acStack_50[2] = '\0';
  acStack_50[3] = '\0';
  acStack_50[4] = '\0';
  acStack_50[5] = '\0';
  acStack_50[6] = '\0';
  acStack_50[7] = '\0';
  acStack_50[8] = '\0';
  acStack_50[9] = '\0';
  acStack_50[10] = '\0';
  acStack_50[0xb] = '\0';
  acStack_50[0xc] = '\0';
  acStack_50[0xd] = '\0';
  acStack_50[0xe] = '\0';
  acStack_50[0xf] = '\0';
  acStack_50[0x10] = '\0';
  acStack_50[0x11] = '\0';
  acStack_50[0x12] = '\0';
  acStack_50[0x13] = '\0';
  acStack_50[0x14] = '\0';
  acStack_50[0x15] = '\0';
  acStack_50[0x16] = '\0';
  acStack_50[0x17] = '\0';
  acStack_50[0x18] = '\0';
  acStack_50[0x19] = '\0';
  acStack_50[0x1a] = '\0';
  acStack_50[0x1b] = '\0';
  acStack_50[0x1c] = '\0';
  acStack_50[0x1d] = '\0';
  acStack_50[0x1e] = '\0';
  acStack_50[0x1f] = '\0';
  acStack_50[0x20] = '\0';
  acStack_50[0x21] = '\0';
  acStack_50[0x22] = '\0';
  acStack_50[0x23] = '\0';
  acStack_50[0x24] = '\0';
  acStack_50[0x25] = '\0';
  acStack_50[0x26] = '\0';
  acStack_50[0x27] = '\0';
  acStack_50[0x28] = '\0';
  acStack_50[0x29] = '\0';
  acStack_50[0x2a] = '\0';
  acStack_50[0x2b] = '\0';
  acStack_50[0x2c] = '\0';
  acStack_50[0x2d] = '\0';
  acStack_50[0x2e] = '\0';
  acStack_50[0x2f] = '\0';
  acStack_50[0x30] = '\0';
  acStack_50[0x31] = '\0';
  sprintf(acStack_50,"%d,%d",0xf,param_1);
  cmd_write((BTAddr_ *)0x0,"LC",acStack_50);
  if (iStack_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BleGattMgr_SetEventMask @ 0001fbc0 */

void BleGattMgr_SetEventMask(int param_1,int param_2)

{
  int iVar1;
  char local_50 [52];
  int local_1c;
  
  local_1c = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s gattId = %d","BleGattMgr_SetEventMask",param_1);
  }
  local_50[0] = '\0';
  local_50[1] = '\0';
  local_50[2] = '\0';
  local_50[3] = '\0';
  local_50[4] = '\0';
  local_50[5] = '\0';
  local_50[6] = '\0';
  local_50[7] = '\0';
  local_50[8] = '\0';
  local_50[9] = '\0';
  local_50[10] = '\0';
  local_50[0xb] = '\0';
  local_50[0xc] = '\0';
  local_50[0xd] = '\0';
  local_50[0xe] = '\0';
  local_50[0xf] = '\0';
  local_50[0x10] = '\0';
  local_50[0x11] = '\0';
  local_50[0x12] = '\0';
  local_50[0x13] = '\0';
  local_50[0x14] = '\0';
  local_50[0x15] = '\0';
  local_50[0x16] = '\0';
  local_50[0x17] = '\0';
  local_50[0x18] = '\0';
  local_50[0x19] = '\0';
  local_50[0x1a] = '\0';
  local_50[0x1b] = '\0';
  local_50[0x1c] = '\0';
  local_50[0x1d] = '\0';
  local_50[0x1e] = '\0';
  local_50[0x1f] = '\0';
  local_50[0x20] = '\0';
  local_50[0x21] = '\0';
  local_50[0x22] = '\0';
  local_50[0x23] = '\0';
  local_50[0x24] = '\0';
  local_50[0x25] = '\0';
  local_50[0x26] = '\0';
  local_50[0x27] = '\0';
  local_50[0x28] = '\0';
  local_50[0x29] = '\0';
  local_50[0x2a] = '\0';
  local_50[0x2b] = '\0';
  local_50[0x2c] = '\0';
  local_50[0x2d] = '\0';
  local_50[0x2e] = '\0';
  local_50[0x2f] = '\0';
  local_50[0x30] = '\0';
  local_50[0x31] = '\0';
  snprintf(local_50,0x32,"%d,%d,%d",0xb,param_1,param_2);
  cmd_write((BTAddr_ *)0x0,"LC",local_50);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTSrv_GattSetEventMask @ 0001fc68 */

/* WARNING: Removing unreachable block (ram,0x0001fc8e) */

void BTSrv_GattSetEventMask(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char acStack_50 [52];
  int iStack_1c;
  
  iStack_1c = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s gattId = %d","BleGattMgr_SetEventMask",param_1);
  }
  acStack_50[0] = '\0';
  acStack_50[1] = '\0';
  acStack_50[2] = '\0';
  acStack_50[3] = '\0';
  acStack_50[4] = '\0';
  acStack_50[5] = '\0';
  acStack_50[6] = '\0';
  acStack_50[7] = '\0';
  acStack_50[8] = '\0';
  acStack_50[9] = '\0';
  acStack_50[10] = '\0';
  acStack_50[0xb] = '\0';
  acStack_50[0xc] = '\0';
  acStack_50[0xd] = '\0';
  acStack_50[0xe] = '\0';
  acStack_50[0xf] = '\0';
  acStack_50[0x10] = '\0';
  acStack_50[0x11] = '\0';
  acStack_50[0x12] = '\0';
  acStack_50[0x13] = '\0';
  acStack_50[0x14] = '\0';
  acStack_50[0x15] = '\0';
  acStack_50[0x16] = '\0';
  acStack_50[0x17] = '\0';
  acStack_50[0x18] = '\0';
  acStack_50[0x19] = '\0';
  acStack_50[0x1a] = '\0';
  acStack_50[0x1b] = '\0';
  acStack_50[0x1c] = '\0';
  acStack_50[0x1d] = '\0';
  acStack_50[0x1e] = '\0';
  acStack_50[0x1f] = '\0';
  acStack_50[0x20] = '\0';
  acStack_50[0x21] = '\0';
  acStack_50[0x22] = '\0';
  acStack_50[0x23] = '\0';
  acStack_50[0x24] = '\0';
  acStack_50[0x25] = '\0';
  acStack_50[0x26] = '\0';
  acStack_50[0x27] = '\0';
  acStack_50[0x28] = '\0';
  acStack_50[0x29] = '\0';
  acStack_50[0x2a] = '\0';
  acStack_50[0x2b] = '\0';
  acStack_50[0x2c] = '\0';
  acStack_50[0x2d] = '\0';
  acStack_50[0x2e] = '\0';
  acStack_50[0x2f] = '\0';
  acStack_50[0x30] = '\0';
  acStack_50[0x31] = '\0';
  snprintf(acStack_50,0x32,"%d,%d,%d",0xb,param_1,param_2);
  cmd_write((BTAddr_ *)0x0,"LC",acStack_50);
  if (iStack_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BleGattMgr_WriteData @ 0001fc9c */

void BleGattMgr_WriteData
               (int param_1,int param_2,int param_3,int param_4,byte *param_5,ushort param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar5;
  byte *pbVar4;
  uint param8;
  char acStack_468 [60];
  char acStack_42c [1024];
  int local_2c;
  
  param8 = (uint)param_6;
  local_2c = __stack_chk_guard;
  memset(acStack_468,0,0x3c);
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s data len = %d","BleGattMgr_WriteData",param8);
  }
  snprintf(acStack_468,0x3c,"%d,%d,%d,%d,%d,%d",0x10,param_1,param_2,param_3,param_4,param8);
  memset(acStack_42c,0,0x400);
  if (param8 + 0xf == 0x200 || (param8 + 0xf) * 2 < 0x400) {
    iVar1 = sprintf(acStack_42c,"%s,",acStack_468);
    if (param8 != 0) {
      pbVar5 = param_5;
      do {
        pbVar4 = pbVar5 + 1;
        iVar3 = sprintf(acStack_42c + iVar1,"%02X",(uint)*pbVar5);
        iVar1 = iVar1 + iVar3;
        pbVar5 = pbVar4;
      } while (pbVar4 != param_5 + param8);
    }
    cmd_write((BTAddr_ *)0x0,"LC",acStack_42c);
    uVar2 = 0;
  }
  else {
    iVar1 = is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,"goc-ipc","%s buffer overflow","BleGattMgr_WriteData");
    }
    uVar2 = 3;
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}



/* FUNCTION BTSrv_GattWriteData @ 0001fdec */

/* WARNING: Removing unreachable block (ram,0x0001fe1e) */

void BTSrv_GattWriteData(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        ,byte *param_5,uint param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar5;
  byte *pbVar4;
  char acStack_468 [60];
  char acStack_42c [1024];
  int iStack_2c;
  
  param_6 = param_6 & 0xffff;
  iStack_2c = __stack_chk_guard;
  memset(acStack_468,0,0x3c);
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s data len = %d","BleGattMgr_WriteData",param_6);
  }
  snprintf(acStack_468,0x3c,"%d,%d,%d,%d,%d,%d",0x10,param_1,param_2,param_3,param_4,param_6);
  memset(acStack_42c,0,0x400);
  if (param_6 + 0xf == 0x200 || (param_6 + 0xf) * 2 < 0x400) {
    iVar1 = sprintf(acStack_42c,"%s,",acStack_468);
    if (param_6 != 0) {
      pbVar5 = param_5;
      do {
        pbVar4 = pbVar5 + 1;
        iVar3 = sprintf(acStack_42c + iVar1,"%02X",(uint)*pbVar5);
        iVar1 = iVar1 + iVar3;
        pbVar5 = pbVar4;
      } while (pbVar4 != param_5 + param_6);
    }
    cmd_write((BTAddr_ *)0x0,"LC",acStack_42c);
    uVar2 = 0;
  }
  else {
    iVar1 = is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,"goc-ipc","%s buffer overflow","BleGattMgr_WriteData");
    }
    uVar2 = 3;
  }
  if (iStack_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}



/* FUNCTION BTSrv_GattDisconnect @ 0001fe2c */

void BTSrv_GattDisconnect(int param_1,BTAddr_ *param_2,int param_3)

{
  int iVar1;
  char local_6c [72];
  int local_24;
  
  local_24 = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s data gattId = %d","BTSrv_GattDisconnect",param_1);
  }
  local_6c[0x14] = '\0';
  local_6c[0x15] = '\0';
  local_6c[0x16] = '\0';
  local_6c[0x17] = '\0';
  local_6c[0x18] = '\0';
  local_6c[0x19] = '\0';
  local_6c[0x1a] = '\0';
  local_6c[0x1b] = '\0';
  local_6c[0x1c] = '\0';
  local_6c[0x1d] = '\0';
  local_6c[0x1e] = '\0';
  local_6c[0x1f] = '\0';
  local_6c[0x20] = '\0';
  local_6c[0x21] = '\0';
  local_6c[0x22] = '\0';
  local_6c[0x23] = '\0';
  local_6c[0x24] = '\0';
  local_6c[0x25] = '\0';
  local_6c[0x26] = '\0';
  local_6c[0x27] = '\0';
  local_6c[0x28] = '\0';
  local_6c[0x29] = '\0';
  local_6c[0x2a] = '\0';
  local_6c[0x2b] = '\0';
  local_6c[0x2c] = '\0';
  local_6c[0x2d] = '\0';
  local_6c[0x2e] = '\0';
  local_6c[0x2f] = '\0';
  local_6c[0x30] = '\0';
  local_6c[0x31] = '\0';
  local_6c[0x32] = '\0';
  local_6c[0x33] = '\0';
  local_6c[0x34] = '\0';
  local_6c[0x35] = '\0';
  local_6c[0x36] = '\0';
  local_6c[0x37] = '\0';
  local_6c[0x38] = '\0';
  local_6c[0x39] = '\0';
  local_6c[0x3a] = '\0';
  local_6c[0x3b] = '\0';
  local_6c[0x3c] = '\0';
  local_6c[0x3d] = '\0';
  local_6c[0x3e] = '\0';
  local_6c[0x3f] = '\0';
  local_6c[0x40] = '\0';
  local_6c[0x41] = '\0';
  local_6c[0x42] = '\0';
  local_6c[0x43] = '\0';
  local_6c[0x44] = '\0';
  local_6c[0x45] = '\0';
  local_6c[0] = '\0';
  local_6c[1] = '\0';
  local_6c[2] = '\0';
  local_6c[3] = '\0';
  local_6c[4] = '\0';
  local_6c[5] = '\0';
  local_6c[6] = '\0';
  local_6c[7] = '\0';
  local_6c[8] = '\0';
  local_6c[9] = '\0';
  local_6c[10] = '\0';
  local_6c[0xb] = '\0';
  local_6c[0xc] = '\0';
  local_6c[0xd] = '\0';
  local_6c[0xe] = '\0';
  local_6c[0xf] = '\0';
  local_6c[0x10] = '\0';
  local_6c[0x11] = '\0';
  local_6c[0x12] = '\0';
  local_6c[0x13] = '\0';
  BTAddr_t_to_str(param_2,local_6c);
  snprintf(local_6c + 0x14,0x32,"%d,%d,%s,%d",9,param_1,local_6c,param_3);
  cmd_write((BTAddr_ *)0x0,"LC",local_6c + 0x14);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BleGattMgr_SetAdvertiseData @ 0001ff00 */

void BleGattMgr_SetAdvertiseData(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  char *param5;
  byte *pbVar3;
  char acStack_32e [258];
  char acStack_22c [512];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s gattId = %d","BleGattMgr_SetAdvertiseData",param_1);
  }
  param5 = acStack_32e + 2;
  memset(acStack_22c,0,0x200);
  memset(param5,0,0x100);
  iVar1 = 0;
  if (param_4 != 0) {
    iVar1 = (int)(short)param_4;
    pbVar3 = (byte *)(param_3 + -1);
    iVar2 = 2;
    do {
      pbVar3 = pbVar3 + 1;
      sprintf(param5 + iVar2 + -2,"%02X",(uint)*pbVar3);
      if (iVar2 == iVar1 * 2) break;
      iVar2 = iVar2 + 2;
    } while (iVar2 != 0x102);
  }
  snprintf(acStack_22c,0x200,"%d%02d%s",3,iVar1 << 1,param5);
  cmd_write((BTAddr_ *)0x0,"LE",acStack_22c);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BleGattMgr_SetAdvertiseParam @ 00020000 */

void BleGattMgr_SetAdvertiseParam(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  char local_50 [52];
  int local_1c;
  
  local_1c = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s gattId = %d","BleGattMgr_SetAdvertiseParam",param_1);
  }
  local_50[0] = '\0';
  local_50[1] = '\0';
  local_50[2] = '\0';
  local_50[3] = '\0';
  local_50[4] = '\0';
  local_50[5] = '\0';
  local_50[6] = '\0';
  local_50[7] = '\0';
  local_50[8] = '\0';
  local_50[9] = '\0';
  local_50[10] = '\0';
  local_50[0xb] = '\0';
  local_50[0xc] = '\0';
  local_50[0xd] = '\0';
  local_50[0xe] = '\0';
  local_50[0xf] = '\0';
  local_50[0x10] = '\0';
  local_50[0x11] = '\0';
  local_50[0x12] = '\0';
  local_50[0x13] = '\0';
  local_50[0x14] = '\0';
  local_50[0x15] = '\0';
  local_50[0x16] = '\0';
  local_50[0x17] = '\0';
  local_50[0x18] = '\0';
  local_50[0x19] = '\0';
  local_50[0x1a] = '\0';
  local_50[0x1b] = '\0';
  local_50[0x1c] = '\0';
  local_50[0x1d] = '\0';
  local_50[0x1e] = '\0';
  local_50[0x1f] = '\0';
  local_50[0x20] = '\0';
  local_50[0x21] = '\0';
  local_50[0x22] = '\0';
  local_50[0x23] = '\0';
  local_50[0x24] = '\0';
  local_50[0x25] = '\0';
  local_50[0x26] = '\0';
  local_50[0x27] = '\0';
  local_50[0x28] = '\0';
  local_50[0x29] = '\0';
  local_50[0x2a] = '\0';
  local_50[0x2b] = '\0';
  local_50[0x2c] = '\0';
  local_50[0x2d] = '\0';
  local_50[0x2e] = '\0';
  local_50[0x2f] = '\0';
  local_50[0x30] = '\0';
  local_50[0x31] = '\0';
  snprintf(local_50,0x32,"%d%08d%08d",1,param_2,param_3);
  cmd_write((BTAddr_ *)0x0,"LE",local_50);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BleGattMgr_SetAdvertiseStart @ 000200b4 */

void BleGattMgr_SetAdvertiseStart
               (undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
               byte param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 local_43c;
  undefined1 auStack_438 [256];
  char acStack_338 [256];
  char acStack_238 [524];
  int local_2c;
  
  uVar2 = (uint)param_6;
  local_2c = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s gattId = %d","BleGattMgr_SetAdvertiseStart",param_1);
  }
  memset(acStack_238,0,0x20a);
  memset(auStack_438,0,0x100);
  memset(acStack_338,0,0x100);
  if (param_4 == 0) {
    if (uVar2 == 0) {
      local_43c = 0;
      goto LAB_00020180;
    }
    local_43c = 0;
  }
  else {
    local_43c = (int)(short)param_4;
    pbVar4 = (byte *)(param_3 + -1);
    iVar1 = 2;
    iVar3 = local_43c * 2;
    do {
      pbVar4 = pbVar4 + 1;
      sprintf(auStack_438 + iVar1 + -2,"%02X",(uint)*pbVar4);
      if (iVar1 == iVar3) break;
      iVar1 = iVar1 + 2;
    } while (iVar1 != 0x102);
    if (uVar2 == 0) goto LAB_00020180;
  }
  iVar1 = 0;
  pbVar4 = (byte *)(param_5 + -1);
  do {
    iVar3 = iVar1 * 2;
    pbVar4 = pbVar4 + 1;
    iVar1 = iVar1 + 1;
    sprintf(acStack_338 + iVar3,"%02X",(uint)*pbVar4);
    if ((int)uVar2 <= iVar1) break;
  } while (iVar1 != 0x80);
LAB_00020180:
  snprintf(acStack_238,0x20a,"%d%02x%s%02x%s",1,local_43c << 1,auStack_438,uVar2 << 1,acStack_338);
  cmd_write((BTAddr_ *)0x0,"LA",acStack_238);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BleGattMgr_SetAdvertiseStop @ 0002021c */

void BleGattMgr_SetAdvertiseStop(undefined4 param_1)

{
  int iVar1;
  char local_50 [52];
  int local_1c;
  
  local_1c = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s gattId = %d","BleGattMgr_SetAdvertiseStop",param_1);
  }
  local_50[0] = '\0';
  local_50[1] = '\0';
  local_50[2] = '\0';
  local_50[3] = '\0';
  local_50[4] = '\0';
  local_50[5] = '\0';
  local_50[6] = '\0';
  local_50[7] = '\0';
  local_50[8] = '\0';
  local_50[9] = '\0';
  local_50[10] = '\0';
  local_50[0xb] = '\0';
  local_50[0xc] = '\0';
  local_50[0xd] = '\0';
  local_50[0xe] = '\0';
  local_50[0xf] = '\0';
  local_50[0x10] = '\0';
  local_50[0x11] = '\0';
  local_50[0x12] = '\0';
  local_50[0x13] = '\0';
  local_50[0x14] = '\0';
  local_50[0x15] = '\0';
  local_50[0x16] = '\0';
  local_50[0x17] = '\0';
  local_50[0x18] = '\0';
  local_50[0x19] = '\0';
  local_50[0x1a] = '\0';
  local_50[0x1b] = '\0';
  local_50[0x1c] = '\0';
  local_50[0x1d] = '\0';
  local_50[0x1e] = '\0';
  local_50[0x1f] = '\0';
  local_50[0x20] = '\0';
  local_50[0x21] = '\0';
  local_50[0x22] = '\0';
  local_50[0x23] = '\0';
  local_50[0x24] = '\0';
  local_50[0x25] = '\0';
  local_50[0x26] = '\0';
  local_50[0x27] = '\0';
  local_50[0x28] = '\0';
  local_50[0x29] = '\0';
  local_50[0x2a] = '\0';
  local_50[0x2b] = '\0';
  local_50[0x2c] = '\0';
  local_50[0x2d] = '\0';
  local_50[0x2e] = '\0';
  local_50[0x2f] = '\0';
  local_50[0x30] = '\0';
  local_50[0x31] = '\0';
  sprintf(local_50,"%d",0);
  cmd_write((BTAddr_ *)0x0,"LA",local_50);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BleGattMgr_AncsStart @ 000202bc */

undefined4 BleGattMgr_AncsStart(void)

{
  char local_48 [52];
  int local_14;
  
  local_48[0] = '\0';
  local_48[1] = '\0';
  local_48[2] = '\0';
  local_48[3] = '\0';
  local_48[4] = '\0';
  local_48[5] = '\0';
  local_48[6] = '\0';
  local_48[7] = '\0';
  local_14 = __stack_chk_guard;
  local_48[8] = '\0';
  local_48[9] = '\0';
  local_48[10] = '\0';
  local_48[0xb] = '\0';
  local_48[0xc] = '\0';
  local_48[0xd] = '\0';
  local_48[0xe] = '\0';
  local_48[0xf] = '\0';
  local_48[0x10] = '\0';
  local_48[0x11] = '\0';
  local_48[0x12] = '\0';
  local_48[0x13] = '\0';
  local_48[0x14] = '\0';
  local_48[0x15] = '\0';
  local_48[0x16] = '\0';
  local_48[0x17] = '\0';
  local_48[0x18] = '\0';
  local_48[0x19] = '\0';
  local_48[0x1a] = '\0';
  local_48[0x1b] = '\0';
  local_48[0x1c] = '\0';
  local_48[0x1d] = '\0';
  local_48[0x1e] = '\0';
  local_48[0x1f] = '\0';
  local_48[0x20] = '\0';
  local_48[0x21] = '\0';
  local_48[0x22] = '\0';
  local_48[0x23] = '\0';
  local_48[0x24] = '\0';
  local_48[0x25] = '\0';
  local_48[0x26] = '\0';
  local_48[0x27] = '\0';
  local_48[0x28] = '\0';
  local_48[0x29] = '\0';
  local_48[0x2a] = '\0';
  local_48[0x2b] = '\0';
  local_48[0x2c] = '\0';
  local_48[0x2d] = '\0';
  local_48[0x2e] = '\0';
  local_48[0x2f] = '\0';
  local_48[0x30] = '\0';
  local_48[0x31] = '\0';
  sprintf(local_48,"%d",0);
  cmd_write((BTAddr_ *)0x0,"AS",(char *)0x0);
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}



/* FUNCTION BleGattMgr_AncsStop @ 00020328 */

undefined4 BleGattMgr_AncsStop(void)

{
  char local_48 [52];
  int local_14;
  
  local_48[0] = '\0';
  local_48[1] = '\0';
  local_48[2] = '\0';
  local_48[3] = '\0';
  local_48[4] = '\0';
  local_48[5] = '\0';
  local_48[6] = '\0';
  local_48[7] = '\0';
  local_14 = __stack_chk_guard;
  local_48[8] = '\0';
  local_48[9] = '\0';
  local_48[10] = '\0';
  local_48[0xb] = '\0';
  local_48[0xc] = '\0';
  local_48[0xd] = '\0';
  local_48[0xe] = '\0';
  local_48[0xf] = '\0';
  local_48[0x10] = '\0';
  local_48[0x11] = '\0';
  local_48[0x12] = '\0';
  local_48[0x13] = '\0';
  local_48[0x14] = '\0';
  local_48[0x15] = '\0';
  local_48[0x16] = '\0';
  local_48[0x17] = '\0';
  local_48[0x18] = '\0';
  local_48[0x19] = '\0';
  local_48[0x1a] = '\0';
  local_48[0x1b] = '\0';
  local_48[0x1c] = '\0';
  local_48[0x1d] = '\0';
  local_48[0x1e] = '\0';
  local_48[0x1f] = '\0';
  local_48[0x20] = '\0';
  local_48[0x21] = '\0';
  local_48[0x22] = '\0';
  local_48[0x23] = '\0';
  local_48[0x24] = '\0';
  local_48[0x25] = '\0';
  local_48[0x26] = '\0';
  local_48[0x27] = '\0';
  local_48[0x28] = '\0';
  local_48[0x29] = '\0';
  local_48[0x2a] = '\0';
  local_48[0x2b] = '\0';
  local_48[0x2c] = '\0';
  local_48[0x2d] = '\0';
  local_48[0x2e] = '\0';
  local_48[0x2f] = '\0';
  local_48[0x30] = '\0';
  local_48[0x31] = '\0';
  sprintf(local_48,"%d",0);
  cmd_write((BTAddr_ *)0x0,"AO",(char *)0x0);
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}



/* FUNCTION BleGattMgr_AncsDisconnect @ 00020394 */

undefined4 BleGattMgr_AncsDisconnect(BTAddr_ *param_1)

{
  char local_30 [20];
  int local_1c;
  
  local_30[0] = '\0';
  local_30[1] = '\0';
  local_30[2] = '\0';
  local_30[3] = '\0';
  local_30[4] = '\0';
  local_30[5] = '\0';
  local_30[6] = '\0';
  local_30[7] = '\0';
  local_1c = __stack_chk_guard;
  local_30[8] = '\0';
  local_30[9] = '\0';
  local_30[10] = '\0';
  local_30[0xb] = '\0';
  local_30[0xc] = '\0';
  local_30[0xd] = '\0';
  local_30[0xe] = '\0';
  local_30[0xf] = '\0';
  local_30[0x10] = '\0';
  local_30[0x11] = '\0';
  local_30[0x12] = '\0';
  local_30[0x13] = '\0';
  BTAddr_t_to_str(param_1,local_30);
  cmd_write((BTAddr_ *)0x0,"AN",local_30);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}



/* FUNCTION sendAdvCmd @ 000203e4 */

/* sendAdvCmd(int, void*) */

void sendAdvCmd(int param_1,void *param_2)

{
  uint param4;
  uint param5;
  int iVar1;
  size_t param4_00;
  uint in_fpscr;
  double dVar2;
  double dVar3;
  char acStack_118 [252];
  int local_1c;
  
  local_1c = __stack_chk_guard;
  memset(acStack_118,0,0xfa);
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","sendAdvCmd cmd:%d",param_1);
  }
  if (param_1 == 1) {
    dVar2 = (double)VectorSignedToFloat(*(undefined4 *)((int)param_2 + 0x18),
                                        (byte)(in_fpscr >> 0x16) & 3);
    dVar3 = (double)VectorSignedToFloat(*(undefined4 *)((int)param_2 + 0x1c),
                                        (byte)(in_fpscr >> 0x16) & 3);
    param4 = (uint)(longlong)(dVar2 / 0.625);
    param5 = (uint)(longlong)(dVar3 / 0.625);
    iVar1 = is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,"goc-ipc",&DAT_0002b85c,param4,param5);
    }
    snprintf(acStack_118,0xfa,"%d%08x%08x",1,param4,param5);
  }
  else if (param_1 == 2) {
    snprintf(acStack_118,0xfa,"%d%d",2,*(undefined4 *)param_2);
  }
  else if (param_1 == 3) {
    param4_00 = strlen(param_2);
    snprintf(acStack_118,0xfa,"%d%02x%s",3,param4_00,param_2);
  }
  cmd_write((BTAddr_ *)0x0,"LE",acStack_118);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* FUNCTION BleSetParam @ 00020524 */

void BleSetParam(undefined4 *param_1)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  char *__s;
  undefined4 uVar4;
  size_t sVar5;
  
  iVar2 = __stack_chk_guard;
  iVar3 = is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,"goc-ipc",&DAT_0002b884,"BleSetParam");
  }
  if (ble_param._36_4_ != 0) {
    iVar3 = is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,"goc-ipc","free pre adv");
    }
    free((void *)ble_param._36_4_);
  }
  ble_param._0_4_ = *param_1;
  ble_param._4_4_ = param_1[1];
  ble_param._8_4_ = param_1[2];
  ble_param._12_4_ = param_1[3];
  ble_param._16_4_ = param_1[4];
  ble_param._20_4_ = param_1[5];
  ble_param._24_4_ = param_1[6];
  ble_param._28_4_ = param_1[7];
  ble_param._32_4_ = param_1[8];
  ble_param._36_4_ = param_1[9];
  ble_param._40_4_ = param_1[10];
  iVar3 = is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,"goc-ipc","adb len:%d",ble_param._40_4_);
  }
  uVar4 = ble_param._40_4_;
  sVar5 = ble_param._40_4_ * 2 + 1;
  __s = malloc(sVar5);
  ble_param._36_4_ = __s;
  if (__s == (char *)0x0) {
    iVar3 = is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,"goc-ipc","le adv malloc err");
    }
    uVar4 = 0xffffffff;
  }
  else {
    memset(__s,0,sVar5);
    if (0 < (int)uVar4) {
      iVar3 = 0;
      while( true ) {
        sVar5 = strlen(__s);
        pbVar1 = (byte *)(param_1[9] + iVar3);
        iVar3 = iVar3 + 1;
        sprintf(__s + sVar5,"%02x",(uint)*pbVar1);
        if ((int)ble_param._40_4_ <= iVar3) break;
        __s = (char *)ble_param._36_4_;
      }
    }
    iVar3 = is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,"goc-ipc","adv data:%s",ble_param._36_4_);
    }
    sendAdvCmd(1,param_1);
    iVar3 = is_log_enable();
    if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 2)) {
      uVar4 = 0;
    }
    else {
      __android_log_print(4,"goc-ipc",&DAT_0002b8c4,"BleSetParam");
      uVar4 = 0;
    }
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}



/* FUNCTION sendAdvdata @ 000206f8 */

/* sendAdvdata(int, char*, int, char*, int) */

void sendAdvdata(int param_1,char *param_2,int param_3,char *param_4,int param_5)

{
  int iVar1;
  size_t sVar2;
  char acStack_128 [252];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","sendAdvCmd enable:%d,advdata:%s",param_1,param_2);
  }
  memset(acStack_128,0,0xfa);
  if (param_3 < 1) {
    sprintf(acStack_128,"%1d%02x",param_1,param_3 & 0xff);
  }
  else {
    sprintf(acStack_128,"%1d%02x%s",param_1,param_3 & 0xff,param_2);
  }
  if (param_5 < 1) {
    sVar2 = strlen(acStack_128);
    sprintf(acStack_128 + sVar2,"%02x",param_5 & 0xff);
  }
  else {
    sVar2 = strlen(acStack_128);
    sprintf(acStack_128 + sVar2,"%02x%s",param_5 & 0xff,param_4);
  }
  cmd_write((BTAddr_ *)0x0,"LA",acStack_128);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* FUNCTION BleStartAdv @ 000207f0 */

void BleStartAdv(byte *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  size_t sVar3;
  byte *pbVar4;
  byte *pbVar5;
  char acStack_68 [68];
  int local_24;
  
  local_24 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s advLen:%d","BleStartAdv",param_2);
  }
  uVar1 = ble_param._36_4_;
  if (param_1 == (byte *)0x0 || param_2 == 0) {
    if (ble_param._36_4_ == 0) {
      iVar2 = is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
        __android_log_print(6,"goc-ipc","ble start err,data is null");
      }
    }
    else {
      sVar3 = strlen((char *)ble_param._36_4_);
      sendAdvdata(1,(char *)uVar1,sVar3,(char *)0x0,0);
    }
  }
  else {
    spb_print_hex("advdata:",param_1,param_2);
    memset(acStack_68,0,0x41);
    if (0 < param_2) {
      pbVar4 = param_1;
      do {
        sVar3 = strlen(acStack_68);
        pbVar5 = pbVar4 + 1;
        sprintf(acStack_68 + sVar3,"%02x",(uint)*pbVar4);
        pbVar4 = pbVar5;
      } while (pbVar5 != param_1 + param_2);
    }
    sVar3 = strlen(acStack_68);
    sendAdvdata(1,acStack_68,sVar3,(char *)0x0,0);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BleStopAdv @ 00020914 */

void BleStopAdv(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s","BleStopAdv");
  }
  sendAdvdata(0,(char *)ble_param._36_4_,ble_param._40_4_,(char *)0x0,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION spp_socket_open @ 0002098c */

/* spp_socket_open(BTAddr_, unsigned char) */

void spp_socket_open(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int __fd;
  int iVar1;
  int *piVar2;
  char *pcVar3;
  size_t __n;
  undefined1 local_b1;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined1 local_a8 [18];
  char local_96 [94];
  char local_38 [20];
  int local_24;
  
  local_24 = __stack_chk_guard;
  local_b1 = param_3;
  local_b0 = param_1;
  uStack_ac = param_2;
  __fd = socket(1,1,0);
  if (__fd < 0) {
    iVar1 = is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,"goc-ipc","cmd create fail");
    }
  }
  else {
    memset((sockaddr *)local_a8,0,0x6e);
    local_a8._0_2_ = 1;
    local_a8[2] = '/';
    local_a8[3] = 'd';
    local_a8[4] = 'e';
    local_a8[5] = 'v';
    local_a8[6] = '/';
    local_a8[7] = 's';
    local_a8[8] = 'o';
    local_a8[9] = 'c';
    local_a8[10] = 'k';
    local_a8[0xb] = 'e';
    local_a8[0xc] = 't';
    local_a8[0xd] = '/';
    builtin_strncpy(local_96,"spp",4);
    local_a8[0xe] = 'g';
    local_a8[0xf] = 'o';
    local_a8[0x10] = 'c';
    local_a8[0x11] = '_';
    iVar1 = is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,"goc-ipc","spp_socket_open ipc start connect socket");
    }
    while (iVar1 = connect(__fd,(sockaddr *)local_a8,0x6e), iVar1 == -1) {
      iVar1 = is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
        piVar2 = __errno_location();
        pcVar3 = strerror(*piVar2);
        __android_log_print(6,"goc-ipc","connect cmd error:%s\n",pcVar3);
      }
      usleep(100000);
    }
    local_38[0] = '\0';
    local_38[1] = '\0';
    local_38[2] = '\0';
    local_38[3] = '\0';
    local_38[4] = '\0';
    local_38[5] = '\0';
    local_38[6] = '\0';
    local_38[7] = '\0';
    local_38[8] = '\0';
    local_38[9] = '\0';
    local_38[10] = '\0';
    local_38[0xb] = '\0';
    local_38[0xc] = '\0';
    local_38[0xd] = '\0';
    local_38[0xe] = '\0';
    local_38[0xf] = '\0';
    local_38[0x10] = '\0';
    local_38[0x11] = '\0';
    local_38[0x12] = '\0';
    local_38[0x13] = '\0';
    iVar1 = BTAddr_t_to_str((BTAddr_ *)&local_b0,local_38);
    if (iVar1 == 0) {
      iVar1 = is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
        __android_log_print(6,"goc-ipc","socket addr err");
      }
    }
    else {
      iVar1 = is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        __android_log_print(4,"goc-ipc","snd addr to socket:%s",local_38);
      }
      write(__fd,"===========1",0xc);
      __n = strlen(local_38);
      write(__fd,local_38,__n);
      write(__fd,&local_b1,1);
      iVar1 = is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        __android_log_print(4,"goc-ipc","connect socket suc ch:0x%x",local_b1);
      }
    }
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(__fd);
  }
  return;
}



/* FUNCTION spp_app_socket_thread @ 00020b88 */

/* spp_app_socket_thread(void*) */

void spp_app_socket_thread(void *param_1)

{
  int iVar1;
  int iVar2;
  size_t __size;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  long lVar7;
  uint uVar8;
  void **ppvVar9;
  uint uVar10;
  undefined4 uVar11;
  char *pcVar12;
  uint uVar13;
  int iVar14;
  bool bVar15;
  undefined4 local_53c;
  timeval local_538;
  int local_530;
  undefined2 local_52c;
  void *local_528;
  fd_set local_524;
  char acStack_4a4 [132];
  uchar auStack_420 [1012];
  undefined4 local_2c;
  
  local_2c = __stack_chk_guard;
  iVar1 = is_log_enable(param_1);
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    lVar7 = syscall(0xe0);
    __android_log_print(4,"goc-ipc","%s thread tid=%d\n","spp_app_socket_thread",lVar7);
  }
  prctl(0xf,"spp_app_socket_thread");
  local_53c = 0;
  do {
    do {
      while( true ) {
        ppvVar9 = &local_528;
        do {
          ppvVar9 = ppvVar9 + 1;
          *ppvVar9 = (void *)0x0;
        } while (ppvVar9 != (void **)(local_524.fds_bits + 0x1f));
        iVar1 = 0;
        uVar13 = 0xffffffff;
        pcVar12 = spp_device + 8;
        do {
          if ((*pcVar12 != '\0') && (-1 < *(int *)(pcVar12 + -4))) {
            iVar2 = fcntl(*(int *)(pcVar12 + -4),3,&local_53c);
            if (iVar2 < 0) {
              iVar2 = is_log_enable();
              if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
                piVar3 = __errno_location();
                pcVar6 = strerror(*piVar3);
                __android_log_print(6,"goc-ipc",
                                    "%s(%d): socket error,close and then connect socket err:%s\n",
                                    "spp_app_socket_thread",0x18c2,pcVar6);
              }
              close(*(int *)(pcVar12 + -4));
              uVar4 = spp_socket_open(*(undefined4 *)(spp_device + iVar1 * 0x104 + 9),
                                      *(undefined2 *)(spp_device + iVar1 * 0x104 + 0xd),pcVar12[-8])
              ;
              *(undefined4 *)(pcVar12 + -4) = uVar4;
            }
            else {
              uVar10 = *(uint *)(pcVar12 + -4);
              bVar15 = uVar13 < uVar10;
              if ((int)uVar13 < (int)uVar10) {
                uVar13 = uVar10;
              }
              uVar8 = uVar10 + 0x1f & (int)uVar10 >> 0x20;
              if (bVar15) {
                uVar8 = uVar10;
              }
              local_524.fds_bits[(int)uVar8 >> 5] =
                   local_524.fds_bits[(int)uVar8 >> 5] | 1 << ((int)uVar10 % 0x20 & 0xffU);
            }
          }
          iVar1 = iVar1 + 1;
          pcVar12 = pcVar12 + 0x104;
        } while (iVar1 != 8);
        if (uVar13 != 0xffffffff) break;
        usleep(1000);
      }
      iVar2 = 0;
      local_538.tv_usec = 0;
      local_538.tv_sec = 1;
      iVar1 = select(uVar13 + 1,&local_524,(fd_set *)0x0,(fd_set *)0x0,&local_538);
    } while (iVar1 < 1);
    iVar1 = 0x53355;
    do {
      uVar13 = *(uint *)(iVar1 + -5);
      if (uVar13 != 0xffffffff) {
        uVar10 = uVar13 + 0x1f & (int)uVar13 >> 0x20;
        if (((int)uVar13 >> 0x1e & 1U) == 0) {
          uVar10 = uVar13;
        }
        if ((local_524.fds_bits[(int)uVar10 >> 5] >> ((int)uVar13 % 0x20 & 0xffU)) << 0x1f < 0) {
          __size = read(uVar13,auStack_420,0x3f4);
          if (__size == 0) {
            usleep(5000);
            piVar3 = __errno_location();
            if (*piVar3 == 0) {
              iVar14 = get_time();
              if (DAT_0004901c == 0) {
                DAT_00049020 = DAT_00049020 + 1;
                DAT_0004901c = iVar14;
              }
              else {
                DAT_00049020 = DAT_00049020 + 1;
                if (0 < iVar14 - DAT_0004901c) {
                  iVar5 = is_log_enable();
                  if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
                    uVar11 = 1;
                    uVar4 = FUN_00029478(DAT_00049020,iVar14 - DAT_0004901c);
                    __android_log_print(4,"goc-ipc","%s %ld B/s len:%d","readfail:",uVar4,uVar11);
                  }
                  DAT_00049020 = 0;
                  DAT_0004901c = iVar14;
                }
              }
            }
            else {
              close(*(int *)(iVar1 + -5));
              *(undefined4 *)(iVar1 + -5) = 0xffffffff;
              if ((*piVar3 != 0x6f) && (*(char *)(iVar1 + -1) != '\0')) {
                iVar14 = is_log_enable();
                if ((iVar14 != 0) && (iVar14 = get_log_level(), 0 < iVar14)) {
                  pcVar12 = strerror(*piVar3);
                  __android_log_print(6,"goc-ipc","errno != ECONNREFUSED index:%d,reson:%s",iVar2,
                                      pcVar12);
                }
                if (*piVar3 != 9) goto LAB_00020dfe;
                iVar14 = is_log_enable();
                if ((iVar14 != 0) && (iVar14 = get_log_level(), 0 < iVar14)) {
                  __android_log_print(6,"goc-ipc","bad file descriptor ,destroy");
                }
              }
            }
          }
          else if ((int)__size < 0) {
            piVar3 = __errno_location();
            if (*piVar3 != 4 && *piVar3 != 0xb) {
              iVar14 = is_log_enable();
              if ((iVar14 != 0) && (iVar14 = get_log_level(), 0 < iVar14)) {
                uVar11 = *(undefined4 *)(iVar1 + -5);
                uVar4 = *(undefined4 *)(iVar1 + -9);
                pcVar12 = strerror(*piVar3);
                __android_log_print(6,"goc-ipc",
                                    "spp_socket_on_data socket:%d spp_id:%d count:%d error:%s",
                                    uVar11,uVar4,__size,pcVar12);
              }
              usleep(10000);
              iVar14 = is_log_enable();
              if ((iVar14 != 0) && (iVar14 = get_log_level(), 0 < iVar14)) {
                pcVar12 = strerror(*piVar3);
                __android_log_print(6,"goc-ipc","read fail2:%s",pcVar12);
              }
              close(*(int *)(iVar1 + -5));
LAB_00020dfe:
              uVar4 = spp_socket_open(*(undefined4 *)(spp_device + iVar2 * 0x104 + 9),
                                      *(undefined2 *)(spp_device + iVar2 * 0x104 + 0xd),
                                      *(undefined1 *)(iVar1 + -9));
              *(undefined4 *)(iVar1 + -5) = uVar4;
            }
          }
          else {
            iVar14 = *(int *)(iVar1 + -9);
            local_52c = (undefined2)__size;
            local_530 = iVar14;
            local_528 = malloc(__size);
            if (local_528 != (void *)0x0) {
              memcpy(local_528,auStack_420,__size);
              memset(acStack_4a4,0,0x81);
              snprintf(acStack_4a4,0x81,"Send2Ap[%d]:",iVar14);
              spb_print_hex(acStack_4a4,auStack_420,__size);
              pthread_mutex_lock((pthread_mutex_t *)rfcomm_socket_mutex);
              if (DAT_00048fbc == (code *)0x0) {
                iVar14 = is_log_enable();
                if ((iVar14 != 0) && (iVar14 = get_log_level(), 0 < iVar14)) {
                  __android_log_print(6,"goc-ipc","unkown rfcommand callback");
                }
              }
              else {
                (*DAT_00048fbc)(iVar1,4,&local_530);
              }
              pthread_mutex_unlock((pthread_mutex_t *)rfcomm_socket_mutex);
              free(local_528);
            }
          }
        }
      }
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x104;
    } while (iVar2 != 8);
  } while( true );
}



/* FUNCTION spp_socket_stop @ 00021074 */

/* spp_socket_stop(int) */

void spp_socket_stop(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","serial_cmd_stop");
  }
  if (param_1 < 0) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    close(param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* FUNCTION start_success @ 000210e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* start_success() */

void start_success(void)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  
  iVar1 = __stack_chk_guard;
  puVar3 = spp_device + 9;
  do {
    iVar2 = is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,"goc-ipc","init spp device");
    }
    *(undefined4 *)(puVar3 + -9) = 0xffffffff;
    if (-1 < *(int *)(puVar3 + -5)) {
      spp_socket_stop(*(int *)(puVar3 + -5));
      *(undefined4 *)(puVar3 + -5) = 0xffffffff;
      puVar3[0xf7] = 0;
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar3[4] = 0;
      puVar3[5] = 0;
    }
    puVar3[-1] = 0;
    puVar3 = puVar3 + 0x104;
  } while (puVar3 != (undefined1 *)((int)&number_result + 1));
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
  DAT_00048fe0 = 0;
  clear_discover_info_list();
  clear_dev_uuid_list();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
  return;
}



/* FUNCTION FUN_000211c4 @ 000211c4 */

void FUN_000211c4(void)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  undefined4 *puVar5;
  undefined1 uVar6;
  int iVar7;
  char *pcVar8;
  pthread_mutex_t *ppVar9;
  size_t sVar10;
  undefined1 *puVar11;
  long lVar12;
  uint *puVar13;
  size_t sVar14;
  long lVar15;
  byte *pbVar16;
  size_t sVar17;
  undefined2 *puVar18;
  uint *puVar19;
  int iVar20;
  undefined4 uVar21;
  uint uVar22;
  undefined4 uVar23;
  int *piVar24;
  pthread_mutex_t *ppVar25;
  int iVar26;
  undefined4 *puVar27;
  undefined4 uVar28;
  code *pcVar29;
  size_t sVar30;
  BTAddr_ *pBVar31;
  undefined4 *puVar32;
  char *pcVar33;
  undefined4 *puVar34;
  char *pcVar35;
  uint uVar36;
  undefined1 *puVar37;
  char *pcVar38;
  void *pvVar39;
  pthread_mutex_t *ppVar40;
  undefined1 *puVar41;
  int *piVar42;
  longlong lVar43;
  pthread_mutex_t *local_788;
  pthread_mutex_t *local_784;
  pthread_mutex_t *local_780;
  char *local_77c;
  uint local_778;
  uint local_774;
  uint local_770;
  int local_76c;
  pthread_mutex_t *local_69c;
  undefined4 *local_698;
  char *local_694;
  char *local_690;
  undefined4 *local_68c;
  char *local_688;
  char *local_684;
  char *local_680;
  char *local_67c;
  undefined4 *local_678;
  undefined4 *local_674;
  undefined4 *local_670;
  char *local_66c;
  char *local_668;
  pthread_mutex_t *local_664;
  undefined4 *local_660;
  char *local_65c;
  char *local_658;
  pthread_mutex_t *local_654;
  char *local_650;
  char *local_64c;
  pthread_mutex_t *local_648;
  undefined4 *local_644;
  undefined4 *local_640;
  undefined4 *local_63c;
  int local_638;
  pthread_mutex_t *local_634;
  pthread_mutex_t *local_630;
  byte *local_62c;
  int *local_628;
  pthread_mutex_t *local_624;
  pthread_mutex_t *local_620;
  pthread_mutex_t *local_61c;
  undefined4 local_618;
  undefined2 local_614;
  undefined1 *local_610;
  uint *local_60c;
  undefined4 local_608;
  pthread_mutex_t *local_604;
  undefined1 *local_600;
  char *local_5fc;
  undefined2 uStack_5f8;
  char *local_5f4;
  undefined4 local_5f0;
  undefined1 auStack_5d3 [3];
  pthread_mutex_t *local_5d0;
  undefined4 local_5cc;
  undefined4 local_5c8;
  undefined1 local_5c4 [7];
  undefined1 auStack_5bd [4];
  undefined1 auStack_5b9 [4];
  undefined1 auStack_5b5 [4];
  int aiStack_5b1 [3];
  undefined4 uStack_5a4;
  int local_5a0;
  uint local_59c;
  pthread_mutex_t *local_598;
  char local_4b8 [256];
  char local_3b8 [512];
  undefined2 local_1b8;
  undefined1 local_1b6;
  uint local_1b4;
  undefined1 local_1b0;
  undefined4 local_1ac;
  undefined1 local_1a8;
  undefined4 local_1a4;
  undefined1 local_1a0;
  undefined4 local_19c;
  undefined1 local_198;
  undefined4 local_194;
  undefined1 local_190;
  undefined4 local_18c;
  undefined1 local_188;
  pthread_mutex_t local_184;
  uint uStack_16c;
  undefined1 local_164 [24];
  undefined4 uStack_14c;
  undefined1 local_144 [24];
  uint local_12c [11];
  pthread_mutex_t apStack_100 [8];
  int local_2c;
  
  ppVar40 = (pthread_mutex_t *)&__stack_chk_guard;
  local_2c = __stack_chk_guard;
  iVar7 = printf_filter(&DAT_00049024,false);
  if (((iVar7 != 0) && (iVar7 = is_log_enable(), iVar7 != 0)) &&
     (iVar7 = get_log_level(), 1 < iVar7)) {
    local_788 = (pthread_mutex_t *)bt_version;
    __android_log_print(4,"goc-ipc","APRev: [%s] ,version: %s",&DAT_00049024);
  }
  pcVar8 = (char *)start_with(&DAT_00049024,"DR");
  if (pcVar8 == (char *)0x0) {
    pcVar8 = (char *)start_with(&DAT_00049024,"IS");
    if (pcVar8 == (char *)0x0) {
      pcVar8 = (char *)start_with(&DAT_00049024,"II");
      if (pcVar8 == (char *)0x0) {
        ppVar9 = (pthread_mutex_t *)start_with(&DAT_00049024,"MW");
        if (ppVar9 == (pthread_mutex_t *)0x0) {
          iVar7 = start_with(&DAT_00049024,"OK");
          if (iVar7 == 0) {
            pcVar8 = (char *)start_with(&DAT_00049024,"DB");
            if (pcVar8 == (char *)0x0) {
              pcVar8 = (char *)start_with(&DAT_00049024,"MN");
              if (pcVar8 == (char *)0x0) {
                pcVar8 = (char *)start_with(&DAT_00049024,"DP");
                if (pcVar8 != (char *)0x0) {
                  pcVar33 = pcVar8 + 0xc;
                  str_to_BTAddr_t(pcVar8,(BTAddr_ *)&local_5f4);
                  sVar10 = strlen(pcVar33);
                  ppVar40 = (pthread_mutex_t *)(sVar10 >> 1);
                  puVar11 = malloc((size_t)ppVar40);
                  memset(puVar11,0,(size_t)ppVar40);
                  for (puVar37 = puVar11; (int)puVar37 - (int)puVar11 < (int)ppVar40;
                      puVar37 = puVar37 + 1) {
                    uVar6 = str_to_int(pcVar33,2);
                    pcVar33 = pcVar33 + 2;
                    *puVar37 = uVar6;
                  }
                  iVar7 = is_log_enable();
                  if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                    local_788 = ppVar40;
                    __android_log_print(4,"goc-ipc","new single uuid:%s,uuidlen:%d",pcVar8);
                  }
                  memset(local_5c4 + 6,0,0xf1);
                  local_5c4._0_4_ = local_5f4;
                  local_5c4._4_2_ = SUB42(local_5f0,0);
                  memcpy(auStack_5bd,puVar11,(size_t)ppVar40);
                  local_5c4[6] = SUB41(ppVar40,0);
                  memcpy(&local_788,auStack_5b5 + 1,0xe7);
                  update_uuid_into_uuidlist
                            (local_5c4._0_4_,
                             CONCAT13(auStack_5bd[0],CONCAT12(local_5c4[6],local_5c4._4_2_)),
                             stack0xfffffa44,stack0xfffffa48);
                  if (local_2c == __stack_chk_guard) {
                    free(puVar11);
                    return;
                  }
                  goto LAB_00021638;
                }
                pcVar8 = (char *)start_with(&DAT_00049024,"LO");
                if (pcVar8 == (char *)0x0) {
                  pcVar8 = (char *)start_with(&DAT_00049024,"SF");
                  if (pcVar8 == (char *)0x0) {
                    iVar7 = start_with(&DAT_00049024,"SB");
                    if (iVar7 == 0) {
                      pcVar8 = (char *)start_with(&DAT_00049024,"AC");
                      if (pcVar8 == (char *)0x0) {
                        puVar13 = (uint *)start_with(&DAT_00049024,"AD");
                        if (puVar13 == (uint *)0x0) {
                          iVar7 = start_with(&DAT_00049024,"SH");
                          if (iVar7 == 0) {
                            pcVar8 = (char *)start_with(&DAT_00049024,"PR");
                            if (pcVar8 == (char *)0x0) {
                              pcVar8 = (char *)start_with(&DAT_00049024,"PO");
                              if (pcVar8 == (char *)0x0) {
                                ppVar9 = (pthread_mutex_t *)start_with(&DAT_00049024,"XM");
                                local_630 = ppVar9;
                                if (ppVar9 == (pthread_mutex_t *)0x0) {
                                  puVar13 = (uint *)start_with(&DAT_00049024,"PK");
                                  ppVar9 = local_630;
                                  if (puVar13 == (uint *)0x0) {
                                    pcVar8 = (char *)start_with(&DAT_00049024,"MM");
                                    if (pcVar8 == (char *)0x0) {
                                      pcVar8 = (char *)start_with(&DAT_00049024,"IV");
                                      if (pcVar8 == (char *)0x0) {
                                        pbVar16 = (byte *)start_with(&DAT_00049024,"VE");
                                        if (pbVar16 == (byte *)0x0) {
                                          iVar7 = start_with(&DAT_00049024,"FA");
                                          if (iVar7 == 0) {
                                            pcVar8 = (char *)start_with(&DAT_00049024,"SM");
                                            if (pcVar8 == (char *)0x0) {
                                              iVar7 = start_with(&DAT_00049024,"RE");
                                              if (iVar7 == 0) {
                                                pcVar8 = (char *)start_with(&DAT_00049024,"CN");
                                                if (pcVar8 == (char *)0x0) {
                                                  iVar7 = start_with(&DAT_00049024,"OP");
                                                  if (iVar7 == 0) {
                                                    iVar7 = start_with(&DAT_00049024,"SG");
                                                    if ((iVar7 == 0) &&
                                                       (iVar7 = start_with(&DAT_00049024,"VG"),
                                                       iVar7 == 0)) {
                                                      pcVar8 = (char *)start_with(&DAT_00049024,"IB"
                                                                                 );
                                                      if (pcVar8 == (char *)0x0) {
                                                        piVar24 = (int *)start_with(&DAT_00049024,
                                                                                    "IA");
                                                        if (piVar24 == (int *)0x0) {
                                                          pcVar8 = (char *)start_with(&DAT_00049024,
                                                                                      "IY");
                                                          if (pcVar8 == (char *)0x0) {
                                                            uVar21 = start_with(&DAT_00049024,"PX");
                                                            if ((char *)uVar21 == (char *)0x0) {
                                                              uVar23 = start_with(&DAT_00049024,"MH"
                                                                                 );
                                                              if ((char *)uVar23 == (char *)0x0) {
                                                                pcVar8 = (char *)start_with(&
                                                  DAT_00049024,"MY");
                                                  if (pcVar8 == (char *)0x0) {
                                                    iVar7 = start_with(&DAT_00049024,"MB");
                                                    if (iVar7 == 0) {
                                                      piVar24 = (int *)start_with(&DAT_00049024,"FQ"
                                                                                 );
                                                      if (piVar24 == (int *)0x0) {
                                                        puVar13 = (uint *)start_with(&DAT_00049024,
                                                                                     "FP");
                                                        if (puVar13 == (uint *)0x0) {
                                                          puVar13 = (uint *)start_with(&DAT_00049024
                                                                                       ,"FS");
                                                          if (puVar13 == (uint *)0x0) {
                                                            iVar7 = start_with(&DAT_00049024,"FC");
                                                            if (iVar7 == 0) {
                                                              iVar7 = start_with(&DAT_00049024,"FD")
                                                              ;
                                                              if (iVar7 == 0) {
                                                                puVar13 = (uint *)start_with(&
                                                  DAT_00049024,"FR");
                                                  if (puVar13 == (uint *)0x0) {
                                                    puVar13 = (uint *)start_with(&DAT_00049024,"FM")
                                                    ;
                                                    if (puVar13 == (uint *)0x0) {
                                                      puVar13 = (uint *)start_with(&DAT_00049024,
                                                                                   "FJ");
                                                      if (puVar13 == (uint *)0x0) {
                                                        puVar13 = (uint *)start_with(&DAT_00049024,
                                                                                     "FK");
                                                        if (puVar13 == (uint *)0x0) {
                                                          puVar13 = (uint *)start_with(&DAT_00049024
                                                                                       ,"FT");
                                                          if (puVar13 == (uint *)0x0) {
                                                            iVar7 = start_with(&DAT_00049024,"MA");
                                                            if (iVar7 == 0) {
                                                              pbVar16 = (byte *)start_with(&
                                                  DAT_00049024,"DS");
                                                  if (pbVar16 == (byte *)0x0) {
                                                    pcVar8 = (char *)start_with(&DAT_00049024,"MI");
                                                    if (pcVar8 == (char *)0x0) {
                                                      pcVar8 = (char *)start_with(&DAT_00049024,"MP"
                                                                                 );
                                                      if (pcVar8 == (char *)0x0) {
                                                        puVar13 = (uint *)start_with(&DAT_00049024,
                                                                                     "FU");
                                                        if (puVar13 == (uint *)0x0) {
                                                          pbVar16 = (byte *)start_with(&DAT_00049024
                                                                                       ,"MQ");
                                                          if (pbVar16 == (byte *)0x0) {
                                                            pcVar8 = (char *)start_with(&
                                                  DAT_00049024,"FV");
                                                  if (pcVar8 == (char *)0x0) {
                                                    pcVar8 = (char *)start_with(&DAT_00049024,"ML");
                                                    if (pcVar8 == (char *)0x0) {
                                                      pcVar8 = (char *)start_with(&DAT_00049024,"MU"
                                                                                 );
                                                      if (pcVar8 == (char *)0x0) {
                                                        iVar7 = start_with(&DAT_00049024,"FI");
                                                        if (iVar7 == 0) {
                                                          iVar7 = start_with(&DAT_00049024,"T1");
                                                          if (iVar7 == 0) {
                                                            iVar7 = start_with(&DAT_00049024,"T0");
                                                            if (iVar7 == 0) {
                                                              puVar18 = (undefined2 *)
                                                                        start_with(&DAT_00049024,
                                                                                   "PS");
                                                              if (puVar18 == (undefined2 *)0x0) {
                                                                pcVar8 = (char *)start_with(&
                                                  DAT_00049024,"IC");
                                                  if (pcVar8 == (char *)0x0) {
                                                    pcVar8 = (char *)start_with(&DAT_00049024,"ID");
                                                    if (pcVar8 == (char *)0x0) {
                                                      pcVar8 = (char *)start_with(&DAT_00049024,"IG"
                                                                                 );
                                                      if (pcVar8 == (char *)0x0) {
                                                        iVar7 = start_with(&DAT_00049024,"IF");
                                                        if (iVar7 == 0) {
                                                          iVar7 = start_with(&DAT_00049024,"IE");
                                                          if (iVar7 == 0) {
                                                            iVar7 = start_with(&DAT_00049024,"IH");
                                                            if (iVar7 == 0) {
                                                              iVar7 = start_with(&DAT_00049024,"IT")
                                                              ;
                                                              if (iVar7 == 0) {
                                                                iVar7 = start_with(&DAT_00049024,
                                                                                   "IN");
                                                                if (iVar7 == 0) {
                                                                  piVar24 = (int *)start_with(&
                                                  DAT_00049024,"IK");
                                                  if (piVar24 == (int *)0x0) {
                                                    local_62c = (byte *)start_with(&DAT_00049024,
                                                                                   "AL");
                                                    if (local_62c == (byte *)0x0) {
                                                      pcVar8 = (char *)start_with(&DAT_00049024,"CK"
                                                                                 );
                                                      if (pcVar8 == (char *)0x0) {
                                                        iVar7 = start_with(&DAT_00049024,"GP");
                                                        if (iVar7 == 0) {
                                                          pcVar8 = (char *)start_with(&DAT_00049024,
                                                                                      "PA");
                                                          if (pcVar8 == (char *)0x0) {
                                                            iVar7 = start_with(&DAT_00049024,"VS");
                                                            if (iVar7 == 0) {
                                                              iVar7 = start_with(&DAT_00049024,"VD")
                                                              ;
                                                              if (iVar7 == 0) {
                                                                pcVar8 = (char *)start_with(&
                                                  DAT_00049024,"PF");
                                                  if (pcVar8 == (char *)0x0) {
                                                    puVar13 = (uint *)start_with(&DAT_00049024,"PB")
                                                    ;
                                                    pvVar39 = number_result._4_4_;
                                                    if (puVar13 == (uint *)0x0) {
                                                      puVar19 = (uint *)start_with(&DAT_00049024,
                                                                                   "PC");
                                                      if (puVar19 == (uint *)0x0) {
                                                        iVar7 = start_with(&DAT_00049024,"PG");
                                                        if (iVar7 == 0) {
                                                          pcVar8 = (char *)start_with(&DAT_00049024,
                                                                                      "PD");
                                                          ppVar9 = calllog_index;
                                                          if (pcVar8 == (char *)0x0) {
                                                            iVar7 = start_with(&DAT_00049024,"PE");
                                                            if (iVar7 == 0) {
                                                              iVar7 = start_with(&DAT_00049024,"PH")
                                                              ;
                                                              if (iVar7 == 0) {
                                                                iVar7 = start_with(&DAT_00049024,
                                                                                   "NC");
                                                                if (((iVar7 == 0) &&
                                                                    (iVar7 = start_with(&
                                                  DAT_00049024,"NA"), iVar7 == 0)) &&
                                                  (iVar7 = start_with(&DAT_00049024,"NS"),
                                                  iVar7 == 0)) {
                                                    puVar13 = (uint *)start_with(&DAT_00049024,"SV")
                                                    ;
                                                    if (puVar13 == (uint *)0x0) {
                                                      puVar19 = (uint *)start_with(&DAT_00049024,
                                                                                   "SU");
                                                      if (puVar19 == (uint *)0x0) {
                                                        pcVar8 = (char *)start_with(&DAT_00049024,
                                                                                    "SS");
                                                        if (pcVar8 == (char *)0x0) {
                                                          iVar7 = start_with(&DAT_00049024,"SI");
                                                          if (iVar7 == 0) {
                                                            iVar7 = start_with(&DAT_00049024,"RG");
                                                            if (iVar7 == 0) {
                                                              iVar7 = start_with(&DAT_00049024,"UG")
                                                              ;
                                                              if (iVar7 == 0) {
                                                                iVar7 = start_with(&DAT_00049024,
                                                                                   "US");
                                                                if (iVar7 == 0) {
                                                                  pcVar8 = (char *)start_with(&
                                                  DAT_00049024,"UD");
                                                  if (pcVar8 == (char *)0x0) {
                                                    iVar7 = start_with(&DAT_00049024,"UE");
                                                    if (iVar7 == 0) {
                                                      pcVar8 = (char *)start_with(&DAT_00049024,"HS"
                                                                                 );
                                                      if (pcVar8 == (char *)0x0) {
                                                        pcVar8 = (char *)start_with(&DAT_00049024,
                                                                                    "HA");
                                                        if (pcVar8 == (char *)0x0) {
                                                          pcVar8 = (char *)start_with(&DAT_00049024,
                                                                                      "HB");
                                                          if (pcVar8 == (char *)0x0) {
                                                            pcVar8 = (char *)start_with(&
                                                  DAT_00049024,"LR");
                                                  if (pcVar8 == (char *)0x0) {
                                                    pcVar8 = (char *)start_with(&DAT_00049024,"LP");
                                                    if (pcVar8 == (char *)0x0) {
                                                      pbVar16 = (byte *)start_with(&DAT_00049024,
                                                                                   "XD");
                                                      if (pbVar16 == (byte *)0x0) {
                                                        pcVar8 = (char *)start_with(&DAT_00049024,
                                                                                    "LV");
                                                        if (pcVar8 == (char *)0x0) {
                                                          pcVar8 = (char *)start_with(&DAT_00049024,
                                                                                      "AN");
                                                          if (pcVar8 == (char *)0x0) {
                                                            pcVar8 = (char *)start_with(&
                                                  DAT_00049024,"AS");
                                                  if (pcVar8 == (char *)0x0) {
                                                    pcVar8 = (char *)start_with(&DAT_00049024,"AF");
                                                    if (pcVar8 == (char *)0x0) {
                                                      pcVar8 = (char *)start_with(&DAT_00049024,"AI"
                                                                                 );
                                                      if (pcVar8 == (char *)0x0) {
                                                        pcVar8 = (char *)start_with(&DAT_00049024,
                                                                                    "AO");
                                                        if (pcVar8 == (char *)0x0) {
                                                          iVar7 = is_log_enable();
                                                          if ((iVar7 != 0) &&
                                                             (iVar7 = get_log_level(), 0 < iVar7)) {
                                                            __android_log_print(6,"goc-ipc",
                                                                                                                                                                
                                                  "Unsupported Command:[%s]",&DAT_00049024);
                                                  }
                                                  }
                                                  else {
                                                    gatt_command_callback_unregister_ancs(pcVar8);
                                                  }
                                                  }
                                                  else {
                                                    gatt_command_callback_register_ancs(pcVar8);
                                                  }
                                                  }
                                                  else {
                                                    gatt_command_callback_disconnected_ancs(pcVar8);
                                                  }
                                                  }
                                                  else {
                                                    gatt_command_callback_connected_ancs(pcVar8);
                                                  }
                                                  }
                                                  else {
                                                    gatt_command_callback_ancs_dataind(pcVar8);
                                                  }
                                                  }
                                                  else {
                                                    iVar7 = is_log_enable();
                                                    if ((iVar7 != 0) &&
                                                       (iVar7 = get_log_level(), 1 < iVar7)) {
                                                      __android_log_print(4,"goc-ipc",
                                                                          "IND_LE_ADV_POWER:%s",
                                                                          pcVar8);
                                                    }
                                                    lVar12 = strtol(pcVar8,(char **)0x0,10);
                                                    DAT_00048ff0 = (undefined1)lVar12;
                                                    iVar7 = is_log_enable();
                                                    if ((iVar7 != 0) &&
                                                       (iVar7 = get_log_level(), 1 < iVar7)) {
                                                      __android_log_print(4,"goc-ipc",
                                                                          "local_adv_power:%d",
                                                                          DAT_00048ff0);
                                                    }
                                                  }
                                                  }
                                                  else {
                                                    set_log_level(*pbVar16 - 0x30);
                                                  }
                                                  }
                                                  else {
                                                    gatt_command_searchresault_callback(pcVar8);
                                                  }
                                                  }
                                                  else {
                                                    gatt_command_callback_cmd(pcVar8);
                                                  }
                                                  }
                                                  else {
                                                    str_to_BTAddr_t(pcVar8,(BTAddr_ *)local_5c4);
                                                    iVar7 = is_disconnected_by_addr_and_profile
                                                                      ((BTAddr_ *)local_5c4,0x100);
                                                    if (iVar7 == 1) {
                                                      cmd_write((BTAddr_ *)0x0,"HA",pcVar8);
                                                    }
                                                    else {
                                                      sVar10 = strlen(pcVar8);
                                                      if (0xc < sVar10) {
                                                        pcVar33 = strstr(pcVar8 + 0xc,"BleKeyboard")
                                                        ;
                                                        if (((pcVar33 != (char *)0x0) &&
                                                            (iVar7 = is_log_enable(), iVar7 != 0))
                                                           && (iVar7 = get_log_level(), 1 < iVar7))
                                                        {
                                                          __android_log_print(4,"goc-ipc",
                                                                              "hid connect:%s",
                                                                              pcVar8 + 0xc);
                                                        }
                                                      }
                                                      if (DAT_00048fe8 != (code *)0x0) {
                                                        (*DAT_00048fe8)((BTAddr_ *)local_5c4,4,2);
                                                      }
                                                    }
                                                  }
                                                  }
                                                  else if (DAT_00048fe8 != (code *)0x0) {
                                                    str_to_BTAddr_t(pcVar8,(BTAddr_ *)local_5c4);
                                                    sVar10 = strlen(pcVar8);
                                                    if (0xc < sVar10) {
                                                      pcVar33 = strstr(pcVar8 + 0xc,"BleKeyboard");
                                                      if (((pcVar33 != (char *)0x0) &&
                                                          (iVar7 = is_log_enable(), iVar7 != 0)) &&
                                                         (iVar7 = get_log_level(), 1 < iVar7)) {
                                                        __android_log_print(4,"goc-ipc",
                                                                            "hid disconnect:%s",
                                                                            pcVar8 + 0xc);
                                                      }
                                                    }
                                                    (*DAT_00048fe8)((BTAddr_ *)local_5c4,4,0);
                                                  }
                                                  }
                                                  else if (DAT_00048fa8 != 0) {
                                                    pcVar8[0xc] = '\0';
                                                    str_to_BTAddr_t(pcVar8,(BTAddr_ *)local_5c4);
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    iVar7 = is_log_enable();
                                                    if ((iVar7 != 0) &&
                                                       (iVar7 = get_log_level(), 1 < iVar7)) {
                                                      local_788 = (pthread_mutex_t *)strlen(pcVar8);
                                                      __android_log_print(4,"goc-ipc","%s : %d",
                                                                          pcVar8);
                                                    }
                                                  }
                                                  }
                                                  else {
                                                    iVar26 = is_log_enable();
                                                    if ((iVar26 != 0) &&
                                                       (iVar26 = get_log_level(), 1 < iVar26)) {
                                                      __android_log_print(4,"goc-ipc","%s",iVar7);
                                                    }
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    memset(&local_60c,0,0x10);
                                                    local_604 = (pthread_mutex_t *)0x10;
                                                    local_600 = malloc(0x10);
                                                    iVar26 = 0;
                                                    do {
                                                      puVar37 = local_600;
                                                      uVar6 = str_to_int((char *)(iVar7 + iVar26 * 2
                                                                                 ),2);
                                                      puVar37[iVar26] = uVar6;
                                                      iVar26 = iVar26 + 1;
                                                    } while (iVar26 != 0x10);
                                                    local_144._20_4_ =
                                                         CONCAT22(local_144._22_2_,
                                                                  *(undefined2 *)(iVar7 + 0x20)) &
                                                         0xff00ffff;
                                                    local_608 = (pthread_mutex_t *)
                                                                str_to_int(local_144 + 0x14,2);
                                                    local_60c = (uint *)0x0;
                                                    puVar37 = spp_device + 0xf;
                                                    do {
                                                      if ((puVar37[-7] == '\0') &&
                                                         (*(int *)(puVar37 + -0xf) != -1)) {
                                                        puVar11 = local_600 + 0x10;
                                                        *(__pthread_mutex_s **)(puVar37 + -0xf) =
                                                             &local_608->__data;
                                                        *(undefined4 *)(puVar37 + -0xb) = 0xffffffff
                                                        ;
                                                        puVar37[-7] = 0;
                                                        puVar37[0xf1] = 1;
                                                        puVar41 = puVar37;
                                                        do {
                                                          puVar11 = puVar11 + -1;
                                                          puVar41 = puVar41 + 1;
                                                          *puVar41 = *puVar11;
                                                        } while (puVar11 != local_600);
                                                      }
                                                      puVar37 = puVar37 + 0x104;
                                                    } while (puVar37 !=
                                                             (undefined1 *)((int)&number_result + 7)
                                                            );
                                                    if (DAT_00048fbc == (code *)0x0) {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",
                                                                                                                                                        
                                                  "unkown rfcommand callback");
                                                  }
                                                  }
                                                  else {
                                                    (*DAT_00048fbc)(0,5,&local_60c);
                                                  }
                                                  free(local_600);
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    local_624 = (pthread_mutex_t *)0x10;
                                                    memset(&local_60c,0,0x10);
                                                    local_620 = (pthread_mutex_t *)(pcVar8 + 0xe);
                                                    local_144._20_4_ =
                                                         CONCAT22(local_144._22_2_,
                                                                  *(undefined2 *)(pcVar8 + 0xc)) &
                                                         0xff00ffff;
                                                    local_61c = (pthread_mutex_t *)
                                                                str_to_int(local_144 + 0x14,2);
                                                    pcVar8[0xc] = '\0';
                                                    str_to_BTAddr_t(pcVar8,(BTAddr_ *)local_5c4);
                                                    local_604 = local_624;
                                                    local_608 = local_61c;
                                                    local_60c = puVar19;
                                                    local_600 = malloc((size_t)local_624);
                                                    iVar7 = 0;
                                                    ppVar9 = local_620;
                                                    do {
                                                      puVar37 = local_600;
                                                      uVar6 = str_to_int(ppVar9->__size,2);
                                                      puVar37[iVar7] = uVar6;
                                                      iVar7 = iVar7 + 1;
                                                      ppVar9 = (pthread_mutex_t *)
                                                               ((int)ppVar9->__size + 2);
                                                    } while (iVar7 != 0x10);
                                                    iVar7 = 0;
                                                    local_620 = (pthread_mutex_t *)0x2c77c;
                                                    current_spp_status = 0;
                                                    puVar37 = spp_device + 0xf;
                                                    do {
                                                      iVar26 = is_log_enable();
                                                      if ((iVar26 != 0) &&
                                                         (iVar26 = get_log_level(), 1 < iVar26)) {
                                                        local_780 = local_61c;
                                                        local_784 = *(pthread_mutex_t **)
                                                                     (puVar37 + -0xf);
                                                        local_788 = (pthread_mutex_t *)
                                                                    (uint)(byte)puVar37[-7];
                                                        __android_log_print(4,"goc-ipc",local_620,
                                                                            iVar7);
                                                      }
                                                      if ((puVar37[-7] != '\0') &&
                                                         (local_61c ==
                                                          *(pthread_mutex_t **)(puVar37 + -0xf))) {
                                                        if (puVar37[0xf1] == '\0') {
                                                          *(undefined4 *)(puVar37 + -0xf) =
                                                               0xffffffff;
                                                        }
                                                        spp_socket_stop(*(int *)(puVar37 + -0xb));
                                                        puVar37[-7] = 0;
                                                        *(undefined4 *)(puVar37 + -0xb) = 0xffffffff
                                                        ;
                                                        memset(puVar37,0,0xf1);
                                                        memset(puVar37 + -6,0,6);
                                                      }
                                                      iVar7 = iVar7 + 1;
                                                      puVar37 = puVar37 + 0x104;
                                                    } while (iVar7 != 8);
                                                    if (DAT_00048fbc == (code *)0x0) {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",
                                                                                                                                                        
                                                  "unkown rfcommand callback");
                                                  }
                                                  }
                                                  else {
                                                    (*DAT_00048fbc)((BTAddr_ *)local_5c4,3,
                                                                    &local_60c);
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    memset(&local_60c,0,0x10);
                                                    *(char *)(puVar19 + 3) = '\0';
                                                    local_620 = (pthread_mutex_t *)
                                                                ((int)puVar19 + 0xe);
                                                    local_144._20_4_ =
                                                         CONCAT22(local_144._22_2_,(short)puVar19[3]
                                                                 ) & 0xff00ffff;
                                                    local_61c = (pthread_mutex_t *)
                                                                str_to_int(local_144 + 0x14,2);
                                                    str_to_BTAddr_t((char *)puVar19,
                                                                    (BTAddr_ *)local_5c4);
                                                    local_604 = (pthread_mutex_t *)0x10;
                                                    local_608 = local_61c;
                                                    local_60c = puVar13;
                                                    local_600 = malloc(0x10);
                                                    iVar7 = 0;
                                                    ppVar9 = local_620;
                                                    do {
                                                      puVar37 = local_600;
                                                      uVar6 = str_to_int(ppVar9->__size,2);
                                                      puVar37[iVar7] = uVar6;
                                                      iVar7 = iVar7 + 1;
                                                      ppVar9 = (pthread_mutex_t *)
                                                               ((int)ppVar9->__size + 2);
                                                    } while (iVar7 != 0x10);
                                                    iVar7 = 0;
                                                    local_620 = (pthread_mutex_t *)0x2c77c;
                                                    local_624 = (pthread_mutex_t *)0x29758;
                                                    puVar37 = spp_device + 0x10;
                                                    local_628 = (int *)&DAT_00048fa0;
                                                    local_62c = (byte *)0x2bb04;
                                                    local_630 = (pthread_mutex_t *)0x29758;
                                                    do {
                                                      iVar26 = is_log_enable();
                                                      if ((iVar26 != 0) &&
                                                         (iVar26 = get_log_level(), 1 < iVar26)) {
                                                        local_780 = local_61c;
                                                        local_784 = *(pthread_mutex_t **)
                                                                     (puVar37 + -0x10);
                                                        local_788 = (pthread_mutex_t *)
                                                                    (uint)(byte)puVar37[-8];
                                                        __android_log_print(4,local_624,local_620,
                                                                            iVar7);
                                                      }
                                                      if (((puVar37[-8] != '\0') &&
                                                          (iVar26 = memcmp(puVar37,local_600,0x10),
                                                          iVar26 == 0)) &&
                                                         (local_608 ==
                                                          *(pthread_mutex_t **)(puVar37 + -0x10))) {
                                                        *(undefined4 *)(puVar37 + -0x10) =
                                                             0xffffffff;
                                                        local_634 = (pthread_mutex_t *)0xffffffff;
                                                        spp_socket_stop(*(int *)(puVar37 + -0xc));
                                                        puVar37[-8] = 0;
                                                        *(__pthread_mutex_s **)(puVar37 + -0xc) =
                                                             &local_634->__data;
                                                        memset(puVar37 + -1,0,0xf1);
                                                        memset(puVar37 + -7,0,6);
                                                        current_spp_status = 0;
                                                        if ((code *)local_628[7] == (code *)0x0) {
                                                          iVar26 = is_log_enable();
                                                          if ((iVar26 != 0) &&
                                                             (iVar26 = get_log_level(), 0 < iVar26))
                                                          {
                                                            __android_log_print(6,local_630,
                                                                                local_62c);
                                                          }
                                                        }
                                                        else {
                                                          (*(code *)local_628[7])
                                                                    ((BTAddr_ *)local_5c4,3,
                                                                     &local_60c);
                                                        }
                                                      }
                                                      iVar7 = iVar7 + 1;
                                                      puVar37 = puVar37 + 0x104;
                                                    } while (iVar7 != 8);
                                                  }
                                                  }
                                                  else {
                                                    local_164._0_4_ =
                                                         CONCAT22(local_164._2_2_,(short)puVar13[3])
                                                         & 0xff00ffff;
                                                    ppVar9 = (pthread_mutex_t *)
                                                             str_to_int(local_164,2);
                                                    *(char *)(puVar13 + 3) = '\0';
                                                    str_to_BTAddr_t((char *)puVar13,
                                                                    (BTAddr_ *)&local_5f4);
                                                    iVar7 = is_disconnected_by_addr_and_profile
                                                                      ((BTAddr_ *)&local_5f4,0x80);
                                                    if (iVar7 != 1) {
                                                      local_61c = (pthread_mutex_t *)0x10;
                                                      memset(&local_60c,0,0x10);
                                                      local_604 = local_61c;
                                                      local_608 = ppVar9;
                                                      local_600 = malloc((size_t)local_61c);
                                                      local_61c = (pthread_mutex_t *)
                                                                  &__stack_chk_guard;
                                                      iVar7 = 0;
                                                      pcVar8 = (char *)((int)puVar13 + 0xe);
                                                      do {
                                                        puVar37 = local_600;
                                                        uVar6 = str_to_int(pcVar8,2);
                                                        ppVar40 = local_61c;
                                                        puVar37[iVar7] = uVar6;
                                                        iVar7 = iVar7 + 1;
                                                        pcVar8 = pcVar8 + 2;
                                                      } while (iVar7 != 0x10);
                                                      if ((pthread_mutex_t *)0xf < local_604) {
                                                        local_61c = (pthread_mutex_t *)
                                                                    (local_144 + 0x14);
                                                        ppVar25 = local_61c;
                                                        piVar24 = &DAT_0002a79c;
                                                        do {
                                                          piVar42 = piVar24 + 4;
                                                          uVar22 = piVar24[1];
                                                          iVar7 = piVar24[2];
                                                          iVar26 = piVar24[3];
                                                          (ppVar25->__data).__lock = *piVar24;
                                                          (ppVar25->__data).__count = uVar22;
                                                          (ppVar25->__data).__owner = iVar7;
                                                          (ppVar25->__data).__kind = iVar26;
                                                          ppVar25 = (pthread_mutex_t *)
                                                                    &(ppVar25->__data).__nusers;
                                                          piVar24 = piVar42;
                                                        } while (piVar42 != (int *)0x2a7cc);
                                                        local_164._12_4_ = 0;
                                                        local_164._16_4_ = 0xdefacade;
                                                        local_164._20_4_ = -0x50213522;
                                                        uStack_14c = 0xfecacade;
                                                        iVar7 = memcmp(local_600,local_164 + 0xc,
                                                                       0x10);
                                                        if (iVar7 == 0) {
                                                          iVar7 = is_log_enable();
                                                          if ((iVar7 != 0) &&
                                                             (iVar7 = get_log_level(), 1 < iVar7)) {
                                                            __android_log_print(4,"goc-ipc",
                                                                                "connected cp uuid")
                                                            ;
                                                          }
                                                          memset(local_144,0,0x14);
                                                          BTAddr_t_to_str((BTAddr_ *)&local_5f4,
                                                                          local_144);
                                                          sVar10 = strlen(local_144);
                                                          builtin_strncpy(local_144 + sVar10,"IAP2",
                                                                          5);
                                                          cmd_write((BTAddr_ *)&local_5f4,"RI",
                                                                    local_144);
                                                          memset(local_5c4 + 6,0,0xf1);
                                                          local_5c4._0_4_ = local_5f4;
                                                          local_5c4._4_2_ = SUB42(local_5f0,0);
                                                          piVar24 = (int *)auStack_5bd;
                                                          do {
                                                            piVar42 = &(local_61c->__data).__lock;
                                                            uVar22 = (local_61c->__data).__count;
                                                            iVar7 = (local_61c->__data).__owner;
                                                            iVar26 = (local_61c->__data).__kind;
                                                            puVar13 = &(local_61c->__data).__nusers;
                                                            local_61c = (pthread_mutex_t *)
                                                                        &(local_61c->__data).
                                                                         __nusers;
                                                            *piVar24 = *piVar42;
                                                            piVar24[1] = uVar22;
                                                            piVar24[2] = iVar7;
                                                            piVar24[3] = iVar26;
                                                            piVar24 = piVar24 + 4;
                                                          } while ((pthread_mutex_t *)puVar13 !=
                                                                   apStack_100);
                                                          local_5c4[6] = '0';
                                                          local_61c = apStack_100;
                                                          memcpy(&local_788,auStack_5b5 + 1,0xe7);
                                                          update_uuid_into_uuidlist
                                                                    (local_5c4._0_4_,
                                                                     CONCAT13(auStack_5bd[0],
                                                                              CONCAT12(local_5c4[6],
                                                                                       local_5c4.
                                                                                       _4_2_)),
                                                                     stack0xfffffa44,stack0xfffffa48
                                                                    );
                                                        }
                                                      }
                                                      iVar7 = 0;
LAB_000263aa:
                                                      iVar26 = iVar7 * 0x104;
                                                      if (local_608 !=
                                                          *(pthread_mutex_t **)(spp_device + iVar26)
                                                         ) goto code_r0x000263bc;
                                                      if (spp_device[iVar26 + 8] == '\0') {
                                                        puVar11 = spp_device + iVar26 + 0xf;
                                                        puVar37 = local_600 + 0x10;
                                                        do {
                                                          puVar37 = puVar37 + -1;
                                                          puVar11 = puVar11 + 1;
                                                          *puVar11 = *puVar37;
                                                        } while (puVar37 != local_600);
                                                        *(__pthread_mutex_s **)
                                                         (spp_device + iVar7 * 0x104) =
                                                             &ppVar9->__data;
                                                        iVar26 = is_log_enable();
                                                        if ((iVar26 != 0) &&
                                                           (iVar26 = get_log_level(), 1 < iVar26)) {
                                                          __android_log_print(4,"goc-ipc",
                                                                                                                                                            
                                                  "spp_connected handle:%d,will connect socket s",
                                                  ppVar9);
                                                  }
                                                  uVar21 = spp_socket_open(local_5f4,local_5f0,
                                                                           (uint)ppVar9 & 0xff);
                                                  iVar7 = iVar7 * 0x104;
                                                  *(undefined4 *)(spp_device + iVar7 + 4) = uVar21;
                                                  spp_device[iVar7 + 8] = 1;
                                                  *(undefined2 *)(spp_device + iVar7 + 0xd) =
                                                       (undefined2)local_5f0;
                                                  *(char **)(spp_device + iVar7 + 9) = local_5f4;
                                                  current_spp_status = 2;
                                                  }
                                                  if (DAT_00048fbc == (code *)0x0) {
                                                    iVar7 = is_log_enable();
                                                    if ((iVar7 != 0) &&
                                                       (iVar7 = get_log_level(), 0 < iVar7)) {
                                                      __android_log_print(6,"goc-ipc",
                                                                                                                                                    
                                                  "unkown rfcommand_callback");
                                                  }
                                                  }
                                                  else {
                                                    (*DAT_00048fbc)((BTAddr_ *)&local_5f4,2,
                                                                    &local_60c);
                                                  }
                                                  if (local_600 != (undefined1 *)0x0) {
                                                    free(local_600);
                                                  }
                                                  iVar7 = is_log_enable();
                                                  if ((iVar7 != 0) &&
                                                     (iVar7 = get_log_level(), 1 < iVar7)) {
                                                    __android_log_print(4,"goc-ipc",
                                                                        "alreay connected index=%d",
                                                                        ppVar9);
                                                  }
                                                  goto LAB_00021224;
                                                  }
                                                  cmd_write((BTAddr_ *)0x0,"SH",(char *)puVar13);
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    memset(&local_60c,0,0xc);
                                                    local_60c = (uint *)0x1;
                                                    local_604 = g_calllog_record;
                                                    local_608 = calllog_index;
                                                    if (DAT_00048fac - 3U < 4) {
                                                      DAT_00048fac = 0;
                                                    }
                                                    else {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",
                                                                            "other downloading");
                                                      }
                                                    }
                                                    if (DAT_00048fb8 == (code *)0x0) {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",
                                                                            "unkown phone_callback")
                                                        ;
                                                      }
                                                    }
                                                    else {
                                                      (*DAT_00048fb8)(&current_remote_addr,7,
                                                                      &local_60c);
                                                    }
                                                    calllog_index = (pthread_mutex_t *)0x0;
                                                  }
                                                  }
                                                  else {
                                                    iVar7 = is_log_enable();
                                                    if ((iVar7 != 0) &&
                                                       (iVar7 = get_log_level(), 1 < iVar7)) {
                                                      __android_log_print(4,"goc-ipc",
                                                                          "calllog: index[%d]",
                                                                          calllog_index);
                                                    }
                                                    memset(&local_60c,0,0xc);
                                                    local_60c = (uint *)0x1;
                                                    local_608 = calllog_index;
                                                    local_604 = g_calllog_record;
                                                    if (DAT_00048fac - 3U < 4) {
                                                      DAT_00048fac = 0;
                                                    }
                                                    else {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",
                                                                            "other downloading");
                                                      }
                                                    }
                                                    if (DAT_00048fb8 == (code *)0x0) {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",
                                                                            "unkown phone_callback")
                                                        ;
                                                      }
                                                    }
                                                    else {
                                                      (*DAT_00048fb8)(&current_remote_addr,5,
                                                                      &local_60c);
                                                    }
                                                    calllog_index = (pthread_mutex_t *)0x0;
                                                  }
                                                  }
                                                  else {
                                                    cVar3 = *pcVar8;
                                                    if (calllog_index < allow_max_down_num) {
                                                      local_61c = (pthread_mutex_t *)
                                                                  strchr(pcVar8,0xff);
                                                      if (local_61c == (pthread_mutex_t *)0x0) {
                                                        iVar7 = is_log_enable();
                                                        if ((iVar7 != 0) &&
                                                           (iVar7 = get_log_level(), 0 < iVar7)) {
                                                          __android_log_print(6,"goc-ipc",
                                                                              "err number index");
                                                        }
                                                      }
                                                      else {
                                                        pcVar35 = pcVar8 + 1;
                                                        pcVar33 = (char *)((int)ppVar9 * 0x144 +
                                                                          (int)g_calllog_record);
                                                        if ((int)local_61c - (int)pcVar8 < 0x81) {
                                                          sVar10 = ((int)local_61c - (int)pcVar8) -
                                                                   1;
                                                          memcpy(pcVar33 + 0x24,pcVar35,sVar10);
                                                        }
                                                        else {
                                                          sVar10 = 0x80;
                                                          memcpy(pcVar33 + 0x24,pcVar35,0x80);
                                                        }
                                                        pcVar38 = local_61c->__size + 1;
                                                        memcpy(pcVar33 + 0xa4,pcVar35,sVar10);
                                                        pcVar8 = strchr(pcVar38,0xff);
                                                        if (pcVar8 == (char *)0x0) {
                                                          iVar7 = is_log_enable();
                                                          if ((iVar7 != 0) &&
                                                             (iVar7 = get_log_level(), 0 < iVar7)) {
                                                            __android_log_print(6,"goc-ipc",
                                                                                "err date index");
                                                          }
                                                        }
                                                        else {
                                                          sVar10 = (int)pcVar8 - (int)pcVar38;
                                                          if (0x23 < (int)sVar10) {
                                                            sVar10 = 0x24;
                                                          }
                                                          memcpy(pcVar33,pcVar38,sVar10);
                                                          ppVar25 = calllog_index;
                                                          ppVar9 = g_calllog_record;
                                                          sVar10 = strlen(pcVar8 + 1);
                                                          if (0x14 < sVar10) {
                                                            sVar10 = 0x15;
                                                          }
                                                          memcpy((char *)((int)&ppVar9->__data +
                                                                         (int)ppVar25 * 0x144 + 300)
                                                                 ,pcVar8 + 1,sVar10);
                                                          if (cVar3 == '5') {
                                                            pcVar8 = (char *)((int)&ppVar9->__data +
                                                                             (int)ppVar25 * 0x144 +
                                                                             0x124);
                                                            pcVar8[0] = '\x01';
                                                            pcVar8[1] = '\0';
                                                            pcVar8[2] = '\0';
                                                            pcVar8[3] = '\0';
                                                          }
                                                          else if (cVar3 == '4') {
                                                            pcVar8 = (char *)((int)&ppVar9->__data +
                                                                             (int)ppVar25 * 0x144 +
                                                                             0x124);
                                                            pcVar8[0] = '\x02';
                                                            pcVar8[1] = '\0';
                                                            pcVar8[2] = '\0';
                                                            pcVar8[3] = '\0';
                                                          }
                                                          else if (cVar3 == '6') {
                                                            pcVar8 = (char *)((int)&ppVar9->__data +
                                                                             (int)ppVar25 * 0x144 +
                                                                             0x124);
                                                            pcVar8[0] = '\x03';
                                                            pcVar8[1] = '\0';
                                                            pcVar8[2] = '\0';
                                                            pcVar8[3] = '\0';
                                                          }
                                                          iVar7 = is_log_enable();
                                                          if ((iVar7 != 0) &&
                                                             (iVar7 = get_log_level(), 1 < iVar7)) {
                                                            local_780 = (pthread_mutex_t *)
                                                                        ((int)calllog_index * 0x144
                                                                        + (int)g_calllog_record);
                                                            local_77c = (char *)((int)local_780 +
                                                                                300);
                                                            local_784 = (pthread_mutex_t *)
                                                                        ((int)local_780 + 0x24);
                                                            local_788 = *(pthread_mutex_t **)
                                                                         ((int)local_780 + 0x124);
                                                            __android_log_print(4,"goc-ipc",
                                                                                                                                                                
                                                  "calllog:%d [%d],[%s],[%s],[%s]");
                                                  }
                                                  calllog_index =
                                                       (pthread_mutex_t *)
                                                       (calllog_index->__size + 1);
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    iVar7 = is_log_enable();
                                                    if ((iVar7 != 0) &&
                                                       (iVar7 = get_log_level(), 0 < iVar7)) {
                                                      __android_log_print(6,"goc-ipc",
                                                                                                                                                    
                                                  "xxxxxxxx   max call log limit to %d xxxxxxx",
                                                  allow_max_down_num);
                                                  }
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    memset((pthread_mutex_t *)local_5c4,0,300);
                                                    local_60c = puVar19;
                                                    local_608 = (pthread_mutex_t *)local_5c4;
                                                    if (DAT_00048fac - 1U < 2) {
                                                      DAT_00048fac = 0;
                                                    }
                                                    else {
                                                      iVar7 = is_log_enable();
                                                      if (iVar7 != 0) {
                                                        iVar7 = get_log_level();
                                                        if (0 < iVar7) {
                                                          __android_log_print(6,"goc-ipc",
                                                                                                                                                            
                                                  "other calllog downloading");
                                                  }
                                                  }
                                                  }
                                                  if (DAT_00048fb8 == (code *)0x0) {
                                                    iVar7 = is_log_enable();
                                                    if ((iVar7 != 0) &&
                                                       (iVar7 = get_log_level(), 0 < iVar7)) {
                                                      __android_log_print(6,"goc-ipc",
                                                                          "unkown phone_callback");
                                                    }
                                                  }
                                                  else {
                                                    (*DAT_00048fb8)(&current_remote_addr,7,
                                                                    &local_60c);
                                                  }
                                                  phonebook_index = 0;
                                                  }
                                                  }
                                                  else {
                                                    memset((pthread_mutex_t *)local_5c4,0,300);
                                                    local_60c = puVar13;
                                                    local_608 = (pthread_mutex_t *)local_5c4;
                                                    if (DAT_00048fac - 1U < 2) {
                                                      DAT_00048fac = 0;
                                                    }
                                                    else {
                                                      iVar7 = is_log_enable();
                                                      if (iVar7 != 0) {
                                                        iVar7 = get_log_level();
                                                        if (0 < iVar7) {
                                                          __android_log_print(6,"goc-ipc",
                                                                                                                                                            
                                                  "other calllog downloading");
                                                  }
                                                  }
                                                  }
                                                  if (DAT_00048fb8 == (code *)0x0) {
                                                    iVar7 = is_log_enable();
                                                    if ((iVar7 != 0) &&
                                                       (iVar7 = get_log_level(), 0 < iVar7)) {
                                                      __android_log_print(6,"goc-ipc",
                                                                          "unkown phone_callback");
                                                    }
                                                  }
                                                  else {
                                                    (*DAT_00048fb8)(&current_remote_addr,1,
                                                                    &local_60c);
                                                  }
                                                  phonebook_index = 0;
                                                  if (number_result._4_4_ != (void *)0x0) {
                                                    free(number_result._4_4_);
                                                    number_result._4_4_ = (void *)0x0;
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    number_result._0_4_ = (uint)number_result + 1;
                                                    number_result._4_4_ =
                                                         malloc((uint)number_result * 300);
                                                    if (((number_result._4_4_ == (void *)0x0) &&
                                                        (iVar7 = is_log_enable(), iVar7 != 0)) &&
                                                       (iVar7 = get_log_level(), 0 < iVar7)) {
                                                      __android_log_print(6,"goc-ipc",
                                                                          "malloc error!!");
                                                    }
                                                    memset(number_result._4_4_,0,
                                                           (uint)number_result * 300);
                                                    if ((1 < (uint)number_result) &&
                                                       (pvVar39 != (void *)0x0)) {
                                                      memcpy(number_result._4_4_,pvVar39,
                                                             ((uint)number_result - 1) * 300);
                                                      free(pvVar39);
                                                    }
                                                    memset(local_5c4,0,0x28);
                                                    local_61c = (pthread_mutex_t *)
                                                                (local_144 + 0x14);
                                                    local_164._16_4_ = local_164._16_4_ & 0xffffff00
                                                    ;
                                                    local_144._4_4_ = local_144._4_4_ & 0xffffff00;
                                                    local_12c[0] = local_12c[0] & 0xffffff00;
                                                    local_144._20_4_ = *puVar13;
                                                    local_164[0xf] = 0;
                                                    local_164._12_3_ = *(uint3 *)((int)puVar13 + 5);
                                                    local_144[3] = 0;
                                                    local_144._0_3_ = (uint3)puVar13[2];
                                                    local_620 = (pthread_mutex_t *)
                                                                strtol(local_144,(char **)0x0,10);
                                                    ppVar9 = (pthread_mutex_t *)
                                                             strtol(local_164 + 0xc,(char **)0x0,10)
                                                    ;
                                                    uVar22 = (uint)(byte)puVar13[1];
                                                    if ((uVar22 == 0x30) ||
                                                       (3 < (int)(uVar22 - 0x30))) {
                                                      local_5a0 = 3;
                                                    }
                                                    else {
                                                      local_5a0 = uVar22 - 0x31;
                                                    }
                                                    phonebook_index =
                                                         strtol(local_61c->__size,(char **)0x0,10);
                                                    local_61c = ppVar9;
                                                    if (0x7e < (int)ppVar9) {
                                                      local_61c = (pthread_mutex_t *)0x7f;
                                                    }
                                                    pvVar39 = (void *)((int)number_result._4_4_ +
                                                                      (uint)number_result * 300 +
                                                                      -300);
                                                    *(long *)((int)pvVar39 + 0x128) =
                                                         phonebook_index;
                                                    memcpy((void *)((int)pvVar39 + 0x80),
                                                           (char *)((int)puVar13 + 0xb),
                                                           (size_t)local_61c);
                                                    memcpy(pvVar39,(char *)((int)puVar13 + 0xb),
                                                           (size_t)local_61c);
                                                    ppVar25 = local_620;
                                                    if (0x22 < (int)local_620) {
                                                      ppVar25 = (pthread_mutex_t *)0x23;
                                                    }
                                                    memcpy(local_5c4,
                                                           ppVar9->__size + 0xb + (int)puVar13,
                                                           (size_t)ppVar25);
                                                    puVar27 = (undefined4 *)
                                                              ((int)number_result._4_4_ +
                                                              (uint)number_result * 300 + -0x2c);
                                                    puVar5 = (undefined4 *)local_5c4;
                                                    do {
                                                      puVar34 = puVar5;
                                                      puVar32 = puVar27;
                                                      uVar21 = puVar34[1];
                                                      uVar23 = puVar34[2];
                                                      uVar28 = puVar34[3];
                                                      *puVar32 = *puVar34;
                                                      puVar32[1] = uVar21;
                                                      puVar32[2] = uVar23;
                                                      puVar32[3] = uVar28;
                                                      puVar27 = puVar32 + 4;
                                                      puVar5 = puVar34 + 4;
                                                    } while (puVar34 + 4 != &uStack_5a4);
                                                    uVar21 = puVar34[5];
                                                    puVar32[4] = puVar34[4];
                                                    puVar32[5] = uVar21;
                                                  }
                                                  }
                                                  else {
                                                    local_60c = (uint *)strtol(pcVar8,(char **)0x0,
                                                                               10);
                                                    iVar7 = is_log_enable();
                                                    if ((iVar7 != 0) &&
                                                       (iVar7 = get_log_level(), 1 < iVar7)) {
                                                      __android_log_print(4,"goc-ipc","phonesize:%d"
                                                                          ,local_60c);
                                                    }
                                                    if (DAT_00048fb8 == (code *)0x0) {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",
                                                                            "unkown phone_callback")
                                                        ;
                                                      }
                                                    }
                                                    else {
                                                      (*DAT_00048fb8)(&current_remote_addr,10,
                                                                      &local_60c);
                                                    }
                                                  }
                                                  }
                                                  else if (DAT_00048fac - 1U < 2) {
                                                    if (DAT_00048fb8 == (code *)0x0) {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",
                                                                            "unkown phone_callback")
                                                        ;
                                                      }
                                                    }
                                                    else {
                                                      (*DAT_00048fb8)(&current_remote_addr,0,
                                                                      &number_result);
                                                    }
                                                    if (number_result._4_4_ != (void *)0x0) {
                                                      free(number_result._4_4_);
                                                      number_result._4_4_ = (void *)0x0;
                                                    }
                                                  }
                                                  }
                                                  else {
                                                    if (number_result._4_4_ != (void *)0x0) {
                                                      free(number_result._4_4_);
                                                      number_result._4_4_ = (void *)0x0;
                                                    }
                                                    number_result._0_4_ = 0;
                                                  }
                                                  }
                                                  else {
                                                    cVar3 = *pcVar8;
                                                    if (cVar3 == '1') {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 1 < iVar7)) {
                                                        __android_log_print(4,"goc-ipc",
                                                                            "IND_SET_PHONE_BOOK 1");
                                                      }
                                                      DAT_00048fac = 1;
                                                      phonebook_index = 0;
                                                    }
                                                    else if (cVar3 == '2') {
                                                      DAT_00048fac = 2;
                                                      phonebook_index = 0;
                                                    }
                                                    else if (cVar3 == '3') {
                                                      DAT_00048fac = 3;
                                                      calllog_index = (pthread_mutex_t *)0x0;
                                                    }
                                                    else if (cVar3 == '4') {
                                                      DAT_00048fac = 4;
                                                      calllog_index = (pthread_mutex_t *)0x0;
                                                    }
                                                    else if (cVar3 == '5') {
                                                      DAT_00048fac = 5;
                                                      calllog_index = (pthread_mutex_t *)0x0;
                                                    }
                                                    else if (cVar3 == '6') {
                                                      DAT_00048fac = 6;
                                                      calllog_index = (pthread_mutex_t *)0x0;
                                                    }
                                                  }
                                                  }
                                                  }
                                                  else if (*pcVar8 != '\0') {
                                                    if (DAT_00048fe4 == (code *)0x0)
                                                    goto LAB_0002149c;
                                                    (*DAT_00048fe4)(&current_remote_addr,0x116,
                                                                    pcVar8);
                                                  }
                                                  }
                                                  else {
                                                    local_638 = *local_62c - 0x30;
                                                    if (local_638 < 4) {
                                                      local_624 = (pthread_mutex_t *)local_144;
                                                      memset((pthread_mutex_t *)local_144,0,0xe);
                                                      local_660 = &DAT_00048fa0;
                                                      local_64c = 
                                                  "pair list addr(%s) current device addr(%s)";
                                                  local_664 = (pthread_mutex_t *)&DAT_00048fc4;
                                                  local_650 = "goc-ipc";
                                                  local_658 = "current %d call hangup";
                                                  local_65c = "goc-ipc";
                                                  local_628 = piVar24;
                                                  BTAddr_t_to_str((BTAddr_ *)&current_remote_addr,
                                                                  ((pthread_mutex_t *)local_144)->
                                                                  __size);
                                                  local_668 = "unkown phone_callback";
                                                  puVar37 = paired_devices;
                                                  local_66c = "goc-ipc";
                                                  local_61c = (pthread_mutex_t *)paired_devices;
                                                  local_670 = &DAT_00048fa0;
                                                  printf_call_list("paired_devices",
                                                                   (Goc_Device_Info *)paired_devices
                                                                  );
                                                  local_674 = &DAT_00048fa0;
                                                  local_654 = (pthread_mutex_t *)&DAT_00048fc4;
                                                  local_648 = (pthread_mutex_t *)&__stack_chk_guard;
                                                  local_678 = &DAT_00048fa0;
                                                  ppVar9 = (pthread_mutex_t *)&DAT_00048fa0;
                                                  local_63c = &DAT_00048fa0;
                                                  local_67c = "first call active callback to app";
                                                  local_680 = "goc-ipc";
                                                  local_684 = 
                                                  "current_call_list:%d,local_hfp_status:%d";
                                                  local_688 = "goc-ipc";
                                                  local_68c = &DAT_00048fa0;
                                                  local_690 = 
                                                  "callState:%d,current_call_list:%d index:%d call_list_talking:%d"
                                                  ;
                                                  local_694 = "goc-ipc";
                                                  local_698 = &DAT_00048fa0;
                                                  local_640 = &DAT_00048fa0;
                                                  local_644 = &DAT_00048fa0;
                                                  local_69c = (pthread_mutex_t *)&DAT_00048fa0;
                                                  local_630 = (pthread_mutex_t *)&DAT_00048fa0;
                                                  local_634 = (pthread_mutex_t *)&DAT_00048fa0;
                                                  bVar4 = false;
                                                  for (; ppVar40 = local_648,
                                                      (int)local_628 <= (int)bt_paired_devices_num;
                                                      local_628 = (int *)((int)local_628 + 1)) {
                                                    pcVar8 = local_144 + 0x14;
                                                    memset(pcVar8,0,0xe);
                                                    BTAddr_t_to_str((BTAddr_ *)puVar37,pcVar8);
                                                    iVar7 = is_log_enable();
                                                    if ((iVar7 != 0) &&
                                                       (iVar7 = get_log_level(), 1 < iVar7)) {
                                                      local_788 = local_624;
                                                      __android_log_print(4,local_650,local_64c,
                                                                          pcVar8);
                                                    }
                                                    iVar7 = addr_equal((BTAddr_ *)
                                                                       &current_remote_addr,
                                                                       (BTAddr_ *)puVar37);
                                                    ppVar40 = local_648;
                                                    if (iVar7 != 0) {
                                                      if (local_638 != 0) {
                                                        pthread_mutex_lock((pthread_mutex_t *)
                                                                           &DAT_00048fc4);
                                                        ppVar9 = local_61c;
                                                        iVar7 = local_638 * 0xa0 +
                                                                (int)local_628 * 0x2c8;
                                                        local_61c->__size[iVar7 + 0xe1] = '\x01';
                                                        memset((void *)(iVar7 + 0x48 +
                                                                       (int)&local_61c->__data),0,
                                                               0x98);
                                                        *(uint *)((int)&ppVar9->__data +
                                                                 iVar7 + 0x4c) = local_62c[1] - 0x30
                                                        ;
                                                        *(uint *)((int)&ppVar9->__data +
                                                                 iVar7 + 0x48) = local_62c[2] - 0x30
                                                        ;
                                                        ppVar9->__size[iVar7 + 0x58] =
                                                             local_62c[3] - 0x30;
                                                        sVar10 = strlen((char *)local_62c);
                                                        ppVar9 = local_61c;
                                                        memcpy((void *)((int)&local_61c->__data +
                                                                       iVar7 + 0x60),local_62c + 4,
                                                               sVar10 - 4);
                                                        pthread_mutex_unlock
                                                                  ((pthread_mutex_t *)&DAT_00048fc4)
                                                        ;
                                                        printf_call_list("paired_devices",
                                                                         (Goc_Device_Info *)
                                                                         &ppVar9->__data);
                                                        goto LAB_00021224;
                                                      }
                                                      iVar7 = 0;
                                                      ppVar40 = (pthread_mutex_t *)
                                                                ((pthread_mutex_t *)0x0)->__size;
                                                      pBVar31 = (BTAddr_ *)puVar37;
                                                      local_620 = ppVar9;
                                                      do {
                                                        if ((pBVar31[0xe2] != (BTAddr_)0x0) &&
                                                           (pBVar31[0xe1] == (BTAddr_)0x0)) {
                                                          iVar26 = is_log_enable();
                                                          if ((iVar26 != 0) &&
                                                             (iVar26 = get_log_level(), 1 < iVar26))
                                                          {
                                                            __android_log_print(4,local_65c,
                                                                                local_658,ppVar40);
                                                          }
                                                          ppVar9 = local_654;
                                                          pthread_mutex_lock(local_654);
                                                          pBVar31[0xe0] = (BTAddr_)0x0;
                                                          memset(pBVar31 + 0x48,0,0x98);
                                                          *(undefined4 *)(pBVar31 + 0x48) =
                                                               0xffffffff;
                                                          pthread_mutex_unlock(ppVar9);
                                                        }
                                                        ppVar9 = local_664;
                                                        pthread_mutex_lock(local_664);
                                                        pBVar31[0xe2] = pBVar31[0xe1];
                                                        pthread_mutex_unlock(ppVar9);
                                                        if (pBVar31[0xe1] != (BTAddr_)0x0) {
                                                          iVar7 = iVar7 + 1;
                                                          if (local_660[4] == 0) {
                                                            iVar26 = is_log_enable();
                                                            if ((iVar26 != 0) &&
                                                               (iVar26 = get_log_level(), 0 < iVar26
                                                               )) {
                                                              __android_log_print(6,local_66c,
                                                                                  local_668);
                                                            }
                                                          }
                                                          else {
                                                            iVar26 = is_log_enable();
                                                            if ((iVar26 != 0) &&
                                                               (iVar26 = get_log_level(), 0 < iVar26
                                                               )) {
                                                              local_780 = (pthread_mutex_t *)
                                                                          (uint)(byte)pBVar31[0xe0];
                                                              local_788 = *(pthread_mutex_t **)
                                                                           (puVar37 + 0x40);
                                                              local_784 = ppVar40;
                                                              __android_log_print(6,local_694,
                                                                                  local_690,
                                                                                  *(undefined4 *)
                                                                                   (pBVar31 + 0x48))
                                                              ;
                                                            }
                                                            ppVar9 = local_620;
                                                            ppVar25 = local_69c;
                                                            iVar26 = *(int *)(pBVar31 + 0x48);
                                                            if (iVar26 != 0) {
                                                              if (iVar26 == 2) {
                                                                pcVar29 = (code *)(local_634->__data
                                                                                  ).__nusers;
                                                                pcVar8 = (char *)((int)local_634 +
                                                                                 0x20);
                                                                pcVar8[0] = '\x04';
                                                                pcVar8[1] = '\0';
                                                                pcVar8[2] = '\0';
                                                                pcVar8[3] = '\0';
                                                                (*pcVar29)(&current_remote_addr,
                                                                           0x1000,0x1003);
                                                                ppVar25 = local_634;
                                                              }
                                                              else if (iVar26 == 3) {
                                                                pcVar29 = (code *)(local_630->__data
                                                                                  ).__nusers;
                                                                pcVar8 = (char *)((int)local_630 +
                                                                                 0x20);
                                                                pcVar8[0] = '\x04';
                                                                pcVar8[1] = '\0';
                                                                pcVar8[2] = '\0';
                                                                pcVar8[3] = '\0';
                                                                (*pcVar29)(&current_remote_addr,
                                                                           0x1000,0x1003);
                                                                ppVar25 = local_630;
                                                              }
                                                              else {
                                                                if (iVar26 != 4) {
                                                                  if (iVar26 == 5) {
                                                                    *(undefined4 *)
                                                                     ((int)local_620 + 0x20) = 5;
                                                                    (*(code *)(local_620->__data).
                                                                              __nusers)(&
                                                  current_remote_addr,0x1000,0x1002);
                                                  (*(code *)(ppVar9->__data).__nusers)
                                                            (&current_remote_addr,0x1000,0x1009);
                                                  }
                                                  else if (iVar26 != 6) goto LAB_000253bc;
                                                  goto LAB_000253e4;
                                                  }
                                                  (*(code *)(local_69c->__data).__nusers)
                                                            (&current_remote_addr,0x1000,0x1002);
                                                  }
                                                  (*(code *)(ppVar25->__data).__nusers)
                                                            (&current_remote_addr,0x1000,0x1009);
                                                  goto LAB_000253e4;
                                                  }
                                                  iVar26 = is_log_enable();
                                                  if ((iVar26 != 0) &&
                                                     (iVar26 = get_log_level(), 0 < iVar26)) {
                                                    local_788 = (pthread_mutex_t *)local_68c[8];
                                                    __android_log_print(6,local_688,local_684,
                                                                        *(undefined4 *)
                                                                         (puVar37 + 0x40));
                                                  }
                                                  pthread_mutex_lock((pthread_mutex_t *)
                                                                     (local_670 + 9));
                                                  *(uint *)(pBVar31 + 0x5c) =
                                                       (uint)(*(int *)(puVar37 + 0x40) < 2);
                                                  ppVar9 = (pthread_mutex_t *)(local_674 + 9);
                                                  pthread_mutex_unlock(ppVar9);
                                                  if (pBVar31[0xe0] == (BTAddr_)0x0) {
                                                    pthread_mutex_lock(ppVar9);
                                                    pBVar31[0xe0] = (BTAddr_)0x1;
                                                    pthread_mutex_unlock(ppVar9);
                                                    iVar26 = is_log_enable();
                                                    if ((iVar26 != 0) &&
                                                       (iVar26 = get_log_level(), 1 < iVar26)) {
                                                      __android_log_print(4,local_680,local_67c);
                                                    }
                                                    (*(code *)local_63c[4])
                                                              (&current_remote_addr,0x1000,0x1004);
                                                    (*(code *)local_63c[4])
                                                              (&current_remote_addr,0x1000,0x1009);
                                                  }
                                                  local_678[8] = 6;
                                                  }
                                                  }
LAB_000253bc:
                                                  ppVar9 = local_620;
                                                  ppVar40 = (pthread_mutex_t *)(ppVar40->__size + 1)
                                                  ;
                                                  pBVar31 = pBVar31 + 0xa0;
                                                  } while (ppVar40 != (pthread_mutex_t *)0x4);
                                                  pBVar31 = (BTAddr_ *)puVar37;
                                                  do {
                                                    if ((pBVar31[0xe1] != (BTAddr_)0x0) &&
                                                       (*(int *)(pBVar31 + 0x48) == 1)) {
                                                      if (iVar7 < 2) {
                                                        (*(code *)local_640[4])
                                                                  (&current_remote_addr,0x1000,
                                                                   0x1006);
                                                        puVar27 = local_640;
                                                      }
                                                      else {
                                                        (*(code *)local_644[4])
                                                                  (&current_remote_addr,0x1000,
                                                                   0x1005);
                                                        puVar27 = local_644;
                                                      }
                                                      (*(code *)puVar27[4])
                                                                (&current_remote_addr,0x1000,0x1009)
                                                      ;
                                                    }
                                                    pBVar31 = pBVar31 + 0xa0;
                                                  } while (pBVar31 != (BTAddr_ *)(puVar37 + 0x280));
LAB_000253e4:
                                                  bVar4 = true;
                                                  ppVar40 = (pthread_mutex_t *)(local_698 + 9);
                                                  pthread_mutex_lock(ppVar40);
                                                  *(BTAddr_ *)(puVar37 + 0xe1) = (BTAddr_)0x0;
                                                  *(BTAddr_ *)(puVar37 + 0x181) = (BTAddr_)0x0;
                                                  *(BTAddr_ *)(puVar37 + 0x221) = (BTAddr_)0x0;
                                                  *(BTAddr_ *)(puVar37 + 0x2c1) = (BTAddr_)0x0;
                                                  pthread_mutex_unlock(ppVar40);
                                                  }
                                                  puVar37 = puVar37 + 0x2c8;
                                                  }
                                                  printf_call_list("paired_devices",
                                                                   (Goc_Device_Info *)
                                                                   &local_61c->__data);
                                                  if (((!bVar4) &&
                                                      (iVar7 = is_log_enable(), iVar7 != 0)) &&
                                                     (iVar7 = get_log_level(), 1 < iVar7)) {
                                                    __android_log_print(4,"goc-ipc",
                                                                                                                                                
                                                  "not find current device (%s)",local_624);
                                                  }
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    pthread_mutex_lock((pthread_mutex_t *)
                                                                       &DAT_00048fc4);
                                                    sVar10 = strlen((char *)piVar24);
                                                    memcpy(current_phone_number,piVar24,sVar10);
                                                    pthread_mutex_unlock
                                                              ((pthread_mutex_t *)&DAT_00048fc4);
                                                  }
                                                  }
                                                  else {
                                                    pthread_mutex_lock((pthread_mutex_t *)
                                                                       &DAT_00048fc4);
                                                    puVar37 = paired_devices;
                                                    local_61c = (pthread_mutex_t *)paired_devices;
                                                    for (iVar7 = 0;
                                                        iVar7 <= (int)bt_paired_devices_num;
                                                        iVar7 = iVar7 + 1) {
                                                      iVar26 = addr_equal((BTAddr_ *)
                                                                          &current_remote_addr,
                                                                          (BTAddr_ *)puVar37);
                                                      if (iVar26 != 0) {
                                                        if (*(int *)(puVar37 + 0x40) < 1) {
                                                          iVar26 = is_log_enable();
                                                          if ((iVar26 != 0) &&
                                                             (iVar26 = get_log_level(), 0 < iVar26))
                                                          {
                                                            __android_log_print(6,"goc-ipc",
                                                                                                                                                                
                                                  "current_call_list is err:%d",
                                                  *(undefined4 *)(puVar37 + 0x40));
                                                  }
                                                  }
                                                  else {
                                                    *(int *)(puVar37 + 0x40) =
                                                         *(int *)(puVar37 + 0x40) + -1;
                                                  }
                                                  }
                                                  puVar37 = puVar37 + 0x2c8;
                                                  }
                                                  pthread_mutex_unlock
                                                            ((pthread_mutex_t *)&DAT_00048fc4);
                                                  if (DAT_00048fb0 == (code *)0x0)
                                                  goto LAB_00022c12;
                                                  (*DAT_00048fb0)(&current_remote_addr,0x1000,0x1006
                                                                 );
                                                  (*DAT_00048fb0)(&current_remote_addr,0x1000,0x1009
                                                                 );
                                                  local_620 = (pthread_mutex_t *)&DAT_00048fc4;
                                                  local_624 = (pthread_mutex_t *)0x2c484;
                                                  local_628 = (int *)0x29758;
                                                  for (iVar7 = 0;
                                                      iVar7 <= (int)bt_paired_devices_num;
                                                      iVar7 = iVar7 + 1) {
                                                    pBVar31 = (BTAddr_ *)
                                                              (iVar7 * 0x2c8 + (int)local_61c);
                                                    iVar26 = addr_equal((BTAddr_ *)
                                                                        &current_remote_addr,pBVar31
                                                                       );
                                                    if (iVar26 != 0) {
                                                      iVar26 = 0;
                                                      do {
                                                        if (pBVar31[0xe2] != (BTAddr_)0x0) {
                                                          iVar20 = is_log_enable();
                                                          if ((iVar20 != 0) &&
                                                             (iVar20 = get_log_level(), 1 < iVar20))
                                                          {
                                                            __android_log_print(4,local_628,
                                                                                local_624,iVar26);
                                                          }
                                                          pthread_mutex_lock(local_620);
                                                          pBVar31[0xe0] = (BTAddr_)0x0;
                                                          pthread_mutex_unlock(local_620);
                                                          if (*(int *)(pBVar31 + 0x48) == 0) {
                                                            (*DAT_00048fb0)(&current_remote_addr,
                                                                            0x1000,0x1004);
                                                            (*DAT_00048fb0)(&current_remote_addr,
                                                                            0x1000,0x1009);
                                                          }
                                                        }
                                                        iVar26 = iVar26 + 1;
                                                        pBVar31 = pBVar31 + 0xa0;
                                                      } while (iVar26 != 4);
                                                    }
                                                  }
                                                  }
                                                  }
                                                  goto LAB_00021224;
                                                  }
                                                  pthread_mutex_lock((pthread_mutex_t *)
                                                                     &DAT_00048fc4);
                                                  puVar37 = paired_devices;
                                                  for (iVar7 = 0;
                                                      iVar7 <= (int)bt_paired_devices_num;
                                                      iVar7 = iVar7 + 1) {
                                                    iVar26 = addr_equal((BTAddr_ *)
                                                                        &current_remote_addr,
                                                                        (BTAddr_ *)puVar37);
                                                    if (iVar26 != 0) {
                                                      *(undefined4 *)(puVar37 + 0x40) = 2;
                                                    }
                                                    puVar37 = puVar37 + 0x2c8;
                                                  }
                                                  }
                                                  else {
                                                    pthread_mutex_lock((pthread_mutex_t *)
                                                                       &DAT_00048fc4);
                                                    puVar37 = paired_devices;
                                                    for (iVar7 = 0;
                                                        iVar7 <= (int)bt_paired_devices_num;
                                                        iVar7 = iVar7 + 1) {
                                                      iVar26 = addr_equal((BTAddr_ *)
                                                                          &current_remote_addr,
                                                                          (BTAddr_ *)puVar37);
                                                      if (iVar26 != 0) {
                                                        *(undefined4 *)(puVar37 + 0x40) = 2;
                                                      }
                                                      puVar37 = puVar37 + 0x2c8;
                                                    }
                                                  }
                                                  pthread_mutex_unlock
                                                            ((pthread_mutex_t *)&DAT_00048fc4);
                                                  }
                                                  else {
                                                    pthread_mutex_lock((pthread_mutex_t *)
                                                                       &DAT_00048fc4);
                                                    puVar37 = paired_devices;
                                                    local_61c = (pthread_mutex_t *)paired_devices;
                                                    for (iVar7 = 0; ppVar40 = local_61c,
                                                        iVar7 <= (int)bt_paired_devices_num;
                                                        iVar7 = iVar7 + 1) {
                                                      iVar26 = addr_equal((BTAddr_ *)
                                                                          &current_remote_addr,
                                                                          (BTAddr_ *)puVar37);
                                                      if (iVar26 != 0) {
                                                        *(undefined4 *)(puVar37 + 0x40) = 0;
                                                      }
                                                      puVar37 = puVar37 + 0x2c8;
                                                    }
                                                    DAT_00048fc0 = 3;
                                                    local_61c = (pthread_mutex_t *)0x2c42c;
                                                    puVar37 = (undefined1 *)((int)ppVar40 + 0x48);
                                                    pthread_mutex_unlock
                                                              ((pthread_mutex_t *)&DAT_00048fc4);
                                                    local_624 = (pthread_mutex_t *)
                                                                &__stack_chk_guard;
                                                    local_620 = (pthread_mutex_t *)0x29758;
                                                    for (iVar7 = 0; ppVar40 = local_624,
                                                        iVar7 <= (int)bt_paired_devices_num;
                                                        iVar7 = iVar7 + 1) {
                                                      iVar26 = addr_equal((BTAddr_ *)
                                                                          &current_remote_addr,
                                                                          (BTAddr_ *)
                                                                          (puVar37 + -0x48));
                                                      if (iVar26 != 0) {
                                                        iVar26 = 0;
                                                        memset(puVar37,0,0x260);
                                                        do {
                                                          iVar20 = is_log_enable();
                                                          if ((iVar20 != 0) &&
                                                             (iVar20 = get_log_level(), 1 < iVar20))
                                                          {
                                                            __android_log_print(4,local_620,
                                                                                local_61c,iVar26);
                                                          }
                                                          pthread_mutex_lock((pthread_mutex_t *)
                                                                             &DAT_00048fc4);
                                                          iVar20 = iVar26 * 0xa0;
                                                          iVar26 = iVar26 + 1;
                                                          *(undefined4 *)
                                                           ((BTAddr_ *)(puVar37 + -0x48) +
                                                           iVar20 + 0x48) = 0xffffffff;
                                                          pthread_mutex_unlock
                                                                    ((pthread_mutex_t *)
                                                                     &DAT_00048fc4);
                                                        } while (iVar26 != 4);
                                                      }
                                                      puVar37 = puVar37 + 0x2c8;
                                                    }
                                                    if (DAT_00048fb0 == (code *)0x0) {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",
                                                                            "unkown phone_callback")
                                                        ;
                                                      }
                                                    }
                                                    else {
                                                      (*DAT_00048fb0)(&current_remote_addr,0x1000,
                                                                      0x1001);
                                                    }
                                                    pthread_mutex_lock((pthread_mutex_t *)
                                                                       &DAT_00048fc4);
                                                    iVar7 = is_log_enable();
                                                    if ((iVar7 != 0) &&
                                                       (iVar7 = get_log_level(), 1 < iVar7)) {
                                                      __android_log_print(4,"goc-ipc",
                                                                          "hangup memset number:%s",
                                                                          current_phone_number);
                                                    }
                                                    memset(current_phone_number,0,0x1e);
                                                    DAT_00048fb4 = 0;
                                                    pthread_mutex_unlock
                                                              ((pthread_mutex_t *)&DAT_00048fc4);
                                                  }
                                                  }
                                                  else {
                                                    pthread_mutex_lock((pthread_mutex_t *)
                                                                       &DAT_00048fc4);
                                                    puVar37 = paired_devices;
                                                    for (iVar7 = 0;
                                                        iVar7 <= (int)bt_paired_devices_num;
                                                        iVar7 = iVar7 + 1) {
                                                      iVar26 = addr_equal((BTAddr_ *)
                                                                          &current_remote_addr,
                                                                          (BTAddr_ *)puVar37);
                                                      if ((iVar26 != 0) &&
                                                         (*(int *)(puVar37 + 0x40) == 0)) {
                                                        *(undefined4 *)(puVar37 + 0x40) = 1;
                                                      }
                                                      puVar37 = puVar37 + 0x2c8;
                                                    }
                                                    sVar10 = strlen(pcVar8);
                                                    memcpy(current_phone_number,pcVar8,sVar10);
                                                    pthread_mutex_unlock
                                                              ((pthread_mutex_t *)&DAT_00048fc4);
                                                  }
                                                  }
                                                  else {
                                                    pthread_mutex_lock((pthread_mutex_t *)
                                                                       &DAT_00048fc4);
                                                    puVar37 = paired_devices;
                                                    for (iVar7 = 0;
                                                        iVar7 <= (int)bt_paired_devices_num;
                                                        iVar7 = iVar7 + 1) {
                                                      iVar26 = addr_equal((BTAddr_ *)
                                                                          &current_remote_addr,
                                                                          (BTAddr_ *)puVar37);
                                                      if (iVar26 != 0) {
                                                        *(int *)(puVar37 + 0x40) =
                                                             *(int *)(puVar37 + 0x40) + 1;
                                                      }
                                                      puVar37 = puVar37 + 0x2c8;
                                                    }
                                                    sVar10 = strlen(pcVar8);
                                                    memcpy(current_phone_number,pcVar8,sVar10);
                                                    pthread_mutex_unlock
                                                              ((pthread_mutex_t *)&DAT_00048fc4);
                                                  }
                                                  }
                                                  else {
                                                    pthread_mutex_lock((pthread_mutex_t *)
                                                                       &DAT_00048fc4);
                                                    puVar37 = paired_devices;
                                                    for (iVar7 = 0;
                                                        iVar7 <= (int)bt_paired_devices_num;
                                                        iVar7 = iVar7 + 1) {
                                                      iVar26 = addr_equal((BTAddr_ *)
                                                                          &current_remote_addr,
                                                                          (BTAddr_ *)puVar37);
                                                      if (iVar26 != 0) {
                                                        *(int *)(puVar37 + 0x40) =
                                                             *(int *)(puVar37 + 0x40) + 1;
                                                      }
                                                      puVar37 = puVar37 + 0x2c8;
                                                    }
                                                    sVar10 = strlen(pcVar8);
                                                    memcpy(current_phone_number,pcVar8,sVar10);
                                                    pthread_mutex_unlock
                                                              ((pthread_mutex_t *)&DAT_00048fc4);
                                                  }
                                                  }
                                                  else {
                                                    local_624 = (pthread_mutex_t *)local_144;
                                                    local_61c = (pthread_mutex_t *)
                                                                (local_144 + 0x14);
                                                    local_144._0_4_ =
                                                         CONCAT22(local_144._2_2_,*puVar18) &
                                                         0xff00ffff;
                                                    local_144._20_4_ =
                                                         CONCAT22(local_144._22_2_,puVar18[1]) &
                                                         0xff00ffff;
                                                    sVar10 = strlen((char *)(puVar18 + 3));
                                                    if (sVar10 < 3) {
                                                      local_5c4._0_4_ = (char *)current_remote_addr;
                                                      local_5c4._4_2_ = current_remote_addr._4_2_;
                                                    }
                                                    else {
                                                      str_to_BTAddr_t((char *)(puVar18 + 3),
                                                                      (BTAddr_ *)local_5c4);
                                                    }
                                                    lVar12 = strtol(local_624->__size,(char **)0x0,
                                                                    10);
                                                    lVar15 = strtol(local_61c->__size,(char **)0x0,
                                                                    10);
                                                    if (DAT_00048fb0 == (code *)0x0) {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",
                                                                            "unkown phone_callback")
                                                        ;
                                                      }
                                                    }
                                                    else {
                                                      (*DAT_00048fb0)(local_5c4,0x6000,lVar12);
                                                    }
                                                    if (DAT_00048fb0 == (code *)0x0) {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",
                                                                            "unkown phone_callback")
                                                        ;
                                                      }
                                                    }
                                                    else {
                                                      (*DAT_00048fb0)(local_5c4,0x7000,lVar15);
                                                    }
                                                  }
                                                  }
                                                  else {
                                                    current_phone_audio_state = 0x8001;
                                                    set_Sco_status((BTAddr_ *)&current_remote_addr,
                                                                   '\x01');
                                                    if (DAT_00048fb0 == (code *)0x0)
                                                    goto LAB_00022c12;
                                                    (*DAT_00048fb0)(&current_remote_addr,0x8000,
                                                                    0x8001);
                                                  }
                                                  }
                                                  else {
                                                    current_phone_audio_state = 0x8002;
                                                    set_Sco_status((BTAddr_ *)&current_remote_addr,
                                                                   '\0');
                                                    if (DAT_00048fb0 == (code *)0x0) {
LAB_00022c12:
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",
                                                                            "unkown phone_callback")
                                                        ;
                                                      }
                                                    }
                                                    else {
                                                      (*DAT_00048fb0)(&current_remote_addr,0x8000,
                                                                      0x8002);
                                                    }
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    cVar3 = *pcVar8;
                                                    if (cVar3 == '3') {
                                                      local_60c = DAT_00048fa4;
                                                      if (DAT_00048fa0 != (code *)0x0) {
                                                        (*DAT_00048fa0)(&current_remote_addr,1);
                                                      }
                                                    }
                                                    else if (cVar3 == '4') {
                                                      local_60c = (uint *)0x3;
                                                      if (DAT_00048fa0 != (code *)0x0) {
                                                        (*DAT_00048fa0)(&current_remote_addr,1);
                                                      }
                                                    }
                                                    else if ((cVar3 == '5') &&
                                                            (local_60c = (uint *)0x4,
                                                            DAT_00048fa0 != (code *)0x0)) {
                                                      (*DAT_00048fa0)(&current_remote_addr,1);
                                                    }
                                                  }
                                                  }
                                                  else if ((*pcVar8 == '2') &&
                                                          (iVar7 = 
                                                  is_disconnected_by_addr_and_profile
                                                            ((BTAddr_ *)&current_remote_addr,2),
                                                  iVar7 == 1)) {
                                                    pcVar8 = local_144 + 0x14;
                                                    memset(pcVar8,0,0xe);
                                                    BTAddr_t_to_str((BTAddr_ *)&current_remote_addr,
                                                                    pcVar8);
                                                    cmd_write((BTAddr_ *)0x0,"DA",pcVar8);
                                                  }
                                                  }
                                                  else {
                                                    local_61c = (pthread_mutex_t *)
                                                                (local_144 + 0x14);
                                                    memset(local_61c,0,0x101);
                                                    if (*pcVar8 == '\0') {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",
                                                                            "not suppoer cover");
                                                      }
                                                    }
                                                    else {
                                                      snprintf(local_61c->__size,0x100,"%s",pcVar8);
                                                    }
                                                    if (DAT_00048fa0 == (code *)0x0) {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",
                                                                            "unkown audio_callback")
                                                        ;
                                                      }
                                                    }
                                                    else {
                                                      (*DAT_00048fa0)(&current_remote_addr,0x12,
                                                                      local_61c);
                                                    }
                                                  }
                                                  }
                                                  else {
                                                    bVar2 = *pbVar16;
                                                    iVar7 = 0;
                                                    while (iVar7 < (int)(bVar2 - 0x30)) {
                                                      bVar1 = pbVar16[1];
                                                      iVar7 = iVar7 + 1;
                                                      iVar26 = pbVar16[2] - 0x30;
                                                      if (bVar1 == 0x33) {
                                                        app_setting._8_4_ = iVar26;
                                                      }
                                                      else if (bVar1 == 0x34) {
                                                        app_setting._12_4_ = iVar26;
                                                      }
                                                      else if (bVar1 == 0x32) {
                                                        app_setting._4_4_ = iVar26;
                                                      }
                                                      pbVar16 = pbVar16 + 2;
                                                    }
                                                    if (DAT_00048fa0 == (code *)0x0) {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",
                                                                            "unkown audio_callback")
                                                        ;
                                                      }
                                                    }
                                                    else {
                                                      (*DAT_00048fa0)(&current_remote_addr,2,
                                                                      app_setting);
                                                    }
                                                  }
                                                  }
                                                  else {
                                                    iVar7 = is_log_enable();
                                                    if ((iVar7 != 0) &&
                                                       (iVar7 = get_log_level(), 1 < iVar7)) {
                                                      __android_log_print(4,"goc-ipc",
                                                                                                                                                    
                                                  "send track change ind to ap\n");
                                                  }
                                                  local_61c = (pthread_mutex_t *)(local_144 + 0x14);
                                                  memset(local_61c,0,0x14);
                                                  local_144._20_4_ = *puVar13;
                                                  local_12c[0] = puVar13[1];
                                                  memset(local_144,0,0xe);
                                                  BTAddr_t_to_str((BTAddr_ *)&current_remote_addr,
                                                                  local_144);
                                                  iVar7 = is_log_enable();
                                                  if ((iVar7 != 0) &&
                                                     (iVar7 = get_log_level(), 1 < iVar7)) {
                                                    __android_log_print(4,"goc-ipc",
                                                                        "IND_TRACK_CHANGE addr:%s",
                                                                        local_144);
                                                  }
                                                  if (DAT_00048fa0 == (code *)0x0) {
                                                    iVar7 = is_log_enable();
                                                    if ((iVar7 != 0) &&
                                                       (iVar7 = get_log_level(), 0 < iVar7)) {
                                                      __android_log_print(6,"goc-ipc",
                                                                          "unkown audio_callback");
                                                    }
                                                  }
                                                  else {
                                                    (*DAT_00048fa0)(&current_remote_addr,5,local_61c
                                                                   );
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    local_624 = (pthread_mutex_t *)local_144;
                                                    local_61c = (pthread_mutex_t *)
                                                                (local_144 + 0x14);
                                                    memset(local_624,0,0x14);
                                                    memset((pthread_mutex_t *)(local_144 + 0x14),0,
                                                           0x14);
                                                    pcVar33 = strchr(pcVar8,0x2c);
                                                    ppVar9 = local_61c;
                                                    if (pcVar33 == (char *)0x0) {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",
                                                                            "music pos not ,");
                                                      }
                                                    }
                                                    else {
                                                      *pcVar33 = '\0';
                                                      strcpy(local_61c->__size,pcVar8);
                                                      ppVar25 = local_624;
                                                      strcpy(local_624->__size,pcVar33 + 1);
                                                      local_608 = (pthread_mutex_t *)
                                                                  strtol(ppVar25->__size,
                                                                         (char **)0x0,10);
                                                      local_60c = (uint *)strtol(ppVar9->__size,
                                                                                 (char **)0x0,10);
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 1 < iVar7)) {
                                                        local_788 = local_608;
                                                        __android_log_print(4,"goc-ipc",
                                                                            "current [%d] total[%d]"
                                                                            ,local_60c);
                                                      }
                                                      if (DAT_00048fa0 == (code *)0x0) {
                                                        iVar7 = is_log_enable();
                                                        if ((iVar7 != 0) &&
                                                           (iVar7 = get_log_level(), 0 < iVar7)) {
                                                          __android_log_print(6,"goc-ipc",
                                                                                                                                                            
                                                  "unkown audio_callback");
                                                  }
                                                  }
                                                  else {
                                                    (*DAT_00048fa0)(&current_remote_addr,4,
                                                                    &local_60c);
                                                  }
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    memset(local_5c4,0,0x40c);
                                                    pcVar33 = strchr(pcVar8,0xff);
                                                    if (pcVar33 == (char *)0x0) {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",
                                                                            "ind info name err");
                                                      }
                                                    }
                                                    else {
                                                      uVar22 = (int)pcVar33 - (int)pcVar8;
                                                      pcVar35 = auStack_5b9;
                                                      pcVar8 = pcVar8 + -1;
                                                      if (0xfe < uVar22) {
                                                        uVar22 = 0xff;
                                                      }
                                                      uVar36 = 0;
                                                      while (pcVar35 = pcVar35 + 1, uVar36 != uVar22
                                                            ) {
                                                        pcVar8 = pcVar8 + 1;
                                                        cVar3 = *pcVar8;
                                                        uVar36 = uVar36 + 1;
                                                        if (cVar3 == -3) {
                                                          *pcVar35 = '\r';
                                                        }
                                                        else if (cVar3 == -2) {
                                                          *pcVar35 = '\n';
                                                        }
                                                        else {
                                                          *pcVar35 = cVar3;
                                                        }
                                                      }
                                                      auStack_5b9[uVar36 + 1] = 0;
                                                      pcVar8 = strchr(pcVar33 + 1,0xff);
                                                      if (pcVar8 == (char *)0x0) {
                                                        iVar7 = is_log_enable();
                                                        if ((iVar7 != 0) &&
                                                           (iVar7 = get_log_level(), 0 < iVar7)) {
                                                          __android_log_print(6,"goc-ipc",
                                                                              "ind info artist err")
                                                          ;
                                                        }
                                                      }
                                                      else {
                                                        local_61c = (pthread_mutex_t *)
                                                                    (pcVar8 + -(int)pcVar33);
                                                        pcVar35 = local_4b8;
                                                        local_620 = (pthread_mutex_t *)0x2c36c;
                                                        local_624 = (pthread_mutex_t *)0x29758;
                                                        for (iVar7 = 1; iVar7 < (int)local_61c;
                                                            iVar7 = iVar7 + 1) {
                                                          cVar3 = pcVar33[iVar7];
                                                          if (cVar3 == -3) {
                                                            *pcVar35 = '\r';
                                                          }
                                                          else if (cVar3 == -2) {
                                                            *pcVar35 = '\n';
                                                            iVar26 = is_log_enable();
                                                            if ((iVar26 != 0) &&
                                                               (iVar26 = get_log_level(), 0 < iVar26
                                                               )) {
                                                              __android_log_print(6,local_624,
                                                                                  local_620);
                                                            }
                                                          }
                                                          else {
                                                            *pcVar35 = cVar3;
                                                          }
                                                          pcVar35 = pcVar35 + 1;
                                                        }
                                                        pcVar33 = strchr(pcVar8 + 1,0xff);
                                                        if (pcVar33 == (char *)0x0) {
                                                          iVar7 = is_log_enable();
                                                          if ((iVar7 != 0) &&
                                                             (iVar7 = get_log_level(), 0 < iVar7)) {
                                                            __android_log_print(6,"goc-ipc",
                                                                                "ind info album err"
                                                                               );
                                                          }
                                                        }
                                                        else {
                                                          pcVar35 = local_3b8;
                                                          for (iVar7 = 1;
                                                              iVar7 < (int)pcVar33 - (int)pcVar8;
                                                              iVar7 = iVar7 + 1) {
                                                            cVar3 = pcVar8[iVar7];
                                                            if (cVar3 == -3) {
                                                              *pcVar35 = '\r';
                                                            }
                                                            else if (cVar3 == -2) {
                                                              *pcVar35 = '\n';
                                                            }
                                                            else {
                                                              *pcVar35 = cVar3;
                                                            }
                                                            pcVar35 = pcVar35 + 1;
                                                          }
                                                          pcVar8 = strchr(pcVar33 + 1,0xff);
                                                          if (pcVar8 == (char *)0x0) {
                                                            iVar7 = is_log_enable();
                                                            if ((iVar7 != 0) &&
                                                               (iVar7 = get_log_level(), 0 < iVar7))
                                                            {
                                                              __android_log_print(6,"goc-ipc",
                                                                                                                                                                    
                                                  "ind info playtime err");
                                                  }
                                                  }
                                                  else {
                                                    ppVar9 = (pthread_mutex_t *)(local_164 + 0xc);
                                                    local_620 = ppVar9;
                                                    memset(ppVar9,0,0x14);
                                                    pcVar35 = pcVar8 + (-1 - (int)pcVar33);
                                                    if ((char *)0x12 < pcVar35) {
                                                      pcVar35 = (char *)0x13;
                                                    }
                                                    memcpy(ppVar9,pcVar33 + 1,(size_t)pcVar35);
                                                    pcVar33 = strchr(pcVar8 + 1,0xff);
                                                    if (pcVar33 == (char *)0x0) {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",
                                                                                                                                                        
                                                  "ind info track index err");
                                                  }
                                                  }
                                                  else {
                                                    memset(local_144,0,0x14);
                                                    pcVar35 = pcVar33 + (-1 - (int)pcVar8);
                                                    pcVar38 = local_144 + 0x14;
                                                    if ((char *)0x12 < pcVar35) {
                                                      pcVar35 = (char *)0x13;
                                                    }
                                                    memcpy(local_144,pcVar8 + 1,(size_t)pcVar35);
                                                    memset(pcVar38,0,0x14);
                                                    sVar10 = strlen(pcVar33 + 1);
                                                    if (0x12 < sVar10) {
                                                      sVar10 = 0x13;
                                                    }
                                                    memcpy(pcVar38,pcVar33 + 1,sVar10);
                                                    register0x00000020 =
                                                         strtol(local_620->__size,(char **)0x0,10);
                                                    local_5c4._0_4_ =
                                                         strtol(local_144,(char **)0x0,10);
                                                    lVar12 = strtol(pcVar38,(char **)0x0,10);
                                                    local_5c4._4_2_ = SUB42(lVar12,0);
                                                    local_5c4[6] = (undefined1)
                                                                   ((uint)lVar12 >> 0x10);
                                                    auStack_5bd[0] =
                                                         (undefined1)((uint)lVar12 >> 0x18);
                                                    if (DAT_00048fa0 == (code *)0x0) {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",
                                                                            "unkown audio_callback")
                                                        ;
                                                      }
                                                    }
                                                    else {
                                                      (*DAT_00048fa0)(&current_remote_addr,3,
                                                                      local_5c4);
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    local_60c = (uint *)(*pbVar16 - 0x30);
                                                    if (DAT_00048fa0 == (code *)0x0) {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",
                                                                            "unkown audio_callback")
                                                        ;
                                                      }
                                                    }
                                                    else {
                                                      (*DAT_00048fa0)(&current_remote_addr,0x11);
                                                    }
                                                  }
                                                  }
                                                  else {
                                                    DAT_00048fa4 = puVar13;
                                                    local_60c = puVar13;
                                                    if (DAT_00048fa0 == (code *)0x0) {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",
                                                                            "unkown audio_callback")
                                                        ;
                                                      }
                                                    }
                                                    else {
                                                      (*DAT_00048fa0)(&current_remote_addr,1);
                                                    }
                                                  }
                                                  }
                                                  else {
                                                    local_60c = (uint *)CONCAT31(local_60c._1_3_,
                                                                                 (char)*puVar13 ==
                                                                                 '1');
                                                    if (DAT_00048fa0 != (code *)0x0) {
                                                      (*DAT_00048fa0)(&current_remote_addr,0xe);
                                                    }
                                                  }
                                                  }
                                                  else {
                                                    memset(&local_60c,0,0xc);
                                                    sVar10 = strlen((char *)puVar13);
                                                    if (sVar10 < 0xc) {
                                                      local_5c4._0_4_ = (char *)current_remote_addr;
                                                      local_5c4._4_2_ = current_remote_addr._4_2_;
                                                    }
                                                    else {
                                                      memset(local_144 + 0x14,0,0xd);
                                                      local_144._20_4_ = *puVar13;
                                                      local_12c[0] = puVar13[1];
                                                      local_12c[1] = puVar13[2];
                                                      str_to_BTAddr_t(local_144 + 0x14,
                                                                      (BTAddr_ *)local_5c4);
                                                    }
                                                    local_60c = (uint *)0x1;
                                                    local_608 = (pthread_mutex_t *)
                                                                ((uint)local_608._2_2_ << 0x10);
                                                    local_604 = (pthread_mutex_t *)folderinfo;
                                                    iVar7 = is_log_enable();
                                                    if ((iVar7 != 0) &&
                                                       (iVar7 = get_log_level(), 1 < iVar7)) {
                                                      __android_log_print(4,"goc-ipc",
                                                                          "wNumberOfItems:%d",
                                                                          (uint)local_608 & 0xffff);
                                                    }
                                                    if (DAT_00048fa0 == (code *)0x0) {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",
                                                                            "unkown audio_callback")
                                                        ;
                                                      }
                                                    }
                                                    else {
                                                      (*DAT_00048fa0)(local_5c4,8,&local_60c);
                                                    }
                                                    DAT_00049830 = (pthread_mutex_t *)0x0;
                                                  }
                                                  }
                                                  else {
                                                    memset(&local_618,0,0xc);
                                                    sVar10 = strlen((char *)puVar13);
                                                    if (sVar10 < 0xc) {
                                                      local_5c4._0_4_ = (char *)current_remote_addr;
                                                      local_5c4._4_2_ = current_remote_addr._4_2_;
                                                    }
                                                    else {
                                                      memset(local_144 + 0x14,0,0xd);
                                                      local_144._20_4_ = *puVar13;
                                                      local_12c[0] = puVar13[1];
                                                      local_12c[1] = puVar13[2];
                                                      str_to_BTAddr_t(local_144 + 0x14,
                                                                      (BTAddr_ *)local_5c4);
                                                    }
                                                    local_618 = 0;
                                                    local_610 = folderinfo;
                                                    local_614 = SUB42(DAT_00049830,0);
                                                    iVar7 = is_log_enable();
                                                    if ((iVar7 != 0) &&
                                                       (iVar7 = get_log_level(), 1 < iVar7)) {
                                                      __android_log_print(4,"goc-ipc",
                                                                          "wNumberOfItems:%d",
                                                                          local_614);
                                                    }
                                                    if ((DAT_00048fa0 == (code *)0x0) ||
                                                       (DAT_00049830 == (pthread_mutex_t *)0x0)) {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",
                                                                                                                                                        
                                                  "unkown audio_callback or current_folder_idx:%d",
                                                  DAT_00049830);
                                                  }
                                                  }
                                                  else {
                                                    (*DAT_00048fa0)(local_5c4,8,&local_618);
                                                  }
                                                  DAT_00049830 = (pthread_mutex_t *)0x0;
                                                  memset(&local_60c,0,0xc);
                                                  local_608 = (pthread_mutex_t *)
                                                              CONCAT22(local_608._2_2_,
                                                                       (short)DAT_00049834);
                                                  local_604 = (pthread_mutex_t *)mediainfo;
                                                  if ((DAT_00048fa0 == (code *)0x0) ||
                                                     (DAT_00049834 == 0)) {
                                                    iVar7 = is_log_enable();
                                                    if ((iVar7 != 0) &&
                                                       (iVar7 = get_log_level(), 0 < iVar7)) {
                                                      __android_log_print(6,"goc-ipc",
                                                                                                                                                    
                                                  "unkown audio_callback or current_media_idx:%d",
                                                  DAT_00049830);
                                                  }
                                                  }
                                                  else {
                                                    (*DAT_00048fa0)(local_5c4,9,&local_60c);
                                                  }
                                                  DAT_00049834 = 0;
                                                  }
                                                  }
                                                  else {
                                                    ppVar9 = (pthread_mutex_t *)(local_144 + 0x14);
                                                    local_61c = ppVar9;
                                                    memset(ppVar9,0,0xd);
                                                    local_144._20_4_ = *puVar13;
                                                    local_12c[0] = puVar13[1];
                                                    local_12c[1] = puVar13[2];
                                                    str_to_BTAddr_t(ppVar9->__size,
                                                                    (BTAddr_ *)local_5c4);
                                                    if (DAT_00049834 < 0x14) {
                                                      iVar7 = DAT_00049834 * 0x164;
                                                      memset(mediainfo + iVar7,0,0x164);
                                                      local_1b0 = 0;
                                                      local_1b4 = puVar13[3];
                                                      lVar12 = strtol((char *)&local_1b4,
                                                                      (char **)0x0,0x10);
                                                      local_620 = (pthread_mutex_t *)
                                                                  &local_184.__data.__owner;
                                                      *(short *)(mediainfo + iVar7 + 8) =
                                                           (short)lVar12;
                                                      memset(local_620,0,9);
                                                      memset(local_184.__size + 0x14,0,9);
                                                      ppVar9 = local_620;
                                                      uVar22 = puVar13[7];
                                                      *(uint *)&local_620->__data = puVar13[6];
                                                      *(uint *)((int)&local_620->__data + 4) =
                                                           uVar22;
                                                      local_184.__data.field5_0x14 =
                                                           (_union_13)
                                                           ((_union_13 *)(puVar13 + 4))->__spins;
                                                      uStack_16c = puVar13[5];
                                                      local_620 = (pthread_mutex_t *)DAT_00049834;
                                                      lVar43 = strtoq(ppVar9->__size,(char **)0x0,
                                                                      0x10);
                                                      iVar7 = (int)local_620 * 0x164;
                                                      local_620 = (pthread_mutex_t *)DAT_00049834;
                                                      *(int *)(mediainfo + iVar7 + 4) = (int)lVar43;
                                                      lVar43 = strtoq(local_184.__size + 0x14,
                                                                      (char **)0x0,0x10);
                                                      local_1b6 = 0;
                                                      iVar7 = DAT_00049834 * 0x164;
                                                      *(int *)(mediainfo + (int)local_620 * 0x164) =
                                                           (int)lVar43;
                                                      local_1b8 = (undefined2)puVar13[8];
                                                      lVar12 = strtol((char *)&local_1b8,
                                                                      (char **)0x0,0x10);
                                                      *(long *)(mediainfo + iVar7 + 0xc) = lVar12;
                                                      memset(local_164,0,9);
                                                      local_164._0_4_ =
                                                           *(uint *)((int)puVar13 + 0x22);
                                                      local_620 = (pthread_mutex_t *)DAT_00049834;
                                                      local_164._4_4_ =
                                                           *(uint *)((int)puVar13 + 0x26);
                                                      lVar43 = strtoq(local_164,(char **)0x0,0x10);
                                                      *(int *)(mediainfo +
                                                              (int)local_620 * 0x164 + 0x18) =
                                                           (int)lVar43;
                                                      memset(local_164 + 0xc,0,9);
                                                      local_164._12_4_ =
                                                           *(uint *)((int)puVar13 + 0x2a);
                                                      local_620 = (pthread_mutex_t *)DAT_00049834;
                                                      local_164._16_4_ =
                                                           *(uint *)((int)puVar13 + 0x2e);
                                                      lVar43 = strtoq(local_164 + 0xc,(char **)0x0,
                                                                      0x10);
                                                      *(int *)(mediainfo +
                                                              (int)local_620 * 0x164 + 0x1c) =
                                                           (int)lVar43;
                                                      memset(local_144,0,9);
                                                      local_144._0_4_ =
                                                           ((_union_13 *)((int)puVar13 + 0x32))->
                                                           __spins;
                                                      local_620 = (pthread_mutex_t *)DAT_00049834;
                                                      local_144._4_4_ =
                                                           *(uint *)((int)puVar13 + 0x36);
                                                      lVar43 = strtoq(local_144,(char **)0x0,0x10);
                                                      local_1a8 = 0;
                                                      iVar7 = DAT_00049834 * 0x164;
                                                      *(int *)(mediainfo +
                                                              (int)local_620 * 0x164 + 0x14) =
                                                           (int)lVar43;
                                                      local_1ac = *(undefined4 *)
                                                                   ((int)puVar13 + 0x3a);
                                                      lVar12 = strtol((char *)&local_1ac,
                                                                      (char **)0x0,0x10);
                                                      local_1a0 = 0;
                                                      *(short *)(mediainfo + iVar7 + 0x10) =
                                                           (short)lVar12;
                                                      local_1a4 = *(undefined4 *)
                                                                   ((int)puVar13 + 0x3e);
                                                      sVar10 = strtol((char *)&local_1a4,
                                                                      (char **)0x0,0x10);
                                                      if (0 < (int)sVar10) {
                                                        if (0x3e < (int)sVar10) {
                                                          sVar10 = 0x3f;
                                                        }
                                                        memcpy(mediainfo +
                                                               DAT_00049834 * 0x164 + 0x62,
                                                               (void *)((int)puVar13 + 0x42),sVar10)
                                                        ;
                                                      }
                                                      local_198 = 0;
                                                      local_19c = *(undefined4 *)
                                                                   ((int)puVar13 + sVar10 + 0x42);
                                                      sVar30 = strtol((char *)&local_19c,
                                                                      (char **)0x0,0x10);
                                                      iVar7 = DAT_00049834 * 0x164;
                                                      *(short *)(mediainfo + iVar7 + 0x20) =
                                                           (short)sVar30;
                                                      if (0 < (int)sVar30) {
                                                        sVar14 = sVar30;
                                                        if (0x3e < (int)sVar30) {
                                                          sVar14 = 0x3f;
                                                        }
                                                        memcpy(mediainfo + iVar7 + 0x22,
                                                               (void *)((int)puVar13 + sVar10 + 0x46
                                                                       ),sVar14);
                                                      }
                                                      local_190 = 0;
                                                      local_194 = *(undefined4 *)
                                                                   ((int)puVar13 +
                                                                   sVar10 + 0x46 + sVar30);
                                                      sVar14 = strtol((char *)&local_194,
                                                                      (char **)0x0,0x10);
                                                      if (0 < (int)sVar14) {
                                                        sVar17 = sVar14;
                                                        if (0x3e < (int)sVar14) {
                                                          sVar17 = 0x3f;
                                                        }
                                                        memcpy(mediainfo +
                                                               DAT_00049834 * 0x164 + 0x122,
                                                               (void *)(sVar30 + sVar10 + 0x4a +
                                                                       (int)puVar13),sVar17);
                                                      }
                                                      local_188 = 0;
                                                      local_18c = *(undefined4 *)
                                                                   ((int)puVar13 +
                                                                   sVar30 + sVar10 + 0x4a + sVar14);
                                                      local_620 = (pthread_mutex_t *)
                                                                  strtol((char *)&local_18c,
                                                                         (char **)0x0,0x10);
                                                      if (0 < (int)local_620) {
                                                        ppVar9 = local_620;
                                                        if (0x3e < (int)local_620) {
                                                          ppVar9 = (pthread_mutex_t *)0x3f;
                                                        }
                                                        memcpy(mediainfo +
                                                               DAT_00049834 * 0x164 + 0xa2,
                                                               (void *)(sVar30 + sVar10 + 0x4e +
                                                                        sVar14 + (int)puVar13),
                                                               (size_t)ppVar9);
                                                      }
                                                      local_184.__size[4] = '\0';
                                                      local_184.__data.__lock =
                                                           *(uint *)((int)puVar13 +
                                                                    (int)(local_620->__size +
                                                                         sVar30 + sVar10 + 0x4e +
                                                                         sVar14));
                                                      sVar17 = strtol(local_184.__size,(char **)0x0,
                                                                      0x10);
                                                      if (0 < (int)sVar17) {
                                                        if (0x3e < (int)sVar17) {
                                                          sVar17 = 0x3f;
                                                        }
                                                        memcpy(mediainfo +
                                                               DAT_00049834 * 0x164 + 0xe2,
                                                               local_620->__size +
                                                               sVar10 + 0x52 + sVar30 + sVar14 +
                                                               (int)puVar13,sVar17);
                                                      }
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 1 < iVar7)) {
                                                        iVar7 = DAT_00049834 * 0x164;
                                                        local_784 = *(pthread_mutex_t **)
                                                                     (mediainfo + iVar7);
                                                        local_780 = (pthread_mutex_t *)
                                                                    (mediainfo + iVar7 + 0x22);
                                                        local_77c = mediainfo + iVar7 + 0x62;
                                                        local_788 = *(pthread_mutex_t **)
                                                                     (mediainfo + iVar7 + 4);
                                                        __android_log_print(4,"goc-ipc",
                                                                                                                                                        
                                                  "addr:\t%s \nuidLow:\t%08X\tuidHigh:\t\t%08X \nname:\t\t%s\ntitle:\t\t%s"
                                                  ,local_61c);
                                                  }
                                                  DAT_00049834 = DAT_00049834 + 1;
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    pcVar8 = local_144 + 0x14;
                                                    memset(pcVar8,0,0xd);
                                                    local_144._20_4_ = *puVar13;
                                                    local_12c[0] = puVar13[1];
                                                    local_12c[1] = puVar13[2];
                                                    str_to_BTAddr_t(pcVar8,(BTAddr_ *)local_5c4);
                                                    if ((int)DAT_00049830 < 0x14) {
                                                      local_620 = (pthread_mutex_t *)
                                                                  ((int)DAT_00049830 * 0x58);
                                                      local_61c = (pthread_mutex_t *)
                                                                  (folderinfo + (int)local_620);
                                                      memset(local_61c,0,0x58);
                                                      sVar10 = strlen((char *)puVar13);
                                                      memcpy(folderinfo +
                                                             (int)&local_620->__data + 0x16,
                                                             (char *)((int)puVar13 + 0x2d),
                                                             sVar10 - 0x2d);
                                                      *(char *)((int)puVar13 + 0x2d) = '\0';
                                                      lVar12 = strtol((char *)((int)puVar13 + 0x29),
                                                                      (char **)0x0,0x10);
                                                      iVar7 = (int)DAT_00049830 * 0x58;
                                                      *(short *)((int)&local_61c->__data + 0x14) =
                                                           (short)lVar12;
                                                      local_620 = (pthread_mutex_t *)
                                                                  (folderinfo + iVar7 + 0x10);
                                                      folderinfo
                                                      [(uint)*(ushort *)(folderinfo + iVar7 + 0x14)
                                                       + iVar7 + 0x16] = 0;
                                                      *(char *)((int)puVar13 + 0x29) = '\0';
                                                      lVar12 = strtol((char *)((int)puVar13 + 0x25),
                                                                      (char **)0x0,0x10);
                                                      local_61c = DAT_00049830;
                                                      *(short *)((int)&(local_620->__data).__lock +
                                                                2) = (short)lVar12;
                                                      *(char *)((int)puVar13 + 0x25) = '\0';
                                                      lVar12 = strtol((char *)((int)puVar13 + 0x23),
                                                                      (char **)0x0,0x10);
                                                      iVar7 = (int)local_61c * 0x58;
                                                      local_61c = DAT_00049830;
                                                      folderinfo[iVar7 + 0x10] = (char)lVar12;
                                                      *(char *)((int)puVar13 + 0x23) = '\0';
                                                      lVar12 = strtol((char *)((int)puVar13 + 0x21),
                                                                      (char **)0x0,0x10);
                                                      iVar7 = (int)local_61c * 0x58;
                                                      local_61c = DAT_00049830;
                                                      *(long *)(folderinfo + iVar7 + 0xc) = lVar12;
                                                      *(char *)((int)puVar13 + 0x21) = '\0';
                                                      lVar43 = strtoq((char *)((int)puVar13 + 0x19),
                                                                      (char **)0x0,0x10);
                                                      iVar7 = (int)local_61c * 0x58;
                                                      local_61c = DAT_00049830;
                                                      *(int *)(folderinfo + iVar7 + 4) = (int)lVar43
                                                      ;
                                                      *(char *)((int)puVar13 + 0x19) = '\0';
                                                      lVar43 = strtoq((char *)((int)puVar13 + 0x11),
                                                                      (char **)0x0,0x10);
                                                      iVar7 = (int)local_61c * 0x58;
                                                      local_61c = DAT_00049830;
                                                      *(int *)(folderinfo + iVar7) = (int)lVar43;
                                                      *(char *)((int)puVar13 + 0x11) = '\0';
                                                      lVar12 = strtol((char *)((int)puVar13 + 0xd),
                                                                      (char **)0x0,0x10);
                                                      *(short *)(folderinfo +
                                                                (int)local_61c * 0x58 + 8) =
                                                           (short)lVar12;
                                                      *(char *)((int)puVar13 + 0xd) = '\0';
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 1 < iVar7)) {
                                                        iVar7 = (int)DAT_00049830 * 0x58;
                                                        local_778 = *(uint *)(folderinfo + iVar7);
                                                        local_76c = iVar7 + 0x52afa;
                                                        local_770 = (uint)*(ushort *)
                                                                           (folderinfo + iVar7 + 8);
                                                        local_774 = *(uint *)(folderinfo + iVar7 + 4
                                                                             );
                                                        local_77c = *(char **)(folderinfo +
                                                                              iVar7 + 0xc);
                                                        local_780 = (pthread_mutex_t *)
                                                                    (uint)(byte)folderinfo
                                                                                [iVar7 + 0x10];
                                                        local_784 = (pthread_mutex_t *)
                                                                    (uint)*(ushort *)
                                                                           (folderinfo +
                                                                           iVar7 + 0x12);
                                                        local_788 = (pthread_mutex_t *)
                                                                    (uint)*(ushort *)
                                                                           (folderinfo +
                                                                           iVar7 + 0x14);
                                                        __android_log_print(4,"goc-ipc",
                                                                                                                                                        
                                                  "addr:\t\t%s\nwNameLength:\t\t%04X\nwCharacterSetId:\t%04X\nbIsPlayable:\t\t%02X\neFolderType:\t\t%02X\ndUidHigh:\t\t%08X\ndUidLow:\t\t%08X\nwUidCounter:\t\t%04X\nabName:\t\t%s\n"
                                                  ,pcVar8);
                                                  }
                                                  DAT_00049830 = (pthread_mutex_t *)
                                                                 (DAT_00049830->__size + 1);
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    local_60c = (uint *)((uint)local_60c &
                                                                        0xffffff00);
                                                    if (DAT_00048fa0 == (code *)0x0) {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",
                                                                            "unkown audio_callback")
                                                        ;
                                                      }
                                                    }
                                                    else {
                                                      (*DAT_00048fa0)(&current_remote_addr,0xb);
                                                    }
                                                  }
                                                  }
                                                  else {
                                                    local_60c = (uint *)CONCAT31(local_60c._1_3_,1);
                                                    if (DAT_00048fa0 == (code *)0x0) {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",
                                                                            "unkown audio_callback")
                                                        ;
                                                      }
                                                    }
                                                    else {
                                                      (*DAT_00048fa0)(&current_remote_addr,0xb,
                                                                      &local_60c);
                                                    }
                                                  }
                                                  }
                                                  else {
                                                    memset(local_144 + 0x14,0,0xd);
                                                    local_144._20_4_ = *puVar13;
                                                    local_12c[0] = puVar13[1];
                                                    local_12c[1] = puVar13[2];
                                                    lVar12 = strtol((char *)(puVar13 + 4),
                                                                    (char **)0x0,10);
                                                    local_60c = (uint *)CONCAT31(local_60c._1_3_,
                                                                                 lVar12 == 0);
                                                    *(undefined1 *)(puVar13 + 4) = 0;
                                                    strtol((char *)(puVar13 + 3),(char **)0x0,0x10);
                                                    if (DAT_00048fa0 == (code *)0x0) {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",
                                                                            "unkown audio_callback")
                                                        ;
                                                      }
                                                    }
                                                    else {
                                                      (*DAT_00048fa0)(local_5c4,0xd,&local_60c);
                                                    }
                                                  }
                                                  }
                                                  else {
                                                    memset(&local_60c,0,0xc);
                                                    sVar10 = strlen((char *)puVar13);
                                                    if (sVar10 < 0xc) {
                                                      local_5c4._0_4_ = (char *)current_remote_addr;
                                                      local_5c4._4_2_ = current_remote_addr._4_2_;
                                                    }
                                                    else {
                                                      memset(local_144 + 0x14,0,0xd);
                                                      local_144._20_4_ = *puVar13;
                                                      local_12c[0] = puVar13[1];
                                                      local_12c[1] = puVar13[2];
                                                      str_to_BTAddr_t(local_144 + 0x14,
                                                                      (BTAddr_ *)local_5c4);
                                                    }
                                                    local_60c = (uint *)0x0;
                                                    local_604 = (pthread_mutex_t *)playinfo;
                                                    local_608 = (pthread_mutex_t *)
                                                                CONCAT22(local_608._2_2_,
                                                                         (short)DAT_0004982c);
                                                    iVar7 = is_log_enable();
                                                    if ((iVar7 != 0) &&
                                                       (iVar7 = get_log_level(), 1 < iVar7)) {
                                                      __android_log_print(4,"goc-ipc",
                                                                          "wNumberOfItems:%d",
                                                                          (uint)local_608 & 0xffff);
                                                    }
                                                    if (DAT_00048fa0 == (code *)0x0) {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",
                                                                            "unkown audio_callback")
                                                        ;
                                                      }
                                                    }
                                                    else {
                                                      (*DAT_00048fa0)(local_5c4,7,&local_60c);
                                                    }
                                                    DAT_0004982c = 0;
                                                  }
                                                  }
                                                  else if (DAT_0004982c < 4) {
                                                    local_61c = (pthread_mutex_t *)
                                                                (local_144 + 0x14);
                                                    local_620 = (pthread_mutex_t *)&DAT_00048fa0;
                                                    local_624 = (pthread_mutex_t *)
                                                                ((int)piVar24 + 0x3b);
                                                    memset(playinfo + DAT_0004982c * 0x60,0,0x60);
                                                    ppVar9 = local_61c;
                                                    memset(local_61c,0,0xd);
                                                    iVar7 = piVar24[2];
                                                    uVar22 = piVar24[1];
                                                    (ppVar9->__data).__lock = *piVar24;
                                                    (ppVar9->__data).__count = uVar22;
                                                    (ppVar9->__data).__owner = iVar7;
                                                    str_to_BTAddr_t(ppVar9->__size,
                                                                    (BTAddr_ *)local_5c4);
                                                    iVar7 = DAT_0004982c;
                                                    sVar10 = strlen((char *)piVar24);
                                                    local_628 = (int *)(iVar7 * 0x60);
                                                    iVar26 = 0xf;
                                                    memcpy(local_628 + 0x14c79,
                                                           (char *)((int)piVar24 + 0x45),
                                                           sVar10 - 0x45);
                                                    *(char *)((int)piVar24 + 0x45) = '\0';
                                                    lVar12 = strtol((char *)((int)piVar24 + 0x41),
                                                                    (char **)0x0,0x10);
                                                    iVar7 = DAT_0004982c * 0x60;
                                                    *(short *)((int)local_628 + 0x531e2) =
                                                         (short)lVar12;
                                                    playinfo[iVar7 + (uint)*(ushort *)
                                                                            (playinfo + iVar7 + 0x1e
                                                                            ) + 0x20] = 0;
                                                    *(char *)((int)piVar24 + 0x41) = '\0';
                                                    lVar12 = strtol((char *)((int)piVar24 + 0x3d),
                                                                    (char **)0x0,0x10);
                                                    *(short *)(playinfo + iVar7 + 0x1c) =
                                                         (short)lVar12;
                                                    *(char *)((int)piVar24 + 0x3d) = '\0';
                                                    ppVar9 = local_624;
                                                    do {
                                                      iVar7 = *(int *)((int)local_620 + 0x88c);
                                                      lVar12 = strtol(ppVar9->__size,(char **)0x0,
                                                                      0x10);
                                                      iVar7 = iVar7 * 0x60 + iVar26;
                                                      iVar26 = iVar26 + -1;
                                                      playinfo[iVar7 + 0xc] = (char)lVar12;
                                                      ppVar9->__size[0] = '\0';
                                                      ppVar9 = (pthread_mutex_t *)((int)ppVar9 + -2)
                                                      ;
                                                    } while (iVar26 != -1);
                                                    iVar26 = *(int *)((int)local_620 + 0x88c);
                                                    lVar12 = strtol((char *)((int)piVar24 + 0x1b),
                                                                    (char **)0x0,0x10);
                                                    iVar7 = *(int *)((int)local_620 + 0x88c);
                                                    *(long *)(playinfo + iVar26 * 0x60 + 8) = lVar12
                                                    ;
                                                    *(char *)((int)piVar24 + 0x1b) = '\0';
                                                    lVar12 = strtol((char *)((int)piVar24 + 0x13),
                                                                    (char **)0x0,0x10);
                                                    *(long *)(playinfo + iVar7 * 0x60 + 4) = lVar12;
                                                    *(char *)((int)piVar24 + 0x13) = '\0';
                                                    iVar26 = *(int *)((int)local_620 + 0x88c);
                                                    lVar12 = strtol((char *)((int)piVar24 + 0x11),
                                                                    (char **)0x0,0x10);
                                                    iVar7 = *(int *)((int)local_620 + 0x88c);
                                                    playinfo[iVar26 * 0x60 + 2] = (char)lVar12;
                                                    *(char *)((int)piVar24 + 0x11) = '\0';
                                                    lVar12 = strtol((char *)((int)piVar24 + 0xd),
                                                                    (char **)0x0,0x10);
                                                    *(short *)(playinfo + iVar7 * 0x60) =
                                                         (short)lVar12;
                                                    *(char *)((int)piVar24 + 0xd) = '\0';
                                                    iVar7 = is_log_enable();
                                                    if ((iVar7 != 0) &&
                                                       (iVar7 = get_log_level(), 1 < iVar7)) {
                                                      iVar7 = *(int *)((int)local_620 + 0x88c) *
                                                              0x60;
                                                      local_774 = (uint)*(ushort *)
                                                                         (playinfo + iVar7);
                                                      local_770 = iVar7 + 0x531e4;
                                                      local_778 = (uint)(byte)playinfo[iVar7 + 2];
                                                      local_77c = *(char **)(playinfo + iVar7 + 4);
                                                      local_780 = *(pthread_mutex_t **)
                                                                   (playinfo + iVar7 + 8);
                                                      local_784 = (pthread_mutex_t *)
                                                                  (uint)*(ushort *)
                                                                         (playinfo + iVar7 + 0x1c);
                                                      local_788 = (pthread_mutex_t *)
                                                                  (uint)*(ushort *)
                                                                         (playinfo + iVar7 + 0x1e);
                                                      __android_log_print(4,"goc-ipc",
                                                                                                                                                    
                                                  "addr:%s\twNameLength:%04X\twCharacterSetId:%04X\tePlayStatus:%02X\tdPlayerSubType:\t%08X\tbMajorPlayerType:%02X\twPlayerId:%04X\nabName:%s\t"
                                                  ,local_61c);
                                                  }
                                                  DAT_0004982c = DAT_0004982c + 1;
                                                  }
                                                  else {
                                                    iVar7 = is_log_enable();
                                                    if ((iVar7 != 0) &&
                                                       (iVar7 = get_log_level(), 0 < iVar7)) {
                                                      __android_log_print(6,"goc-ipc",
                                                                                                                                                    
                                                  "current_player_idx too big :%d",DAT_0004982c);
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    local_60c = (uint *)0x1;
                                                    DAT_00048fa4 = (uint *)0x1;
                                                    if (DAT_00048fa0 == (code *)0x0) {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",
                                                                            "unkown audio_callback")
                                                        ;
                                                      }
                                                    }
                                                    else {
                                                      (*DAT_00048fa0)(&current_remote_addr);
                                                    }
                                                  }
                                                  }
                                                  else {
                                                    local_5c4._4_2_ = 0;
                                                    local_5c4._0_4_ = uVar23;
                                                    sVar10 = strlen(pcVar8);
                                                    if (sVar10 == 0xc) {
                                                      str_to_BTAddr_t(pcVar8,(BTAddr_ *)local_5c4);
                                                    }
                                                    DAT_00049828 = 0;
                                                    if (DAT_00048fe8 == (code *)0x0) {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",
                                                                                                                                                        
                                                  "unkown connection_callback");
                                                  }
                                                  }
                                                  else {
                                                    (*DAT_00048fe8)((BTAddr_ *)local_5c4,2);
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    local_5c4._4_2_ = 0;
                                                    local_5c4._0_4_ = uVar21;
                                                    sVar10 = strlen((char *)uVar23);
                                                    if (0xb < sVar10) {
                                                      str_to_BTAddr_t((char *)uVar23,
                                                                      (BTAddr_ *)local_5c4);
                                                      iVar7 = is_disconnected_by_addr_and_profile
                                                                        ((BTAddr_ *)local_5c4,2);
                                                      if (iVar7 == 1) {
                                                        cmd_write((BTAddr_ *)0x0,"DA",(char *)uVar23
                                                                 );
                                                        goto LAB_00021224;
                                                      }
                                                    }
                                                    DAT_00049828 = 2;
                                                    if (DAT_00048fe8 == (code *)0x0) {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",
                                                                                                                                                        
                                                  "unkown connection_callback");
                                                  }
                                                  }
                                                  else {
                                                    (*DAT_00048fe8)((BTAddr_ *)local_5c4,2);
                                                  }
                                                  }
                                                  }
                                                  else if (DAT_00048fe8 == (code *)0x0) {
                                                    iVar7 = is_log_enable();
                                                    if ((iVar7 != 0) &&
                                                       (iVar7 = get_log_level(), 0 < iVar7)) {
                                                      __android_log_print(6,"goc-ipc",
                                                                                                                                                    
                                                  "unkown connection_callback");
                                                  }
                                                  }
                                                  else {
                                                    if (*(char *)uVar21 == '0') {
                                                      uVar21 = 0;
                                                    }
                                                    else {
                                                      uVar21 = 2;
                                                    }
                                                    (*DAT_00048fe8)(&current_remote_addr,1,uVar21);
                                                  }
                                                  }
                                                  else {
                                                    lVar12 = 0;
                                                    local_5c4._0_4_ = (char *)0x0;
                                                    local_5c4._4_2_ = 0;
                                                    sVar10 = strlen(pcVar8);
                                                    if (sVar10 == 0xe) {
                                                      str_to_BTAddr_t(pcVar8 + 2,
                                                                      (BTAddr_ *)local_5c4);
                                                    }
                                                    else {
                                                      local_5c4._0_4_ = (char *)current_remote_addr;
                                                      local_5c4._4_2_ = current_remote_addr._4_2_;
                                                      lVar12 = strtol(pcVar8,(char **)0x0,10);
                                                      if (lVar12 == 8) {
                                                        if (DAT_00048fe4 == (code *)0x0) {
                                                          iVar7 = is_log_enable();
                                                          if ((iVar7 != 0) &&
                                                             (iVar7 = get_log_level(), 0 < iVar7)) {
                                                            __android_log_print(6,"goc-ipc",
                                                                                                                                                                
                                                  "unkown server_callback");
                                                  }
                                                  }
                                                  else {
                                                    iVar7 = is_log_enable();
                                                    if ((iVar7 != 0) &&
                                                       (iVar7 = get_log_level(), 1 < iVar7)) {
                                                      __android_log_print(4,"goc-ipc",
                                                                          "snd link lost disconnect"
                                                                         );
                                                    }
                                                    (*DAT_00048fe4)((BTAddr_ *)local_5c4,0x111,0);
                                                  }
                                                  goto LAB_00021224;
                                                  }
                                                  }
                                                  iVar7 = is_log_enable();
                                                  if ((iVar7 != 0) &&
                                                     (iVar7 = get_log_level(), 1 < iVar7)) {
                                                    __android_log_print(4,"goc-ipc",
                                                                                                                                                
                                                  "this is normal disconnect reason:%d",lVar12);
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    local_61c = (pthread_mutex_t *)
                                                                (local_144 + 0x14);
                                                    memset(local_61c,0,0xd);
                                                    local_5c4._0_4_ = (char *)0x0;
                                                    local_5c4._4_2_ = 0;
                                                    sVar10 = strlen((char *)piVar24);
                                                    ppVar9 = local_61c;
                                                    if (0xb < sVar10) {
                                                      uVar22 = piVar24[1];
                                                      iVar7 = piVar24[2];
                                                      (local_61c->__data).__lock = *piVar24;
                                                      (ppVar9->__data).__count = uVar22;
                                                      (ppVar9->__data).__owner = iVar7;
                                                    }
                                                    sVar10 = strlen(local_61c->__size);
                                                    if (sVar10 == 0xc) {
                                                      str_to_BTAddr_t(local_61c->__size,
                                                                      (BTAddr_ *)local_5c4);
                                                    }
                                                    else {
                                                      local_5c4._0_4_ = (char *)current_remote_addr;
                                                      local_5c4._4_2_ = current_remote_addr._4_2_;
                                                    }
                                                    DAT_00048fc0 = 1;
                                                    DAT_00049824 = 0;
                                                    set_Sco_status((BTAddr_ *)local_5c4,'\0');
                                                    DAT_00048fac = 0;
                                                    if (DAT_00048fe8 == (code *)0x0) {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",
                                                                                                                                                        
                                                  "unkown connection_callback");
                                                  }
                                                  }
                                                  else {
                                                    (*DAT_00048fe8)((BTAddr_ *)local_5c4,0,0);
                                                  }
                                                  if (number_result._4_4_ != (void *)0x0) {
                                                    free(number_result._4_4_);
                                                    number_result._4_4_ = (void *)0x0;
                                                  }
                                                  iVar7 = is_device_connected_by_addr
                                                                    ((BTAddr_ *)local_5c4);
                                                  if (iVar7 == 0) {
                                                    pthread_mutex_lock((pthread_mutex_t *)
                                                                       &DAT_00048fc4);
                                                    iVar7 = is_snd_acl_disconnect_by_addr
                                                                      ((BTAddr_ *)local_5c4);
                                                    if (iVar7 == 0) {
                                                      set_snd_acl_disconnect_by_addr
                                                                ((BTAddr_ *)local_5c4,true);
                                                      pthread_mutex_unlock
                                                                ((pthread_mutex_t *)&DAT_00048fc4);
                                                      if (DAT_00048fe4 == (code *)0x0) {
                                                        iVar7 = is_log_enable();
                                                        if ((iVar7 != 0) &&
                                                           (iVar7 = get_log_level(), 0 < iVar7)) {
                                                          __android_log_print(6,"goc-ipc",
                                                                                                                                                            
                                                  "unkown server_callback");
                                                  }
                                                  }
                                                  else {
                                                    (*DAT_00048fe4)((BTAddr_ *)local_5c4,0x115,0);
                                                  }
                                                  }
                                                  else {
                                                    pthread_mutex_unlock
                                                              ((pthread_mutex_t *)&DAT_00048fc4);
                                                    iVar7 = is_log_enable();
                                                    if ((iVar7 != 0) &&
                                                       (iVar7 = get_log_level(), 0 < iVar7)) {
                                                      __android_log_print(6,"goc-ipc",
                                                                                                                                                    
                                                  "already snd acl disconnect");
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    iVar7 = is_log_enable();
                                                    if ((iVar7 != 0) &&
                                                       (iVar7 = get_log_level(), 0 < iVar7)) {
                                                      __android_log_print(6,"goc-ipc",
                                                                          "all profile disconnect");
                                                    }
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    sVar10 = strlen(pcVar8);
                                                    if (sVar10 == 0xc) {
                                                      str_to_BTAddr_t(pcVar8,(BTAddr_ *)
                                                                             &current_remote_addr);
                                                    }
                                                    iVar7 = is_disconnected_by_addr_and_profile
                                                                      ((BTAddr_ *)
                                                                       &current_remote_addr,1);
                                                    if (iVar7 == 1) {
                                                      local_61c = (pthread_mutex_t *)
                                                                  (local_144 + 0x14);
                                                      memset(local_61c,0,0xe);
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 1 < iVar7)) {
                                                        __android_log_print(4,"goc-ipc",
                                                                                                                                                        
                                                  "disconnect by black list");
                                                  }
                                                  ppVar9 = local_61c;
                                                  BTAddr_t_to_str((BTAddr_ *)&current_remote_addr,
                                                                  local_61c->__size);
                                                  cmd_write((BTAddr_ *)0x0,"SE",ppVar9->__size);
                                                  }
                                                  else {
                                                    DAT_00048fc0 = 3;
                                                    DAT_00049824 = 2;
                                                    if ((DAT_00048fe8 == (code *)0x0) ||
                                                       ((*DAT_00048fe8)(&current_remote_addr,0),
                                                       DAT_00048fe8 == (code *)0x0)) {
                                                      iVar7 = is_log_enable();
                                                      if ((iVar7 != 0) &&
                                                         (iVar7 = get_log_level(), 0 < iVar7)) {
                                                        __android_log_print(6,"goc-ipc",
                                                                                                                                                        
                                                  "unkown connection_callback");
                                                  }
                                                  }
                                                  else {
                                                    (*DAT_00048fe8)(&current_remote_addr,1,0);
                                                  }
                                                  iVar7 = is_log_enable();
                                                  if ((iVar7 != 0) &&
                                                     (iVar7 = get_log_level(), 1 < iVar7)) {
                                                    __android_log_print(4,"goc-ipc",
                                                                        "send HF connected");
                                                  }
                                                  BTSrv_getDeviceUuid(&current_remote_addr,local_5c4
                                                                     );
                                                  iVar7 = is_log_enable();
                                                  if ((iVar7 != 0) &&
                                                     (iVar7 = get_log_level(), 1 < iVar7)) {
                                                    __android_log_print(4,"goc-ipc","pstUuid len:%d"
                                                                        ,(uint)(byte)local_5c4[0]);
                                                  }
                                                  pthread_mutex_lock((pthread_mutex_t *)
                                                                     &DAT_00048fc4);
                                                  set_snd_acl_disconnect_by_addr
                                                            ((BTAddr_ *)&current_remote_addr,false);
                                                  pthread_mutex_unlock
                                                            ((pthread_mutex_t *)&DAT_00048fc4);
                                                  }
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    if (DAT_00048fb0 == (code *)0x0)
                                                    goto LAB_00022c12;
                                                    (*DAT_00048fb0)(&current_remote_addr,0x9000,
                                                                    0x9001);
                                                  }
                                                }
                                                else {
                                                  strcpy(local_sim_phone_number,pcVar8);
                                                }
                                              }
                                            }
                                            else {
                                              sVar10 = strlen(pcVar8);
                                              if (0xb < sVar10) {
                                                str_to_BTAddr_t(pcVar8,(BTAddr_ *)local_5c4);
                                              }
                                              ppVar9 = (pthread_mutex_t *)(local_144 + 0x14);
                                              local_61c = ppVar9;
                                              memset(ppVar9,0,0xfa);
                                              strncpy(ppVar9->__size,pcVar8 + 0xc,0xfa);
                                              iVar7 = is_log_enable();
                                              if ((iVar7 != 0) &&
                                                 (iVar7 = get_log_level(), 1 < iVar7)) {
                                                __android_log_print(4,"goc-ipc","remote info:%s",
                                                                    local_61c);
                                              }
                                              if (DAT_00048fe4 == (code *)0x0) {
                                                iVar7 = is_log_enable();
                                                if ((iVar7 != 0) &&
                                                   (iVar7 = get_log_level(), 0 < iVar7)) {
                                                  __android_log_print(6,"goc-ipc",
                                                                      "unkown server_callback");
                                                }
                                              }
                                              else {
                                                (*DAT_00048fe4)(&current_remote_addr,0x117,local_61c
                                                               );
                                              }
                                            }
                                          }
                                        }
                                        else {
                                          iVar7 = is_log_enable();
                                          if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7))
                                          {
                                            __android_log_print(4,"goc-ipc",
                                                                "send pair listcount ind to ap\n");
                                          }
                                          pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
                                          vr_activate_flag = *pbVar16 - 0x30;
                                          pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
                                          if (DAT_00048fb0 != (code *)0x0) {
                                            uVar21 = 0x2001;
                                            if (vr_activate_flag == 0) {
                                              uVar21 = 0x2002;
                                            }
                                            (*DAT_00048fb0)(&current_remote_addr,0x2000,uVar21);
                                          }
                                        }
                                      }
                                      else {
                                        sVar10 = strlen(pcVar8);
                                        if (sVar10 == 0xc) {
                                          str_to_BTAddr_t(pcVar8,(BTAddr_ *)local_5c4);
                                        }
                                        iVar7 = 0;
                                        DAT_00048fc0 = 2;
                                        DAT_00049824 = 1;
                                        pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
                                        local_61c = (pthread_mutex_t *)paired_devices;
                                        do {
                                          pBVar31 = (BTAddr_ *)
                                                    ((int)&(local_61c->__data).__lock + iVar7);
                                          iVar26 = addr_equal((BTAddr_ *)local_5c4,pBVar31);
                                          if (iVar26 != 0) {
                                            *(undefined4 *)(pBVar31 + 0x2c) = 1;
                                          }
                                          iVar7 = iVar7 + 0x2c8;
                                        } while (iVar7 != 0x3a68);
                                        pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
                                        if (DAT_00048fe8 == (code *)0x0) {
                                          iVar7 = is_log_enable();
                                          if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7))
                                          {
                                            __android_log_print(6,"goc-ipc",
                                                                "unkown connection_callback");
                                          }
                                        }
                                        else {
                                          (*DAT_00048fe8)((BTAddr_ *)local_5c4,0,1);
                                        }
                                      }
                                    }
                                    else {
                                      pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
                                      memset(local_name,0,0x1e);
                                      sVar10 = strlen(pcVar8);
                                      if (0x1d < sVar10) {
                                        sVar10 = 0x1e;
                                      }
                                      memcpy(local_name,pcVar8,sVar10);
                                      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
                                    }
                                  }
                                  else {
                                    memset(local_144 + 0x14,(int)local_630,0xe);
                                    local_144._20_4_ = *puVar13;
                                    local_12c[0] = puVar13[1];
                                    local_12c[1] = puVar13[2];
                                    local_164._12_2_ = (short)ppVar9;
                                    local_164[0xc] = (char)puVar13[3];
                                    local_630 = ppVar9;
                                    memset(local_144,(int)ppVar9,7);
                                    local_61c = (pthread_mutex_t *)(local_5c4 + 6);
                                    local_144._0_4_ = ((_union_13 *)((int)puVar13 + 0xd))->__spins;
                                    local_144._4_2_ = *(undefined2 *)((int)puVar13 + 0x11);
                                    str_to_BTAddr_t(local_144 + 0x14,(BTAddr_ *)&local_5f4);
                                    ppVar9 = local_630;
                                    memset(local_5c4,(int)local_630,0x30);
                                    local_5c4._0_4_ = local_5f4;
                                    local_5c4._4_2_ = SUB42(local_5f0,0);
                                    lVar12 = strtol(local_164 + 0xc,(char **)&ppVar9->__align,10);
                                    local_59c = (uint)(lVar12 != 4);
                                    local_5a0 = 0x5a020c;
                                    local_598 = (pthread_mutex_t *)
                                                strtol(local_144,(char **)&ppVar9->__align,10);
                                    strncpy(local_61c->__size,(char *)((int)puVar13 + 0x13),0x1e);
                                    iVar7 = is_log_enable();
                                    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                                      local_784 = local_61c;
                                      local_788 = local_598;
                                      __android_log_print(4,"goc-ipc",
                                                                                                                    
                                                  "callback EVENT_SRV_PAIRING_REQUEST type:%d passkey:%06d name:%s"
                                                  ,local_59c);
                                    }
                                    if (DAT_00048fe4 == (code *)0x0) {
                                      iVar7 = is_log_enable();
                                      if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
                                        __android_log_print(6,"goc-ipc","unkown server_callback");
                                      }
                                    }
                                    else {
                                      (*DAT_00048fe4)((BTAddr_ *)&local_5f4,0x10d,local_5c4);
                                    }
                                  }
                                }
                                else {
                                  local_624 = (pthread_mutex_t *)local_144;
                                  local_628 = &local_184.__data.__owner;
                                  local_61c = (pthread_mutex_t *)(local_144 + 0x14);
                                  local_184.__data.__owner._0_2_ = 0;
                                  local_184.__size[10] = '\0';
                                  local_620 = (pthread_mutex_t *)(local_164 + 0xc);
                                  memset(local_624,0,0xd);
                                  local_62c = local_164;
                                  memset(local_164,0,7);
                                  pcVar8 = local_184.__size + 0x14;
                                  memset(local_61c,0,0x1e);
                                  local_184.__data.field5_0x14 =
                                       (_union_13)((uint)(byte)local_184.__size[0x17] << 0x18);
                                  memset((pthread_mutex_t *)(local_164 + 0xc),0,9);
                                  sVar10 = strlen(ppVar9->__size);
                                  ppVar25 = local_624;
                                  pbVar16 = local_62c;
                                  *(char *)local_628 = ppVar9->__size[0];
                                  uVar21 = *(undefined4 *)(ppVar9->__size + 5);
                                  uVar23 = *(undefined4 *)(ppVar9->__size + 9);
                                  local_630 = ppVar9;
                                  (ppVar25->__data).__lock = *(undefined4 *)(ppVar9->__size + 1);
                                  *(undefined4 *)((int)&ppVar25->__data + 4) = uVar21;
                                  *(undefined4 *)((int)&ppVar25->__data + 8) = uVar23;
                                  *(undefined4 *)pbVar16 = *(undefined4 *)(ppVar9->__size + 0xd);
                                  *(undefined2 *)(pbVar16 + 4) =
                                       *(undefined2 *)(ppVar9->__size + 0x11);
                                  local_184.__size._20_2_ =
                                       *(undefined2 *)((int)&(ppVar9->__data).__nusers + 3);
                                  lVar12 = strtol(pcVar8,(char **)0x0,10);
                                  iVar7 = (sVar10 - 0x15) + lVar12 * -4;
                                  lVar12 = strtol(pcVar8,(char **)0x0,10);
                                  if (lVar12 < 1) {
                                    pcVar33 = (char *)0x0;
                                  }
                                  else {
                                    lVar12 = strtol(pcVar8,(char **)0x0,10);
                                    pcVar33 = malloc(lVar12 * 4 + 1);
                                    lVar12 = strtol(pcVar8,(char **)0x0,10);
                                    memset(pcVar33,0,lVar12 * 4 + 1);
                                    lVar12 = strtol(pcVar8,(char **)0x0,10);
                                    memcpy(pcVar33,local_630->__size + 0x15,lVar12 << 2);
                                  }
                                  sVar30 = iVar7 - 8;
                                  iVar26 = sVar10 - sVar30;
                                  piVar24 = (int *)((sVar10 - iVar7) + (int)&local_630->__data);
                                  if (0x1c < (int)sVar30) {
                                    sVar30 = 0x1d;
                                  }
                                  pcVar35 = local_630->__size + iVar26;
                                  uVar22 = piVar24[1];
                                  (local_620->__data).__lock = *piVar24;
                                  (local_620->__data).__count = uVar22;
                                  if (pcVar35 == (char *)0x0) {
                                    iVar7 = is_log_enable();
                                    if ((iVar7 == 0) || (iVar7 = get_log_level(), iVar7 < 2)) {
                                      sVar10 = 0;
                                    }
                                    else {
                                      __android_log_print(4,"goc-ipc","name is null\n");
                                      sVar10 = 0;
                                    }
                                  }
                                  else {
                                    sVar14 = strlen(pcVar35);
                                    sVar10 = 0;
                                    if ((int)sVar30 <= (int)sVar14) {
                                      sVar14 = sVar30;
                                    }
                                    while ((bVar2 = pcVar35[sVar10], bVar2 != 0 &&
                                           ((int)sVar10 < (int)sVar14))) {
                                      if ((int)((uint)bVar2 << 0x18) < 0) {
                                        if ((bVar2 & 0xf0) == 0xf0) {
                                          if (((((int)sVar14 <= (int)(sVar10 + 3)) ||
                                               (-1 < pcVar35[sVar10 + 1])) ||
                                              (-1 < pcVar35[sVar10 + 2])) ||
                                             (-1 < pcVar35[sVar10 + 3])) break;
                                          sVar10 = sVar10 + 4;
                                        }
                                        else if ((bVar2 & 0xe0) == 0xe0) {
                                          if ((((int)sVar14 <= (int)(sVar10 + 2)) ||
                                              (-1 < pcVar35[sVar10 + 1])) ||
                                             (-1 < pcVar35[sVar10 + 2])) break;
                                          sVar10 = sVar10 + 3;
                                        }
                                        else {
                                          if ((((bVar2 & 0xc0) != 0xc0) ||
                                              ((int)sVar14 <= (int)(sVar10 + 1))) ||
                                             (-1 < pcVar35[sVar10 + 1])) break;
                                          sVar10 = sVar10 + 2;
                                        }
                                      }
                                      else {
                                        sVar10 = sVar10 + 1;
                                      }
                                    }
                                  }
                                  memcpy(local_61c,pcVar35,sVar10);
                                  ppVar9 = (pthread_mutex_t *)
                                           strtol((char *)local_628,(char **)0x0,10);
                                  if ((int)ppVar9 < (int)bt_paired_devices_num) {
                                    iVar7 = is_log_enable();
                                    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                                      local_788 = bt_paired_devices_num;
                                      __android_log_print(4,"goc-ipc",
                                                          "idx:%d,bt_paired_devices_num:%d",ppVar9);
                                    }
                                  }
                                  else {
                                    bt_paired_devices_num = ppVar9;
                                  }
                                  iVar7 = is_log_enable();
                                  if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                                    __android_log_print(4,"goc-ipc",
                                                        "++++++++++++++new dev+++++++++++++++++++++"
                                                       );
                                  }
                                  iVar7 = is_log_enable();
                                  if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                                    __android_log_print(4,"goc-ipc","idx :%s",local_628);
                                  }
                                  iVar7 = is_log_enable();
                                  if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                                    __android_log_print(4,"goc-ipc","name:%s",local_61c);
                                  }
                                  iVar7 = is_log_enable();
                                  if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                                    __android_log_print(4,"goc-ipc","addr:%s",local_624);
                                  }
                                  iVar7 = is_log_enable();
                                  if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                                    local_788 = local_620;
                                    __android_log_print(4,"goc-ipc","svccnt:%s,uid_connected:%s",
                                                        pcVar8);
                                  }
                                  local_5f4 = (char *)0x0;
                                  local_5f0 = (uint)local_5f0._2_2_ << 0x10;
                                  str_to_BTAddr_t(local_624->__size,(BTAddr_ *)&local_5f4);
                                  lVar12 = strtol((char *)local_62c,(char **)0x0,0x10);
                                  iVar7 = is_log_enable();
                                  if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                                    __android_log_print(4,"goc-ipc","cod:0x%06x",lVar12);
                                  }
                                  if ((lVar12 == 0x54c) &&
                                     (lVar15 = strtol(pcVar8,(char **)0x0,10), lVar15 == 1)) {
                                    local_624 = (pthread_mutex_t *)str_to_int(pcVar33,4);
                                    local_60c = (uint *)CONCAT22(local_60c._2_2_,(short)local_624);
                                    iVar7 = is_log_enable();
                                    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                                      __android_log_print(4,"goc-ipc","keyboard :%04x",
                                                          (uint)local_624 & 0xffff);
                                    }
                                    memset(local_5c4 + 6,0,0xf1);
                                    local_5c4[6] = '\x02';
                                    local_5c4._0_4_ = local_5f4;
                                    local_5c4._4_2_ = SUB42(local_5f0,0);
                                    auStack_5bd[0] = SUB41(local_60c,0);
                                    auStack_5bd[1] = (undefined1)((uint)local_60c >> 8);
                                    memcpy(&local_788,auStack_5b5 + 1,0xe7);
                                    update_uuid_into_uuidlist
                                              (local_5c4._0_4_,
                                               CONCAT13(auStack_5bd[0],
                                                        CONCAT12(local_5c4[6],local_5c4._4_2_)),
                                               stack0xfffffa44,stack0xfffffa48);
                                  }
                                  if (pcVar33 != (char *)0x0) {
                                    free(pcVar33);
                                  }
                                  iVar7 = (int)ppVar9 * 0x2c8;
                                  local_624 = (pthread_mutex_t *)(_paired_devices + iVar7);
                                  pcVar8 = _paired_devices + iVar7 + 6;
                                  memset(local_624,0,0x2c8);
                                  ppVar25 = local_61c;
                                  *(char **)(_paired_devices + iVar7) = local_5f4;
                                  *(long *)((int)local_624 + 0x24) = lVar12;
                                  *(short *)&(local_624->__data).__count = (short)local_5f0;
                                  sVar10 = strlen(local_61c->__size);
                                  if (0x1c < sVar10) {
                                    sVar10 = 0x1d;
                                  }
                                  memcpy(pcVar8,ppVar25,sVar10);
                                  sVar10 = strlen(pcVar8);
                                  iVar26 = getsubstringlen(pcVar8,sVar10);
                                  _paired_devices[iVar26 + iVar7 + 6] = 0;
                                  iVar7 = is_log_enable();
                                  if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                                    __android_log_print(4,"goc-ipc","paisr list name: %s",pcVar8);
                                  }
                                  iVar7 = (int)ppVar9 * 0x2c8;
                                  *(undefined4 *)(_paired_devices + iVar7 + 0x28) = 2;
                                  lVar12 = strtol(local_620->__size,(char **)0x0,0x10);
                                  *(long *)(_paired_devices + iVar7 + 0x30) = lVar12;
                                  uVar21 = 0;
                                  if (lVar12 != 0) {
                                    uVar21 = 2;
                                  }
                                  *(undefined4 *)(_paired_devices + iVar7 + 0x2c) = uVar21;
                                  iVar26 = is_log_enable();
                                  if ((iVar26 != 0) && (iVar26 = get_log_level(), 1 < iVar26)) {
                                    local_788 = *(pthread_mutex_t **)
                                                 (_paired_devices + iVar7 + 0x2c);
                                    __android_log_print(4,"goc-ipc","profile_list:%x,state=%d",
                                                        *(undefined4 *)
                                                         (_paired_devices + iVar7 + 0x30));
                                  }
                                  iVar7 = is_log_enable();
                                  if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                                    __android_log_print(4,"goc-ipc",
                                                        "------------------------------------------"
                                                       );
                                  }
                                }
                              }
                              else {
                                pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
                                local_61c = (pthread_mutex_t *)paired_devices;
                                printf_call_list("paired_devices",(Goc_Device_Info *)paired_devices)
                                ;
                                sync_call_list_to_device_info
                                          ((Goc_Device_Info *)_paired_devices,
                                           (Goc_Device_Info *)paired_devices);
                                printf_call_list("_paired_devices",
                                                 (Goc_Device_Info *)_paired_devices);
                                clear_pairlist();
                                bt_paired_devices_num =
                                     (pthread_mutex_t *)strtol(pcVar8,(char **)0x0,10);
                                iVar7 = is_log_enable();
                                if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                                  __android_log_print(4,"goc-ipc","list count=%d",
                                                      bt_paired_devices_num);
                                }
                                ppVar9 = local_61c;
                                memcpy(local_61c,_paired_devices,0x3a68);
                                printf_call_list("paired_devices",(Goc_Device_Info *)&ppVar9->__data
                                                );
                                memset(_paired_devices,0,0x3a68);
                                pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
                              }
                            }
                            else {
                              sVar10 = strlen(pcVar8);
                              if (0xc < sVar10) {
                                local_61c = (pthread_mutex_t *)local_164;
                                cVar3 = *pcVar8;
                                memset(local_164 + 0xc,0,0xd);
                                ppVar9 = local_61c;
                                (local_61c->__data).__lock = 0;
                                ppVar9->__size[4] = '\0';
                                ppVar9->__size[5] = '\0';
                                local_164._12_4_ = *(undefined4 *)(pcVar8 + 1);
                                local_164._16_4_ = *(undefined4 *)(pcVar8 + 5);
                                local_164._20_4_ = *(undefined4 *)(pcVar8 + 9);
                                str_to_BTAddr_t(local_164 + 0xc,(BTAddr_ *)&local_5f4);
                                if (cVar3 == '1') {
                                  BTSrv_getDeviceUuid((BTAddr_ *)&local_5f4,local_5c4);
                                  if ((byte)local_5c4[0] != 0) {
                                    local_144._0_4_ = -0x5415d6e6;
                                    local_144._4_4_ = 0x88bc7301;
                                    local_144._8_4_ = -0x1eb2bae4;
                                    local_144._12_4_ = 0x2d8d2466;
                                    iVar7 = memcmp(auStack_5d3 + (byte)local_5c4[0],local_144,0x10);
                                    if (iVar7 == 0) {
                                      pcVar8 = local_144 + 0x14;
                                      memset(pcVar8,0,0x14);
                                      BTAddr_t_to_str((BTAddr_ *)&local_5f4,pcVar8);
                                      sVar10 = strlen(pcVar8);
                                      builtin_strncpy(local_144 + sVar10 + 0x14,"IAP2",4);
                                      *(undefined1 *)((int)local_12c + sVar10) = 0;
                                      cmd_write((BTAddr_ *)&local_5f4,"RI",pcVar8);
                                    }
                                  }
                                  if (DAT_00048fe4 == (code *)0x0) {
                                    iVar7 = is_log_enable();
                                    if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
                                      __android_log_print(6,"goc-ipc","unkown server_callback");
                                    }
                                  }
                                  else {
                                    (*DAT_00048fe4)((BTAddr_ *)&local_5f4,0x108,0);
                                  }
                                }
                                else if (cVar3 == '3') {
                                  strtol(local_61c->__size,(char **)0x0,10);
                                }
                                else if (cVar3 == '0') {
                                  pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
                                  puVar37 = paired_devices;
                                  do {
                                    iVar7 = addr_equal((BTAddr_ *)&local_5f4,(BTAddr_ *)puVar37);
                                    if (iVar7 != 0) {
                                      *(undefined4 *)(puVar37 + 0x28) = 0;
                                      *(undefined4 *)(puVar37 + 0x2c) = 0;
                                    }
                                    puVar37 = puVar37 + 0x2c8;
                                  } while ((BTAddr_ *)puVar37 != (BTAddr_ *)&bt_paired_devices_num);
                                  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
                                  if (DAT_00048fe4 == (code *)0x0) {
LAB_000224fa:
                                    iVar7 = is_log_enable();
                                    if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
                                      __android_log_print(6,"goc-ipc","unkown server_callback");
                                    }
                                  }
                                  else {
                                    (*DAT_00048fe4)((BTAddr_ *)&local_5f4,0x109,0);
                                  }
                                }
                                else if (cVar3 == '2') {
                                  pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
                                  puVar37 = paired_devices;
                                  do {
                                    iVar7 = addr_equal((BTAddr_ *)&local_5f4,(BTAddr_ *)puVar37);
                                    if (iVar7 != 0) {
                                      *(undefined4 *)(puVar37 + 0x28) = 0;
                                      *(undefined4 *)(puVar37 + 0x2c) = 0;
                                    }
                                    puVar37 = puVar37 + 0x2c8;
                                  } while ((BTAddr_ *)puVar37 != (BTAddr_ *)&bt_paired_devices_num);
                                  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
                                  if (DAT_00048fe4 == (code *)0x0) goto LAB_000224fa;
                                  (*DAT_00048fe4)((BTAddr_ *)&local_5f4,0x109,0);
                                }
                              }
                            }
                          }
                          else {
                            pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
                            DAT_00048fe0 = 0;
                            pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
                            if (DAT_00048fe4 == (code *)0x0) goto LAB_0002149c;
                            (*DAT_00048fe4)(0,0x107,0);
                          }
                        }
                        else {
                          sVar10 = strlen((char *)puVar13);
                          if (sVar10 < 0xc) {
                            if (DAT_00048fe4 == (code *)0x0) goto LAB_0002149c;
                            (*DAT_00048fe4)(0,0x115,0);
                          }
                          else {
                            local_61c = (pthread_mutex_t *)(local_144 + 0x14);
                            memset(local_61c,0,0xd);
                            local_144._20_4_ = *puVar13;
                            local_12c[0] = puVar13[1];
                            local_12c[1] = puVar13[2];
                            if ((char)puVar13[3] != '\0') {
                              strtol((char *)(puVar13 + 3),(char **)0x0,10);
                            }
                            str_to_BTAddr_t(local_61c->__size,(BTAddr_ *)local_5c4);
                            pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
                            iVar7 = is_snd_acl_disconnect_by_addr((BTAddr_ *)local_5c4);
                            if (iVar7 == 0) {
                              set_snd_acl_disconnect_by_addr((BTAddr_ *)local_5c4,true);
                              pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
                              if (DAT_00048fe4 == (code *)0x0) {
                                iVar7 = is_log_enable();
                                if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
                                  __android_log_print(6,"goc-ipc","unkown server_callback");
                                }
                              }
                              else {
                                (*DAT_00048fe4)((BTAddr_ *)local_5c4,0x115,0);
                              }
                            }
                            else {
                              pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
                              iVar7 = is_log_enable();
                              if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
                                __android_log_print(6,"goc-ipc","acl already snd disconnect");
                              }
                            }
                          }
                        }
                      }
                      else {
                        sVar10 = strlen(pcVar8);
                        if (0xb < sVar10) {
                          str_to_BTAddr_t(pcVar8,(BTAddr_ *)local_5c4);
                          if (DAT_00048fe4 != (code *)0x0) {
                            (*DAT_00048fe4)((BTAddr_ *)local_5c4,0x114,0);
                          }
                        }
                      }
                    }
                    else {
                      pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
                      clear_discover_info_list();
                      DAT_00048fe0 = 1;
                      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
                      if (DAT_00048fe4 == (code *)0x0) goto LAB_0002149c;
                      (*DAT_00048fe4)(0,0x106);
                    }
                  }
                  else {
                    local_620 = (pthread_mutex_t *)(local_164 + 0xc);
                    local_61c = (pthread_mutex_t *)(local_144 + 0x14);
                    local_62c = local_164;
                    local_184.__data.__lock = local_184.__data.__lock & 0xff000000;
                    memset(local_620,0,0xd);
                    local_628 = (int *)(local_184.__size + 8);
                    memset(local_62c,0,7);
                    memset(local_61c,0,0x7f);
                    piVar24 = local_628;
                    local_184.__data.field5_0x14 =
                         (_union_13)((uint)((ushort)local_184.__size._22_2_ >> 8) << 0x18);
                    *(undefined2 *)local_628 = 0;
                    *(char *)((int)piVar24 + 2) = '\0';
                    pbVar16 = local_62c;
                    local_624 = (pthread_mutex_t *)(pcVar8 + 0x14);
                    local_184.__size._0_2_ = *(undefined2 *)pcVar8;
                    local_164._12_4_ = *(undefined4 *)(pcVar8 + 2);
                    local_164._16_4_ = *(undefined4 *)(pcVar8 + 6);
                    local_164._20_4_ = *(undefined4 *)(pcVar8 + 10);
                    local_630 = &local_184;
                    *(undefined4 *)local_62c = *(undefined4 *)(pcVar8 + 0xe);
                    *(undefined2 *)(pbVar16 + 4) = *(undefined2 *)(pcVar8 + 0x12);
                    *(undefined2 *)local_628 = *(undefined2 *)local_624->__size;
                    local_184.__size._20_2_ = *(undefined2 *)(pcVar8 + 0x16);
                    local_624 = (pthread_mutex_t *)strtol(local_184.__size + 0x14,(char **)0x0,10);
                    lVar12 = strtol(local_630->__size,(char **)0x0,10);
                    pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
                    DAT_00048fe0 = 1;
                    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
                    if (lVar12 < 0x65) {
                      iVar7 = str_to_BTAddr_t(local_620->__size,(BTAddr_ *)&local_5fc);
                      if (iVar7 == 0) {
                        iVar7 = is_log_enable();
                        if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                          __android_log_print(4,"goc-ipc","err addr convert");
                        }
                      }
                      else {
                        memset((pthread_mutex_t *)local_144,0,0x14);
                        BTAddr_t_to_str((BTAddr_ *)&local_5fc,((pthread_mutex_t *)local_144)->__size
                                       );
                        iVar7 = is_log_enable();
                        if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                          local_788 = (pthread_mutex_t *)local_144;
                          __android_log_print(4,"goc-ipc","addr:%s,tmp_addr:%s",local_620);
                        }
                        iVar7 = is_log_enable();
                        if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                          __android_log_print(4,"goc-ipc","data:[%s]",pcVar8);
                        }
                        memset((BTAddr_ *)local_5c4,0,0xf7);
                        if (local_624 == (pthread_mutex_t *)0x0) {
                          iVar7 = 0x18;
                        }
                        else {
                          iVar7 = is_log_enable();
                          if (iVar7 != 0) {
                            iVar7 = get_log_level();
                            if (1 < iVar7) {
                              local_788 = (pthread_mutex_t *)(pcVar8 + 0x18);
                              __android_log_print(4,"goc-ipc","addr cnt:%d, uuid:%s",local_624);
                            }
                          }
                          pcVar33 = pcVar8 + 0x18;
                          local_634 = (pthread_mutex_t *)&__stack_chk_guard;
                          iVar7 = (int)local_624 * 0x10;
                          iVar26 = 0;
                          while( true ) {
                            ppVar40 = local_634;
                            if (iVar7 <= iVar26) break;
                            uVar6 = str_to_int(pcVar33,2);
                            pcVar33 = pcVar33 + 2;
                            auStack_5bd[iVar26] = uVar6;
                            iVar26 = iVar26 + 1;
                          }
                          local_5c4[6] = (undefined1)iVar7;
                          str_to_BTAddr_t(local_620->__size,(BTAddr_ *)local_5c4);
                          iVar7 = (int)local_624 * 0x20;
                          memcpy(&local_788,auStack_5b5 + 1,0xe7);
                          iVar7 = iVar7 + 0x18;
                          update_uuid_into_uuidlist
                                    (local_5c4._0_4_,
                                     CONCAT13(auStack_5bd[0],CONCAT12(local_5c4[6],local_5c4._4_2_))
                                     ,stack0xfffffa44,stack0xfffffa48);
                        }
                        iVar26 = get_discover_info_by_addr((BTAddr_ *)&local_5fc);
                        if (iVar26 == 0) {
                          iVar26 = is_log_enable();
                          if ((iVar26 != 0) && (iVar26 = get_log_level(), 1 < iVar26)) {
                            __android_log_print(4,"goc-ipc",
                                                "++++++++++++++discover dev+++++++++++++++++++++");
                          }
                          iVar26 = is_log_enable();
                          if ((iVar26 != 0) && (iVar26 = get_log_level(), 1 < iVar26)) {
                            __android_log_print(4,"goc-ipc","discover svc_cnt=%d",local_624);
                          }
                          iVar26 = is_log_enable();
                          if ((iVar26 != 0) && (iVar26 = get_log_level(), 1 < iVar26)) {
                            local_788 = (pthread_mutex_t *)strlen(pcVar8);
                            __android_log_print(4,"goc-ipc","name pos:%d,len:%d",iVar7);
                          }
                          sVar10 = strlen(pcVar8);
                          ppVar9 = local_61c;
                          sVar10 = sVar10 - iVar7;
                          if (0x7e < sVar10) {
                            sVar10 = 0x7f;
                          }
                          memcpy(local_61c,pcVar8 + iVar7,sVar10);
                          if (ppVar9->__size[0] == '\0') {
                            iVar7 = is_log_enable();
                            if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
                              __android_log_print(6,"goc-ipc","name is null");
                            }
                          }
                          else {
                            memset((BTDeviceInfo_ *)&local_5f4,0,0x30);
                            local_5f4 = local_5fc;
                            local_5f0 = CONCAT22(local_5f0._2_2_,uStack_5f8);
                            local_5d0 = (pthread_mutex_t *)
                                        strtol((char *)local_62c,(char **)0x0,0x10);
                            iVar7 = is_log_enable();
                            if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                              __android_log_print(4,"goc-ipc","idx :%s",local_630);
                            }
                            iVar7 = is_log_enable();
                            if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                              __android_log_print(4,"goc-ipc","name:%s",local_61c);
                            }
                            iVar7 = is_log_enable();
                            if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                              __android_log_print(4,"goc-ipc","addr:%s",local_620);
                            }
                            iVar7 = is_log_enable();
                            if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                              local_788 = local_5d0;
                              __android_log_print(4,"goc-ipc","cod:%s i:0x%x",local_62c);
                            }
                            iVar7 = is_log_enable();
                            if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                              __android_log_print(4,"goc-ipc","rssi:%s",local_628);
                            }
                            iVar7 = is_log_enable();
                            if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                              __android_log_print(4,"goc-ipc","svccnt:%s",local_184.__size + 0x14);
                            }
                            iVar7 = is_log_enable();
                            if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                              __android_log_print(4,"goc-ipc",
                                                  "------------------------------------------");
                            }
                            ppVar9 = local_61c;
                            sVar10 = strlen(local_61c->__size);
                            pcVar8 = (char *)((int)&local_5f0 + 2);
                            if (0x1c < sVar10) {
                              sVar10 = 0x1d;
                            }
                            memcpy(pcVar8,ppVar9,sVar10);
                            sVar10 = strlen(pcVar8);
                            iVar7 = getsubstringlen(pcVar8,sVar10);
                            auStack_5d3[iVar7 + -0x1b] = 0;
                            local_5cc = 0;
                            local_5c8 = 0;
                            update_discover_info_to_list((BTDeviceInfo_ *)&local_5f4);
                            if (DAT_00048fe4 == (code *)0x0) {
                              iVar7 = is_log_enable();
                              if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
                                __android_log_print(6,"goc-ipc","unkown server_callback");
                              }
                            }
                            else {
                              (*DAT_00048fe4)((BTDeviceInfo_ *)&local_5f4,0x10b,0);
                            }
                          }
                        }
                        else {
                          iVar7 = is_log_enable();
                          if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                            local_788 = local_624;
                            __android_log_print(4,"goc-ipc",
                                                "the same addr not callback repeat i:%d,cnt:%d",0);
                          }
                        }
                      }
                    }
                    else {
                      iVar7 = is_log_enable();
                      if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                        __android_log_print(4,"goc-ipc","%s callback less than 50 devices",
                                            "on_at_command");
                      }
                    }
                  }
                }
                else {
                  pcVar33 = strchr(pcVar8,0x2c);
                  if (pcVar33 != (char *)0x0) {
                    iVar7 = 0;
                    *pcVar33 = '\0';
                    sVar10 = strlen(pcVar8);
                    if (sVar10 == 0x20) {
                      do {
                        uVar6 = str_to_int(pcVar8 + iVar7,2);
                        iVar26 = iVar7 >> 1;
                        iVar7 = iVar7 + 2;
                        g_local_oob_data[iVar26] = uVar6;
                      } while (iVar7 != 0x20);
                    }
                    pcVar8 = strchr(pcVar33 + 1,0x2c);
                    if (pcVar8 != (char *)0x0) {
                      iVar7 = 0;
                      *pcVar8 = '\0';
                      sVar10 = strlen(pcVar33 + 1);
                      if (sVar10 == 0x20) {
                        do {
                          uVar6 = str_to_int(pcVar33 + iVar7 + 1,2);
                          iVar26 = iVar7 >> 1;
                          iVar7 = iVar7 + 2;
                          g_local_oob_data[iVar26 + 0x10] = uVar6;
                        } while (iVar7 != 0x20);
                      }
                      pcVar33 = strchr(pcVar8 + 1,0x2c);
                      if (pcVar33 != (char *)0x0) {
                        iVar7 = 0;
                        *pcVar33 = '\0';
                        sVar10 = strlen(pcVar8 + 1);
                        if (sVar10 == 0x20) {
                          do {
                            uVar6 = str_to_int(pcVar8 + iVar7 + 1,2);
                            iVar26 = iVar7 >> 1;
                            iVar7 = iVar7 + 2;
                            g_local_oob_data[iVar26 + 0x20] = uVar6;
                          } while (iVar7 != 0x20);
                        }
                        sVar10 = strlen(pcVar33 + 1);
                        if (sVar10 == 0x20) {
                          iVar7 = 0;
                          do {
                            uVar6 = str_to_int(pcVar33 + iVar7 + 1,2);
                            iVar26 = iVar7 >> 1;
                            iVar7 = iVar7 + 2;
                            g_local_oob_data[iVar26 + 0x30] = uVar6;
                          } while (iVar7 != 0x20);
                        }
                        iVar7 = is_log_enable();
                        if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                          __android_log_print(4,"goc-ipc","rev oob cmd,wake up");
                        }
                        goto LAB_00021616;
                      }
                    }
                  }
                  iVar7 = is_log_enable();
                  if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
                    __android_log_print(6,"goc-ipc","ind local oob param err");
                  }
                }
              }
              else {
                sVar10 = strlen(pcVar8);
                memcpy(&local_pincode,pcVar8,sVar10);
              }
            }
            else {
              iVar7 = is_log_enable();
              if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                local_788 = DAT_0003e45c;
                __android_log_print(4,"goc-ipc","IND_LOCAL_ADDRESS:%s,bt_power_status:%d",pcVar8);
              }
              str_to_BTAddr_t(pcVar8,(BTAddr_ *)&local_addr);
              if (DAT_0003e45c != (pthread_mutex_t *)0x0) {
LAB_00021616:
                pthread_mutex_lock((pthread_mutex_t *)mutex);
                pthread_cond_signal((pthread_cond_t *)cond);
                pthread_mutex_unlock((pthread_mutex_t *)mutex);
              }
            }
          }
        }
        else {
          local_788 = ppVar9;
          snprintf(bt_version,0x33,"%s%s",&DAT_0002bb48);
        }
      }
      else {
        local_60c = (uint *)strtol(pcVar8,(char **)0x0,10);
        pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
        DAT_00048fdc = local_60c;
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
        iVar7 = is_log_enable();
        if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
          __android_log_print(4,"goc-ipc","current_pair_mode:%d",DAT_00048fdc);
        }
        if (DAT_00048fe4 != (code *)0x0) {
          (*DAT_00048fe4)(0,0x10a,&local_60c);
        }
      }
    }
    else {
      iVar7 = is_log_enable();
      if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
        local_788 = (pthread_mutex_t *)bt_version;
        __android_log_print(4,"goc-ipc","data:%s %s",pcVar8);
      }
      pthread_mutex_lock((pthread_mutex_t *)&DAT_00048fc4);
      DAT_00048fe0 = 0;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048fc4);
      cVar3 = *pcVar8;
      if (cVar3 == '1') {
        if (DAT_0003e45c == (pthread_mutex_t *)0x0) {
          iVar7 = is_log_enable();
          if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
            __android_log_print(6,"goc-ipc","already snd bt on cbk,cancle bt on");
          }
        }
        else {
          iVar7 = is_log_enable();
          if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
            __android_log_print(4,"goc-ipc","started");
          }
          DAT_0003e45c = (pthread_mutex_t *)0x0;
          pthread_mutex_lock((pthread_mutex_t *)mutex);
          pthread_cond_signal((pthread_cond_t *)cond);
          pthread_mutex_unlock((pthread_mutex_t *)mutex);
          start_success();
          time((time_t *)&local_60c);
          pcVar8 = ctime((time_t *)&local_60c);
          iVar7 = is_log_enable();
          if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
            __android_log_print(6,"goc-ipc","server_callback EVENT_SRV_BT_ON time:%s",pcVar8);
          }
          if (DAT_00048fe4 == (code *)0x0) goto LAB_0002149c;
          (*DAT_00048fe4)(&local_addr,0x101,0);
        }
      }
      else if (cVar3 == '2') {
        if (DAT_0003e45c == (pthread_mutex_t *)0x0) {
          iVar7 = is_log_enable();
          if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
            __android_log_print(6,"goc-ipc","already snd bt on cbk");
          }
        }
        else {
          iVar7 = is_log_enable();
          if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
            __android_log_print(4,"goc-ipc","start ing");
          }
          start_initing();
          if (DAT_00048fe4 == (code *)0x0) goto LAB_0002149c;
          (*DAT_00048fe4)(&local_addr,0x102,0);
        }
      }
      else if (cVar3 == '3') {
        DAT_0003e45c = (pthread_mutex_t *)0x2;
        if (DAT_00048fe4 == (code *)0x0) {
LAB_0002149c:
          iVar7 = is_log_enable();
          if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
            __android_log_print(6,"goc-ipc","unkown server_callback");
          }
        }
        else {
          (*DAT_00048fe4)(&local_addr,0x103,0);
        }
      }
      else if (cVar3 == '4') {
        if (DAT_00048fe4 == (code *)0x0) goto LAB_0002149c;
        (*DAT_00048fe4)(&local_addr,0x112,0);
      }
      else if (cVar3 == '0') {
        DAT_0003e45c = (pthread_mutex_t *)0x3;
        if (DAT_00048fe4 == (code *)0x0) {
          iVar7 = is_log_enable();
          if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
            __android_log_print(6,"goc-ipc","unkown server_callback");
          }
        }
        else {
          (*DAT_00048fe4)(&local_addr,0x104,0);
        }
        iVar7 = is_log_enable();
        if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
          __android_log_print(4,"goc-ipc","closed");
        }
      }
    }
  }
  else {
    iVar7 = is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      __android_log_print(4,"goc-ipc","current_remote_addr:%s",pcVar8);
    }
    str_to_BTAddr_t(pcVar8,(BTAddr_ *)&current_remote_addr);
  }
  goto LAB_00021224;
code_r0x000263bc:
  iVar7 = iVar7 + 1;
  if (iVar7 == 8) goto code_r0x000263c6;
  goto LAB_000263aa;
code_r0x000263c6:
  pcVar8 = spp_device + 8;
  iVar7 = 0;
LAB_000263ce:
  if ((*pcVar8 != '\0') || (pcVar8[0xf8] != '\0')) goto LAB_000263dc;
  puVar37 = local_600 + 0x10;
  puVar11 = spp_device + iVar7 * 0x104 + 0xf;
  do {
    puVar37 = puVar37 + -1;
    puVar11 = puVar11 + 1;
    *puVar11 = *puVar37;
  } while (puVar37 != local_600);
  local_61c = (pthread_mutex_t *)rfcomm_socket_mutex;
  pthread_mutex_lock((pthread_mutex_t *)rfcomm_socket_mutex);
  *(__pthread_mutex_s **)(spp_device + iVar7 * 0x104) = &ppVar9->__data;
  iVar26 = is_log_enable();
  if ((iVar26 != 0) && (iVar26 = get_log_level(), 1 < iVar26)) {
    __android_log_print(4,"goc-ipc","spp_connected handle:%d,will connect socket x",ppVar9);
  }
  uVar21 = spp_socket_open(local_5f4,local_5f0,(uint)ppVar9 & 0xff);
  pcVar29 = DAT_00048fbc;
  iVar7 = iVar7 * 0x104;
  *(undefined4 *)(spp_device + iVar7 + 4) = uVar21;
  spp_device[iVar7 + 8] = 1;
  *(undefined2 *)(spp_device + iVar7 + 0xd) = (undefined2)local_5f0;
  *(char **)(spp_device + iVar7 + 9) = local_5f4;
  current_spp_status = 2;
  if (pcVar29 == (code *)0x0) {
    iVar7 = is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
      __android_log_print(6,"goc-ipc","unkown rfcommand callback");
    }
  }
  else {
    iVar7 = is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      __android_log_print(4,"goc-ipc","update EVENT_RFCOMM_CONNECT");
    }
    (*DAT_00048fbc)((BTAddr_ *)&local_5f4,2,&local_60c);
  }
  pthread_mutex_unlock(local_61c);
  if (local_600 != (undefined1 *)0x0) {
    free(local_600);
  }
  goto LAB_00021224;
LAB_000263dc:
  iVar7 = iVar7 + 1;
  pcVar8 = pcVar8 + 0x104;
  if (iVar7 == 8) goto code_r0x000263ea;
  goto LAB_000263ce;
code_r0x000263ea:
  iVar7 = is_log_enable();
  if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
    __android_log_print(4,"goc-ipc","the spp can connect less then 3 device");
  }
  pcVar8 = local_144 + 0x14;
  memset(pcVar8,0,0x21);
  sprintf(pcVar8,"%d",(int)ppVar9);
  cmd_write((BTAddr_ *)0x0,"SH",pcVar8);
LAB_00021224:
  if (local_2c == (ppVar40->__data).__lock) {
    return;
  }
LAB_00021638:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* FUNCTION on_char @ 00027074 */

/* on_char(char) */

void on_char(char param_1)

{
  char *pcVar1;
  undefined1 *puVar2;
  int iVar3;
  
  iVar3 = __stack_chk_guard;
  if (DAT_00049838 == 0x7fe) {
    DAT_00049838 = 0;
  }
  else if (param_1 == '\r' || param_1 == '\n') {
    if (DAT_00049838 != 0) {
      puVar2 = &DAT_00049024 + DAT_00049838;
      DAT_00049838 = DAT_00049838 + 1;
      *puVar2 = 0;
      FUN_000211c4();
      DAT_00049838 = 0;
    }
  }
  else {
    pcVar1 = &DAT_00049024 + DAT_00049838;
    DAT_00049838 = DAT_00049838 + 1;
    *pcVar1 = param_1;
  }
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* FUNCTION spp_socket_write @ 0002723c */

/* spp_socket_write(BTAddr_*, unsigned int, void*, int) */

void spp_socket_write(BTAddr_ *param_1,uint param_2,void *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int __fd;
  char *pcVar3;
  int iVar4;
  
  iVar1 = __stack_chk_guard;
  iVar2 = 0;
  if (param_2 != 0) {
    iVar2 = param_4;
  }
  if (((param_2 != 0 && param_4 != 0) && -1 < iVar2) &&
     (param_1 != (BTAddr_ *)0x0 && param_3 != (void *)0x0)) {
    iVar2 = 0;
    pcVar3 = spp_device + 8;
    do {
      if ((*pcVar3 != '\0') && (param_2 == 0xffffffff || param_2 == *(uint *)(pcVar3 + -8))) {
        __fd = *(int *)(spp_device + iVar2 * 0x104 + 4);
        if (-1 < __fd) goto LAB_000272e0;
        iVar4 = 0x14;
        goto LAB_000272c2;
      }
      iVar2 = iVar2 + 1;
      pcVar3 = pcVar3 + 0x104;
    } while (iVar2 != 8);
    __fd = -1;
  }
  else {
    __fd = -2;
  }
  goto LAB_00027298;
LAB_000272e0:
  if (iVar1 == __stack_chk_guard) {
    write(__fd,param_3,param_4);
    return;
  }
  goto LAB_000272fe;
  while (iVar4 = iVar4 + -1, iVar4 != 0) {
LAB_000272c2:
    usleep(100000);
    __fd = *(int *)(spp_device + iVar2 * 0x104 + 4);
    if (-1 < __fd) goto LAB_000272e0;
  }
  __fd = 0;
LAB_00027298:
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_000272fe:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(__fd);
}



/* FUNCTION BTRfcommMgr_sendData @ 00027310 */

void BTRfcommMgr_sendData(BTAddr_ *param_1,uint param_2,uchar *param_3,int param_4)

{
  int iVar1;
  char local_40 [20];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s data len = %d handle = %d","BTRfcommMgr_sendData",param_4,
                        param_2);
  }
  local_40[0] = '\0';
  local_40[1] = '\0';
  local_40[2] = '\0';
  local_40[3] = '\0';
  local_40[4] = '\0';
  local_40[5] = '\0';
  local_40[6] = '\0';
  local_40[7] = '\0';
  local_40[8] = '\0';
  local_40[9] = '\0';
  local_40[10] = '\0';
  local_40[0xb] = '\0';
  local_40[0xc] = '\0';
  local_40[0xd] = '\0';
  local_40[0xe] = '\0';
  local_40[0xf] = '\0';
  local_40[0x10] = '\0';
  local_40[0x11] = '\0';
  local_40[0x12] = '\0';
  local_40[0x13] = '\0';
  snprintf(local_40,0x14,"Send2Sdk[%d]:",param_2);
  spb_print_hex(local_40,param_3,param_4);
  spp_socket_write(param_1,param_2,param_3,param_4);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTSppMgr_sendData @ 000273bc */

void BTSppMgr_sendData(BTAddr_ *param_1,void *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s data len = %d","BTSppMgr_sendData",param_3);
  }
  spp_socket_write(param_1,0xffffffff,param_2,param_3);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTPhoneMgr_setPlayRingtoneMode @ 0002743c */

void BTPhoneMgr_setPlayRingtoneMode(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s unimpletement mode=%d","BTPhoneMgr_setPlayRingtoneMode",
                        param_1);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION BTPhoneMgr_setRingtonePath @ 000274a0 */

void BTPhoneMgr_setRingtonePath(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s filePath %s length=%d; unimpletement",
                        "BTPhoneMgr_setRingtonePath",param_1,param_2);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}



/* FUNCTION ad_iterator_init @ 00027508 */

/* ad_iterator_init(ad_context*, unsigned char, unsigned char const*) */

void ad_iterator_init(ad_context *param_1,uchar param_2,uchar *param_3)

{
  int iVar1;
  
  param_1[5] = (ad_context)param_2;
  param_1[4] = (ad_context)0x0;
  iVar1 = __stack_chk_guard;
  *(uchar **)param_1 = param_3;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* FUNCTION ad_iterator_has_more @ 0002753c */

/* WARNING: Removing unreachable block (ram,0x0002756a) */
/* ad_iterator_has_more(ad_context const*) */

void ad_iterator_has_more(ad_context *param_1)

{
  return;
}



/* FUNCTION ad_iterator_next @ 00027578 */

/* WARNING: Removing unreachable block (ram,0x000275aa) */
/* ad_iterator_next(ad_context*) */

void ad_iterator_next(ad_context *param_1)

{
  uint uVar1;
  
  uVar1 = (uint)*(byte *)(*(int *)param_1 + (uint)(byte)param_1[4]) + (byte)param_1[4] + 1;
  if (0xfe < uVar1) {
    uVar1 = 0xff;
  }
  param_1[4] = SUB41(uVar1,0);
  return;
}



/* FUNCTION ad_iterator_get_data_len @ 000275b8 */

/* WARNING: Removing unreachable block (ram,0x000275e2) */
/* ad_iterator_get_data_len(ad_context const*) */

void ad_iterator_get_data_len(ad_context *param_1)

{
  return;
}



/* FUNCTION reverse_bytes @ 000275f0 */

/* reverse_bytes(unsigned char const*, unsigned char*, int) */

void reverse_bytes(uchar *param_1,uchar *param_2,int param_3)

{
  int iVar1;
  uchar *puVar2;
  uchar *puVar3;
  
  iVar1 = __stack_chk_guard;
  if (0 < param_3) {
    puVar2 = param_1 + -1;
    puVar3 = param_2 + param_3;
    do {
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + -1;
      *puVar3 = *puVar2;
    } while (puVar3 != param_2);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* FUNCTION reverse_24 @ 00027630 */

/* WARNING: Removing unreachable block (ram,0x00027658) */
/* reverse_24(unsigned char const*, unsigned char*) */

void reverse_24(uchar *param_1,uchar *param_2)

{
  int iVar1;
  uchar *puVar2;
  uchar *puVar3;
  
  iVar1 = __stack_chk_guard;
  puVar2 = param_1 + -1;
  puVar3 = param_2 + 3;
  do {
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + -1;
    *puVar3 = *puVar2;
  } while (puVar3 != param_2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* FUNCTION reverse_48 @ 00027664 */

/* WARNING: Removing unreachable block (ram,0x0002768c) */
/* reverse_48(unsigned char const*, unsigned char*) */

void reverse_48(uchar *param_1,uchar *param_2)

{
  int iVar1;
  uchar *puVar2;
  uchar *puVar3;
  
  iVar1 = __stack_chk_guard;
  puVar2 = param_1 + -1;
  puVar3 = param_2 + 6;
  do {
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + -1;
    *puVar3 = *puVar2;
  } while (puVar3 != param_2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* FUNCTION reverse_56 @ 00027698 */

/* WARNING: Removing unreachable block (ram,0x000276c0) */
/* reverse_56(unsigned char const*, unsigned char*) */

void reverse_56(uchar *param_1,uchar *param_2)

{
  int iVar1;
  uchar *puVar2;
  uchar *puVar3;
  
  iVar1 = __stack_chk_guard;
  puVar2 = param_1 + -1;
  puVar3 = param_2 + 7;
  do {
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + -1;
    *puVar3 = *puVar2;
  } while (puVar3 != param_2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* FUNCTION reverse_64 @ 000276cc */

/* WARNING: Removing unreachable block (ram,0x000276f4) */
/* reverse_64(unsigned char const*, unsigned char*) */

void reverse_64(uchar *param_1,uchar *param_2)

{
  int iVar1;
  uchar *puVar2;
  uchar *puVar3;
  
  iVar1 = __stack_chk_guard;
  puVar2 = param_1 + -1;
  puVar3 = param_2 + 8;
  do {
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + -1;
    *puVar3 = *puVar2;
  } while (puVar3 != param_2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* FUNCTION reverse_128 @ 00027700 */

/* WARNING: Removing unreachable block (ram,0x00027728) */
/* reverse_128(unsigned char const*, unsigned char*) */

void reverse_128(uchar *param_1,uchar *param_2)

{
  int iVar1;
  uchar *puVar2;
  uchar *puVar3;
  
  iVar1 = __stack_chk_guard;
  puVar2 = param_1 + -1;
  puVar3 = param_2 + 0x10;
  do {
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + -1;
    *puVar3 = *puVar2;
  } while (puVar3 != param_2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* FUNCTION reverse_256 @ 00027734 */

/* WARNING: Removing unreachable block (ram,0x0002775c) */
/* reverse_256(unsigned char const*, unsigned char*) */

void reverse_256(uchar *param_1,uchar *param_2)

{
  int iVar1;
  uchar *puVar2;
  uchar *puVar3;
  
  iVar1 = __stack_chk_guard;
  puVar2 = param_1 + -1;
  puVar3 = param_2 + 0x20;
  do {
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + -1;
    *puVar3 = *puVar2;
  } while (puVar3 != param_2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* FUNCTION reverse_bd_addr @ 00027768 */

/* WARNING: Removing unreachable block (ram,0x00027790) */
/* reverse_bd_addr(unsigned char const*, unsigned char*) */

void reverse_bd_addr(uchar *param_1,uchar *param_2)

{
  int iVar1;
  uchar *puVar2;
  uchar *puVar3;
  
  iVar1 = __stack_chk_guard;
  puVar2 = param_1 + -1;
  puVar3 = param_2 + 6;
  do {
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + -1;
    *puVar3 = *puVar2;
  } while (puVar3 != param_2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* FUNCTION ad_iterator_get_data_type @ 0002779c */

/* WARNING: Removing unreachable block (ram,0x000277c4) */
/* ad_iterator_get_data_type(ad_context const*) */

void ad_iterator_get_data_type(ad_context *param_1)

{
  return;
}



/* FUNCTION ad_iterator_get_data @ 000277d0 */

/* WARNING: Removing unreachable block (ram,0x000277f8) */
/* ad_iterator_get_data(ad_context const*) */

void ad_iterator_get_data(ad_context *param_1)

{
  return;
}



/* FUNCTION little_endian_read_16 @ 00027804 */

/* WARNING: Removing unreachable block (ram,0x0002782e) */
/* little_endian_read_16(unsigned char const*, int) */

void little_endian_read_16(uchar *param_1,int param_2)

{
  return;
}



/* FUNCTION little_endian_read_24 @ 0002783c */

/* WARNING: Removing unreachable block (ram,0x0002786c) */
/* little_endian_read_24(unsigned char const*, int) */

void little_endian_read_24(uchar *param_1,int param_2)

{
  return;
}



/* FUNCTION little_endian_read_32 @ 00027878 */

/* WARNING: Removing unreachable block (ram,0x000278b0) */
/* little_endian_read_32(unsigned char const*, int) */

void little_endian_read_32(uchar *param_1,int param_2)

{
  return;
}



/* FUNCTION advertisdatahandle @ 000278bc */

/* advertisdatahandle(BTAddr_, unsigned char*, int, BTDeviceInfo_*) */

void advertisdatahandle(undefined4 param_1,undefined4 param_2,uchar *param_3,uchar param_4,
                       int param_5)

{
  int iVar1;
  uint uVar2;
  size_t __n;
  uchar *__src;
  undefined4 uVar3;
  size_t sVar4;
  int iVar5;
  ad_context aaStack_b4 [8];
  char acStack_ac [128];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  ad_iterator_init(aaStack_b4,param_4,param_3);
  do {
    iVar1 = ad_iterator_has_more(aaStack_b4);
    if (iVar1 == 0) {
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    uVar2 = ad_iterator_get_data_type(aaStack_b4);
    __n = ad_iterator_get_data_len(aaStack_b4);
    __src = (uchar *)ad_iterator_get_data(aaStack_b4);
    if (uVar2 == 10) {
      iVar1 = is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
        __android_log_print(6,"goc-ipc","txPower:%d dBm",(int)(char)*__src);
      }
    }
    else if (uVar2 < 0xb) {
      if (uVar2 < 6) {
        if (uVar2 < 4) {
          if (uVar2 == 0) goto LAB_00027ab4;
          if (2 < uVar2) {
            uVar3 = little_endian_read_16(__src,0);
            iVar1 = is_log_enable();
            if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
              __android_log_print(4,"goc-ipc","find_service:0x%x",uVar3);
            }
          }
        }
        else {
          memset(acStack_ac,0,0x80);
          iVar1 = 0;
          if (__n != 0) {
            do {
              sVar4 = strlen(acStack_ac);
              iVar5 = iVar1 + 4;
              uVar2 = little_endian_read_32(__src,iVar1);
              sprintf(acStack_ac + sVar4,"%04X ",uVar2);
              iVar1 = iVar5;
            } while (iVar5 < (int)__n);
          }
          iVar1 = is_log_enable();
          if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
            __android_log_print(6,"goc-ipc","uuid32\t   :%s",acStack_ac);
          }
        }
      }
      else if ((7 < uVar2) && (param_5 != 0)) {
        memcpy((void *)(param_5 + 6),__src,__n);
        iVar1 = is_log_enable();
        if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
          __android_log_print(6,"goc-ipc","name:%s",(void *)(param_5 + 6));
        }
      }
    }
    else if (uVar2 < 0x19) {
      if (uVar2 < 0x17) {
        if (uVar2 == 0x12) {
          iVar1 = is_log_enable();
          if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
            iVar1 = little_endian_read_16(__src,0);
            iVar5 = little_endian_read_16(__src,2);
            __android_log_print(6,"goc-ipc","Connection Interval Min = %u ms, Max = %u ms",
                                iVar1 * 5 >> 2,iVar5 * 5 >> 2);
          }
        }
        else {
          if (uVar2 < 0x12) {
LAB_00027ab4:
            iVar1 = is_log_enable();
          }
          else {
            if (0x13 < uVar2) goto LAB_0002792e;
            iVar1 = is_log_enable();
          }
          if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
            __android_log_print(6,"goc-ipc","Unknown Advertising Data Type");
          }
        }
      }
      else {
        iVar1 = is_log_enable();
        if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
          __android_log_print(6,"goc-ipc","ignor addr");
        }
      }
    }
    else if (uVar2 == 0x1a) {
      iVar1 = is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
        iVar1 = little_endian_read_16(__src,0);
        __android_log_print(6,"goc-ipc","%u ms",iVar1 * 5 >> 3);
      }
    }
    else if (uVar2 < 0x1a) {
      iVar1 = is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
        uVar3 = little_endian_read_16(__src,0);
        __android_log_print(6,"goc-ipc","Appearance:%02X",uVar3);
      }
    }
    else if ((uVar2 != 0x3d) && (uVar2 != 0xff)) goto LAB_00027ab4;
LAB_0002792e:
    ad_iterator_next(aaStack_b4);
  } while( true );
}



/* FUNCTION uuid_to_str @ 00027bc0 */

/* uuid_to_str(unsigned char*, char*) */

void uuid_to_str(uchar *param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = __stack_chk_guard;
  if (param_2 == (char *)0x0) {
    iVar3 = is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,"goc-ipc","uuid_to_str:str==NULL\n");
      uVar2 = 0;
      goto LAB_00027c3e;
    }
  }
  else {
    if (param_1 != (uchar *)0x0) {
      sprintf(param_2,"%02x%02x%02x%02x-%02x%02x-%02x%02x-%02x%02x-%02x%02x%02x%02x%02x%02x",
              (uint)*param_1,(uint)param_1[1],(uint)param_1[2],(uint)param_1[3],(uint)param_1[4],
              (uint)param_1[5],(uint)param_1[6],(uint)param_1[7],(uint)param_1[8],(uint)param_1[9],
              (uint)param_1[10],(uint)param_1[0xb],(uint)param_1[0xc],(uint)param_1[0xd],
              (uint)param_1[0xe],(uint)param_1[0xf]);
      uVar2 = 1;
      goto LAB_00027c3e;
    }
    iVar3 = is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,"goc-ipc","uuid_to_str:uuid128==NULL\n");
      uVar2 = 0;
      goto LAB_00027c3e;
    }
  }
  uVar2 = 0;
LAB_00027c3e:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}



/* FUNCTION str_to_uuid @ 00027cb4 */

/* str_to_uuid(unsigned char*, char const*) */

void str_to_uuid(uchar *param_1,char *param_2)

{
  int iVar1;
  uchar uVar2;
  size_t sVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar1 = __stack_chk_guard;
  if (param_2 == (char *)0x0) {
    iVar4 = is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,"goc-ipc","str_to_uuid:str==NULL\n");
      uVar5 = 0;
      goto LAB_00027cec;
    }
  }
  else {
    if (((param_1 == (uchar *)0x0) && (iVar4 = is_log_enable(), iVar4 != 0)) &&
       (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,"goc-ipc","str_to_uuid:uuid128==NULL\n");
    }
    sVar3 = strlen(param_2);
    if (sVar3 == 0x24) {
      uVar2 = str_to_int(param_2,2);
      *param_1 = uVar2;
      uVar2 = str_to_int(param_2 + 2,2);
      param_1[1] = uVar2;
      uVar2 = str_to_int(param_2 + 4,2);
      param_1[2] = uVar2;
      uVar2 = str_to_int(param_2 + 6,2);
      param_1[3] = uVar2;
      uVar2 = str_to_int(param_2 + 9,2);
      param_1[4] = uVar2;
      uVar2 = str_to_int(param_2 + 0xb,2);
      param_1[5] = uVar2;
      uVar2 = str_to_int(param_2 + 0xe,2);
      param_1[6] = uVar2;
      uVar2 = str_to_int(param_2 + 0x10,2);
      param_1[7] = uVar2;
      uVar2 = str_to_int(param_2 + 0x13,2);
      param_1[8] = uVar2;
      uVar2 = str_to_int(param_2 + 0x15,2);
      param_1[9] = uVar2;
      uVar2 = str_to_int(param_2 + 0x18,2);
      param_1[10] = uVar2;
      uVar2 = str_to_int(param_2 + 0x1a,2);
      param_1[0xb] = uVar2;
      uVar2 = str_to_int(param_2 + 0x1c,2);
      param_1[0xc] = uVar2;
      uVar2 = str_to_int(param_2 + 0x1e,2);
      param_1[0xd] = uVar2;
      uVar2 = str_to_int(param_2 + 0x20,2);
      param_1[0xe] = uVar2;
      uVar2 = str_to_int(param_2 + 0x22,2);
      param_1[0xf] = uVar2;
      iVar4 = is_log_enable();
      if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 2)) {
        uVar5 = 1;
      }
      else {
        __android_log_print(4,"goc-ipc",
                            "%02x%02x%02x%02x-%02x%02x-%02x%02x-%02x%02x-%02x%02x%02x%02x%02x%02x",
                            *param_1,param_1[1],param_1[2],param_1[3],param_1[4],param_1[5],
                            param_1[6],param_1[7],param_1[8],param_1[9],param_1[10],param_1[0xb],
                            param_1[0xc],param_1[0xd],param_1[0xe],param_1[0xf]);
        uVar5 = 1;
      }
      goto LAB_00027cec;
    }
    iVar4 = is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,"goc-ipc","str_to_uuid:str:%s invalid\n",param_2);
    }
  }
  uVar5 = 0;
LAB_00027cec:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}



/* FUNCTION str_to_uuid_full @ 00027ec0 */

/* str_to_uuid_full(unsigned char*, char const*) */

void str_to_uuid_full(uchar *param_1,char *param_2)

{
  int iVar1;
  uchar uVar2;
  size_t sVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar1 = __stack_chk_guard;
  if (param_2 == (char *)0x0) {
    iVar4 = is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,"goc-ipc","str_to_uuid_full:str==NULL\n");
      uVar5 = 0;
      goto LAB_00027ef8;
    }
  }
  else {
    if (((param_1 == (uchar *)0x0) && (iVar4 = is_log_enable(), iVar4 != 0)) &&
       (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,"goc-ipc","str_to_uuid_full:uuid128==NULL\n");
    }
    sVar3 = strlen(param_2);
    if (sVar3 == 0x20) {
      uVar2 = str_to_int(param_2,2);
      *param_1 = uVar2;
      uVar2 = str_to_int(param_2 + 2,2);
      param_1[1] = uVar2;
      uVar2 = str_to_int(param_2 + 4,2);
      param_1[2] = uVar2;
      uVar2 = str_to_int(param_2 + 6,2);
      param_1[3] = uVar2;
      uVar2 = str_to_int(param_2 + 8,2);
      param_1[4] = uVar2;
      uVar2 = str_to_int(param_2 + 10,2);
      param_1[5] = uVar2;
      uVar2 = str_to_int(param_2 + 0xc,2);
      param_1[6] = uVar2;
      uVar2 = str_to_int(param_2 + 0xe,2);
      param_1[7] = uVar2;
      uVar2 = str_to_int(param_2 + 0x10,2);
      param_1[8] = uVar2;
      uVar2 = str_to_int(param_2 + 0x12,2);
      param_1[9] = uVar2;
      uVar2 = str_to_int(param_2 + 0x14,2);
      param_1[10] = uVar2;
      uVar2 = str_to_int(param_2 + 0x16,2);
      param_1[0xb] = uVar2;
      uVar2 = str_to_int(param_2 + 0x18,2);
      param_1[0xc] = uVar2;
      uVar2 = str_to_int(param_2 + 0x1a,2);
      param_1[0xd] = uVar2;
      uVar2 = str_to_int(param_2 + 0x1c,2);
      param_1[0xe] = uVar2;
      uVar2 = str_to_int(param_2 + 0x1e,2);
      param_1[0xf] = uVar2;
      iVar4 = is_log_enable();
      if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 2)) {
        uVar5 = 1;
      }
      else {
        __android_log_print(4,"goc-ipc",
                            "%02x%02x%02x%02x-%02x%02x-%02x%02x-%02x%02x-%02x%02x%02x%02x%02x%02x",
                            *param_1,param_1[1],param_1[2],param_1[3],param_1[4],param_1[5],
                            param_1[6],param_1[7],param_1[8],param_1[9],param_1[10],param_1[0xb],
                            param_1[0xc],param_1[0xd],param_1[0xe],param_1[0xf]);
        uVar5 = 1;
      }
      goto LAB_00027ef8;
    }
    iVar4 = is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      sVar3 = strlen(param_2);
      __android_log_print(6,"goc-ipc","str_to_uuid_full:str:%s invalid %ld byte\n",param_2,sVar3);
    }
  }
  uVar5 = 0;
LAB_00027ef8:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}



/* FUNCTION gatt_command_callback_unregister @ 000280d4 */

/* gatt_command_callback_unregister(char*) */

void gatt_command_callback_unregister(char *param_1)

{
  undefined4 local_3c;
  long local_38;
  undefined4 local_34;
  undefined4 *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  
  local_2c = 0;
  local_28 = 0;
  local_1c = __stack_chk_guard;
  local_24 = 0;
  local_20 = 0;
  local_3c = 0;
  local_38 = strtol(param_1,(char **)0x0,10);
  local_30 = &local_2c;
  local_34 = 0x10;
  if (gatt_callback != (code *)0x0) {
    (*gatt_callback)(0,1,&local_3c);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* FUNCTION gatt_command_callback_connected @ 00028134 */

/* gatt_command_callback_connected(char*) */

void gatt_command_callback_connected(char *param_1)

{
  char *pcVar1;
  long lVar2;
  int iVar3;
  BTAddr_ aBStack_70 [8];
  long local_68;
  long local_64;
  undefined4 local_60;
  undefined1 local_5c;
  int local_1c;
  
  local_1c = __stack_chk_guard;
  pcVar1 = strtok(param_1,",");
  local_68 = strtol(pcVar1,(char **)0x0,10);
  pcVar1 = strtok((char *)0x0,",");
  local_64 = strtol(pcVar1,(char **)0x0,10);
  pcVar1 = strtok((char *)0x0,",");
  lVar2 = strtol(pcVar1,(char **)0x0,10);
  ble_connected = lVar2 != 1;
  local_60 = 0;
  pcVar1 = strtok((char *)0x0,",");
  str_to_BTAddr_t(pcVar1,aBStack_70);
  local_5c = 0;
  iVar3 = is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,"goc-ipc","connectind");
  }
  if (gatt_callback != (code *)0x0) {
    (*gatt_callback)(aBStack_70,2,&local_68);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* FUNCTION gatt_command_callback_disconnected @ 00028208 */

/* gatt_command_callback_disconnected(char*) */

void gatt_command_callback_disconnected(char *param_1)

{
  char *pcVar1;
  int iVar2;
  BTAddr_ aBStack_80 [8];
  long local_78;
  long local_74;
  long local_70;
  undefined1 local_6c;
  undefined4 local_2c;
  undefined2 local_28;
  int local_24;
  
  local_70 = 0;
  local_24 = __stack_chk_guard;
  pcVar1 = strtok(param_1,",");
  local_78 = strtol(pcVar1,(char **)0x0,10);
  pcVar1 = strtok((char *)0x0,",");
  local_74 = strtol(pcVar1,(char **)0x0,10);
  pcVar1 = strtok((char *)0x0,",");
  local_70 = strtol(pcVar1,(char **)0x0,10);
  pcVar1 = strtok((char *)0x0,",");
  str_to_BTAddr_t(pcVar1,aBStack_80);
  local_6c = 0;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","disconnectind");
  }
  if (gatt_callback != (code *)0x0) {
    (*gatt_callback)(aBStack_80,3,&local_78);
  }
  local_2c = 0xe0ff1605;
  local_28 = 0x100;
  BleStartAdv(&local_2c,6);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* FUNCTION gatt_command_callback_serviceind @ 000282ec */

/* gatt_command_callback_serviceind(char*) */

void gatt_command_callback_serviceind(char *param_1)

{
  undefined1 uVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  size_t sVar6;
  long local_58;
  uint local_54;
  undefined1 *local_50;
  undefined1 auStack_4c [8];
  undefined4 local_44;
  undefined2 local_40;
  uchar local_3e;
  undefined1 local_3d;
  undefined4 local_30;
  uint local_2c;
  undefined2 local_28;
  int local_24;
  
  local_58 = 0;
  local_54 = 0;
  local_24 = __stack_chk_guard;
  local_50 = (undefined1 *)0x0;
  pcVar2 = strtok(param_1,",");
  local_54 = strtol(pcVar2,(char **)0x0,10);
  pcVar2 = strtok((char *)0x0,",");
  uVar3 = strtol(pcVar2,(char **)0x0,10);
  if ((uVar3 & 0xffff) == 0xff) {
    local_58 = 2;
    if (gatt_callback != (code *)0x0) {
      (*gatt_callback)(0,4,&local_58);
    }
    goto LAB_00028356;
  }
  if ((uVar3 & 0xffff) == 0) {
    local_58 = 5;
    if (gatt_callback != (code *)0x0) {
      (*gatt_callback)(0,4,&local_58);
    }
    goto LAB_00028356;
  }
  pcVar2 = strtok((char *)0x0,",");
  local_58 = strtol(pcVar2,(char **)0x0,10);
  if (local_58 == 0) {
    local_40 = (undefined2)uVar3;
    local_44 = local_54;
    pcVar2 = strtok((char *)0x0,",");
    sVar6 = strlen(pcVar2);
    if (sVar6 == 4) {
      local_3d = str_to_int(pcVar2,2);
      local_3e = str_to_int(pcVar2 + 2,2);
      local_2c = 2;
    }
    else {
      str_to_uuid_full(&local_3e,pcVar2);
      local_2c = 0x10;
    }
    pcVar2 = strtok((char *)0x0,",");
    lVar5 = strtol(pcVar2,(char **)0x0,10);
    local_28 = (undefined2)lVar5;
    pcVar2 = strtok((char *)0x0,",");
    strtol(pcVar2,(char **)0x0,10);
    local_50 = auStack_4c;
  }
  else {
    if (local_58 == 3) {
      pcVar2 = strtok((char *)0x0,",");
      lVar5 = strtol(pcVar2,(char **)0x0,10);
      local_44 = CONCAT22(local_44._2_2_,(short)lVar5);
      pcVar2 = strtok((char *)0x0,",");
      lVar5 = strtol(pcVar2,(char **)0x0,10);
      local_44._0_3_ = CONCAT12((char)lVar5,(undefined2)local_44);
      pcVar2 = strtok((char *)0x0,",");
      sVar6 = strlen(pcVar2);
      if (sVar6 == 4) {
        uVar1 = str_to_int(pcVar2,2);
        local_40 = CONCAT11(local_40._1_1_,uVar1);
        uVar1 = str_to_int(pcVar2 + 2,2);
        local_44 = CONCAT13(uVar1,(undefined3)local_44);
        local_30 = 2;
      }
      else {
        str_to_uuid_full((uchar *)((int)&local_44 + 3),pcVar2);
        local_30 = 0x10;
      }
      pcVar2 = strtok((char *)0x0,",");
      lVar5 = strtol(pcVar2,(char **)0x0,10);
      local_2c = CONCAT22(local_2c._2_2_,(short)lVar5);
      iVar4 = is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,"goc-ipc",
                            "EVENT_CHARAC_SERVICE declarationHandle:0x%x property:0x%x valueHandle:0x%x"
                            ,local_44 & 0xffff,local_44 >> 0x10 & 0xff,local_2c & 0xffff);
      }
    }
    else {
      if (local_58 != 4) goto LAB_000283a0;
      pcVar2 = strtok((char *)0x0,",");
      lVar5 = strtol(pcVar2,(char **)0x0,10);
      local_30 = CONCAT22(local_30._2_2_,(short)lVar5);
      pcVar2 = strtok((char *)0x0,",");
      sVar6 = strlen(pcVar2);
      if (sVar6 == 4) {
        uVar1 = str_to_int(pcVar2,2);
        local_44._0_2_ = CONCAT11(uVar1,(uchar)local_44);
        str_to_int(pcVar2 + 2,2);
      }
      else {
        str_to_uuid_full((uchar *)&local_44,pcVar2);
      }
    }
    local_50 = auStack_4c;
  }
LAB_000283a0:
  iVar4 = is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    if (local_58 == 0) {
      pcVar2 = "EVENT_PRIMARY_SERVICE";
    }
    else {
      pcVar2 = "EVENT_CHARAC_SERVICE";
    }
    __android_log_print(4,"goc-ipc","serviceind type:%s",pcVar2);
  }
  if (gatt_callback != (code *)0x0) {
    (*gatt_callback)(0,4,&local_58);
  }
LAB_00028356:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* FUNCTION gatt_command_callback_dataind @ 00028568 */

/* gatt_command_callback_dataind(char*) */

void gatt_command_callback_dataind(char *param_1)

{
  uchar uVar1;
  char *pcVar2;
  long lVar3;
  uchar *__ptr;
  uint __size;
  int iVar4;
  uchar *puVar5;
  long local_4c;
  long local_48;
  undefined2 local_44;
  long local_40;
  ushort local_3c;
  uchar *local_38;
  BTAddr_ aBStack_34 [8];
  int local_2c;
  
  local_2c = __stack_chk_guard;
  pcVar2 = strtok(param_1,",");
  local_4c = strtol(pcVar2,(char **)0x0,10);
  pcVar2 = strtok((char *)0x0,",");
  local_48 = strtol(pcVar2,(char **)0x0,10);
  pcVar2 = strtok((char *)0x0,",");
  str_to_BTAddr_t(pcVar2,aBStack_34);
  pcVar2 = strtok((char *)0x0,",");
  lVar3 = strtol(pcVar2,(char **)0x0,10);
  local_44 = (undefined2)lVar3;
  pcVar2 = strtok((char *)0x0,",");
  lVar3 = strtol(pcVar2,(char **)0x0,10);
  local_3c = (ushort)lVar3;
  pcVar2 = strtok((char *)0x0,",");
  __size = (uint)local_3c;
  __ptr = malloc(__size);
  if (__ptr == (uchar *)0x0) {
    if (local_2c == __stack_chk_guard) {
      return;
    }
  }
  else {
    if (__size != 0) {
      puVar5 = __ptr + -1;
      iVar4 = 0;
      do {
        uVar1 = str_to_int(pcVar2,2);
        iVar4 = iVar4 + 1;
        puVar5 = puVar5 + 1;
        *puVar5 = uVar1;
        pcVar2 = pcVar2 + 2;
      } while (iVar4 < (int)(uint)local_3c);
    }
    pcVar2 = strtok((char *)0x0,",");
    local_40 = strtol(pcVar2,(char **)0x0,10);
    local_38 = __ptr;
    iVar4 = is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      if (local_40 == 0) {
        pcVar2 = "e_data_write_ind:";
      }
      else {
        pcVar2 = "e_data_notify_ind";
      }
      __android_log_print(6,"goc-ipc","%s",pcVar2);
    }
    spb_print_hex("data:",local_38,(uint)local_3c);
    if (gatt_callback != (code *)0x0) {
      (*gatt_callback)(aBStack_34,5,&local_4c);
    }
    if (local_2c == __stack_chk_guard) {
      free(__ptr);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}



/* FUNCTION gatt_command_callback_remote_gatt_mtu @ 000286cc */

/* gatt_command_callback_remote_gatt_mtu(char*) */

void gatt_command_callback_remote_gatt_mtu(char *param_1)

{
  char *pcVar1;
  long lVar2;
  int iVar3;
  long local_30;
  long local_2c;
  undefined2 local_28;
  BTAddr_ aBStack_24 [8];
  int local_1c;
  
  local_1c = __stack_chk_guard;
  pcVar1 = strtok(param_1,",");
  local_30 = strtol(pcVar1,(char **)0x0,10);
  pcVar1 = strtok((char *)0x0,",");
  local_2c = strtol(pcVar1,(char **)0x0,10);
  pcVar1 = strtok((char *)0x0,",");
  str_to_BTAddr_t(pcVar1,aBStack_24);
  pcVar1 = strtok((char *)0x0,",");
  lVar2 = strtol(pcVar1,(char **)0x0,10);
  local_28 = (undefined2)lVar2;
  iVar3 = is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,"goc-ipc","mtu change");
  }
  if (gatt_callback != (code *)0x0) {
    (*gatt_callback)(aBStack_24,0xe,&local_30);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* FUNCTION gatt_command_callback_register_ancs @ 00028784 */

/* gatt_command_callback_register_ancs(char*) */

void gatt_command_callback_register_ancs(char *param_1)

{
  long local_18;
  int local_14;
  
  local_14 = __stack_chk_guard;
  local_18 = strtol(param_1,(char **)0x0,10);
  if (gatt_callback != (code *)0x0) {
    (*gatt_callback)(0,9,&local_18);
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* FUNCTION gatt_command_callback_unregister_ancs @ 000287d0 */

/* gatt_command_callback_unregister_ancs(char*) */

void gatt_command_callback_unregister_ancs(char *param_1)

{
  long local_18;
  int local_14;
  
  local_14 = __stack_chk_guard;
  local_18 = strtol(param_1,(char **)0x0,10);
  if (gatt_callback != (code *)0x0) {
    (*gatt_callback)(0,10,&local_18);
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* FUNCTION gatt_command_callback_connected_ancs @ 0002881c */

/* gatt_command_callback_connected_ancs(char*) */

void gatt_command_callback_connected_ancs(char *param_1)

{
  size_t __n;
  BTAddr_ aBStack_7c [8];
  undefined1 auStack_74 [64];
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int local_24;
  
  uStack_30 = *(undefined4 *)(param_1 + 4);
  local_34 = *(undefined4 *)param_1;
  uStack_2c = *(undefined4 *)(param_1 + 8);
  local_24 = __stack_chk_guard;
  str_to_BTAddr_t((char *)&local_34,aBStack_7c);
  __n = strlen(param_1 + 0xc);
  memcpy(auStack_74,param_1 + 0xc,__n);
  auStack_74[__n] = 0;
  if (gatt_callback != (code *)0x0) {
    (*gatt_callback)(aBStack_7c,0xb,auStack_74);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* FUNCTION gatt_command_callback_disconnected_ancs @ 000288a4 */

/* gatt_command_callback_disconnected_ancs(char*) */

void gatt_command_callback_disconnected_ancs(char *param_1)

{
  BTAddr_ aBStack_24 [8];
  int local_1c;
  
  local_1c = __stack_chk_guard;
  str_to_BTAddr_t(param_1,aBStack_24);
  if (gatt_callback != (code *)0x0) {
    (*gatt_callback)(aBStack_24,0xc,0);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* FUNCTION gatt_command_callback_ancs_dataind @ 000288ec */

/* gatt_command_callback_ancs_dataind(char*) */

void gatt_command_callback_ancs_dataind(char *param_1)

{
  int iVar1;
  size_t sVar2;
  uint uVar3;
  size_t sVar4;
  int iVar5;
  BTAddr_ aBStack_5d8 [8];
  ushort local_5d0;
  undefined1 auStack_5ce [125];
  undefined1 local_551 [256];
  undefined1 local_451 [1024];
  undefined1 local_51 [21];
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int local_2c;
  
  local_3c = *(undefined4 *)param_1;
  uStack_38 = *(undefined4 *)(param_1 + 4);
  uStack_34 = *(undefined4 *)(param_1 + 8);
  local_2c = __stack_chk_guard;
  str_to_BTAddr_t((char *)&local_3c,aBStack_5d8);
  memset(&local_5d0,0,0x594);
  local_5d0 = str_to_int(param_1 + 0xc,3);
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","datalen:%d",local_5d0);
  }
  if (local_5d0 == 0) goto LAB_00028abc;
  sVar2 = str_to_int(param_1 + 0xf,2);
  iVar1 = is_log_enable();
  if ((iVar1 == 0) || (iVar1 = get_log_level(), iVar1 < 2)) {
    uVar3 = (uint)local_5d0;
    if (uVar3 < 3) goto LAB_00028ae6;
LAB_00028974:
    sVar4 = sVar2;
    if (0x7c < (int)sVar2) {
      sVar4 = 0x7d;
    }
    memcpy(auStack_5ce,param_1 + 0x11,sVar4);
    auStack_5ce[sVar4] = 0;
    iVar1 = is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,"goc-ipc","gattDevice.Msgtype:%s",auStack_5ce);
    }
    if ((int)(uint)local_5d0 < (int)(sVar2 + 3)) goto LAB_00028abc;
    sVar4 = str_to_int(param_1 + sVar2 + 0x11,2);
    iVar1 = is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,"goc-ipc","Msgtitle_len :%d ",sVar4);
    }
    uVar3 = (uint)local_5d0;
    iVar5 = sVar2 + 5;
    iVar1 = sVar2 + 0x13;
    if ((int)uVar3 < iVar5) {
      sVar2 = 0;
    }
    else {
      sVar2 = sVar4;
      if (0xff < (int)sVar4) {
        sVar2 = 0x100;
      }
      memcpy(local_551,param_1 + iVar1,sVar2);
      local_551[sVar2] = 0;
      iVar5 = is_log_enable();
      if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
        __android_log_print(4,"goc-ipc","gattDevice.Msgtitle:%s",local_551);
      }
      iVar5 = iVar1 + sVar4;
      if ((int)(uint)local_5d0 < iVar5 + -0xe) goto LAB_00028abc;
      sVar2 = str_to_int(param_1 + iVar5,3);
      iVar1 = is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        __android_log_print(4,"goc-ipc","Msgdata_len :%d ",sVar2);
      }
      uVar3 = (uint)local_5d0;
      iVar1 = iVar5 + 3;
      if ((int)uVar3 < iVar5 + -0xb) {
        sVar2 = 0;
        goto LAB_00028af4;
      }
      sVar4 = sVar2;
      if (0x3ff < (int)sVar2) {
        sVar4 = 0x400;
      }
      memcpy(local_451,param_1 + iVar1,sVar4);
      local_451[sVar4] = 0;
      iVar5 = is_log_enable();
      if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
        __android_log_print(4,"goc-ipc","gattDevice.MsgData:%s",local_451);
      }
      iVar5 = sVar2 + iVar1;
      if ((int)(uint)local_5d0 < iVar5 + -0xe) goto LAB_00028abc;
      sVar2 = str_to_int(param_1 + iVar5,2);
      iVar1 = is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        __android_log_print(4,"goc-ipc","Msgdate_len :%d ",sVar2);
      }
      uVar3 = (uint)local_5d0;
      iVar1 = iVar5 + 2;
      iVar5 = iVar5 + -0xc;
    }
    if ((int)uVar3 < iVar5) goto LAB_00028af4;
LAB_00028a94:
    if (0x13 < (int)sVar2) {
      sVar2 = 0x14;
    }
    memcpy(local_51,param_1 + iVar1,sVar2);
    local_51[sVar2] = 0;
    iVar1 = is_log_enable();
  }
  else {
    __android_log_print(4,"goc-ipc","Msgtype_len :%d ",sVar2);
    uVar3 = (uint)local_5d0;
    if (2 < uVar3) goto LAB_00028974;
LAB_00028ae6:
    iVar1 = 0x11;
    sVar2 = 0;
    if (2 < uVar3) goto LAB_00028a94;
LAB_00028af4:
    if ((int)sVar2 < 1 || iVar1 - 0xfU != uVar3) goto LAB_00028abc;
    if (0x13 < (int)sVar2) {
      sVar2 = 0x14;
    }
    memcpy(local_51,"000000000000000",sVar2);
    local_51[sVar2] = 0;
    local_5d0 = (short)uVar3 + 0xf;
    iVar1 = is_log_enable();
  }
  if (iVar1 != 0) {
    iVar1 = get_log_level();
    if (1 < iVar1) {
      __android_log_print(4,"goc-ipc","gattDevice.MsgDate:%s",local_51);
    }
  }
LAB_00028abc:
  if (gatt_callback != (code *)0x0) {
    (*gatt_callback)(aBStack_5d8,0xd,&local_5d0);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* FUNCTION gatt_command_searchresault_callback @ 00028cb0 */

/* gatt_command_searchresault_callback(char*) */

void gatt_command_searchresault_callback(char *param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  byte bVar7;
  short sVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  char *pcVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  char *pcVar16;
  uint local_100;
  undefined4 local_f4;
  undefined2 local_f0;
  short local_ec;
  char local_ea;
  undefined4 local_e9;
  undefined2 local_e5;
  undefined1 local_e3;
  undefined1 local_e2;
  undefined1 local_e1;
  undefined1 local_e0;
  undefined1 local_c1;
  undefined1 auStack_c0 [64];
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined1 local_74;
  char cStack_71;
  undefined4 local_70 [2];
  undefined2 local_68;
  int local_2c;
  
  cVar1 = *param_1;
  local_2c = __stack_chk_guard;
  if (cVar1 == '2') {
    pcVar12 = strtok(param_1 + 1,",");
    strtol(pcVar12,(char **)0x0,10);
    pcVar12 = strtok((char *)0x0,",");
    strtol(pcVar12,(char **)0x0,10);
    pcVar12 = strtok((char *)0x0,",");
    iVar15 = is_log_enable();
    if ((iVar15 != 0) && (iVar15 = get_log_level(), 1 < iVar15)) {
      __android_log_print(4,"goc-ipc","scanner id:%s",pcVar12);
    }
  }
  else if (cVar1 == '3') {
    local_70[0] = 0;
    local_70[1] = 0;
    local_68 = 0;
    pcVar12 = strchr(param_1 + 1,0x2c);
    if (pcVar12 == (char *)0x0) {
      iVar15 = is_log_enable();
      if ((iVar15 != 0) && (iVar15 = get_log_level(), 0 < iVar15)) {
        __android_log_print(6,"goc-ipc","SCAN_CMD_SCAN_FILTER_ENABLE is null");
      }
    }
    else {
      pcVar9 = memcpy(local_70,param_1 + 1,(size_t)(pcVar12 + (-1 - (int)param_1)));
      uVar14 = strtol(pcVar9,(char **)0x0,10);
      uVar10 = strtol(param_1 + (int)(pcVar12 + (1 - (int)param_1)),(char **)0x0,10);
      iVar15 = is_log_enable();
      if ((iVar15 != 0) && (iVar15 = get_log_level(), 1 < iVar15)) {
        __android_log_print(4,"goc-ipc","client_if:%d,action:%d",uVar14 & 0xff,uVar10 & 0xff);
      }
    }
  }
  else if (cVar1 == '4') {
    local_70[0] = 0;
    local_70[1] = 0;
    local_68 = 0;
    pcVar12 = strchr(param_1 + 1,0x2c);
    if (pcVar12 == (char *)0x0) {
      iVar15 = is_log_enable();
      if ((iVar15 != 0) && (iVar15 = get_log_level(), 0 < iVar15)) {
        __android_log_print(6,"goc-ipc","SCAN_CMD_SCAN_FILTER_PARAM is null");
      }
    }
    else {
      pcVar16 = pcVar12 + (1 - (int)param_1);
      memcpy(local_70,param_1 + 1,(size_t)(pcVar12 + (-1 - (int)param_1)));
      uVar14 = strtol((char *)local_70,(char **)0x0,10);
      pcVar9 = strchr(param_1 + (int)pcVar16,0x2c);
      if (pcVar9 == (char *)0x0) {
        iVar15 = is_log_enable();
        if ((iVar15 != 0) && (iVar15 = get_log_level(), 0 < iVar15)) {
          __android_log_print(6,"goc-ipc","SCAN_CMD_SCAN_FILTER_PARAM avbl_space is null");
        }
      }
      else {
        local_70[0] = 0;
        local_70[1] = 0;
        local_68 = 0;
        memcpy(local_70,param_1 + (int)pcVar16,(size_t)(pcVar9 + (-(int)pcVar16 - (int)param_1)));
        strtol((char *)local_70,(char **)0x0,10);
        pcVar12 = pcVar12 + (int)(pcVar9 + (-(int)pcVar16 - (int)param_1) + (2 - (int)param_1));
        pcVar9 = strchr(param_1 + (int)pcVar12,0x2c);
        if (pcVar9 == (char *)0x0) {
          iVar15 = is_log_enable();
          if ((iVar15 != 0) && (iVar15 = get_log_level(), 0 < iVar15)) {
            __android_log_print(6,"goc-ipc","SCAN_CMD_SCAN_FILTER_PARAM action is null");
          }
        }
        else {
          local_70[0] = 0;
          local_70[1] = 0;
          local_68 = 0;
          memcpy(local_70,param_1 + (int)pcVar12,(size_t)(pcVar9 + (-(int)pcVar12 - (int)param_1)));
          uVar10 = strtol((char *)local_70,(char **)0x0,10);
          uVar11 = strtol(param_1 + (int)(pcVar12 + 1 +
                                         (int)(pcVar9 + (-(int)pcVar12 - (int)param_1))),
                          (char **)0x0,10);
          iVar15 = is_log_enable();
          if ((iVar15 != 0) && (iVar15 = get_log_level(), 1 < iVar15)) {
            __android_log_print(4,"goc-ipc","client_if:%d,action:%d,status:%d",uVar14 & 0xff,
                                uVar10 & 0xff,uVar11 & 0xff);
          }
        }
      }
    }
  }
  else if (cVar1 == '5') {
    local_70[0] = 0;
    local_70[1] = 0;
    local_68 = 0;
    pcVar12 = strchr(param_1 + 1,0x2c);
    if (pcVar12 == (char *)0x0) {
      iVar15 = is_log_enable();
      if ((iVar15 != 0) && (iVar15 = get_log_level(), 0 < iVar15)) {
        __android_log_print(6,"goc-ipc","SCAN_CMD_SCAN_PARAM is null");
      }
    }
    else {
      pcVar12 = memcpy(local_70,param_1 + 1,(size_t)(pcVar12 + (-1 - (int)param_1)));
      uVar14 = strtol(pcVar12,(char **)0x0,10);
      iVar15 = is_log_enable();
      if ((iVar15 != 0) && (iVar15 = get_log_level(), 1 < iVar15)) {
        __android_log_print(4,"goc-ipc","client_if:%d",uVar14 & 0xff);
      }
    }
  }
  else if (cVar1 == '6') {
    if ((param_1[1] == '1') && (gatt_callback != (code *)0x0)) {
      (*gatt_callback)(0,6);
    }
  }
  else if (cVar1 == '7') {
    memset(local_70,0,0x41);
    pcVar12 = strtok(param_1 + 1,",");
    if (pcVar12 != (char *)0x0) {
      iVar15 = 0;
      sVar8 = 0;
      local_100 = 0;
      uVar6 = 0;
      uVar5 = 0;
      uVar3 = 0;
      uVar2 = 0;
      cVar1 = '\0';
      do {
        if (iVar15 == 0) {
          sVar8 = str_to_int(pcVar12,4);
        }
        else if (iVar15 == 1) {
          cVar1 = str_to_int(pcVar12,2);
        }
        else if (iVar15 == 2) {
          local_74 = 0;
          local_80 = *(undefined4 *)pcVar12;
          local_7c = *(undefined4 *)(pcVar12 + 4);
          local_78 = *(undefined4 *)(pcVar12 + 8);
          iVar13 = str_to_BTAddr_t((char *)&local_80,(BTAddr_ *)&local_f4);
          if (iVar13 == 0) {
            iVar15 = is_log_enable();
            if ((iVar15 != 0) && (iVar15 = get_log_level(), 1 < iVar15)) {
              __android_log_print(4,"goc-ipc","err addr convert");
            }
            goto LAB_00028cf4;
          }
        }
        else if (iVar15 == 3) {
          uVar2 = str_to_int(pcVar12,2);
        }
        else if (iVar15 == 4) {
          uVar3 = str_to_int(pcVar12,2);
        }
        else if (iVar15 == 5) {
          str_to_int(pcVar12,2);
        }
        else if (iVar15 == 6) {
          uVar5 = str_to_int(pcVar12,2);
        }
        else if (iVar15 == 7) {
          uVar6 = str_to_int(pcVar12,2);
        }
        else if (iVar15 == 8) {
          str_to_int(pcVar12,4);
        }
        else if (iVar15 == 9) {
          bVar7 = str_to_int(pcVar12,2);
          local_100 = (uint)bVar7;
        }
        else if ((iVar15 == 10) && (local_100 != 0)) {
          pcVar9 = &cStack_71;
          do {
            cVar4 = str_to_int(pcVar12,2);
            pcVar9 = pcVar9 + 1;
            *pcVar9 = cVar4;
            pcVar12 = pcVar12 + 2;
          } while (pcVar9 != (char *)((local_100 - 1) + (int)local_70));
        }
        pcVar12 = strtok((char *)0x0,",");
        iVar15 = iVar15 + 1;
      } while (pcVar12 != (char *)0x0);
      if (cVar1 != '\0' || sVar8 != 0) {
        memset(&local_ec,0,0x6c);
        uVar14 = local_100;
        if (0x3f < local_100) {
          uVar14 = 0x40;
        }
        local_e9 = local_f4;
        local_e5 = local_f0;
        local_ea = cVar1;
        local_e3 = uVar5;
        local_e2 = uVar6;
        memcpy(auStack_c0,local_70,uVar14);
        local_c1 = (undefined1)local_100;
        local_ec = sVar8;
        local_e1 = uVar2;
        local_e0 = uVar3;
        if (gatt_callback != (code *)0x0) {
          (*gatt_callback)(&local_f4,8,&local_ec);
        }
        goto LAB_00028cf4;
      }
    }
    if (gatt_callback == (code *)0x0) {
      iVar15 = is_log_enable();
      if ((iVar15 != 0) && (iVar15 = get_log_level(), 1 < iVar15)) {
        __android_log_print(4,"goc-ipc","gatt_callback is null");
      }
    }
    else {
      (*gatt_callback)(0,7);
    }
  }
LAB_00028cf4:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* FUNCTION ble_registe_demo @ 000292bc */

/* WARNING: Removing unreachable block (ram,0x000292dc) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ble_registe_demo() */

void ble_registe_demo(void)

{
  return;
}



/* FUNCTION ble_add_service @ 000292e8 */

/* WARNING: Removing unreachable block (ram,0x00029308) */
/* ble_add_service(int) */

void ble_add_service(int param_1)

{
  return;
}



/* FUNCTION gatt_command_callback_register @ 00029314 */

/* gatt_command_callback_register(char*) */

void gatt_command_callback_register(char *param_1)

{
  char *pcVar1;
  undefined4 local_3c;
  long local_38;
  undefined4 local_34;
  uchar *local_30;
  uchar local_2c [16];
  int local_1c;
  
  local_2c[0] = '\0';
  local_2c[1] = '\0';
  local_2c[2] = '\0';
  local_2c[3] = '\0';
  local_2c[4] = '\0';
  local_2c[5] = '\0';
  local_2c[6] = '\0';
  local_2c[7] = '\0';
  local_1c = __stack_chk_guard;
  local_2c[8] = '\0';
  local_2c[9] = '\0';
  local_2c[10] = '\0';
  local_2c[0xb] = '\0';
  local_2c[0xc] = '\0';
  local_2c[0xd] = '\0';
  local_2c[0xe] = '\0';
  local_2c[0xf] = '\0';
  local_3c = 0;
  pcVar1 = strtok(param_1,",");
  local_38 = strtol(pcVar1,(char **)0x0,10);
  pcVar1 = strtok((char *)0x0,",");
  strtol(pcVar1,(char **)0x0,10);
  pcVar1 = strtok((char *)0x0,",");
  str_to_uuid(local_2c,pcVar1);
  local_34 = 0x10;
  local_30 = local_2c;
  if (gatt_callback != (code *)0x0) {
    (*gatt_callback)(0,0,&local_3c);
  }
  ble_add_service(local_38);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* FUNCTION gatt_command_callback_cmd @ 000293b4 */

/* gatt_command_callback_cmd(char*) */

void gatt_command_callback_cmd(char *param_1)

{
  char *pcVar1;
  long lVar2;
  char local_28 [4];
  int local_24;
  
  local_28[0] = '\0';
  local_28[1] = '\0';
  local_28[2] = '\0';
  local_28[3] = '\0';
  local_24 = __stack_chk_guard;
  pcVar1 = strchr(param_1,0x2c);
  memcpy(local_28,param_1,(int)pcVar1 - (int)param_1);
  pcVar1 = pcVar1 + 1;
  lVar2 = strtol(local_28,(char **)0x0,10);
  switch(lVar2) {
  case 0:
    gatt_command_callback_register(pcVar1);
    break;
  case 1:
    gatt_command_callback_connected(pcVar1);
    break;
  case 3:
    gatt_command_callback_serviceind(pcVar1);
    break;
  case 8:
    gatt_command_callback_dataind(pcVar1);
    break;
  case 9:
    gatt_command_callback_disconnected(pcVar1);
    ble_connected = 0;
    break;
  case 10:
    gatt_command_callback_unregister(pcVar1);
    break;
  case 0x11:
    gatt_command_callback_remote_gatt_mtu(pcVar1);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



/* FUNCTION FUN_00029478 @ 00029478 */

ulonglong FUN_00029478(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x000294a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(code *)(&UNK_000294b0 + (0x1f - (LZCOUNT(param_2) - LZCOUNT(param_1))) * 0x10))
                    (param_1,param_2,0);
  return uVar2;
}



/* FUNCTION _fini @ 000296fc */

void _fini(void)

{
  return;
}



/* FUNCTION open @ 00054000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strerror @ 00054004 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION connect @ 00054008 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int connect(int __fd,sockaddr *__addr,socklen_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION opendir @ 0005400c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DIR * opendir(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcmp @ 00054010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __xstat @ 00054014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __xstat(int __ver,char *__filename,stat *__stat_buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr0 @ 00054018 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION clock_gettime @ 0005401c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int clock_gettime(clockid_t __clock_id,timespec *__tp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 00054020 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _Jv_RegisterClasses @ 00054024 */

/* WARNING: Control flow encountered bad instruction data */

void _Jv_RegisterClasses(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strncpy @ 00054028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fclose @ 0005402c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fgets @ 00054030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION system @ 00054034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int system(char *__command)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strchr @ 00054038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fopen @ 0005403c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 00054040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_cond_timedwait @ 00054044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_timedwait(pthread_cond_t *__cond,pthread_mutex_t *__mutex,timespec *__abstime)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 00054048 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usleep @ 0005404c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int usleep(__useconds_t __useconds)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION cfmakeraw @ 00054050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void cfmakeraw(termios *__termios_p)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION free @ 00054054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION read @ 00054058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION write @ 0005405c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION access @ 00054060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int access(char *__name,int __type)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 00054064 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION gettimeofday @ 00054068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __android_log_print @ 0005406c */

/* WARNING: Control flow encountered bad instruction data */

void __android_log_print(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION tcgetattr @ 00054070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int tcgetattr(int __fd,termios *__termios_p)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_unlock @ 00054074 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION socket @ 00054078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket(int __domain,int __type,int __protocol)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fflush @ 0005407c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fflush(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_lock @ 00054080 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strlen @ 00054084 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sscanf @ 00054088 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sscanf(char *__s,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_create @ 0005408c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 00054090 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_cond_signal @ 00054094 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_signal(pthread_cond_t *__cond)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtol @ 00054098 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcpy @ 0005409c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ctime @ 000540a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * ctime(time_t *__timer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION raise @ 000540a8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_init @ 000540ac */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_init(pthread_mutex_t *__mutex,pthread_mutexattr_t *__mutexattr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strstr @ 000540b0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strstr(char *__haystack,char *__needle)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION select @ 000540b4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int select(int __nfds,fd_set *__readfds,fd_set *__writefds,fd_set *__exceptfds,timeval *__timeout)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION close @ 000540b8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fwrite @ 000540bc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION closedir @ 000540c0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int closedir(DIR *__dirp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION time @ 000540c4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t time(time_t *__timer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION malloc @ 000540c8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __stack_chk_fail @ 000540cc */

/* WARNING: Control flow encountered bad instruction data */

void __stack_chk_fail(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION cfsetospeed @ 000540d0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int cfsetospeed(termios *__termios_p,speed_t __speed)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtok @ 000540d4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strtok(char *__s,char *__delim)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sleep @ 000540d8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint sleep(uint __seconds)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION tcsetattr @ 000540dc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int tcsetattr(int __fd,int __optional_actions,termios *__termios_p)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION prctl @ 000540e0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int prctl(int __option,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fcntl @ 000540e4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fcntl(int __fd,int __cmd,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtoq @ 000540e8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

longlong strtoq(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION snprintf @ 000540ec */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_cond_init @ 000540f0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_init(pthread_cond_t *__cond,pthread_condattr_t *__cond_attr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION syscall @ 000540f4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long syscall(long __sysno,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION readdir @ 000540f8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

dirent * readdir(DIR *__dirp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr1 @ 000540fc */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr1(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 00054100 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION cfsetispeed @ 00054104 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int cfsetispeed(termios *__termios_p,speed_t __speed)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __errno_location @ 00054108 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 0005410c */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sprintf @ 00054110 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_join @ 00054114 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_join(pthread_t __th,void **__thread_return)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


