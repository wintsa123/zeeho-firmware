/* Ghidra decompilation; not original vendor source. */
/* Program: libusb-1.0.so.0.1.0 | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00012700 */

void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}



/* FUNCTION pthread_mutex_unlock @ 00012724 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_unlock(__mutex);
  return iVar1;
}



/* FUNCTION fdopen @ 00012730 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fdopen(int __fd,char *__modes)

{
  FILE *pFVar1;
  
  pFVar1 = fdopen(__fd,__modes);
  return pFVar1;
}



/* FUNCTION calloc @ 0001273c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = calloc(__nmemb,__size);
  return pvVar1;
}



/* FUNCTION raise @ 00012748 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
  int iVar1;
  
  iVar1 = raise(__sig);
  return iVar1;
}



/* FUNCTION libusb_handle_events_completed @ 00012754 */

void libusb_handle_events_completed(void)

{
  libusb_handle_events_completed();
  return;
}



/* FUNCTION pthread_cond_broadcast @ 00012760 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_broadcast(pthread_cond_t *__cond)

{
  int iVar1;
  
  iVar1 = pthread_cond_broadcast(__cond);
  return iVar1;
}



/* FUNCTION libusb_lock_events @ 0001276c */

void libusb_lock_events(void)

{
  libusb_lock_events();
  return;
}



/* FUNCTION strcmp @ 00012778 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION libusb_open @ 00012784 */

void libusb_open(void)

{
  libusb_open();
  return;
}



/* FUNCTION __cxa_finalize @ 00012790 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION strtol @ 0001279c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
  long lVar1;
  
  lVar1 = strtol(__nptr,__endptr,__base);
  return lVar1;
}



/* FUNCTION setsockopt @ 000127a8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t __optlen)

{
  int iVar1;
  
  iVar1 = setsockopt(__fd,__level,__optname,__optval,__optlen);
  return iVar1;
}



/* FUNCTION __isoc99_fscanf @ 000127b4 */

void __isoc99_fscanf(void)

{
  __isoc99_fscanf();
  return;
}



/* FUNCTION read @ 000127c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;
  
  sVar1 = read(__fd,__buf,__nbytes);
  return sVar1;
}



/* FUNCTION pthread_mutex_destroy @ 000127cc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_destroy(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_destroy(__mutex);
  return iVar1;
}



/* FUNCTION memmove @ 000127d8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memmove(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION free @ 000127e8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION pthread_mutex_lock @ 000127f8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock(__mutex);
  return iVar1;
}



/* FUNCTION nanosleep @ 00012804 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int nanosleep(timespec *__requested_time,timespec *__remaining)

{
  int iVar1;
  
  iVar1 = nanosleep(__requested_time,__remaining);
  return iVar1;
}



/* FUNCTION clock_gettime @ 00012814 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int clock_gettime(clockid_t __clock_id,timespec *__tp)

{
  int iVar1;
  
  iVar1 = clock_gettime(__clock_id,__tp);
  return iVar1;
}



/* FUNCTION memcpy @ 00012820 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION pthread_mutex_init @ 0001282c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_init(pthread_mutex_t *__mutex,pthread_mutexattr_t *__mutexattr)

{
  int iVar1;
  
  iVar1 = pthread_mutex_init(__mutex,__mutexattr);
  return iVar1;
}



/* FUNCTION pthread_mutex_trylock @ 00012838 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_trylock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_trylock(__mutex);
  return iVar1;
}



/* FUNCTION uname @ 00012844 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int uname(utsname *__name)

{
  int iVar1;
  
  iVar1 = uname(__name);
  return iVar1;
}



/* FUNCTION strdup @ 00012850 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
  char *pcVar1;
  
  pcVar1 = strdup(__s);
  return pcVar1;
}



/* FUNCTION pthread_cond_init @ 0001285c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_init(pthread_cond_t *__cond,pthread_condattr_t *__cond_attr)

{
  int iVar1;
  
  iVar1 = pthread_cond_init(__cond,__cond_attr);
  return iVar1;
}



/* FUNCTION pthread_key_create @ 00012868 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_key_create(pthread_key_t *__key,__destr_function *__destr_function)

{
  int iVar1;
  
  iVar1 = pthread_key_create(__key,__destr_function);
  return iVar1;
}



/* FUNCTION realloc @ 00012874 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * realloc(void *__ptr,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = realloc(__ptr,__size);
  return pvVar1;
}



/* FUNCTION libusb_get_active_config_descriptor @ 00012880 */

void libusb_get_active_config_descriptor(void)

{
  libusb_get_active_config_descriptor();
  return;
}



/* FUNCTION pthread_cond_destroy @ 0001288c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_destroy(pthread_cond_t *__cond)

{
  int iVar1;
  
  iVar1 = pthread_cond_destroy(__cond);
  return iVar1;
}



/* FUNCTION __xstat @ 00012898 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __xstat(int __ver,char *__filename,stat *__stat_buf)

{
  int iVar1;
  
  iVar1 = __xstat(__ver,__filename,__stat_buf);
  return iVar1;
}



/* FUNCTION poll @ 000128a4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int poll(pollfd *__fds,nfds_t __nfds,int __timeout)

{
  int iVar1;
  
  iVar1 = poll(__fds,__nfds,__timeout);
  return iVar1;
}



/* FUNCTION libusb_free_config_descriptor @ 000128b0 */

void libusb_free_config_descriptor(void)

{
  libusb_free_config_descriptor();
  return;
}



/* FUNCTION fwrite @ 000128bc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  size_t sVar1;
  
  sVar1 = fwrite(__ptr,__size,__n,__s);
  return sVar1;
}



/* FUNCTION ioctl @ 000128c8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
  int iVar1;
  
  iVar1 = ioctl(__fd,__request);
  return iVar1;
}



/* FUNCTION libusb_get_config_descriptor @ 000128d4 */

void libusb_get_config_descriptor(void)

{
  libusb_get_config_descriptor();
  return;
}



/* FUNCTION pthread_create @ 000128e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
  int iVar1;
  
  iVar1 = pthread_create(__newthread,__attr,__start_routine,__arg);
  return iVar1;
}



/* FUNCTION libusb_unlock_event_waiters @ 000128ec */

void libusb_unlock_event_waiters(void)

{
  libusb_unlock_event_waiters();
  return;
}



/* FUNCTION opendir @ 000128f8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DIR * opendir(char *__name)

{
  DIR *pDVar1;
  
  pDVar1 = opendir(__name);
  return pDVar1;
}



/* FUNCTION libusb_lock_event_waiters @ 00012904 */

void libusb_lock_event_waiters(void)

{
  libusb_lock_event_waiters();
  return;
}



/* FUNCTION getenv @ 00012910 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
  char *pcVar1;
  
  pcVar1 = getenv(__name);
  return pcVar1;
}



/* FUNCTION malloc @ 0001291c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION strerror @ 00012928 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
  char *pcVar1;
  
  pcVar1 = strerror(__errnum);
  return pcVar1;
}



/* FUNCTION libusb_has_capability @ 00012934 */

void libusb_has_capability(void)

{
  libusb_has_capability();
  return;
}



/* FUNCTION libusb_hotplug_deregister_callback @ 0001294c */

void libusb_hotplug_deregister_callback(void)

{
  libusb_hotplug_deregister_callback();
  return;
}



/* FUNCTION __ctype_b_loc @ 00012968 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort ** __ctype_b_loc(void)

{
  ushort **ppuVar1;
  
  ppuVar1 = __ctype_b_loc();
  return ppuVar1;
}



/* FUNCTION strtoul @ 00012984 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
  ulong uVar1;
  
  uVar1 = strtoul(__nptr,__endptr,__base);
  return uVar1;
}



/* FUNCTION strlen @ 00012990 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = strlen(__s);
  return sVar1;
}



/* FUNCTION mmap @ 0001299c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * mmap(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off_t __offset)

{
  void *pvVar1;
  
  pvVar1 = mmap(__addr,__len,__prot,__flags,__fd,__offset);
  return pvVar1;
}



/* FUNCTION libusb_get_device_list @ 000129a8 */

void libusb_get_device_list(void)

{
  libusb_get_device_list();
  return;
}



/* FUNCTION strchr @ 000129b4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = strchr(__s,__c);
  return pcVar1;
}



/* FUNCTION pthread_key_delete @ 000129c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_key_delete(pthread_key_t __key)

{
  int iVar1;
  
  iVar1 = pthread_key_delete(__key);
  return iVar1;
}



/* FUNCTION libusb_alloc_transfer @ 000129cc */

void libusb_alloc_transfer(void)

{
  libusb_alloc_transfer();
  return;
}



/* FUNCTION libusb_error_name @ 000129d8 */

void libusb_error_name(void)

{
  libusb_error_name();
  return;
}



/* FUNCTION __errno_location @ 000129e4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = __errno_location();
  return piVar1;
}



/* FUNCTION strncasecmp @ 000129f0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncasecmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = strncasecmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION snprintf @ 000129fc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
  int iVar1;
  
  iVar1 = snprintf(__s,__maxlen,__format);
  return iVar1;
}



/* FUNCTION __isoc99_sscanf @ 00012a08 */

void __isoc99_sscanf(void)

{
  __isoc99_sscanf();
  return;
}



/* FUNCTION bind @ 00012a14 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int bind(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;
  
  iVar1 = bind(__fd,__addr,__len);
  return iVar1;
}



/* FUNCTION fcntl @ 00012a20 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fcntl(int __fd,int __cmd,...)

{
  int iVar1;
  
  iVar1 = fcntl(__fd,__cmd);
  return iVar1;
}



/* FUNCTION memset @ 00012a2c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}



/* FUNCTION libusb_wait_for_event @ 00012a38 */

void libusb_wait_for_event(void)

{
  libusb_wait_for_event();
  return;
}



/* FUNCTION write @ 00012a44 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;
  
  sVar1 = write(__fd,__buf,__n);
  return sVar1;
}



/* FUNCTION libusb_event_handler_active @ 00012a50 */

void libusb_event_handler_active(void)

{
  libusb_event_handler_active();
  return;
}



/* FUNCTION asprintf @ 00012a5c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int asprintf(char **__ptr,char *__fmt,...)

{
  int iVar1;
  
  iVar1 = asprintf(__ptr,__fmt);
  return iVar1;
}



/* FUNCTION fclose @ 00012a68 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fclose(__stream);
  return iVar1;
}



/* FUNCTION libusb_handle_events_timeout @ 00012a74 */

void libusb_handle_events_timeout(void)

{
  libusb_handle_events_timeout();
  return;
}



/* FUNCTION munmap @ 00012a80 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int munmap(void *__addr,size_t __len)

{
  int iVar1;
  
  iVar1 = munmap(__addr,__len);
  return iVar1;
}



/* FUNCTION pthread_cond_timedwait @ 00012a8c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_timedwait(pthread_cond_t *__cond,pthread_mutex_t *__mutex,timespec *__abstime)

{
  int iVar1;
  
  iVar1 = pthread_cond_timedwait(__cond,__mutex,__abstime);
  return iVar1;
}



/* FUNCTION pthread_setspecific @ 00012a98 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_setspecific(pthread_key_t __key,void *__pointer)

{
  int iVar1;
  
  iVar1 = pthread_setspecific(__key,__pointer);
  return iVar1;
}



/* FUNCTION libusb_free_transfer @ 00012aa4 */

void libusb_free_transfer(void)

{
  libusb_free_transfer();
  return;
}



/* FUNCTION readdir @ 00012ab0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

dirent * readdir(DIR *__dirp)

{
  dirent *pdVar1;
  
  pdVar1 = readdir(__dirp);
  return pdVar1;
}



/* FUNCTION libusb_get_device_descriptor @ 00012abc */

void libusb_get_device_descriptor(void)

{
  libusb_get_device_descriptor();
  return;
}



/* FUNCTION strrchr @ 00012ac8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strrchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = strrchr(__s,__c);
  return pcVar1;
}



/* FUNCTION pthread_join @ 00012ad4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_join(pthread_t __th,void **__thread_return)

{
  int iVar1;
  
  iVar1 = pthread_join(__th,__thread_return);
  return iVar1;
}



/* FUNCTION libusb_free_device_list @ 00012ae0 */

void libusb_free_device_list(void)

{
  libusb_free_device_list();
  return;
}



/* FUNCTION libusb_unlock_events @ 00012b00 */

void libusb_unlock_events(void)

{
  libusb_unlock_events();
  return;
}



/* FUNCTION vsnprintf @ 00012b0c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
  int iVar1;
  
  iVar1 = vsnprintf(__s,__maxlen,__format,__arg);
  return iVar1;
}



/* FUNCTION recvmsg @ 00012b18 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recvmsg(int __fd,msghdr *__message,int __flags)

{
  ssize_t sVar1;
  
  sVar1 = recvmsg(__fd,__message,__flags);
  return sVar1;
}



/* FUNCTION libusb_control_transfer @ 00012b24 */

void libusb_control_transfer(void)

{
  libusb_control_transfer();
  return;
}



/* FUNCTION pipe2 @ 00012b30 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pipe2(int *__pipedes,int __flags)

{
  int iVar1;
  
  iVar1 = pipe2(__pipedes,__flags);
  return iVar1;
}



/* FUNCTION pthread_cond_wait @ 00012b3c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_wait(pthread_cond_t *__cond,pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_cond_wait(__cond,__mutex);
  return iVar1;
}



/* FUNCTION libusb_submit_transfer @ 00012b48 */

void libusb_submit_transfer(void)

{
  libusb_submit_transfer();
  return;
}



/* FUNCTION socket @ 00012b54 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket(int __domain,int __type,int __protocol)

{
  int iVar1;
  
  iVar1 = socket(__domain,__type,__protocol);
  return iVar1;
}



/* FUNCTION libusb_handle_events_timeout_completed @ 00012b64 */

void libusb_handle_events_timeout_completed(void)

{
  libusb_handle_events_timeout_completed();
  return;
}



/* FUNCTION libusb_try_lock_events @ 00012b70 */

void libusb_try_lock_events(void)

{
  libusb_try_lock_events();
  return;
}



/* FUNCTION libusb_ref_device @ 00012b7c */

void libusb_ref_device(void)

{
  libusb_ref_device();
  return;
}



/* FUNCTION libusb_unref_device @ 00012b88 */

void libusb_unref_device(void)

{
  libusb_unref_device();
  return;
}



/* FUNCTION fputs @ 00012b94 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputs(char *__s,FILE *__stream)

{
  int iVar1;
  
  iVar1 = fputs(__s,__stream);
  return iVar1;
}



/* FUNCTION strncmp @ 00012ba0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = strncmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION libusb_get_next_timeout @ 00012bac */

void libusb_get_next_timeout(void)

{
  libusb_get_next_timeout();
  return;
}



/* FUNCTION close @ 00012bbc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = close(__fd);
  return iVar1;
}



/* FUNCTION closedir @ 00012bc8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int closedir(DIR *__dirp)

{
  int iVar1;
  
  iVar1 = closedir(__dirp);
  return iVar1;
}



/* FUNCTION libusb_free_bos_descriptor @ 00012bd4 */

void libusb_free_bos_descriptor(void)

{
  libusb_free_bos_descriptor();
  return;
}



/* FUNCTION libusb_cancel_transfer @ 00012be0 */

void libusb_cancel_transfer(void)

{
  libusb_cancel_transfer();
  return;
}



/* FUNCTION __assert_fail @ 00012bec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __assert_fail(char *__assertion,char *__file,uint __line,char *__function)

{
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,__file,__line,__function);
}



/* FUNCTION pthread_getspecific @ 00012bf8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * pthread_getspecific(pthread_key_t __key)

{
  void *pvVar1;
  
  pvVar1 = pthread_getspecific(__key);
  return pvVar1;
}



/* FUNCTION entry @ 00012c08 */

/* WARNING: Removing unreachable block (ram,0x00012c1c) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00012c2c @ 00012c2c */

/* WARNING: Removing unreachable block (ram,0x00012c3c) */
/* WARNING: Removing unreachable block (ram,0x00012c42) */

void FUN_00012c2c(void)

{
  return;
}



/* FUNCTION FUN_00012c58 @ 00012c58 */

/* WARNING: Removing unreachable block (ram,0x00012c70) */
/* WARNING: Removing unreachable block (ram,0x00012c76) */

void FUN_00012c58(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00012c8c */

void _FINI_0(void)

{
  if (DAT_000301f4 == '\0') {
    __cxa_finalize(DAT_000301c8);
    FUN_00012c2c();
    DAT_000301f4 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00012ccc */

/* WARNING: Removing unreachable block (ram,0x00012c70) */
/* WARNING: Removing unreachable block (ram,0x00012c76) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00012cd0 @ 00012cd0 */

uint FUN_00012cd0(void)

{
  char *__nptr;
  uint uVar1;
  
  __nptr = getenv("LIBUSB_DEBUG");
  uVar1 = 0;
  if (__nptr != (char *)0x0) {
    uVar1 = strtol(__nptr,(char **)0x0,10);
    if (3 < (int)uVar1) {
      uVar1 = 4;
    }
    uVar1 = uVar1 & ~((int)uVar1 >> 0x1f);
  }
  return uVar1;
}



/* FUNCTION FUN_00012cf4 @ 00012cf4 */

int FUN_00012cf4(int param_1,int *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (param_1 != 0) {
    iVar6 = 0;
    do {
      iVar4 = *(int *)(*param_2 + 4 + iVar6 * 8);
      if (0 < iVar4) {
        iVar3 = *(int *)(*param_2 + iVar6 * 8);
        iVar5 = 0;
        do {
          if (*(byte *)(iVar3 + 4) != 0) {
            uVar1 = 0;
            iVar2 = *(int *)(iVar3 + 0xc);
            do {
              uVar1 = uVar1 + 1;
              if (*(byte *)(iVar2 + 2) == param_3) {
                return iVar2;
              }
              iVar2 = iVar2 + 0x14;
            } while (uVar1 != *(byte *)(iVar3 + 4));
          }
          iVar5 = iVar5 + 1;
          iVar3 = iVar3 + 0x18;
        } while (iVar5 != iVar4);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != param_1);
  }
  return 0;
}



/* FUNCTION libusb_get_bus_number @ 00012d50 */

undefined1 libusb_get_bus_number(int param_1)

{
  return *(undefined1 *)(param_1 + 0x20);
}



/* FUNCTION libusb_get_port_number @ 00012d58 */

undefined1 libusb_get_port_number(int param_1)

{
  return *(undefined1 *)(param_1 + 0x21);
}



/* FUNCTION libusb_get_parent @ 00012d60 */

undefined4 libusb_get_parent(int param_1)

{
  return *(undefined4 *)(param_1 + 0x24);
}



/* FUNCTION libusb_get_device_address @ 00012d64 */

undefined1 libusb_get_device_address(int param_1)

{
  return *(undefined1 *)(param_1 + 0x28);
}



/* FUNCTION libusb_get_device_speed @ 00012d6c */

undefined4 libusb_get_device_speed(int param_1)

{
  return *(undefined4 *)(param_1 + 0x2c);
}



/* FUNCTION libusb_ref_device @ 00012d70 */

pthread_mutex_t * libusb_ref_device(pthread_mutex_t *param_1)

{
  pthread_mutex_lock(param_1);
  param_1[1].__data.__lock = param_1[1].__data.__lock + 1;
  pthread_mutex_unlock(param_1);
  return param_1;
}



/* FUNCTION FUN_00012d88 @ 00012d88 */

undefined4 FUN_00012d88(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  pthread_mutex_t *__mutex;
  
  __mutex = (pthread_mutex_t *)(param_1 + 0x18);
  pthread_mutex_lock(__mutex);
  iVar2 = *(int *)(param_1 + 0x14);
  while( true ) {
    if (param_1 + 0x10 == iVar2) {
      pthread_mutex_unlock(__mutex);
      return 0;
    }
    if (*(int *)(iVar2 + 8) == param_2) break;
    iVar2 = *(int *)(iVar2 + 4);
  }
  uVar1 = libusb_ref_device();
  pthread_mutex_unlock(__mutex);
  return uVar1;
}



/* FUNCTION libusb_get_device @ 00012dd4 */

undefined4 libusb_get_device(int param_1)

{
  return *(undefined4 *)(param_1 + 0x24);
}



/* FUNCTION libusb_dev_mem_alloc @ 00012dd8 */

void * libusb_dev_mem_alloc(int param_1,size_t param_2)

{
  void *pvVar1;
  int *piVar2;
  
  if (*(int *)(*(int *)(param_1 + 0x24) + 0x50) == 0) {
    return (void *)0x0;
  }
  pvVar1 = mmap((void *)0x0,param_2,3,1,*(int *)(param_1 + 0x2c),0);
  if (pvVar1 == (void *)0xffffffff) {
    piVar2 = __errno_location();
    FUN_00013230(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c),1,"op_dev_mem_alloc",
                 "alloc dev mem failed errno %d",*piVar2);
    pvVar1 = (void *)0x0;
  }
  return pvVar1;
}



/* FUNCTION libusb_dev_mem_free @ 00012df8 */

/* WARNING: Removing unreachable block (ram,0x00012e0c) */

undefined4 libusb_dev_mem_free(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = munmap(param_2,param_3);
  uVar3 = 0;
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    FUN_00013230(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c),1,"op_dev_mem_free",
                 "free dev mem failed errno %d",*piVar2);
    uVar3 = 0xffffff9d;
  }
  return uVar3;
}



/* FUNCTION libusb_set_auto_detach_kernel_driver @ 00012e20 */

/* WARNING: Removing unreachable block (ram,0x00012e32) */

undefined4 libusb_set_auto_detach_kernel_driver(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x28) = param_2;
  return 0;
}



/* FUNCTION libusb_set_debug @ 00012e40 */

void libusb_set_debug(uint *param_1,uint param_2)

{
  if (param_1 == (uint *)0x0) {
    param_1 = DAT_000301f8;
  }
  if (param_1[1] == 0) {
    if (3 < (int)param_2) {
      param_2 = 4;
    }
    *param_1 = param_2 & ~((int)param_2 >> 0x1f);
  }
  return;
}



/* FUNCTION libusb_set_option @ 00012e60 */

/* WARNING: Removing unreachable block (ram,0x00012e82) */

undefined4 libusb_set_option(uint *param_1,int param_2,uint param_3)

{
  if (param_1 == (uint *)0x0) {
    param_1 = DAT_000301f8;
  }
  if (param_2 == 0) {
    if (param_3 < 5) {
      if (param_1[1] == 0) {
        *param_1 = param_3;
        return 0;
      }
      return 0;
    }
  }
  else if (param_2 == 1) {
    return 0xfffffff4;
  }
  return 0xfffffffe;
}



/* FUNCTION libusb_has_capability @ 00012edc */

undefined4 libusb_has_capability(uint param_1)

{
  if (param_1 == 0x100) {
    return 0x10000;
  }
  if (param_1 < 0x101) {
    if (param_1 == 0) {
      return 1;
    }
    if (param_1 == 1) {
      return 1;
    }
  }
  else if (param_1 == 0x101) {
    return 0x20000;
  }
  return 0;
}



/* FUNCTION FUN_00012f2c @ 00012f2c */

void FUN_00012f2c(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x50) = 1;
  pthread_mutex_lock((pthread_mutex_t *)(iVar4 + 0x18));
  iVar3 = *(int *)(param_1 + 0x1c);
  piVar2 = *(int **)(iVar3 + 0x14);
  *(int *)(param_1 + 0x30) = iVar3 + 0x10;
  *(int **)(param_1 + 0x34) = piVar2;
  *piVar2 = param_1 + 0x30;
  *(int *)(iVar3 + 0x14) = param_1 + 0x30;
  pthread_mutex_unlock((pthread_mutex_t *)(iVar3 + 0x18));
  iVar3 = libusb_has_capability(1);
  if ((iVar3 == 0) || (*(int *)(*(int *)(param_1 + 0x1c) + 0x13c) == 0)) {
    return;
  }
  puVar1 = calloc(1,0x10);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00013230(iVar4,1,"usbi_hotplug_notification","error allocating hotplug message");
    return;
  }
  *puVar1 = 1;
  puVar1[1] = param_1;
  pthread_mutex_lock((pthread_mutex_t *)(iVar4 + 0x108));
  iVar3 = *(int *)(iVar4 + 0x138);
  puVar1[3] = iVar4 + 0x138;
  puVar1[2] = iVar3;
  *(undefined4 **)(iVar3 + 4) = puVar1 + 2;
  *(undefined4 **)(iVar4 + 0x138) = puVar1 + 2;
  FUN_0001365c(iVar4);
  pthread_mutex_unlock((pthread_mutex_t *)(iVar4 + 0x108));
  return;
}



/* FUNCTION FUN_00012f7c @ 00012f7c */

pthread_mutex_t * FUN_00012f7c(undefined4 param_1,undefined4 param_2)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  
  __mutex = calloc(1,100);
  if (__mutex != (pthread_mutex_t *)0x0) {
    iVar1 = pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
    if (iVar1 != 0) {
      free(__mutex);
      return (pthread_mutex_t *)0x0;
    }
    *(undefined4 *)((int)__mutex + 0x1c) = param_1;
    *(undefined4 *)((int)__mutex + 0x38) = param_2;
    *(undefined4 *)((int)__mutex + 0x2c) = 0;
    __mutex[1].__data.__lock = 1;
    iVar1 = libusb_has_capability();
    if (iVar1 == 0) {
      FUN_00012f2c(__mutex);
      return __mutex;
    }
  }
  return __mutex;
}



/* FUNCTION FUN_00012fd8 @ 00012fd8 */

void FUN_00012fd8(pthread_mutex_t *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)((int)param_1 + 0x1c);
  pthread_mutex_lock(param_1);
  *(undefined4 *)((int)param_1 + 0x50) = 0;
  pthread_mutex_unlock(param_1);
  pthread_mutex_lock((pthread_mutex_t *)(iVar4 + 0x18));
  iVar3 = param_1[2].__data.__lock;
  piVar2 = *(int **)((int)param_1 + 0x34);
  *piVar2 = iVar3;
  *(int **)(iVar3 + 4) = piVar2;
  param_1[2].__data.__lock = 0;
  *(undefined4 *)((int)param_1 + 0x34) = 0;
  pthread_mutex_unlock((pthread_mutex_t *)(iVar4 + 0x18));
  iVar3 = libusb_has_capability(1);
  if ((iVar3 == 0) || (*(int *)(*(int *)((int)param_1 + 0x1c) + 0x13c) == 0)) {
    return;
  }
  puVar1 = calloc(1,0x10);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00013230(iVar4,1,"usbi_hotplug_notification","error allocating hotplug message");
    return;
  }
  *puVar1 = 2;
  puVar1[1] = &param_1->__data;
  pthread_mutex_lock((pthread_mutex_t *)(iVar4 + 0x108));
  iVar3 = *(int *)(iVar4 + 0x138);
  puVar1[3] = iVar4 + 0x138;
  puVar1[2] = iVar3;
  *(undefined4 **)(iVar3 + 4) = puVar1 + 2;
  *(undefined4 **)(iVar4 + 0x138) = puVar1 + 2;
  FUN_0001365c(iVar4);
  pthread_mutex_unlock((pthread_mutex_t *)(iVar4 + 0x108));
  return;
}



/* FUNCTION FUN_00013028 @ 00013028 */

void FUN_00013028(uint *param_1,int param_2,char *param_3,char *param_4,__gnuc_va_list param_5)

{
  size_t sVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  size_t __maxlen;
  int param3;
  bool bVar5;
  int local_430;
  int local_42c;
  char local_428 [1028];
  
  if ((param_1 == (uint *)0x0) && (param_1 = DAT_000301f8, DAT_000301f8 == (uint *)0x0)) {
    uVar3 = FUN_00012cd0();
  }
  else {
    uVar3 = *param_1;
  }
  if (uVar3 != 0) {
    bVar5 = uVar3 == 1;
    if (uVar3 < 2) {
      bVar5 = param_2 == 2;
    }
    if (!bVar5) {
      bVar5 = uVar3 == 2;
      if (uVar3 < 3) {
        bVar5 = param_2 == 3;
      }
      if (!bVar5) {
        bVar5 = uVar3 == 3;
        if (uVar3 < 4) {
          bVar5 = param_2 == 4;
        }
        if (!bVar5) {
          FUN_00018c60(1,&local_430);
          if ((uVar3 == 4) && (DAT_000301fc == 0)) {
            DAT_000301fc = 1;
            fwrite("[timestamp] [threadID] facility level [function call] <message>\n",1,0x40,stderr
                  );
            fwrite("--------------------------------------------------------------------------------\n"
                   ,1,0x51,stderr);
          }
          iVar4 = local_42c;
          if (local_42c < DAT_00030204) {
            iVar4 = local_42c + 1000000000;
          }
          iVar4 = iVar4 - DAT_00030204;
          if (local_42c < DAT_00030204) {
            local_430 = local_430 + -1;
          }
          param3 = local_430 - DAT_00030200;
          switch(param_2) {
          case 0:
            goto switchD_000130be_caseD_0;
          case 1:
            pcVar2 = "error";
            break;
          case 2:
            pcVar2 = "warning";
            break;
          case 3:
            pcVar2 = "info";
            break;
          case 4:
            pcVar2 = "debug";
            break;
          default:
            pcVar2 = "unknown";
          }
          local_430 = param3;
          local_42c = iVar4;
          if (uVar3 == 4) {
            uVar3 = FUN_00017784();
            uVar3 = snprintf(local_428,0x400,"[%2d.%06d] [%08x] libusb: %s [%s] ",param3,
                             iVar4 / 1000,uVar3,pcVar2,param_3);
          }
          else {
            uVar3 = snprintf(local_428,0x400,"libusb: %s [%s] ",pcVar2,param_3);
          }
          if (uVar3 < 0x400) {
            __maxlen = 0x400 - uVar3;
            pcVar2 = local_428 + uVar3;
          }
          else {
            __maxlen = 0x400;
            uVar3 = 0;
            pcVar2 = local_428;
          }
          local_428[uVar3] = '\0';
          sVar1 = vsnprintf(pcVar2,__maxlen,param_4,param_5);
          if (((int)sVar1 < 0) || (iVar4 = uVar3 + sVar1, 0x3ff < iVar4)) {
            iVar4 = uVar3 + __maxlen;
            sVar1 = __maxlen;
          }
          if (iVar4 + 2U < 0x400) {
            iVar4 = sVar1 + uVar3;
          }
          else {
            iVar4 = 0x3fe;
          }
          pcVar2 = local_428 + iVar4;
          pcVar2[0] = '\n';
          pcVar2[1] = '\0';
          fputs(local_428,stderr);
        }
      }
    }
  }
switchD_000130be_caseD_0:
  return;
}



/* FUNCTION FUN_00013230 @ 00013230 */

void FUN_00013230(void)

{
  FUN_00013028();
  return;
}



/* FUNCTION FUN_00013250 @ 00013250 */

int FUN_00013250(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = FUN_00014ee0();
  if (-1 < iVar2) {
    bVar1 = *(byte *)(param_1 + 0x4d);
    if (8 < bVar1) {
      FUN_00013230(*(undefined4 *)(param_1 + 0x1c),1,"usbi_sanitize_device",
                   "too many configurations",param_4);
      return -1;
    }
    if (bVar1 == 0) {
      FUN_00013230(0,4,"usbi_sanitize_device","zero configurations, maybe an unauthorized device",
                   param_4);
      iVar2 = 0;
      *(undefined1 *)(param_1 + 0x29) = 0;
    }
    else {
      iVar2 = 0;
      *(byte *)(param_1 + 0x29) = bVar1;
    }
  }
  return iVar2;
}



/* FUNCTION libusb_get_port_numbers @ 000132ac */

size_t libusb_get_port_numbers(int param_1,void *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  size_t __n;
  char *pcVar3;
  bool bVar4;
  
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  if (param_3 < 1) {
    __n = 0xfffffffe;
  }
  else {
    pcVar3 = (char *)((int)param_2 + param_3);
    iVar2 = param_3;
    do {
      if (*(char *)(param_1 + 0x21) == '\0') break;
      bVar4 = iVar2 == 0;
      iVar2 = iVar2 + -1;
      if (bVar4) {
        FUN_00013230(uVar1,2,"libusb_get_port_numbers","port numbers array is too small");
        return 0xfffffff8;
      }
      pcVar3 = pcVar3 + -1;
      *pcVar3 = *(char *)(param_1 + 0x21);
      param_1 = *(int *)(param_1 + 0x24);
    } while (param_1 != 0);
    __n = param_3 - iVar2;
    if (iVar2 < param_3) {
      memmove(param_2,(void *)(iVar2 + (int)param_2),__n);
      return __n;
    }
  }
  return __n;
}



/* FUNCTION libusb_get_port_path @ 00013310 */

void libusb_get_port_path
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (*(code *)&LAB_00012af0)(param_2,param_3,param_4);
  return;
}



/* FUNCTION libusb_get_max_packet_size @ 0001331c */

uint libusb_get_max_packet_size(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int local_14 [2];
  
  iVar1 = libusb_get_active_config_descriptor(param_1,local_14);
  if (iVar1 < 0) {
    uVar2 = 0xffffff9d;
    FUN_00013230(*(undefined4 *)(param_1 + 0x1c),1,"libusb_get_max_packet_size",
                 "could not retrieve active config descriptor");
  }
  else {
    uVar2 = 0xfffffffb;
    iVar1 = FUN_00012cf4(*(undefined1 *)(local_14[0] + 4),local_14[0] + 0xc,param_2);
    if (iVar1 != 0) {
      uVar2 = (uint)*(ushort *)(iVar1 + 4);
    }
    libusb_free_config_descriptor(local_14[0]);
  }
  return uVar2;
}



/* FUNCTION libusb_get_max_iso_packet_size @ 00013370 */

uint libusb_get_max_iso_packet_size(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int local_14 [2];
  
  iVar1 = libusb_get_active_config_descriptor(param_1,local_14);
  if (iVar1 < 0) {
    uVar2 = 0xffffff9d;
    FUN_00013230(*(undefined4 *)(param_1 + 0x1c),1,"libusb_get_max_iso_packet_size",
                 "could not retrieve active config descriptor");
  }
  else {
    uVar2 = 0xfffffffb;
    iVar1 = FUN_00012cf4(*(undefined1 *)(local_14[0] + 4),local_14[0] + 0xc,param_2);
    if (iVar1 != 0) {
      uVar2 = *(ushort *)(iVar1 + 4) & 0x7ff;
      if ((int)((uint)*(byte *)(iVar1 + 3) << 0x1f) < 0) {
        uVar2 = ((*(ushort *)(iVar1 + 4) & 0x1fff) >> 0xb) * uVar2 + uVar2;
      }
    }
    libusb_free_config_descriptor(local_14[0]);
  }
  return uVar2;
}



/* FUNCTION libusb_unref_device @ 000133d8 */

void libusb_unref_device(pthread_mutex_t *param_1)

{
  int iVar1;
  
  if (param_1 != (pthread_mutex_t *)0x0) {
    pthread_mutex_lock(param_1);
    iVar1 = param_1[1].__data.__lock + -1;
    param_1[1].__data.__lock = iVar1;
    pthread_mutex_unlock(param_1);
    if (iVar1 == 0) {
      FUN_00013230(0,4,"libusb_unref_device","destroy device %d.%d",
                   *(undefined1 *)((int)param_1 + 0x20),*(undefined1 *)((int)param_1 + 0x28));
      libusb_unref_device(*(undefined4 *)((int)param_1 + 0x24));
      FUN_0001778c(param_1);
      iVar1 = libusb_has_capability(1);
      if (iVar1 == 0) {
        FUN_00012fd8(param_1);
      }
      pthread_mutex_destroy(param_1);
      free(param_1);
      return;
    }
  }
  return;
}



/* FUNCTION libusb_free_device_list @ 0001345c */

void libusb_free_device_list(int *param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  if ((param_2 != 0) && (*param_1 != 0)) {
    piVar1 = param_1;
    do {
      libusb_unref_device();
      piVar1 = piVar1 + 1;
    } while (*piVar1 != 0);
  }
  free(param_1);
  return;
}



/* FUNCTION FUN_00013484 @ 00013484 */

uint * FUN_00013484(uint *param_1,undefined4 param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  uVar4 = *param_1;
  if (uVar4 < param_1[1]) {
    uVar2 = libusb_ref_device(param_2);
    uVar3 = *param_1;
    param_1[uVar4 + 2] = uVar2;
    *param_1 = uVar3 + 1;
    return param_1;
  }
  FUN_00013230(0,4,"discovered_devs_append","need to increase capacity");
  uVar2 = param_1[1];
  puVar1 = realloc(param_1,(uVar2 + 10) * 4);
  if (puVar1 == (uint *)0x0) {
    if (*param_1 != 0) {
      puVar5 = param_1 + 1;
      uVar4 = 0;
      do {
        puVar5 = puVar5 + 1;
        uVar4 = uVar4 + 1;
        libusb_unref_device(*puVar5);
      } while (uVar4 < *param_1);
    }
    free(param_1);
  }
  else {
    puVar1[1] = uVar2 + 8;
    uVar2 = libusb_ref_device(param_2);
    uVar3 = *puVar1;
    puVar1[uVar4 + 2] = uVar2;
    *puVar1 = uVar3 + 1;
  }
  return puVar1;
}



/* FUNCTION libusb_get_device_list @ 0001351c */

uint libusb_get_device_list(int param_1,undefined4 *param_2)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  uint uVar4;
  pthread_mutex_t *__mutex;
  uint *__ptr;
  uint *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint *local_24 [2];
  
  local_24[0] = malloc(0x28);
  if (local_24[0] != (uint *)0x0) {
    *local_24[0] = 0;
    local_24[0][1] = 8;
  }
  if (param_1 == 0) {
    param_1 = DAT_000301f8;
  }
  FUN_00013230(0,4,"libusb_get_device_list","");
  if (local_24[0] == (uint *)0x0) {
    return 0xfffffff5;
  }
  iVar1 = libusb_has_capability(1);
  if (iVar1 == 0) {
    uVar6 = (*(code *)0x0)(param_1,local_24);
    if (-1 < (int)uVar6) goto LAB_000135ec;
    __ptr = local_24[0];
  }
  else {
    thunk_FUN_0001b3f0();
    __mutex = (pthread_mutex_t *)(param_1 + 0x18);
    pthread_mutex_lock(__mutex);
    iVar1 = *(int *)(param_1 + 0x14);
    if (param_1 + 0x10 == iVar1) {
      pthread_mutex_unlock(__mutex);
    }
    else {
      do {
        local_24[0] = (uint *)FUN_00013484(local_24[0],iVar1 + -0x30);
        if (local_24[0] == (uint *)0x0) {
          uVar6 = 0xfffffff5;
          goto LAB_000135a2;
        }
        iVar1 = *(int *)(iVar1 + 4);
      } while (param_1 + 0x10 != iVar1);
      uVar6 = 0;
LAB_000135a2:
      pthread_mutex_unlock(__mutex);
      if ((int)uVar6 < 0) {
        __ptr = local_24[0];
        goto LAB_000135b0;
      }
    }
LAB_000135ec:
    __ptr = local_24[0];
    uVar6 = *local_24[0];
    pvVar2 = calloc(uVar6 + 1,4);
    if (pvVar2 == (void *)0x0) {
      uVar6 = 0xfffffff5;
      goto LAB_000135b2;
    }
    uVar4 = 0;
    *(undefined4 *)((int)pvVar2 + uVar6 * 4) = 0;
    if (0 < (int)uVar6) {
      puVar7 = (undefined4 *)((int)pvVar2 + -4);
      do {
        iVar1 = uVar4 + 2;
        uVar4 = uVar4 + 1;
        uVar3 = libusb_ref_device(__ptr[iVar1]);
        puVar7 = puVar7 + 1;
        *puVar7 = uVar3;
        __ptr = local_24[0];
      } while (uVar6 != uVar4);
    }
    *param_2 = pvVar2;
  }
LAB_000135b0:
  if (__ptr == (uint *)0x0) {
    return uVar6;
  }
LAB_000135b2:
  puVar5 = __ptr + 1;
  uVar4 = 0;
  if (*__ptr != 0) {
    do {
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 + 1;
      libusb_unref_device(*puVar5);
    } while (uVar4 < *__ptr);
  }
  free(__ptr);
  return uVar6;
}



/* FUNCTION FUN_0001365c @ 0001365c */

undefined4 FUN_0001365c(int param_1)

{
  ssize_t sVar1;
  undefined4 uVar2;
  undefined1 local_9;
  
  local_9 = 1;
  sVar1 = write(*(int *)(param_1 + 0xc),&local_9,1);
  if (sVar1 == 1) {
    uVar2 = 0;
  }
  else {
    FUN_00013230(param_1,2,"usbi_signal_event","internal signalling write failed");
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* FUNCTION FUN_000136a0 @ 000136a0 */

undefined4 FUN_000136a0(int param_1)

{
  ssize_t sVar1;
  undefined4 uVar2;
  undefined1 uStack_9;
  
  sVar1 = read(*(int *)(param_1 + 8),&uStack_9,1);
  if (sVar1 == 1) {
    uVar2 = 0;
  }
  else {
    FUN_00013230(param_1,2,"usbi_clear_event","internal signalling read failed");
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* FUNCTION libusb_open @ 000136e0 */

int libusb_open(int param_1,undefined4 *param_2)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x1c);
  FUN_00013230(0,4,"libusb_open","open %d.%d",*(undefined1 *)(param_1 + 0x20),
               *(undefined1 *)(param_1 + 0x28));
  if (*(int *)(param_1 + 0x50) == 0) {
    iVar4 = -4;
  }
  else {
    __mutex = malloc(0x38);
    if (__mutex == (pthread_mutex_t *)0x0) {
      iVar4 = -0xb;
    }
    else {
      iVar1 = pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
      if (iVar1 == 0) {
        uVar2 = libusb_ref_device(param_1);
        *(undefined4 *)((int)__mutex + 0x28) = 0;
        __mutex[1].__data.__lock = 0;
        *(undefined4 *)((int)__mutex + 0x24) = uVar2;
        memset((void *)((int)__mutex + 0x2c),0,0xc);
        iVar1 = FUN_0001ab54(__mutex);
        if (iVar1 < 0) {
          FUN_00013230(0,4,"libusb_open","open %d.%d returns %d",*(undefined1 *)(param_1 + 0x20),
                       *(undefined1 *)(param_1 + 0x28),iVar1);
          libusb_unref_device(param_1);
          pthread_mutex_destroy(__mutex);
          free(__mutex);
          return iVar1;
        }
        pthread_mutex_lock((pthread_mutex_t *)(iVar4 + 0x38));
        piVar3 = *(int **)(iVar4 + 0x34);
        *(int *)((int)__mutex + 0x1c) = iVar4 + 0x30;
        *(int **)((int)__mutex + 0x20) = piVar3;
        *piVar3 = (int)__mutex + 0x1c;
        *(int *)(iVar4 + 0x34) = (int)__mutex + 0x1c;
        pthread_mutex_unlock((pthread_mutex_t *)(iVar4 + 0x38));
        *param_2 = &__mutex->__data;
        iVar4 = 0;
      }
      else {
        iVar4 = -99;
        free(__mutex);
      }
    }
  }
  return iVar4;
}



/* FUNCTION libusb_open_device_with_vid_pid @ 000137f8 */

undefined4 libusb_open_device_with_vid_pid(undefined4 param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *local_34;
  undefined4 local_30;
  undefined1 auStack_2c [8];
  ushort local_24;
  ushort local_22;
  
  local_30 = 0;
  iVar1 = libusb_get_device_list(param_1,&local_34);
  if (iVar1 < 0) {
    local_30 = 0;
  }
  else {
    iVar1 = *local_34;
    if (iVar1 != 0) {
      iVar3 = 4;
      do {
        iVar2 = libusb_get_device_descriptor(iVar1,auStack_2c);
        if (iVar2 < 0) {
          libusb_free_device_list(local_34,1);
          return local_30;
        }
        if ((local_24 == param_2) && (local_22 == param_3)) {
          iVar1 = libusb_open(iVar1,&local_30);
          if (iVar1 < 0) {
            local_30 = 0;
          }
          break;
        }
        iVar1 = *(int *)((int)local_34 + iVar3);
        iVar3 = iVar3 + 4;
      } while (iVar1 != 0);
    }
    libusb_free_device_list(local_34,1);
  }
  return local_30;
}



/* FUNCTION libusb_close @ 00013870 */

void libusb_close(pthread_mutex_t *param_1)

{
  int *piVar1;
  void *pvVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  if (param_1 != (pthread_mutex_t *)0x0) {
    FUN_00013230(0,4,"libusb_close","");
    iVar6 = *(int *)(*(int *)((int)param_1 + 0x24) + 0x1c);
    pvVar2 = pthread_getspecific(*(pthread_key_t *)(iVar6 + 0xbc));
    if (pvVar2 == (void *)0x0) {
      pthread_mutex_lock((pthread_mutex_t *)(iVar6 + 0x108));
      if (*(int *)(iVar6 + 0x120) == 0) {
        if (*(int *)(iVar6 + 0x124) == 0) {
          if (*(int *)(iVar6 + 0x13c) == iVar6 + 0x138) {
            *(undefined4 *)(iVar6 + 0x124) = 1;
            if (*(int *)(iVar6 + 0x144) == iVar6 + 0x140) {
              FUN_0001365c(iVar6);
            }
          }
          else {
            *(undefined4 *)(iVar6 + 0x124) = 1;
          }
        }
        else {
          *(int *)(iVar6 + 0x124) = *(int *)(iVar6 + 0x124) + 1;
        }
      }
      else {
        *(int *)(iVar6 + 0x124) = *(int *)(iVar6 + 0x124) + 1;
      }
      pthread_mutex_unlock((pthread_mutex_t *)(iVar6 + 0x108));
      libusb_lock_events(iVar6);
    }
    pthread_mutex_lock((pthread_mutex_t *)(iVar6 + 0x7c));
    piVar3 = *(int **)(iVar6 + 0x78);
    piVar1 = (int *)(*(int **)(iVar6 + 0x78))[1];
    while ((int *)(iVar6 + 0x74) != piVar3) {
      if (param_1 == (pthread_mutex_t *)piVar3[0xf]) {
        pthread_mutex_lock((pthread_mutex_t *)(piVar3 + 9));
        if (-1 < (int)((uint)*(byte *)(piVar3 + 8) << 0x1d)) {
          FUN_00013230(iVar6,1,"do_close",
                       "Device handle closed while transfer was still being processed, but the device is still connected as far as we know"
                      );
          if ((*(byte *)(piVar3 + 8) & 2) == 0) {
            FUN_00013230(iVar6,1,"do_close",
                         "A cancellation hasn\'t even been scheduled on the transfer for which the device is closing"
                        );
          }
          else {
            FUN_00013230(iVar6,2,"do_close",
                         "A cancellation for an in-flight transfer hasn\'t completed but closing the device handle"
                        );
          }
        }
        pthread_mutex_unlock((pthread_mutex_t *)(piVar3 + 9));
        iVar5 = *piVar3;
        piVar4 = (int *)piVar3[1];
        *piVar4 = iVar5;
        *(int **)(iVar5 + 4) = piVar4;
        *piVar3 = 0;
        piVar3[1] = 0;
        piVar3[0xf] = 0;
        FUN_00013230(0,4,"do_close",
                     "Removed transfer %p from the in-flight list because device handle %p closed",
                     piVar3 + 0xf,param_1);
      }
      piVar3 = piVar1;
      piVar1 = (int *)piVar1[1];
    }
    pthread_mutex_unlock((pthread_mutex_t *)(iVar6 + 0x7c));
    pthread_mutex_lock((pthread_mutex_t *)(iVar6 + 0x38));
    iVar5 = *(int *)((int)param_1 + 0x1c);
    piVar3 = *(int **)((int)param_1 + 0x20);
    *piVar3 = iVar5;
    *(int **)(iVar5 + 4) = piVar3;
    *(undefined4 *)((int)param_1 + 0x1c) = 0;
    *(undefined4 *)((int)param_1 + 0x20) = 0;
    pthread_mutex_unlock((pthread_mutex_t *)(iVar6 + 0x38));
    FUN_00017c90(param_1);
    libusb_unref_device(*(undefined4 *)((int)param_1 + 0x24));
    pthread_mutex_destroy(param_1);
    free(param_1);
    if (pvVar2 == (void *)0x0) {
      pthread_mutex_lock((pthread_mutex_t *)(iVar6 + 0x108));
      iVar5 = *(int *)(iVar6 + 0x124) + -1;
      *(int *)(iVar6 + 0x124) = iVar5;
      if (((iVar5 == 0 && *(int *)(iVar6 + 0x120) == 0) &&
          (*(int *)(iVar6 + 0x13c) == iVar6 + 0x138)) && (*(int *)(iVar6 + 0x144) == iVar6 + 0x140))
      {
        FUN_000136a0(iVar6);
      }
      pthread_mutex_unlock((pthread_mutex_t *)(iVar6 + 0x108));
      libusb_unlock_events(iVar6);
      return;
    }
  }
  return;
}



/* FUNCTION libusb_get_configuration @ 00013a94 */

int libusb_get_configuration(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  byte local_21 [5];
  
  FUN_00013230(0,4,"libusb_get_configuration","");
  iVar1 = FUN_00018bf8(param_1,param_2);
  if (iVar1 == -0xc) {
    local_21[0] = 0;
    FUN_00013230(0,4,"libusb_get_configuration","falling back to control message");
    iVar1 = libusb_control_transfer(param_1,0x80,8,0,0,local_21,1,1000);
    if (iVar1 == 0) {
      FUN_00013230(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c),1,"libusb_get_configuration",
                   "zero bytes returned in ctrl transfer?");
      return -1;
    }
    if (iVar1 != 1) {
      FUN_00013230(0,4,"libusb_get_configuration","control failed, error %d",iVar1);
      return iVar1;
    }
    uVar2 = (uint)local_21[0];
    *param_2 = uVar2;
  }
  else {
    if (iVar1 != 0) {
      return iVar1;
    }
    uVar2 = *param_2;
  }
  FUN_00013230(0,4,"libusb_get_configuration","active config %d",uVar2);
  return 0;
}



/* FUNCTION libusb_set_configuration @ 00013b98 */

undefined4 libusb_set_configuration(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 auStack_14 [2];
  
  FUN_00013230(0,4,"libusb_set_configuration","configuration %d",param_2);
  iVar4 = *(int *)(param_1 + 0x24);
  auStack_14[0] = param_2;
  iVar1 = ioctl(*(int *)(param_1 + 0x2c),0x80045505,auStack_14);
  if (iVar1 == 0) {
    *(undefined4 *)(iVar4 + 0x60) = auStack_14[0];
    uVar3 = 0;
  }
  else {
    piVar2 = __errno_location();
    iVar4 = *piVar2;
    if (iVar4 == 0x16) {
      uVar3 = 0xfffffffb;
    }
    else if (iVar4 == 0x10) {
      uVar3 = 0xfffffffa;
    }
    else {
      if (iVar4 != 0x13) {
        FUN_00013230(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c),1,"op_set_configuration",
                     "failed, error %d errno %d",iVar1,iVar4);
        return 0xffffff9d;
      }
      uVar3 = 0xfffffffc;
    }
  }
  return uVar3;
}



/* FUNCTION libusb_claim_interface @ 00013bdc */

int libusb_claim_interface(pthread_mutex_t *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  
  FUN_00013230(0,4,"libusb_claim_interface","interface %d",param_2);
  if ((int)param_2 < 0x20) {
    if (*(int *)(*(int *)((int)param_1 + 0x24) + 0x50) == 0) {
      iVar2 = -4;
    }
    else {
      pthread_mutex_lock(param_1);
      uVar1 = 1 << (param_2 & 0xff);
      if ((uVar1 & param_1[1].__data.__lock) == 0) {
        iVar2 = FUN_0001825c(param_1,param_2);
        if (iVar2 == 0) {
          param_1[1].__data.__lock = uVar1 | param_1[1].__data.__lock;
        }
      }
      else {
        iVar2 = 0;
      }
      pthread_mutex_unlock(param_1);
    }
  }
  else {
    iVar2 = -2;
  }
  return iVar2;
}



/* FUNCTION libusb_release_interface @ 00013c5c */

int libusb_release_interface(pthread_mutex_t *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  
  FUN_00013230(0,4,"libusb_release_interface","interface %d",param_2);
  if ((int)param_2 < 0x20) {
    pthread_mutex_lock(param_1);
    uVar1 = 1 << (param_2 & 0xff);
    if ((uVar1 & param_1[1].__data.__lock) == 0) {
      iVar2 = -5;
    }
    else {
      iVar2 = FUN_00018bd4(param_1,param_2);
      if (iVar2 == 0) {
        param_1[1].__data.__lock = param_1[1].__data.__lock & ~uVar1;
      }
    }
    pthread_mutex_unlock(param_1);
  }
  else {
    iVar2 = -2;
  }
  return iVar2;
}



/* FUNCTION libusb_set_interface_alt_setting @ 00013cd4 */

undefined4
libusb_set_interface_alt_setting(pthread_mutex_t *param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uStack_18;
  
  FUN_00013230(0,4,"libusb_set_interface_alt_setting","interface %d altsetting %d",param_2,param_3);
  if ((int)param_2 < 0x20) {
    pthread_mutex_lock(param_1);
    if (*(int *)(*(int *)((int)param_1 + 0x24) + 0x50) == 0) {
      pthread_mutex_unlock(param_1);
      uVar1 = 0xfffffffc;
    }
    else {
      if ((1 << (param_2 & 0xff) & param_1[1].__data.__lock) != 0) {
        pthread_mutex_unlock(param_1);
        uStack_18 = param_2;
        iVar2 = ioctl(*(int *)((int)param_1 + 0x2c),0x80085504,&uStack_18);
        uVar1 = 0;
        if (iVar2 != 0) {
          piVar3 = __errno_location();
          iVar4 = *piVar3;
          if (iVar4 == 0x16) {
            uVar1 = 0xfffffffb;
          }
          else if (iVar4 == 0x13) {
            uVar1 = 0xfffffffc;
          }
          else {
            uVar1 = 0xffffff9d;
            FUN_00013230(*(undefined4 *)(*(int *)((int)param_1 + 0x24) + 0x1c),1,"op_set_interface",
                         "setintf failed error %d errno %d",iVar2,iVar4);
          }
        }
        return uVar1;
      }
      pthread_mutex_unlock(param_1);
      uVar1 = 0xfffffffb;
    }
  }
  else {
    uVar1 = 0xfffffffe;
  }
  return uVar1;
}



/* FUNCTION libusb_clear_halt @ 00013d60 */

undefined4 libusb_clear_halt(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 local_14 [2];
  
  uVar5 = param_2;
  FUN_00013230(0,4,"libusb_clear_halt","endpoint %x",param_2);
  if (*(int *)(*(int *)(param_1 + 0x24) + 0x50) == 0) {
    return 0xfffffffc;
  }
  local_14[0] = param_2;
  iVar1 = ioctl(*(int *)(param_1 + 0x2c),0x80045515,local_14);
  uVar3 = 0;
  if (iVar1 != 0) {
    iVar6 = iVar1;
    piVar2 = __errno_location();
    iVar4 = *piVar2;
    if (iVar4 == 2) {
      uVar3 = 0xfffffffb;
    }
    else if (iVar4 == 0x13) {
      uVar3 = 0xfffffffc;
    }
    else {
      uVar3 = 0xffffff9d;
      FUN_00013230(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c),1,"op_clear_halt",
                   "clear_halt failed error %d errno %d",iVar1,iVar4,uVar5,iVar6);
    }
  }
  return uVar3;
}



/* FUNCTION libusb_reset_device @ 00013db4 */

undefined4 libusb_reset_device(pthread_mutex_t *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  FUN_00013230(0,4,"libusb_reset_device","");
  if (*(int *)(*(int *)((int)param_1 + 0x24) + 0x50) == 0) {
    return 0xfffffffc;
  }
  iVar5 = *(int *)((int)param_1 + 0x2c);
  uVar4 = 0;
  do {
    while ((1 << (uVar4 & 0xff) & param_1[1].__data.__lock) == 0) {
      uVar4 = uVar4 + 1;
      if (uVar4 == 0x20) goto LAB_00018192;
    }
    uVar3 = uVar4 + 1;
    FUN_00017964(param_1,uVar4);
    uVar4 = uVar3;
  } while (uVar3 != 0x20);
LAB_00018192:
  pthread_mutex_lock(param_1);
  iVar5 = ioctl(iVar5,0x5514,0);
  if (iVar5 == 0) {
    uVar4 = 0;
    uVar6 = 0;
    do {
      uVar3 = 1 << (uVar4 & 0xff);
      if (((uVar3 & param_1[1].__data.__lock) != 0) &&
         (iVar5 = FUN_000180c4(param_1,uVar4), iVar5 != 0)) {
        uVar6 = 0xfffffffb;
        uVar7 = *(undefined4 *)(*(int *)((int)param_1 + 0x24) + 0x1c);
        uVar2 = libusb_error_name();
        FUN_00013230(uVar7,2,"op_reset_device","failed to re-claim interface %d after reset: %s",
                     uVar4,uVar2);
        param_1[1].__data.__lock = param_1[1].__data.__lock & ~uVar3;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 != 0x20);
  }
  else {
    piVar1 = __errno_location();
    if (*piVar1 != 0x13) {
      FUN_00013230(*(undefined4 *)(*(int *)((int)param_1 + 0x24) + 0x1c),1,"op_reset_device",
                   "reset failed error %d errno %d",iVar5,*piVar1);
      pthread_mutex_unlock(param_1);
      return 0xffffff9d;
    }
    uVar6 = 0xfffffffb;
  }
  pthread_mutex_unlock(param_1);
  return uVar6;
}



/* FUNCTION libusb_alloc_streams @ 00013e04 */

/* WARNING: Removing unreachable block (ram,0x00013e5c) */

undefined4
libusb_alloc_streams(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  FUN_00013230(0,4,"libusb_alloc_streams","streams %u eps %d",param_2,param_4,param_1,param_2);
  if (*(int *)(*(int *)(param_1 + 0x24) + 0x50) == 0) {
    return 0xfffffffc;
  }
  uVar1 = FUN_00017fac(param_1,0x8008551c,param_2,param_3,param_4);
  return uVar1;
}



/* FUNCTION libusb_free_streams @ 00013e74 */

/* WARNING: Removing unreachable block (ram,0x00013ebc) */

undefined4 libusb_free_streams(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  FUN_00013230(0,4,"libusb_free_streams","eps %d",param_3);
  if (*(int *)(*(int *)(param_1 + 0x24) + 0x50) == 0) {
    return 0xfffffffc;
  }
  uVar1 = FUN_00017fac(param_1,0x8008551d,0,param_2,param_3);
  return uVar1;
}



/* FUNCTION libusb_kernel_driver_active @ 00013ed4 */

/* WARNING: Removing unreachable block (ram,0x00013f18) */

undefined4 libusb_kernel_driver_active(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iStack_110;
  short sStack_10c;
  
  FUN_00013230(0,4,"libusb_kernel_driver_active","interface %d");
  if (*(int *)(*(int *)(param_1 + 0x24) + 0x50) == 0) {
    return 0xfffffffc;
  }
  iVar1 = ioctl(*(int *)(param_1 + 0x2c),0x41045508);
  if (iVar1 == 0) {
    if ((iStack_110 == 0x66627375) && (sStack_10c == 0x73)) {
      return 0;
    }
    uVar3 = 1;
  }
  else {
    piVar2 = __errno_location();
    iVar4 = *piVar2;
    if (iVar4 == 0x3d) {
      return 0;
    }
    if (iVar4 != 0x13) {
      FUN_00013230(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c),1,"op_kernel_driver_active",
                   "get driver failed error %d errno %d",iVar1,iVar4);
      return 0xffffff9d;
    }
    uVar3 = 0xfffffffc;
  }
  return uVar3;
}



/* FUNCTION libusb_detach_kernel_driver @ 00013f30 */

/* WARNING: Removing unreachable block (ram,0x00013f74) */

undefined4 libusb_detach_kernel_driver(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  FUN_00013230(0,4,"libusb_detach_kernel_driver","interface %d",param_2);
  if (*(int *)(*(int *)(param_1 + 0x24) + 0x50) == 0) {
    return 0xfffffffc;
  }
  uVar1 = FUN_00017b70(param_1,param_2);
  return uVar1;
}



/* FUNCTION libusb_attach_kernel_driver @ 00013f8c */

/* WARNING: Removing unreachable block (ram,0x00013fd0) */

undefined4 libusb_attach_kernel_driver(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  
  local_18 = param_2;
  FUN_00013230(0,4,"libusb_attach_kernel_driver","interface %d");
  if (*(int *)(*(int *)(param_1 + 0x24) + 0x50) == 0) {
    return 0xfffffffc;
  }
  local_18 = 0x5517;
  uStack_14 = 0;
  uStack_1c = param_2;
  iVar1 = ioctl(*(int *)(param_1 + 0x2c),0xc00c5512,&uStack_1c);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    iVar3 = *piVar2;
    if (iVar3 != 0x3d) {
      if (iVar3 == 0x16) {
        return 0xfffffffe;
      }
      if (iVar3 == 0x13) {
        return 0xfffffffc;
      }
      if (iVar3 == 0x10) {
        return 0xfffffffa;
      }
      FUN_00013230(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c),1,"op_attach_kernel_driver",
                   "attach failed error %d errno %d",iVar1,iVar3);
      return 0xffffff9d;
    }
  }
  else if (iVar1 != 0) {
    return 0;
  }
  return 0xfffffffb;
}



/* FUNCTION libusb_init @ 00013fe8 */

int libusb_init(undefined4 *param_1)

{
  int *piVar1;
  int *__ptr;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  pthread_mutex_t *__mutex;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00030208);
  if (DAT_00030200 == 0) {
    FUN_00018c60(1,&DAT_00030200);
  }
  if ((param_1 == (undefined4 *)0x0) && (DAT_000301f8 != (int *)0x0)) {
    FUN_00013230(0,4,"libusb_init","reusing default context");
    DAT_00030220 = DAT_00030220 + 1;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00030208);
    return 0;
  }
  __ptr = calloc(1,0x150);
  if (__ptr == (int *)0x0) {
    iVar2 = -0xb;
  }
  else {
    iVar2 = FUN_00012cd0();
    *__ptr = iVar2;
    if (iVar2 != 0) {
      __ptr[1] = 1;
    }
    if (DAT_000301f8 == (int *)0x0) {
      DAT_00030220 = DAT_00030220 + 1;
      DAT_000301f8 = __ptr;
      FUN_00013230(0,4,"libusb_init","created default context");
    }
    __mutex = (pthread_mutex_t *)(__ptr + 6);
    FUN_00013230(0,4,"libusb_init","libusb v%u.%u.%u.%u%s",1,0,0x16,0x2c30,"");
    piVar5 = __ptr + 4;
    pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
    pthread_mutex_init((pthread_mutex_t *)(__ptr + 0xe),(pthread_mutexattr_t *)0x0);
    pthread_mutex_init((pthread_mutex_t *)(__ptr + 0x17),(pthread_mutexattr_t *)0x0);
    __ptr[0x16] = 1;
    __ptr[0xc] = (int)(__ptr + 0xc);
    __ptr[0xd] = (int)(__ptr + 0xc);
    __ptr[0x14] = (int)(__ptr + 0x14);
    __ptr[0x15] = (int)(__ptr + 0x14);
    __ptr[4] = (int)piVar5;
    __ptr[5] = (int)piVar5;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00030224);
    if (DAT_000301cc != 0) {
      DAT_000301cc = 0;
      DAT_00030288 = (int *)&DAT_00030284;
      DAT_00030284 = &DAT_00030284;
    }
    __ptr[0x52] = (int)&DAT_00030284;
    __ptr[0x53] = (int)DAT_00030288;
    *DAT_00030288 = (int)(__ptr + 0x52);
    DAT_00030288 = __ptr + 0x52;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00030224);
    iVar2 = FUN_0001a1f0(__ptr);
    if (iVar2 == 0) {
      iVar2 = FUN_00016fa8(__ptr);
      if (-1 < iVar2) {
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_00030208);
        if (param_1 == (undefined4 *)0x0) {
          return 0;
        }
        *param_1 = __ptr;
        return 0;
      }
      FUN_00019820(__ptr);
    }
    if (DAT_000301f8 == __ptr) {
      DAT_000301f8 = (int *)0x0;
      DAT_00030220 = DAT_00030220 + -1;
    }
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00030224);
    iVar4 = __ptr[0x52];
    piVar3 = (int *)__ptr[0x53];
    *piVar3 = iVar4;
    *(int **)(iVar4 + 4) = piVar3;
    __ptr[0x52] = 0;
    __ptr[0x53] = 0;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00030224);
    pthread_mutex_lock(__mutex);
    piVar3 = (int *)__ptr[5];
    piVar1 = (int *)((int *)__ptr[5])[1];
    while (piVar5 != piVar3) {
      iVar4 = *piVar3;
      *piVar1 = iVar4;
      *(int **)(iVar4 + 4) = piVar1;
      *piVar3 = 0;
      piVar3[1] = 0;
      libusb_unref_device();
      piVar3 = piVar1;
      piVar1 = (int *)piVar1[1];
    }
    pthread_mutex_unlock(__mutex);
    pthread_mutex_destroy((pthread_mutex_t *)(__ptr + 0xe));
    pthread_mutex_destroy(__mutex);
    pthread_mutex_destroy((pthread_mutex_t *)(__ptr + 0x17));
    free(__ptr);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00030208);
  return iVar2;
}



/* FUNCTION libusb_exit @ 00014290 */

void libusb_exit(void *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_28;
  undefined4 uStack_24;
  
  local_28 = 0;
  uStack_24 = 0;
  FUN_00013230(0,4,"libusb_exit","");
  if (param_1 == (void *)0x0) {
    param_1 = DAT_000301f8;
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00030208);
  if (DAT_000301f8 == param_1) {
    DAT_00030220 = DAT_00030220 + -1;
    if (0 < DAT_00030220) {
      FUN_00013230(0,4,"libusb_exit","not destroying default context");
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00030208);
      return;
    }
    FUN_00013230(0,4,"libusb_exit","destroying default context");
    DAT_000301f8 = (void *)0x0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00030208);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00030224);
  iVar3 = *(int *)((int)param_1 + 0x148);
  piVar2 = *(int **)((int)param_1 + 0x14c);
  *piVar2 = iVar3;
  *(int **)(iVar3 + 4) = piVar2;
  *(undefined4 *)((int)param_1 + 0x148) = 0;
  *(undefined4 *)((int)param_1 + 0x14c) = 0;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00030224);
  iVar3 = libusb_has_capability(1);
  if (iVar3 != 0) {
    FUN_00015c90(param_1,1);
    if (*(int *)((int)param_1 + 0x34) == (int)param_1 + 0x30) {
      libusb_handle_events_timeout(param_1,&local_28);
    }
    pthread_mutex_lock((pthread_mutex_t *)((int)param_1 + 0x18));
    piVar2 = *(int **)((int)param_1 + 0x14);
    piVar1 = (int *)(*(int **)((int)param_1 + 0x14))[1];
    while ((int *)((int)param_1 + 0x10) != piVar2) {
      iVar3 = *piVar2;
      *piVar1 = iVar3;
      *(int **)(iVar3 + 4) = piVar1;
      *piVar2 = 0;
      piVar2[1] = 0;
      libusb_unref_device();
      piVar2 = piVar1;
      piVar1 = (int *)piVar1[1];
    }
    pthread_mutex_unlock((pthread_mutex_t *)((int)param_1 + 0x18));
  }
  if (*(int *)((int)param_1 + 0x14) != (int)param_1 + 0x10) {
    FUN_00013230(param_1,2,"libusb_exit","some libusb_devices were leaked");
  }
  if (*(int *)((int)param_1 + 0x34) != (int)param_1 + 0x30) {
    FUN_00013230(param_1,2,"libusb_exit","application left some devices open");
  }
  FUN_00017140(param_1);
  FUN_00019820(param_1);
  pthread_mutex_destroy((pthread_mutex_t *)((int)param_1 + 0x38));
  pthread_mutex_destroy((pthread_mutex_t *)((int)param_1 + 0x18));
  pthread_mutex_destroy((pthread_mutex_t *)((int)param_1 + 0x5c));
  free(param_1);
  return;
}



/* FUNCTION libusb_error_name @ 00014460 */

char * libusb_error_name(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return "LIBUSB_SUCCESS / LIBUSB_TRANSFER_COMPLETED";
  case 1:
    return "LIBUSB_TRANSFER_ERROR";
  case 2:
    return "LIBUSB_TRANSFER_TIMED_OUT";
  case 3:
    return "LIBUSB_TRANSFER_CANCELLED";
  case 4:
    return "LIBUSB_TRANSFER_STALL";
  case 5:
    return "LIBUSB_TRANSFER_NO_DEVICE";
  case 6:
    return "LIBUSB_TRANSFER_OVERFLOW";
  case 0xffffff9d:
    return "LIBUSB_ERROR_OTHER";
  default:
    return "**UNKNOWN**";
  case 0xfffffff4:
    return "LIBUSB_ERROR_NOT_SUPPORTED";
  case 0xfffffff5:
    return "LIBUSB_ERROR_NO_MEM";
  case 0xfffffff6:
    return "LIBUSB_ERROR_INTERRUPTED";
  case 0xfffffff7:
    return "LIBUSB_ERROR_PIPE";
  case 0xfffffff8:
    return "LIBUSB_ERROR_OVERFLOW";
  case 0xfffffff9:
    return "LIBUSB_ERROR_TIMEOUT";
  case 0xfffffffa:
    return "LIBUSB_ERROR_BUSY";
  case 0xfffffffb:
    return "LIBUSB_ERROR_NOT_FOUND";
  case 0xfffffffc:
    return "LIBUSB_ERROR_NO_DEVICE";
  case 0xfffffffd:
    return "LIBUSB_ERROR_ACCESS";
  case 0xfffffffe:
    return "LIBUSB_ERROR_INVALID_PARAM";
  case 0xffffffff:
    return "LIBUSB_ERROR_IO";
  }
}



/* FUNCTION libusb_get_version @ 000145a8 */

undefined * libusb_get_version(void)

{
  return &DAT_0002fd70;
}



/* FUNCTION FUN_000145b4 @ 000145b4 */

void FUN_000145b4(int *param_1,int *param_2)

{
  int iVar1;
  void *__ptr;
  void *__ptr_00;
  int iVar2;
  int iVar3;
  
  __ptr = (void *)*param_1;
  if ((__ptr != (void *)0x0) && (0 < *param_2)) {
    iVar3 = 0;
    do {
      free(*(void **)((int)__ptr + iVar3 * 0x18 + 0x10));
      __ptr_00 = *(void **)((int)__ptr + iVar3 * 0x18 + 0xc);
      if ((__ptr_00 != (void *)0x0) && (*(char *)((int)__ptr + iVar3 * 0x18 + 4) != '\0')) {
        iVar2 = 0;
        do {
          iVar1 = iVar2 * 0x14;
          iVar2 = iVar2 + 1;
          free(*(void **)((int)__ptr_00 + iVar1 + 0xc));
          __ptr_00 = *(void **)((int)__ptr + iVar3 * 0x18 + 0xc);
        } while (iVar2 < (int)(uint)*(byte *)((int)__ptr + iVar3 * 0x18 + 4));
      }
      free(__ptr_00);
      iVar3 = iVar3 + 1;
      __ptr = (void *)*param_1;
    } while (iVar3 < *param_2);
  }
  free(__ptr);
  *param_1 = 0;
  return;
}



/* FUNCTION FUN_00014624 @ 00014624 */

void FUN_00014624(int param_1)

{
  void *pvVar1;
  int iVar2;
  
  pvVar1 = *(void **)(param_1 + 0xc);
  if ((pvVar1 != (void *)0x0) && (*(char *)(param_1 + 4) != '\0')) {
    iVar2 = 0;
    do {
      pvVar1 = (void *)((int)pvVar1 + iVar2 * 8);
      iVar2 = iVar2 + 1;
      FUN_000145b4(pvVar1,(int)pvVar1 + 4);
      pvVar1 = *(void **)(param_1 + 0xc);
    } while (iVar2 < (int)(uint)*(byte *)(param_1 + 4));
  }
  free(pvVar1);
  free(*(void **)(param_1 + 0x10));
  return;
}



/* FUNCTION FUN_00014654 @ 00014654 */

int FUN_00014654(undefined4 *param_1,char *param_2,undefined4 *param_3,int param_4)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  
  cVar2 = *param_2;
  if (cVar2 == '\0') {
    return 0;
  }
  puVar4 = param_1;
  do {
    switch(cVar2) {
    case 'b':
      *(undefined1 *)param_3 = *(undefined1 *)puVar4;
      cVar2 = param_2[1];
      param_3 = (undefined4 *)((int)param_3 + 1);
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      break;
    case 'd':
      uVar5 = (uint)param_3 & 1;
      if (param_4 == 0) {
        *(undefined4 *)((int)param_3 + uVar5) = *puVar4;
      }
      else {
        *(undefined4 *)((int)param_3 + uVar5) = *puVar4;
      }
      cVar2 = param_2[1];
      param_3 = (undefined4 *)((int)param_3 + uVar5 + 4);
      puVar4 = puVar4 + 1;
      break;
    case 'u':
      uVar3 = puVar4[2];
      uVar6 = puVar4[1];
      uVar1 = puVar4[3];
      *param_3 = *puVar4;
      param_3[1] = uVar6;
      param_3[2] = uVar3;
      param_3[3] = uVar1;
      cVar2 = param_2[1];
      param_3 = param_3 + 4;
      puVar4 = puVar4 + 4;
      break;
    case 'w':
      uVar5 = (uint)param_3 & 1;
      if (param_4 == 0) {
        *(undefined2 *)((int)param_3 + uVar5) = *(undefined2 *)puVar4;
      }
      else {
        *(undefined2 *)((int)param_3 + uVar5) = *(undefined2 *)puVar4;
      }
      puVar4 = (undefined4 *)((int)puVar4 + 2);
      param_3 = (undefined4 *)((int)param_3 + uVar5 + 2);
    default:
      cVar2 = param_2[1];
    }
    param_2 = param_2 + 1;
  } while (cVar2 != '\0');
  return (int)puVar4 - (int)param_1;
}



/* FUNCTION FUN_00014714 @ 00014714 */

int FUN_00014714(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 *param_5)

{
  byte *__ptr;
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  void *pvVar7;
  size_t sVar8;
  void *__src;
  uint uVar9;
  void *pvVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  bool bVar14;
  int local_74;
  uint local_68;
  int local_64;
  void *local_60;
  int local_58;
  byte local_34;
  byte local_33;
  byte local_30;
  byte local_2f;
  byte local_2c;
  byte local_2b;
  
  __ptr = malloc(0x18);
  if (__ptr == (byte *)0x0) {
    local_74 = -0xb;
  }
  else {
    if (param_3 < 9) {
      local_74 = -1;
      FUN_00013230(param_1,1,"parse_configuration","short config descriptor read %d/%d",param_3,9);
    }
    else {
      FUN_00014654(param_2,"bbwbbbbb",__ptr,param_4);
      if (__ptr[1] == 2) {
        uVar12 = (uint)*__ptr;
        if (uVar12 < 9) {
          local_74 = -1;
          FUN_00013230(param_1,1,"parse_configuration","invalid config bLength (%d)",uVar12);
        }
        else if (param_3 < (int)uVar12) {
          local_74 = -1;
          FUN_00013230(param_1,1,"parse_configuration","short config descriptor read %d/%d",param_3,
                       uVar12);
        }
        else {
          uVar9 = (uint)__ptr[4];
          if (uVar9 < 0x21) {
            puVar1 = calloc(uVar9,8);
            *(undefined4 **)(__ptr + 0xc) = puVar1;
            if (puVar1 == (undefined4 *)0x0) {
              local_74 = -0xb;
            }
            else {
              pvVar7 = (void *)(param_2 + uVar12);
              local_74 = param_3 - uVar12;
              __ptr[0x10] = 0;
              __ptr[0x11] = 0;
              __ptr[0x12] = 0;
              __ptr[0x13] = 0;
              __ptr[0x14] = 0;
              __ptr[0x15] = 0;
              __ptr[0x16] = 0;
              __ptr[0x17] = 0;
              if (uVar9 != 0) {
                local_64 = 0;
                do {
                  local_60 = pvVar7;
                  if (1 < local_74) {
                    do {
                      FUN_00014654(local_60,&DAT_0001c114,&local_34,0);
                      uVar12 = (uint)local_34;
                      if (uVar12 < 2) {
                        local_74 = -1;
                        FUN_00013230(param_1,1,"parse_configuration",
                                     "invalid extra config desc len (%d)",uVar12);
                        FUN_00014624(__ptr);
                        goto LAB_000149ea;
                      }
                      if (local_74 < (int)uVar12) {
                        FUN_00013230(param_1,2,"parse_configuration",
                                     "short extra config desc read %d/%d",local_74,uVar12);
                        __ptr[4] = (byte)local_64;
                        goto LAB_00014a92;
                      }
                      uVar9 = (uint)local_33;
                      uVar12 = uVar9 - 1;
                      if (1 < uVar9 - 1) {
                        uVar12 = uVar9 - 4;
                      }
                      if (uVar12 < 2) break;
                      FUN_00013230(0,4,"parse_configuration","skipping descriptor 0x%x",uVar9);
                      local_74 = local_74 - (uint)local_34;
                      local_60 = (void *)((int)local_60 + (uint)local_34);
                    } while (1 < local_74);
                    sVar8 = (int)local_60 - (int)pvVar7;
                    if ((sVar8 != 0) && (*(int *)(__ptr + 0x14) == 0)) {
                      pvVar2 = malloc(sVar8);
                      *(void **)(__ptr + 0x10) = pvVar2;
                      if (pvVar2 == (void *)0x0) {
                        local_74 = -0xb;
LAB_000149e4:
                        FUN_00014624(__ptr);
                        goto LAB_000149ea;
                      }
                      memcpy(pvVar2,pvVar7,sVar8);
                      *(size_t *)(__ptr + 0x14) = sVar8;
                    }
                  }
                  iVar13 = 0;
                  puVar1[1] = 0;
                  local_68 = 0xffffffff;
                  iVar11 = local_74;
                  pvVar7 = local_60;
                  while (8 < iVar11) {
                    pvVar10 = (void *)*puVar1;
                    pvVar2 = realloc(pvVar10,puVar1[1] * 0x18 + 0x18);
                    if (pvVar2 == (void *)0x0) {
                      local_74 = -0xb;
                      free(pvVar10);
LAB_00014c8e:
                      FUN_000145b4(puVar1,puVar1 + 1);
                      goto LAB_000149e4;
                    }
                    iVar4 = puVar1[1];
                    *puVar1 = pvVar2;
                    pvVar10 = (void *)((int)pvVar2 + iVar4 * 0x18);
                    FUN_00014654(pvVar7,"bbbbbbbbb",pvVar10,0);
                    if (*(char *)((int)pvVar10 + 1) != '\x04') {
                      FUN_00013230(param_1,1,"parse_interface",
                                   "unexpected descriptor %x (expected %x)",
                                   *(char *)((int)pvVar10 + 1),4);
                      break;
                    }
                    uVar12 = (uint)*(byte *)((int)pvVar2 + iVar4 * 0x18);
                    if (uVar12 < 9) {
                      pcVar6 = "invalid interface bLength (%d)";
LAB_000149d2:
                      FUN_00013230(param_1,1,"parse_interface",pcVar6,uVar12);
                      local_74 = -1;
                      FUN_000145b4(puVar1,puVar1 + 1);
                      goto LAB_000149e4;
                    }
                    if (iVar11 < (int)uVar12) {
                      FUN_00013230(param_1,2,"parse_interface","short intf descriptor read %d/%d",
                                   iVar11,uVar12);
                      break;
                    }
                    sVar8 = (size_t)*(byte *)((int)pvVar10 + 4);
                    if (0x20 < sVar8) {
                      pcVar6 = "too many endpoints (%d)";
                      uVar12 = sVar8;
                      goto LAB_000149d2;
                    }
                    iVar11 = iVar11 - uVar12;
                    pvVar7 = (void *)((int)pvVar7 + uVar12);
                    puVar1[1] = puVar1[1] + 1;
                    *(undefined4 *)((int)pvVar10 + 0x10) = 0;
                    *(undefined4 *)((int)pvVar10 + 0x14) = 0;
                    iVar13 = iVar13 + uVar12;
                    *(undefined4 *)((int)pvVar10 + 0xc) = 0;
                    if (local_68 == 0xffffffff) {
                      local_68 = (uint)*(byte *)((int)pvVar10 + 2);
                    }
                    if (1 < iVar11) {
                      pvVar2 = pvVar7;
                      do {
                        FUN_00014654(pvVar2,&DAT_0001c114,&local_30,0);
                        uVar12 = (uint)local_30;
                        if (uVar12 < 2) {
                          pcVar6 = "invalid extra intf desc len (%d)";
                          goto LAB_000149d2;
                        }
                        if (iVar11 < (int)uVar12) {
                          FUN_00013230(param_1,2,"parse_interface",
                                       "short extra intf desc read %d/%d",iVar11,uVar12);
                          goto LAB_00014958;
                        }
                        uVar5 = (uint)local_2f;
                        uVar9 = uVar5 - 1;
                        bVar14 = uVar9 == 1;
                        if (1 < uVar9) {
                          bVar14 = uVar5 == 5;
                          uVar9 = uVar5 - 4;
                        }
                        if (uVar9 == 0 || bVar14) break;
                        iVar11 = iVar11 - uVar12;
                        pvVar2 = (void *)((int)pvVar2 + uVar12);
                        iVar13 = iVar13 + uVar12;
                      } while (1 < iVar11);
                      sVar8 = (int)pvVar2 - (int)pvVar7;
                      if (sVar8 == 0) {
LAB_00014938:
                        sVar8 = (size_t)*(byte *)((int)pvVar10 + 4);
                        pvVar7 = pvVar2;
                        goto LAB_0001493a;
                      }
                      pvVar3 = malloc(sVar8);
                      *(void **)((int)pvVar10 + 0x10) = pvVar3;
                      if (pvVar3 != (void *)0x0) {
                        memcpy(pvVar3,pvVar7,sVar8);
                        *(size_t *)((int)pvVar10 + 0x14) = sVar8;
                        goto LAB_00014938;
                      }
LAB_00014dda:
                      local_74 = -0xb;
                      goto LAB_00014c8e;
                    }
LAB_0001493a:
                    if (sVar8 != 0) {
                      pvVar2 = calloc(sVar8,0x14);
                      *(void **)((int)pvVar10 + 0xc) = pvVar2;
                      if (pvVar2 == (void *)0x0) goto LAB_00014dda;
                      if (iVar11 < 2) {
LAB_00014be2:
                        FUN_00013230(param_1,1,"parse_endpoint",
                                     "short endpoint descriptor read %d/%d",iVar11,2);
                        local_74 = -1;
                        goto LAB_00014c8e;
                      }
                      local_58 = 0;
                      while (FUN_00014654(pvVar7,&DAT_0001c114,&local_2c,0), local_2b == 5) {
                        uVar12 = (uint)local_2c;
                        if (iVar11 < (int)uVar12) {
                          FUN_00013230(param_1,2,"parse_endpoint",
                                       "short endpoint descriptor read %d/%d",iVar11,uVar12);
                          goto LAB_00014c1e;
                        }
                        if (uVar12 < 9) {
                          if (uVar12 < 7) {
                            local_74 = -1;
                            FUN_00013230(param_1,1,"parse_endpoint","invalid endpoint bLength (%d)",
                                         uVar12);
                            goto LAB_00014c8e;
                          }
                          FUN_00014654(pvVar7,"bbbbwb",pvVar2,param_4);
                        }
                        else {
                          FUN_00014654(pvVar7,"bbbbwbbb",pvVar2,param_4);
                        }
                        uVar12 = (uint)local_2c;
                        iVar4 = iVar11 - uVar12;
                        __src = (void *)((int)pvVar7 + uVar12);
                        pvVar3 = __src;
                        if (iVar4 < 2) {
LAB_00014bac:
                          *(undefined4 *)((int)pvVar2 + 0xc) = 0;
                          *(undefined4 *)((int)pvVar2 + 0x10) = 0;
                        }
                        else {
                          do {
                            FUN_00014654(pvVar3,&DAT_0001c114,&local_2c,0);
                            uVar9 = (uint)local_2c;
                            if (uVar9 < 2) {
                              local_74 = -1;
                              FUN_00013230(param_1,1,"parse_endpoint",
                                           "invalid extra ep desc len (%d)",uVar9);
                              goto LAB_00014c8e;
                            }
                            if (iVar4 < (int)uVar9) {
                              FUN_00013230(param_1,2,"parse_endpoint",
                                           "short extra ep desc read %d/%d",iVar4,uVar9);
                              goto LAB_00014bb2;
                            }
                            uVar5 = (uint)local_2b;
                            uVar9 = uVar5 - 1;
                            if (1 < uVar5 - 1) {
                              uVar9 = uVar5 - 4;
                            }
                            if (uVar9 < 2) break;
                            FUN_00013230(0,4,"parse_endpoint","skipping descriptor %x",uVar5);
                            uVar9 = (uint)local_2c;
                            iVar4 = iVar4 - uVar9;
                            pvVar3 = (void *)((int)pvVar3 + uVar9);
                            uVar12 = uVar12 + uVar9;
                          } while (1 < iVar4);
                          sVar8 = (int)pvVar3 - (int)__src;
                          if (sVar8 == 0) goto LAB_00014bac;
                          pvVar3 = malloc(sVar8);
                          *(void **)((int)pvVar2 + 0xc) = pvVar3;
                          if (pvVar3 == (void *)0x0) {
                            local_74 = -0xb;
                            *(undefined4 *)((int)pvVar2 + 0x10) = 0;
                            goto LAB_00014c8e;
                          }
                          memcpy(pvVar3,__src,sVar8);
                          *(size_t *)((int)pvVar2 + 0x10) = sVar8;
                        }
LAB_00014bb2:
                        if (uVar12 == 0) goto LAB_00014c1e;
                        pvVar7 = (void *)((int)pvVar7 + uVar12);
                        iVar13 = iVar13 + uVar12;
                        iVar11 = iVar11 - uVar12;
                        local_58 = local_58 + 1;
                        if ((int)(uint)*(byte *)((int)pvVar10 + 4) <= local_58) goto LAB_00014940;
                        pvVar2 = (void *)((int)pvVar2 + 0x14);
                        if (iVar11 < 2) goto LAB_00014be2;
                      }
                      FUN_00013230(param_1,1,"parse_endpoint",
                                   "unexpected descriptor %x (expected %x)",local_2b,5);
LAB_00014c1e:
                      *(char *)((int)pvVar10 + 4) = (char)local_58;
                    }
LAB_00014940:
                    if (((iVar11 < 9) || (*(char *)((int)pvVar7 + 1) != '\x04')) ||
                       (*(byte *)((int)pvVar7 + 2) != local_68)) goto LAB_00014958;
                  }
                  if (iVar13 == 0) {
                    __ptr[4] = (byte)local_64;
                    break;
                  }
LAB_00014958:
                  puVar1 = puVar1 + 2;
                  pvVar7 = (void *)((int)local_60 + iVar13);
                  local_64 = local_64 + 1;
                  local_74 = local_74 - iVar13;
                } while (local_64 < (int)(uint)__ptr[4]);
              }
              if (-1 < local_74) {
                if (local_74 != 0) {
LAB_00014a92:
                  FUN_00013230(param_1,2,"raw_desc_to_config",
                               "still %d bytes of descriptor data left",local_74);
                }
                *param_5 = __ptr;
                return 0;
              }
            }
          }
          else {
            local_74 = -1;
            FUN_00013230(param_1,1,"parse_configuration","too many interfaces (%d)",uVar9);
          }
        }
      }
      else {
        local_74 = -1;
        FUN_00013230(param_1,1,"parse_configuration","unexpected descriptor %x (expected %x)",
                     __ptr[1],2);
      }
    }
LAB_000149ea:
    FUN_00013230(param_1,1,"raw_desc_to_config","parse_configuration failed with error %d",local_74)
    ;
    free(__ptr);
  }
  return local_74;
}



/* FUNCTION FUN_00014ee0 @ 00014ee0 */

int FUN_00014ee0(int param_1)

{
  int iVar1;
  int local_14 [2];
  
  local_14[0] = 0;
  iVar1 = FUN_00018094(param_1,param_1 + 0x3c,local_14);
  if ((iVar1 < 0) || (iVar1 = 0, local_14[0] == 0)) {
    return iVar1;
  }
  return 0;
}



/* FUNCTION libusb_get_device_descriptor @ 00014f14 */

undefined4 libusb_get_device_descriptor(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  FUN_00013230(0,4,"libusb_get_device_descriptor","");
  uVar3 = *(undefined4 *)(param_1 + 0x40);
  uVar1 = *(undefined4 *)(param_1 + 0x44);
  uVar2 = *(undefined4 *)(param_1 + 0x48);
  *param_2 = *(undefined4 *)(param_1 + 0x3c);
  param_2[1] = uVar3;
  param_2[2] = uVar1;
  param_2[3] = uVar2;
  *(undefined2 *)(param_2 + 4) = *(undefined2 *)(param_1 + 0x4c);
  return 0;
}



/* FUNCTION libusb_get_active_config_descriptor @ 00014f50 */

int libusb_get_active_config_descriptor(int param_1,undefined4 param_2)

{
  int iVar1;
  void *__ptr;
  int iVar2;
  undefined4 local_48;
  undefined1 auStack_44 [12];
  undefined1 auStack_38 [2];
  ushort local_36;
  
  local_48 = 0;
  iVar1 = FUN_00019a7c(param_1,auStack_44,9,&local_48);
  iVar2 = iVar1;
  if (-1 < iVar1) {
    if (iVar1 < 9) {
      iVar2 = -1;
      FUN_00013230(*(undefined4 *)(param_1 + 0x1c),1,"libusb_get_active_config_descriptor",
                   "short config descriptor read %d/%d",iVar1,9);
    }
    else {
      FUN_00014654(auStack_44,&DAT_0001c334,auStack_38,local_48);
      __ptr = malloc((uint)local_36);
      if (__ptr == (void *)0x0) {
        iVar2 = -0xb;
      }
      else {
        iVar2 = FUN_00019a7c(param_1,__ptr,(uint)local_36,&local_48);
        if (-1 < iVar2) {
          iVar2 = FUN_00014714(*(undefined4 *)(param_1 + 0x1c),__ptr,iVar2,local_48,param_2);
        }
        free(__ptr);
      }
    }
  }
  return iVar2;
}



/* FUNCTION libusb_get_config_descriptor @ 00015004 */

int libusb_get_config_descriptor(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  void *__ptr;
  int iVar2;
  undefined4 local_50;
  undefined1 auStack_4c [12];
  undefined1 auStack_40 [2];
  ushort local_3e;
  
  local_50 = 0;
  FUN_00013230(0,4,"libusb_get_config_descriptor","index %d",param_2);
  if (param_2 < *(byte *)(param_1 + 0x29)) {
    iVar1 = FUN_00019ad8(param_1,param_2,auStack_4c,9,&local_50);
    iVar2 = iVar1;
    if (-1 < iVar1) {
      if (iVar1 < 9) {
        iVar2 = -1;
        FUN_00013230(*(undefined4 *)(param_1 + 0x1c),1,"libusb_get_config_descriptor",
                     "short config descriptor read %d/%d",iVar1,9);
      }
      else {
        FUN_00014654(auStack_4c,&DAT_0001c334,auStack_40,local_50);
        __ptr = malloc((uint)local_3e);
        if (__ptr == (void *)0x0) {
          iVar2 = -0xb;
        }
        else {
          iVar2 = FUN_00019ad8(param_1,param_2,__ptr,(uint)local_3e,&local_50);
          if (-1 < iVar2) {
            iVar2 = FUN_00014714(*(undefined4 *)(param_1 + 0x1c),__ptr,iVar2,local_50,param_3);
          }
          free(__ptr);
        }
      }
    }
  }
  else {
    iVar2 = -5;
  }
  return iVar2;
}



/* FUNCTION FUN_000150ec @ 000150ec */

int FUN_000150ec(int param_1,uint param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [5];
  byte local_2b;
  
  FUN_00013230(0,4,"usbi_get_config_index_by_value","value %d",param_2);
  if (*(char *)(param_1 + 0x29) != '\0') {
    uVar2 = 0;
    uVar3 = 0;
    do {
      uVar2 = uVar2 + 1;
      iVar1 = FUN_00019ad8(param_1,uVar3,auStack_30,6,auStack_34);
      if (iVar1 < 0) goto LAB_00015154;
      if (local_2b == param_2) {
        *param_3 = uVar3;
        return 0;
      }
      uVar3 = uVar2 & 0xff;
    } while (uVar3 < *(byte *)(param_1 + 0x29));
  }
  iVar1 = 0;
LAB_00015154:
  *param_3 = 0xffffffff;
  return iVar1;
}



/* FUNCTION libusb_get_config_descriptor_by_value @ 00015184 */

/* WARNING: Removing unreachable block (ram,0x000151bc) */
/* WARNING: Removing unreachable block (ram,0x000151c6) */
/* WARNING: Removing unreachable block (ram,0x000151cc) */
/* WARNING: Removing unreachable block (ram,0x000151da) */

int libusb_get_config_descriptor_by_value(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  
  local_14 = 0;
  iVar1 = FUN_00019a38(param_1,param_2,&local_14,&local_18);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = FUN_00014714(*(undefined4 *)(param_1 + 0x1c),local_14,iVar1,local_18,param_3);
  return iVar1;
}



/* FUNCTION libusb_free_config_descriptor @ 000151e8 */

void libusb_free_config_descriptor(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_00014624();
  free(param_1);
  return;
}



/* FUNCTION libusb_get_ss_endpoint_companion_descriptor @ 00015200 */

undefined4
libusb_get_ss_endpoint_companion_descriptor(undefined4 param_1,int param_2,undefined4 *param_3)

{
  void *pvVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte local_24;
  char local_23;
  
  iVar5 = *(int *)(param_2 + 0xc);
  iVar3 = *(int *)(param_2 + 0x10);
  *param_3 = 0;
  if (1 < iVar3) {
    do {
      FUN_00014654(iVar5,&DAT_0001c114,&local_24,0);
      uVar2 = (uint)local_24;
      if ((uVar2 < 2) || (iVar4 = iVar3 - uVar2, iVar3 < (int)uVar2)) {
        FUN_00013230(param_1,1,"libusb_get_ss_endpoint_companion_descriptor",
                     "invalid descriptor length %d",uVar2);
        return 0xffffffff;
      }
      if (local_23 == '0') {
        if (uVar2 < 6) {
          FUN_00013230(param_1,1,"libusb_get_ss_endpoint_companion_descriptor",
                       "invalid ss-ep-comp-desc length %d",uVar2);
          return 0xffffffff;
        }
        pvVar1 = malloc(6);
        *param_3 = pvVar1;
        if (pvVar1 == (void *)0x0) {
          return 0xfffffff5;
        }
        FUN_00014654(iVar5,"bbbbw",pvVar1,0);
        return 0;
      }
      iVar5 = iVar5 + uVar2;
      iVar3 = iVar4;
    } while (1 < iVar4);
  }
  return 0xfffffffb;
}



/* FUNCTION libusb_free_ss_endpoint_companion_descriptor @ 000152c8 */

void libusb_free_ss_endpoint_companion_descriptor(void *param_1)

{
  free(param_1);
  return;
}



/* FUNCTION libusb_free_bos_descriptor @ 000152cc */

void libusb_free_bos_descriptor(void *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == (void *)0x0) {
    return;
  }
  if (*(char *)((int)param_1 + 4) != '\0') {
    puVar2 = (undefined4 *)((int)param_1 + 4);
    iVar1 = 0;
    do {
      puVar2 = puVar2 + 1;
      iVar1 = iVar1 + 1;
      free((void *)*puVar2);
    } while (iVar1 < (int)(uint)*(byte *)((int)param_1 + 4));
  }
  free(param_1);
  return;
}



/* FUNCTION libusb_get_bos_descriptor @ 000152f8 */

int libusb_get_bos_descriptor(int param_1,undefined4 *param_2)

{
  int iVar1;
  void *__ptr;
  void *pvVar2;
  void *__dest;
  undefined4 uVar3;
  uint uVar4;
  void *__src;
  undefined1 uVar5;
  int iVar6;
  undefined4 *puVar7;
  byte local_44;
  char local_43;
  undefined4 local_40;
  undefined1 local_3c;
  undefined1 auStack_38 [2];
  ushort local_36;
  undefined1 local_34;
  byte local_30;
  char local_2f;
  byte local_2c;
  
  local_40 = 0;
  local_3c = 0;
  iVar1 = libusb_control_transfer(param_1,0x80,6,0xf00,0,&local_40,5,1000);
  if (iVar1 < 0) {
    if (iVar1 != -9) {
      FUN_00013230(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c),1,"libusb_get_bos_descriptor",
                   "failed to read BOS (%d)",iVar1);
      return iVar1;
    }
  }
  else if (iVar1 < 5) {
    FUN_00013230(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c),1,"libusb_get_bos_descriptor",
                 "short BOS read %d/%d",iVar1,5);
    iVar1 = -1;
  }
  else {
    FUN_00014654(&local_40,&DAT_0001c3cc,auStack_38,0);
    FUN_00013230(0,4,"libusb_get_bos_descriptor",
                 "found BOS descriptor: size %d bytes, %d capabilities",local_36,local_34);
    __ptr = calloc((uint)local_36,1);
    if (__ptr == (void *)0x0) {
      iVar1 = -0xb;
    }
    else {
      iVar1 = libusb_control_transfer(param_1,0x80,6,0xf00,0,__ptr,(uint)local_36,1000);
      if (iVar1 < 0) {
        FUN_00013230(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c),1,"libusb_get_bos_descriptor",
                     "failed to read BOS (%d)",iVar1);
      }
      else {
        uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c);
        if (iVar1 < 5) {
          FUN_00013230(uVar3,1,"parse_bos","short bos descriptor read %d/%d",iVar1,5);
          iVar1 = -1;
        }
        else {
          FUN_00014654(__ptr,&DAT_0001c3cc,&local_30,0);
          if (local_2f == '\x0f') {
            uVar4 = (uint)local_30;
            if (uVar4 < 5) {
              FUN_00013230(uVar3,1,"parse_bos","invalid bos bLength (%d)",uVar4);
              iVar1 = -1;
            }
            else if (iVar1 < (int)uVar4) {
              FUN_00013230(uVar3,1,"parse_bos","short bos descriptor read %d/%d",iVar1,uVar4);
              iVar1 = -1;
            }
            else {
              pvVar2 = calloc(1,(local_2c + 2) * 4);
              if (pvVar2 == (void *)0x0) {
                iVar1 = -0xb;
              }
              else {
                FUN_00014654(__ptr,&DAT_0001c3cc,pvVar2,0);
                iVar1 = iVar1 - (uint)local_30;
                uVar5 = 0;
                if (local_2c != 0) {
                  if (iVar1 < 3) {
                    uVar5 = 0;
                  }
                  else {
                    puVar7 = (undefined4 *)((int)pvVar2 + 4);
                    iVar6 = 0;
                    __src = (void *)((uint)local_30 + (int)__ptr);
                    do {
                      FUN_00014654(__src,&DAT_0001c46c,&local_44,0);
                      uVar5 = (undefined1)iVar6;
                      if (local_43 != '\x10') {
                        FUN_00013230(uVar3,2,"parse_bos","unexpected descriptor %x (expected %x)",
                                     local_43,0x10);
                        goto LAB_00015488;
                      }
                      uVar4 = (uint)local_44;
                      if (uVar4 < 3) {
                        FUN_00013230(uVar3,1,"parse_bos","invalid dev-cap bLength (%d)",uVar4);
                        libusb_free_bos_descriptor(pvVar2);
                        iVar1 = -1;
                        goto LAB_000154a4;
                      }
                      if (iVar1 < (int)uVar4) {
                        FUN_00013230(uVar3,2,"parse_bos","short dev-cap descriptor read %d/%d",iVar1
                                     ,uVar4);
                        goto LAB_00015488;
                      }
                      __dest = malloc(uVar4);
                      iVar6 = iVar6 + 1;
                      iVar1 = iVar1 - uVar4;
                      puVar7 = puVar7 + 1;
                      *puVar7 = __dest;
                      if (__dest == (void *)0x0) {
                        libusb_free_bos_descriptor(pvVar2);
                        iVar1 = -0xb;
                        goto LAB_000154a4;
                      }
                      memcpy(__dest,__src,uVar4);
                      uVar5 = (undefined1)iVar6;
                      if ((int)(uint)local_2c <= iVar6) goto LAB_00015488;
                      __src = (void *)((int)__src + uVar4);
                    } while (2 < iVar1);
                  }
                  FUN_00013230(uVar3,2,"parse_bos","short dev-cap descriptor read %d/%d",iVar1,3);
                }
LAB_00015488:
                *(undefined1 *)((int)pvVar2 + 4) = uVar5;
                *param_2 = pvVar2;
                iVar1 = 0;
              }
            }
          }
          else {
            FUN_00013230(uVar3,1,"parse_bos","unexpected descriptor %x (expected %x)",local_2f,0xf);
            iVar1 = -1;
          }
        }
      }
LAB_000154a4:
      free(__ptr);
    }
  }
  return iVar1;
}



/* FUNCTION libusb_get_usb_2_0_extension_descriptor @ 00015648 */

undefined4
libusb_get_usb_2_0_extension_descriptor(undefined4 param_1,byte *param_2,undefined4 *param_3)

{
  void *pvVar1;
  undefined4 uVar2;
  
  if (param_2[2] == 2) {
    if (*param_2 < 7) {
      FUN_00013230(param_1,1,"libusb_get_usb_2_0_extension_descriptor",
                   "short dev-cap descriptor read %d/%d",*param_2,7);
      uVar2 = 0xffffffff;
    }
    else {
      pvVar1 = malloc(8);
      if (pvVar1 == (void *)0x0) {
        uVar2 = 0xfffffff5;
      }
      else {
        FUN_00014654(param_2,&DAT_0001c4c0,pvVar1,0);
        uVar2 = 0;
        *param_3 = pvVar1;
      }
    }
  }
  else {
    FUN_00013230(param_1,1,"libusb_get_usb_2_0_extension_descriptor",
                 "unexpected bDevCapabilityType %x (expected %x)",param_2[2],2);
    uVar2 = 0xfffffffe;
  }
  return uVar2;
}



/* FUNCTION libusb_free_usb_2_0_extension_descriptor @ 000156d4 */

void libusb_free_usb_2_0_extension_descriptor(void *param_1)

{
  free(param_1);
  return;
}



/* FUNCTION libusb_get_ss_usb_device_capability_descriptor @ 000156d8 */

undefined4
libusb_get_ss_usb_device_capability_descriptor(undefined4 param_1,byte *param_2,undefined4 *param_3)

{
  void *pvVar1;
  undefined4 uVar2;
  
  if (param_2[2] == 3) {
    if (*param_2 < 10) {
      FUN_00013230(param_1,1,"libusb_get_ss_usb_device_capability_descriptor",
                   "short dev-cap descriptor read %d/%d",*param_2,10);
      uVar2 = 0xffffffff;
    }
    else {
      pvVar1 = malloc(10);
      if (pvVar1 == (void *)0x0) {
        uVar2 = 0xfffffff5;
      }
      else {
        FUN_00014654(param_2,"bbbbwbbw",pvVar1,0);
        uVar2 = 0;
        *param_3 = pvVar1;
      }
    }
  }
  else {
    FUN_00013230(param_1,1,"libusb_get_ss_usb_device_capability_descriptor",
                 "unexpected bDevCapabilityType %x (expected %x)",param_2[2],3);
    uVar2 = 0xfffffffe;
  }
  return uVar2;
}



/* FUNCTION libusb_free_ss_usb_device_capability_descriptor @ 00015764 */

void libusb_free_ss_usb_device_capability_descriptor(void *param_1)

{
  free(param_1);
  return;
}



/* FUNCTION libusb_get_container_id_descriptor @ 00015768 */

undefined4 libusb_get_container_id_descriptor(undefined4 param_1,byte *param_2,undefined4 *param_3)

{
  void *pvVar1;
  undefined4 uVar2;
  
  if (param_2[2] == 4) {
    if (*param_2 < 0x14) {
      FUN_00013230(param_1,1,"libusb_get_container_id_descriptor",
                   "short dev-cap descriptor read %d/%d",*param_2,0x14);
      uVar2 = 0xffffffff;
    }
    else {
      pvVar1 = malloc(0x14);
      if (pvVar1 == (void *)0x0) {
        uVar2 = 0xfffffff5;
      }
      else {
        FUN_00014654(param_2,"bbbbu",pvVar1,0);
        uVar2 = 0;
        *param_3 = pvVar1;
      }
    }
  }
  else {
    FUN_00013230(param_1,1,"libusb_get_container_id_descriptor",
                 "unexpected bDevCapabilityType %x (expected %x)",param_2[2],4);
    uVar2 = 0xfffffffe;
  }
  return uVar2;
}



/* FUNCTION libusb_free_container_id_descriptor @ 000157f4 */

void libusb_free_container_id_descriptor(void *param_1)

{
  free(param_1);
  return;
}



/* FUNCTION libusb_get_string_descriptor_ascii @ 000157f8 */

byte * libusb_get_string_descriptor_ascii(undefined4 param_1,uint param_2,byte *param_3,int param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  byte local_128;
  char local_127;
  byte local_126 [258];
  
  if (param_2 == 0) {
    return (byte *)0xfffffffe;
  }
  pbVar3 = &local_128;
  pbVar2 = (byte *)libusb_control_transfer(param_1,0x80,6,0x300,0,pbVar3,0xff,1000);
  if ((int)pbVar2 < 0) {
    return pbVar2;
  }
  if (3 < (int)pbVar2) {
    pbVar2 = (byte *)libusb_control_transfer
                               (param_1,0x80,6,param_2 | 0x300,CONCAT11(local_126[1],local_126[0]),
                                pbVar3,0xff,1000);
    if ((int)pbVar2 < 0) {
      return pbVar2;
    }
    if ((local_127 == '\x03') && (uVar4 = (uint)local_128, (int)uVar4 <= (int)pbVar2)) {
      if ((uVar4 < 3) || (param_4 + -1 < 1)) {
        pbVar2 = (byte *)0x0;
      }
      else {
        pbVar1 = param_3;
        do {
          pbVar2 = pbVar1;
          if (((pbVar3[2] & 0x80) == 0) && (pbVar3[3] == 0)) {
            *pbVar2 = pbVar3[2];
          }
          else {
            *pbVar2 = 0x3f;
          }
          if (pbVar2 == param_3 + (uVar4 - 3 >> 1)) break;
          pbVar3 = pbVar3 + 2;
          pbVar1 = pbVar2 + 1;
        } while ((int)(pbVar2 + (1 - (int)param_3)) < param_4 + -1);
        pbVar2 = pbVar2 + (1 - (int)param_3);
        param_3 = param_3 + (int)pbVar2;
      }
      *param_3 = 0;
      return pbVar2;
    }
  }
  return (byte *)0xffffffff;
}



/* FUNCTION FUN_000158e4 @ 000158e4 */

undefined4 FUN_000158e4(undefined4 param_1,int param_2,uint param_3,byte *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = (uint)*param_4;
  if ((uVar2 & param_3) != 0) {
    if (((int)(uVar2 << 0x1c) < 0) && (*(short *)(param_4 + 2) != *(short *)(param_2 + 0x44))) {
      return 0;
    }
    if (((-1 < (int)(uVar2 << 0x1b)) || (*(short *)(param_4 + 4) == *(short *)(param_2 + 0x46))) &&
       ((-1 < (int)(uVar2 << 0x1a) || (param_4[6] == *(byte *)(param_2 + 0x40))))) {
                    /* WARNING: Could not recover jumptable at 0x0001592a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(param_4 + 8))();
      return uVar1;
    }
  }
  return 0;
}



/* FUNCTION FUN_0001592c @ 0001592c */

void FUN_0001592c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  pthread_mutex_t *__mutex;
  byte *__ptr;
  
  __mutex = (pthread_mutex_t *)(param_1 + 0x5c);
  pthread_mutex_lock(__mutex);
  piVar1 = *(int **)(param_1 + 0x54);
  piVar2 = (int *)(*(int **)(param_1 + 0x54))[1];
  while ((int *)(param_1 + 0x50) != piVar1) {
    __ptr = (byte *)(piVar1 + -5);
    if (-1 < (int)((uint)*__ptr << 0x19)) {
      pthread_mutex_unlock(__mutex);
      iVar3 = FUN_000158e4(param_1,param_2,param_3,__ptr);
      pthread_mutex_lock(__mutex);
      if (iVar3 != 0) {
        piVar4 = (int *)piVar1[1];
        iVar3 = *piVar1;
        *piVar4 = iVar3;
        *(int **)(iVar3 + 4) = piVar4;
        free(__ptr);
      }
    }
    piVar1 = piVar2;
    piVar2 = (int *)piVar2[1];
  }
  pthread_mutex_unlock(__mutex);
  return;
}



/* FUNCTION libusb_hotplug_deregister_callback @ 00015a14 */

void libusb_hotplug_deregister_callback(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  pthread_mutex_t *__mutex;
  
  iVar2 = libusb_has_capability(1);
  if (iVar2 == 0) {
    return;
  }
  if (param_1 == 0) {
    param_1 = DAT_000301f8;
  }
  __mutex = (pthread_mutex_t *)(param_1 + 0x5c);
  FUN_00013230(0,4,"libusb_hotplug_deregister_callback","deregister hotplug cb %d",param_2);
  pthread_mutex_lock(__mutex);
  iVar2 = *(int *)(param_1 + 0x54);
  if (param_1 + 0x50 != iVar2) {
    bVar1 = false;
    do {
      if (param_2 == *(int *)(iVar2 + -8)) {
        bVar1 = true;
        *(byte *)(iVar2 + -0x14) = *(byte *)(iVar2 + -0x14) | 0x40;
      }
      iVar2 = *(int *)(iVar2 + 4);
    } while (param_1 + 0x50 != iVar2);
    pthread_mutex_unlock(__mutex);
    if (!bVar1) {
      return;
    }
    __mutex = (pthread_mutex_t *)(param_1 + 0x108);
    pthread_mutex_lock(__mutex);
    if (*(uint *)(param_1 + 0x120) == 0) {
      if (((*(int *)(param_1 + 0x124) == 0) && (*(int *)(param_1 + 0x13c) == param_1 + 0x138)) &&
         (*(int *)(param_1 + 0x144) == param_1 + 0x140)) {
        *(undefined4 *)(param_1 + 0x120) = 4;
        FUN_0001365c(param_1);
      }
      else {
        *(undefined4 *)(param_1 + 0x120) = 4;
      }
    }
    else {
      *(uint *)(param_1 + 0x120) = *(uint *)(param_1 + 0x120) | 4;
    }
  }
  pthread_mutex_unlock(__mutex);
  return;
}



/* FUNCTION libusb_hotplug_register_callback @ 00015af8 */

int libusb_hotplug_register_callback
              (int param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
              int param_7,undefined4 param_8,undefined4 *param_9)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte bVar4;
  undefined4 *puVar5;
  int iVar6;
  int local_2c [2];
  
  if ((((((param_2 == 0) || ((param_2 & 0xfffffffc) != 0)) ||
        ((param_3 != 0 && ((param_3 & 0xfffffffe) != 0)))) ||
       ((param_4 != 0xffffffff && ((param_4 & 0xffff0000) != 0)))) ||
      ((param_5 != 0xffffffff && ((param_5 & 0xffff0000) != 0)))) ||
     (((param_6 != 0xffffffff && ((param_6 & 0xffffff00) != 0)) || (param_7 == 0)))) {
    iVar2 = -2;
  }
  else {
    iVar2 = libusb_has_capability(1);
    if (iVar2 == 0) {
      iVar2 = -0xc;
    }
    else {
      if (param_1 == 0) {
        param_1 = DAT_000301f8;
      }
      pbVar3 = calloc(1,0x1c);
      if (pbVar3 == (byte *)0x0) {
        iVar2 = -0xb;
      }
      else {
        bVar4 = (byte)param_2;
        if (param_4 != 0xffffffff) {
          bVar4 = bVar4 | 8;
          *(short *)(pbVar3 + 2) = (short)param_4;
        }
        *pbVar3 = bVar4;
        if (param_5 != 0xffffffff) {
          *(short *)(pbVar3 + 4) = (short)param_5;
          *pbVar3 = *pbVar3 | 0x10;
        }
        if (param_6 != 0xffffffff) {
          pbVar3[6] = (byte)param_6;
          *pbVar3 = *pbVar3 | 0x20;
        }
        *(int *)(pbVar3 + 8) = param_7;
        *(undefined4 *)(pbVar3 + 0x10) = param_8;
        pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x5c));
        iVar2 = *(int *)(param_1 + 0x58);
        iVar6 = iVar2 + 1;
        *(int *)(param_1 + 0x58) = iVar6;
        *(int *)(pbVar3 + 0xc) = iVar2;
        puVar5 = *(undefined4 **)(param_1 + 0x54);
        if (iVar6 < 0) {
          *(undefined4 *)(param_1 + 0x58) = 1;
        }
        *(int *)(pbVar3 + 0x14) = param_1 + 0x50;
        *(undefined4 **)(pbVar3 + 0x18) = puVar5;
        *puVar5 = pbVar3 + 0x14;
        *(byte **)(param_1 + 0x54) = pbVar3 + 0x14;
        pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x5c));
        FUN_00013230(0,4,"libusb_hotplug_register_callback","new hotplug cb %p with handle %d",
                     pbVar3,*(undefined4 *)(pbVar3 + 0xc));
        if (((int)(param_3 << 0x1f) < 0) && ((int)(param_2 << 0x1f) < 0)) {
          iVar2 = libusb_get_device_list(param_1,local_2c);
          if (iVar2 < 0) {
            libusb_hotplug_deregister_callback(param_1,*(undefined4 *)(pbVar3 + 0xc));
            return iVar2;
          }
          if (iVar2 != 0) {
            iVar6 = 0;
            do {
              iVar1 = iVar6 * 4;
              iVar6 = iVar6 + 1;
              FUN_000158e4(param_1,*(undefined4 *)(local_2c[0] + iVar1),1,pbVar3);
            } while (iVar2 != iVar6);
          }
          libusb_free_device_list(local_2c[0],1);
        }
        iVar2 = 0;
        if (param_9 != (undefined4 *)0x0) {
          iVar2 = 0;
          *param_9 = *(undefined4 *)(pbVar3 + 0xc);
        }
      }
    }
  }
  return iVar2;
}



/* FUNCTION FUN_00015c90 @ 00015c90 */

void FUN_00015c90(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  byte *__ptr;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x5c));
  piVar2 = *(int **)(param_1 + 0x54);
  piVar1 = (int *)(*(int **)(param_1 + 0x54))[1];
  while ((int *)(param_1 + 0x50) != piVar2) {
    __ptr = (byte *)(piVar2 + -5);
    if ((param_2 != 0) || ((int)((uint)*__ptr << 0x19) < 0)) {
      FUN_00013230(0,4,"usbi_hotplug_deregister","freeing hotplug cb %p with handle %d",__ptr,
                   piVar2[-2]);
      iVar3 = *piVar2;
      piVar2 = (int *)piVar2[1];
      *piVar2 = iVar3;
      *(int **)(iVar3 + 4) = piVar2;
      free(__ptr);
    }
    piVar2 = piVar1;
    piVar1 = (int *)piVar1[1];
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x5c));
  return;
}



/* FUNCTION FUN_00015d14 @ 00015d14 */

undefined4 FUN_00015d14(int param_1)

{
  int *piVar1;
  int iVar2;
  pthread_mutex_t *__mutex;
  
  __mutex = (pthread_mutex_t *)(*(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x24) + 0x1c) + 0x7c);
  pthread_mutex_lock(__mutex);
  iVar2 = *(int *)(param_1 + 4);
  piVar1 = *(int **)(param_1 + 8);
  *piVar1 = iVar2;
  *(int **)(iVar2 + 4) = piVar1;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  pthread_mutex_unlock(__mutex);
  return 0;
}



/* FUNCTION FUN_00015d40 @ 00015d40 */

void FUN_00015d40(int param_1)

{
  if (*(uint *)(param_1 + 0x120) != 0) {
    *(uint *)(param_1 + 0x120) = *(uint *)(param_1 + 0x120) | 1;
    return;
  }
  if (((*(int *)(param_1 + 0x124) == 0) && (*(int *)(param_1 + 0x13c) == param_1 + 0x138)) &&
     (*(int *)(param_1 + 0x144) == param_1 + 0x140)) {
    *(undefined4 *)(param_1 + 0x120) = 1;
    FUN_0001365c();
    return;
  }
  *(undefined4 *)(param_1 + 0x120) = 1;
  return;
}



/* FUNCTION libusb_alloc_transfer @ 00015d84 */

int * libusb_alloc_transfer(int param_1)

{
  int *piVar1;
  
  piVar1 = calloc(1,param_1 * 0xc + 0x80);
  if (piVar1 != (int *)0x0) {
    *piVar1 = param_1;
    pthread_mutex_init((pthread_mutex_t *)(piVar1 + 10),(pthread_mutexattr_t *)0x0);
    piVar1 = piVar1 + 0x10;
    FUN_00013230(0,4,"libusb_alloc_transfer","transfer %p",piVar1);
  }
  return piVar1;
}



/* FUNCTION libusb_free_transfer @ 00015ddc */

void libusb_free_transfer(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_00013230(0,4,"libusb_free_transfer","transfer %p",param_1);
  if (((int)((uint)*(byte *)(param_1 + 4) << 0x1e) < 0) &&
     (*(void **)(param_1 + 0x20) != (void *)0x0)) {
    free(*(void **)(param_1 + 0x20));
  }
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + -0x18));
  free((void *)(param_1 + -0x40));
  return;
}



/* FUNCTION libusb_submit_transfer @ 00015e28 */

int libusb_submit_transfer(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  pthread_mutex_t *__mutex;
  pthread_mutex_t *__mutex_00;
  uint uVar6;
  int local_30;
  int local_2c;
  
  __mutex_00 = (pthread_mutex_t *)(param_1 + -6);
  __mutex = (pthread_mutex_t *)(*(int *)(*(int *)(*param_1 + 0x24) + 0x1c) + 0x7c);
  FUN_00013230(0,4,"libusb_submit_transfer","transfer %p",param_1);
  pthread_mutex_lock(__mutex);
  pthread_mutex_lock(__mutex_00);
  uVar1 = *(byte *)(param_1 + -7) & 1;
  if ((*(byte *)(param_1 + -7) & 1) != 0) {
    pthread_mutex_unlock(__mutex);
    pthread_mutex_unlock(__mutex_00);
    return -6;
  }
  *(char *)(param_1 + -7) = (char)uVar1;
  *(char *)((int)param_1 + -0x1b) = (char)uVar1;
  iVar4 = *(int *)(*param_1 + 0x24);
  uVar6 = param_1[2];
  param_1[-9] = uVar1;
  iVar4 = *(int *)(iVar4 + 0x1c);
  if (uVar6 == 0) {
    param_1[-0xb] = 0;
    param_1[-10] = 0;
    piVar5 = *(int **)(iVar4 + 0x78);
    if (piVar5 == (int *)(iVar4 + 0x74)) goto LAB_00015fba;
  }
  else {
    iVar2 = FUN_00018c60(uVar1,&local_30);
    if (iVar2 < 0) {
      piVar5 = __errno_location();
      FUN_00013230(*(undefined4 *)(*(int *)(*param_1 + 0x24) + 0x1c),1,"calculate_timeout",
                   "failed to read monotonic clock, errno=%d",*piVar5);
      pthread_mutex_unlock(__mutex);
      pthread_mutex_unlock(__mutex_00);
      return iVar2;
    }
    local_30 = local_30 + uVar6 / 1000;
    local_2c = (uVar6 % 1000) * 1000000 + local_2c;
    iVar2 = local_30;
    iVar3 = local_2c;
    if (999999999 < local_2c) {
      iVar3 = local_2c + -1000000000;
      iVar2 = local_30 + 1;
      if (999999999 < iVar3) {
        iVar2 = local_30 + 2;
        iVar3 = local_2c + -2000000000;
      }
    }
    param_1[-0xb] = iVar2;
    param_1[-10] = iVar3 / 1000;
    piVar5 = *(int **)(iVar4 + 0x78);
    if (piVar5 == (int *)(iVar4 + 0x74)) {
LAB_00015fba:
      param_1[-0xe] = (int)piVar5;
      param_1[-0xf] = (int)piVar5;
      *(int **)(iVar4 + 0x74) = param_1 + -0xf;
      *(int **)(iVar4 + 0x78) = param_1 + -0xf;
      goto LAB_00015f46;
    }
  }
  iVar2 = param_1[-0xb];
  if ((iVar2 != 0) || (param_1[-10] != 0)) {
    for (; (int *)(iVar4 + 0x74) != piVar5; piVar5 = (int *)piVar5[1]) {
      iVar3 = piVar5[4];
      if ((((iVar3 == 0) && (piVar5[5] == 0)) || (iVar2 < iVar3)) ||
         ((iVar2 == iVar3 && (param_1[-10] < piVar5[5])))) {
        param_1[-0xf] = *piVar5;
        param_1[-0xe] = (int)piVar5;
        *(int **)(*piVar5 + 4) = param_1 + -0xf;
        *piVar5 = (int)(param_1 + -0xf);
        goto LAB_00015f46;
      }
    }
  }
  param_1[-0xf] = *(int *)(iVar4 + 0x74);
  param_1[-0xe] = iVar4 + 0x74;
  *(int **)(*(int *)(iVar4 + 0x74) + 4) = param_1 + -0xf;
  *(int **)(iVar4 + 0x74) = param_1 + -0xf;
LAB_00015f46:
  pthread_mutex_unlock(__mutex);
  iVar4 = FUN_00018794(param_1 + -0x10);
  if (iVar4 == 0) {
    *(byte *)(param_1 + -7) = *(byte *)(param_1 + -7) | 1;
    libusb_ref_device(*(undefined4 *)(*param_1 + 0x24));
    pthread_mutex_unlock(__mutex_00);
    return 0;
  }
  pthread_mutex_unlock(__mutex_00);
  FUN_00015d14(param_1 + -0x10);
  return iVar4;
}



/* FUNCTION libusb_cancel_transfer @ 00016044 */

int libusb_cancel_transfer(int *param_1)

{
  int iVar1;
  byte bVar2;
  
  FUN_00013230(0,4,"libusb_cancel_transfer","transfer %p",param_1);
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + -6));
  if ((*(byte *)(param_1 + -7) & 3) == 1) {
    iVar1 = FUN_00017898(param_1 + -0x10);
    if (iVar1 < 0) {
      if (iVar1 + 5U < 2) {
        FUN_00013230(0,4,"libusb_cancel_transfer","cancel transfer failed error %d",iVar1);
      }
      else {
        FUN_00013230(*(undefined4 *)(*(int *)(*param_1 + 0x24) + 0x1c),1,"libusb_cancel_transfer",
                     "cancel transfer failed error %d",iVar1);
      }
      bVar2 = *(byte *)(param_1 + -7);
      if (iVar1 == -4) {
        bVar2 = bVar2 | 4;
      }
    }
    else {
      bVar2 = *(byte *)(param_1 + -7);
    }
    *(byte *)(param_1 + -7) = bVar2 | 2;
  }
  else {
    iVar1 = -5;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + -6));
  return iVar1;
}



/* FUNCTION FUN_00016104 @ 00016104 */

int FUN_00016104(int param_1)

{
  int iVar1;
  int *piVar2;
  int extraout_r1;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  int local_30;
  int local_2c;
  
  if (param_1 == 0) {
    param_1 = DAT_000301f8;
  }
  iVar5 = param_1 + 0x74;
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x7c));
  if (*(int *)(param_1 + 0x78) != iVar5) {
    iVar1 = FUN_00018c60(0,&local_30);
    if (iVar1 < 0) goto LAB_000161e2;
    iVar1 = local_2c * 0x10624dd3;
    for (iVar3 = *(int *)(param_1 + 0x78); iVar5 != iVar3; iVar3 = *(int *)(iVar3 + 4)) {
      while( true ) {
        iVar4 = *(int *)(iVar3 + 0x10);
        if ((iVar4 == 0) && (*(int *)(iVar3 + 0x14) == 0)) goto LAB_000161e0;
        if ((*(byte *)(iVar3 + 0x21) & 3) != 0) goto LAB_0001617c;
        if ((local_30 < iVar4) ||
           ((local_30 == iVar4 && (local_2c / 1000 < *(int *)(iVar3 + 0x14))))) goto LAB_000161e0;
        *(byte *)(iVar3 + 0x21) = *(byte *)(iVar3 + 0x21) | 2;
        uVar6 = libusb_cancel_transfer(iVar3 + 0x3c,iVar1);
        iVar1 = (int)((ulonglong)uVar6 >> 0x20);
        if ((int)uVar6 == 0) break;
        piVar2 = __errno_location();
        FUN_00013230(*(undefined4 *)(*(int *)(*(int *)(iVar3 + 0x3c) + 0x24) + 0x1c),2,
                     "handle_timeout","async cancel failed %d errno=%d",(int)uVar6,*piVar2);
        iVar3 = *(int *)(iVar3 + 4);
        iVar1 = extraout_r1;
        if (iVar5 == iVar3) goto LAB_000161e0;
      }
      *(byte *)(iVar3 + 0x21) = *(byte *)(iVar3 + 0x21) | 4;
LAB_0001617c:
    }
  }
LAB_000161e0:
  iVar1 = 0;
LAB_000161e2:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x7c));
  return iVar1;
}



/* FUNCTION FUN_0001620c @ 0001620c */

int FUN_0001620c(void *param_1,int *param_2,int *param_3)

{
  short sVar1;
  pollfd *ppVar2;
  void *pvVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  pthread_mutex_t *__mutex;
  pollfd *__fds;
  nfds_t __nmemb;
  bool bVar11;
  int local_30;
  int *local_2c;
  
  pvVar3 = pthread_getspecific(*(pthread_key_t *)((int)param_1 + 0xbc));
  if (pvVar3 != (void *)0x0) {
    return -6;
  }
  __mutex = (pthread_mutex_t *)((int)param_1 + 0x108);
  pthread_setspecific(*(pthread_key_t *)((int)param_1 + 0xbc),param_1);
  pthread_mutex_lock(__mutex);
  if (*(int *)((int)param_1 + 0x120) << 0x1f < 0) {
    FUN_00013230(0,4,"handle_events","poll fds modified, reallocating");
    if (*(void **)((int)param_1 + 0x130) != (void *)0x0) {
      free(*(void **)((int)param_1 + 0x130));
      *(undefined4 *)((int)param_1 + 0x130) = 0;
    }
    __nmemb = *(size_t *)((int)param_1 + 0x134);
    if (__nmemb == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("ctx->pollfds_cnt >= internal_nfds","io.c",0x844,"handle_events");
    }
    __fds = calloc(__nmemb,8);
    *(pollfd **)((int)param_1 + 0x130) = __fds;
    if (__fds == (pollfd *)0x0) {
      iVar10 = -0xb;
      pthread_mutex_unlock(__mutex);
      goto LAB_000162ea;
    }
    iVar10 = *(int *)((int)param_1 + 300);
    ppVar2 = __fds;
    while ((int)param_1 + 0x128 != iVar10) {
      iVar8 = *(int *)(iVar10 + 4);
      sVar1 = *(short *)(iVar10 + -4);
      ppVar2->fd = *(int *)(iVar10 + -8);
      ppVar2->events = sVar1;
      ppVar2 = ppVar2 + 1;
      iVar10 = iVar8;
    }
    uVar6 = *(uint *)((int)param_1 + 0x120) & 0xfffffffe;
    *(uint *)((int)param_1 + 0x120) = uVar6;
    if ((((uVar6 == 0) && (*(int *)((int)param_1 + 0x124) == 0)) &&
        (*(int *)((int)param_1 + 0x13c) == (int)param_1 + 0x138)) &&
       (*(int *)((int)param_1 + 0x144) == (int)param_1 + 0x140)) {
      FUN_000136a0(param_1);
      goto LAB_0001624a;
    }
  }
  else {
LAB_0001624a:
    __fds = *(pollfd **)((int)param_1 + 0x130);
    __nmemb = *(nfds_t *)((int)param_1 + 0x134);
  }
  pthread_mutex_unlock(__mutex);
  iVar10 = *param_2 * 1000 + *param_3 / 1000;
  if (*param_3 % 1000 != 0) {
    iVar10 = iVar10 + 1;
  }
  iVar8 = iVar10;
  FUN_00013230(0,4,"handle_events","poll() %d fds with timeout in %dms",__nmemb,iVar10);
  iVar4 = poll(__fds,__nmemb,iVar10);
  iVar10 = iVar4;
  FUN_00013230(0,4,"handle_events","poll() returned %d",iVar4);
  if (iVar4 == 0) {
    iVar10 = FUN_00016104(param_1);
    goto LAB_000162ea;
  }
  if (iVar4 == -1) {
    piVar9 = __errno_location();
    iVar8 = *piVar9;
    if (iVar8 == 4) {
      iVar10 = -10;
      goto LAB_000162ea;
    }
  }
  else {
    if (-1 < iVar4) {
      if (__fds->revents != 0) {
        local_30 = (int)&local_30;
        local_2c = &local_30;
        FUN_00013230(0,4,"handle_events","caught a fish on the event pipe",iVar10,iVar8);
        pthread_mutex_lock(__mutex);
        uVar6 = *(uint *)((int)param_1 + 0x120);
        if ((int)(uVar6 << 0x1f) < 0) {
          FUN_00013230(0,4,"handle_events","someone updated the poll fds",iVar10);
          uVar6 = *(uint *)((int)param_1 + 0x120);
        }
        if ((int)(uVar6 << 0x1e) < 0) {
          FUN_00013230(0,4,"handle_events","someone purposely interrupted",iVar10);
          uVar6 = *(uint *)((int)param_1 + 0x120) & 0xfffffffd;
          *(uint *)((int)param_1 + 0x120) = uVar6;
        }
        bVar11 = (uVar6 & 4) != 0;
        if (bVar11) {
          FUN_00013230(0,4,"handle_events","someone unregistered a hotplug cb");
          *(uint *)((int)param_1 + 0x120) = *(uint *)((int)param_1 + 0x120) & 0xfffffffb;
        }
        if (*(int *)((int)param_1 + 0x124) != 0) {
          FUN_00013230(0,4,"handle_events","someone is closing a device");
        }
        piVar9 = (int *)((int)param_1 + 0x138);
        if (*(int **)((int)param_1 + 0x13c) != piVar9) {
          FUN_00013230(0,4,"handle_events","hotplug message received");
          piVar7 = *(int **)((int)param_1 + 0x13c);
          if (piVar9 != piVar7) {
            *piVar7 = (int)&local_30;
            local_30 = *(int *)((int)param_1 + 0x138);
            *(int **)(local_30 + 4) = &local_30;
            *(int **)((int)param_1 + 0x138) = piVar9;
            *(int **)((int)param_1 + 0x13c) = piVar9;
            local_2c = piVar7;
          }
        }
        piVar7 = *(int **)((int)param_1 + 0x144);
        while (piVar7 != (int *)((int)param_1 + 0x140)) {
          piVar5 = (int *)piVar7[1];
          iVar10 = *piVar7;
          *piVar5 = iVar10;
          *(int **)(iVar10 + 4) = piVar5;
          *piVar7 = 0;
          piVar7[1] = 0;
          pthread_mutex_unlock(__mutex);
          iVar10 = (*(code *)0x0)(piVar7 + -3);
          if (iVar10 != 0) {
            FUN_00013230(param_1,1,"handle_events",
                         "backend handle_transfer_completion failed with error %d",iVar10);
            pthread_mutex_lock(__mutex);
            goto LAB_000164a4;
          }
          pthread_mutex_lock(__mutex);
          piVar7 = *(int **)((int)param_1 + 0x144);
        }
        iVar10 = 0;
LAB_000164a4:
        if (((*(int *)((int)param_1 + 0x120) == 0) && (*(int *)((int)param_1 + 0x124) == 0)) &&
           ((piVar9 == *(int **)((int)param_1 + 0x13c) &&
            (*(int **)((int)param_1 + 0x144) == (int *)((int)param_1 + 0x140))))) {
          FUN_000136a0(param_1);
        }
        pthread_mutex_unlock(__mutex);
        piVar9 = local_2c;
        if (bVar11) {
          FUN_00015c90(param_1,0);
          piVar9 = local_2c;
        }
        while (local_2c = piVar9, piVar9 != &local_30) {
          FUN_0001592c(param_1,piVar9[-1],piVar9[-2]);
          if (piVar9[-2] == 2) {
            libusb_unref_device(piVar9[-1]);
          }
          piVar7 = (int *)piVar9[1];
          iVar8 = *piVar9;
          *piVar7 = iVar8;
          *(int **)(iVar8 + 4) = piVar7;
          free(piVar9 + -2);
          piVar9 = local_2c;
        }
        if (iVar10 != 0) goto LAB_000162ea;
        iVar4 = iVar4 + -1;
        iVar10 = 0;
        if (iVar4 == 0) goto LAB_000162ea;
      }
      iVar10 = FUN_0001aa10(param_1,__fds + 1,__nmemb - 1,iVar4);
      if (iVar10 != 0) {
        FUN_00013230(param_1,1,"handle_events","backend handle_events failed with error %d",iVar10);
      }
      goto LAB_000162ea;
    }
    piVar9 = __errno_location();
    iVar8 = *piVar9;
  }
  iVar10 = -1;
  FUN_00013230(param_1,1,"handle_events","poll failed %d err=%d",iVar4,iVar8);
LAB_000162ea:
  pthread_setspecific(*(pthread_key_t *)((int)param_1 + 0xbc),(void *)0x0);
  return iVar10;
}



/* FUNCTION libusb_transfer_set_stream_id @ 00016698 */

void libusb_transfer_set_stream_id(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + -0x20) = param_2;
  return;
}



/* FUNCTION libusb_transfer_get_stream_id @ 000166a0 */

undefined4 libusb_transfer_get_stream_id(int param_1)

{
  return *(undefined4 *)(param_1 + -0x20);
}



/* FUNCTION FUN_000166a8 @ 000166a8 */

int FUN_000166a8(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  
  iVar5 = *(int *)(param_1 + 0x40);
  iVar4 = param_1 + 0x40;
  iVar1 = FUN_00015d14();
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    FUN_00013230(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x40) + 0x24) + 0x1c),1,
                 "usbi_handle_transfer_completion","failed to set timer for next timeout, errno=%d",
                 *piVar2);
  }
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x28));
  *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) & 0xfe;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x28));
  if (param_2 == 0) {
    bVar6 = *(byte *)(param_1 + 0x44);
    if ((bVar6 & 1) == 0) {
      iVar3 = *(int *)(param_1 + 0x1c);
      goto LAB_000166f0;
    }
    iVar3 = *(int *)(param_1 + 0x50);
    if (*(char *)(param_1 + 0x46) == '\0') {
      iVar3 = iVar3 + -8;
    }
    if (*(int *)(param_1 + 0x1c) == iVar3) goto LAB_000166f0;
    param_2 = 1;
    FUN_00013230(0,4,"usbi_handle_transfer_completion","interpreting short transfer as error");
  }
  iVar3 = *(int *)(param_1 + 0x1c);
  bVar6 = *(byte *)(param_1 + 0x44);
LAB_000166f0:
  *(int *)(param_1 + 0x54) = iVar3;
  *(int *)(param_1 + 0x4c) = param_2;
  FUN_00013230(0,4,"usbi_handle_transfer_completion","transfer %p has callback %p",iVar4,
               *(undefined4 *)(param_1 + 0x58));
  if (*(code **)(param_1 + 0x58) != (code *)0x0) {
    (**(code **)(param_1 + 0x58))(iVar4);
  }
  if ((bVar6 & 4) != 0) {
    libusb_free_transfer(iVar4);
  }
  libusb_unref_device(*(undefined4 *)(iVar5 + 0x24));
  return iVar1;
}



/* FUNCTION FUN_0001679c @ 0001679c */

void FUN_0001679c(int param_1)

{
  byte bVar1;
  pthread_mutex_t *__mutex;
  
  __mutex = (pthread_mutex_t *)(*(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x24) + 0x1c) + 0x7c);
  pthread_mutex_lock(__mutex);
  bVar1 = *(byte *)(param_1 + 0x25);
  pthread_mutex_unlock(__mutex);
  if ((bVar1 & 4) == 0) {
    FUN_000166a8(param_1,3);
    return;
  }
  FUN_00013230(0,4,"usbi_handle_transfer_cancellation","detected timeout cancellation");
  FUN_000166a8(param_1,2);
  return;
}



/* FUNCTION libusb_try_lock_events @ 00016888 */

undefined4 libusb_try_lock_events(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    param_1 = DAT_000301f8;
  }
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x108));
  iVar1 = *(int *)(param_1 + 0x124);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x108));
  if (iVar1 != 0) {
    FUN_00013230(0,4,"libusb_try_lock_events","someone else is closing a device");
    return 1;
  }
  iVar1 = pthread_mutex_trylock((pthread_mutex_t *)(param_1 + 0xa0));
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0xb8) = 1;
    return 0;
  }
  return 1;
}



/* FUNCTION libusb_lock_events @ 000168ec */

void libusb_lock_events(int param_1)

{
  if (param_1 == 0) {
    param_1 = DAT_000301f8;
  }
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xa0));
  *(undefined4 *)(param_1 + 0xb8) = 1;
  return;
}



/* FUNCTION libusb_unlock_events @ 00016918 */

void libusb_unlock_events(int param_1)

{
  if (param_1 == 0) {
    param_1 = DAT_000301f8;
  }
  *(undefined4 *)(param_1 + 0xb8) = 0;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xa0));
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc0));
  pthread_cond_broadcast((pthread_cond_t *)(param_1 + 0xd8));
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc0));
  return;
}



/* FUNCTION libusb_event_handling_ok @ 0001695c */

undefined4
libusb_event_handling_ok(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 == 0) {
    param_1 = DAT_000301f8;
  }
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x108));
  iVar1 = *(int *)(param_1 + 0x124);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x108));
  if (iVar1 == 0) {
    return 1;
  }
  FUN_00013230(0,4,"libusb_event_handling_ok","someone else is closing a device",param_4);
  return 0;
}



/* FUNCTION libusb_event_handler_active @ 000169b0 */

undefined4 libusb_event_handler_active(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    param_1 = DAT_000301f8;
  }
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x108));
  iVar1 = *(int *)(param_1 + 0x124);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x108));
  if (iVar1 == 0) {
    return *(undefined4 *)(param_1 + 0xb8);
  }
  FUN_00013230(0,4,"libusb_event_handler_active","someone else is closing a device");
  return 1;
}



/* FUNCTION libusb_interrupt_event_handler @ 00016a08 */

void libusb_interrupt_event_handler(int param_1)

{
  if (param_1 == 0) {
    param_1 = DAT_000301f8;
  }
  FUN_00013230(0,4,"libusb_interrupt_event_handler","");
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x108));
  if (*(uint *)(param_1 + 0x120) == 0) {
    if ((*(int *)(param_1 + 0x124) == 0) && (*(int *)(param_1 + 0x13c) == param_1 + 0x138)) {
      if (*(int *)(param_1 + 0x144) == param_1 + 0x140) {
        *(undefined4 *)(param_1 + 0x120) = 2;
        FUN_0001365c(param_1);
      }
      else {
        *(undefined4 *)(param_1 + 0x120) = 2;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x120) = 2;
    }
  }
  else {
    *(uint *)(param_1 + 0x120) = *(uint *)(param_1 + 0x120) | 2;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x108));
  return;
}



/* FUNCTION libusb_lock_event_waiters @ 00016ab0 */

void libusb_lock_event_waiters(int param_1)

{
  if (param_1 == 0) {
    param_1 = DAT_000301f8;
  }
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc0));
  return;
}



/* FUNCTION libusb_unlock_event_waiters @ 00016ad0 */

void libusb_unlock_event_waiters(int param_1)

{
  if (param_1 == 0) {
    param_1 = DAT_000301f8;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc0));
  return;
}



/* FUNCTION libusb_wait_for_event @ 00016af0 */

uint libusb_wait_for_event(int param_1,int param_2)

{
  uint uVar1;
  
  if (param_1 == 0) {
    param_1 = DAT_000301f8;
  }
  if (param_2 == 0) {
    pthread_cond_wait((pthread_cond_t *)(param_1 + 0xd8),(pthread_mutex_t *)(param_1 + 0xc0));
    return 0;
  }
  uVar1 = FUN_00017704(param_1 + 0xd8,param_1 + 0xc0,param_2);
  if (-1 < (int)uVar1) {
    uVar1 = (uint)(uVar1 == 0x6e);
  }
  return uVar1;
}



/* FUNCTION libusb_pollfds_handle_timeouts @ 00016b38 */

undefined4 libusb_pollfds_handle_timeouts(void)

{
  return 0;
}



/* FUNCTION libusb_get_next_timeout @ 00016b3c */

undefined4 libusb_get_next_timeout(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  pthread_mutex_t *__mutex;
  int local_28;
  int local_24;
  
  if (param_1 == 0) {
    param_1 = DAT_000301f8;
  }
  __mutex = (pthread_mutex_t *)(param_1 + 0x7c);
  pthread_mutex_lock(__mutex);
  iVar3 = *(int *)(param_1 + 0x78);
  if (iVar3 == param_1 + 0x74) {
    pthread_mutex_unlock(__mutex);
    FUN_00013230(0,4,"libusb_get_next_timeout","no URBs, no timeout!");
  }
  else {
    for (; param_1 + 0x74 != iVar3; iVar3 = *(int *)(iVar3 + 4)) {
      if ((*(byte *)(iVar3 + 0x21) & 3) == 0) {
        iVar4 = *(int *)(iVar3 + 0x10);
        if (iVar4 == 0) {
          iVar3 = *(int *)(iVar3 + 0x14);
          if (iVar3 == 0) {
            pthread_mutex_unlock(__mutex);
            goto LAB_00016c04;
          }
          pthread_mutex_unlock(__mutex);
        }
        else {
          iVar3 = *(int *)(iVar3 + 0x14);
          pthread_mutex_unlock(__mutex);
        }
        iVar1 = FUN_00018c60(0,&local_28);
        if (iVar1 < 0) {
          piVar2 = __errno_location();
          FUN_00013230(param_1,1,"libusb_get_next_timeout",
                       "failed to read monotonic clock, errno=%d",*piVar2);
          return 0;
        }
        if (local_28 == iVar4) {
          if (iVar3 <= local_24 / 1000) goto LAB_00016c4a;
        }
        else if (iVar4 <= local_28) {
LAB_00016c4a:
          FUN_00013230(0,4,"libusb_get_next_timeout","first timeout already expired");
          *param_2 = 0;
          param_2[1] = 0;
          return 1;
        }
        iVar3 = iVar3 - local_24 / 1000;
        iVar4 = iVar4 - local_28;
        *param_2 = iVar4;
        param_2[1] = iVar3;
        if (iVar3 < 0) {
          iVar3 = iVar3 + 1000000;
          iVar4 = iVar4 + -1;
          *param_2 = iVar4;
          param_2[1] = iVar3;
        }
        FUN_00013230(0,4,"libusb_get_next_timeout","next timeout in %d.%06ds",iVar4,iVar3);
        return 1;
      }
    }
    pthread_mutex_unlock(__mutex);
LAB_00016c04:
    FUN_00013230(0,4,"libusb_get_next_timeout",
                 "no URB with timeout or all handled by OS; no timeout!");
  }
  return 0;
}



/* FUNCTION FUN_00016ce4 @ 00016ce4 */

undefined4 FUN_00016ce4(undefined4 param_1,int *param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int local_18;
  int iStack_14;
  
  iVar2 = libusb_get_next_timeout(param_1,&local_18);
  if (iVar2 == 0) {
LAB_00016d22:
    iVar2 = param_2[1];
    *param_3 = *param_2;
    param_3[1] = iVar2;
    return 0;
  }
  if (local_18 == 0 && iStack_14 == 0) {
    uVar3 = 1;
  }
  else {
    if (local_18 == *param_2) {
      bVar1 = iStack_14 < param_2[1];
    }
    else if (local_18 < *param_2) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (!bVar1) goto LAB_00016d22;
    uVar3 = 0;
    *param_3 = local_18;
    param_3[1] = iStack_14;
  }
  return uVar3;
}



/* FUNCTION libusb_handle_events_timeout_completed @ 00016d40 */

int libusb_handle_events_timeout_completed(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  
  iVar2 = DAT_000301f8;
  if (param_1 == 0) {
    iVar1 = FUN_00016ce4(DAT_000301f8,param_2,auStack_28);
    param_1 = iVar2;
  }
  else {
    iVar1 = FUN_00016ce4(param_1,param_2,auStack_28);
  }
  if (iVar1 == 0) {
    while( true ) {
      iVar2 = libusb_try_lock_events(param_1);
      if (iVar2 == 0) {
        if ((param_3 == (int *)0x0) || (iVar2 = 0, *param_3 == 0)) {
          FUN_00013230(0,4,"libusb_handle_events_timeout_completed","doing our own event handling");
          iVar2 = FUN_0001620c(param_1,auStack_28,auStack_24);
        }
        libusb_unlock_events(param_1);
        return iVar2;
      }
      libusb_lock_event_waiters(param_1);
      if ((param_3 != (int *)0x0) && (*param_3 != 0)) {
        libusb_unlock_event_waiters(param_1);
        return 0;
      }
      iVar2 = libusb_event_handler_active();
      if (iVar2 != 0) break;
      libusb_unlock_event_waiters(param_1);
      FUN_00013230(0,4,"libusb_handle_events_timeout_completed",
                   "event handler was active but went away, retrying");
    }
    FUN_00013230(0,4,"libusb_handle_events_timeout_completed",
                 "another thread is doing event handling");
    iVar2 = libusb_wait_for_event(param_1,auStack_28);
    libusb_unlock_event_waiters(param_1);
    if (iVar2 < 0) {
      return iVar2;
    }
    if (iVar2 != 1) {
      return 0;
    }
  }
  iVar2 = FUN_00016104(param_1);
  return iVar2;
}



/* FUNCTION libusb_handle_events_timeout @ 00016e68 */

void libusb_handle_events_timeout(undefined4 param_1,undefined4 param_2)

{
  libusb_handle_events_timeout_completed(param_1,param_2,0);
  return;
}



/* FUNCTION libusb_handle_events @ 00016e70 */

void libusb_handle_events(undefined4 param_1)

{
  undefined4 local_10;
  undefined4 local_c;
  
  local_c = 0;
  local_10 = 0x3c;
  libusb_handle_events_timeout_completed(param_1,&local_10);
  return;
}



/* FUNCTION libusb_handle_events_completed @ 00016e88 */

void libusb_handle_events_completed(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 uStack_c;
  
  local_10 = 0x3c;
  uStack_c = 0;
  libusb_handle_events_timeout_completed(param_1,&local_10,param_2);
  return;
}



/* FUNCTION libusb_handle_events_locked @ 00016ea0 */

void libusb_handle_events_locked(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [8];
  
  if (param_1 == 0) {
    param_1 = DAT_000301f8;
  }
  iVar1 = FUN_00016ce4(param_1,param_2,auStack_18);
  if (iVar1 == 0) {
    FUN_0001620c(param_1,auStack_18,auStack_14);
    return;
  }
  FUN_00016104(param_1);
  return;
}



/* FUNCTION libusb_set_pollfd_notifiers @ 00016ee0 */

void libusb_set_pollfd_notifiers
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = DAT_000301f8;
  if (param_1 == 0) {
    *(undefined4 *)(DAT_000301f8 + 0x94) = param_2;
    *(undefined4 *)(iVar1 + 0x98) = param_3;
    *(undefined4 *)(iVar1 + 0x9c) = param_4;
    return;
  }
  *(undefined4 *)(param_1 + 0x94) = param_2;
  *(undefined4 *)(param_1 + 0x98) = param_3;
  *(undefined4 *)(param_1 + 0x9c) = param_4;
  return;
}



/* FUNCTION FUN_00016f14 @ 00016f14 */

undefined4 FUN_00016f14(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  puVar1 = malloc(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0xfffffff5;
  }
  else {
    FUN_00013230(0,4,"usbi_add_pollfd","add fd %d events %d",param_2,param_3);
    *puVar1 = param_2;
    *(short *)(puVar1 + 1) = (short)param_3;
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x108));
    iVar3 = *(int *)(param_1 + 0x128);
    iVar4 = *(int *)(param_1 + 0x134);
    puVar1[3] = param_1 + 0x128;
    puVar1[2] = iVar3;
    *(undefined4 **)(iVar3 + 4) = puVar1 + 2;
    *(int *)(param_1 + 0x134) = iVar4 + 1;
    *(undefined4 **)(param_1 + 0x128) = puVar1 + 2;
    FUN_00015d40(param_1);
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x108));
    uVar2 = 0;
    if (*(code **)(param_1 + 0x94) != (code *)0x0) {
      (**(code **)(param_1 + 0x94))(param_2,param_3,*(undefined4 *)(param_1 + 0x9c));
      uVar2 = 0;
    }
  }
  return uVar2;
}



/* FUNCTION FUN_00016fa8 @ 00016fa8 */

int FUN_00016fa8(int param_1)

{
  int iVar1;
  
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x7c),(pthread_mutexattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 0xa0),(pthread_mutexattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 0xc0),(pthread_mutexattr_t *)0x0);
  pthread_cond_init((pthread_cond_t *)(param_1 + 0xd8),(pthread_condattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x108),(pthread_mutexattr_t *)0x0);
  pthread_key_create((pthread_key_t *)(param_1 + 0xbc),(__destr_function *)0x0);
  *(int *)(param_1 + 0x74) = param_1 + 0x74;
  *(int *)(param_1 + 0x78) = param_1 + 0x74;
  *(int *)(param_1 + 300) = param_1 + 0x128;
  *(int *)(param_1 + 0x128) = param_1 + 0x128;
  *(int *)(param_1 + 0x138) = param_1 + 0x138;
  *(int *)(param_1 + 0x13c) = param_1 + 0x138;
  *(int *)(param_1 + 0x140) = param_1 + 0x140;
  *(int *)(param_1 + 0x144) = param_1 + 0x140;
  iVar1 = FUN_00017654(param_1 + 8);
  if (iVar1 < 0) {
    iVar1 = -99;
  }
  else {
    iVar1 = FUN_00016f14(param_1,*(undefined4 *)(param_1 + 8),1);
    if (-1 < iVar1) {
      return 0;
    }
    close(*(int *)(param_1 + 8));
    close(*(int *)(param_1 + 0xc));
  }
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x7c));
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0xa0));
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0xc0));
  pthread_cond_destroy((pthread_cond_t *)(param_1 + 0xd8));
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x108));
  pthread_key_delete(*(pthread_key_t *)(param_1 + 0xbc));
  return iVar1;
}



/* FUNCTION FUN_0001707c @ 0001707c */

void FUN_0001707c(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  pthread_mutex_t *__mutex;
  int *piVar4;
  
  __mutex = (pthread_mutex_t *)(param_1 + 0x108);
  FUN_00013230(0,4,"usbi_remove_pollfd","remove fd %d",param_2);
  pthread_mutex_lock(__mutex);
  piVar2 = *(int **)(param_1 + 300);
  while( true ) {
    if ((int *)(param_1 + 0x128) == piVar2) {
      FUN_00013230(0,4,"usbi_remove_pollfd","couldn\'t find fd %d to remove",param_2);
      pthread_mutex_unlock(__mutex);
      return;
    }
    if (piVar2[-2] == param_2) break;
    piVar2 = (int *)piVar2[1];
  }
  piVar4 = (int *)piVar2[1];
  iVar1 = *piVar2;
  iVar3 = *(int *)(param_1 + 0x134);
  *piVar4 = iVar1;
  *(int **)(iVar1 + 4) = piVar4;
  *piVar2 = 0;
  piVar2[1] = 0;
  *(int *)(param_1 + 0x134) = iVar3 + -1;
  FUN_00015d40(param_1);
  pthread_mutex_unlock(__mutex);
  free(piVar2 + -2);
  if (*(code **)(param_1 + 0x98) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00017108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x98))(param_2,*(undefined4 *)(param_1 + 0x9c));
  return;
}



/* FUNCTION FUN_00017140 @ 00017140 */

void FUN_00017140(int param_1)

{
  FUN_0001707c(param_1,*(undefined4 *)(param_1 + 8));
  close(*(int *)(param_1 + 8));
  close(*(int *)(param_1 + 0xc));
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x7c));
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0xa0));
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0xc0));
  pthread_cond_destroy((pthread_cond_t *)(param_1 + 0xd8));
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x108));
  pthread_key_delete(*(pthread_key_t *)(param_1 + 0xbc));
  if (*(void **)(param_1 + 0x130) == (void *)0x0) {
    return;
  }
  free(*(void **)(param_1 + 0x130));
  return;
}



/* FUNCTION libusb_get_pollfds @ 00017198 */

void * libusb_get_pollfds(int param_1)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  if (param_1 == 0) {
    param_1 = DAT_000301f8;
  }
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x108));
  iVar5 = *(int *)(param_1 + 0x134);
  pvVar1 = calloc(iVar5 + 1,4);
  if (pvVar1 != (void *)0x0) {
    iVar2 = *(int *)(param_1 + 300);
    if (param_1 + 0x128 != iVar2) {
      piVar4 = (int *)((int)pvVar1 + -4);
      do {
        iVar3 = iVar2 + -8;
        iVar2 = *(int *)(iVar2 + 4);
        piVar4 = piVar4 + 1;
        *piVar4 = iVar3;
      } while (param_1 + 0x128 != iVar2);
    }
    *(undefined4 *)((int)pvVar1 + iVar5 * 4) = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x108));
  return pvVar1;
}



/* FUNCTION libusb_free_pollfds @ 000171fc */

void libusb_free_pollfds(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  free(param_1);
  return;
}



/* FUNCTION FUN_00017204 @ 00017204 */

void FUN_00017204(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  pthread_mutex_t *__mutex;
  
  FUN_00013230(0,4,"usbi_handle_disconnect","device %d.%d",
               *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x20),
               *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x28));
LAB_00017240:
  pthread_mutex_lock((pthread_mutex_t *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1c) + 0x7c));
  iVar1 = *(int *)(param_1 + 0x24);
  iVar2 = *(int *)(iVar1 + 0x1c);
  iVar3 = *(int *)(iVar2 + 0x78);
  if (iVar2 + 0x74 == iVar3) {
LAB_000172d2:
    pthread_mutex_unlock((pthread_mutex_t *)(iVar2 + 0x7c));
    return;
  }
  do {
    if (*(int *)(iVar3 + 0x3c) == param_1) {
      __mutex = (pthread_mutex_t *)(iVar3 + 0x24);
      pthread_mutex_lock(__mutex);
      if ((int)((uint)*(byte *)(iVar3 + 0x20) << 0x1f) < 0) break;
      pthread_mutex_unlock(__mutex);
      iVar1 = *(int *)(param_1 + 0x24);
    }
    iVar2 = *(int *)(iVar1 + 0x1c);
    iVar3 = *(int *)(iVar3 + 4);
    if (iVar3 == iVar2 + 0x74) goto LAB_000172d2;
  } while( true );
  pthread_mutex_unlock(__mutex);
  pthread_mutex_unlock((pthread_mutex_t *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1c) + 0x7c));
  FUN_00013230(0,4,"usbi_handle_disconnect","cancelling transfer %p from disconnect",iVar3 + 0x3c);
  pthread_mutex_lock(__mutex);
  FUN_00018724(iVar3 + -4);
  pthread_mutex_unlock(__mutex);
  FUN_000166a8(iVar3 + -4,5);
  goto LAB_00017240;
}



/* FUNCTION libusb_setlocale @ 000172f8 */

undefined4 libusb_setlocale(char *param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  if (param_1 == (char *)0x0) {
    return 0xfffffffe;
  }
  sVar3 = strlen(param_1);
  if (sVar3 < 2) {
    return 0xfffffffe;
  }
  if (sVar3 != 2) {
    bVar1 = param_1[2];
    bVar6 = 0x5e < bVar1;
    if (bVar1 != 0x5f) {
      bVar6 = bVar1 != 0x2d;
    }
    if (bVar6 && (bVar1 != 0x5f && bVar1 != 0x2e)) {
      return 0xfffffffe;
    }
  }
  iVar5 = 0;
  iVar4 = strncasecmp("en",param_1,2);
  puVar2 = &DAT_0002fd84;
  while( true ) {
    if (iVar4 == 0) {
      DAT_0003023c = iVar5;
      return 0;
    }
    iVar5 = iVar5 + 1;
    if (iVar5 == 4) break;
    iVar4 = strncasecmp((char *)*puVar2,param_1,2);
    puVar2 = puVar2 + 1;
  }
  return 0xfffffffb;
}



/* FUNCTION libusb_strerror @ 0001736c */

undefined * libusb_strerror(int param_1)

{
  uint uVar1;
  
  uVar1 = -param_1;
  if (0xd < uVar1) {
    uVar1 = 0xd;
  }
  return (&PTR_s_Success_0002fd90)[DAT_0003023c * 0xe + uVar1];
}



/* FUNCTION FUN_0001739c @ 0001739c */

void FUN_0001739c(int param_1)

{
  **(undefined4 **)(param_1 + 0x1c) = 1;
  FUN_00013230(0,4,"sync_transfer_cb","actual_length=%d",*(undefined4 *)(param_1 + 0x14));
  return;
}



/* FUNCTION FUN_000173c8 @ 000173c8 */

void FUN_000173c8(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  
  piVar4 = (int *)param_1[7];
  uVar5 = *(undefined4 *)(*(int *)(*param_1 + 0x24) + 0x1c);
  do {
    if (*piVar4 != 0) {
      return;
    }
    while( true ) {
      iVar2 = libusb_handle_events_completed(uVar5,piVar4);
      iVar1 = iVar2 + 10;
      if (iVar2 != -10) {
        iVar1 = iVar2;
      }
      if (iVar1 < 0 == (iVar2 == -10 && SCARRY4(iVar2,10))) break;
      uVar3 = libusb_error_name();
      FUN_00013230(uVar5,1,"sync_transfer_wait_for_completion",
                   "libusb_handle_events failed: %s, cancelling transfer and retrying",uVar3);
      libusb_cancel_transfer(param_1);
      if (*piVar4 != 0) {
        return;
      }
    }
  } while( true );
}



/* FUNCTION FUN_0001742c @ 0001742c */

int FUN_0001742c(int param_1,undefined1 param_2,int param_3,int param_4,int *param_5,int param_6,
                undefined1 param_7)

{
  void *pvVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_24 [2];
  
  local_24[0] = 0;
  pvVar1 = pthread_getspecific(*(pthread_key_t *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1c) + 0xbc))
  ;
  if (pvVar1 == (void *)0x0) {
    piVar2 = (int *)libusb_alloc_transfer();
    if (piVar2 == (int *)0x0) {
      iVar3 = -0xb;
    }
    else {
      piVar2[4] = param_4;
      *piVar2 = param_1;
      piVar2[6] = 0x1739d;
      *(undefined1 *)((int)piVar2 + 5) = param_2;
      piVar2[2] = param_6;
      piVar2[8] = param_3;
      *(undefined1 *)((int)piVar2 + 6) = param_7;
      piVar2[7] = (int)local_24;
      iVar3 = libusb_submit_transfer();
      if (-1 < iVar3) {
        FUN_000173c8(piVar2);
        if (param_5 != (int *)0x0) {
          *param_5 = piVar2[5];
        }
        uVar4 = piVar2[3];
        if (uVar4 < 7) {
          iVar3 = *(int *)(&DAT_0001d594 + uVar4 * 4);
        }
        else {
          iVar3 = -99;
          FUN_00013230(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c),2,"do_sync_bulk_transfer",
                       "unrecognised status code %d",uVar4);
        }
      }
      libusb_free_transfer(piVar2);
    }
  }
  else {
    iVar3 = -6;
  }
  return iVar3;
}



/* FUNCTION libusb_control_transfer @ 000174e8 */

int libusb_control_transfer
              (int param_1,char param_2,char param_3,undefined2 param_4,undefined2 param_5,
              void *param_6,ushort param_7,int param_8)

{
  void *pvVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  uint __n;
  undefined4 local_2c [2];
  
  __n = (uint)param_7;
  local_2c[0] = 0;
  pvVar1 = pthread_getspecific(*(pthread_key_t *)(*(int *)(*(int *)(param_1 + 0x24) + 0x1c) + 0xbc))
  ;
  if (pvVar1 == (void *)0x0) {
    piVar2 = (int *)libusb_alloc_transfer();
    if (piVar2 == (int *)0x0) {
      iVar4 = -0xb;
    }
    else {
      pcVar3 = malloc(__n + 8);
      if (pcVar3 == (char *)0x0) {
        iVar4 = -0xb;
        libusb_free_transfer(piVar2);
      }
      else {
        *pcVar3 = param_2;
        pcVar3[1] = param_3;
        *(undefined2 *)(pcVar3 + 2) = param_4;
        *(undefined2 *)(pcVar3 + 4) = param_5;
        *(ushort *)(pcVar3 + 6) = param_7;
        if (-1 < param_2) {
          memcpy(pcVar3 + 8,param_6,__n);
        }
        piVar2[8] = (int)pcVar3;
        piVar2[4] = __n + 8;
        piVar2[2] = param_8;
        piVar2[6] = 0x1739d;
        *piVar2 = param_1;
        *(undefined1 *)((int)piVar2 + 5) = 0;
        *(undefined1 *)((int)piVar2 + 6) = 0;
        piVar2[7] = (int)local_2c;
        *(undefined1 *)(piVar2 + 1) = 2;
        iVar4 = libusb_submit_transfer(piVar2);
        if (-1 < iVar4) {
          FUN_000173c8(piVar2);
          if (param_2 < '\0') {
            memcpy(param_6,(void *)(piVar2[8] + 8),piVar2[5]);
          }
          switch(piVar2[3]) {
          case 0:
            iVar4 = piVar2[5];
            break;
          case 1:
          case 3:
            iVar4 = -1;
            break;
          case 2:
            iVar4 = -7;
            break;
          case 4:
            iVar4 = -9;
            break;
          case 5:
            iVar4 = -4;
            break;
          case 6:
            iVar4 = -8;
            break;
          default:
            iVar4 = -99;
            FUN_00013230(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c),2,
                         "libusb_control_transfer","unrecognised status code %d",piVar2[3]);
          }
        }
        libusb_free_transfer(piVar2);
      }
    }
  }
  else {
    iVar4 = -6;
  }
  return iVar4;
}



/* FUNCTION libusb_bulk_transfer @ 00017624 */

void libusb_bulk_transfer(void)

{
  FUN_0001742c();
  return;
}



/* FUNCTION libusb_interrupt_transfer @ 0001763c */

void libusb_interrupt_transfer(void)

{
  FUN_0001742c();
  return;
}



/* FUNCTION FUN_00017654 @ 00017654 */

int FUN_00017654(int *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  iVar1 = pipe2(param_1,0x80000);
  if (iVar1 != 0) {
    piVar3 = __errno_location();
    FUN_00013230(0,1,"usbi_pipe","failed to create pipe (%d)",*piVar3);
    return iVar1;
  }
  uVar2 = fcntl(param_1[1],3);
  if (uVar2 == 0xffffffff) {
    piVar3 = __errno_location();
    FUN_00013230(0,1,"usbi_pipe","failed to get pipe fd status flags (%d)",*piVar3);
  }
  else {
    iVar1 = fcntl(param_1[1],4,uVar2 | 0x800);
    if (iVar1 != -1) {
      return 0;
    }
    piVar3 = __errno_location();
    FUN_00013230(0,1,"usbi_pipe","failed to set pipe fd status flags (%d)",*piVar3);
  }
  close(*param_1);
  close(param_1[1]);
  return -1;
}



/* FUNCTION FUN_00017704 @ 00017704 */

void FUN_00017704(pthread_cond_t *param_1,pthread_mutex_t *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  timespec local_20;
  
  iVar1 = FUN_00018c60(1,&local_20);
  if (-1 < iVar1) {
    iVar2 = param_3[1] * 1000 + local_20.tv_nsec;
    iVar1 = local_20.tv_sec + *param_3;
    local_20.tv_sec = iVar1;
    local_20.tv_nsec = iVar2;
    if (999999999 < iVar2) {
      local_20.tv_nsec = iVar2 + -1000000000;
      local_20.tv_sec = iVar1 + 1;
      if (999999999 < local_20.tv_nsec) {
        local_20.tv_sec = iVar1 + 2;
        local_20.tv_nsec = iVar2 + -2000000000;
      }
    }
    pthread_cond_timedwait(param_1,param_2,&local_20);
  }
  return;
}



/* FUNCTION FUN_00017784 @ 00017784 */

void FUN_00017784(void)

{
  (*(code *)&LAB_00012978)(0xe0);
  return;
}



/* FUNCTION FUN_0001778c @ 0001778c */

void FUN_0001778c(int param_1)

{
  if (*(void **)(param_1 + 0x58) != (void *)0x0) {
    free(*(void **)(param_1 + 0x58));
  }
  if (*(void **)(param_1 + 0x54) == (void *)0x0) {
    return;
  }
  free(*(void **)(param_1 + 0x54));
  return;
}



/* FUNCTION FUN_000177a8 @ 000177a8 */

undefined4 FUN_000177a8(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  param_3 = param_3 + -1;
  iVar4 = *param_1;
  iVar6 = param_1[0x10];
  if (param_3 < param_2) {
    return 0;
  }
  uVar5 = 0;
  iVar3 = param_3;
  do {
    while( true ) {
      if (*(char *)((int)param_1 + 0x46) == '\x01') {
        iVar2 = *(int *)(param_1[iVar4 * 3 + 0x1a] + iVar3 * 4);
      }
      else {
        iVar2 = iVar3 * 0x2c + param_1[iVar4 * 3 + 0x1a];
      }
      iVar2 = ioctl(*(int *)(iVar6 + 0x2c),0x550b,iVar2);
      if (iVar2 != 0) break;
LAB_000177f0:
      iVar3 = iVar3 + -1;
      if (iVar3 == param_2 + -1) {
        return uVar5;
      }
    }
    piVar1 = __errno_location();
    iVar2 = *piVar1;
    if (iVar2 == 0x16) {
      FUN_00013230(0,4,"discard_urbs","URB not found --> assuming ready to be reaped");
      if (param_3 == iVar3) {
        uVar5 = 0xfffffffb;
      }
      goto LAB_000177f0;
    }
    uVar5 = 0xffffff9d;
    if (iVar2 != 0x13) {
      FUN_00013230(*(undefined4 *)(*(int *)(param_1[0x10] + 0x24) + 0x1c),2,"discard_urbs",
                   "unrecognised discard errno %d",iVar2);
      goto LAB_000177f0;
    }
    iVar3 = iVar3 + -1;
    FUN_00013230(0,4,"discard_urbs","Device not found for URB --> assuming ready to be reaped");
    uVar5 = 0xfffffffc;
    if (iVar3 == param_2 + -1) {
      return 0xfffffffc;
    }
  } while( true );
}



/* FUNCTION FUN_00017898 @ 00017898 */

int FUN_00017898(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (param_1[iVar2 * 3 + 0x1a] == 0) {
    return -5;
  }
  iVar1 = FUN_000177a8(param_1,0,param_1[iVar2 * 3 + 0x1c],param_1[iVar2 * 3 + 0x1a],param_4);
  if (iVar1 == 0) {
    if ((*(char *)((int)param_1 + 0x46) - 2U & 0xfd) == 0) {
      if (param_1[iVar2 * 3 + 0x1b] != 4) {
        param_1[iVar2 * 3 + 0x1b] = 2;
      }
    }
    else {
      param_1[iVar2 * 3 + 0x1b] = 2;
    }
  }
  return iVar1;
}



/* FUNCTION FUN_000178dc @ 000178dc */

undefined4 FUN_000178dc(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  
  local_18 = 0x5517;
  uStack_14 = 0;
  local_1c = param_2;
  iVar1 = ioctl(*(int *)(param_1 + 0x2c),0xc00c5512,&local_1c);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    iVar3 = *piVar2;
    if (iVar3 != 0x3d) {
      if (iVar3 == 0x16) {
        return 0xfffffffe;
      }
      if (iVar3 == 0x13) {
        return 0xfffffffc;
      }
      if (iVar3 == 0x10) {
        return 0xfffffffa;
      }
      FUN_00013230(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c),1,"op_attach_kernel_driver",
                   "attach failed error %d errno %d",iVar1,iVar3);
      return 0xffffff9d;
    }
  }
  else if (iVar1 != 0) {
    return 0;
  }
  return 0xfffffffb;
}



/* FUNCTION FUN_00017964 @ 00017964 */

undefined4 FUN_00017964(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 local_14;
  
  local_14 = param_2;
  iVar1 = ioctl(*(int *)(param_1 + 0x2c),0x80045510,&local_14);
  uVar3 = 0;
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    if (*piVar2 != 0x13) {
      FUN_00013230(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c),1,"release_interface",
                   "release interface failed, error %d errno %d",iVar1,*piVar2);
      return 0xffffff9d;
    }
    uVar3 = 0xfffffffc;
  }
  return uVar3;
}



/* FUNCTION FUN_000179c0 @ 000179c0 */

undefined4 FUN_000179c0(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_14;
  
  local_14 = param_2;
  iVar1 = ioctl(*(int *)(param_1 + 0x2c),0x8004550f,&local_14);
  uVar3 = 0;
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    iVar4 = *piVar2;
    if (iVar4 == 2) {
      uVar3 = 0xfffffffb;
    }
    else if (iVar4 == 0x10) {
      uVar3 = 0xfffffffa;
    }
    else if (iVar4 == 0x13) {
      uVar3 = 0xfffffffc;
    }
    else {
      uVar3 = 0xffffff9d;
      FUN_00013230(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c),1,"claim_interface",
                   "claim interface failed, error %d errno %d",iVar1,iVar4);
    }
  }
  return uVar3;
}



/* FUNCTION FUN_00017b70 @ 00017b70 */

undefined4 FUN_00017b70(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 uStack_118;
  undefined4 local_114;
  int local_110;
  short local_10c;
  
  iVar3 = *(int *)(param_1 + 0x2c);
  local_11c = 0x5516;
  uStack_118 = 0;
  local_120 = param_2;
  local_114 = param_2;
  iVar1 = ioctl(iVar3,0x41045508);
  if (((iVar1 != 0) || (local_110 != 0x66627375)) || (local_10c != 0x73)) {
    iVar1 = ioctl(iVar3,0xc00c5512,&local_120);
    if (iVar1 == 0) {
      return 0;
    }
    piVar2 = __errno_location();
    iVar3 = *piVar2;
    if (iVar3 != 0x3d) {
      if (iVar3 == 0x16) {
        return 0xfffffffe;
      }
      if (iVar3 == 0x13) {
        return 0xfffffffc;
      }
      FUN_00013230(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c),1,"op_detach_kernel_driver",
                   "detach failed error %d errno %d",iVar1,iVar3);
      return 0xffffff9d;
    }
  }
  return 0xfffffffb;
}



/* FUNCTION FUN_00017c90 @ 00017c90 */

void FUN_00017c90(int param_1)

{
  int __fd;
  
  if (*(int *)(param_1 + 0x30) == 0) {
    FUN_0001707c(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c),*(undefined4 *)(param_1 + 0x2c));
    __fd = *(int *)(param_1 + 0x2c);
  }
  else {
    __fd = *(int *)(param_1 + 0x2c);
  }
  close(__fd);
  return;
}



/* FUNCTION FUN_00017fac @ 00017fac */

int FUN_00017fac(int param_1,ulong param_2,undefined4 param_3,void *param_4,size_t param_5)

{
  undefined4 *__ptr;
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x2c);
  if ((int)param_5 < 0x1f) {
    __ptr = malloc(param_5 + 8);
    if (__ptr == (undefined4 *)0x0) {
      return -0xb;
    }
    *__ptr = param_3;
    __ptr[1] = param_5;
    memcpy(__ptr + 2,param_4,param_5);
    iVar3 = ioctl(iVar3,param_2,__ptr);
    free(__ptr);
    if (-1 < iVar3) {
      return iVar3;
    }
    piVar1 = __errno_location();
    iVar2 = *piVar1;
    if (iVar2 == 0x19) {
      return -0xc;
    }
    if (iVar2 != 0x16) {
      if (iVar2 == 0x13) {
        return -4;
      }
      FUN_00013230(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c),1,"do_streams_ioctl",
                   "streams-ioctl failed error %d errno %d",iVar3,iVar2);
      return -99;
    }
  }
  return -2;
}



/* FUNCTION FUN_00018078 @ 00018078 */

void FUN_00018078(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00017fac(param_1,0x8008551c,param_2,param_3,param_4);
  return;
}



/* FUNCTION FUN_00018094 @ 00018094 */

undefined4 FUN_00018094(int param_1,undefined4 *param_2,uint *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  puVar2 = *(undefined4 **)(param_1 + 0x58);
  *param_3 = (uint)(DAT_000301d0 == 0);
  uVar4 = puVar2[1];
  uVar3 = puVar2[2];
  uVar1 = puVar2[3];
  *param_2 = *puVar2;
  param_2[1] = uVar4;
  param_2[2] = uVar3;
  param_2[3] = uVar1;
  *(undefined2 *)(param_2 + 4) = *(undefined2 *)(puVar2 + 4);
  return 0;
}



/* FUNCTION FUN_000180c4 @ 000180c4 */

int FUN_000180c4(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = ioctl(*(int *)(param_1 + 0x2c),0x8108551b);
  iVar3 = 0;
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    iVar3 = *piVar2;
    if (iVar3 == 0x19) {
      iVar3 = FUN_00017b70(param_1,param_2);
      if (iVar3 == 0 || iVar3 == -5) {
        iVar3 = FUN_000179c0(param_1,param_2);
        return iVar3;
      }
    }
    else if (iVar3 == 0x13) {
      iVar3 = -4;
    }
    else if (iVar3 == 0x16) {
      iVar3 = -2;
    }
    else if (iVar3 == 0x10) {
      iVar3 = -6;
    }
    else {
      FUN_00013230(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c),1,
                   "detach_kernel_driver_and_claim","disconnect-and-claim failed errno %d",iVar3);
      iVar3 = -99;
    }
  }
  return iVar3;
}



/* FUNCTION FUN_0001825c @ 0001825c */

void FUN_0001825c(int param_1)

{
  if (*(int *)(param_1 + 0x28) == 0) {
    FUN_000179c0();
    return;
  }
  FUN_000180c4();
  return;
}



/* FUNCTION thunk_FUN_0001b3f0 @ 00018268 */

void thunk_FUN_0001b3f0(void)

{
  int iVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00030268);
  do {
    iVar1 = FUN_0001acc0();
  } while (iVar1 == 0);
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00030268);
  return;
}



/* FUNCTION FUN_0001826c @ 0001826c */

undefined4 FUN_0001826c(char *param_1)

{
  DIR *__dirp;
  dirent *pdVar1;
  undefined4 uVar2;
  
  __dirp = opendir(param_1);
  if (__dirp == (DIR *)0x0) {
    return 0;
  }
  do {
    pdVar1 = readdir(__dirp);
    if (pdVar1 == (dirent *)0x0) {
      uVar2 = 0;
      goto LAB_00018286;
    }
  } while (pdVar1->d_name[0] == '.');
  uVar2 = 1;
LAB_00018286:
  closedir(__dirp);
  return uVar2;
}



/* FUNCTION FUN_0001829c @ 0001829c */

bool FUN_0001829c(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  if (param_2 < *param_1) {
    return true;
  }
  if ((param_2 <= *param_1) && (iVar1 = param_1[1], iVar1 != -1)) {
    if (param_3 < iVar1) {
      return true;
    }
    if (param_3 <= iVar1) {
      if (param_1[2] == -1) {
        return param_4 == 0;
      }
      return param_4 <= param_1[2];
    }
  }
  return false;
}



/* FUNCTION FUN_000182e0 @ 000182e0 */

void FUN_000182e0(char *param_1,uint param_2)

{
  if (DAT_000301d4 != 0) {
    param_2 = param_2 | 0x80000;
  }
  open(param_1,param_2);
  return;
}



/* FUNCTION FUN_000182f8 @ 000182f8 */

int FUN_000182f8(undefined4 param_1,char *param_2,char *param_3)

{
  int iVar1;
  int *piVar2;
  FILE *__stream;
  int iVar3;
  int iStack_101c;
  char acStack_1018 [4096];
  
  snprintf(acStack_1018,0x1000,"%s/%s/%s","/sys/bus/usb/devices",param_2,param_3);
  iVar1 = FUN_000182e0(acStack_1018,0);
  if (iVar1 == -1) {
    piVar2 = __errno_location();
    if (*piVar2 != 2) {
      FUN_00013230(param_1,1,"__read_sysfs_attr","open %s failed errno=%d",acStack_1018,*piVar2);
      return -1;
    }
    iVar1 = -4;
  }
  else {
    __stream = fdopen(iVar1,"r");
    if (__stream == (FILE *)0x0) {
      piVar2 = __errno_location();
      FUN_00013230(param_1,1,"__read_sysfs_attr","fdopen %s failed errno=%d",acStack_1018,*piVar2);
      close(iVar1);
      iVar1 = -99;
    }
    else {
      iVar3 = __isoc99_fscanf(__stream,"%d",&iStack_101c);
      fclose(__stream);
      if (iVar3 == 1) {
        iVar1 = iStack_101c;
        if (iStack_101c < 0) {
          FUN_00013230(param_1,1,"__read_sysfs_attr","%s contains a negative value",acStack_1018);
          iVar1 = -1;
        }
      }
      else {
        piVar2 = __errno_location();
        iVar1 = -4;
        FUN_00013230(param_1,1,"__read_sysfs_attr","fscanf %s returned %d, errno=%d",param_3,iVar3,
                     *piVar2);
      }
    }
  }
  return iVar1;
}



/* FUNCTION FUN_00018434 @ 00018434 */

int FUN_00018434(int param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char acStack_1010 [4096];
  
  snprintf(acStack_1010,0x1000,"%s/%s/%s","/sys/bus/usb/devices",*(char **)(param_1 + 0x54),param_2)
  ;
  iVar1 = FUN_000182e0(acStack_1010,0);
  iVar3 = iVar1;
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    iVar3 = -1;
    FUN_00013230(*(undefined4 *)(param_1 + 0x1c),1,"_open_sysfs_attr",
                 "open %s failed ret=%d errno=%d",acStack_1010,iVar1,*piVar2);
  }
  return iVar3;
}



/* FUNCTION FUN_000184a4 @ 000184a4 */

int FUN_000184a4(int param_1,long *param_2)

{
  int __fd;
  ssize_t sVar1;
  long lVar2;
  int *piVar3;
  char *local_24;
  char local_20 [8];
  
  local_20[4] = '\0';
  local_20[0] = '\0';
  local_20[1] = '\0';
  local_20[2] = '\0';
  local_20[3] = '\0';
  __fd = FUN_00018434(param_1,"bConfigurationValue");
  if (-1 < __fd) {
    sVar1 = read(__fd,local_20,5);
    close(__fd);
    if (sVar1 < 0) {
      piVar3 = __errno_location();
      __fd = -1;
      FUN_00013230(*(undefined4 *)(param_1 + 0x1c),1,"sysfs_get_active_config",
                   "read bConfigurationValue failed ret=%d errno=%d",sVar1,*piVar3);
    }
    else {
      if (sVar1 == 0) {
        FUN_00013230(0,4,"sysfs_get_active_config","device unconfigured");
        *param_2 = -1;
        return 0;
      }
      if (local_20[4] == '\0') {
        if (local_20[0] == '\0') {
          __fd = -1;
          FUN_00013230(*(undefined4 *)(param_1 + 0x1c),1,"sysfs_get_active_config",
                       "no configuration value?");
        }
        else {
          lVar2 = strtol(local_20,&local_24,10);
          if (local_24 == local_20) {
            __fd = -1;
            FUN_00013230(*(undefined4 *)(param_1 + 0x1c),1,"sysfs_get_active_config",
                         "error converting \'%s\' to integer",local_24);
          }
          else {
            *param_2 = lVar2;
            __fd = 0;
          }
        }
      }
      else {
        __fd = -1;
        FUN_00013230(*(undefined4 *)(param_1 + 0x1c),1,"sysfs_get_active_config",
                     "not null-terminated?");
      }
    }
  }
  return __fd;
}



/* FUNCTION FUN_000185b0 @ 000185b0 */

int FUN_000185b0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  char *param0;
  timespec tStack_1028;
  char acStack_1020 [4100];
  
  uVar5 = *(undefined4 *)(param_1 + 0x1c);
  param0 = acStack_1020;
  if (DAT_00030240 == 0) {
    snprintf(param0,0x1000,"%s/%03d/%03d",DAT_00030244,(uint)*(byte *)(param_1 + 0x20),
             (uint)*(byte *)(param_1 + 0x28));
  }
  else {
    snprintf(param0,0x1000,"%s/usbdev%d.%d",DAT_00030244,(uint)*(byte *)(param_1 + 0x20),
             (uint)*(byte *)(param_1 + 0x28));
  }
  iVar1 = FUN_000182e0(param0,param_2);
  if (iVar1 == -1) {
    piVar2 = __errno_location();
    iVar3 = *piVar2;
    if (iVar3 == 2) {
      if (param_3 == 0) {
        FUN_00013230(uVar5,1,"_get_usbfs_fd","File doesn\'t exist, wait %d ms and try again",10);
      }
      tStack_1028.tv_sec = 0;
      tStack_1028.tv_nsec = 10000000;
      nanosleep(&tStack_1028,(timespec *)0x0);
      iVar3 = FUN_000182e0(param0,param_2);
      if (iVar3 != -1) {
        return iVar3;
      }
      iVar3 = *piVar2;
    }
    if (param_3 == 0) {
      pcVar4 = strerror(iVar3);
      FUN_00013230(uVar5,1,"_get_usbfs_fd","libusb couldn\'t open USB device %s: %s",param0,pcVar4);
      iVar3 = *piVar2;
      if (param_2 == 2 && iVar3 == 0xd) {
        FUN_00013230(uVar5,1,"_get_usbfs_fd","libusb requires write access to USB device nodes.",
                     param0,pcVar4);
        iVar3 = *piVar2;
      }
    }
    if (iVar3 == 0xd) {
      iVar1 = -3;
    }
    else if (iVar3 == 2) {
      iVar1 = -4;
    }
  }
  return iVar1;
}



/* FUNCTION FUN_000186e4 @ 000186e4 */

void FUN_000186e4(undefined4 *param_1,int *param_2)

{
  void *__ptr;
  int iVar1;
  
  if (0 < *param_2) {
    iVar1 = 0;
    do {
      __ptr = *(void **)((int)*param_1 + iVar1 * 4);
      iVar1 = iVar1 + 1;
      if (__ptr == (void *)0x0) {
        free((void *)*param_1);
        *param_1 = 0;
        return;
      }
      free(__ptr);
    } while (iVar1 < *param_2);
  }
  free((void *)*param_1);
  *param_1 = 0;
  return;
}



/* FUNCTION FUN_00018724 @ 00018724 */

void FUN_00018724(int *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *param_1;
  uVar2 = (uint)*(byte *)((int)param_1 + 0x46);
  if (uVar2 == 1) {
    if (param_1[iVar1 * 3 + 0x1a] != 0) {
      FUN_000186e4(param_1 + iVar1 * 3 + 0x1a,param_1 + iVar1 * 3 + 0x1a + 2);
      param_1[iVar1 * 3 + 0x1a] = 0;
      return;
    }
  }
  else {
    if ((1 < uVar2) && (2 < uVar2 - 2)) {
      FUN_00013230(*(undefined4 *)(*(int *)(param_1[0x10] + 0x24) + 0x1c),1,"op_clear_transfer_priv"
                   ,"unknown endpoint type %d",uVar2);
      return;
    }
    if ((void *)param_1[iVar1 * 3 + 0x1a] != (void *)0x0) {
      free((void *)param_1[iVar1 * 3 + 0x1a]);
      param_1[iVar1 * 3 + 0x1a] = 0;
    }
  }
  return;
}



/* FUNCTION FUN_00018794 @ 00018794 */

undefined4 FUN_00018794(int *param_1)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  size_t sVar8;
  int *piVar9;
  int *piVar10;
  undefined4 extraout_r1;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  size_t sVar24;
  int iVar25;
  undefined4 uVar26;
  uint uVar27;
  size_t sVar28;
  undefined4 *puVar29;
  undefined4 *puVar30;
  undefined1 *puVar31;
  size_t sVar32;
  uint uVar33;
  
  bVar2 = *(byte *)((int)param_1 + 0x46);
  if (4 < bVar2) {
    FUN_00013230(*(undefined4 *)(*(int *)(param_1[0x10] + 0x24) + 0x1c),1,"op_submit_transfer",
                 "unknown endpoint type %d",bVar2);
    return 0xfffffffe;
  }
  if (bVar2 < 2) {
    if (bVar2 == 0) {
      iVar16 = *param_1;
      iVar11 = param_1[0x14];
      iVar19 = param_1[0x10];
      if (iVar11 - 8U < 0x1001) {
        puVar7 = calloc(1,0x2c);
        if (puVar7 == (undefined1 *)0x0) {
          return 0xfffffff5;
        }
        param_1[iVar16 * 3 + 0x1a] = (int)puVar7;
        iVar14 = param_1[0x18];
        param_1[iVar16 * 3 + 0x1b] = 0;
        param_1[iVar16 * 3 + 0x1c] = 1;
        uVar3 = *(undefined1 *)((int)param_1 + 0x45);
        *puVar7 = 2;
        *(int **)(puVar7 + 0x28) = param_1;
        puVar7[1] = uVar3;
        *(int *)(puVar7 + 0x10) = iVar11;
        iVar19 = *(int *)(iVar19 + 0x2c);
        *(int *)(puVar7 + 0xc) = iVar14;
        iVar19 = ioctl(iVar19,0x802c550a,puVar7);
        if (-1 < iVar19) {
          return 0;
        }
        free(puVar7);
        param_1[iVar16 * 3 + 0x1a] = 0;
        piVar9 = __errno_location();
        if (*piVar9 == 0x13) {
          return 0xfffffffc;
        }
        FUN_00013230(*(undefined4 *)(*(int *)(param_1[0x10] + 0x24) + 0x1c),1,
                     "submit_control_transfer","submiturb failed error %d errno=%d",iVar19,*piVar9);
        return 0xffffffff;
      }
    }
    else {
      iVar19 = param_1[0x19];
      iVar16 = param_1[0x10];
      if (0 < iVar19) {
        iVar11 = 0;
        iVar14 = 0;
        piVar9 = param_1;
        do {
          uVar22 = piVar9[0x1a];
          iVar14 = iVar14 + 1;
          piVar9 = piVar9 + 3;
          iVar11 = iVar11 + uVar22;
          if (DAT_00030248 < uVar22) {
            FUN_00013230(*(undefined4 *)(*(int *)(iVar16 + 0x24) + 0x1c),2,"submit_iso_transfer",
                         "iso packet length of %u bytes exceeds maximum of %u bytes",uVar22,
                         DAT_00030248);
            return 0xfffffffe;
          }
        } while (iVar19 != iVar14);
        iVar14 = param_1[0x14];
        if (iVar11 <= iVar14) {
          sVar28 = iVar19 + 0x7f >> 7;
          iVar23 = *param_1;
          iVar11 = param_1[0x18];
          sVar32 = sVar28;
          FUN_00013230(0,4,"submit_iso_transfer","need %d urbs for new transfer with length %d",
                       sVar28,iVar14);
          puVar6 = calloc(sVar28,4);
          if (puVar6 == (undefined4 *)0x0) {
            return 0xfffffff5;
          }
          iVar25 = 0;
          piVar9 = param_1 + iVar23 * 3 + 0x1a;
          param_1[iVar23 * 3 + 0x1a] = (int)puVar6;
          piVar9[2] = sVar28;
          piVar9[3] = 0;
          piVar9[1] = 0;
          piVar9[5] = 0;
          puVar29 = puVar6;
          do {
            iVar23 = iVar19;
            if (0x7f < iVar19) {
              iVar23 = 0x80;
            }
            puVar7 = calloc(1,iVar23 * 0xc + 0x2c);
            if (puVar7 == (undefined1 *)0x0) {
              FUN_000186e4(piVar9,piVar9 + 2);
              return 0xfffffff5;
            }
            puVar30 = puVar29 + 1;
            *puVar29 = puVar7;
            if (iVar19 < 1) {
              iVar17 = *(int *)(puVar7 + 0x10);
            }
            else {
              piVar10 = param_1 + iVar25 * 3;
              iVar17 = *(int *)(puVar7 + 0x10);
              iVar15 = 0;
              puVar31 = puVar7;
              do {
                iVar18 = piVar10[0x1a];
                iVar15 = iVar15 + 1;
                piVar10 = piVar10 + 3;
                *(int *)(puVar31 + 0x2c) = iVar18;
                iVar17 = iVar18 + iVar17;
                puVar31 = puVar31 + 0xc;
              } while (iVar15 < iVar23);
              iVar15 = iVar23 + -1;
              *(int *)(puVar7 + 0x10) = iVar17;
              if (iVar19 < 1) {
                iVar15 = 0;
              }
              iVar25 = iVar25 + 1 + iVar15;
            }
            uVar3 = *(undefined1 *)((int)param_1 + 0x45);
            *(int *)(puVar7 + 0xc) = iVar11;
            iVar19 = iVar19 - iVar23;
            iVar11 = iVar11 + iVar17;
            *(int **)(puVar7 + 0x28) = param_1;
            *puVar7 = 0;
            *(int *)(puVar7 + 0x1c) = iVar23;
            puVar7[1] = uVar3;
            *(undefined4 *)(puVar7 + 8) = 2;
            puVar29 = puVar30;
          } while (puVar30 != puVar6 + sVar28);
          puVar6 = puVar6 + -1;
          sVar24 = 0;
          while( true ) {
            puVar6 = puVar6 + 1;
            sVar8 = ioctl(*(int *)(iVar16 + 0x2c),0x802c550a,*puVar6);
            if ((int)sVar8 < 0) break;
            sVar24 = sVar24 + 1;
            if (sVar28 == sVar24) {
              return 0;
            }
          }
          piVar10 = __errno_location();
          iVar16 = *piVar10;
          if (iVar16 == 0x13) {
            uVar26 = 0xfffffffc;
          }
          else {
            iVar19 = param_1[0x10];
            if (iVar16 == 0x16) {
              uVar26 = 0xfffffffe;
              FUN_00013230(*(undefined4 *)(*(int *)(iVar19 + 0x24) + 0x1c),2,"submit_iso_transfer",
                           "submiturb failed, transfer too large");
            }
            else if (iVar16 == 0x5a) {
              uVar26 = 0xfffffffe;
              FUN_00013230(*(undefined4 *)(*(int *)(iVar19 + 0x24) + 0x1c),2,"submit_iso_transfer",
                           "submiturb failed, iso packet length too large");
            }
            else {
              uVar26 = 0xffffffff;
              FUN_00013230(*(undefined4 *)(*(int *)(iVar19 + 0x24) + 0x1c),1,"submit_iso_transfer",
                           "submiturb failed error %d errno=%d",sVar8,iVar16);
              sVar32 = sVar8;
              iVar14 = iVar16;
            }
          }
          if (sVar24 == 0) {
            FUN_00013230(0,4,"submit_iso_transfer","first URB failed, easy peasy",sVar32,iVar14);
            FUN_000186e4(piVar9,piVar9 + 2);
            return uVar26;
          }
          piVar9[3] = sVar28 - sVar24;
          piVar9[1] = 1;
          FUN_000177a8(param_1,0,sVar24);
          FUN_00013230(0,4,"submit_iso_transfer",
                       "reporting successful submission but waiting for %d discards before reporting error"
                       ,sVar24,iVar14);
          return 0;
        }
      }
    }
    return 0xfffffffe;
  }
  iVar19 = *param_1;
  uVar22 = (uint)*(char *)((int)param_1 + 0x45);
  iVar16 = param_1[0x10];
  if ((int)uVar22 < 0) {
    uVar20 = *(uint *)(iVar16 + 0x34);
  }
  else {
    uVar20 = *(uint *)(iVar16 + 0x34);
    if (((*(byte *)(param_1 + 0x11) & 8) != 0) && (-1 < (int)(uVar20 << 0x1f))) {
      return 0xfffffff4;
    }
  }
  if ((int)(uVar20 << 0x1c) < 0) {
LAB_00017d08:
    uVar20 = param_1[0x14];
    if (uVar20 == 0) {
      uVar27 = 1;
      sVar28 = 1;
      uVar21 = 0;
      uVar33 = 0;
      goto LAB_00017d1a;
    }
    sVar28 = 1;
    uVar21 = 0;
    uVar27 = uVar20;
  }
  else {
    if ((int)(uVar20 << 0x1e) < 0) {
      uVar21 = 1;
    }
    else {
      uVar21 = 0;
      if ((uVar20 & 4) != 0) goto LAB_00017d08;
    }
    uVar20 = param_1[0x14];
    if (uVar20 == 0) {
      sVar28 = 1;
      uVar27 = 0x4000;
      uVar33 = 0;
      goto LAB_00017d1a;
    }
    uVar33 = uVar20 & 0x3fff;
    uVar27 = uVar20 + 0x3fff;
    if (-1 < (int)uVar20) {
      uVar27 = uVar20;
    }
    sVar28 = (int)uVar27 >> 0xe;
    if (-1 < (int)-uVar20) {
      uVar33 = -(uVar20 * -0x40000 >> 0x12);
    }
    if (0 < (int)uVar33) {
      sVar28 = sVar28 + 1;
      uVar27 = 0x4000;
      uVar33 = 1;
      goto LAB_00017d1a;
    }
    uVar27 = 0x4000;
  }
  uVar33 = 0;
LAB_00017d1a:
  sVar32 = sVar28;
  FUN_00013230(0,4,"submit_bulk_transfer","need %d urbs for new transfer with length %d",sVar28,
               uVar20);
  puVar7 = calloc(sVar28,0x2c);
  if (puVar7 == (undefined1 *)0x0) {
    uVar26 = 0xfffffff5;
  }
  else {
    iVar11 = 0;
    param_1[iVar19 * 3 + 0x1a] = (int)puVar7;
    param_1[iVar19 * 3 + 0x1c] = sVar28;
    param_1[iVar19 * 3 + 0x1d] = 0;
    param_1[iVar19 * 3 + 0x1b] = 0;
    param_1[iVar19 * 3 + 0x1e] = 0;
    if (0 < (int)sVar28) {
      uVar12 = uVar21 & uVar22 >> 0x1f;
      sVar24 = 0;
      puVar31 = puVar7;
      do {
        cVar1 = *(char *)((int)param_1 + 0x46);
        *(int **)(puVar31 + 0x28) = param_1;
        if (cVar1 == '\x03') {
          *puVar31 = 1;
        }
        else if (cVar1 == '\x04') {
          iVar14 = param_1[8];
          *puVar31 = 3;
          *(int *)(puVar31 + 0x1c) = iVar14;
        }
        else if (cVar1 == '\x02') {
          *puVar31 = 3;
          *(undefined4 *)(puVar31 + 0x1c) = 0;
        }
        iVar14 = param_1[0x18];
        puVar31[1] = *(undefined1 *)((int)param_1 + 0x45);
        *(int *)(puVar31 + 0xc) = iVar14 + iVar11;
        if ((uVar12 == 0) || ((int)(sVar28 - 1) <= (int)sVar24)) {
          uVar4 = (uint)(sVar28 - 1 == sVar24);
          uVar13 = uVar33 & uVar4;
          if (uVar13 == 0) goto LAB_00017d86;
          FUN_0001b6b4(param_1[0x14],uVar27);
          *(undefined4 *)(puVar31 + 0x10) = extraout_r1;
        }
        else {
          *(undefined4 *)(puVar31 + 8) = 1;
          uVar4 = 0;
LAB_00017d86:
          uVar13 = uVar4;
          uVar4 = 0;
          if (param_1[0x14] != 0) {
            uVar4 = uVar27;
          }
          *(uint *)(puVar31 + 0x10) = uVar4;
        }
        if ((int)sVar24 < 1) {
          uVar4 = 0;
        }
        else {
          uVar4 = uVar21 & 1;
        }
        if (uVar4 != 0) {
          *(uint *)(puVar31 + 8) = *(uint *)(puVar31 + 8) | 4;
        }
        if (((~uVar22 >> 0x1f & uVar13) != 0) &&
           ((int)((uint)*(byte *)(param_1 + 0x11) << 0x1c) < 0)) {
          *(uint *)(puVar31 + 8) = *(uint *)(puVar31 + 8) | 0x40;
        }
        sVar8 = ioctl(*(int *)(iVar16 + 0x2c),0x802c550a,puVar31);
        if ((int)sVar8 < 0) {
          puVar5 = (uint *)__errno_location();
          uVar22 = *puVar5;
          if (uVar22 == 0x13) {
            if (sVar24 != 0) goto LAB_00017f1c;
            uVar26 = 0xfffffffc;
          }
          else {
            uVar26 = 0xffffffff;
            FUN_00013230(*(undefined4 *)(*(int *)(param_1[0x10] + 0x24) + 0x1c),1,
                         "submit_bulk_transfer","submiturb failed error %d errno=%d",sVar8,uVar22);
            sVar32 = sVar8;
            uVar20 = uVar22;
            if (sVar24 != 0) {
              if (*puVar5 == 0x79) {
                param_1[iVar19 * 3 + 0x1b] = 3;
                param_1[iVar19 * 3 + 0x1d] = param_1[iVar19 * 3 + 0x1d] + (sVar28 - sVar24);
                return 0;
              }
LAB_00017f1c:
              param_1[iVar19 * 3 + 0x1b] = 1;
              param_1[iVar19 * 3 + 0x1d] = param_1[iVar19 * 3 + 0x1d] + (sVar28 - sVar24);
              FUN_000177a8(param_1,0,sVar24);
              FUN_00013230(0,4,"submit_bulk_transfer",
                           "reporting successful submission but waiting for %d discards before reporting error"
                           ,sVar24,uVar20);
              return 0;
            }
          }
          FUN_00013230(0,4,"submit_bulk_transfer","first URB failed, easy peasy",sVar32,uVar20);
          free(puVar7);
          param_1[iVar19 * 3 + 0x1a] = 0;
          return uVar26;
        }
        sVar24 = sVar24 + 1;
        puVar31 = puVar31 + 0x2c;
        iVar11 = iVar11 + uVar27;
      } while (sVar28 != sVar24);
    }
    uVar26 = 0;
  }
  return uVar26;
}



/* FUNCTION FUN_00018b28 @ 00018b28 */

undefined4 FUN_00018b28(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  byte local_21;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  byte *local_14;
  
  local_20 = 0x880;
  local_21 = 0;
  local_1c = 0x10000;
  uStack_18 = 1000;
  local_14 = &local_21;
  iVar1 = ioctl(param_2,0xc0105500,&local_20);
  if (iVar1 < 0) {
    piVar3 = __errno_location();
    if (*piVar3 != 0x13) {
      FUN_00013230(*(undefined4 *)(param_1 + 0x1c),2,"usbfs_get_active_config",
                   "get_configuration failed ret=%d errno=%d",iVar1,*piVar3);
      *(undefined4 *)(param_1 + 0x60) = 0xffffffff;
      return 0;
    }
    uVar2 = 0xfffffffc;
  }
  else {
    if (local_21 == 0) {
      FUN_00013230(*(undefined4 *)(param_1 + 0x1c),2,"usbfs_get_active_config",
                   "active cfg 0? assuming unconfigured device");
      *(undefined4 *)(param_1 + 0x60) = 0xffffffff;
      return 0;
    }
    uVar2 = 0;
    *(uint *)(param_1 + 0x60) = (uint)local_21;
  }
  return uVar2;
}



/* FUNCTION FUN_00018bd4 @ 00018bd4 */

int FUN_00018bd4(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00017964();
  if ((iVar1 == 0) && (*(int *)(param_1 + 0x28) != 0)) {
    FUN_000178dc(param_1,param_2);
    return 0;
  }
  return iVar1;
}



/* FUNCTION FUN_00018bf8 @ 00018bf8 */

int FUN_00018bf8(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (DAT_000301d8 == 0) {
    iVar1 = FUN_00018b28(*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x2c),param_3,0,
                         param_4);
    if (iVar1 == 0) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x24) + 0x60);
      *param_2 = iVar1;
      if (iVar1 != -1) {
        return 0;
      }
      goto LAB_00018c36;
    }
  }
  else {
    iVar1 = FUN_000184a4(*(undefined4 *)(param_1 + 0x24));
  }
  if (-1 < iVar1) {
    if (*param_2 == -1) {
LAB_00018c36:
      FUN_00013230(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c),1,"op_get_configuration",
                   "device unconfigured");
      *param_2 = 0;
      return 0;
    }
    iVar1 = 0;
  }
  return iVar1;
}



/* FUNCTION FUN_00018c60 @ 00018c60 */

int FUN_00018c60(int param_1,timespec *param_2)

{
  clockid_t __clock_id;
  int iVar1;
  
  if (param_1 == 0) {
    __clock_id = DAT_000301dc;
  }
  else {
    if (param_1 != 1) {
      return -2;
    }
    __clock_id = 0;
  }
  iVar1 = clock_gettime(__clock_id,param_2);
  return iVar1;
}



/* FUNCTION FUN_00018c80 @ 00018c80 */

undefined4 FUN_00018c80(int param_1)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  undefined4 uVar15;
  int iVar16;
  int *piVar17;
  void *__dest;
  pthread_mutex_t *ppVar18;
  int iVar19;
  byte *local_2c [2];
  
  iVar2 = ioctl(*(int *)(param_1 + 0x2c),0x4004550d,local_2c);
  if (iVar2 == -1) {
    piVar11 = __errno_location();
    iVar7 = *piVar11;
    if (iVar7 == 0xb) {
      return 1;
    }
LAB_00018d6a:
    if (iVar7 == 0x13) {
      return 0xfffffffc;
    }
    FUN_00013230(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c),1,"reap_for_handle",
                 "reap failed error %d errno=%d",iVar2,iVar7);
    return 0xffffffff;
  }
  if (iVar2 < 0) {
    piVar11 = __errno_location();
    iVar7 = *piVar11;
    goto LAB_00018d6a;
  }
  uVar4 = *(undefined4 *)(local_2c[0] + 0x14);
  piVar11 = *(int **)(local_2c[0] + 0x28);
  uVar8 = *(undefined4 *)(local_2c[0] + 4);
  uVar13 = (uint)*local_2c[0];
  FUN_00013230(0,4,"reap_for_handle","urb type=%d status=%d transferred=%d",uVar13,uVar8,uVar4);
  uVar14 = (uint)*(byte *)((int)piVar11 + 0x46);
  if (uVar14 == 1) {
    iVar2 = *piVar11;
    ppVar18 = (pthread_mutex_t *)(piVar11 + 10);
    piVar17 = piVar11 + iVar2 * 3 + 0x1a;
    iVar7 = piVar17[2];
    pthread_mutex_lock(ppVar18);
    if (0 < iVar7) {
      iVar9 = 0;
      puVar6 = (undefined4 *)(piVar11[iVar2 * 3 + 0x1a] + -4);
      do {
        puVar6 = puVar6 + 1;
        iVar9 = iVar9 + 1;
        if (local_2c[0] == (byte *)*puVar6) {
          uVar13 = *(uint *)(local_2c[0] + 4);
          iVar2 = iVar9;
          iVar16 = iVar7;
          FUN_00013230(0,4,"handle_iso_completion","handling completion status %d of iso urb %d/%d",
                       uVar13,iVar9,iVar7);
          iVar19 = *(int *)(local_2c[0] + 0x1c);
          if (iVar19 < 1) goto LAB_0001933a;
          iVar5 = 0;
          pbVar12 = local_2c[0];
          goto LAB_00019108;
        }
      } while (iVar7 != iVar9);
    }
    FUN_00013230(*(undefined4 *)(*(int *)(piVar11[0x10] + 0x24) + 0x1c),1,"handle_iso_completion",
                 "could not locate urb!",uVar13,uVar8,uVar4);
    pthread_mutex_unlock(ppVar18);
    return 0xfffffffb;
  }
  if (uVar14 < 2) {
    iVar7 = *piVar11;
    pthread_mutex_lock((pthread_mutex_t *)(piVar11 + 10));
    uVar3 = *(undefined4 *)(local_2c[0] + 4);
    FUN_00013230(0,4,"handle_control_completion","handling completion status %d",uVar3,uVar8,uVar4);
    iVar2 = piVar11[iVar7 * 3 + 0x1b];
    piVar11[7] = piVar11[7] + *(int *)(local_2c[0] + 0x14);
    if (iVar2 == 2) {
      if ((*(int *)(local_2c[0] + 4) + 2U & 0xfffffffd) != 0) {
        FUN_00013230(*(undefined4 *)(*(int *)(piVar11[0x10] + 0x24) + 0x1c),2,
                     "handle_control_completion","cancel: unrecognised urb status %d",
                     *(int *)(local_2c[0] + 4),uVar8,uVar4);
      }
      free((void *)piVar11[iVar7 * 3 + 0x1a]);
      piVar11[iVar7 * 3 + 0x1a] = 0;
      goto LAB_00019558;
    }
    iVar2 = *(int *)(local_2c[0] + 4);
    if (iVar2 < -0x1f) {
      if (-0x55 < iVar2) {
        switch(iVar2) {
        case -0x54:
        case -0x47:
        case -0x46:
        case -0x3f:
        case -0x3e:
          uVar15 = 1;
          FUN_00013230(0,4,"handle_control_completion","low-level bus error occurred",uVar3,uVar8,
                       uVar4);
          break;
        default:
          goto switchD_00018ecc_caseD_ffffffad;
        case -0x4b:
          uVar15 = 6;
          FUN_00013230(0,4,"handle_control_completion","control overflow error",uVar3,uVar8,uVar4);
          break;
        case -0x20:
          uVar15 = 4;
          FUN_00013230(0,4,"handle_control_completion","unsupported control request",uVar3,uVar8,
                       uVar4);
        }
        goto LAB_00018fb6;
      }
      if (iVar2 == -0x6c) {
LAB_000193ba:
        uVar15 = 5;
        FUN_00013230(0,4,"handle_control_completion","device removed",uVar3,uVar8,uVar4);
        goto LAB_00018fb6;
      }
    }
    else {
      if (iVar2 == -2) {
        uVar15 = 3;
        goto LAB_00018fb6;
      }
      uVar15 = 0;
      if (iVar2 == 0) goto LAB_00018fb6;
      if (iVar2 == -0x13) goto LAB_000193ba;
    }
switchD_00018ecc_caseD_ffffffad:
    uVar15 = 1;
    FUN_00013230(*(undefined4 *)(*(int *)(piVar11[0x10] + 0x24) + 0x1c),2,
                 "handle_control_completion","unrecognised urb status %d",iVar2,uVar8,uVar4);
LAB_00018fb6:
    free((void *)piVar11[iVar7 * 3 + 0x1a]);
    piVar11[iVar7 * 3 + 0x1a] = 0;
    pthread_mutex_unlock((pthread_mutex_t *)(piVar11 + 10));
    uVar4 = FUN_000166a8(piVar11,uVar15);
    return uVar4;
  }
  if (2 < uVar14 - 2) {
    FUN_00013230(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c),1,"reap_for_handle",
                 "unrecognised endpoint type %x",uVar14,uVar8,uVar4);
    return 0xffffff9d;
  }
  iVar7 = *piVar11;
  ppVar18 = (pthread_mutex_t *)(piVar11 + 10);
  iVar16 = ((int)local_2c[0] - piVar11[iVar7 * 3 + 0x1a] >> 2) * -0x45d1745d;
  pthread_mutex_lock(ppVar18);
  iVar9 = piVar11[iVar7 * 3 + 0x1c];
  iVar19 = iVar16 + 1;
  uVar4 = *(undefined4 *)(local_2c[0] + 4);
  iVar2 = iVar19;
  FUN_00013230(0,4,"handle_bulk_completion","handling completion status %d of bulk urb %d/%d",uVar4,
               iVar19,iVar9);
  piVar11[iVar7 * 3 + 0x1d] = piVar11[iVar7 * 3 + 0x1d] + 1;
  if (piVar11[iVar7 * 3 + 0x1b] != 0) {
    iVar16 = *(int *)(local_2c[0] + 4);
    FUN_00013230(0,4,"handle_bulk_completion","abnormal reap: urb status %d",iVar16,iVar2,iVar9);
    iVar19 = *(int *)(local_2c[0] + 0x14);
    if (0 < iVar19) {
      __dest = (void *)(piVar11[0x18] + piVar11[7]);
      FUN_00013230(0,4,"handle_bulk_completion","received %d bytes of surplus data",iVar19,iVar2,
                   iVar9);
      if (__dest != *(void **)(local_2c[0] + 0xc)) {
        iVar19 = (int)*(void **)(local_2c[0] + 0xc) - piVar11[0x18];
        iVar2 = (int)__dest - piVar11[0x18];
        FUN_00013230(0,4,"handle_bulk_completion","moving surplus data from offset %d to offset %d",
                     iVar19,iVar2,iVar9);
        memmove(__dest,*(void **)(local_2c[0] + 0xc),*(size_t *)(local_2c[0] + 0x14));
      }
      piVar11[7] = piVar11[7] + *(int *)(local_2c[0] + 0x14);
      iVar16 = iVar19;
    }
    if (piVar11[iVar7 * 3 + 0x1d] != piVar11[iVar7 * 3 + 0x1c]) goto LAB_00019492;
    FUN_00013230(0,4,"handle_bulk_completion","abnormal reap: last URB handled, reporting",iVar16,
                 iVar2,iVar9);
    if ((piVar11[iVar7 * 3 + 0x1b] != 3) && (piVar11[iVar7 * 3 + 0x1e] == 0)) {
      piVar11[iVar7 * 3 + 0x1e] = 1;
    }
    goto LAB_0001943e;
  }
  iVar10 = *(int *)(local_2c[0] + 4);
  iVar5 = *(int *)(local_2c[0] + 0x14);
  piVar11[7] = piVar11[7] + iVar5;
  if (iVar10 < -0x3d) {
    if (iVar10 < -0x79) {
switchD_00018e2e_caseD_ffffff88:
      FUN_00013230(*(undefined4 *)(*(int *)(piVar11[0x10] + 0x24) + 0x1c),2,"handle_bulk_completion"
                   ,"unrecognised urb status %d",iVar10,iVar2,iVar9);
      piVar11[iVar7 * 3 + 0x1b] = 4;
LAB_0001947a:
      if (piVar11[iVar7 * 3 + 0x1e] == 0) {
        piVar11[iVar7 * 3 + 0x1e] = 1;
      }
      goto LAB_00019482;
    }
    switch(iVar10) {
    case -0x79:
    case -0x68:
switchD_00018e2e_caseD_ffffff87:
      if (iVar16 != piVar11[iVar7 * 3 + 0x1c] + -1) {
        if (*(int *)(local_2c[0] + 0x10) <= iVar5) goto LAB_00019492;
        FUN_00013230(0,4,"handle_bulk_completion","short transfer %d/%d --> complete!",iVar5,
                     *(int *)(local_2c[0] + 0x10),iVar9);
        if (piVar11[iVar7 * 3 + 0x1b] == 0) {
          piVar11[iVar7 * 3 + 0x1b] = 3;
        }
        else if (piVar11[iVar7 * 3 + 0x1b] == 4) goto LAB_0001947a;
        goto LAB_00019482;
      }
      FUN_00013230(0,4,"handle_bulk_completion","last URB in transfer --> complete!",uVar4,iVar2,
                   iVar9);
      break;
    default:
      goto switchD_00018e2e_caseD_ffffff88;
    case -0x6c:
      goto switchD_00018e2e_caseD_ffffff94;
    case -0x54:
    case -0x47:
    case -0x46:
    case -0x3f:
    case -0x3e:
      FUN_00013230(0,4,"handle_bulk_completion","low level error %d",iVar10,iVar2,iVar9);
      piVar11[iVar7 * 3 + 0x1b] = 4;
      goto LAB_0001947a;
    case -0x4b:
      FUN_00013230(0,4,"handle_bulk_completion","overflow, actual_length=%d",iVar5,iVar2,iVar9);
      if (piVar11[iVar7 * 3 + 0x1e] == 0) {
        piVar11[iVar7 * 3 + 0x1e] = 6;
      }
    }
  }
  else {
    if (iVar10 != -0x13) {
      if (iVar10 < -0x12) {
        if (iVar10 == -0x20) {
          FUN_00013230(0,4,"handle_bulk_completion","detected endpoint stall",uVar4,iVar2,iVar9);
          if (piVar11[iVar7 * 3 + 0x1e] == 0) {
            piVar11[iVar7 * 3 + 0x1e] = 4;
          }
          goto LAB_00019482;
        }
      }
      else if ((iVar10 + 2U & 0xfffffffd) == 0) goto switchD_00018e2e_caseD_ffffff87;
      goto switchD_00018e2e_caseD_ffffff88;
    }
switchD_00018e2e_caseD_ffffff94:
    FUN_00013230(0,4,"handle_bulk_completion","device removed",uVar4,iVar2,iVar9);
    piVar11[iVar7 * 3 + 0x1e] = 5;
LAB_00019482:
    if (piVar11[iVar7 * 3 + 0x1d] != piVar11[iVar7 * 3 + 0x1c]) {
      FUN_000177a8(piVar11,iVar19);
LAB_00019492:
      pthread_mutex_unlock(ppVar18);
      return 0;
    }
  }
LAB_0001943e:
  free((void *)piVar11[iVar7 * 3 + 0x1a]);
  piVar11[iVar7 * 3 + 0x1a] = 0;
  pthread_mutex_unlock(ppVar18);
  if (piVar11[iVar7 * 3 + 0x1b] != 2) {
    uVar4 = FUN_000166a8(piVar11,piVar11[iVar7 * 3 + 0x1e]);
    return uVar4;
  }
LAB_0001955c:
  uVar4 = FUN_0001679c(piVar11);
  return uVar4;
LAB_00019108:
  do {
    iVar10 = piVar17[5];
    uVar14 = *(uint *)(pbVar12 + 0x34);
    piVar17[5] = iVar10 + 1;
    piVar11[iVar10 * 3 + 0x1c] = 0;
    if (uVar14 < 0xffffffc3) {
      if (uVar14 < 0xffffff94) {
        if (uVar14 != 0) goto switchD_0001913c_caseD_ffffff95;
      }
      else {
        switch(uVar14) {
        case 0xffffff94:
          goto switchD_0001913c_caseD_ffffff94;
        default:
switchD_0001913c_caseD_ffffff95:
          FUN_00013230(*(undefined4 *)(*(int *)(piVar11[0x10] + 0x24) + 0x1c),2,
                       "handle_iso_completion","unrecognised urb status %d",uVar14,iVar2,iVar16);
          iVar19 = *(int *)(local_2c[0] + 0x1c);
          piVar11[iVar10 * 3 + 0x1c] = 1;
          uVar13 = uVar14;
          break;
        case 0xffffff98:
          break;
        case 0xffffffac:
        case 0xffffffb9:
        case 0xffffffba:
        case 0xffffffc1:
        case 0xffffffc2:
          goto switchD_0001913c_caseD_ffffffac;
        case 0xffffffb5:
          FUN_00013230(0,4,"handle_iso_completion","overflow error",uVar13,iVar2,iVar16);
          iVar19 = *(int *)(local_2c[0] + 0x1c);
          piVar11[iVar10 * 3 + 0x1c] = 6;
        }
      }
    }
    else {
      switch(uVar14) {
      case 0xffffffe0:
        FUN_00013230(0,4,"handle_iso_completion","detected endpoint stall",uVar13,iVar2,iVar16);
        iVar19 = *(int *)(local_2c[0] + 0x1c);
        piVar11[iVar10 * 3 + 0x1c] = 4;
        break;
      default:
        goto switchD_0001913c_caseD_ffffff95;
      case 0xffffffed:
switchD_0001913c_caseD_ffffff94:
        FUN_00013230(0,4,"handle_iso_completion","device removed",uVar13,iVar2,iVar16);
        iVar19 = *(int *)(local_2c[0] + 0x1c);
        piVar11[iVar10 * 3 + 0x1c] = 5;
        break;
      case 0xffffffee:
switchD_0001913c_caseD_ffffffac:
        FUN_00013230(0,4,"handle_iso_completion","low-level USB error %d",uVar14,iVar2,iVar16);
        iVar19 = *(int *)(local_2c[0] + 0x1c);
        piVar11[iVar10 * 3 + 0x1c] = 1;
        uVar13 = uVar14;
        break;
      case 0xfffffffe:
        break;
      }
    }
    pbVar1 = pbVar12 + 0x30;
    iVar5 = iVar5 + 1;
    pbVar12 = pbVar12 + 0xc;
    piVar11[iVar10 * 3 + 0x1b] = *(int *)pbVar1;
  } while (iVar5 < iVar19);
LAB_0001933a:
  piVar17[3] = piVar17[3] + 1;
  if (piVar17[1] != 0) {
    uVar4 = *(undefined4 *)(local_2c[0] + 4);
    FUN_00013230(0,4,"handle_iso_completion","CANCEL: urb status %d",uVar4,iVar2,iVar16);
    if (iVar7 != piVar17[3]) goto LAB_00019382;
    FUN_00013230(0,4,"handle_iso_completion","CANCEL: last URB handled, reporting",uVar4,iVar2,
                 iVar16);
    FUN_000186e4(piVar17,piVar17 + 2);
    if (piVar17[1] != 2) {
      pthread_mutex_unlock(ppVar18);
      uVar4 = FUN_000166a8(piVar11,1);
      return uVar4;
    }
LAB_00019558:
    pthread_mutex_unlock((pthread_mutex_t *)(piVar11 + 10));
    goto LAB_0001955c;
  }
  uVar14 = *(uint *)(local_2c[0] + 4);
  uVar4 = 0;
  if (uVar14 != 0xffffff98) {
    if ((int)uVar14 < -0x67) {
      if (uVar14 == 0xffffff94) {
        uVar4 = 5;
        FUN_00013230(0,4,"handle_iso_completion","device removed",uVar13,iVar2,iVar16);
      }
      else {
LAB_00019394:
        uVar4 = 1;
        FUN_00013230(*(undefined4 *)(*(int *)(piVar11[0x10] + 0x24) + 0x1c),2,
                     "handle_iso_completion","unrecognised urb status %d",uVar14,iVar2,iVar16);
        uVar13 = uVar14;
      }
    }
    else {
      uVar4 = 0;
      if ((uVar14 + 2 & 0xfffffffd) != 0) goto LAB_00019394;
    }
  }
  if (iVar7 == iVar9) {
    FUN_00013230(0,4,"handle_iso_completion","last URB in transfer --> complete!",uVar13,iVar2,
                 iVar16);
    FUN_000186e4(piVar17,piVar17 + 2);
    pthread_mutex_unlock(ppVar18);
    uVar4 = FUN_000166a8(piVar11,uVar4);
    return uVar4;
  }
LAB_00019382:
  pthread_mutex_unlock(ppVar18);
  return 0;
}



/* FUNCTION FUN_00019820 @ 00019820 */

void FUN_00019820(void)

{
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0003024c);
  if (DAT_00030264 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("init_count != 0","os/linux_usbfs.c",0x20a,"op_exit");
  }
  DAT_00030264 = DAT_00030264 + -1;
  if (DAT_00030264 == 0) {
    FUN_0001b354();
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003024c);
  return;
}



/* FUNCTION FUN_00019878 @ 00019878 */

uint FUN_00019878(undefined4 param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte local_3c;
  char local_3b;
  undefined1 uStack_38;
  char local_37;
  ushort local_36;
  
  if (param_3 == 0) {
    uVar1 = 0xfffffffb;
  }
  else if ((int)param_3 < 9) {
    uVar1 = 0xffffffff;
    FUN_00013230(param_1,1,"seek_to_next_config","short descriptor read %d/%d",param_3,9);
  }
  else {
    FUN_00014654(param_2,"bbwbbbbb",&uStack_38,0);
    if (local_37 == '\x02') {
      if (DAT_000301d0 == 0) {
        uVar1 = (uint)local_36;
        if (uVar1 < 9) {
          FUN_00013230(param_1,1,"seek_to_next_config","invalid wTotalLength %d",uVar1);
          uVar1 = 0xffffffff;
        }
        else if ((int)param_3 < (int)uVar1) {
          FUN_00013230(param_1,2,"seek_to_next_config","short descriptor read %d/%d",param_3,uVar1);
          return param_3;
        }
      }
      else {
        uVar1 = 0;
        FUN_00014654(param_2,&DAT_0001c114,&local_3c);
        uVar4 = param_3;
        do {
          uVar3 = (uint)local_3c;
          uVar2 = uVar4 - uVar3;
          uVar1 = uVar1 + uVar3;
          if ((int)uVar2 < 0) {
            FUN_00013230(param_1,1,"seek_to_next_descriptor","bLength overflow by %d bytes",
                         uVar3 - uVar4);
            return 0xffffffff;
          }
          if (uVar2 == 0) {
            uVar1 = param_3;
            break;
          }
          if (uVar2 == 1) {
            FUN_00013230(param_1,1,"seek_to_next_descriptor","short descriptor read %d/2",1);
            return 0xffffffff;
          }
          FUN_00014654(param_2 + uVar1,&DAT_0001c114,&local_3c);
          uVar4 = uVar2;
        } while ((uVar1 == 0) || (local_3b != '\x02'));
        if (local_36 != uVar1) {
          FUN_00013230(param_1,2,"seek_to_next_config",
                       "config length mismatch wTotalLength %d real %d",(uint)local_36,uVar1);
        }
      }
    }
    else {
      uVar1 = 0xffffffff;
      FUN_00013230(param_1,1,"seek_to_next_config","descriptor is not a config desc (type 0x%02x)",
                   local_37);
    }
  }
  return uVar1;
}



/* FUNCTION FUN_00019a38 @ 00019a38 */

void FUN_00019a38(int param_1,uint param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar2 = *(int *)(param_1 + 0x58);
  iVar3 = *(int *)(param_1 + 0x5c);
  uVar4 = *(undefined4 *)(param_1 + 0x1c);
  *param_3 = 0;
  iVar2 = iVar2 + 0x12;
  iVar3 = iVar3 + -0x12;
  *param_4 = 0;
  while( true ) {
    iVar1 = FUN_00019878(uVar4,iVar2,iVar3);
    iVar3 = iVar3 - iVar1;
    if (iVar1 < 0) {
      return;
    }
    if (*(byte *)(iVar2 + 5) == param_2) break;
    iVar2 = iVar2 + iVar1;
  }
  *param_3 = iVar2;
  return;
}



/* FUNCTION FUN_00019a7c @ 00019a7c */

uint FUN_00019a7c(int param_1,void *param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint local_20;
  void *local_1c [2];
  
  if (DAT_000301d8 == 0) {
    local_20 = *(uint *)(param_1 + 0x60);
  }
  else {
    uVar1 = FUN_000184a4(param_1,&local_20);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
  }
  if (local_20 == 0xffffffff) {
    uVar1 = 0xfffffffb;
  }
  else {
    uVar1 = FUN_00019a38(param_1,local_20 & 0xff,local_1c,param_4);
    if (-1 < (int)uVar1) {
      if (uVar1 <= param_3) {
        param_3 = uVar1;
      }
      uVar1 = param_3;
      memcpy(param_2,local_1c[0],uVar1);
    }
  }
  return uVar1;
}



/* FUNCTION FUN_00019ad8 @ 00019ad8 */

uint FUN_00019ad8(int param_1,int param_2,void *param_3,uint param_4,undefined4 *param_5)

{
  uint uVar1;
  void *__src;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  iVar3 = *(int *)(param_1 + 0x5c) + -0x12;
  __src = (void *)(*(int *)(param_1 + 0x58) + 0x12);
  iVar2 = 0;
  *param_5 = 0;
  while( true ) {
    uVar1 = FUN_00019878(*(undefined4 *)(param_1 + 0x1c),__src,iVar3);
    iVar3 = iVar3 - uVar1;
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    bVar4 = iVar2 == param_2;
    iVar2 = iVar2 + 1;
    if (bVar4) break;
    __src = (void *)((int)__src + uVar1);
  }
  if (uVar1 <= param_4) {
    param_4 = uVar1;
  }
  memcpy(param_3,__src,param_4);
  return param_4;
}



/* FUNCTION FUN_00019b30 @ 00019b30 */

int FUN_00019b30(undefined4 param_1,int param_2,undefined1 *param_3,undefined1 *param_4,
                char *param_5,int param_6)

{
  int iVar1;
  
  iVar1 = param_2;
  FUN_00013230(0,4,"linux_get_device_address","getting address for device: %s detached: %d",param_6,
               param_2);
  if ((DAT_000301d8 == 0) || (param_2 != 0 || param_6 == 0)) {
    if (param_5 == (char *)0x0) {
      iVar1 = -99;
    }
    else {
      iVar1 = strncmp(param_5,"/dev/bus/usb",0xc);
      if (iVar1 == 0) {
        __isoc99_sscanf(param_5,"/dev/bus/usb/%hhu/%hhu",param_3,param_4);
        return 0;
      }
      iVar1 = strncmp(param_5,"/proc/bus/usb",0xd);
      if (iVar1 == 0) {
        __isoc99_sscanf(param_5,"/proc/bus/usb/%hhu/%hhu",param_3,param_4);
        return 0;
      }
      iVar1 = 0;
    }
  }
  else {
    FUN_00013230(0,4,"linux_get_device_address","scan %s",param_6,iVar1);
    iVar1 = FUN_000182f8(param_1,param_6,"busnum");
    if (-1 < iVar1) {
      if (iVar1 < 0x100) {
        *param_3 = (char)iVar1;
        iVar1 = FUN_000182f8(param_1,param_6,"devnum");
        if (iVar1 < 0) {
          return iVar1;
        }
        if (iVar1 < 0x100) {
          *param_4 = (char)iVar1;
          FUN_00013230(0,4,"linux_get_device_address","bus=%d dev=%d",*param_3,iVar1);
          return 0;
        }
      }
      iVar1 = -2;
    }
  }
  return iVar1;
}



/* FUNCTION FUN_00019c68 @ 00019c68 */

int FUN_00019c68(undefined4 param_1,int param_2,uint param_3,char *param_4)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  ssize_t sVar4;
  void *pvVar5;
  int *piVar6;
  int iVar7;
  char *pcVar8;
  long lVar9;
  int iVar10;
  size_t sVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint uVar14;
  size_t __size;
  void *__ptr;
  uint uVar15;
  uint uVar16;
  int local_48;
  char *local_40;
  byte local_3b;
  
  uVar14 = param_3 | param_2 << 8;
  uVar15 = param_3;
  uVar16 = uVar14;
  FUN_00013230(0,4,"linux_enumerate_device","busnum %d devaddr %d session_id %ld",param_2,param_3,
               uVar14);
  iVar1 = FUN_00012d88(param_1,uVar14);
  if (iVar1 != 0) {
    FUN_00013230(0,4,"linux_enumerate_device","session_id %ld already exists",uVar14,uVar15,uVar16);
    libusb_unref_device(iVar1);
    return 0;
  }
  uVar15 = param_3;
  uVar16 = uVar14;
  FUN_00013230(0,4,"linux_enumerate_device","allocating new device for %d/%d (session %ld)",param_2,
               param_3,uVar14);
  iVar1 = FUN_00012f7c(param_1,uVar14);
  if (iVar1 == 0) {
    return -0xb;
  }
  uVar13 = *(undefined4 *)(iVar1 + 0x1c);
  *(char *)(iVar1 + 0x20) = (char)param_2;
  *(char *)(iVar1 + 0x28) = (char)param_3;
  if (param_4 == (char *)0x0) {
LAB_00019d34:
    if (DAT_000301d0 == 0) {
      iVar3 = FUN_000185b0(iVar1,0);
    }
    else {
      iVar3 = FUN_00018434(iVar1,"descriptors");
    }
    iVar7 = iVar3;
    if (iVar3 < 0) goto LAB_00019db4;
    __size = 0x200;
    do {
      __ptr = *(void **)(iVar1 + 0x58);
      __size = __size * 2;
      pvVar5 = realloc(__ptr,__size);
      iVar7 = DAT_000301d0;
      if (pvVar5 == (void *)0x0) {
        free(__ptr);
        *(undefined4 *)(iVar1 + 0x58) = 0;
        iVar7 = -0xb;
        close(iVar3);
        goto LAB_00019db4;
      }
      *(void **)(iVar1 + 0x58) = pvVar5;
      if (iVar7 == 0) {
        memset((void *)((int)pvVar5 + *(int *)(iVar1 + 0x5c)),0,__size - *(int *)(iVar1 + 0x5c));
        pvVar5 = *(void **)(iVar1 + 0x58);
      }
      sVar4 = read(iVar3,(void *)((int)pvVar5 + *(int *)(iVar1 + 0x5c)),
                   __size - *(int *)(iVar1 + 0x5c));
      if (sVar4 < 0) {
        piVar6 = __errno_location();
        FUN_00013230(uVar13,1,"initialize_device","read descriptor failed ret=%d errno=%d",iVar3,
                     *piVar6);
        close(iVar3);
        libusb_unref_device(iVar1);
        return -1;
      }
      sVar11 = *(int *)(iVar1 + 0x5c) + sVar4;
      *(size_t *)(iVar1 + 0x5c) = sVar11;
    } while (__size == sVar11);
    close(iVar3);
    if (*(int *)(iVar1 + 0x5c) < 0x12) {
      iVar7 = -1;
      FUN_00013230(uVar13,1,"initialize_device","short descriptor read (%d)",*(int *)(iVar1 + 0x5c))
      ;
      goto LAB_00019db4;
    }
    if (DAT_000301d8 == 0) {
      iVar3 = FUN_000185b0(iVar1,2,1);
      if (iVar3 < 0) {
        FUN_00013230(uVar13,2,"initialize_device",
                     "Missing rw usbfs access; cannot determine active configuration descriptor");
        if (*(int *)(iVar1 + 0x5c) < 0x1b) {
          *(undefined4 *)(iVar1 + 0x60) = 0xffffffff;
        }
        else {
          FUN_00014654(*(int *)(iVar1 + 0x58) + 0x12,"bbwbbbbb",&local_40,0);
          *(uint *)(iVar1 + 0x60) = (uint)local_3b;
        }
      }
      else {
        iVar7 = FUN_00018b28(iVar1,iVar3);
        close(iVar3);
        if (iVar7 < 0) goto LAB_00019db4;
      }
    }
    iVar7 = FUN_00013250(iVar1);
    if (iVar7 < 0) goto LAB_00019db4;
    if ((param_4 == (char *)0x0) ||
       (((*param_4 == 'u' && (param_4[1] == 's')) && (param_4[2] == 'b')))) {
LAB_00019f0a:
      FUN_00012f2c(iVar1);
      return 0;
    }
    iVar3 = *(int *)(iVar1 + 0x1c);
    pcVar2 = strdup(param_4);
    local_40 = pcVar2;
    if (pcVar2 != (char *)0x0) {
      pcVar8 = strrchr(pcVar2,0x2e);
      if ((pcVar8 == (char *)0x0) && (pcVar8 = strrchr(pcVar2,0x2d), pcVar8 == (char *)0x0)) {
        FUN_00013230(iVar3,2,"linux_get_parent_info","Can not parse sysfs_dir: %s, no parent info",
                     pcVar2);
        free(local_40);
        goto LAB_00019f0a;
      }
      lVar9 = strtol(pcVar8 + 1,(char **)0x0,10);
      pcVar2 = local_40;
      *(char *)(iVar1 + 0x21) = (char)lVar9;
      *pcVar8 = '\0';
      pcVar8 = strchr(local_40,0x2d);
      if (pcVar8 != (char *)0x0) {
LAB_00019e88:
        local_48 = 2;
        do {
          pthread_mutex_lock((pthread_mutex_t *)(iVar3 + 0x18));
          pcVar2 = local_40;
          for (iVar7 = *(int *)(iVar3 + 0x14); iVar3 + 0x10 != iVar7; iVar7 = *(int *)(iVar7 + 4)) {
            if ((*(char **)(iVar7 + 0x24) != (char *)0x0) &&
               (iVar10 = strcmp(*(char **)(iVar7 + 0x24),pcVar2), iVar10 == 0)) {
              uVar13 = libusb_ref_device(iVar7 + -0x30);
              *(undefined4 *)(iVar1 + 0x24) = uVar13;
              break;
            }
          }
          pthread_mutex_unlock((pthread_mutex_t *)(iVar3 + 0x18));
          if ((*(int *)(iVar1 + 0x24) != 0) || (local_48 == 1)) goto LAB_00019ee0;
          local_48 = 1;
          FUN_00013230(0,4,"linux_get_parent_info",
                       "parent_dev %s not enumerated yet, enumerating now",local_40);
          FUN_0001a0b0(iVar3,local_40);
        } while( true );
      }
      iVar7 = asprintf(&local_40,"usb%s",pcVar2);
      free(pcVar2);
      if (-1 < iVar7) goto LAB_00019e88;
    }
  }
  else {
    pcVar2 = strdup(param_4);
    *(char **)(iVar1 + 0x54) = pcVar2;
    if (pcVar2 != (char *)0x0) {
      iVar3 = FUN_000182f8(uVar13,param_4,"speed");
      if (-1 < iVar3) {
        if (iVar3 == 0x1e0) {
          *(undefined4 *)(iVar1 + 0x2c) = 3;
        }
        else if (iVar3 < 0x1e1) {
          uVar12 = 1;
          if (iVar3 != 1) {
            if (iVar3 != 0xc) {
LAB_00019f3a:
              FUN_00013230(*(undefined4 *)(iVar1 + 0x1c),2,"initialize_device",
                           "Unknown device speed: %d Mbps",iVar3,uVar15,uVar16);
              goto LAB_00019d34;
            }
            uVar12 = 2;
          }
          *(undefined4 *)(iVar1 + 0x2c) = uVar12;
        }
        else if (iVar3 == 5000) {
          *(undefined4 *)(iVar1 + 0x2c) = 4;
        }
        else {
          if (iVar3 != 10000) goto LAB_00019f3a;
          *(undefined4 *)(iVar1 + 0x2c) = 5;
        }
      }
      goto LAB_00019d34;
    }
  }
  iVar7 = -0xb;
LAB_00019db4:
  libusb_unref_device(iVar1);
  return iVar7;
LAB_00019ee0:
  FUN_00013230(0,4,"linux_get_parent_info","Dev %p (%s) has parent %p (%s) port %d",iVar1,param_4,
               *(int *)(iVar1 + 0x24),local_40,*(undefined1 *)(iVar1 + 0x21));
  free(local_40);
  goto LAB_00019f0a;
}



/* FUNCTION FUN_0001a0b0 @ 0001a0b0 */

void FUN_0001a0b0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 local_12;
  undefined1 local_11 [5];
  
  iVar1 = FUN_00019b30(param_1,0,&local_12,local_11,0,param_2);
  if (iVar1 == 0) {
    FUN_00019c68(param_1,local_12,local_11[0],param_2);
  }
  return;
}



/* FUNCTION FUN_0001a0e0 @ 0001a0e0 */

undefined4 FUN_0001a0e0(undefined4 param_1,int param_2)

{
  DIR *__dirp;
  dirent *pdVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  char *__nptr;
  undefined4 uVar5;
  char acStack_1028 [4100];
  
  snprintf(acStack_1028,0x1000,"%s/%03d",DAT_00030244,param_2);
  FUN_00013230(0,4,"usbfs_scan_busdir","%s",acStack_1028);
  __dirp = opendir(acStack_1028);
  if (__dirp == (DIR *)0x0) {
    piVar4 = __errno_location();
    uVar5 = 0xffffffff;
    FUN_00013230(param_1,1,"usbfs_scan_busdir","opendir \'%s\' failed, errno=%d",acStack_1028,
                 *piVar4);
  }
  else {
    uVar5 = 0xffffffff;
    while( true ) {
      pdVar1 = readdir(__dirp);
      __nptr = pdVar1->d_name;
      if (pdVar1 == (dirent *)0x0) break;
      if (pdVar1->d_name[0] != '.') {
        uVar2 = strtol(__nptr,(char **)0x0,10);
        if (uVar2 == 0) {
          FUN_00013230(0,4,"usbfs_scan_busdir","unknown dir entry %s",__nptr);
        }
        else {
          iVar3 = FUN_00019c68(param_1,param_2,uVar2 & 0xff,0);
          if (iVar3 == 0) {
            uVar5 = 0;
          }
          else {
            FUN_00013230(0,4,"usbfs_scan_busdir","failed to enumerate dir entry %s",__nptr);
          }
        }
      }
    }
    closedir(__dirp);
  }
  return uVar5;
}



/* FUNCTION FUN_0001a1f0 @ 0001a1f0 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

int FUN_0001a1f0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  DIR *pDVar3;
  dirent *pdVar4;
  int iVar5;
  ushort **ppuVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  char *pcVar11;
  undefined1 local_1c4 [4];
  undefined1 local_1c0 [4];
  undefined1 auStack_1bc [4];
  undefined4 local_1b8;
  undefined4 local_1b4;
  utsname uStack_1b0;
  
  pcVar11 = "/dev/bus/usb";
  iVar1 = FUN_0001826c("/dev/bus/usb");
  if (iVar1 == 0) {
    pcVar11 = "/proc/bus/usb";
    iVar1 = FUN_0001826c("/proc/bus/usb");
    if (iVar1 == 0) {
      pDVar3 = opendir("/dev");
      if (pDVar3 == (DIR *)0x0) {
LAB_0001a746:
        DAT_00030244 = (char *)0x0;
        FUN_00013230(param_1,1,"op_init","could not find usbfs");
        return -99;
      }
      do {
        pdVar4 = readdir(pDVar3);
        if (pdVar4 == (dirent *)0x0) {
          closedir(pDVar3);
          goto LAB_0001a746;
        }
        iVar1 = __isoc99_sscanf(pdVar4->d_name,"usbdev%d.%d",auStack_1bc,&uStack_1b0);
      } while (iVar1 != 2);
      FUN_00013230(0,4,"_is_usbdev_entry","found: %s",pdVar4->d_name);
      pcVar11 = "/dev";
      DAT_00030240 = 1;
      closedir(pDVar3);
    }
  }
  FUN_00013230(0,4,"find_usbfs_path","found usbfs at %s",pcVar11);
  DAT_00030244 = pcVar11;
  if (DAT_000301dc == 0xffffffff) {
    iVar1 = clock_gettime(1,(timespec *)&uStack_1b0);
    if (iVar1 != 0) {
      piVar10 = __errno_location();
      FUN_00013230(0,4,"find_monotonic_clock","monotonic clock doesn\'t work, errno %d",*piVar10);
    }
    DAT_000301dc = (uint)(iVar1 == 0);
  }
  iVar1 = uname(&uStack_1b0);
  if (iVar1 < 0) {
    piVar10 = __errno_location();
    FUN_00013230(param_1,1,"get_kernel_version","uname failed, errno %d",*piVar10);
    return -99;
  }
  pcVar11 = uStack_1b0.release;
  iVar1 = __isoc99_sscanf(pcVar11,"%d.%d.%d",auStack_1bc,&local_1b8,&local_1b4);
  if (iVar1 < 1) {
    FUN_00013230(param_1,1,"get_kernel_version","failed to parse uname release \'%s\'",pcVar11);
    return -99;
  }
  if (iVar1 == 1) {
    local_1b8 = 0xffffffff;
LAB_0001a5da:
    local_1b4 = 0xffffffff;
  }
  else if (iVar1 == 2) goto LAB_0001a5da;
  FUN_00013230(0,4,"get_kernel_version","reported kernel version is %s",pcVar11);
  if (DAT_000301d4 == -1) {
    DAT_000301d4 = FUN_0001829c(auStack_1bc,2,6,0x17);
  }
  if (DAT_000301e0 == -1) {
    DAT_000301e0 = FUN_0001829c(auStack_1bc,2,6,0x20);
  }
  if (DAT_000301e0 != 0) {
    FUN_00013230(0,4,"op_init","bulk continuation flag supported",pcVar11);
  }
  if (DAT_000301e4 == -1) {
    DAT_000301e4 = FUN_0001829c(auStack_1bc,2,6,0x1f);
  }
  if (DAT_000301e4 != 0) {
    FUN_00013230(0,4,"op_init","zero length packet flag supported",pcVar11);
  }
  if (DAT_00030248 == 0) {
    iVar1 = FUN_0001829c(auStack_1bc,3,10);
    if (iVar1 == 0) {
      iVar1 = FUN_0001829c(auStack_1bc,2,6,0x12);
      if (iVar1 == 0) {
        DAT_00030248 = 0x3ff;
      }
      else {
        DAT_00030248 = 0x2000;
      }
    }
    else {
      DAT_00030248 = 0xc000;
    }
  }
  iVar1 = DAT_00030248;
  FUN_00013230(0,4,"op_init","max iso packet length is (likely) %u bytes",DAT_00030248);
  if (DAT_000301d0 == -1) {
    DAT_000301d0 = FUN_0001829c(auStack_1bc,2,6,0x1a);
  }
  iVar5 = DAT_000301d0;
  if (DAT_000301d8 == -1) {
    DAT_000301d8 = FUN_0001829c(auStack_1bc,2,6,0x16);
  }
  iVar8 = DAT_000301d8;
  if (iVar5 != 0 || DAT_000301d8 != 0) {
    iVar2 = __xstat(3,"/sys/bus/usb/devices",(stat *)&uStack_1b0);
    if ((iVar2 == 0) && ((uStack_1b0.sysname._16_4_ & 0xf000) == 0x4000)) {
      if (iVar8 != 0) {
        FUN_00013230(0,4,"op_init","sysfs can relate devices",iVar1);
        iVar5 = DAT_000301d0;
      }
      if (iVar5 != 0) {
        FUN_00013230(0,4,"op_init","sysfs has complete descriptors");
      }
    }
    else {
      FUN_00013230(param_1,2,"op_init","sysfs not mounted",iVar1);
      DAT_000301d8 = 0;
      DAT_000301d0 = 0;
    }
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0003024c);
  if ((DAT_00030264 == 0) && (iVar1 = FUN_0001b0f8(), iVar1 != 0)) {
    FUN_00013230(param_1,1,"op_init","error starting hotplug event monitor");
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00030268);
    if (DAT_000301d8 == 0) {
      pDVar3 = opendir(DAT_00030244);
      if (pDVar3 != (DIR *)0x0) {
        iVar1 = 0;
LAB_0001a40e:
        do {
          pdVar4 = readdir(pDVar3);
          while( true ) {
            if (pdVar4 == (dirent *)0x0) {
              closedir(pDVar3);
              pthread_mutex_unlock((pthread_mutex_t *)&DAT_00030268);
              if (iVar1 == 0) goto LAB_0001a568;
              goto LAB_0001a4a6;
            }
            if (pdVar4->d_name[0] == '.') goto LAB_0001a40e;
            pcVar11 = pdVar4->d_name;
            if (DAT_00030240 == 0) break;
            iVar5 = __isoc99_sscanf(pcVar11,"usbdev%d.%d",local_1c4,local_1c0);
            if (iVar5 != 2) goto LAB_0001a40e;
            FUN_00013230(0,4,"_is_usbdev_entry","found: %s",pcVar11);
            iVar1 = FUN_00019c68(param_1,local_1c4[0],local_1c0[0],0);
            if (-1 < iVar1) goto LAB_0001a40e;
            FUN_00013230(0,4,"usbfs_get_device_list","failed to enumerate dir entry %s",pcVar11);
            pdVar4 = readdir(pDVar3);
          }
          uVar9 = strtol(pcVar11,(char **)0x0,10);
          if (uVar9 == 0) {
            FUN_00013230(0,4,"usbfs_get_device_list","unknown dir entry %s",pcVar11);
          }
          else {
            iVar1 = FUN_0001a0e0(param_1,uVar9 & 0xff);
            if (iVar1 < 0) {
              closedir(pDVar3);
              pthread_mutex_unlock((pthread_mutex_t *)&DAT_00030268);
              goto LAB_0001a4a6;
            }
          }
        } while( true );
      }
      piVar10 = __errno_location();
      iVar1 = -1;
      FUN_00013230(param_1,1,"usbfs_get_device_list","opendir buses failed errno=%d",*piVar10);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00030268);
    }
    else {
      pDVar3 = opendir("/sys/bus/usb/devices");
      if (pDVar3 == (DIR *)0x0) {
        piVar10 = __errno_location();
        iVar1 = -1;
        FUN_00013230(param_1,1,"sysfs_get_device_list","opendir devices failed errno=%d",*piVar10);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_00030268);
      }
      else {
        iVar5 = 0;
        iVar1 = 0;
LAB_0001a4dc:
        pdVar4 = readdir(pDVar3);
        if (pdVar4 != (dirent *)0x0) {
          while( true ) {
            ppuVar6 = __ctype_b_loc();
            if ((-1 < (int)((uint)(*ppuVar6)[(byte)pdVar4->d_name[0]] << 0x14)) &&
               (((pdVar4->d_name[0] != 'u' || (pdVar4->d_name[1] != 's')) ||
                (pdVar4->d_name[2] != 'b')))) goto LAB_0001a4dc;
            pcVar11 = pdVar4->d_name;
            pcVar7 = strchr(pcVar11,0x3a);
            if (pcVar7 != (char *)0x0) goto LAB_0001a4dc;
            iVar8 = FUN_0001a0b0(param_1,pcVar11);
            iVar1 = iVar1 + 1;
            if (iVar8 != 0) break;
            iVar5 = iVar5 + 1;
            pdVar4 = readdir(pDVar3);
            if (pdVar4 == (dirent *)0x0) goto LAB_0001a544;
          }
          FUN_00013230(0,4,"sysfs_get_device_list","failed to enumerate dir entry %s",pcVar11);
          goto LAB_0001a4dc;
        }
LAB_0001a544:
        closedir(pDVar3);
        if (iVar5 != 0 || iVar1 == 0) {
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_00030268);
LAB_0001a568:
          iVar1 = 0;
          DAT_00030264 = DAT_00030264 + 1;
          goto LAB_0001a574;
        }
        iVar1 = -1;
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_00030268);
      }
    }
LAB_0001a4a6:
    if (DAT_00030264 == 0) {
      FUN_0001b354();
    }
  }
LAB_0001a574:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003024c);
  return iVar1;
}



/* FUNCTION FUN_0001a920 @ 0001a920 */

void FUN_0001a920(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00030224);
  puVar2 = DAT_00030288;
  if (DAT_00030288 != &DAT_00030284) {
    do {
      FUN_00019c68(puVar2 + -0x52,param_1,param_2,param_3);
      puVar1 = puVar2 + 1;
      puVar2 = (undefined4 *)*puVar1;
    } while ((undefined4 *)*puVar1 != &DAT_00030284);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00030224);
  return;
}



/* FUNCTION FUN_0001a978 @ 0001a978 */

void FUN_0001a978(int param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  param_2 = param_2 | param_1 << 8;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00030224);
  if (DAT_00030288 != &DAT_00030284) {
    puVar3 = DAT_00030288 + -0x52;
    do {
      while (iVar2 = FUN_00012d88(puVar3,param_2), iVar2 != 0) {
        FUN_00012fd8();
        libusb_unref_device(iVar2);
        puVar1 = puVar3 + 0x53;
        puVar3 = (undefined4 *)*puVar1 + -0x52;
        if ((undefined4 *)*puVar1 == &DAT_00030284) goto LAB_00012720;
      }
      FUN_00013230(0,4,"linux_device_disconnected","device not found for session %x",param_2);
      puVar1 = puVar3 + 0x53;
      puVar3 = (undefined4 *)*puVar1 + -0x52;
    } while ((undefined4 *)*puVar1 != &DAT_00030284);
  }
LAB_00012720:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00030224);
  return;
}



/* FUNCTION FUN_0001aa10 @ 0001aa10 */

uint FUN_0001aa10(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x38));
  iVar4 = 0;
  if (param_3 != 0) {
    iVar4 = param_4;
  }
  if ((param_3 == 0 || param_4 == 0) || iVar4 < 0) {
LAB_0001ab22:
    uVar3 = 0;
LAB_0001ab24:
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x38));
    return uVar3;
  }
  uVar5 = 0;
LAB_0001aa68:
  iVar4 = (int)*(short *)(param_2 + 6 + uVar5 * 8);
  if (iVar4 != 0) {
    iVar1 = *(int *)(param_2 + uVar5 * 8);
    param_4 = param_4 + -1;
    for (iVar2 = *(int *)(param_1 + 0x34); param_1 + 0x30 != iVar2; iVar2 = *(int *)(iVar2 + 4)) {
      iVar6 = iVar2 + -0x1c;
      if (*(int *)(iVar2 + 0x10) == iVar1) {
        if (-1 < iVar4 << 0x1c) goto LAB_0001aa9e;
        FUN_0001707c(*(undefined4 *)(*(int *)(iVar2 + 8) + 0x1c));
        *(undefined4 *)(iVar2 + 0x14) = 1;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_00030268);
        iVar4 = *(int *)(iVar2 + 8);
        if (*(int *)(iVar4 + 0x50) != 0) {
          FUN_0001a978(*(undefined1 *)(iVar4 + 0x20),*(undefined1 *)(iVar4 + 0x28));
        }
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_00030268);
        if (-1 < *(int *)(iVar2 + 0x18) << 0x1b) goto LAB_0001ab04;
        goto LAB_0001ab0c;
      }
    }
    FUN_00013230(param_1,1,"op_handle_events","cannot find handle for fd %d",iVar1);
  }
  goto LAB_0001aa54;
LAB_0001aa9e:
  do {
    uVar3 = FUN_00018c80(iVar6);
  } while (uVar3 == 0);
  if ((((uVar3 == 0xfffffffc || uVar3 == 1) ^ 1) & uVar3 >> 0x1f) != 0) goto LAB_0001ab24;
LAB_0001aa54:
  uVar5 = uVar5 + 1;
  if (param_4 < 1 || param_3 <= uVar5) goto LAB_0001ab22;
  goto LAB_0001aa68;
  while (iVar4 = FUN_00018c80(iVar6), iVar4 == 0) {
LAB_0001ab0c:
    iVar4 = FUN_00018c80(iVar6);
    if (iVar4 != 0) break;
  }
LAB_0001ab04:
  FUN_00017204(iVar6);
  goto LAB_0001aa54;
}



/* FUNCTION FUN_0001ab54 @ 0001ab54 */

int FUN_0001ab54(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_000185b0(*(undefined4 *)(param_1 + 0x24),2,0);
  *(int *)(param_1 + 0x2c) = iVar1;
  if (iVar1 < 0) {
    if (iVar1 == -4) {
      pthread_mutex_lock((pthread_mutex_t *)&DAT_00030268);
      if (*(int *)(*(int *)(param_1 + 0x24) + 0x50) != 0) {
        FUN_00013230(0,4,"op_open","open failed with no device, but device still attached");
        FUN_0001a978(*(undefined1 *)(*(int *)(param_1 + 0x24) + 0x20),
                     *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x28));
      }
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00030268);
      iVar1 = *(int *)(param_1 + 0x2c);
    }
  }
  else {
    iVar1 = ioctl(iVar1,0x8004551a,param_1 + 0x34);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      if (*piVar2 == 0x19) {
        FUN_00013230(0,4,"op_open","getcap not available");
      }
      else {
        FUN_00013230(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c),1,"op_open",
                     "getcap failed (%d)",*piVar2);
      }
      *(undefined4 *)(param_1 + 0x34) = 0;
      if (DAT_000301e4 != 0) {
        *(undefined4 *)(param_1 + 0x34) = 1;
      }
      if (DAT_000301e0 != 0) {
        *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) | 2;
      }
    }
    iVar1 = FUN_00016f14(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c),
                         *(undefined4 *)(param_1 + 0x2c),4);
    if (iVar1 < 0) {
      close(*(int *)(param_1 + 0x2c));
      return iVar1;
    }
  }
  return iVar1;
}



/* FUNCTION FUN_0001ac6c @ 0001ac6c */

char * FUN_0001ac6c(char *param_1,int param_2,char *param_3)

{
  size_t __n;
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  
  pcVar3 = param_1 + param_2;
  __n = strlen(param_3);
  while( true ) {
    if ((pcVar3 <= param_1) || (*param_1 == '\0')) {
      return (char *)0x0;
    }
    iVar1 = strncmp(param_1,param_3,__n);
    if ((iVar1 == 0) && (param_1[__n] == '=')) break;
    sVar2 = strlen(param_1);
    param_1 = param_1 + sVar2 + 1;
  }
  return param_1 + __n + 1;
}



/* FUNCTION FUN_0001acc0 @ 0001acc0 */

undefined4 FUN_0001acc0(void)

{
  bool bVar1;
  ssize_t sVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  iovec local_868;
  undefined1 auStack_860 [4];
  int local_85c;
  int iStack_858;
  undefined1 auStack_854 [24];
  msghdr local_83c;
  undefined1 auStack_820 [2048];
  
  local_83c.msg_flags = 0;
  local_868.iov_len = 0x800;
  local_83c.msg_namelen = 0xc;
  local_83c.msg_control = auStack_854;
  local_83c.msg_name = auStack_860;
  local_83c.msg_controllen = 0x18;
  local_83c.msg_iov = &local_868;
  local_83c.msg_iovlen = 1;
  local_868.iov_base = auStack_820;
  sVar2 = recvmsg(DAT_000301e8,&local_83c,0);
  if (sVar2 == -1) {
    piVar3 = __errno_location();
    iVar5 = *piVar3;
    if (iVar5 != 0xb && iVar5 != 4) {
      FUN_00013230(0,1,"linux_netlink_read_message","error receiving message from netlink (%d)",
                   iVar5);
      return 0xffffffff;
    }
  }
  else {
    if ((sVar2 < 0x20) || (local_83c.msg_flags << 0x1a < 0)) {
      FUN_00013230(0,1,"linux_netlink_read_message","invalid netlink message length");
      return 0xffffffff;
    }
    if ((iStack_858 != 1) || (local_85c != 0)) {
      FUN_00013230(0,4,"linux_netlink_read_message",
                   "ignoring netlink message from unknown group/PID (%u/%u)",iStack_858,local_85c);
      return 0xffffffff;
    }
    if (((local_83c.msg_controllen < 0xc) || (local_83c.msg_control == (undefined1 *)0x0)) ||
       (*(int *)((int)local_83c.msg_control + 8) != 2)) {
      FUN_00013230(0,4,"linux_netlink_read_message",
                   "ignoring netlink message with no sender credentials");
      return 0xffffffff;
    }
    if (*(int *)((int)local_83c.msg_control + 0x10) != 0) {
      FUN_00013230(0,4,"linux_netlink_read_message",
                   "ignoring netlink message with non-zero sender UID %u",
                   *(int *)((int)local_83c.msg_control + 0x10));
      return 0xffffffff;
    }
    piVar3 = __errno_location();
    *piVar3 = 0;
    pcVar4 = (char *)FUN_0001ac6c(auStack_820,sVar2,"ACTION");
    if (pcVar4 != (char *)0x0) {
      iVar5 = strcmp(pcVar4,"remove");
      if (iVar5 == 0) {
        bVar1 = true;
      }
      else {
        iVar5 = strcmp(pcVar4,"add");
        bVar1 = false;
        if (iVar5 != 0) {
          FUN_00013230(0,4,"linux_netlink_parse","unknown device action %s",pcVar4);
          return 0xffffffff;
        }
      }
      pcVar4 = (char *)FUN_0001ac6c(auStack_820,sVar2,"SUBSYSTEM");
      if (((pcVar4 != (char *)0x0) && (iVar5 = strcmp(pcVar4,"usb"), iVar5 == 0)) &&
         ((pcVar4 = (char *)FUN_0001ac6c(auStack_820,sVar2,"DEVTYPE"), pcVar4 != (char *)0x0 &&
          (iVar5 = strcmp(pcVar4,"usb_device"), iVar5 == 0)))) {
        pcVar4 = (char *)FUN_0001ac6c(auStack_820,sVar2,"BUSNUM");
        if (pcVar4 == (char *)0x0) {
          pcVar4 = (char *)FUN_0001ac6c(auStack_820,sVar2,"DEVICE");
          if ((pcVar4 != (char *)0x0) && (pcVar4 = strrchr(pcVar4,0x2f), pcVar4 != (char *)0x0)) {
            uVar6 = strtoul(pcVar4 + -3,(char **)0x0,10);
            uVar8 = uVar6 & 0xff;
            if (*piVar3 != 0) goto LAB_0001af1c;
            uVar6 = strtoul(pcVar4 + 1,(char **)0x0,10);
            uVar7 = uVar6 & 0xff;
            pcVar4 = (char *)0x0;
            if (*piVar3 == 0) goto LAB_0001ae36;
            *piVar3 = 0;
          }
        }
        else {
          uVar6 = strtoul(pcVar4,(char **)0x0,10);
          uVar8 = uVar6 & 0xff;
          if (*piVar3 != 0) {
            *piVar3 = 0;
            return 0xffffffff;
          }
          pcVar4 = (char *)FUN_0001ac6c(auStack_820,sVar2,"DEVNUM");
          if (pcVar4 != (char *)0x0) {
            uVar6 = strtoul(pcVar4,(char **)0x0,10);
            uVar7 = uVar6 & 0xff;
            if (*piVar3 != 0) {
LAB_0001af1c:
              *piVar3 = 0;
              return 0xffffffff;
            }
            pcVar4 = (char *)FUN_0001ac6c(auStack_820,sVar2,"DEVPATH");
            if (pcVar4 != (char *)0x0) {
              pcVar4 = strrchr(pcVar4,0x2f);
              if (pcVar4 != (char *)0x0) {
                pcVar4 = pcVar4 + 1;
              }
LAB_0001ae36:
              if (bVar1) {
                FUN_00013230(0,4,"linux_netlink_read_message",
                             "netlink hotplug found device busnum: %hhu, devaddr: %hhu, sys_name: %s, removed: %s"
                             ,uVar8,uVar7,pcVar4,&DAT_0001ebc8);
                FUN_0001a978(uVar8,uVar7);
                return 0;
              }
              FUN_00013230(0,4,"linux_netlink_read_message",
                           "netlink hotplug found device busnum: %hhu, devaddr: %hhu, sys_name: %s, removed: %s"
                           ,uVar8,uVar7,pcVar4,&DAT_0001ebc4);
              FUN_0001a920(uVar8,uVar7,pcVar4);
              return 0;
            }
          }
        }
      }
    }
  }
  return 0xffffffff;
}



/* FUNCTION FUN_0001b0f8 @ 0001b0f8 */

undefined4 FUN_0001b0f8(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 local_30;
  sockaddr local_2c;
  
  local_2c.sa_data[6] = '\x01';
  local_2c.sa_data[7] = '\0';
  local_2c.sa_data[8] = '\0';
  local_2c.sa_data[9] = '\0';
  local_2c.sa_family = 0x10;
  local_2c.sa_data[0] = '\0';
  local_2c.sa_data[1] = '\0';
  local_2c.sa_data[2] = '\0';
  local_2c.sa_data[3] = '\0';
  local_2c.sa_data[4] = '\0';
  local_2c.sa_data[5] = '\0';
  local_30 = 1;
  DAT_000301e8 = socket(0x10,0x80803,0xf);
  if (DAT_000301e8 == -1) {
    piVar4 = __errno_location();
    iVar2 = *piVar4;
    if (iVar2 == 0x16) {
      FUN_00013230(0,4,"linux_netlink_start_event_monitor",
                   "failed to create netlink socket of type %d, attempting SOCK_RAW",0x80803);
      iVar2 = socket(0x10,3,0xf);
      if (iVar2 != -1) {
        DAT_000301e8 = iVar2;
        uVar3 = fcntl(iVar2,1);
        if (uVar3 == 0xffffffff) {
          FUN_00013230(0,1,"set_fd_cloexec_nb","failed to get netlink fd flags (%d)",*piVar4);
        }
        else {
          iVar1 = fcntl(iVar2,2,uVar3 | 1);
          if (iVar1 == -1) {
            FUN_00013230(0,1,"set_fd_cloexec_nb","failed to set netlink fd flags (%d)",*piVar4);
          }
          else {
            uVar3 = fcntl(iVar2,3);
            if (uVar3 == 0xffffffff) {
              FUN_00013230(0,1,"set_fd_cloexec_nb","failed to get netlink fd status flags (%d)",
                           *piVar4);
            }
            else {
              iVar2 = fcntl(iVar2,4,uVar3 | 0x800);
              if (iVar2 != -1) goto LAB_0001b136;
              FUN_00013230(0,1,"set_fd_cloexec_nb","failed to set netlink fd status flags (%d)",
                           *piVar4);
            }
          }
        }
        goto LAB_0001b22c;
      }
      iVar2 = *piVar4;
      DAT_000301e8 = -1;
    }
    FUN_00013230(0,1,"linux_netlink_start_event_monitor","failed to create netlink socket (%d)",
                 iVar2);
  }
  else {
LAB_0001b136:
    iVar2 = DAT_000301e8;
    iVar1 = bind(DAT_000301e8,&local_2c,0xc);
    if (iVar1 == -1) {
      piVar4 = __errno_location();
      FUN_00013230(0,1,"linux_netlink_start_event_monitor","failed to bind netlink socket (%d)",
                   *piVar4);
    }
    else {
      iVar2 = setsockopt(iVar2,1,0x10,&local_30,4);
      if (iVar2 == -1) {
        piVar4 = __errno_location();
        FUN_00013230(0,1,"linux_netlink_start_event_monitor",
                     "failed to set netlink socket SO_PASSCRED option (%d)",*piVar4);
      }
      else {
        iVar2 = FUN_00017654(&DAT_000301ec);
        if (iVar2 == 0) {
          iVar2 = pthread_create(&DAT_00030280,(pthread_attr_t *)0x0,
                                 (__start_routine *)&LAB_0001b010_1,(void *)0x0);
          if (iVar2 == 0) {
            return 0;
          }
          FUN_00013230(0,1,"linux_netlink_start_event_monitor",
                       "failed to create netlink event thread (%d)",iVar2);
          close(DAT_000301ec);
          close(DAT_000301f0);
          DAT_000301ec = -1;
          DAT_000301f0 = -1;
        }
        else {
          FUN_00013230(0,1,"linux_netlink_start_event_monitor",
                       "failed to create netlink control pipe");
        }
      }
    }
LAB_0001b22c:
    close(DAT_000301e8);
    DAT_000301e8 = -1;
  }
  return 0xffffff9d;
}



/* FUNCTION FUN_0001b354 @ 0001b354 */

undefined4 FUN_0001b354(void)

{
  ssize_t sVar1;
  undefined1 local_11 [5];
  
  local_11[0] = 1;
  if (DAT_000301e8 == -1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("linux_netlink_socket != -1","os/linux_netlink.c",0xa5,
                  "linux_netlink_stop_event_monitor");
  }
  sVar1 = write(DAT_000301f0,local_11,1);
  if (sVar1 < 1) {
    FUN_00013230(0,2,"linux_netlink_stop_event_monitor","netlink control pipe signal failed");
  }
  pthread_join(DAT_00030280,(void **)0x0);
  close(DAT_000301e8);
  DAT_000301e8 = 0xffffffff;
  close(DAT_000301ec);
  close(DAT_000301f0);
  DAT_000301ec = 0xffffffff;
  DAT_000301f0 = 0xffffffff;
  return 0;
}



/* FUNCTION FUN_0001b3f0 @ 0001b3f0 */

void FUN_0001b3f0(void)

{
  int iVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00030268);
  do {
    iVar1 = FUN_0001acc0();
  } while (iVar1 == 0);
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00030268);
  return;
}



/* FUNCTION FUN_0001b426 @ 0001b426 */

uint FUN_0001b426(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char in_NG;
  
  uVar3 = param_1 ^ param_2;
  uVar1 = param_2;
  if (in_NG != '\0') {
    uVar1 = -param_2;
  }
  if (uVar1 - 1 == 0) {
    if ((int)param_2 < 0) {
      param_1 = -param_1;
    }
    return param_1;
  }
  uVar2 = param_1;
  if ((int)param_1 < 0) {
    uVar2 = -param_1;
  }
  if (uVar2 <= uVar1) {
    if (uVar2 < uVar1) {
      param_1 = 0;
    }
    if (uVar2 == uVar1) {
      param_1 = (int)uVar3 >> 0x1f | 1;
    }
    return param_1;
  }
  if ((uVar1 & uVar1 - 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0001b460. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)(&UNK_0001b468 + (0x1f - (LZCOUNT(uVar1) - LZCOUNT(uVar2))) * 0x10))(0);
    return uVar1;
  }
  uVar2 = uVar2 >> (0x1fU - LZCOUNT(uVar1) & 0xff);
  if ((int)uVar3 < 0) {
    uVar2 = -uVar2;
  }
  return uVar2;
}



/* FUNCTION FUN_0001b6b4 @ 0001b6b4 */

void FUN_0001b6b4(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_0001b426();
  return;
}



/* FUNCTION _DT_FINI @ 0001b6dc */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION pthread_mutex_unlock @ 00031000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fdopen @ 00031004 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fdopen(int __fd,char *__modes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION calloc @ 00031008 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION raise @ 0003100c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_cond_broadcast @ 00031010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_broadcast(pthread_cond_t *__cond)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 00031014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 00031018 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtol @ 0003101c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 00031020 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION setsockopt @ 00031024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t __optlen)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __isoc99_fscanf @ 00031028 */

/* WARNING: Control flow encountered bad instruction data */

void __isoc99_fscanf(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION read @ 0003102c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_destroy @ 00031030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_destroy(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memmove @ 00031034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION free @ 00031038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_lock @ 0003103c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nanosleep @ 00031040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int nanosleep(timespec *__requested_time,timespec *__remaining)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION clock_gettime @ 00031044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int clock_gettime(clockid_t __clock_id,timespec *__tp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 00031048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_init @ 0003104c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_init(pthread_mutex_t *__mutex,pthread_mutexattr_t *__mutexattr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_trylock @ 00031050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_trylock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION uname @ 00031054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int uname(utsname *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strdup @ 00031058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_cond_init @ 0003105c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_init(pthread_cond_t *__cond,pthread_condattr_t *__cond_attr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_key_create @ 00031060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_key_create(pthread_key_t *__key,__destr_function *__destr_function)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION realloc @ 00031064 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * realloc(void *__ptr,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_cond_destroy @ 00031068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_destroy(pthread_cond_t *__cond)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __xstat @ 0003106c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __xstat(int __ver,char *__filename,stat *__stat_buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION poll @ 00031070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int poll(pollfd *__fds,nfds_t __nfds,int __timeout)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fwrite @ 00031078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ioctl @ 0003107c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_create @ 00031080 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION opendir @ 00031084 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DIR * opendir(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getenv @ 00031088 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION malloc @ 0003108c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strerror @ 00031090 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 00031094 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION open @ 00031098 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __ctype_b_loc @ 0003109c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort ** __ctype_b_loc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION syscall @ 000310a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long syscall(long __sysno,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtoul @ 000310a4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strlen @ 000310a8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mmap @ 000310ac */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * mmap(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off_t __offset)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strchr @ 000310b0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_key_delete @ 000310b4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_key_delete(pthread_key_t __key)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __errno_location @ 000310b8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strncasecmp @ 000310bc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncasecmp(char *__s1,char *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION snprintf @ 000310c0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __isoc99_sscanf @ 000310c4 */

/* WARNING: Control flow encountered bad instruction data */

void __isoc99_sscanf(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION bind @ 000310c8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int bind(int __fd,sockaddr *__addr,socklen_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fcntl @ 000310cc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fcntl(int __fd,int __cmd,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 000310d0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION write @ 000310d4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION asprintf @ 000310d8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int asprintf(char **__ptr,char *__fmt,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fclose @ 000310dc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION munmap @ 000310e0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int munmap(void *__addr,size_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_cond_timedwait @ 000310e4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_timedwait(pthread_cond_t *__cond,pthread_mutex_t *__mutex,timespec *__abstime)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_setspecific @ 000310e8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_setspecific(pthread_key_t __key,void *__pointer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION readdir @ 000310ec */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

dirent * readdir(DIR *__dirp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strrchr @ 000310f0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strrchr(char *__s,int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_join @ 000310f4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_join(pthread_t __th,void **__thread_return)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION vsnprintf @ 000310f8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION recvmsg @ 000310fc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recvmsg(int __fd,msghdr *__message,int __flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pipe2 @ 00031100 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pipe2(int *__pipedes,int __flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_cond_wait @ 00031104 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_wait(pthread_cond_t *__cond,pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION socket @ 00031108 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket(int __domain,int __type,int __protocol)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 0003110c */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fputs @ 00031110 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputs(char *__s,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strncmp @ 00031114 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION close @ 00031118 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION closedir @ 0003111c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int closedir(DIR *__dirp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __assert_fail @ 00031120 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __assert_fail(char *__assertion,char *__file,uint __line,char *__function)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_getspecific @ 00031124 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * pthread_getspecific(pthread_key_t __key)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


