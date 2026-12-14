/* Ghidra decompilation; not original vendor source. */
/* Program: libavutil.so.54.15.100 | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00017800 */

void _DT_INIT(void)

{
  FUN_00018c50();
  return;
}



/* FUNCTION pthread_mutex_unlock @ 00017824 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_unlock(__mutex);
  return iVar1;
}



/* FUNCTION strstr @ 00017840 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strstr(char *__haystack,char *__needle)

{
  char *pcVar1;
  
  pcVar1 = strstr(__haystack,__needle);
  return pcVar1;
}



/* FUNCTION raise @ 0001784c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
  int iVar1;
  
  iVar1 = raise(__sig);
  return iVar1;
}



/* FUNCTION pthread_cond_broadcast @ 00017858 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_broadcast(pthread_cond_t *__cond)

{
  int iVar1;
  
  iVar1 = pthread_cond_broadcast(__cond);
  return iVar1;
}



/* FUNCTION gmtime_r @ 00017864 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * gmtime_r(time_t *__timer,tm *__tp)

{
  tm *ptVar1;
  
  ptVar1 = gmtime_r(__timer,__tp);
  return ptVar1;
}



/* FUNCTION strcmp @ 00017870 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION __cxa_finalize @ 0001787c */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION strtol @ 00017888 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
  long lVar1;
  
  lVar1 = strtol(__nptr,__endptr,__base);
  return lVar1;
}



/* FUNCTION strcspn @ 00017894 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strcspn(char *__s,char *__reject)

{
  size_t sVar1;
  
  sVar1 = strcspn(__s,__reject);
  return sVar1;
}



/* FUNCTION trunc @ 000178a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double trunc(double __x)

{
  double dVar1;
  
  dVar1 = trunc(__x);
  return dVar1;
}



/* FUNCTION read @ 000178ac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;
  
  sVar1 = read(__fd,__buf,__nbytes);
  return sVar1;
}



/* FUNCTION pthread_mutex_destroy @ 000178b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_destroy(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_destroy(__mutex);
  return iVar1;
}



/* FUNCTION mktime @ 000178c4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t mktime(tm *__tp)

{
  time_t tVar1;
  
  tVar1 = mktime(__tp);
  return tVar1;
}



/* FUNCTION memmove @ 000178d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memmove(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION free @ 000178dc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION free @ 000178e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION pthread_mutex_lock @ 000178ec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock(__mutex);
  return iVar1;
}



/* FUNCTION nanosleep @ 000178f8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int nanosleep(timespec *__requested_time,timespec *__remaining)

{
  int iVar1;
  
  iVar1 = nanosleep(__requested_time,__remaining);
  return iVar1;
}



/* FUNCTION clock_gettime @ 00017904 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int clock_gettime(clockid_t __clock_id,timespec *__tp)

{
  int iVar1;
  
  iVar1 = clock_gettime(__clock_id,__tp);
  return iVar1;
}



/* FUNCTION memcpy @ 00017914 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION mmap64 @ 00017920 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * mmap64(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off64_t __offset)

{
  void *pvVar1;
  
  pvVar1 = mmap64(__addr,__len,__prot,__flags,__fd,__offset);
  return pvVar1;
}



/* FUNCTION pthread_mutex_init @ 0001792c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_init(pthread_mutex_t *__mutex,pthread_mutexattr_t *__mutexattr)

{
  int iVar1;
  
  iVar1 = pthread_mutex_init(__mutex,__mutexattr);
  return iVar1;
}



/* FUNCTION time @ 00017938 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t time(time_t *__timer)

{
  time_t tVar1;
  
  tVar1 = time(__timer);
  return tVar1;
}



/* FUNCTION pow @ 00017944 */

/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double pow(double __x,double __y)

{
  double dVar1;
  
  dVar1 = pow(__x,__y);
  return dVar1;
}



/* FUNCTION memcmp @ 00017950 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = memcmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION sincos @ 0001795c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void sincos(double __x,double *__sinx,double *__cosx)

{
  sincos(__x,__sinx,__cosx);
  return;
}



/* FUNCTION llrint @ 00017968 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

longlong llrint(double __x)

{
  longlong lVar1;
  
  lVar1 = llrint(__x);
  return lVar1;
}



/* FUNCTION pthread_cond_init @ 00017974 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_init(pthread_cond_t *__cond,pthread_condattr_t *__cond_attr)

{
  int iVar1;
  
  iVar1 = pthread_cond_init(__cond,__cond_attr);
  return iVar1;
}



/* FUNCTION sysconf @ 00017980 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long sysconf(int __name)

{
  long lVar1;
  
  lVar1 = sysconf(__name);
  return lVar1;
}



/* FUNCTION localtime_r @ 0001799c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * localtime_r(time_t *__timer,tm *__tp)

{
  tm *ptVar1;
  
  ptVar1 = localtime_r(__timer,__tp);
  return ptVar1;
}



/* FUNCTION pthread_cond_destroy @ 000179a8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_destroy(pthread_cond_t *__cond)

{
  int iVar1;
  
  iVar1 = pthread_cond_destroy(__cond);
  return iVar1;
}



/* FUNCTION __fxstat64 @ 000179b4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __fxstat64(int __ver,int __fildes,stat64 *__stat_buf)

{
  int iVar1;
  
  iVar1 = __fxstat64(__ver,__fildes,__stat_buf);
  return iVar1;
}



/* FUNCTION hypot @ 000179c0 */

/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double hypot(double __x,double __y)

{
  double dVar1;
  
  dVar1 = hypot(__x,__y);
  return dVar1;
}



/* FUNCTION strtoll @ 000179cc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

longlong strtoll(char *__nptr,char **__endptr,int __base)

{
  longlong lVar1;
  
  lVar1 = strtoll(__nptr,__endptr,__base);
  return lVar1;
}



/* FUNCTION log @ 000179d8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double log(double __x)

{
  double dVar1;
  
  dVar1 = log(__x);
  return dVar1;
}



/* FUNCTION strcpy @ 000179e4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
  char *pcVar1;
  
  pcVar1 = strcpy(__dest,__src);
  return pcVar1;
}



/* FUNCTION gettimeofday @ 000179f0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
  int iVar1;
  
  iVar1 = gettimeofday(__tv,__tz);
  return iVar1;
}



/* FUNCTION floor @ 000179fc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double floor(double __x)

{
  double dVar1;
  
  dVar1 = floor(__x);
  return dVar1;
}



/* FUNCTION open64 @ 00017a08 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open64(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = open64(__file,__oflag);
  return iVar1;
}



/* FUNCTION getenv @ 00017a14 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
  char *pcVar1;
  
  pcVar1 = getenv(__name);
  return pcVar1;
}



/* FUNCTION mkstemp64 @ 00017a20 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int mkstemp64(char *__template)

{
  int iVar1;
  
  iVar1 = mkstemp64(__template);
  return iVar1;
}



/* FUNCTION strftime @ 00017a2c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strftime(char *__s,size_t __maxsize,char *__format,tm *__tp)

{
  size_t sVar1;
  
  sVar1 = strftime(__s,__maxsize,__format,__tp);
  return sVar1;
}



/* FUNCTION clock @ 00017a44 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

clock_t clock(void)

{
  clock_t cVar1;
  
  cVar1 = clock();
  return cVar1;
}



/* FUNCTION strtoul @ 00017a50 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
  ulong uVar1;
  
  uVar1 = strtoul(__nptr,__endptr,__base);
  return uVar1;
}



/* FUNCTION strlen @ 00017a5c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = strlen(__s);
  return sVar1;
}



/* FUNCTION strchr @ 00017a68 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = strchr(__s,__c);
  return pcVar1;
}



/* FUNCTION fprintf @ 00017a74 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = fprintf(__stream,__format);
  return iVar1;
}



/* FUNCTION posix_memalign @ 00017a80 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int posix_memalign(void **__memptr,size_t __alignment,size_t __size)

{
  int iVar1;
  
  iVar1 = posix_memalign(__memptr,__alignment,__size);
  return iVar1;
}



/* FUNCTION __errno_location @ 00017a8c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = __errno_location();
  return piVar1;
}



/* FUNCTION snprintf @ 00017a98 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
  int iVar1;
  
  iVar1 = snprintf(__s,__maxlen,__format);
  return iVar1;
}



/* FUNCTION __isoc99_sscanf @ 00017aa4 */

void __isoc99_sscanf(void)

{
  __isoc99_sscanf();
  return;
}



/* FUNCTION memset @ 00017ab4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}



/* FUNCTION strtod @ 00017ac0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double strtod(char *__nptr,char **__endptr)

{
  double dVar1;
  
  dVar1 = strtod(__nptr,__endptr);
  return dVar1;
}



/* FUNCTION ceil @ 00017acc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double ceil(double __x)

{
  double dVar1;
  
  dVar1 = ceil(__x);
  return dVar1;
}



/* FUNCTION memchr @ 00017ad8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memchr(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memchr(__s,__c,__n);
  return pvVar1;
}



/* FUNCTION munmap @ 00017ae4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int munmap(void *__addr,size_t __len)

{
  int iVar1;
  
  iVar1 = munmap(__addr,__len);
  return iVar1;
}



/* FUNCTION munmap @ 00017ae8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int munmap(void *__addr,size_t __len)

{
  int iVar1;
  
  iVar1 = munmap(__addr,__len);
  return iVar1;
}



/* FUNCTION fcntl64 @ 00017af4 */

void fcntl64(void)

{
  fcntl64();
  return;
}



/* FUNCTION __xpg_strerror_r @ 00017b00 */

void __xpg_strerror_r(void)

{
  __xpg_strerror_r();
  return;
}



/* FUNCTION strrchr @ 00017b0c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strrchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = strrchr(__s,__c);
  return pcVar1;
}



/* FUNCTION vsnprintf @ 00017b18 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
  int iVar1;
  
  iVar1 = vsnprintf(__s,__maxlen,__format,__arg);
  return iVar1;
}



/* FUNCTION pthread_cond_wait @ 00017b24 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_wait(pthread_cond_t *__cond,pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_cond_wait(__cond,__mutex);
  return iVar1;
}



/* FUNCTION isatty @ 00017b30 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int isatty(int __fd)

{
  int iVar1;
  
  iVar1 = isatty(__fd);
  return iVar1;
}



/* FUNCTION strncmp @ 00017b4c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = strncmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION pthread_cond_signal @ 00017b58 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_signal(pthread_cond_t *__cond)

{
  int iVar1;
  
  iVar1 = pthread_cond_signal(__cond);
  return iVar1;
}



/* FUNCTION abort @ 00017b64 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION close @ 00017b70 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = close(__fd);
  return iVar1;
}



/* FUNCTION exp @ 00017b7c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double exp(double __x)

{
  double dVar1;
  
  dVar1 = exp(__x);
  return dVar1;
}



/* FUNCTION atan2 @ 00017b88 */

/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double atan2(double __y,double __x)

{
  double dVar1;
  
  dVar1 = atan2(__y,__x);
  return dVar1;
}



/* FUNCTION strspn @ 00017b94 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strspn(char *__s,char *__accept)

{
  size_t sVar1;
  
  sVar1 = strspn(__s,__accept);
  return sVar1;
}



/* FUNCTION av_blowfish_init @ 00017ba0 */

void processEntry av_blowfish_init(int param_1)

{
  byte *pbVar1;
  int iVar2;
  int in_r1;
  int in_r2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  undefined4 local_28;
  undefined4 auStack_24 [9];
  
  puVar5 = (uint *)(param_1 + -4);
  memcpy((void *)(param_1 + 0x48),&DAT_0003ee64,0x1000);
  iVar2 = 0;
  puVar7 = &DAT_0003ee1c;
  do {
    iVar4 = 4;
    uVar3 = 0;
    do {
      pbVar1 = (byte *)(in_r1 + iVar2);
      iVar2 = iVar2 + 1;
      if (in_r2 <= iVar2) {
        iVar2 = 0;
      }
      iVar4 = iVar4 + -1;
      uVar3 = (uint)*pbVar1 | uVar3 << 8;
    } while (iVar4 != 0);
    puVar5 = puVar5 + 1;
    *puVar5 = uVar3 ^ *puVar7;
    puVar7 = puVar7 + 1;
  } while (puVar5 != (uint *)(param_1 + 0x44));
  iVar2 = 0;
  local_28 = 0;
  auStack_24[0] = 0;
  do {
    av_blowfish_crypt_ecb(param_1,&local_28,auStack_24,0);
    *(undefined4 *)(param_1 + iVar2 * 4) = local_28;
    *(undefined4 *)(param_1 + 4 + iVar2 * 4) = auStack_24[0];
    iVar2 = iVar2 + 2;
  } while (iVar2 != 0x12);
  iVar2 = param_1 + 0x400;
  do {
    iVar4 = iVar2 + -0x400;
    do {
      iVar6 = iVar4;
      av_blowfish_crypt_ecb(param_1,&local_28,auStack_24,0);
      *(undefined4 *)(iVar6 + 0x48) = local_28;
      *(undefined4 *)(iVar6 + 0x4c) = auStack_24[0];
      iVar4 = iVar6 + 8;
    } while (iVar6 + 8 != iVar2);
    iVar2 = iVar6 + 0x408;
  } while (param_1 + 0x1400 != iVar2);
  return;
}



/* FUNCTION FUN_00017c54 @ 00017c54 */

void FUN_00017c54(int param_1,int param_2,uint *param_3,uint *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar4 = param_3[3];
  uVar4 = *(uint *)(&DAT_00040290 + (uint)*(byte *)((int)param_3 + 0xb) * 4) ^
          *(uint *)(&DAT_0003fe90 + (uVar4 & 0xff) * 4) ^
          *(uint *)(&DAT_00040290 + (uVar4 >> 0x18) * 4) ^ *param_3 ^
          *(uint *)(&DAT_00040690 + ((uVar4 & 0xffffff) >> 0x10) * 4) ^
          *(uint *)(&DAT_00040a90 + ((uVar4 & 0xffff) >> 8) * 4);
  *param_4 = uVar4;
  uVar7 = (uVar4 & 0xffff) >> 8;
  uVar4 = param_3[2] ^ *(uint *)(&DAT_00040a90 + ((param_3[2] & 0xffff) >> 8) * 4) ^
          *(uint *)(&DAT_00040690 + (uVar4 >> 0x18) * 4) ^
          *(uint *)(&DAT_00040a90 + (uVar4 & 0xff) * 4) ^ *(uint *)(&DAT_0003fe90 + uVar7 * 4) ^
          *(uint *)(&DAT_00040290 + ((uVar4 & 0xffffff) >> 0x10) * 4);
  param_4[1] = uVar4;
  uVar5 = (uVar4 & 0xffff) >> 8;
  iVar1 = (uVar4 & 0xff) * 4;
  uVar4 = *(uint *)(&DAT_00040690 + (uint)*(byte *)((int)param_3 + 10) * 4) ^ param_3[3] ^
          *(uint *)(&DAT_00040690 + iVar1) ^ *(uint *)(&DAT_00040a90 + (uVar4 >> 0x18) * 4) ^
          *(uint *)(&DAT_0003fe90 + uVar5 * 4) ^
          *(uint *)(&DAT_00040290 + ((uVar4 & 0xffffff) >> 0x10) * 4);
  param_4[2] = uVar4;
  iVar2 = (uVar4 >> 0x18) * 4;
  uVar6 = *(uint *)(&DAT_0003fe90 + ((uVar4 & 0xffffff) >> 0x10) * 4);
  uVar7 = *(uint *)(&DAT_00040690 + uVar7 * 4);
  param_4[3] = *(uint *)(&DAT_0003fe90 + (uint)(byte)param_3[2] * 4) ^ param_3[1] ^
               *(uint *)(&DAT_00040290 + (uVar4 & 0xff) * 4) ^ *(uint *)(&DAT_00040a90 + iVar2) ^
               *(uint *)(&DAT_00040690 + ((uVar4 & 0xffff) >> 8) * 4) ^ uVar6;
  *(uint *)(param_2 + 4) =
       uVar6 ^ *(uint *)(&DAT_00040290 + iVar1) ^ uVar7 ^ *(uint *)(&DAT_00040a90 + uVar5 * 4) ^
               *(uint *)(&DAT_00040690 + iVar2);
  uVar4 = param_4[1];
  *(uint *)(param_2 + 8) =
       *(uint *)(&DAT_0003fe90 + (param_4[2] & 0xff) * 4) ^
       *(uint *)(&DAT_00040a90 + (uVar4 >> 0x18) * 4) ^
       *(uint *)(&DAT_00040690 + ((param_4[2] & 0xffff) >> 8) * 4) ^
       *(uint *)(&DAT_00040290 + ((uVar4 & 0xffffff) >> 0x10) * 4) ^
       *(uint *)(&DAT_0003fe90 + ((uVar4 & 0xffff) >> 8) * 4);
  *(uint *)(param_2 + 0xc) =
       *(uint *)(&DAT_00040690 + (param_4[3] >> 0x18) * 4) ^
       *(uint *)(&DAT_00040290 + (*param_4 & 0xff) * 4) ^
       *(uint *)(&DAT_0003fe90 + ((param_4[3] & 0xffffff) >> 0x10) * 4) ^
       *(uint *)(&DAT_00040a90 + ((*param_4 & 0xffff) >> 8) * 4) ^
       *(uint *)(&DAT_00040290 + (uint)*(byte *)((int)param_4 + 10) * 4);
  uVar4 = param_4[3];
  *(uint *)(param_2 + 0x10) =
       *(uint *)(&DAT_0003fe90 + (uVar4 & 0xff) * 4) ^
       *(uint *)(&DAT_00040a90 + (*param_4 >> 0x18) * 4) ^
       *(uint *)(&DAT_00040a90 + (uVar4 >> 0x18) * 4) ^
       *(uint *)(&DAT_00040690 + ((uVar4 & 0xffff) >> 8) * 4) ^
       *(uint *)(&DAT_00040290 + ((*param_4 & 0xffffff) >> 0x10) * 4);
  uVar4 = param_4[1];
  uVar4 = *(uint *)(&DAT_0003fe90 + (uVar4 & 0xff) * 4) ^
          *(uint *)(&DAT_00040290 + (uVar4 >> 0x18) * 4) ^ param_4[2] ^
          *(uint *)(&DAT_00040290 + (uint)*(byte *)((int)param_4 + 3) * 4) ^
          *(uint *)(&DAT_00040690 + ((uVar4 & 0xffffff) >> 0x10) * 4) ^
          *(uint *)(&DAT_00040a90 + ((uVar4 & 0xffff) >> 8) * 4);
  *param_3 = uVar4;
  iVar1 = (uVar4 & 0xff) * 4;
  uVar5 = *(uint *)(&DAT_0003fe90 + ((uVar4 & 0xffff) >> 8) * 4);
  uVar7 = *(uint *)(&DAT_00040690 + iVar1);
  uVar4 = *param_4 ^ *(uint *)(&DAT_00040a90 + ((*param_4 & 0xffff) >> 8) * 4) ^
          *(uint *)(&DAT_00040690 + (uVar4 >> 0x18) * 4) ^ *(uint *)(&DAT_00040a90 + iVar1) ^ uVar5
          ^ *(uint *)(&DAT_00040290 + ((uVar4 & 0xffffff) >> 0x10) * 4);
  param_3[1] = uVar4;
  uVar4 = *(uint *)(&DAT_00040690 + (uint)*(byte *)((int)param_4 + 2) * 4) ^ param_4[1] ^
          *(uint *)(&DAT_00040690 + (uVar4 & 0xff) * 4) ^
          *(uint *)(&DAT_00040a90 + (uVar4 >> 0x18) * 4) ^
          *(uint *)(&DAT_0003fe90 + ((uVar4 & 0xffff) >> 8) * 4) ^
          *(uint *)(&DAT_00040290 + ((uVar4 & 0xffffff) >> 0x10) * 4);
  param_3[2] = uVar4;
  iVar1 = (uVar4 >> 0x18) * 4;
  uVar6 = *(uint *)(&DAT_00040690 + iVar1);
  uVar4 = *(uint *)(&DAT_0003fe90 + (uint)(byte)*param_4 * 4) ^ param_4[3] ^
          *(uint *)(&DAT_00040290 + (uVar4 & 0xff) * 4) ^ *(uint *)(&DAT_00040a90 + iVar1) ^
          *(uint *)(&DAT_00040690 + ((uVar4 & 0xffff) >> 8) * 4) ^
          *(uint *)(&DAT_0003fe90 + ((uVar4 & 0xffffff) >> 0x10) * 4);
  param_3[3] = uVar4;
  *(uint *)(param_2 + 0x14) =
       uVar5 ^ uVar7 ^ uVar6 ^ *(uint *)(&DAT_00040290 + (uVar4 >> 0x18) * 4) ^
       *(uint *)(&DAT_00040a90 + ((uVar4 & 0xffffff) >> 0x10) * 4);
  uVar4 = param_3[3];
  *(uint *)(param_2 + 0x18) =
       *(uint *)(&DAT_0003fe90 + (*param_3 >> 0x18) * 4) ^
       *(uint *)(&DAT_00040a90 + (uVar4 & 0xff) * 4) ^
       *(uint *)(&DAT_00040690 + ((*param_3 & 0xffffff) >> 0x10) * 4) ^
       *(uint *)(&DAT_00040290 + ((uVar4 & 0xffff) >> 8) * 4) ^
       *(uint *)(&DAT_0003fe90 + ((uVar4 & 0xffffff) >> 0x10) * 4);
  *(uint *)(param_2 + 0x1c) =
       *(uint *)(&DAT_00040690 + (param_3[1] & 0xff) * 4) ^
       *(uint *)(&DAT_00040290 + (param_3[2] >> 0x18) * 4) ^
       *(uint *)(&DAT_00040290 + (uint)(byte)*param_3 * 4) ^
       *(uint *)(&DAT_0003fe90 + ((param_3[1] & 0xffff) >> 8) * 4) ^
       *(uint *)(&DAT_00040a90 + ((param_3[2] & 0xffffff) >> 0x10) * 4);
  uVar4 = param_3[1];
  *(uint *)(param_2 + 0x20) =
       *(uint *)(&DAT_0003fe90 + (uVar4 >> 0x18) * 4) ^
       *(uint *)(&DAT_00040a90 + (param_3[2] & 0xff) * 4) ^
       *(uint *)(&DAT_00040a90 + (uVar4 & 0xff) * 4) ^
       *(uint *)(&DAT_00040690 + ((uVar4 & 0xffffff) >> 0x10) * 4) ^
       *(uint *)(&DAT_00040290 + ((param_3[2] & 0xffff) >> 8) * 4);
  uVar4 = param_3[3];
  uVar4 = *(uint *)(&DAT_0003fe90 + (uVar4 & 0xff) * 4) ^
          *(uint *)(&DAT_00040290 + (uVar4 >> 0x18) * 4) ^ *param_3 ^
          *(uint *)(&DAT_00040290 + (uint)*(byte *)((int)param_3 + 0xb) * 4) ^
          *(uint *)(&DAT_00040690 + ((uVar4 & 0xffffff) >> 0x10) * 4) ^
          *(uint *)(&DAT_00040a90 + ((uVar4 & 0xffff) >> 8) * 4);
  *param_4 = uVar4;
  iVar1 = (uVar4 & 0xff) * 4;
  uVar5 = *(uint *)(&DAT_0003fe90 + ((uVar4 & 0xffff) >> 8) * 4);
  uVar6 = *(uint *)(&DAT_00040690 + iVar1);
  uVar4 = param_3[2] ^ *(uint *)(&DAT_00040a90 + ((param_3[2] & 0xffff) >> 8) * 4) ^
          *(uint *)(&DAT_00040690 + (uVar4 >> 0x18) * 4) ^ *(uint *)(&DAT_00040a90 + iVar1) ^ uVar5
          ^ *(uint *)(&DAT_00040290 + ((uVar4 & 0xffffff) >> 0x10) * 4);
  param_4[1] = uVar4;
  uVar4 = *(uint *)(&DAT_00040690 + (uint)*(byte *)((int)param_3 + 10) * 4) ^ param_3[3] ^
          *(uint *)(&DAT_00040690 + (uVar4 & 0xff) * 4) ^
          *(uint *)(&DAT_00040a90 + (uVar4 >> 0x18) * 4) ^
          *(uint *)(&DAT_0003fe90 + ((uVar4 & 0xffff) >> 8) * 4) ^
          *(uint *)(&DAT_00040290 + ((uVar4 & 0xffffff) >> 0x10) * 4);
  param_4[2] = uVar4;
  uVar7 = (uVar4 & 0xffffff) >> 0x10;
  uVar8 = *(uint *)(&DAT_00040690 + uVar7 * 4);
  uVar4 = *(uint *)(&DAT_0003fe90 + (uint)(byte)param_3[2] * 4) ^ param_3[1] ^
          *(uint *)(&DAT_00040290 + (uVar4 & 0xff) * 4) ^
          *(uint *)(&DAT_00040a90 + (uVar4 >> 0x18) * 4) ^
          *(uint *)(&DAT_00040690 + ((uVar4 & 0xffff) >> 8) * 4) ^
          *(uint *)(&DAT_0003fe90 + uVar7 * 4);
  param_4[3] = uVar4;
  *(uint *)(param_2 + 0x24) =
       uVar5 ^ uVar6 ^ uVar8 ^ *(uint *)(&DAT_00040290 + (uVar4 >> 0x18) * 4) ^
       *(uint *)(&DAT_00040a90 + ((uVar4 & 0xffffff) >> 0x10) * 4);
  uVar4 = param_4[3];
  *(uint *)(param_2 + 0x28) =
       *(uint *)(&DAT_0003fe90 + (*param_4 >> 0x18) * 4) ^
       *(uint *)(&DAT_00040a90 + (uVar4 & 0xff) * 4) ^
       *(uint *)(&DAT_0003fe90 + (uVar4 >> 0x18) * 4) ^
       *(uint *)(&DAT_00040690 + ((*param_4 & 0xffffff) >> 0x10) * 4) ^
       *(uint *)(&DAT_00040290 + ((uVar4 & 0xffff) >> 8) * 4);
  *(uint *)(param_2 + 0x2c) =
       *(uint *)(&DAT_00040690 + (param_4[1] & 0xff) * 4) ^
       *(uint *)(&DAT_00040290 + (param_4[2] >> 0x18) * 4) ^
       *(uint *)(&DAT_0003fe90 + ((param_4[1] & 0xffff) >> 8) * 4) ^
       *(uint *)(&DAT_00040a90 + ((param_4[2] & 0xffffff) >> 0x10) * 4) ^
       *(uint *)(&DAT_00040290 + (uint)*(byte *)((int)param_4 + 1) * 4);
  uVar4 = param_4[1];
  *(uint *)(param_2 + 0x30) =
       *(uint *)(&DAT_0003fe90 + (uVar4 >> 0x18) * 4) ^
       *(uint *)(&DAT_00040a90 + (param_4[2] & 0xff) * 4) ^
       *(uint *)(&DAT_00040690 + ((uVar4 & 0xffffff) >> 0x10) * 4) ^
       *(uint *)(&DAT_00040290 + ((param_4[2] & 0xffff) >> 8) * 4) ^
       *(uint *)(&DAT_00040a90 + ((uVar4 & 0xffff) >> 8) * 4);
  uVar4 = param_4[1];
  uVar4 = *(uint *)(&DAT_0003fe90 + (uVar4 & 0xff) * 4) ^
          *(uint *)(&DAT_00040290 + (uVar4 >> 0x18) * 4) ^ param_4[2] ^
          *(uint *)(&DAT_00040290 + (uint)*(byte *)((int)param_4 + 3) * 4) ^
          *(uint *)(&DAT_00040690 + ((uVar4 & 0xffffff) >> 0x10) * 4) ^
          *(uint *)(&DAT_00040a90 + ((uVar4 & 0xffff) >> 8) * 4);
  *param_3 = uVar4;
  iVar1 = (uVar4 & 0xff) * 4;
  uVar4 = *param_4 ^ *(uint *)(&DAT_00040a90 + ((*param_4 & 0xffff) >> 8) * 4) ^
          *(uint *)(&DAT_00040690 + (uVar4 >> 0x18) * 4) ^ *(uint *)(&DAT_00040a90 + iVar1) ^
          *(uint *)(&DAT_0003fe90 + ((uVar4 & 0xffff) >> 8) * 4) ^
          *(uint *)(&DAT_00040290 + ((uVar4 & 0xffffff) >> 0x10) * 4);
  param_3[1] = uVar4;
  uVar5 = (uVar4 & 0xffff) >> 8;
  iVar2 = (uVar4 & 0xff) * 4;
  uVar6 = *(uint *)(&DAT_00040690 + iVar2) ^
          *(uint *)(&DAT_00040690 + (uint)*(byte *)((int)param_4 + 2) * 4) ^ param_4[1] ^
          *(uint *)(&DAT_00040a90 + (uVar4 >> 0x18) * 4) ^ *(uint *)(&DAT_0003fe90 + uVar5 * 4) ^
          *(uint *)(&DAT_00040290 + ((uVar4 & 0xffffff) >> 0x10) * 4);
  param_3[2] = uVar6;
  iVar3 = (uVar6 >> 0x18) * 4;
  uVar4 = *(uint *)(&DAT_0003fe90 + ((uVar6 & 0xffffff) >> 0x10) * 4);
  param_3[3] = *(uint *)(&DAT_0003fe90 + (uint)(byte)*param_4 * 4) ^ param_4[3] ^
               *(uint *)(&DAT_00040290 + (uVar6 & 0xff) * 4) ^ *(uint *)(&DAT_00040a90 + iVar3) ^
               *(uint *)(&DAT_00040690 + ((uVar6 & 0xffff) >> 8) * 4) ^ uVar4;
  if (param_1 == 0x10) {
    *(uint *)(param_2 + 0x34) =
         *(uint *)(&DAT_00040290 + iVar2) ^ *(uint *)(&DAT_00040690 + iVar1) ^
         *(uint *)(&DAT_00040a90 + uVar5 * 4) ^ *(uint *)(&DAT_00040690 + iVar3) ^ uVar4;
    uVar4 = param_3[1];
    *(uint *)(param_2 + 0x38) =
         *(uint *)(&DAT_0003fe90 + (param_3[2] & 0xff) * 4) ^
         *(uint *)(&DAT_00040a90 + (uVar4 >> 0x18) * 4) ^
         *(uint *)(&DAT_0003fe90 + (uVar4 & 0xff) * 4) ^
         *(uint *)(&DAT_00040690 + ((param_3[2] & 0xffff) >> 8) * 4) ^
         *(uint *)(&DAT_00040290 + ((uVar4 & 0xffffff) >> 0x10) * 4);
    *(uint *)(param_2 + 0x3c) =
         *(uint *)(&DAT_00040690 + (param_3[3] >> 0x18) * 4) ^
         *(uint *)(&DAT_00040290 + (*param_3 & 0xff) * 4) ^
         *(uint *)(&DAT_00040290 + (uint)*(byte *)((int)param_3 + 0xb) * 4) ^
         *(uint *)(&DAT_0003fe90 + ((param_3[3] & 0xffffff) >> 0x10) * 4) ^
         *(uint *)(&DAT_00040a90 + ((*param_3 & 0xffff) >> 8) * 4);
    uVar4 = param_3[3];
    *(uint *)(param_2 + 0x40) =
         *(uint *)(&DAT_0003fe90 + (uVar4 & 0xff) * 4) ^
         *(uint *)(&DAT_00040a90 + (*param_3 >> 0x18) * 4) ^
         *(uint *)(&DAT_00040690 + ((uVar4 & 0xffff) >> 8) * 4) ^
         *(uint *)(&DAT_00040290 + ((*param_3 & 0xffffff) >> 0x10) * 4) ^
         *(uint *)(&DAT_00040a90 + ((uVar4 & 0xffffff) >> 0x10) * 4);
  }
  return;
}



/* FUNCTION av_cast5_init @ 00018568 */

undefined4 av_cast5_init(int param_1,void *param_2,uint param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [16];
  uint auStack_28 [4];
  
  if (((param_3 & 7) == 0) && (param_3 - 0x28 < 0x59)) {
    uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_48 = 0;
    puVar1 = memcpy(&local_48,param_2,(int)param_3 >> 3);
    if ((int)param_3 < 0x51) {
      uVar2 = 0xc;
    }
    else {
      uVar2 = 0x10;
    }
    *(undefined4 *)(param_1 + 0x88) = uVar2;
    iVar4 = 0;
    puVar6 = auStack_28;
    do {
      iVar4 = iVar4 + 1;
      uVar5 = *puVar1;
      *puVar6 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                uVar5 >> 0x18;
      puVar1 = puVar1 + 1;
      puVar6 = puVar6 + 1;
    } while (iVar4 != 4);
    FUN_00017c54(uVar2,param_1,auStack_28,auStack_38);
    FUN_00017c54(*(undefined4 *)(param_1 + 0x88),(uint *)(param_1 + 0x44),auStack_28,auStack_38);
    iVar3 = *(int *)(param_1 + 0x88);
    puVar1 = (uint *)(param_1 + 0x44);
    iVar4 = 0;
    while (iVar4 <= iVar3) {
      *puVar1 = *puVar1 & 0x1f;
      puVar1 = puVar1 + 1;
      iVar4 = iVar4 + 1;
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* FUNCTION avpriv_float_dsp_init @ 00018600 */

void avpriv_float_dsp_init(undefined4 *param_1)

{
  param_1[2] = &LAB_0002048c_1;
  param_1[3] = &LAB_000204a8_1;
  *param_1 = &LAB_0002044c_1;
  param_1[1] = &LAB_0002046c_1;
  param_1[4] = &LAB_000204c4_1;
  param_1[5] = &LAB_00020510_1;
  param_1[6] = &LAB_0002053c_1;
  param_1[7] = &LAB_00020560_1;
  param_1[8] = avpriv_scalarproduct_float_c + 1;
  return;
}



/* FUNCTION avpriv_float_dsp_alloc @ 00018668 */

int avpriv_float_dsp_alloc(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = av_mallocz(0x24);
  if (iVar1 != 0) {
    avpriv_float_dsp_init(iVar1,param_1);
  }
  return iVar1;
}



/* FUNCTION av_lfg_init @ 000186a4 */

void av_lfg_init(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar2 = 8;
  local_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  iVar1 = param_1;
  do {
    local_24 = CONCAT31(local_24._1_3_,(char)iVar2);
    local_28 = param_2;
    av_md5_sum(&local_28,&local_28,0x10);
    iVar2 = iVar2 + 4;
    *(undefined4 *)(iVar1 + 0x20) = local_28;
    *(undefined4 *)(iVar1 + 0x2c) = uStack_1c;
    *(undefined4 *)(iVar1 + 0x24) = local_24;
    *(undefined4 *)(iVar1 + 0x28) = uStack_20;
    iVar1 = iVar1 + 0x10;
  } while (iVar2 != 0x40);
  *(undefined4 *)(param_1 + 0x100) = 0;
  return;
}



/* FUNCTION avpriv_init_lls @ 000186f8 */

void avpriv_init_lls(void *param_1,undefined4 param_2)

{
  memset(param_1,0,0x49a0);
  *(undefined4 *)((int)param_1 + 0x4980) = param_2;
  *(undefined1 **)((int)param_1 + 0x4984) = &LAB_000225d0_1;
  *(undefined1 **)((int)param_1 + 0x4988) = &LAB_00022618_1;
  return;
}



/* FUNCTION av_ripemd_init @ 0001872c */

undefined4 av_ripemd_init(undefined1 *param_1,int param_2)

{
  *param_1 = (char)(param_2 >> 5);
  if (param_2 == 0x100) {
    *(undefined4 *)(param_1 + 0x50) = 0x67452301;
    *(undefined4 *)(param_1 + 0x54) = 0xefcdab89;
    *(undefined4 *)(param_1 + 0x7c) = 0x2c341;
    *(undefined4 *)(param_1 + 0x58) = 0x98badcfe;
    *(undefined4 *)(param_1 + 0x5c) = 0x10325476;
    *(undefined4 *)(param_1 + 0x60) = 0x76543210;
    *(undefined4 *)(param_1 + 100) = 0xfedcba98;
    *(undefined4 *)(param_1 + 0x68) = 0x89abcdef;
    *(undefined4 *)(param_1 + 0x6c) = 0x1234567;
    param_1[0x78] = 1;
  }
  else if (param_2 < 0x101) {
    if (param_2 == 0x80) {
      *(undefined4 *)(param_1 + 0x50) = 0x67452301;
      *(undefined4 *)(param_1 + 0x54) = 0xefcdab89;
      *(undefined4 *)(param_1 + 0x7c) = 0x2c341;
      *(undefined4 *)(param_1 + 0x58) = 0x98badcfe;
      *(undefined4 *)(param_1 + 0x5c) = 0x10325476;
      param_1[0x78] = 0;
    }
    else {
      if (param_2 != 0xa0) {
        return 0xffffffff;
      }
      *(undefined4 *)(param_1 + 0x7c) = 0x2cfe9;
      *(undefined4 *)(param_1 + 0x50) = 0x67452301;
      *(undefined4 *)(param_1 + 0x54) = 0xefcdab89;
      param_1[0x78] = 0;
      *(undefined4 *)(param_1 + 0x58) = 0x98badcfe;
      *(undefined4 *)(param_1 + 0x5c) = 0x10325476;
      *(undefined4 *)(param_1 + 0x60) = 0xc3d2e1f0;
    }
  }
  else {
    if (param_2 != 0x140) {
      return 0xffffffff;
    }
    *(undefined4 *)(param_1 + 0x50) = 0x67452301;
    *(undefined4 *)(param_1 + 0x54) = 0xefcdab89;
    *(undefined4 *)(param_1 + 0x7c) = 0x2cfe9;
    *(undefined4 *)(param_1 + 0x58) = 0x98badcfe;
    *(undefined4 *)(param_1 + 0x5c) = 0x10325476;
    *(undefined4 *)(param_1 + 0x60) = 0xc3d2e1f0;
    *(undefined4 *)(param_1 + 100) = 0x76543210;
    *(undefined4 *)(param_1 + 0x68) = 0xfedcba98;
    *(undefined4 *)(param_1 + 0x6c) = 0x89abcdef;
    *(undefined4 *)(param_1 + 0x70) = 0x1234567;
    *(undefined4 *)(param_1 + 0x74) = 0x3c2d1e0f;
    param_1[0x78] = 1;
  }
  *(undefined8 *)(param_1 + 8) = 0;
  return 0;
}



/* FUNCTION av_sha_init @ 000188b4 */

undefined4 av_sha_init(undefined1 *param_1,int param_2)

{
  *param_1 = (char)(param_2 >> 5);
  if (param_2 == 0xe0) {
    *(undefined4 *)(param_1 + 0x50) = 0xc1059ed8;
    *(undefined4 *)(param_1 + 0x54) = 0x367cd507;
    *(undefined4 *)(param_1 + 0x70) = 0x2fa71;
    *(undefined4 *)(param_1 + 0x58) = 0x3070dd17;
    *(undefined4 *)(param_1 + 0x5c) = 0xf70e5939;
    *(undefined4 *)(param_1 + 0x60) = 0xffc00b31;
    *(undefined4 *)(param_1 + 100) = 0x68581511;
    *(undefined4 *)(param_1 + 0x68) = 0x64f98fa7;
    *(undefined4 *)(param_1 + 0x6c) = 0xbefa4fa4;
  }
  else if (param_2 == 0x100) {
    *(undefined4 *)(param_1 + 0x50) = 0x6a09e667;
    *(undefined4 *)(param_1 + 0x54) = 0xbb67ae85;
    *(undefined4 *)(param_1 + 0x70) = 0x2fa71;
    *(undefined4 *)(param_1 + 0x58) = 0x3c6ef372;
    *(undefined4 *)(param_1 + 0x5c) = 0xa54ff53a;
    *(undefined4 *)(param_1 + 0x60) = 0x510e527f;
    *(undefined4 *)(param_1 + 100) = 0x9b05688c;
    *(undefined4 *)(param_1 + 0x68) = 0x1f83d9ab;
    *(undefined4 *)(param_1 + 0x6c) = 0x5be0cd19;
  }
  else {
    if (param_2 != 0xa0) {
      return 0xffffffff;
    }
    *(undefined4 *)(param_1 + 0x50) = 0x67452301;
    *(undefined4 *)(param_1 + 0x54) = 0xefcdab89;
    *(undefined4 *)(param_1 + 0x70) = 0x2ea5d;
    *(undefined4 *)(param_1 + 0x58) = 0x98badcfe;
    *(undefined4 *)(param_1 + 0x5c) = 0x10325476;
    *(undefined4 *)(param_1 + 0x60) = 0xc3d2e1f0;
  }
  *(undefined8 *)(param_1 + 8) = 0;
  return 0;
}



/* FUNCTION av_sha512_init @ 000189d0 */

undefined4 av_sha512_init(undefined1 *param_1,int param_2)

{
  *param_1 = (char)(param_2 >> 6);
  if (param_2 == 0x180) {
    *(undefined4 *)(param_1 + 0x90) = 0xc1059ed8;
    *(undefined4 *)(param_1 + 0x94) = 0xcbbb9d5d;
    *(undefined4 *)(param_1 + 0x98) = 0x367cd507;
    *(undefined4 *)(param_1 + 0x9c) = 0x629a292a;
    *(undefined4 *)(param_1 + 0xa0) = 0x3070dd17;
    *(undefined4 *)(param_1 + 0xa4) = 0x9159015a;
    *(undefined4 *)(param_1 + 0xa8) = 0xf70e5939;
    *(undefined4 *)(param_1 + 0xac) = 0x152fecd8;
    *(undefined4 *)(param_1 + 0xb0) = 0xffc00b31;
    *(undefined4 *)(param_1 + 0xb4) = 0x67332667;
    *(undefined4 *)(param_1 + 0xb8) = 0x68581511;
    *(undefined4 *)(param_1 + 0xbc) = 0x8eb44a87;
    *(undefined4 *)(param_1 + 0xc0) = 0x64f98fa7;
    *(undefined4 *)(param_1 + 0xc4) = 0xdb0c2e0d;
    *(undefined4 *)(param_1 + 200) = 0xbefa4fa4;
    *(undefined4 *)(param_1 + 0xcc) = 0x47b5481d;
  }
  else if (param_2 < 0x181) {
    if (param_2 == 0xe0) {
      *(undefined4 *)(param_1 + 0x90) = 0x19544da2;
      *(undefined4 *)(param_1 + 0x94) = 0x8c3d37c8;
      *(undefined4 *)(param_1 + 0x98) = 0x89dcd4d6;
      *(undefined4 *)(param_1 + 0x9c) = 0x73e19966;
      *(undefined4 *)(param_1 + 0xa0) = 0x32ff9c82;
      *(undefined4 *)(param_1 + 0xa4) = 0x1dfab7ae;
      *(undefined4 *)(param_1 + 0xa8) = 0x582f9fcf;
      *(undefined4 *)(param_1 + 0xac) = 0x679dd514;
      *(undefined4 *)(param_1 + 0xb0) = 0x7bd44da8;
      *(undefined4 *)(param_1 + 0xb4) = 0xf6d2b69;
      *(undefined4 *)(param_1 + 0xb8) = 0x4c48942;
      *(undefined4 *)(param_1 + 0xbc) = 0x77e36f73;
      *(undefined4 *)(param_1 + 0xc0) = 0x6a1d36c8;
      *(undefined4 *)(param_1 + 0xc4) = 0x3f9d85a8;
      *(undefined4 *)(param_1 + 200) = 0x91d692a1;
      *(undefined4 *)(param_1 + 0xcc) = 0x1112e6ad;
    }
    else {
      if (param_2 != 0x100) {
        return 0xffffffff;
      }
      *(undefined4 *)(param_1 + 0x90) = 0xfc2bf72c;
      *(undefined4 *)(param_1 + 0x94) = 0x22312194;
      *(undefined4 *)(param_1 + 0x98) = 0xc84c64c2;
      *(undefined4 *)(param_1 + 0x9c) = 0x9f555fa3;
      *(undefined4 *)(param_1 + 0xa0) = 0x6f53b151;
      *(undefined4 *)(param_1 + 0xa4) = 0x2393b86b;
      *(undefined4 *)(param_1 + 0xa8) = 0x5940eabd;
      *(undefined4 *)(param_1 + 0xac) = 0x96387719;
      *(undefined4 *)(param_1 + 0xb0) = 0xa88effe3;
      *(undefined4 *)(param_1 + 0xb4) = 0x96283ee2;
      *(undefined4 *)(param_1 + 0xb8) = 0x53863992;
      *(undefined4 *)(param_1 + 0xbc) = 0xbe5e1e25;
      *(undefined4 *)(param_1 + 0xc0) = 0x2c85b8aa;
      *(undefined4 *)(param_1 + 0xc4) = 0x2b0199fc;
      *(undefined4 *)(param_1 + 200) = 0x81c52ca2;
      *(undefined4 *)(param_1 + 0xcc) = 0xeb72ddc;
    }
  }
  else {
    if (param_2 != 0x200) {
      return 0xffffffff;
    }
    *(undefined4 *)(param_1 + 0x90) = 0xf3bcc908;
    *(undefined4 *)(param_1 + 0x94) = 0x6a09e667;
    *(undefined4 *)(param_1 + 0x98) = 0x84caa73b;
    *(undefined4 *)(param_1 + 0x9c) = 0xbb67ae85;
    *(undefined4 *)(param_1 + 0xa0) = 0xfe94f82b;
    *(undefined4 *)(param_1 + 0xa4) = 0x3c6ef372;
    *(undefined4 *)(param_1 + 0xa8) = 0x5f1d36f1;
    *(undefined4 *)(param_1 + 0xac) = 0xa54ff53a;
    *(undefined4 *)(param_1 + 0xb0) = 0xade682d1;
    *(undefined4 *)(param_1 + 0xb4) = 0x510e527f;
    *(undefined4 *)(param_1 + 0xb8) = 0x2b3e6c1f;
    *(undefined4 *)(param_1 + 0xbc) = 0x9b05688c;
    *(undefined4 *)(param_1 + 0xc0) = 0xfb41bd6b;
    *(undefined4 *)(param_1 + 0xc4) = 0x1f83d9ab;
    *(undefined4 *)(param_1 + 200) = 0x137e2179;
    *(undefined4 *)(param_1 + 0xcc) = 0x5be0cd19;
  }
  *(undefined8 *)(param_1 + 8) = 0;
  return 0;
}



/* FUNCTION FUN_00018c50 @ 00018c50 */

/* WARNING: Removing unreachable block (ram,0x00018c64) */

void FUN_00018c50(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00018c74 @ 00018c74 */

/* WARNING: Removing unreachable block (ram,0x00018c84) */
/* WARNING: Removing unreachable block (ram,0x00018c8a) */

void FUN_00018c74(void)

{
  return;
}



/* FUNCTION FUN_00018ca0 @ 00018ca0 */

/* WARNING: Removing unreachable block (ram,0x00018cb8) */
/* WARNING: Removing unreachable block (ram,0x00018cbe) */

void FUN_00018ca0(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00018cd4 */

void _FINI_0(void)

{
  if (DAT_0005a1c8 == '\0') {
    __cxa_finalize(DAT_0005a1b0);
    FUN_00018c74();
    DAT_0005a1c8 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00018d14 */

/* WARNING: Removing unreachable block (ram,0x00018cb8) */
/* WARNING: Removing unreachable block (ram,0x00018cbe) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION av_adler32_update @ 00018d18 */

uint av_adler32_update(uint param_1,byte *param_2,uint param_3)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  uVar6 = param_1 & 0xffff;
  param_1 = param_1 >> 0x10;
  for (; param_3 != 0; param_3 = param_3 - 1) {
    pbVar1 = param_2;
    if (4 < param_3) {
      do {
        param_2 = pbVar1 + 4;
        param_3 = param_3 - 4;
        iVar2 = *pbVar1 + uVar6;
        iVar5 = (uint)pbVar1[1] + iVar2;
        iVar3 = (uint)pbVar1[2] + iVar5;
        uVar6 = (uint)pbVar1[3] + iVar3;
        param_1 = param_1 + iVar2 + iVar5 + iVar3 + uVar6;
        uVar4 = ~param_1 >> 0x1f;
        if (param_3 < 5) {
          uVar4 = 0;
        }
        pbVar1 = param_2;
      } while (uVar4 != 0);
    }
    uVar4 = *param_2 + uVar6;
    uVar6 = uVar4 % 0xfff1;
    param_1 = (uVar4 + param_1) % 0xfff1;
    param_2 = param_2 + 1;
  }
  return uVar6 | param_1 << 0x10;
}



/* FUNCTION FUN_00018da8 @ 00018da8 */

void FUN_00018da8(undefined1 *param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  *param_1 = *(undefined1 *)(param_3 + (uint)(byte)param_1[0x10]);
  param_1[4] = *(undefined1 *)(param_3 + (uint)(byte)param_1[0x14]);
  param_1[8] = *(undefined1 *)(param_3 + (uint)(byte)param_1[0x18]);
  param_1[0xc] = *(undefined1 *)(param_3 + (uint)(byte)param_1[0x1c]);
  bVar1 = param_1[0x1b - param_2];
  bVar2 = param_1[0x1f - param_2];
  param_1[3 - param_2] = *(undefined1 *)(param_3 + (uint)(byte)param_1[0x17 - param_2]);
  bVar3 = param_1[0x13 - param_2];
  param_1[7 - param_2] = *(undefined1 *)(param_3 + (uint)bVar1);
  param_1[0xb - param_2] = *(undefined1 *)(param_3 + (uint)bVar2);
  param_1[0xf - param_2] = *(undefined1 *)(param_3 + (uint)bVar3);
  param_1[2] = *(undefined1 *)(param_3 + (uint)(byte)param_1[0x1a]);
  param_1[10] = *(undefined1 *)(param_3 + (uint)(byte)param_1[0x12]);
  param_1[6] = *(undefined1 *)(param_3 + (uint)(byte)param_1[0x1e]);
  param_1[0xe] = *(undefined1 *)(param_3 + (uint)(byte)param_1[0x16]);
  param_1[param_2 + 1] = *(undefined1 *)(param_3 + (uint)(byte)param_1[param_2 + 0x1d]);
  param_1[param_2 + 0xd] = *(undefined1 *)(param_3 + (uint)(byte)param_1[param_2 + 0x19]);
  param_1[param_2 + 9] = *(undefined1 *)(param_3 + (uint)(byte)param_1[param_2 + 0x15]);
  param_1[param_2 + 5] = *(undefined1 *)(param_3 + (uint)(byte)param_1[param_2 + 0x11]);
  return;
}



/* FUNCTION FUN_00018e14 @ 00018e14 */

void FUN_00018e14(uint *param_1,int *param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  puVar4 = param_1 + 0x100;
  pbVar3 = (byte *)(param_5 + -1);
  do {
    pbVar3 = pbVar3 + 1;
    if (*pbVar3 != 0) {
      iVar6 = (uint)*(byte *)(param_3 + (uint)*pbVar3) + param_4;
      uVar7 = (uint)*(byte *)(iVar6 + (uint)*(byte *)(param_3 + *param_2));
      uVar1 = (uint)*(byte *)(iVar6 + (uint)*(byte *)(param_3 + param_2[2])) << 0x10 |
              (uint)*(byte *)(iVar6 + (uint)*(byte *)(param_3 + param_2[1])) << 8 | uVar7;
      uVar5 = (uint)*(byte *)(iVar6 + (uint)*(byte *)(param_3 + param_2[3]));
      uVar2 = uVar1 | uVar5 << 0x18;
      *param_1 = uVar2;
      param_1[0x100] = uVar5 | uVar1 << 8;
      param_1[0x200] = uVar2 >> 0x10 | uVar1 << 0x10;
      param_1[0x300] = uVar2 >> 8 | uVar7 << 0x18;
    }
    param_1 = param_1 + 1;
  } while (puVar4 != param_1);
  return;
}



/* FUNCTION av_aes_alloc @ 00018e8c */

void av_aes_alloc(void)

{
  av_mallocz(0x118);
  return;
}



/* FUNCTION av_aes_crypt @ 00018e94 */

void av_aes_crypt(uint *param_1,uint *param_2,uint *param_3,int param_4,uint *param_5,int param_6)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int local_3c;
  
  if (param_4 != 0) {
    do {
      local_3c = param_4 + -1;
      uVar12 = param_1[0x44];
      uVar8 = *param_3;
      uVar10 = param_3[1];
      puVar1 = param_1 + uVar12 * 4;
      uVar3 = *puVar1;
      uVar5 = puVar1[1];
      param_1[0x40] = uVar3 ^ uVar8;
      param_1[0x41] = uVar5 ^ uVar10;
      uVar11 = param_3[3];
      uVar9 = param_3[2];
      uVar4 = puVar1[2];
      uVar6 = puVar1[3];
      param_1[0x42] = uVar4 ^ uVar9;
      param_1[0x43] = uVar6 ^ uVar11;
      if (param_6 == 0) {
        if (param_5 != (uint *)0x0) {
          uVar7 = param_5[1];
          param_1[0x40] = uVar3 ^ uVar8 ^ *param_5;
          param_1[0x41] = uVar5 ^ uVar10 ^ uVar7;
          uVar3 = param_5[3];
          param_1[0x42] = uVar4 ^ uVar9 ^ param_5[2];
          param_1[0x43] = uVar6 ^ uVar11 ^ uVar3;
        }
        if (1 < (int)uVar12) {
          puVar1 = param_1 + uVar12 * 4;
          do {
            puVar2 = puVar1 + -4;
            param_1[0x3c] =
                 *(uint *)(&DAT_0005b3cc + (uint)(byte)param_1[0x40] * 4) ^
                 *(uint *)(&DAT_0005b7cc + (uint)*(byte *)((int)param_1 + 0x105) * 4) ^
                 *(uint *)(&DAT_0005bbcc + (uint)*(byte *)((int)param_1 + 0x10a) * 4) ^
                 *(uint *)(&DAT_0005bfcc + (uint)*(byte *)((int)param_1 + 0x10f) * 4);
            param_1[0x3d] =
                 *(uint *)(&DAT_0005b3cc + (uint)(byte)param_1[0x41] * 4) ^
                 *(uint *)(&DAT_0005b7cc + (uint)*(byte *)((int)param_1 + 0x109) * 4) ^
                 *(uint *)(&DAT_0005bbcc + (uint)*(byte *)((int)param_1 + 0x10e) * 4) ^
                 *(uint *)(&DAT_0005bfcc + (uint)*(byte *)((int)param_1 + 0x103) * 4);
            param_1[0x3e] =
                 *(uint *)(&DAT_0005b3cc + (uint)(byte)param_1[0x42] * 4) ^
                 *(uint *)(&DAT_0005b7cc + (uint)*(byte *)((int)param_1 + 0x10d) * 4) ^
                 *(uint *)(&DAT_0005bbcc + (uint)*(byte *)((int)param_1 + 0x102) * 4) ^
                 *(uint *)(&DAT_0005bfcc + (uint)*(byte *)((int)param_1 + 0x107) * 4);
            param_1[0x3f] =
                 *(uint *)(&DAT_0005b3cc + (uint)(byte)param_1[0x43] * 4) ^
                 *(uint *)(&DAT_0005b7cc + (uint)*(byte *)((int)param_1 + 0x101) * 4) ^
                 *(uint *)(&DAT_0005bbcc + (uint)*(byte *)((int)param_1 + 0x106) * 4) ^
                 *(uint *)(&DAT_0005bfcc + (uint)*(byte *)((int)param_1 + 0x10b) * 4);
            uVar3 = puVar1[-3];
            param_1[0x40] = *puVar2 ^ param_1[0x3c];
            param_1[0x41] = uVar3 ^ param_1[0x3d];
            uVar3 = puVar1[-1];
            param_1[0x42] = param_1[0x3e] ^ puVar1[-2];
            param_1[0x43] = param_1[0x3f] ^ uVar3;
            puVar1 = puVar2;
          } while (param_1 + 4 != puVar2);
        }
        FUN_00018da8(param_1 + 0x3c,2,&DAT_0005a2cc);
        uVar3 = param_1[1];
        uVar4 = param_1[0x3d];
        *param_2 = param_1[0x3c] ^ *param_1;
        param_2[1] = uVar4 ^ uVar3;
        uVar4 = param_1[0x3f];
        uVar3 = param_1[3];
        param_2[2] = param_1[0x3e] ^ param_1[2];
        param_2[3] = uVar4 ^ uVar3;
        if (param_5 != (uint *)0x0) {
          uVar3 = param_2[1];
          uVar4 = param_2[2];
          uVar5 = param_2[3];
          *param_5 = *param_2;
          param_5[1] = uVar3;
          param_5[2] = uVar4;
          param_5[3] = uVar5;
        }
      }
      else {
        if (1 < (int)uVar12) {
          do {
            puVar2 = puVar1 + -4;
            param_1[0x3c] =
                 *(uint *)(&DAT_0005a3cc + (uint)(byte)param_1[0x40] * 4) ^
                 *(uint *)(&DAT_0005a7cc + (uint)*(byte *)((int)param_1 + 0x10d) * 4) ^
                 *(uint *)(&DAT_0005abcc + (uint)*(byte *)((int)param_1 + 0x10a) * 4) ^
                 *(uint *)(&DAT_0005afcc + (uint)*(byte *)((int)param_1 + 0x107) * 4);
            param_1[0x3d] =
                 *(uint *)(&DAT_0005a3cc + (uint)(byte)param_1[0x41] * 4) ^
                 *(uint *)(&DAT_0005a7cc + (uint)*(byte *)((int)param_1 + 0x101) * 4) ^
                 *(uint *)(&DAT_0005abcc + (uint)*(byte *)((int)param_1 + 0x10e) * 4) ^
                 *(uint *)(&DAT_0005afcc + (uint)*(byte *)((int)param_1 + 0x10b) * 4);
            param_1[0x3e] =
                 *(uint *)(&DAT_0005a3cc + (uint)(byte)param_1[0x42] * 4) ^
                 *(uint *)(&DAT_0005a7cc + (uint)*(byte *)((int)param_1 + 0x105) * 4) ^
                 *(uint *)(&DAT_0005abcc + (uint)*(byte *)((int)param_1 + 0x102) * 4) ^
                 *(uint *)(&DAT_0005afcc + (uint)*(byte *)((int)param_1 + 0x10f) * 4);
            param_1[0x3f] =
                 *(uint *)(&DAT_0005a3cc + (uint)(byte)param_1[0x43] * 4) ^
                 *(uint *)(&DAT_0005a7cc + (uint)*(byte *)((int)param_1 + 0x109) * 4) ^
                 *(uint *)(&DAT_0005abcc + (uint)*(byte *)((int)param_1 + 0x106) * 4) ^
                 *(uint *)(&DAT_0005afcc + (uint)*(byte *)((int)param_1 + 0x103) * 4);
            uVar3 = puVar1[-3];
            param_1[0x40] = param_1[0x3c] ^ *puVar2;
            param_1[0x41] = param_1[0x3d] ^ uVar3;
            uVar3 = puVar1[-1];
            param_1[0x42] = param_1[0x3e] ^ puVar1[-2];
            param_1[0x43] = param_1[0x3f] ^ uVar3;
            puVar1 = puVar2;
          } while (puVar2 != param_1 + 4);
        }
        FUN_00018da8(param_1 + 0x3c,0,&DAT_0005a1cc);
        if (param_5 != (uint *)0x0) {
          uVar3 = param_5[1];
          param_1[0x3c] = param_1[0x3c] ^ *param_5;
          param_1[0x3d] = param_1[0x3d] ^ uVar3;
          uVar3 = param_5[3];
          param_1[0x3e] = param_1[0x3e] ^ param_5[2];
          param_1[0x3f] = param_1[0x3f] ^ uVar3;
          uVar3 = param_3[1];
          uVar4 = param_3[2];
          uVar5 = param_3[3];
          *param_5 = *param_3;
          param_5[1] = uVar3;
          param_5[2] = uVar4;
          param_5[3] = uVar5;
        }
        uVar3 = param_1[1];
        uVar4 = param_1[0x3d];
        *param_2 = param_1[0x3c] ^ *param_1;
        param_2[1] = uVar4 ^ uVar3;
        uVar4 = param_1[0x3f];
        uVar3 = param_1[3];
        param_2[2] = param_1[0x3e] ^ param_1[2];
        param_2[3] = uVar4 ^ uVar3;
      }
      param_3 = param_3 + 4;
      param_2 = param_2 + 4;
      param_4 = local_3c;
    } while (local_3c != 0);
  }
  return;
}



/* FUNCTION av_aes_init @ 00019258 */

undefined4 av_aes_init(uint *param_1,void *param_2,uint param_3,int param_4)

{
  undefined1 uVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  void *__dest;
  undefined4 uVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint *puVar18;
  uint *puVar19;
  size_t sVar20;
  size_t __n;
  uint local_3a8;
  uint local_3a4;
  uint local_3a0;
  uint local_39c;
  byte *local_398;
  undefined4 local_378;
  byte local_374 [8];
  uint local_36c;
  byte local_368;
  byte local_367;
  byte local_366;
  byte local_365;
  uint local_358;
  uint local_354;
  uint local_350;
  uint local_34c;
  byte local_348;
  byte local_347;
  byte local_346;
  byte local_345;
  byte local_344;
  byte local_343;
  byte local_342;
  byte local_341;
  byte local_340;
  byte local_33f;
  byte local_33e;
  byte local_33d;
  byte local_33c;
  byte local_33b;
  byte local_33a;
  byte local_339;
  uint local_338;
  uint uStack_334;
  uint uStack_330;
  uint uStack_32c;
  byte abStack_328 [256];
  undefined1 local_228 [255];
  byte local_129 [261];
  
  iVar17 = (int)param_3 >> 5;
  if (DAT_0005c3c8 == 0) {
    pbVar3 = local_129;
    abStack_328[1] = 0;
    uVar14 = 3;
    local_129[0] = 1;
    local_228[0] = 1;
    while (local_129 + 0xfe != pbVar3) {
      pbVar3 = pbVar3 + 1;
      *pbVar3 = (byte)uVar14;
      uVar14 = uVar14 ^ uVar14 << 1;
      if (0xff < (int)uVar14) {
        uVar14 = uVar14 ^ 0x11b;
      }
    }
    uVar14 = 3;
    puVar9 = local_228;
    while (local_228 + 0xfe != puVar9) {
      puVar9 = puVar9 + 1;
      *puVar9 = (char)uVar14;
      uVar14 = uVar14 ^ uVar14 << 1;
      if (0xff < (int)uVar14) {
        uVar14 = uVar14 ^ 0x11b;
      }
    }
    iVar10 = 0;
    uVar14 = 3;
    while (iVar10 = iVar10 + 1, iVar10 != 0xff) {
      abStack_328[uVar14] = (byte)iVar10;
      uVar14 = uVar14 ^ uVar14 << 1;
      if (0xff < (int)uVar14) {
        uVar14 = uVar14 ^ 0x11b;
      }
    }
    iVar10 = 0;
    uVar14 = 0;
    pbVar6 = (byte *)0x5a2cb;
    pbVar3 = abStack_328;
    while( true ) {
      uVar14 = uVar14 << 2 ^ uVar14 << 1 ^ uVar14 ^ uVar14 << 3 ^ uVar14 << 4;
      bVar2 = (byte)uVar14 ^ (byte)(uVar14 >> 8) ^ 99;
      pbVar6 = pbVar6 + 1;
      *pbVar6 = bVar2;
      (&DAT_0005a1cc)[bVar2] = (char)iVar10;
      iVar10 = iVar10 + 1;
      if (iVar10 == 0x100) break;
      pbVar3 = pbVar3 + 1;
      uVar14 = (uint)(byte)local_228[0xff - (uint)*pbVar3];
    }
    local_378 = 0xe;
    local_374[0] = 9;
    local_374[1] = 0;
    local_374[2] = 0;
    local_374[3] = 0;
    local_374[4] = 0xd;
    local_374[5] = 0;
    local_374[6] = 0;
    local_374[7] = 0;
    local_36c = 0xb;
    FUN_00018e14(&DAT_0005a3cc,&local_378,abStack_328,local_228,&DAT_0005a1cc);
    local_358 = 2;
    local_354 = 1;
    local_350 = 1;
    local_34c = 3;
    FUN_00018e14(&DAT_0005b3cc,&local_358,abStack_328,local_228,&DAT_0005a2cc);
  }
  if ((param_3 & 0xffffffbf) == 0x80 || param_3 == 0x100) {
    __n = iVar17 * 4;
    iVar10 = iVar17 + 7;
    param_1[0x44] = iVar17 + 6U;
    memcpy(&local_378,param_2,__n);
    memcpy(param_1,param_2,__n);
    if ((int)__n < iVar10 * 0x10) {
      local_3a8 = local_378 & 0xff;
      local_398 = &DAT_0003ec5d;
      local_3a4 = local_378 >> 8 & 0xff;
      uVar14 = 1;
      local_3a0 = local_378 >> 0x10 & 0xff;
      iVar11 = (iVar17 + -1) * 4;
      local_39c = local_378 >> 0x18;
      sVar20 = __n;
      do {
        uVar7 = local_378;
        uVar1 = (undefined1)(local_3a8 ^ (byte)(&DAT_0005a2cc)[local_374[iVar11 + -3]]);
        local_378 = CONCAT31(local_378._1_3_,uVar1);
        local_3a8 = local_3a8 ^ (byte)(&DAT_0005a2cc)[local_374[iVar11 + -3]] ^ uVar14;
        local_3a4 = local_3a4 ^ (byte)(&DAT_0005a2cc)[local_374[iVar11 + -2]];
        local_378._2_2_ = SUB42(uVar7,2);
        local_378._0_2_ = CONCAT11((char)local_3a4,uVar1);
        local_3a0 = local_3a0 ^ (byte)(&DAT_0005a2cc)[local_374[iVar11 + -1]];
        local_378._3_1_ = SUB41(uVar7,3);
        local_378._0_3_ = CONCAT12((char)local_3a0,(undefined2)local_378);
        local_378 = CONCAT31(local_378._1_3_,(char)local_3a8);
        local_39c = local_39c ^
                    (byte)(&DAT_0005a2cc)[*(byte *)((int)&local_378 + (iVar17 + -1) * 4)];
        local_378 = CONCAT13((char)local_39c,(undefined3)local_378);
        if (1 < iVar17) {
          iVar4 = 2;
          pbVar3 = (byte *)&local_378;
          do {
            if (iVar4 == 5 && iVar17 == 8) {
              local_368 = (&DAT_0005a2cc)[local_36c & 0xff] ^ local_368;
              local_367 = (&DAT_0005a2cc)[local_36c >> 8 & 0xff] ^ local_367;
              local_366 = (&DAT_0005a2cc)[local_36c >> 0x10 & 0xff] ^ local_366;
              local_365 = (&DAT_0005a2cc)[local_36c >> 0x18] ^ local_365;
            }
            else {
              pbVar3[4] = pbVar3[4] ^ *pbVar3;
              pbVar3[5] = pbVar3[1] ^ pbVar3[5];
              pbVar3[6] = pbVar3[6] ^ pbVar3[2];
              pbVar3[7] = pbVar3[7] ^ pbVar3[3];
              if (iVar17 <= iVar4) break;
            }
            iVar4 = iVar4 + 1;
            pbVar3 = pbVar3 + 4;
          } while( true );
        }
        __dest = (void *)((int)param_1 + sVar20);
        sVar20 = sVar20 + __n;
        memcpy(__dest,&local_378,__n);
        if (iVar10 * 0x10 <= (int)sVar20) break;
        uVar14 = (uint)*local_398;
        local_398 = local_398 + 1;
      } while( true );
    }
    if (param_4 == 0) {
      if (0 < iVar10 >> 1) {
        puVar18 = param_1 + (iVar10 >> 1) * 4;
        puVar19 = param_1 + iVar17 * 4;
        do {
          uVar14 = puVar19[0x18];
          uVar7 = puVar19[0x19];
          uVar12 = puVar19[0x1a];
          uVar15 = puVar19[0x1b];
          uVar8 = param_1[1];
          uVar13 = param_1[2];
          uVar16 = param_1[3];
          puVar19[0x18] = *param_1;
          puVar19[0x19] = uVar8;
          puVar19[0x1a] = uVar13;
          puVar19[0x1b] = uVar16;
          *param_1 = uVar14;
          param_1[1] = uVar7;
          param_1[2] = uVar12;
          param_1[3] = uVar15;
          param_1 = param_1 + 4;
          puVar19 = puVar19 + -4;
        } while (puVar18 != param_1);
      }
    }
    else if (1 < (int)(iVar17 + 6U)) {
      puVar19 = param_1;
      do {
        puVar18 = puVar19 + 4;
        local_338 = *puVar18;
        uStack_334 = puVar19[5];
        uStack_330 = puVar19[6];
        uStack_32c = puVar19[7];
        FUN_00018da8(&local_348,0,&DAT_0005a2cc);
        local_358 = *(uint *)(&DAT_0005a3cc + (uint)local_348 * 4) ^
                    *(uint *)(&DAT_0005a7cc + (uint)local_343 * 4) ^
                    *(uint *)(&DAT_0005abcc + (uint)local_33e * 4) ^
                    *(uint *)(&DAT_0005afcc + (uint)local_339 * 4);
        local_354 = *(uint *)(&DAT_0005a3cc + (uint)local_344 * 4) ^
                    *(uint *)(&DAT_0005a7cc + (uint)local_33f * 4) ^
                    *(uint *)(&DAT_0005abcc + (uint)local_33a * 4) ^
                    *(uint *)(&DAT_0005afcc + (uint)local_345 * 4);
        local_350 = *(uint *)(&DAT_0005a3cc + (uint)local_340 * 4) ^
                    *(uint *)(&DAT_0005a7cc + (uint)local_33b * 4) ^
                    *(uint *)(&DAT_0005abcc + (uint)local_346 * 4) ^
                    *(uint *)(&DAT_0005afcc + (uint)local_341 * 4);
        local_34c = *(uint *)(&DAT_0005a3cc + (uint)local_33c * 4) ^
                    *(uint *)(&DAT_0005a7cc + (uint)local_347 * 4) ^
                    *(uint *)(&DAT_0005abcc + (uint)local_342 * 4) ^
                    *(uint *)(&DAT_0005afcc + (uint)local_33d * 4);
        *puVar18 = local_358;
        puVar19[5] = local_354;
        puVar19[6] = local_350;
        puVar19[7] = local_34c;
        puVar19 = puVar18;
      } while (puVar18 != param_1 + iVar17 * 4 + 0x14);
    }
    uVar5 = 0;
  }
  else {
    uVar5 = 0xffffffff;
  }
  return uVar5;
}



/* FUNCTION av_audio_fifo_free @ 000196b4 */

void av_audio_fifo_free(int *param_1)

{
  int iVar1;
  void *__ptr;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  __ptr = (void *)*param_1;
  if (__ptr != (void *)0x0) {
    iVar1 = param_1[1];
    if (iVar1 < 1) {
LAB_000196da:
      av_free(__ptr);
    }
    else {
      iVar2 = 0;
      do {
        while (*(int *)((int)__ptr + iVar2 * 4) != 0) {
          av_fifo_free();
          iVar1 = param_1[1];
          iVar2 = iVar2 + 1;
          __ptr = (void *)*param_1;
          if (iVar1 <= iVar2) goto LAB_000196da;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar1);
      av_free(__ptr);
    }
  }
  av_free(param_1);
  return;
}



/* FUNCTION av_audio_fifo_alloc @ 000196fc */

int * av_audio_fifo_alloc(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_1c;
  
  iVar2 = av_samples_get_buffer_size(&local_1c,param_2,param_3,param_1,1);
  if ((iVar2 < 0) || (piVar3 = (int *)av_mallocz(0x1c), piVar3 == (int *)0x0)) {
    return (int *)0x0;
  }
  piVar3[4] = param_2;
  piVar3[5] = param_1;
  iVar2 = FUN_0003e3d0(local_1c,param_3);
  piVar3[6] = iVar2;
  iVar2 = av_sample_fmt_is_planar(param_1);
  if (iVar2 == 0) {
    iVar2 = 4;
    piVar3[1] = 1;
  }
  else {
    piVar3[1] = param_2;
    if (0x1ffffffe < param_2) {
      *piVar3 = 0;
      goto LAB_0001978a;
    }
    iVar2 = param_2 << 2;
  }
  iVar2 = av_mallocz(iVar2);
  *piVar3 = iVar2;
  if (iVar2 != 0) {
    if (0 < piVar3[1]) {
      iVar5 = 0;
      do {
        uVar4 = av_fifo_alloc(local_1c);
        *(undefined4 *)(iVar2 + iVar5 * 4) = uVar4;
        iVar2 = *piVar3;
        iVar1 = iVar5 * 4;
        iVar5 = iVar5 + 1;
        if (*(int *)(iVar2 + iVar1) == 0) goto LAB_0001978a;
      } while (iVar5 < piVar3[1]);
    }
    piVar3[3] = param_3;
    return piVar3;
  }
LAB_0001978a:
  av_audio_fifo_free(piVar3);
  return (int *)0x0;
}



/* FUNCTION av_audio_fifo_realloc @ 000197b4 */

int av_audio_fifo_realloc(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_14;
  
  iVar1 = av_samples_get_buffer_size(&local_14,param_1[4],param_2,param_1[5],1);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (0 < param_1[1]) {
    iVar1 = 0;
    do {
      iVar2 = iVar1 * 4;
      iVar1 = iVar1 + 1;
      iVar2 = av_fifo_realloc2(*(undefined4 *)(*param_1 + iVar2),local_14);
      if (iVar2 < 0) {
        return iVar2;
      }
    } while (iVar1 < param_1[1]);
  }
  param_1[3] = param_2;
  return 0;
}



/* FUNCTION av_audio_fifo_read @ 00019800 */

int av_audio_fifo_read(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (param_3 < 0) {
    iVar2 = -0x16;
  }
  else {
    iVar3 = param_1[2];
    if (iVar3 <= param_3) {
      param_3 = iVar3;
    }
    iVar2 = 0;
    if (param_3 != 0) {
      iVar2 = param_1[6];
      if (0 < param_1[1]) {
        puVar4 = (undefined4 *)(param_2 + -4);
        iVar3 = 0;
        do {
          puVar4 = puVar4 + 1;
          iVar1 = iVar3 * 4;
          iVar3 = iVar3 + 1;
          iVar1 = av_fifo_generic_read(*(undefined4 *)(*param_1 + iVar1),*puVar4,iVar2 * param_3,0);
          if (iVar1 < 0) {
            return -0x21475542;
          }
        } while (iVar3 < param_1[1]);
        iVar3 = param_1[2];
      }
      param_1[2] = iVar3 - param_3;
      return param_3;
    }
  }
  return iVar2;
}



/* FUNCTION av_audio_fifo_drain @ 00019864 */

undefined4 av_audio_fifo_drain(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (param_2 < 0) {
    uVar3 = 0xffffffea;
  }
  else {
    iVar2 = param_1[2];
    if (iVar2 <= param_2) {
      param_2 = iVar2;
    }
    uVar3 = 0;
    if (param_2 != 0) {
      iVar4 = param_1[6];
      if (0 < param_1[1]) {
        iVar2 = 0;
        do {
          iVar1 = iVar2 * 4;
          iVar2 = iVar2 + 1;
          av_fifo_drain(*(undefined4 *)(*param_1 + iVar1),iVar4 * param_2);
        } while (iVar2 < param_1[1]);
        iVar2 = param_1[2];
      }
      uVar3 = 0;
      param_1[2] = iVar2 - param_2;
    }
  }
  return uVar3;
}



/* FUNCTION av_audio_fifo_reset @ 000198ac */

void av_audio_fifo_reset(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if (0 < param_1[1]) {
    iVar2 = 0;
    do {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      av_fifo_reset(*(undefined4 *)(*param_1 + iVar1));
    } while (iVar2 < param_1[1]);
  }
  param_1[2] = 0;
  return;
}



/* FUNCTION av_audio_fifo_size @ 000198d0 */

undefined4 av_audio_fifo_size(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



/* FUNCTION av_audio_fifo_space @ 000198d4 */

int av_audio_fifo_space(int param_1)

{
  return *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8);
}



/* FUNCTION av_audio_fifo_write @ 000198dc */

int av_audio_fifo_write(int *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = av_audio_fifo_space();
  if (iVar1 < param_3) {
    iVar1 = av_audio_fifo_size(param_1);
    if (0x3fffffff - iVar1 < param_3) {
      iVar1 = -0x16;
    }
    else {
      iVar1 = av_audio_fifo_realloc(param_1,(param_3 + iVar1) * 2);
      if (-1 < iVar1) goto LAB_000198ee;
    }
    return iVar1;
  }
LAB_000198ee:
  iVar1 = param_1[6];
  if (0 < param_1[1]) {
    param_2 = param_2 + -1;
  }
  if (0 < param_1[1]) {
    iVar3 = 0;
    do {
      param_2 = param_2 + 1;
      iVar2 = iVar3 * 4;
      iVar3 = iVar3 + 1;
      iVar2 = av_fifo_generic_write(*(undefined4 *)(*param_1 + iVar2),*param_2,iVar1 * param_3,0);
      if (iVar1 * param_3 != iVar2) {
        return -0x21475542;
      }
    } while (iVar3 < param_1[1]);
  }
  param_1[2] = param_1[2] + param_3;
  return param_3;
}



/* FUNCTION av_strstart @ 00019964 */

bool av_strstart(char *param_1,char *param_2,undefined4 *param_3)

{
  char cVar1;
  char *pcVar2;
  
  cVar1 = *param_2;
  if (cVar1 == '\0') {
    cVar1 = '\0';
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = param_1;
      cVar1 = *param_2;
    }
    return cVar1 == '\0';
  }
  do {
    param_2 = param_2 + 1;
    pcVar2 = param_1 + 1;
    if (*param_1 != cVar1) goto LAB_00019982;
    cVar1 = *param_2;
    param_1 = pcVar2;
  } while (cVar1 != '\0');
  cVar1 = '\0';
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = pcVar2;
    return *param_2 == '\0';
  }
LAB_00019982:
  return cVar1 == '\0';
}



/* FUNCTION av_stristart @ 000199b0 */

bool av_stristart(byte *param_1,byte *param_2,undefined4 *param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  
  uVar2 = (uint)*param_2;
  if (uVar2 == 0) {
    bVar1 = 0;
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = param_1;
      bVar1 = *param_2;
    }
    return bVar1 == 0;
  }
  do {
    pbVar4 = param_1 + 1;
    uVar3 = (uint)*param_1;
    if (uVar2 - 0x61 < 0x1a) {
      uVar2 = uVar2 ^ 0x20;
    }
    if (uVar3 - 0x61 < 0x1a) {
      uVar3 = uVar3 ^ 0x20;
    }
    if (uVar2 != uVar3) goto LAB_000199e2;
    param_2 = param_2 + 1;
    uVar2 = (uint)*param_2;
    param_1 = pbVar4;
  } while (uVar2 != 0);
  bVar1 = 0;
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = pbVar4;
LAB_000199e2:
    bVar1 = *param_2;
  }
  return bVar1 == 0;
}



/* FUNCTION av_stristr @ 00019a04 */

char * av_stristr(char *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  pcVar3 = param_1;
  if (*param_2 != '\0') {
    do {
      iVar2 = av_stristart(param_1,param_2,0);
      pcVar3 = param_1;
      if (iVar2 != 0) break;
      cVar1 = *param_1;
      pcVar3 = (char *)0x0;
      param_1 = param_1 + 1;
    } while (cVar1 != '\0');
  }
  return pcVar3;
}



/* FUNCTION av_strnstr @ 00019a28 */

void * av_strnstr(void *param_1,char *param_2,uint param_3)

{
  uint uVar1;
  size_t __n;
  int iVar2;
  void *__s1;
  
  __n = strlen(param_2);
  __s1 = param_1;
  uVar1 = param_3;
  if (__n == 0) {
    return param_1;
  }
  while( true ) {
    if (uVar1 < __n) {
      return (void *)0x0;
    }
    iVar2 = memcmp(__s1,param_2,__n);
    if (iVar2 == 0) break;
    __s1 = (void *)((int)__s1 + 1);
    uVar1 = (int)param_1 + (param_3 - (int)__s1);
  }
  return __s1;
}



/* FUNCTION av_strlcpy @ 00019a64 */

int av_strlcpy(char *param_1,char *param_2,uint param_3)

{
  char *pcVar1;
  size_t sVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  
  if (param_3 < 2) {
    uVar6 = 1;
  }
  else {
    pcVar3 = param_1 + (param_3 - 1);
    uVar6 = 1;
    pcVar1 = param_2;
    pcVar5 = param_1;
    do {
      param_2 = pcVar1 + 1;
      param_1 = pcVar5;
      if (*pcVar1 == '\0') goto LAB_00019a90;
      pcVar4 = pcVar5 + 1;
      *pcVar5 = *pcVar1;
      uVar6 = uVar6 + 1;
      param_1 = pcVar3;
      pcVar1 = param_2;
      pcVar5 = pcVar4;
    } while (pcVar4 != pcVar3);
  }
  if (uVar6 <= param_3) {
    pcVar1 = param_2;
LAB_00019a90:
    *param_1 = '\0';
    param_2 = pcVar1;
  }
  sVar2 = strlen(param_2);
  return sVar2 + uVar6 + -1;
}



/* FUNCTION av_strlcat @ 00019aac */

int av_strlcat(char *param_1,char *param_2,uint param_3,undefined4 param_4)

{
  size_t sVar1;
  size_t sVar2;
  int iVar3;
  
  sVar1 = strlen(param_1);
  if (sVar1 + 1 < param_3) {
    iVar3 = av_strlcpy(param_1 + sVar1,param_2,param_3 - sVar1,sVar1 + 1,param_4);
    return iVar3 + sVar1;
  }
  sVar2 = strlen(param_2);
  return sVar2 + sVar1;
}



/* FUNCTION av_strlcatf @ 00019ad8 */

int av_strlcatf(char *param_1,uint param_2,char *param_3,undefined4 param_4)

{
  size_t sVar1;
  int iVar2;
  size_t __maxlen;
  undefined4 uStack_4;
  
  uStack_4 = param_4;
  sVar1 = strlen(param_1);
  if (sVar1 < param_2) {
    __maxlen = param_2 - sVar1;
  }
  else {
    __maxlen = 0;
  }
  iVar2 = vsnprintf(param_1 + sVar1,__maxlen,param_3,&uStack_4);
  return iVar2 + sVar1;
}



/* FUNCTION av_asprintf @ 00019b10 */

char * av_asprintf(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *local_28;
  undefined4 *local_24;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  local_28 = (char *)0x0;
  local_24 = &uStack_c;
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  iVar1 = vsnprintf((char *)0x0,0,param_1,&uStack_c);
  if (-1 < iVar1) {
    local_28 = (char *)av_malloc(iVar1 + 1U);
    if (local_28 != (char *)0x0) {
      local_24 = &uStack_c;
      iVar1 = vsnprintf(local_28,iVar1 + 1U,param_1,&uStack_c);
      if (iVar1 < 0) {
        av_freep(&local_28);
      }
    }
  }
  return local_28;
}



/* FUNCTION av_d2str @ 00019b60 */

char * av_d2str(void)

{
  char *__s;
  
  __s = (char *)av_malloc(0x10);
  if (__s != (char *)0x0) {
    snprintf(__s,0x10,"%f");
  }
  return __s;
}



/* FUNCTION av_get_token @ 00019b94 */

char * av_get_token(undefined4 *param_1,char *param_2)

{
  size_t sVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char cVar7;
  char *pcVar8;
  
  sVar1 = strlen((char *)*param_1);
  pcVar2 = (char *)av_malloc(sVar1 + 1);
  pcVar4 = (char *)*param_1;
  if (pcVar2 == (char *)0x0) {
    return (char *)0x0;
  }
  sVar1 = strspn(pcVar4," \n\t");
  cVar7 = pcVar4[sVar1];
  pcVar4 = pcVar4 + sVar1;
  pcVar6 = pcVar2;
joined_r0x00019bc2:
  pcVar8 = pcVar6;
  if (cVar7 != '\0') {
    do {
      sVar1 = strspn(pcVar4,param_2);
      if (sVar1 != 0) break;
      pcVar3 = pcVar4 + 1;
      if (cVar7 == '\\') {
        pcVar5 = pcVar4 + 1;
        if (*pcVar5 != '\0') goto code_r0x00019c16;
LAB_00019bda:
        *pcVar6 = cVar7;
        cVar7 = pcVar4[1];
        pcVar4 = pcVar3;
        pcVar6 = pcVar6 + 1;
      }
      else {
        if (cVar7 != '\'') goto LAB_00019bda;
        cVar7 = pcVar4[1];
        if (cVar7 != '\0' && cVar7 != '\'') {
          pcVar5 = pcVar6;
          pcVar4 = pcVar4 + 2;
          do {
            pcVar3 = pcVar4;
            pcVar6 = pcVar5 + 1;
            *pcVar5 = cVar7;
            cVar7 = *pcVar3;
            pcVar5 = pcVar6;
            pcVar4 = pcVar3 + 1;
          } while (cVar7 != '\0' && cVar7 != '\'');
        }
        pcVar4 = pcVar3;
        if (cVar7 == '\0') break;
        cVar7 = pcVar3[1];
        pcVar4 = pcVar3 + 1;
        pcVar8 = pcVar6;
      }
      if (cVar7 == '\0') break;
    } while( true );
  }
  goto LAB_00019bfa;
code_r0x00019c16:
  pcVar4 = pcVar4 + 2;
  *pcVar6 = *pcVar5;
  cVar7 = *pcVar4;
  pcVar6 = pcVar6 + 1;
  goto joined_r0x00019bc2;
  while (sVar1 = strspn(pcVar3," \n\t"), pcVar6 = pcVar3, sVar1 != 0) {
LAB_00019bfa:
    pcVar3 = pcVar6 + -1;
    *pcVar6 = '\0';
    if (pcVar3 < pcVar8) break;
  }
  *param_1 = pcVar4;
  return pcVar2;
}



/* FUNCTION av_strtok @ 00019c60 */

char * av_strtok(char *param_1,char *param_2,int *param_3)

{
  size_t sVar1;
  char *__s;
  char *pcVar2;
  
  if ((param_1 == (char *)0x0) && (param_1 = (char *)*param_3, param_1 == (char *)0x0)) {
    pcVar2 = (char *)0x0;
  }
  else {
    sVar1 = strspn(param_1,param_2);
    pcVar2 = param_1 + sVar1;
    if (param_1[sVar1] == '\0') {
      *param_3 = 0;
      return (char *)0x0;
    }
    __s = pcVar2 + 1;
    sVar1 = strcspn(__s,param_2);
    if (__s[sVar1] != '\0') {
      __s[sVar1] = '\0';
      *param_3 = (int)(__s + sVar1 + 1);
      return pcVar2;
    }
    *param_3 = 0;
  }
  return pcVar2;
}



/* FUNCTION av_strcasecmp @ 00019cac */

int av_strcasecmp(byte *param_1,byte *param_2)

{
  uint uVar1;
  uint uVar2;
  
  do {
    uVar2 = (uint)*param_1;
    uVar1 = (uint)*param_2;
    if (uVar2 - 0x41 < 0x1a) {
      uVar2 = uVar2 ^ 0x20;
    }
    if (uVar1 - 0x41 < 0x1a) {
      uVar1 = uVar1 ^ 0x20;
    }
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  } while (uVar2 != 0 && uVar1 == uVar2);
  return uVar2 - uVar1;
}



/* FUNCTION av_strncasecmp @ 00019ce8 */

int av_strncasecmp(byte *param_1,byte *param_2,int param_3)

{
  byte *pbVar2;
  byte *pbVar1;
  uint uVar3;
  uint uVar4;
  
  pbVar2 = param_1;
  do {
    pbVar1 = pbVar2 + 1;
    uVar3 = (uint)*pbVar2;
    uVar4 = (uint)*param_2;
    if (uVar3 - 0x41 < 0x1a) {
      uVar3 = uVar3 ^ 0x20;
    }
    if (uVar4 - 0x41 < 0x1a) {
      uVar4 = uVar4 ^ 0x20;
    }
    pbVar2 = pbVar1;
    param_2 = param_2 + 1;
  } while (uVar4 == uVar3 && (uVar3 != 0 && pbVar1 < param_1 + param_3));
  return uVar3 - uVar4;
}



/* FUNCTION av_basename @ 00019d2c */

char * av_basename(char *param_1)

{
  char *pcVar1;
  
  pcVar1 = strrchr(param_1,0x2f);
  if (pcVar1 == (char *)0x0) {
    return param_1;
  }
  return pcVar1 + 1;
}



/* FUNCTION av_dirname @ 00019d40 */

char * av_dirname(char *param_1)

{
  char *pcVar1;
  
  pcVar1 = strrchr(param_1,0x2f);
  if (pcVar1 == (char *)0x0) {
    return ".";
  }
  *pcVar1 = '\0';
  return param_1;
}



/* FUNCTION av_escape @ 00019d60 */

uint av_escape(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5)

{
  undefined1 auStack_420 [4];
  uint local_41c;
  uint uStack_418;
  
  av_bprint_init(auStack_420,1,0xffffffff);
  av_bprint_escape(auStack_420,param_2,param_3,param_4,param_5);
  if (local_41c < uStack_418) {
    av_bprint_finalize(auStack_420,param_1);
  }
  else {
    av_bprint_finalize(auStack_420,0);
    local_41c = 0xfffffff4;
  }
  return local_41c;
}



/* FUNCTION av_isdigit @ 00019db8 */

bool av_isdigit(int param_1)

{
  return param_1 - 0x30U < 10;
}



/* FUNCTION av_isgraph @ 00019dc4 */

bool av_isgraph(int param_1)

{
  return param_1 - 0x21U < 0x5e;
}



/* FUNCTION av_isspace @ 00019dd0 */

bool av_isspace(int param_1)

{
  if (param_1 == 0x20) {
    return true;
  }
  return param_1 - 9U < 5;
}



/* FUNCTION av_isxdigit @ 00019de4 */

bool av_isxdigit(uint param_1)

{
  int iVar1;
  
  if (param_1 - 0x41 < 0x1a) {
    param_1 = param_1 ^ 0x20;
  }
  iVar1 = av_isdigit(param_1);
  if (iVar1 == 0) {
    return param_1 - 0x61 < 6;
  }
  return true;
}



/* FUNCTION av_match_name @ 00019e10 */

bool av_match_name(char *param_1,char *param_2)

{
  size_t sVar1;
  char *pcVar2;
  int iVar3;
  size_t sVar4;
  
  if (param_2 == (char *)0x0 || param_1 == (char *)0x0) {
    return false;
  }
  sVar1 = strlen(param_1);
  while( true ) {
    pcVar2 = strchr(param_2,0x2c);
    sVar4 = (int)pcVar2 - (int)param_2;
    if ((int)pcVar2 - (int)param_2 < (int)sVar1) {
      sVar4 = sVar1;
    }
    if (pcVar2 == (char *)0x0) break;
    iVar3 = av_strncasecmp(param_1,param_2,sVar4);
    param_2 = pcVar2 + 1;
    if (iVar3 == 0) {
      return true;
    }
  }
  iVar3 = av_strcasecmp();
  return iVar3 == 0;
}



/* FUNCTION av_utf8_decode @ 00019e5c */

undefined4 av_utf8_decode(uint *param_1,undefined4 *param_2,byte *param_3,uint param_4)

{
  byte bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  uint local_40 [7];
  
  pbVar7 = (byte *)*param_2;
  local_40[0] = 0;
  local_40[1] = 0x80;
  local_40[2] = 0x800;
  local_40[3] = 0x10000;
  local_40[4] = 0x200000;
  local_40[5] = 0x4000000;
  if (param_3 <= pbVar7) {
    return 0;
  }
  pbVar3 = pbVar7 + 1;
  bVar1 = *pbVar7;
  uVar6 = (uint)bVar1;
  pbVar7 = pbVar3;
  if ((bVar1 & 0xc0) == 0x80 || 0xfd < bVar1) {
LAB_00019f0c:
    uVar2 = 0xffffffac;
    pbVar3 = pbVar7;
  }
  else {
    uVar8 = bVar1 >> 1 & 0x40;
    if ((uVar6 & uVar8) != 0) {
      if (pbVar3 < param_3) {
        iVar4 = 1;
        pbVar5 = pbVar3;
        while( true ) {
          pbVar7 = pbVar5 + 1;
          if ((int)(*pbVar5 - 0x80) >> 6 != 0) break;
          uVar6 = uVar6 * 0x40 + (*pbVar5 - 0x80);
          if ((uVar6 & uVar8 << 5) == 0) {
            uVar6 = uVar6 & uVar8 * 0x40 - 1;
            if (5 < iVar4) {
              av_log(0,0,"Assertion %s failed at %s:%d\n","tail_len <= 5","libavutil/avstring.c",
                     0x176);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (uVar6 < local_40[iVar4]) goto LAB_00019f0c;
            *param_1 = uVar6;
            pbVar3 = pbVar7;
            if (0x10ffff < uVar6) {
              uVar2 = 0;
              if ((param_4 & 1) == 0) {
                uVar2 = 0xffffffac;
              }
              goto LAB_00019f60;
            }
            if (uVar6 != 9 && uVar6 < 0x20) goto LAB_00019f7a;
            if (uVar6 < 0xd800 || 0x7ff < uVar6 - 0xd800) goto LAB_00019ffc;
            uVar2 = 0;
            if ((param_4 & 4) == 0) {
              uVar2 = 0xffffffac;
            }
            goto LAB_00019f10;
          }
          iVar4 = iVar4 + 1;
          if (param_3 == pbVar7) break;
          pbVar5 = pbVar7;
          uVar8 = uVar8 << 5;
        }
      }
      *param_2 = pbVar3;
      return 0xffffffac;
    }
    uVar6 = uVar6 & uVar8 * 2 - 1;
    *param_1 = uVar6;
    if (uVar6 < 0x20 && uVar6 != 9) {
LAB_00019f7a:
      uVar2 = 0;
      if (uVar6 == 0xd || uVar6 == 10) {
LAB_00019f60:
      }
      else if ((param_4 & 8) == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = 0xffffffac;
      }
    }
    else {
LAB_00019ffc:
      if (uVar6 < 0xfffe || 1 < uVar6 - 0xfffe) {
        uVar2 = 0;
      }
      else if ((param_4 & 2) == 0) {
        uVar2 = 0xffffffac;
      }
      else {
        uVar2 = 0;
      }
    }
  }
LAB_00019f10:
  *param_2 = pbVar3;
  return uVar2;
}



/* FUNCTION av_match_list @ 0001a054 */

undefined4 av_match_list(byte *param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  byte *__s;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  while( true ) {
    if (param_1 == (byte *)0x0) {
      return 0;
    }
    bVar1 = *param_1;
    if (bVar1 == 0) break;
    __s = param_2;
    while ((__s != (byte *)0x0 && (uVar4 = (uint)*__s, uVar4 != 0))) {
      uVar3 = (uint)bVar1;
      pbVar6 = __s;
      pbVar5 = param_1;
      while( true ) {
        pbVar5 = pbVar5 + 1;
        if ((uVar3 != uVar4) &&
           (((int)(short)uVar3 * (int)(short)uVar4 != 0 || (uVar3 + uVar4 != param_3)))) break;
        if ((pbVar5 + ~(uint)param_1 != (byte *)0x0) && (uVar3 == 0 || param_3 == uVar3)) {
          return 1;
        }
        uVar3 = (uint)*pbVar5;
        pbVar6 = pbVar6 + 1;
        uVar4 = (uint)*pbVar6;
      }
      __s = (byte *)strchr((char *)__s,param_3);
      if (__s != (byte *)0x0) {
        __s = __s + 1;
      }
    }
    pcVar2 = strchr((char *)param_1,param_3);
    if (pcVar2 == (char *)0x0) {
      param_1 = (byte *)0x0;
    }
    else {
      param_1 = (byte *)(pcVar2 + 1);
    }
  }
  return 0;
}



/* FUNCTION av_base64_decode @ 0001a0ec */

int av_base64_decode(uint *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  
  puVar8 = (uint *)((int)param_1 + param_3);
  puVar7 = param_1;
  if (3 < param_3) {
    pbVar2 = param_2;
    do {
      param_2 = pbVar2 + 4;
      uVar4 = (uint)(byte)(&DAT_0003ecd8)[*pbVar2];
      uVar5 = uVar4;
      if ((int)(uVar4 << 0x18) < 0) goto LAB_0001a166;
      uVar5 = (uint)(byte)(&DAT_0003ecd8)[pbVar2[1]];
      uVar4 = uVar5 + uVar4 * 0x40;
      if ((int)(uVar5 << 0x18) < 0) goto LAB_0001a166;
      uVar5 = (uint)(byte)(&DAT_0003ecd8)[pbVar2[2]];
      uVar9 = uVar5 + uVar4 * 0x40;
      puVar6 = puVar7;
      if (((&DAT_0003ecd8)[pbVar2[2]] & 0x80) != 0) goto LAB_0001a1bc;
      uVar5 = (uint)(byte)(&DAT_0003ecd8)[pbVar2[3]];
      uVar4 = uVar5 + uVar9 * 0x40;
      if (((&DAT_0003ecd8)[pbVar2[3]] & 0x80) != 0) goto LAB_0001a1b0;
      puVar6 = (uint *)((int)puVar7 + 3);
      *puVar7 = uVar4 * 0x10000 & 0xff0000 | (uVar4 & 0xffffff) >> 0x10 | uVar4 & 0xff00;
      puVar7 = puVar6;
      pbVar2 = param_2;
    } while (3 < (int)puVar8 - (int)puVar6);
  }
  if (puVar8 == puVar7) {
LAB_0001a1e4:
    bVar1 = (&DAT_0003ecd8)[*param_2];
    while ((((uVar5 = (uint)bVar1, -1 < (int)(uVar5 << 0x18) &&
             (uVar5 = (uint)(byte)(&DAT_0003ecd8)[param_2[1]], -1 < (int)(uVar5 << 0x18))) &&
            (uVar5 = (uint)(byte)(&DAT_0003ecd8)[param_2[2]], -1 < (int)(uVar5 << 0x18))) &&
           (uVar5 = (uint)(byte)(&DAT_0003ecd8)[param_2[3]], -1 < (int)(uVar5 << 0x18)))) {
      param_2 = param_2 + 4;
      bVar1 = (&DAT_0003ecd8)[*param_2];
    }
  }
  else {
    uVar4 = (uint)(byte)(&DAT_0003ecd8)[*param_2];
    uVar5 = uVar4;
    if (((int)(uVar4 << 0x18) < 0) ||
       (uVar5 = (uint)(byte)(&DAT_0003ecd8)[param_2[1]], (int)(uVar5 << 0x18) < 0))
    goto LAB_0001a166;
    uVar4 = uVar5 + uVar4 * 0x40;
    uVar5 = (uint)(byte)(&DAT_0003ecd8)[param_2[2]];
    puVar6 = puVar7;
    if (-1 < (int)(uVar5 << 0x18)) {
      uVar9 = uVar5 + uVar4 * 0x40;
      uVar5 = (uint)(byte)(&DAT_0003ecd8)[param_2[3]];
      if (-1 < (int)(uVar5 << 0x18)) {
        iVar3 = uVar5 + uVar9 * 0x40;
        *(char *)puVar7 = (char)((uint)iVar3 >> 0x10);
        if ((puVar8 != (uint *)((int)puVar7 + 1)) &&
           (*(char *)((int)puVar7 + 1) = (char)((uint)iVar3 >> 8),
           puVar8 != (uint *)((int)puVar7 + 2))) {
          *(char *)((int)puVar7 + 2) = (char)iVar3;
          puVar8 = (uint *)((int)puVar7 + 3);
        }
        param_2 = param_2 + 4;
        puVar7 = puVar8;
        goto LAB_0001a1e4;
      }
LAB_0001a1b0:
      uVar4 = uVar9 << 2;
      puVar6 = (uint *)((int)puVar7 + 1);
      *(char *)puVar7 = (char)(uVar9 >> 10);
    }
LAB_0001a1bc:
    puVar7 = (uint *)((int)puVar6 + 1);
    *(char *)puVar6 = (char)(uVar4 >> 4);
  }
LAB_0001a166:
  if ((int)(uVar5 << 0x1f) < 0) {
    iVar3 = -0x41444e49;
  }
  else {
    iVar3 = (int)puVar7 - (int)param_1;
  }
  return iVar3;
}



/* FUNCTION av_base64_encode @ 0001a22c */

char * av_base64_encode(char *param_1,int param_2,uint *param_3,uint param_4)

{
  char cVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  char *pcVar9;
  char *pcVar10;
  
  if ((0x3ffffffe < param_4) || (param_2 <= (int)(((param_4 + 2) / 3) * 4))) {
    return (char *)0x0;
  }
  puVar8 = param_3;
  pcVar10 = param_1;
  if ((int)param_4 < 4) {
    pcVar9 = param_1;
    if (param_4 == 0) goto LAB_0001a2e6;
  }
  else {
    do {
      param_3 = (uint *)((int)puVar8 + 3);
      uVar6 = *puVar8;
      param_4 = param_4 - 3;
      uVar7 = (uVar6 >> 8 & 0xff) << 0x10;
      uVar4 = (uVar6 >> 0x10 & 0xff) << 8;
      cVar1 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
              [(uVar7 & 0xfffff | uVar4) >> 0xe];
      cVar2 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
              [(uVar4 & 0x3fff) >> 8];
      cVar3 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
              [(uVar6 & 0xff) >> 2];
      pcVar10[1] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                   [((uVar6 & 3) << 0x18 | uVar7) >> 0x14];
      pcVar10[2] = cVar1;
      pcVar10[3] = cVar2;
      *pcVar10 = cVar3;
      puVar8 = param_3;
      pcVar9 = pcVar10 + 4;
      pcVar10 = pcVar10 + 4;
    } while (3 < (int)param_4);
  }
  uVar7 = (uint)(byte)*param_3;
  if (param_4 != 1) {
    uVar5 = CONCAT11((byte)*param_3,*(byte *)((int)param_3 + 1));
    uVar7 = (uint)uVar5;
    if (param_4 != 2) {
      uVar7 = (uint)CONCAT21(uVar5,*(byte *)((int)param_3 + 2));
    }
  }
  param_4 = param_4 << 3;
  do {
    uVar4 = param_4 & 0xff;
    param_4 = param_4 - 6;
    pcVar10 = pcVar9 + 1;
    *pcVar9 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
              [(uVar7 << 6) >> uVar4 & 0x3f];
    pcVar9 = pcVar10;
  } while (0 < (int)param_4);
  uVar7 = (int)pcVar10 - (int)param_1;
  while ((uVar7 & 3) != 0) {
    *pcVar10 = '=';
    uVar7 = (int)(pcVar10 + 1) - (int)param_1;
    pcVar10 = pcVar10 + 1;
  }
LAB_0001a2e6:
  *pcVar10 = '\0';
  return param_1;
}



/* FUNCTION av_blowfish_crypt_ecb @ 0001a300 */

void av_blowfish_crypt_ecb(uint *param_1,uint *param_2,uint *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  if (param_4 == 0) {
    uVar1 = *param_1 ^ *param_2;
    uVar5 = (param_1[((uVar1 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar1 >> 0x18) + 0x12] ^
            param_1[((uVar1 & 0xffff) >> 8) + 0x212]) + param_1[(uVar1 & 0xff) + 0x312] ^
            param_1[1] ^ *param_3;
    uVar1 = (param_1[((uVar5 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar5 >> 0x18) + 0x12] ^
            param_1[((uVar5 & 0xffff) >> 8) + 0x212]) + param_1[(uVar5 & 0xff) + 0x312] ^
            param_1[2] ^ uVar1;
    uVar2 = (param_1[((uVar1 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar1 >> 0x18) + 0x12] ^
            param_1[((uVar1 & 0xffff) >> 8) + 0x212]) + param_1[(uVar1 & 0xff) + 0x312] ^
            uVar5 ^ param_1[3];
    uVar5 = (param_1[((uVar2 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar2 >> 0x18) + 0x12] ^
            param_1[((uVar2 & 0xffff) >> 8) + 0x212]) + param_1[(uVar2 & 0xff) + 0x312] ^
            uVar1 ^ param_1[4];
    uVar1 = (param_1[((uVar5 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar5 >> 0x18) + 0x12] ^
            param_1[((uVar5 & 0xffff) >> 8) + 0x212]) + param_1[(uVar5 & 0xff) + 0x312] ^
            uVar2 ^ param_1[5];
    uVar5 = (param_1[((uVar1 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar1 >> 0x18) + 0x12] ^
            param_1[((uVar1 & 0xffff) >> 8) + 0x212]) + param_1[(uVar1 & 0xff) + 0x312] ^
            param_1[6] ^ uVar5;
    uVar2 = param_1[7] ^ uVar1 ^
            (param_1[((uVar5 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar5 >> 0x18) + 0x12] ^
            param_1[((uVar5 & 0xffff) >> 8) + 0x212]) + param_1[(uVar5 & 0xff) + 0x312];
    uVar1 = (param_1[((uVar2 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar2 >> 0x18) + 0x12] ^
            param_1[((uVar2 & 0xffff) >> 8) + 0x212]) + param_1[(uVar2 & 0xff) + 0x312] ^
            param_1[8] ^ uVar5;
    uVar2 = (param_1[((uVar1 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar1 >> 0x18) + 0x12] ^
            param_1[((uVar1 & 0xffff) >> 8) + 0x212]) + param_1[(uVar1 & 0xff) + 0x312] ^
            param_1[9] ^ uVar2;
    uVar5 = (param_1[((uVar2 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar2 >> 0x18) + 0x12] ^
            param_1[((uVar2 & 0xffff) >> 8) + 0x212]) + param_1[(uVar2 & 0xff) + 0x312] ^
            uVar1 ^ param_1[10];
    uVar1 = (param_1[((uVar5 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar5 >> 0x18) + 0x12] ^
            param_1[((uVar5 & 0xffff) >> 8) + 0x212]) + param_1[(uVar5 & 0xff) + 0x312] ^
            uVar2 ^ param_1[0xb];
    uVar5 = param_1[0xc] ^ uVar5 ^
            (param_1[((uVar1 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar1 >> 0x18) + 0x12] ^
            param_1[((uVar1 & 0xffff) >> 8) + 0x212]) + param_1[(uVar1 & 0xff) + 0x312];
    uVar1 = (param_1[((uVar5 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar5 >> 0x18) + 0x12] ^
            param_1[((uVar5 & 0xffff) >> 8) + 0x212]) + param_1[(uVar5 & 0xff) + 0x312] ^
            uVar1 ^ param_1[0xd];
    uVar2 = uVar1 ^ param_1[0xf];
    uVar5 = (param_1[((uVar1 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar1 >> 0x18) + 0x12] ^
            param_1[((uVar1 & 0xffff) >> 8) + 0x212]) + param_1[(uVar1 & 0xff) + 0x312] ^
            param_1[0xe] ^ uVar5;
    uVar4 = uVar5 ^ param_1[0x10];
    uVar1 = param_1[(uVar5 & 0xff) + 0x312];
    uVar5 = param_1[((uVar5 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar5 >> 0x18) + 0x12] ^
            param_1[((uVar5 & 0xffff) >> 8) + 0x212];
    uVar3 = param_1[0x11];
  }
  else {
    uVar1 = param_1[0x11] ^ *param_2;
    uVar5 = (param_1[((uVar1 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar1 >> 0x18) + 0x12] ^
            param_1[((uVar1 & 0xffff) >> 8) + 0x212]) + param_1[(uVar1 & 0xff) + 0x312] ^
            param_1[0x10] ^ *param_3;
    uVar1 = (param_1[((uVar5 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar5 >> 0x18) + 0x12] ^
            param_1[((uVar5 & 0xffff) >> 8) + 0x212]) + param_1[(uVar5 & 0xff) + 0x312] ^
            uVar1 ^ param_1[0xf];
    uVar5 = (param_1[((uVar1 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar1 >> 0x18) + 0x12] ^
            param_1[((uVar1 & 0xffff) >> 8) + 0x212]) + param_1[(uVar1 & 0xff) + 0x312] ^
            uVar5 ^ param_1[0xe];
    uVar1 = (param_1[((uVar5 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar5 >> 0x18) + 0x12] ^
            param_1[((uVar5 & 0xffff) >> 8) + 0x212]) + param_1[(uVar5 & 0xff) + 0x312] ^
            param_1[0xd] ^ uVar1;
    uVar5 = (param_1[((uVar1 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar1 >> 0x18) + 0x12] ^
            param_1[((uVar1 & 0xffff) >> 8) + 0x212]) + param_1[(uVar1 & 0xff) + 0x312] ^
            uVar5 ^ param_1[0xc];
    uVar2 = (param_1[((uVar5 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar5 >> 0x18) + 0x12] ^
            param_1[((uVar5 & 0xffff) >> 8) + 0x212]) + param_1[(uVar5 & 0xff) + 0x312] ^
            param_1[0xb] ^ uVar1;
    uVar1 = param_1[10] ^ uVar5 ^
            (param_1[((uVar2 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar2 >> 0x18) + 0x12] ^
            param_1[((uVar2 & 0xffff) >> 8) + 0x212]) + param_1[(uVar2 & 0xff) + 0x312];
    uVar5 = (param_1[((uVar1 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar1 >> 0x18) + 0x12] ^
            param_1[((uVar1 & 0xffff) >> 8) + 0x212]) + param_1[(uVar1 & 0xff) + 0x312] ^
            param_1[9] ^ uVar2;
    uVar2 = (param_1[((uVar5 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar5 >> 0x18) + 0x12] ^
            param_1[((uVar5 & 0xffff) >> 8) + 0x212]) + param_1[(uVar5 & 0xff) + 0x312] ^
            param_1[8] ^ uVar1;
    uVar1 = (param_1[((uVar2 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar2 >> 0x18) + 0x12] ^
            param_1[((uVar2 & 0xffff) >> 8) + 0x212]) + param_1[(uVar2 & 0xff) + 0x312] ^
            uVar5 ^ param_1[7];
    uVar5 = (param_1[((uVar1 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar1 >> 0x18) + 0x12] ^
            param_1[((uVar1 & 0xffff) >> 8) + 0x212]) + param_1[(uVar1 & 0xff) + 0x312] ^
            uVar2 ^ param_1[6];
    uVar3 = param_1[5] ^ uVar1 ^
            (param_1[((uVar5 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar5 >> 0x18) + 0x12] ^
            param_1[((uVar5 & 0xffff) >> 8) + 0x212]) + param_1[(uVar5 & 0xff) + 0x312];
    uVar1 = param_1[4] ^ uVar5 ^
            (param_1[((uVar3 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar3 >> 0x18) + 0x12] ^
            param_1[((uVar3 & 0xffff) >> 8) + 0x212]) + param_1[(uVar3 & 0xff) + 0x312];
    uVar2 = param_1[2] ^ uVar1;
    uVar5 = (param_1[((uVar1 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar1 >> 0x18) + 0x12] ^
            param_1[((uVar1 & 0xffff) >> 8) + 0x212]) + param_1[(uVar1 & 0xff) + 0x312] ^
            param_1[3] ^ uVar3;
    uVar4 = uVar5 ^ param_1[1];
    uVar1 = param_1[(uVar5 & 0xff) + 0x312];
    uVar3 = *param_1;
    uVar5 = param_1[((uVar5 & 0xffffff) >> 0x10) + 0x112] + param_1[(uVar5 >> 0x18) + 0x12] ^
            param_1[((uVar5 & 0xffff) >> 8) + 0x212];
  }
  uVar2 = uVar5 + uVar1 ^ uVar2;
  uVar5 = param_1[((uVar2 & 0xffffff) >> 0x10) + 0x112];
  uVar7 = param_1[(uVar2 >> 0x18) + 0x12];
  uVar6 = param_1[((uVar2 & 0xffff) >> 8) + 0x212];
  uVar1 = param_1[(uVar2 & 0xff) + 0x312];
  *param_2 = uVar3 ^ uVar2;
  *param_3 = (uVar5 + uVar7 ^ uVar6) + uVar1 ^ uVar4;
  return;
}



/* FUNCTION av_blowfish_crypt @ 0001aa64 */

void av_blowfish_crypt(undefined4 param_1,uint *param_2,uint *param_3,int param_4,uint *param_5,
                      int param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint local_30;
  uint local_2c [2];
  
  iVar2 = param_4 + -1;
  if (param_6 == 0) {
    if (param_4 != 0) {
      do {
        if (param_5 == (uint *)0x0) {
          uVar4 = *param_3;
          uVar3 = param_3[1];
          local_30 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                     uVar4 >> 0x18;
          local_2c[0] = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                        uVar3 >> 0x18;
          av_blowfish_crypt_ecb(param_1,&local_30,local_2c,0);
          *param_2 = local_30 << 0x18 | (local_30 >> 8 & 0xff) << 0x10 |
                     (local_30 >> 0x10 & 0xff) << 8 | local_30 >> 0x18;
          param_2[1] = local_2c[0] << 0x18 | (local_2c[0] >> 8 & 0xff) << 0x10 |
                       (local_2c[0] >> 0x10 & 0xff) << 8 | local_2c[0] >> 0x18;
        }
        else {
          *(byte *)param_2 = (byte)*param_3 ^ (byte)*param_5;
          *(byte *)((int)param_2 + 1) = *(byte *)((int)param_3 + 1) ^ *(byte *)((int)param_5 + 1);
          *(byte *)((int)param_2 + 2) = *(byte *)((int)param_3 + 2) ^ *(byte *)((int)param_5 + 2);
          *(byte *)((int)param_2 + 3) = *(byte *)((int)param_3 + 3) ^ *(byte *)((int)param_5 + 3);
          uVar4 = *param_2;
          *(byte *)(param_2 + 1) = (byte)param_3[1] ^ (byte)param_5[1];
          local_30 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                     uVar4 >> 0x18;
          *(byte *)((int)param_2 + 5) = *(byte *)((int)param_3 + 5) ^ *(byte *)((int)param_5 + 5);
          *(byte *)((int)param_2 + 6) = *(byte *)((int)param_3 + 6) ^ *(byte *)((int)param_5 + 6);
          *(byte *)((int)param_2 + 7) = *(byte *)((int)param_3 + 7) ^ *(byte *)((int)param_5 + 7);
          uVar4 = param_2[1];
          local_2c[0] = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                        uVar4 >> 0x18;
          av_blowfish_crypt_ecb(param_1,&local_30,local_2c,0);
          *param_2 = local_30 << 0x18 | (local_30 >> 8 & 0xff) << 0x10 |
                     (local_30 >> 0x10 & 0xff) << 8 | local_30 >> 0x18;
          param_2[1] = local_2c[0] << 0x18 | (local_2c[0] >> 8 & 0xff) << 0x10 |
                       (local_2c[0] >> 0x10 & 0xff) << 8 | local_2c[0] >> 0x18;
          uVar4 = param_2[1];
          *param_5 = *param_2;
          param_5[1] = uVar4;
        }
        iVar2 = iVar2 + -1;
        param_3 = param_3 + 2;
        param_2 = param_2 + 2;
      } while (iVar2 != -1);
    }
  }
  else if (param_4 != 0) {
    if (param_5 == (uint *)0x0) {
      do {
        uVar4 = *param_3;
        uVar3 = param_3[1];
        local_30 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                   uVar4 >> 0x18;
        iVar2 = iVar2 + -1;
        local_2c[0] = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                      uVar3 >> 0x18;
        av_blowfish_crypt_ecb(param_1,&local_30,local_2c,param_6);
        param_3 = param_3 + 2;
        param_2[1] = local_2c[0] << 0x18 | (local_2c[0] >> 8 & 0xff) << 0x10 |
                     (local_2c[0] >> 0x10 & 0xff) << 8 | local_2c[0] >> 0x18;
        *param_2 = local_30 << 0x18 | (local_30 >> 8 & 0xff) << 0x10 |
                   (local_30 >> 0x10 & 0xff) << 8 | local_30 >> 0x18;
        param_2 = param_2 + 2;
      } while (iVar2 != -1);
    }
    else {
      do {
        uVar4 = *param_3;
        uVar3 = param_3[1];
        local_30 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                   uVar4 >> 0x18;
        local_2c[0] = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                      uVar3 >> 0x18;
        av_blowfish_crypt_ecb(param_1,&local_30,local_2c,param_6);
        iVar2 = iVar2 + -1;
        uVar5 = *param_3;
        uVar4 = param_3[1];
        uVar3 = *param_5;
        uVar1 = param_5[1];
        param_3 = param_3 + 2;
        *param_5 = uVar5;
        param_5[1] = uVar4;
        *param_2 = uVar3 ^ (local_30 << 0x18 | (local_30 >> 8 & 0xff) << 0x10 |
                            (local_30 >> 0x10 & 0xff) << 8 | local_30 >> 0x18);
        param_2[1] = uVar1 ^ (local_2c[0] << 0x18 | (local_2c[0] >> 8 & 0xff) << 0x10 |
                              (local_2c[0] >> 0x10 & 0xff) << 8 | local_2c[0] >> 0x18);
        param_2 = param_2 + 2;
      } while (iVar2 != -1);
    }
  }
  return;
}



/* FUNCTION av_bprint_init @ 0001ac2c */

void av_bprint_init(int *param_1,uint param_2,uint param_3)

{
  void *__dest;
  uint uVar1;
  
  if (param_3 == 1) {
    *param_1 = (int)(param_1 + 4);
    param_1[1] = 0;
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[2] = 0x3f0;
    param_1[3] = 0x3f0;
    return;
  }
  uVar1 = param_3;
  if (0x3ef < param_3) {
    uVar1 = 0x3f0;
  }
  param_1[2] = uVar1;
  param_1[3] = param_3;
  *param_1 = (int)(param_1 + 4);
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  if ((uVar1 < param_2) && (0x3f0 < param_3)) {
    if (param_3 >> 1 < uVar1) {
      uVar1 = param_3;
    }
    else {
      uVar1 = uVar1 << 1;
    }
    if ((uVar1 < param_2) && (uVar1 = param_3, param_2 <= param_3)) {
      uVar1 = param_2;
    }
    __dest = (void *)av_realloc(0,uVar1);
    if (__dest != (void *)0x0) {
      memcpy(__dest,(void *)*param_1,param_1[1] + 1);
      *param_1 = (int)__dest;
      param_1[2] = uVar1;
      return;
    }
  }
  return;
}



/* FUNCTION av_bprint_init_for_buffer @ 0001acac */

void av_bprint_init_for_buffer(undefined4 *param_1,undefined1 *param_2,undefined4 param_3)

{
  *param_1 = param_2;
  param_1[2] = param_3;
  param_1[3] = param_3;
  param_1[1] = 0;
  *param_2 = 0;
  return;
}



/* FUNCTION av_bprintf @ 0001acbc */

void av_bprintf(int *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  void *__dest;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar4 = param_1[2];
  uStack_8 = param_3;
  uStack_4 = param_4;
  do {
    uVar1 = param_1[1];
    if (uVar4 < uVar1) {
      uVar4 = 0;
    }
    else {
      uVar4 = uVar4 - uVar1;
    }
    if (uVar4 == 0) {
      uVar1 = vsnprintf((char *)0x0,0,param_2,&uStack_8);
      if ((int)uVar1 < 1) {
        return;
      }
    }
    else {
      uVar1 = vsnprintf((char *)(uVar1 + *param_1),uVar4,param_2,&uStack_8);
      if ((int)uVar1 < 1) {
        return;
      }
      if (uVar1 < uVar4) {
LAB_0001ad7c:
        uVar4 = param_1[1];
        uVar5 = param_1[2];
LAB_0001ad80:
        uVar3 = -uVar4 - 6;
        if (uVar1 < uVar3) {
          uVar3 = uVar1;
        }
        uVar4 = uVar4 + uVar3;
        param_1[1] = uVar4;
        if (uVar5 != 0) {
          if (uVar5 - 1 <= uVar4) {
            uVar4 = uVar5 - 1;
          }
          *(undefined1 *)(*param_1 + uVar4) = 0;
        }
        return;
      }
    }
    uVar5 = param_1[2];
    uVar3 = param_1[3];
    uVar4 = param_1[1];
    if ((uVar5 == uVar3) || (uVar5 <= uVar4)) goto LAB_0001ad80;
    uVar2 = -uVar4 - 2;
    if (uVar1 < uVar2) {
      uVar2 = uVar1;
    }
    uVar2 = uVar4 + 1 + uVar2;
    if (uVar3 >> 1 < uVar5) {
      uVar4 = uVar3;
    }
    else {
      uVar4 = uVar5 << 1;
    }
    if ((uVar4 < uVar2) && (uVar4 = uVar3, uVar2 <= uVar3)) {
      uVar4 = uVar2;
    }
    piVar6 = (int *)*param_1;
    if (piVar6 == param_1 + 4) {
      __dest = (void *)av_realloc(0,uVar4);
      if (__dest == (void *)0x0) goto LAB_0001ad7c;
LAB_0001ad6c:
      __dest = memcpy(__dest,(void *)*param_1,param_1[1] + 1);
    }
    else {
      __dest = (void *)av_realloc(piVar6,uVar4);
      if (__dest == (void *)0x0) goto LAB_0001ad7c;
      if (piVar6 == (int *)0x0) goto LAB_0001ad6c;
    }
    *param_1 = (int)__dest;
    param_1[2] = uVar4;
  } while( true );
}



/* FUNCTION av_vbprintf @ 0001adac */

void av_vbprintf(int *param_1,char *param_2,__gnuc_va_list param_3)

{
  void *__dest;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  
  uVar4 = param_1[2];
  do {
    uVar1 = param_1[1];
    if (uVar4 < uVar1) {
      uVar4 = 0;
    }
    else {
      uVar4 = uVar4 - uVar1;
    }
    if (uVar4 == 0) {
      uVar1 = vsnprintf((char *)0x0,0,param_2,param_3);
      if ((int)uVar1 < 1) {
        return;
      }
    }
    else {
      uVar1 = vsnprintf((char *)(uVar1 + *param_1),uVar4,param_2,param_3);
      if ((int)uVar1 < 1) {
        return;
      }
      if (uVar1 < uVar4) {
LAB_0001ae66:
        uVar4 = param_1[1];
        uVar5 = param_1[2];
LAB_0001ae6a:
        uVar3 = -uVar4 - 6;
        if (uVar1 < uVar3) {
          uVar3 = uVar1;
        }
        uVar4 = uVar4 + uVar3;
        param_1[1] = uVar4;
        if (uVar5 != 0) {
          if (uVar5 - 1 <= uVar4) {
            uVar4 = uVar5 - 1;
          }
          *(undefined1 *)(*param_1 + uVar4) = 0;
        }
        return;
      }
    }
    uVar5 = param_1[2];
    uVar3 = param_1[3];
    uVar4 = param_1[1];
    if ((uVar5 == uVar3) || (uVar5 <= uVar4)) goto LAB_0001ae6a;
    uVar2 = -uVar4 - 2;
    if (uVar1 < uVar2) {
      uVar2 = uVar1;
    }
    uVar2 = uVar4 + 1 + uVar2;
    if (uVar3 >> 1 < uVar5) {
      uVar4 = uVar3;
    }
    else {
      uVar4 = uVar5 << 1;
    }
    if ((uVar4 < uVar2) && (uVar4 = uVar3, uVar2 <= uVar3)) {
      uVar4 = uVar2;
    }
    piVar6 = (int *)*param_1;
    if (piVar6 == param_1 + 4) {
      __dest = (void *)av_realloc(0,uVar4);
      if (__dest == (void *)0x0) goto LAB_0001ae66;
LAB_0001ae56:
      __dest = memcpy(__dest,(void *)*param_1,param_1[1] + 1);
    }
    else {
      __dest = (void *)av_realloc(piVar6,uVar4);
      if (__dest == (void *)0x0) goto LAB_0001ae66;
      if (piVar6 == (int *)0x0) goto LAB_0001ae56;
    }
    *param_1 = (int)__dest;
    param_1[2] = uVar4;
  } while( true );
}



/* FUNCTION av_bprint_chars @ 0001ae94 */

void av_bprint_chars(int *param_1,int param_2,uint param_3)

{
  uint uVar1;
  void *__dest;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  bool bVar7;
  
  uVar4 = param_1[2];
  uVar3 = param_1[1];
  if (uVar4 < uVar3) {
    uVar6 = 0;
  }
  else {
    uVar6 = uVar4 - uVar3;
  }
  if (uVar6 <= param_3) {
    do {
      uVar2 = param_1[3];
      bVar7 = uVar4 <= uVar2;
      if (uVar2 != uVar4) {
        bVar7 = uVar3 <= uVar4;
      }
      if (!bVar7 || (uVar2 == uVar4 || uVar4 == uVar3)) {
LAB_0001af38:
        if (uVar6 == 0) goto LAB_0001af3e;
        break;
      }
      uVar1 = -uVar3 - 2;
      if (param_3 < uVar1) {
        uVar1 = param_3;
      }
      uVar1 = uVar3 + 1 + uVar1;
      if (uVar2 >> 1 < uVar4) {
        uVar4 = uVar2;
      }
      else {
        uVar4 = uVar4 << 1;
      }
      if ((uVar4 < uVar1) && (uVar4 = uVar2, uVar1 <= uVar2)) {
        uVar4 = uVar1;
      }
      piVar5 = (int *)*param_1;
      if (piVar5 == param_1 + 4) {
        __dest = (void *)av_realloc(0,uVar4);
        if (__dest == (void *)0x0) goto LAB_0001af36;
LAB_0001af28:
        memcpy(__dest,(void *)*param_1,param_1[1] + 1);
      }
      else {
        __dest = (void *)av_realloc(piVar5,uVar4);
        if (__dest == (void *)0x0) {
LAB_0001af36:
          uVar3 = param_1[1];
          goto LAB_0001af38;
        }
        if (piVar5 == (int *)0x0) goto LAB_0001af28;
      }
      uVar3 = param_1[1];
      *param_1 = (int)__dest;
      param_1[2] = uVar4;
      if (uVar4 < uVar3) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar4 - uVar3;
      }
    } while (uVar6 <= param_3);
  }
  uVar4 = uVar6 - 1;
  if (param_3 <= uVar6 - 1) {
    uVar4 = param_3;
  }
  memset((void *)(*param_1 + uVar3),param_2,uVar4);
  uVar3 = param_1[1];
LAB_0001af3e:
  uVar4 = -uVar3 - 6;
  if (param_3 < uVar4) {
    uVar4 = param_3;
  }
  uVar3 = uVar3 + uVar4;
  param_1[1] = uVar3;
  if (param_1[2] != 0) {
    uVar4 = param_1[2] - 1;
    if (uVar4 <= uVar3) {
      uVar3 = uVar4;
    }
    *(undefined1 *)(*param_1 + uVar3) = 0;
  }
  return;
}



/* FUNCTION av_bprint_append_data @ 0001af80 */

void av_bprint_append_data(int *param_1,void *param_2,uint param_3)

{
  uint uVar1;
  void *__dest;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  bool bVar7;
  
  uVar4 = param_1[2];
  uVar3 = param_1[1];
  if (uVar4 < uVar3) {
    uVar6 = 0;
  }
  else {
    uVar6 = uVar4 - uVar3;
  }
  if (uVar6 <= param_3) {
    do {
      uVar2 = param_1[3];
      bVar7 = uVar4 <= uVar2;
      if (uVar2 != uVar4) {
        bVar7 = uVar3 <= uVar4;
      }
      if (!bVar7 || (uVar2 == uVar4 || uVar4 == uVar3)) {
LAB_0001b024:
        if (uVar6 == 0) goto LAB_0001b02a;
        break;
      }
      uVar1 = -uVar3 - 2;
      if (param_3 < uVar1) {
        uVar1 = param_3;
      }
      uVar1 = uVar3 + 1 + uVar1;
      if (uVar2 >> 1 < uVar4) {
        uVar4 = uVar2;
      }
      else {
        uVar4 = uVar4 << 1;
      }
      if ((uVar4 < uVar1) && (uVar4 = uVar2, uVar1 <= uVar2)) {
        uVar4 = uVar1;
      }
      piVar5 = (int *)*param_1;
      if (piVar5 == param_1 + 4) {
        __dest = (void *)av_realloc(0,uVar4);
        if (__dest == (void *)0x0) goto LAB_0001b022;
LAB_0001b014:
        memcpy(__dest,(void *)*param_1,param_1[1] + 1);
      }
      else {
        __dest = (void *)av_realloc(piVar5,uVar4);
        if (__dest == (void *)0x0) {
LAB_0001b022:
          uVar3 = param_1[1];
          goto LAB_0001b024;
        }
        if (piVar5 == (int *)0x0) goto LAB_0001b014;
      }
      uVar3 = param_1[1];
      *param_1 = (int)__dest;
      param_1[2] = uVar4;
      if (uVar4 < uVar3) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar4 - uVar3;
      }
    } while (uVar6 <= param_3);
  }
  uVar4 = uVar6 - 1;
  if (param_3 <= uVar6 - 1) {
    uVar4 = param_3;
  }
  memcpy((void *)(*param_1 + uVar3),param_2,uVar4);
  uVar3 = param_1[1];
LAB_0001b02a:
  uVar4 = -uVar3 - 6;
  if (param_3 < uVar4) {
    uVar4 = param_3;
  }
  uVar3 = uVar3 + uVar4;
  param_1[1] = uVar3;
  if (param_1[2] != 0) {
    uVar4 = param_1[2] - 1;
    if (uVar4 <= uVar3) {
      uVar3 = uVar4;
    }
    *(undefined1 *)(*param_1 + uVar3) = 0;
  }
  return;
}



/* FUNCTION av_bprint_strftime @ 0001b06c */

void av_bprint_strftime(int *param_1,char *param_2,tm *param_3)

{
  void *__dest;
  size_t sVar1;
  size_t sVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  char acStack_428 [1028];
  
  if (*param_2 == '\0') {
    return;
  }
  uVar4 = param_1[2];
  do {
    uVar6 = param_1[1];
    if (uVar4 < uVar6) {
      uVar8 = 0;
    }
    else {
      uVar8 = uVar4 - uVar6;
    }
    if (uVar8 == 0) {
      sVar1 = strlen(param_2);
      uVar8 = sVar1 + 1;
    }
    else {
      sVar1 = strftime((char *)(*param_1 + uVar6),uVar8,param_2,param_3);
      if (sVar1 != 0) {
        sVar2 = -param_1[1] - 6;
        if (sVar1 < sVar2) {
          sVar2 = sVar1;
        }
        uVar4 = param_1[1] + sVar2;
        param_1[1] = uVar4;
        if (param_1[2] == 0) {
          return;
        }
        uVar6 = param_1[2] - 1;
        if (uVar6 <= uVar4) {
          uVar4 = uVar6;
        }
        *(undefined1 *)(*param_1 + uVar4) = 0;
        return;
      }
      uVar4 = param_1[2];
      if (uVar8 < 0x40000000) {
        uVar6 = param_1[1];
        uVar8 = uVar8 << 1;
      }
      else {
        uVar6 = param_1[1];
        uVar8 = 0x7fffffff;
      }
    }
    uVar3 = param_1[3];
    if ((uVar3 == uVar4) || (uVar4 <= uVar6)) goto LAB_0001b13a;
    uVar7 = -uVar6 - 2;
    if (uVar8 < uVar7) {
      uVar7 = uVar8;
    }
    uVar7 = uVar6 + 1 + uVar7;
    if (uVar3 >> 1 < uVar4) {
      uVar4 = uVar3;
    }
    else {
      uVar4 = uVar4 << 1;
    }
    if ((uVar4 < uVar7) && (uVar4 = uVar3, uVar7 <= uVar3)) {
      uVar4 = uVar7;
    }
    piVar5 = (int *)*param_1;
    if (piVar5 == param_1 + 4) {
      __dest = (void *)av_realloc(0,uVar4);
      if (__dest == (void *)0x0) {
LAB_0001b136:
        uVar6 = param_1[1];
        uVar4 = param_1[2];
LAB_0001b13a:
        if (uVar6 < uVar4) {
          uVar4 = uVar4 - uVar6;
        }
        else {
          uVar4 = 0;
        }
        if (uVar4 < 0x400) {
          sVar1 = strftime(acStack_428,0x400,param_2,param_3);
          if (sVar1 != 0) {
            av_bprintf(param_1,&DAT_0003fe64,acStack_428);
            return;
          }
          if (uVar4 == 0) {
            return;
          }
          uVar6 = param_1[1];
        }
        memset((void *)(*param_1 + uVar6),0x21,uVar4);
        uVar6 = uVar4;
        if (0x1a < uVar4) {
          uVar6 = 0x1b;
        }
        memcpy((void *)(*param_1 + param_1[1]),"[truncated strftime output]",uVar6);
        uVar6 = -param_1[1] - 6;
        if (uVar4 < uVar6) {
          uVar6 = uVar4;
        }
        uVar6 = param_1[1] + uVar6;
        param_1[1] = uVar6;
        if (param_1[2] != 0) {
          uVar4 = param_1[2] - 1;
          if (uVar4 <= uVar6) {
            uVar6 = uVar4;
          }
          *(undefined1 *)(*param_1 + uVar6) = 0;
        }
        return;
      }
LAB_0001b11e:
      __dest = memcpy(__dest,(void *)*param_1,param_1[1] + 1);
    }
    else {
      __dest = (void *)av_realloc(piVar5,uVar4);
      if (__dest == (void *)0x0) goto LAB_0001b136;
      if (piVar5 == (int *)0x0) goto LAB_0001b11e;
    }
    *param_1 = (int)__dest;
    param_1[2] = uVar4;
  } while( true );
}



/* FUNCTION av_bprint_get_buffer @ 0001b1f0 */

void av_bprint_get_buffer(int *param_1,uint param_2,int *param_3,uint *param_4)

{
  uint uVar1;
  void *__dest;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  
  uVar1 = param_1[1];
  uVar7 = param_1[2];
  if (uVar1 < uVar7) {
    uVar4 = uVar7 - uVar1;
  }
  else {
    uVar4 = 0;
  }
  if (param_2 <= uVar4) goto LAB_0001b20e;
  uVar3 = param_1[3];
  uVar2 = uVar3;
  if (uVar7 != uVar3) {
    uVar2 = uVar1;
  }
  if (uVar7 < uVar2 || (uVar7 == uVar3 || uVar7 == uVar1)) goto LAB_0001b20e;
  uVar2 = -uVar1 - 2;
  if (param_2 < uVar2) {
    uVar2 = param_2;
  }
  uVar2 = uVar1 + 1 + uVar2;
  if (uVar3 >> 1 < uVar7) {
    uVar4 = uVar3;
  }
  else {
    uVar4 = uVar7 << 1;
  }
  if ((uVar4 < uVar2) && (uVar4 = uVar3, uVar2 <= uVar3)) {
    uVar4 = uVar2;
  }
  piVar6 = (int *)*param_1;
  if (piVar6 == param_1 + 4) {
    __dest = (void *)av_realloc(0,uVar4);
    if (__dest == (void *)0x0) goto LAB_0001b29a;
LAB_0001b28a:
    __dest = memcpy(__dest,(void *)*param_1,param_1[1] + 1);
  }
  else {
    __dest = (void *)av_realloc(piVar6,uVar4);
    if (__dest == (void *)0x0) {
LAB_0001b29a:
      if ((uint)param_1[1] < (uint)param_1[2]) {
        uVar4 = param_1[2] - param_1[1];
      }
      else {
        uVar4 = 0;
      }
      goto LAB_0001b20e;
    }
    if (piVar6 == (int *)0x0) goto LAB_0001b28a;
  }
  *param_1 = (int)__dest;
  param_1[2] = uVar4;
  if ((uint)param_1[1] < uVar4) {
    uVar4 = uVar4 - param_1[1];
  }
  else {
    uVar4 = 0;
  }
LAB_0001b20e:
  *param_4 = uVar4;
  iVar5 = 0;
  if (uVar4 != 0) {
    iVar5 = *param_1 + param_1[1];
  }
  *param_3 = iVar5;
  return;
}



/* FUNCTION av_bprint_clear @ 0001b2a8 */

void av_bprint_clear(undefined4 *param_1)

{
  if (param_1[1] != 0) {
    *(undefined1 *)*param_1 = 0;
    param_1[1] = 0;
  }
  return;
}



/* FUNCTION av_bprint_finalize @ 0001b2b8 */

undefined4 av_bprint_finalize(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  void *__dest;
  undefined4 uVar1;
  uint uVar2;
  uint __n;
  
  uVar2 = param_1[2];
  __n = param_1[1] + 1U;
  if (uVar2 <= param_1[1] + 1U) {
    __n = uVar2;
  }
  if (param_2 == (int *)0x0) {
    if ((int *)*param_1 != param_1 + 4) {
      av_freep(param_1);
      param_1[2] = __n;
      return 0;
    }
    uVar1 = 0;
  }
  else {
    if ((int *)*param_1 == param_1 + 4) {
      __dest = (void *)av_malloc(__n);
      if (__dest == (void *)0x0) {
        uVar1 = 0xfffffff4;
      }
      else {
        memcpy(__dest,(void *)*param_1,__n);
        uVar1 = 0;
      }
    }
    else {
      __dest = (void *)av_realloc((int *)*param_1,__n,uVar2,param_1 + 4,param_4);
      if (__dest == (void *)0x0) {
        __dest = (void *)*param_1;
      }
      uVar1 = 0;
      *param_1 = 0;
    }
    *param_2 = (int)__dest;
  }
  param_1[2] = __n;
  return uVar1;
}



/* FUNCTION av_bprint_escape @ 0001b320 */

void av_bprint_escape(undefined4 param_1,byte *param_2,char *param_3,int param_4,uint param_5)

{
  bool bVar1;
  char *pcVar2;
  byte bVar3;
  uint uVar4;
  uint __c;
  byte *pbVar5;
  byte *pbVar6;
  
  if (param_4 != 2) {
    __c = (uint)*param_2;
    if (__c != 0) {
      uVar4 = param_5 & 1;
      if (param_3 == (char *)0x0) {
        if ((param_5 & 2) == 0) {
          if (uVar4 == 0) {
            pbVar5 = param_2;
LAB_0001b55e:
            bVar1 = true;
            pcVar2 = strchr("\'\\",__c);
            if (pcVar2 == (char *)0x0) goto LAB_0001b5a8;
            do {
              av_bprint_chars(param_1,0x5c,1);
              __c = (uint)*pbVar5;
              pbVar6 = pbVar5;
              do {
                av_bprint_chars(param_1,__c,1);
                pbVar5 = pbVar6 + 1;
                __c = (uint)*pbVar5;
                if (__c == 0) {
                  return;
                }
                if (param_2 == pbVar5) goto LAB_0001b55e;
                bVar1 = pbVar6[2] == 0;
                pcVar2 = strchr("\'\\",__c);
                if (pcVar2 != (char *)0x0) break;
LAB_0001b5a8:
                pcVar2 = strchr(" \n\t",__c);
                pbVar6 = pbVar5;
              } while ((pcVar2 == (char *)0x0) || (!bVar1));
            } while( true );
          }
          do {
            pcVar2 = strchr("\'\\",__c);
            if ((pcVar2 != (char *)0x0) || (pcVar2 = strchr(" \n\t",__c), pcVar2 != (char *)0x0)) {
              av_bprint_chars(param_1,0x5c,1);
              __c = (uint)*param_2;
            }
            av_bprint_chars(param_1,__c,1);
            param_2 = param_2 + 1;
            __c = (uint)*param_2;
          } while (__c != 0);
        }
        else if (uVar4 == 0) {
          do {
            av_bprint_chars(param_1,__c,1);
            param_2 = param_2 + 1;
            __c = (uint)*param_2;
          } while (__c != 0);
        }
        else {
          do {
            av_bprint_chars(param_1,__c,1);
            param_2 = param_2 + 1;
            __c = (uint)*param_2;
          } while (__c != 0);
        }
      }
      else if ((param_5 & 2) == 0) {
        if (uVar4 == 0) {
          pbVar5 = param_2;
LAB_0001b4e4:
          bVar1 = true;
          pcVar2 = strchr(param_3,__c);
          if (pcVar2 == (char *)0x0) goto LAB_0001b530;
          do {
            av_bprint_chars(param_1,0x5c,1);
            __c = (uint)*pbVar5;
            pbVar6 = pbVar5;
            while( true ) {
              av_bprint_chars(param_1,__c,1);
              pbVar5 = pbVar6 + 1;
              __c = (uint)*pbVar5;
              if (__c == 0) {
                return;
              }
              if (param_2 == pbVar5) goto LAB_0001b4e4;
              bVar1 = pbVar6[2] == 0;
              pcVar2 = strchr(param_3,__c);
              if (pcVar2 != (char *)0x0) break;
LAB_0001b530:
              pcVar2 = strchr("\'\\",__c);
              if ((pcVar2 != (char *)0x0) ||
                 ((pcVar2 = strchr(" \n\t",__c), pbVar6 = pbVar5, pcVar2 != (char *)0x0 && (bVar1)))
                 ) break;
            }
          } while( true );
        }
        do {
          pcVar2 = strchr(param_3,__c);
          if ((pcVar2 != (char *)0x0) ||
             ((pcVar2 = strchr("\'\\",__c), pcVar2 != (char *)0x0 ||
              (pcVar2 = strchr(" \n\t",__c), pcVar2 != (char *)0x0)))) {
            av_bprint_chars(param_1,0x5c,1);
            __c = (uint)*param_2;
          }
          av_bprint_chars(param_1,__c,1);
          param_2 = param_2 + 1;
          __c = (uint)*param_2;
        } while (__c != 0);
      }
      else if (uVar4 == 0) {
        do {
          while (pcVar2 = strchr(param_3,__c), pcVar2 == (char *)0x0) {
            av_bprint_chars(param_1,__c,1);
            param_2 = param_2 + 1;
            __c = (uint)*param_2;
            if (__c == 0) {
              return;
            }
          }
          av_bprint_chars(param_1,0x5c,1);
          av_bprint_chars(param_1,*param_2,1);
          param_2 = param_2 + 1;
          __c = (uint)*param_2;
        } while (__c != 0);
      }
      else {
        do {
          while (pcVar2 = strchr(param_3,__c), pcVar2 != (char *)0x0) {
            av_bprint_chars(param_1,0x5c,1);
            av_bprint_chars(param_1,*param_2,1);
            param_2 = param_2 + 1;
            __c = (uint)*param_2;
            if (__c == 0) {
              return;
            }
          }
          av_bprint_chars(param_1,__c,1);
          param_2 = param_2 + 1;
          __c = (uint)*param_2;
        } while (__c != 0);
      }
    }
    return;
  }
  av_bprint_chars(param_1,0x27,1);
  bVar3 = *param_2;
  while (bVar3 != 0) {
    while (bVar3 == 0x27) {
      av_bprintf(param_1,&DAT_0003fe6c,1);
      param_2 = param_2 + 1;
      bVar3 = *param_2;
      if (bVar3 == 0) goto LAB_0001b4b8;
    }
    av_bprint_chars();
    param_2 = param_2 + 1;
    bVar3 = *param_2;
  }
LAB_0001b4b8:
  av_bprint_chars(param_1,0x27,1,2);
  return;
}



/* FUNCTION av_buffer_default_free @ 0001b5e0 */

void av_buffer_default_free(undefined4 param_1,void *param_2)

{
  av_free(param_2);
  return;
}



/* FUNCTION FUN_0001b5e8 @ 0001b5e8 */

void FUN_0001b5e8(int param_1)

{
  bool bVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  undefined4 *puVar5;
  pthread_mutex_t *__mutex;
  pthread_mutex_t *local_18;
  undefined4 *local_14 [2];
  
  __mutex = *(pthread_mutex_t **)(param_1 + 0xc);
  pthread_mutex_lock(__mutex);
  *(int *)(param_1 + 0x10) = __mutex[1].__data.__lock;
  *(int *)(__mutex + 1) = param_1;
  pthread_mutex_unlock(__mutex);
  piVar4 = (int *)((int)__mutex + 0x1c);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar4);
    iVar2 = *piVar4;
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = iVar2 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar2 + -1 != 0) {
    return;
  }
  puVar5 = *(undefined4 **)(__mutex + 1);
  local_18 = __mutex;
  if (puVar5 != (undefined4 *)0x0) {
    do {
      pcVar3 = (code *)puVar5[2];
      local_18[1].__data.__lock = puVar5[4];
      local_14[0] = puVar5;
      (*pcVar3)(puVar5[1],*puVar5);
      av_freep(local_14);
      puVar5 = *(undefined4 **)(local_18 + 1);
    } while (puVar5 != (undefined4 *)0x0);
  }
  pthread_mutex_destroy(local_18);
  av_freep(&local_18);
  return;
}



/* FUNCTION av_buffer_create @ 0001b658 */

undefined4 *
av_buffer_create(undefined4 param_1,undefined4 param_2,code *param_3,undefined4 param_4,int param_5)

{
  undefined4 *puVar1;
  undefined4 *local_1c;
  
  local_1c = (undefined4 *)0x0;
  local_1c = (undefined4 *)av_mallocz(0x18);
  puVar1 = (undefined4 *)0x0;
  if (local_1c != (undefined4 *)0x0) {
    *local_1c = param_1;
    local_1c[1] = param_2;
    if (param_3 == (code *)0x0) {
      param_3 = av_buffer_default_free + 1;
    }
    local_1c[2] = 1;
    local_1c[3] = param_3;
    local_1c[4] = param_4;
    if (param_5 << 0x1f < 0) {
      local_1c[5] = local_1c[5] | 1;
    }
    puVar1 = (undefined4 *)av_mallocz(0xc);
    if (puVar1 == (undefined4 *)0x0) {
      av_freep(&local_1c);
    }
    else {
      puVar1[1] = param_1;
      puVar1[2] = param_2;
      *puVar1 = local_1c;
    }
  }
  return puVar1;
}



/* FUNCTION av_buffer_alloc @ 0001b6c8 */

int av_buffer_alloc(undefined4 param_1)

{
  int iVar1;
  int local_1c [2];
  
  local_1c[0] = 0;
  local_1c[0] = av_malloc();
  iVar1 = 0;
  if (local_1c[0] != 0) {
    iVar1 = av_buffer_create(local_1c[0],param_1,av_buffer_default_free + 1,0,0);
    if (iVar1 == 0) {
      av_freep(local_1c);
      return 0;
    }
  }
  return iVar1;
}



/* FUNCTION av_buffer_allocz @ 0001b70c */

int av_buffer_allocz(size_t param_1)

{
  int iVar1;
  
  iVar1 = av_buffer_alloc();
  if (iVar1 != 0) {
    memset(*(void **)(iVar1 + 4),0,param_1);
  }
  return iVar1;
}



/* FUNCTION av_buffer_ref @ 0001b728 */

int * av_buffer_ref(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  piVar2 = (int *)av_mallocz(0xc);
  if (piVar2 != (int *)0x0) {
    iVar3 = *param_1;
    iVar5 = param_1[1];
    iVar6 = param_1[2];
    *piVar2 = iVar3;
    piVar2[1] = iVar5;
    piVar2[2] = iVar6;
    DataMemoryBarrier(0x1b);
    piVar4 = (int *)(iVar3 + 8);
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    DataMemoryBarrier(0x1b);
  }
  return piVar2;
}



/* FUNCTION av_buffer_unref @ 0001b75c */

void av_buffer_unref(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 *local_c [2];
  
  if ((param_1 == (undefined4 *)0x0) || ((undefined4 *)*param_1 == (undefined4 *)0x0)) {
    return;
  }
  local_c[0] = *(undefined4 **)*param_1;
  av_freep();
  DataMemoryBarrier(0x1b);
  piVar3 = local_c[0] + 2;
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar2 + -1 == 0) {
    (*(code *)local_c[0][3])(local_c[0][4],*local_c[0]);
    av_freep(local_c);
  }
  return;
}



/* FUNCTION av_buffer_is_writable @ 0001b7a4 */

bool av_buffer_is_writable(int *param_1)

{
  if (*(int *)(*param_1 + 0x14) << 0x1f < 0) {
    return false;
  }
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  return *(int *)(*param_1 + 8) == 1;
}



/* FUNCTION av_buffer_get_opaque @ 0001b7c8 */

undefined4 av_buffer_get_opaque(int *param_1)

{
  return *(undefined4 *)(*param_1 + 0x10);
}



/* FUNCTION av_buffer_get_ref_count @ 0001b7d0 */

undefined4 av_buffer_get_ref_count(int *param_1)

{
  return *(undefined4 *)(*param_1 + 8);
}



/* FUNCTION av_buffer_make_writable @ 0001b7d8 */

undefined4 av_buffer_make_writable(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *param_1;
  uVar2 = 0;
  iVar1 = av_buffer_is_writable(iVar3);
  if (iVar1 == 0) {
    iVar1 = av_buffer_alloc(*(undefined4 *)(iVar3 + 8));
    if (iVar1 != 0) {
      memcpy(*(void **)(iVar1 + 4),*(void **)(iVar3 + 4),*(size_t *)(iVar3 + 8));
      av_buffer_unref(param_1);
      *param_1 = iVar1;
      return 0;
    }
    uVar2 = 0xfffffff4;
  }
  return uVar2;
}



/* FUNCTION av_buffer_realloc @ 0001b814 */

undefined4 av_buffer_realloc(int *param_1,size_t param_2)

{
  undefined4 uVar1;
  int iVar2;
  size_t __n;
  int *piVar3;
  int *piVar4;
  int local_1c [2];
  
  piVar4 = (int *)*param_1;
  if (piVar4 == (int *)0x0) {
    local_1c[0] = av_realloc(0);
    if (local_1c[0] == 0) {
      return 0xfffffff4;
    }
    piVar4 = (int *)av_buffer_create(local_1c[0],param_2,av_buffer_default_free + 1,0,0);
    if (piVar4 == (int *)0x0) {
      av_freep(local_1c);
      uVar1 = 0xfffffff4;
    }
    else {
      *(uint *)(*piVar4 + 0x14) = *(uint *)(*piVar4 + 0x14) | 2;
      *param_1 = (int)piVar4;
      uVar1 = 0;
    }
  }
  else {
    if (piVar4[2] != param_2) {
      if ((*(int *)(*piVar4 + 0x14) << 0x1e < 0) &&
         (iVar2 = av_buffer_is_writable(piVar4), iVar2 != 0)) {
        iVar2 = av_realloc(*(undefined4 *)*piVar4,param_2);
        if (iVar2 != 0) {
          piVar3 = (int *)*piVar4;
          piVar4[1] = iVar2;
          *piVar3 = iVar2;
          piVar4[2] = param_2;
          piVar3[1] = param_2;
          return 0;
        }
      }
      else {
        local_1c[0] = 0;
        av_buffer_realloc(local_1c,param_2);
        if (local_1c[0] != 0) {
          __n = piVar4[2];
          if ((int)param_2 <= piVar4[2]) {
            __n = param_2;
          }
          memcpy(*(void **)(local_1c[0] + 4),(void *)piVar4[1],__n);
          av_buffer_unref(param_1);
          *param_1 = local_1c[0];
          return 0;
        }
      }
      return 0xfffffff4;
    }
    uVar1 = 0;
  }
  return uVar1;
}



/* FUNCTION av_buffer_pool_init @ 0001b8dc */

pthread_mutex_t * av_buffer_pool_init(undefined4 param_1,code *param_2)

{
  pthread_mutex_t *__mutex;
  
  __mutex = (pthread_mutex_t *)av_mallocz(0x2c);
  if (__mutex != (pthread_mutex_t *)0x0) {
    pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
    *(undefined4 *)((int)__mutex + 0x24) = param_1;
    if (param_2 == (code *)0x0) {
      param_2 = av_buffer_alloc + 1;
    }
    *(code **)((int)__mutex + 0x28) = param_2;
    DataMemoryBarrier(0x1b);
    *(undefined4 *)((int)__mutex + 0x1c) = 1;
    DataMemoryBarrier(0x1b);
  }
  return __mutex;
}



/* FUNCTION av_buffer_pool_uninit @ 0001b91c */

void av_buffer_pool_uninit(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  undefined4 *puVar5;
  pthread_mutex_t *local_10;
  undefined4 *local_c;
  
  if ((param_1 != (int *)0x0) &&
     (local_10 = (pthread_mutex_t *)*param_1, local_10 != (pthread_mutex_t *)0x0)) {
    piVar2 = (int *)((int)local_10 + 0x1c);
    *param_1 = 0;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 + -1 == 0) {
      puVar5 = *(undefined4 **)(local_10 + 1);
      if (puVar5 != (undefined4 *)0x0) {
        do {
          pcVar4 = (code *)puVar5[2];
          local_10[1].__data.__lock = puVar5[4];
          local_c = puVar5;
          (*pcVar4)(puVar5[1],*puVar5);
          av_freep(&local_c);
          puVar5 = *(undefined4 **)(local_10 + 1);
        } while (puVar5 != (undefined4 *)0x0);
      }
      pthread_mutex_destroy(local_10);
      av_freep(&local_10);
      return;
    }
  }
  return;
}



/* FUNCTION av_buffer_pool_get @ 0001b980 */

int * av_buffer_pool_get(pthread_mutex_t *param_1)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *local_1c [2];
  
  pthread_mutex_lock(param_1);
  puVar5 = *(undefined4 **)(param_1 + 1);
  if (puVar5 == (undefined4 *)0x0) {
    local_1c[0] = (int *)(**(code **)((int)param_1 + 0x28))(*(undefined4 *)((int)param_1 + 0x24));
    if (local_1c[0] != (int *)0x0) {
      puVar5 = (undefined4 *)av_mallocz(0x14);
      if (puVar5 != (undefined4 *)0x0) {
        puVar3 = (undefined4 *)*local_1c[0];
        uVar6 = puVar3[4];
        uVar7 = *puVar3;
        puVar5[2] = puVar3[3];
        puVar5[3] = &param_1->__data;
        *puVar5 = uVar7;
        puVar5[1] = uVar6;
        puVar3[3] = 0x1b5e9;
        puVar3[4] = puVar5;
        piVar2 = local_1c[0];
        goto LAB_0001b9aa;
      }
      av_buffer_unref(local_1c);
    }
  }
  else {
    piVar2 = (int *)av_buffer_create(*puVar5,*(undefined4 *)((int)param_1 + 0x24),0x1b5e9,puVar5,0);
    if (piVar2 != (int *)0x0) {
      param_1[1].__data.__lock = puVar5[4];
      puVar5[4] = 0;
LAB_0001b9aa:
      piVar4 = (int *)((int)param_1 + 0x1c);
      pthread_mutex_unlock(param_1);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      DataMemoryBarrier(0x1b);
      return piVar2;
    }
  }
  pthread_mutex_unlock(param_1);
  return (int *)0x0;
}



/* FUNCTION av_cast5_alloc @ 0001ba20 */

void av_cast5_alloc(void)

{
  av_mallocz(0x8c);
  return;
}



/* FUNCTION av_cast5_crypt @ 0001ba28 */

void av_cast5_crypt(int param_1,uint *param_2,uint *param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_4 == 0) {
    return;
  }
  param_4 = param_4 + -1;
  do {
    if (param_5 == 0) {
      uVar5 = param_3[1];
      uVar6 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
              uVar5 >> 0x18;
      uVar2 = *(int *)(param_1 + 4) + uVar6;
      uVar4 = *param_3;
      uVar5 = 0x20U - *(int *)(param_1 + 0x48) & 0x1f;
      uVar5 = uVar2 >> uVar5 | uVar2 << 0x20 - uVar5;
      uVar4 = ((*(uint *)(&DAT_00040e90 + ((uVar5 & 0xffffff) >> 0x10) * 4) ^
               *(uint *)(&DAT_00041290 + (uVar5 >> 0x18) * 4)) -
              *(int *)(&LAB_00041690 + ((uVar5 & 0xffff) >> 8) * 4)) +
              *(int *)(&DAT_00041a90 + (uVar5 & 0xff) * 4) ^
              (uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
              uVar4 >> 0x18);
      uVar2 = uVar4 ^ *(uint *)(param_1 + 8);
      uVar5 = 0x20U - *(int *)(param_1 + 0x4c) & 0x1f;
      uVar5 = uVar2 >> uVar5 | uVar2 << 0x20 - uVar5;
      uVar3 = (*(int *)(&LAB_00041690 + ((uVar5 & 0xffff) >> 8) * 4) +
              *(int *)(&DAT_00041290 + (uVar5 >> 0x18) * 4)) -
              *(int *)(&DAT_00040e90 + ((uVar5 & 0xffffff) >> 0x10) * 4) ^
              uVar6 ^ *(uint *)(&DAT_00041a90 + (uVar5 & 0xff) * 4);
      uVar2 = *(int *)(param_1 + 0xc) - uVar3;
      uVar5 = 0x20U - *(int *)(param_1 + 0x50) & 0x1f;
      uVar5 = uVar2 >> uVar5 | uVar2 << 0x20 - uVar5;
      uVar4 = (*(int *)(&DAT_00040e90 + ((uVar5 & 0xffffff) >> 0x10) * 4) +
               *(int *)(&DAT_00041290 + (uVar5 >> 0x18) * 4) ^
              *(uint *)(&LAB_00041690 + ((uVar5 & 0xffff) >> 8) * 4)) -
              *(int *)(&DAT_00041a90 + (uVar5 & 0xff) * 4) ^ uVar4;
      uVar2 = uVar4 + *(int *)(param_1 + 0x10);
      uVar5 = 0x20U - *(int *)(param_1 + 0x54) & 0x1f;
      uVar5 = uVar2 >> uVar5 | uVar2 << 0x20 - uVar5;
      uVar3 = *(int *)(&DAT_00041a90 + (uVar5 & 0xff) * 4) +
              ((*(uint *)(&DAT_00040e90 + ((uVar5 & 0xffffff) >> 0x10) * 4) ^
               *(uint *)(&DAT_00041290 + (uVar5 >> 0x18) * 4)) -
              *(int *)(&LAB_00041690 + ((uVar5 & 0xffff) >> 8) * 4)) ^ uVar3;
      uVar2 = uVar3 ^ *(uint *)(param_1 + 0x14);
      uVar5 = 0x20U - *(int *)(param_1 + 0x58) & 0x1f;
      uVar5 = uVar2 >> uVar5 | uVar2 << 0x20 - uVar5;
      uVar6 = (*(int *)(&DAT_00041290 + (uVar5 >> 0x18) * 4) +
              *(int *)(&LAB_00041690 + ((uVar5 & 0xffff) >> 8) * 4)) -
              *(int *)(&DAT_00040e90 + ((uVar5 & 0xffffff) >> 0x10) * 4) ^
              uVar4 ^ *(uint *)(&DAT_00041a90 + (uVar5 & 0xff) * 4);
      uVar2 = *(int *)(param_1 + 0x18) - uVar6;
      uVar5 = 0x20U - *(int *)(param_1 + 0x5c) & 0x1f;
      uVar5 = uVar2 >> uVar5 | uVar2 << 0x20 - uVar5;
      uVar3 = (*(int *)(&DAT_00040e90 + ((uVar5 & 0xffffff) >> 0x10) * 4) +
               *(int *)(&DAT_00041290 + (uVar5 >> 0x18) * 4) ^
              *(uint *)(&LAB_00041690 + ((uVar5 & 0xffff) >> 8) * 4)) -
              *(int *)(&DAT_00041a90 + (uVar5 & 0xff) * 4) ^ uVar3;
      uVar2 = uVar3 + *(int *)(param_1 + 0x1c);
      uVar5 = 0x20U - *(int *)(param_1 + 0x60) & 0x1f;
      uVar5 = uVar2 >> uVar5 | uVar2 << 0x20 - uVar5;
      uVar6 = ((*(uint *)(&DAT_00040e90 + ((uVar5 & 0xffffff) >> 0x10) * 4) ^
               *(uint *)(&DAT_00041290 + (uVar5 >> 0x18) * 4)) -
              *(int *)(&LAB_00041690 + ((uVar5 & 0xffff) >> 8) * 4)) +
              *(int *)(&DAT_00041a90 + (uVar5 & 0xff) * 4) ^ uVar6;
      uVar2 = *(uint *)(param_1 + 0x20) ^ uVar6;
      uVar5 = 0x20U - *(int *)(param_1 + 100) & 0x1f;
      uVar5 = uVar2 >> uVar5 | uVar2 << 0x20 - uVar5;
      uVar4 = (*(int *)(&LAB_00041690 + ((uVar5 & 0xffff) >> 8) * 4) +
              *(int *)(&DAT_00041290 + (uVar5 >> 0x18) * 4)) -
              *(int *)(&DAT_00040e90 + ((uVar5 & 0xffffff) >> 0x10) * 4) ^
              uVar3 ^ *(uint *)(&DAT_00041a90 + (uVar5 & 0xff) * 4);
      uVar2 = *(int *)(param_1 + 0x24) - uVar4;
      uVar5 = 0x20U - *(int *)(param_1 + 0x68) & 0x1f;
      uVar5 = uVar2 >> uVar5 | uVar2 << 0x20 - uVar5;
      uVar6 = (*(int *)(&DAT_00040e90 + ((uVar5 & 0xffffff) >> 0x10) * 4) +
               *(int *)(&DAT_00041290 + (uVar5 >> 0x18) * 4) ^
              *(uint *)(&LAB_00041690 + ((uVar5 & 0xffff) >> 8) * 4)) -
              *(int *)(&DAT_00041a90 + (uVar5 & 0xff) * 4) ^ uVar6;
      uVar2 = *(int *)(param_1 + 0x28) + uVar6;
      uVar5 = 0x20U - *(int *)(param_1 + 0x6c) & 0x1f;
      uVar5 = uVar2 >> uVar5 | uVar2 << 0x20 - uVar5;
      uVar4 = ((*(uint *)(&DAT_00040e90 + ((uVar5 & 0xffffff) >> 0x10) * 4) ^
               *(uint *)(&DAT_00041290 + (uVar5 >> 0x18) * 4)) -
              *(int *)(&LAB_00041690 + ((uVar5 & 0xffff) >> 8) * 4)) +
              *(int *)(&DAT_00041a90 + (uVar5 & 0xff) * 4) ^ uVar4;
      uVar2 = uVar4 ^ *(uint *)(param_1 + 0x2c);
      uVar5 = 0x20U - *(int *)(param_1 + 0x70) & 0x1f;
      uVar5 = uVar2 >> uVar5 | uVar2 << 0x20 - uVar5;
      uVar6 = (*(int *)(&DAT_00041290 + (uVar5 >> 0x18) * 4) +
              *(int *)(&LAB_00041690 + ((uVar5 & 0xffff) >> 8) * 4)) -
              *(int *)(&DAT_00040e90 + ((uVar5 & 0xffffff) >> 0x10) * 4) ^
              uVar6 ^ *(uint *)(&DAT_00041a90 + (uVar5 & 0xff) * 4);
      uVar2 = *(int *)(param_1 + 0x30) - uVar6;
      uVar5 = 0x20U - *(int *)(param_1 + 0x74) & 0x1f;
      uVar5 = uVar2 >> uVar5 | uVar2 << 0x20 - uVar5;
      uVar4 = (*(int *)(&DAT_00040e90 + ((uVar5 & 0xffffff) >> 0x10) * 4) +
               *(int *)(&DAT_00041290 + (uVar5 >> 0x18) * 4) ^
              *(uint *)(&LAB_00041690 + ((uVar5 & 0xffff) >> 8) * 4)) -
              *(int *)(&DAT_00041a90 + (uVar5 & 0xff) * 4) ^ uVar4;
      if (*(int *)(param_1 + 0x88) == 0x10) {
        uVar2 = *(int *)(param_1 + 0x34) + uVar4;
        uVar5 = 0x20U - *(int *)(param_1 + 0x78) & 0x1f;
        uVar5 = uVar2 >> uVar5 | uVar2 << 0x20 - uVar5;
        uVar6 = ((*(uint *)(&DAT_00040e90 + ((uVar5 & 0xffffff) >> 0x10) * 4) ^
                 *(uint *)(&DAT_00041290 + (uVar5 >> 0x18) * 4)) -
                *(int *)(&LAB_00041690 + ((uVar5 & 0xffff) >> 8) * 4)) +
                *(int *)(&DAT_00041a90 + (uVar5 & 0xff) * 4) ^ uVar6;
        uVar2 = uVar6 ^ *(uint *)(param_1 + 0x38);
        uVar5 = 0x20U - *(int *)(param_1 + 0x7c) & 0x1f;
        uVar5 = uVar2 >> uVar5 | uVar2 << 0x20 - uVar5;
        uVar4 = (*(int *)(&LAB_00041690 + ((uVar5 & 0xffff) >> 8) * 4) +
                *(int *)(&DAT_00041290 + (uVar5 >> 0x18) * 4)) -
                *(int *)(&DAT_00040e90 + ((uVar5 & 0xffffff) >> 0x10) * 4) ^
                uVar4 ^ *(uint *)(&DAT_00041a90 + (uVar5 & 0xff) * 4);
        uVar2 = *(int *)(param_1 + 0x3c) - uVar4;
        uVar5 = 0x20U - *(int *)(param_1 + 0x80) & 0x1f;
        uVar5 = uVar2 >> uVar5 | uVar2 << 0x20 - uVar5;
        uVar6 = uVar6 ^ (*(int *)(&DAT_00040e90 + ((uVar5 & 0xffffff) >> 0x10) * 4) +
                         *(int *)(&DAT_00041290 + (uVar5 >> 0x18) * 4) ^
                        *(uint *)(&LAB_00041690 + ((uVar5 & 0xffff) >> 8) * 4)) -
                        *(int *)(&DAT_00041a90 + (uVar5 & 0xff) * 4);
        uVar2 = uVar6 + *(int *)(param_1 + 0x40);
        uVar5 = 0x20U - *(int *)(param_1 + 0x84) & 0x1f;
        uVar5 = uVar2 >> uVar5 | uVar2 << 0x20 - uVar5;
        uVar4 = ((*(uint *)(&DAT_00040e90 + ((uVar5 & 0xffffff) >> 0x10) * 4) ^
                 *(uint *)(&DAT_00041290 + (uVar5 >> 0x18) * 4)) -
                *(int *)(&LAB_00041690 + ((uVar5 & 0xffff) >> 8) * 4)) +
                *(int *)(&DAT_00041a90 + (uVar5 & 0xff) * 4) ^ uVar4;
      }
      *param_2 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                 uVar4 >> 0x18;
      param_2[1] = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                   uVar6 >> 0x18;
    }
    else {
      uVar5 = *param_3;
      uVar2 = param_3[1];
      uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
              uVar5 >> 0x18;
      uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
              uVar2 >> 0x18;
      if (*(int *)(param_1 + 0x88) == 0x10) {
        uVar6 = *(int *)(param_1 + 0x40) + uVar2;
        uVar4 = 0x20U - *(int *)(param_1 + 0x84) & 0x1f;
        uVar4 = uVar6 >> uVar4 | uVar6 << 0x20 - uVar4;
        uVar5 = ((*(uint *)(&DAT_00040e90 + ((uVar4 & 0xffffff) >> 0x10) * 4) ^
                 *(uint *)(&DAT_00041290 + (uVar4 >> 0x18) * 4)) -
                *(int *)(&LAB_00041690 + ((uVar4 & 0xffff) >> 8) * 4)) +
                *(int *)(&DAT_00041a90 + (uVar4 & 0xff) * 4) ^ uVar5;
        uVar6 = *(int *)(param_1 + 0x3c) - uVar5;
        uVar4 = 0x20U - *(int *)(param_1 + 0x80) & 0x1f;
        uVar4 = uVar6 >> uVar4 | uVar6 << 0x20 - uVar4;
        uVar2 = (*(int *)(&DAT_00040e90 + ((uVar4 & 0xffffff) >> 0x10) * 4) +
                 *(int *)(&DAT_00041290 + (uVar4 >> 0x18) * 4) ^
                *(uint *)(&LAB_00041690 + ((uVar4 & 0xffff) >> 8) * 4)) -
                *(int *)(&DAT_00041a90 + (uVar4 & 0xff) * 4) ^ uVar2;
        uVar6 = uVar2 ^ *(uint *)(param_1 + 0x38);
        uVar4 = 0x20U - *(int *)(param_1 + 0x7c) & 0x1f;
        uVar4 = uVar6 >> uVar4 | uVar6 << 0x20 - uVar4;
        uVar5 = (*(int *)(&LAB_00041690 + ((uVar4 & 0xffff) >> 8) * 4) +
                *(int *)(&DAT_00041290 + (uVar4 >> 0x18) * 4)) -
                *(int *)(&DAT_00040e90 + ((uVar4 & 0xffffff) >> 0x10) * 4) ^
                uVar5 ^ *(uint *)(&DAT_00041a90 + (uVar4 & 0xff) * 4);
        uVar6 = uVar5 + *(int *)(param_1 + 0x34);
        uVar4 = 0x20U - *(int *)(param_1 + 0x78) & 0x1f;
        uVar4 = uVar6 >> uVar4 | uVar6 << 0x20 - uVar4;
        uVar2 = ((*(uint *)(&DAT_00040e90 + ((uVar4 & 0xffffff) >> 0x10) * 4) ^
                 *(uint *)(&DAT_00041290 + (uVar4 >> 0x18) * 4)) -
                *(int *)(&LAB_00041690 + ((uVar4 & 0xffff) >> 8) * 4)) +
                *(int *)(&DAT_00041a90 + (uVar4 & 0xff) * 4) ^ uVar2;
      }
      uVar6 = *(int *)(param_1 + 0x30) - uVar2;
      uVar4 = 0x20U - *(int *)(param_1 + 0x74) & 0x1f;
      uVar4 = uVar6 >> uVar4 | uVar6 << 0x20 - uVar4;
      uVar5 = (*(int *)(&DAT_00040e90 + ((uVar4 & 0xffffff) >> 0x10) * 4) +
               *(int *)(&DAT_00041290 + (uVar4 >> 0x18) * 4) ^
              *(uint *)(&LAB_00041690 + ((uVar4 & 0xffff) >> 8) * 4)) -
              *(int *)(&DAT_00041a90 + (uVar4 & 0xff) * 4) ^ uVar5;
      uVar6 = uVar5 ^ *(uint *)(param_1 + 0x2c);
      uVar4 = 0x20U - *(int *)(param_1 + 0x70) & 0x1f;
      uVar4 = uVar6 >> uVar4 | uVar6 << 0x20 - uVar4;
      uVar6 = (*(int *)(&LAB_00041690 + ((uVar4 & 0xffff) >> 8) * 4) +
              *(int *)(&DAT_00041290 + (uVar4 >> 0x18) * 4)) -
              *(int *)(&DAT_00040e90 + ((uVar4 & 0xffffff) >> 0x10) * 4) ^
              uVar2 ^ *(uint *)(&DAT_00041a90 + (uVar4 & 0xff) * 4);
      uVar4 = uVar6 + *(int *)(param_1 + 0x28);
      uVar2 = 0x20U - *(int *)(param_1 + 0x6c) & 0x1f;
      uVar2 = uVar4 >> uVar2 | uVar4 << 0x20 - uVar2;
      uVar5 = ((*(uint *)(&DAT_00040e90 + ((uVar2 & 0xffffff) >> 0x10) * 4) ^
               *(uint *)(&DAT_00041290 + (uVar2 >> 0x18) * 4)) -
              *(int *)(&LAB_00041690 + ((uVar2 & 0xffff) >> 8) * 4)) +
              *(int *)(&DAT_00041a90 + (uVar2 & 0xff) * 4) ^ uVar5;
      uVar4 = *(int *)(param_1 + 0x24) - uVar5;
      uVar2 = 0x20U - *(int *)(param_1 + 0x68) & 0x1f;
      uVar2 = uVar4 >> uVar2 | uVar4 << 0x20 - uVar2;
      uVar6 = (*(int *)(&DAT_00040e90 + ((uVar2 & 0xffffff) >> 0x10) * 4) +
               *(int *)(&DAT_00041290 + (uVar2 >> 0x18) * 4) ^
              *(uint *)(&LAB_00041690 + ((uVar2 & 0xffff) >> 8) * 4)) -
              *(int *)(&DAT_00041a90 + (uVar2 & 0xff) * 4) ^ uVar6;
      uVar4 = uVar6 ^ *(uint *)(param_1 + 0x20);
      uVar2 = 0x20U - *(int *)(param_1 + 100) & 0x1f;
      uVar2 = uVar4 >> uVar2 | uVar4 << 0x20 - uVar2;
      uVar3 = (*(int *)(&LAB_00041690 + ((uVar2 & 0xffff) >> 8) * 4) +
              *(int *)(&DAT_00041290 + (uVar2 >> 0x18) * 4)) -
              *(int *)(&DAT_00040e90 + ((uVar2 & 0xffffff) >> 0x10) * 4) ^
              uVar5 ^ *(uint *)(&DAT_00041a90 + (uVar2 & 0xff) * 4);
      uVar2 = *(int *)(param_1 + 0x1c) + uVar3;
      uVar5 = 0x20U - *(int *)(param_1 + 0x60) & 0x1f;
      uVar5 = uVar2 >> uVar5 | uVar2 << 0x20 - uVar5;
      uVar6 = ((*(uint *)(&DAT_00040e90 + ((uVar5 & 0xffffff) >> 0x10) * 4) ^
               *(uint *)(&DAT_00041290 + (uVar5 >> 0x18) * 4)) -
              *(int *)(&LAB_00041690 + ((uVar5 & 0xffff) >> 8) * 4)) +
              *(int *)(&DAT_00041a90 + (uVar5 & 0xff) * 4) ^ uVar6;
      uVar2 = *(int *)(param_1 + 0x18) - uVar6;
      uVar5 = 0x20U - *(int *)(param_1 + 0x5c) & 0x1f;
      uVar5 = uVar2 >> uVar5 | uVar2 << 0x20 - uVar5;
      uVar3 = (*(int *)(&DAT_00040e90 + ((uVar5 & 0xffffff) >> 0x10) * 4) +
               *(int *)(&DAT_00041290 + (uVar5 >> 0x18) * 4) ^
              *(uint *)(&LAB_00041690 + ((uVar5 & 0xffff) >> 8) * 4)) -
              *(int *)(&DAT_00041a90 + (uVar5 & 0xff) * 4) ^ uVar3;
      uVar2 = uVar3 ^ *(uint *)(param_1 + 0x14);
      uVar5 = 0x20U - *(int *)(param_1 + 0x58) & 0x1f;
      uVar5 = uVar2 >> uVar5 | uVar2 << 0x20 - uVar5;
      uVar2 = (*(int *)(&LAB_00041690 + ((uVar5 & 0xffff) >> 8) * 4) +
              *(int *)(&DAT_00041290 + (uVar5 >> 0x18) * 4)) -
              *(int *)(&DAT_00040e90 + ((uVar5 & 0xffffff) >> 0x10) * 4) ^
              uVar6 ^ *(uint *)(&DAT_00041a90 + (uVar5 & 0xff) * 4);
      uVar4 = uVar2 + *(int *)(param_1 + 0x10);
      uVar5 = 0x20U - *(int *)(param_1 + 0x54) & 0x1f;
      uVar5 = uVar4 >> uVar5 | uVar4 << 0x20 - uVar5;
      uVar3 = ((*(uint *)(&DAT_00040e90 + ((uVar5 & 0xffffff) >> 0x10) * 4) ^
               *(uint *)(&DAT_00041290 + (uVar5 >> 0x18) * 4)) -
              *(int *)(&LAB_00041690 + ((uVar5 & 0xffff) >> 8) * 4)) +
              *(int *)(&DAT_00041a90 + (uVar5 & 0xff) * 4) ^ uVar3;
      uVar4 = *(int *)(param_1 + 0xc) - uVar3;
      uVar5 = 0x20U - *(int *)(param_1 + 0x50) & 0x1f;
      uVar5 = uVar4 >> uVar5 | uVar4 << 0x20 - uVar5;
      uVar2 = (*(int *)(&DAT_00040e90 + ((uVar5 & 0xffffff) >> 0x10) * 4) +
               *(int *)(&DAT_00041290 + (uVar5 >> 0x18) * 4) ^
              *(uint *)(&LAB_00041690 + ((uVar5 & 0xffff) >> 8) * 4)) -
              *(int *)(&DAT_00041a90 + (uVar5 & 0xff) * 4) ^ uVar2;
      uVar4 = uVar2 ^ *(uint *)(param_1 + 8);
      uVar5 = 0x20U - *(int *)(param_1 + 0x4c) & 0x1f;
      uVar5 = uVar4 >> uVar5 | uVar4 << 0x20 - uVar5;
      iVar1 = *(int *)(param_1 + 0x48);
      uVar5 = (*(int *)(&LAB_00041690 + ((uVar5 & 0xffff) >> 8) * 4) +
              *(int *)(&DAT_00041290 + (uVar5 >> 0x18) * 4)) -
              *(int *)(&DAT_00040e90 + ((uVar5 & 0xffffff) >> 0x10) * 4) ^
              uVar3 ^ *(uint *)(&DAT_00041a90 + (uVar5 & 0xff) * 4);
      uVar4 = uVar5 + *(int *)(param_1 + 4);
      param_2[1] = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                   uVar5 >> 0x18;
      uVar5 = 0x20U - iVar1 & 0x1f;
      uVar5 = uVar4 >> uVar5 | uVar4 << 0x20 - uVar5;
      uVar2 = ((*(uint *)(&DAT_00040e90 + ((uVar5 & 0xffffff) >> 0x10) * 4) ^
               *(uint *)(&DAT_00041290 + (uVar5 >> 0x18) * 4)) -
              *(int *)(&LAB_00041690 + ((uVar5 & 0xffff) >> 8) * 4)) +
              *(int *)(&DAT_00041a90 + (uVar5 & 0xff) * 4) ^ uVar2;
      *param_2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                 uVar2 >> 0x18;
    }
    param_4 = param_4 + -1;
    param_3 = param_3 + 2;
    param_2 = param_2 + 2;
  } while (param_4 != -1);
  return;
}



/* FUNCTION av_get_channel_layout_nb_channels @ 0001c438 */

int av_get_channel_layout_nb_channels(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  param_1 = param_1 - (param_1 >> 1 & 0x55555555);
  param_2 = param_2 - (param_2 >> 1 & 0x55555555);
  uVar2 = (param_1 & 0x33333333) + (param_1 >> 2 & 0x33333333);
  uVar1 = (param_2 & 0x33333333) + (param_2 >> 2 & 0x33333333);
  uVar2 = uVar2 + (uVar2 >> 4) & 0xf0f0f0f;
  uVar1 = uVar1 + (uVar1 >> 4) & 0xf0f0f0f;
  uVar2 = uVar2 + (uVar2 >> 8);
  uVar1 = uVar1 + (uVar1 >> 8);
  return (uVar1 + (uVar1 >> 0x10) & 0x3f) + (uVar2 + (uVar2 >> 0x10) & 0x3f);
}



/* FUNCTION av_bprint_channel_layout @ 0001c494 */

void av_bprint_channel_layout(undefined4 param_1,int param_2,uint param_3,uint param_4)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  if (param_2 < 1) {
    param_2 = av_get_channel_layout_nb_channels(param_3,param_4);
  }
  iVar2 = 1;
  iVar4 = 0;
  puVar1 = &DAT_00057660;
  while ((param_2 != iVar2 || (puVar1[3] != param_4 || puVar1[2] != param_3))) {
    iVar4 = iVar4 + 1;
    if (iVar4 == 0x1b) {
      av_bprintf(param_1,"%d channels");
      if (param_3 == 0 && param_4 == 0) {
        return;
      }
      iVar2 = 0;
      av_bprintf(param_1,&DAT_00041ea0);
      uVar3 = 0;
      do {
        if (((param_3 >> (uVar3 & 0xff) | param_4 << (0x20 - uVar3 & 0xff) |
             param_4 >> (uVar3 - 0x20 & 0xff)) & 1) != 0) {
          if (((int)uVar3 < 0x24) && (iVar4 = (&DAT_00057810)[uVar3 * 2], iVar4 != 0)) {
            if (iVar2 != 0) {
              av_bprintf(param_1,&DAT_00041ea4);
            }
            av_bprintf(param_1,&DAT_0003fe64,iVar4);
          }
          iVar2 = iVar2 + 1;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 != 0x40);
      av_bprintf(param_1,")");
      return;
    }
    iVar2 = puVar1[5];
    puVar1 = puVar1 + 4;
  }
  av_bprintf(param_1,&DAT_0003fe64,(&DAT_00057660)[iVar4 * 4]);
  return;
}



/* FUNCTION av_get_channel_layout_string @ 0001c5b0 */

void av_get_channel_layout_string
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  undefined1 auStack_410 [1028];
  
  av_bprint_init_for_buffer(auStack_410,param_1,param_2);
  av_bprint_channel_layout(auStack_410,param_3,param_5,param_6);
  return;
}



/* FUNCTION av_get_default_channel_layout @ 0001c5dc */

undefined8 av_get_default_channel_layout(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = 1;
  iVar2 = 0;
  piVar3 = &DAT_00057674;
  while( true ) {
    if (param_1 == iVar1) {
      return *(undefined8 *)(&DAT_00057668 + iVar2 * 4);
    }
    iVar2 = iVar2 + 1;
    if (iVar2 == 0x1b) break;
    iVar1 = *piVar3;
    piVar3 = piVar3 + 4;
  }
  return 0;
}



/* FUNCTION FUN_0001c618 @ 0001c618 */

undefined8 FUN_0001c618(char *param_1,int param_2)

{
  size_t sVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  size_t __n;
  char *pcVar9;
  undefined8 local_48;
  uint local_40;
  uint uStack_3c;
  char *local_2c [2];
  
  sVar1 = strlen(param_1);
  pcVar9 = param_1 + sVar1;
  if (pcVar9 <= param_1) {
LAB_0001c764:
    local_48._0_4_ = 0;
    local_48._4_4_ = 0;
LAB_0001c768:
    return CONCAT44(local_48._4_4_,(uint)local_48);
  }
  local_40 = 0;
  uStack_3c = 0;
  do {
    pcVar4 = param_1;
    do {
      pcVar5 = pcVar4 + 1;
      if (*pcVar4 == '|' || *pcVar4 == '+') break;
      pcVar4 = pcVar5;
    } while (pcVar5 < pcVar9);
    __n = (int)pcVar4 - (int)param_1;
    sVar1 = 4;
    iVar8 = 0;
    pcVar5 = "mono";
    puVar6 = &DAT_00057670;
    while( true ) {
      if ((sVar1 == __n) && (iVar2 = memcmp(pcVar5,param_1,sVar1), iVar2 == 0)) {
        local_48 = *(longlong *)(&DAT_00057668 + iVar8 * 4);
        goto LAB_0001c6b4;
      }
      iVar8 = iVar8 + 1;
      if (iVar8 == 0x1b) break;
      pcVar5 = (char *)*puVar6;
      sVar1 = strlen(pcVar5);
      puVar6 = puVar6 + 4;
    }
    uVar7 = 0;
    pcVar5 = "FL";
    while( true ) {
      if (((pcVar5 != (char *)0x0) && (sVar1 = strlen(pcVar5), sVar1 == __n)) &&
         (iVar8 = memcmp(pcVar5,param_1,__n), iVar8 == 0)) {
        local_48 = CONCAT44(0 << (uVar7 & 0xff) | 1 << (uVar7 - 0x20 & 0xff) |
                            1U >> (0x20 - uVar7 & 0xff),1 << (uVar7 & 0xff));
        goto LAB_0001c6be;
      }
      uVar7 = uVar7 + 1;
      if (uVar7 == 0x24) break;
      pcVar5 = (char *)(&DAT_00057810)[uVar7 * 2];
    }
    lVar3 = strtol(param_1,local_2c,10);
    if (param_2 == 0) {
      if ((pcVar4 != local_2c[0] + 1) || (*local_2c[0] != 'c')) goto LAB_0001c754;
      local_48 = av_get_default_channel_layout();
    }
    else if (((pcVar4 == local_2c[0]) || ((pcVar4 == local_2c[0] + 1 && (*local_2c[0] == 'c')))) &&
            (local_48 = av_get_default_channel_layout(lVar3), pcVar4 == local_2c[0])) {
      av_log(0,0x18,
             "Single channel layout \'%.*s\' is interpreted as a number of channels, switch to the syntax \'%.*sc\' otherwise it will be interpreted as a channel layout number in a later version\n"
             ,__n,param_1,__n,param_1);
    }
    else {
LAB_0001c754:
      local_48 = strtoll(param_1,local_2c,0);
      if (pcVar4 != local_2c[0]) goto LAB_0001c764;
      if (local_48 < 0) {
        local_48 = 0;
      }
    }
LAB_0001c6b4:
    if ((uint)local_48 == 0 && local_48._4_4_ == 0) goto LAB_0001c768;
LAB_0001c6be:
    param_1 = pcVar4 + 1;
    local_40 = (uint)local_48 | local_40;
    uStack_3c = local_48._4_4_ | uStack_3c;
    if (pcVar9 <= param_1) {
      return CONCAT44(uStack_3c,local_40);
    }
  } while( true );
}



/* FUNCTION av_get_channel_layout @ 0001c7f4 */

void av_get_channel_layout(undefined4 param_1)

{
  FUN_0001c618(param_1,1);
  return;
}



/* FUNCTION av_get_channel_layout_channel_index @ 0001c7fc */

undefined4 av_get_channel_layout_channel_index(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (((param_4 & param_2) == 0 && (param_3 & param_1) == 0) ||
     (iVar1 = av_get_channel_layout_nb_channels(param_3,param_4), iVar1 != 1)) {
    return 0xffffffea;
  }
  uVar2 = av_get_channel_layout_nb_channels
                    (param_3 - 1 & param_1,(param_4 - 1) + (uint)(param_3 != 0) & param_2);
  return uVar2;
}



/* FUNCTION av_get_channel_name @ 0001c834 */

undefined4 av_get_channel_name(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = av_get_channel_layout_nb_channels();
  if (iVar1 == 1) {
    uVar2 = 0;
    do {
      if (((param_1 >> (uVar2 & 0xff) | param_2 << (0x20 - uVar2 & 0xff) |
           param_2 >> (uVar2 - 0x20 & 0xff)) & 1) != 0) {
        if ((int)uVar2 < 0x24) {
          return (&DAT_00057810)[uVar2 * 2];
        }
        return 0;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 != 0x40);
  }
  return 0;
}



/* FUNCTION av_get_channel_description @ 0001c88c */

char * av_get_channel_description(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = av_get_channel_layout_nb_channels();
  if (iVar1 == 1) {
    uVar2 = 1;
    if ((param_1 & 1) != 0) {
      return "front left";
    }
    do {
      if (((param_1 >> (uVar2 & 0xff) | param_2 << (0x20 - uVar2 & 0xff) |
           param_2 >> (uVar2 - 0x20 & 0xff)) & 1) != 0) {
        return *(char **)(&DAT_00057814 + uVar2 * 8);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 != 0x24);
  }
  return (char *)0x0;
}



/* FUNCTION av_channel_layout_extract_channel @ 0001c8f0 */

undefined8 av_channel_layout_extract_channel(uint param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = av_get_channel_layout_nb_channels();
  if (param_3 < iVar1) {
    uVar2 = 0;
    do {
      if (((param_1 >> (uVar2 & 0xff) | param_2 << (0x20 - uVar2 & 0xff) |
           param_2 >> (uVar2 - 0x20 & 0xff)) & 1) != 0) {
        if (param_3 == 0) {
          return CONCAT44(0 << (uVar2 & 0xff) | 1 << (uVar2 - 0x20 & 0xff) |
                          1U >> (0x20 - uVar2 & 0xff),1 << (uVar2 & 0xff));
        }
        param_3 = param_3 + -1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 != 0x40);
  }
  return 0;
}



/* FUNCTION av_get_standard_channel_layout @ 0001c960 */

undefined4 av_get_standard_channel_layout(uint param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if (0x1a < param_1) {
    return 0xdfb9b0bb;
  }
  if (param_2 != (undefined4 *)0x0) {
    uVar1 = (&DAT_0005766c)[param_1 * 4];
    *param_2 = (&DAT_00057668)[param_1 * 4];
    param_2[1] = uVar1;
  }
  if (param_3 == (undefined4 *)0x0) {
    return 0;
  }
  *param_3 = (&DAT_00057660)[param_1 * 4];
  return 0;
}



/* FUNCTION av_force_cpu_flags @ 0001c9a4 */

void av_force_cpu_flags(uint param_1)

{
  if (((param_1 & 0x6001cffc) != 0) && ((param_1 & 1) == 0)) {
    param_1 = param_1 | 1;
    av_log(0,0x18,"MMX implied by specified flags\n");
  }
  DAT_0005c3cc = param_1;
  DAT_0005c3d0 = (uint)(param_1 != 0xffffffff);
  return;
}



/* FUNCTION av_get_cpu_flags @ 0001c9e4 */

undefined4 av_get_cpu_flags(void)

{
  if (DAT_0005c3d0 == 0) {
    DAT_0005c3d0 = 1;
    return DAT_0005c3cc;
  }
  return DAT_0005c3cc;
}



/* FUNCTION av_set_cpu_flags_mask @ 0001c9fc */

void av_set_cpu_flags_mask(uint param_1)

{
  uint uVar1;
  
  DAT_0005c3d0 = 0;
  uVar1 = av_get_cpu_flags();
  DAT_0005c3cc = uVar1 & param_1;
  DAT_0005c3d0 = 1;
  return;
}



/* FUNCTION av_parse_cpu_flags @ 0001ca1c */

uint av_parse_cpu_flags(undefined4 param_1)

{
  uint uVar1;
  uint local_10;
  undefined **local_c;
  
  local_c = &PTR_s_cpuflags_00059df8;
  local_10 = 0;
  uVar1 = av_opt_eval_flags(&local_c,&DAT_00057930,param_1,&local_10);
  if (-1 < (int)uVar1) {
    uVar1 = local_10 & 0x7fffffff;
  }
  return uVar1;
}



/* FUNCTION av_parse_cpu_caps @ 0001ca50 */

void av_parse_cpu_caps(undefined4 param_1,undefined4 param_2)

{
  undefined **local_14 [2];
  
  local_14[0] = &PTR_s_cpuflags_00059e24;
  av_opt_eval_flags(local_14,&DAT_00057990,param_2,param_1);
  return;
}



/* FUNCTION av_cpu_count @ 0001ca7c */

long av_cpu_count(void)

{
  long lVar1;
  undefined4 in_r3;
  
  lVar1 = sysconf(0x54);
  if (DAT_0005c3d4 == 0) {
    av_log(0,0x30,"detected %d logical cores\n",lVar1,in_r3);
    DAT_0005c3d4 = 1;
    return lVar1;
  }
  return lVar1;
}



/* FUNCTION av_crc_init @ 0001cab0 */

undefined4 av_crc_init(int param_1,int param_2,uint param_3,uint param_4,uint param_5)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  
  if (((param_3 - 8 < 0x19) &&
      (uVar5 = 0 << (param_3 & 0xff) | 1 << (param_3 - 0x20 & 0xff) | 1U >> (0x20 - param_3 & 0xff),
      bVar8 = param_4 < (uint)(1 << (param_3 & 0xff)),
      (int)(-(uint)bVar8 - uVar5) < 0 != (SBORROW4(0,uVar5) != SBORROW4(-uVar5,(uint)bVar8)))) &&
     (param_5 == 0x404 || param_5 == 0x1000)) {
    uVar5 = 0;
    uVar7 = param_4 << (0x20 - param_3 & 0xff);
    do {
      while( true ) {
        uVar3 = (int)(uVar5 << 0x1f) >> 0x1f & param_4 ^ uVar5 >> 1;
        uVar6 = (int)(uVar5 << 0x18) >> 0x1f & uVar7 ^ uVar5 << 0x19;
        if (param_2 != 0) break;
        uVar3 = uVar7 & (int)uVar6 >> 0x1f ^ uVar6 << 1;
        uVar3 = uVar7 & (int)uVar3 >> 0x1f ^ uVar3 << 1;
        uVar3 = uVar7 & (int)uVar3 >> 0x1f ^ uVar3 << 1;
        uVar3 = uVar7 & (int)uVar3 >> 0x1f ^ uVar3 << 1;
        uVar3 = uVar7 & (int)uVar3 >> 0x1f ^ uVar3 << 1;
        uVar3 = uVar7 & (int)uVar3 >> 0x1f ^ uVar3 << 1;
        uVar3 = uVar7 & (int)uVar3 >> 0x1f ^ uVar3 << 1;
        *(uint *)(param_1 + uVar5 * 4) =
             uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
             uVar3 >> 0x18;
        uVar5 = uVar5 + 1;
        if (uVar5 == 0x100) goto LAB_0001cbbe;
      }
      uVar3 = (int)(uVar3 << 0x1f) >> 0x1f & param_4 ^ uVar3 >> 1;
      uVar3 = (int)(uVar3 << 0x1f) >> 0x1f & param_4 ^ uVar3 >> 1;
      uVar3 = (int)(uVar3 << 0x1f) >> 0x1f & param_4 ^ uVar3 >> 1;
      uVar3 = (int)(uVar3 << 0x1f) >> 0x1f & param_4 ^ uVar3 >> 1;
      uVar3 = (int)(uVar3 << 0x1f) >> 0x1f & param_4 ^ uVar3 >> 1;
      uVar3 = (int)(uVar3 << 0x1f) >> 0x1f & param_4 ^ uVar3 >> 1;
      *(uint *)(param_1 + uVar5 * 4) = (int)(uVar3 << 0x1f) >> 0x1f & param_4 ^ uVar3 >> 1;
      uVar5 = uVar5 + 1;
    } while (uVar5 != 0x100);
LAB_0001cbbe:
    *(undefined4 *)(param_1 + 0x400) = 1;
    if (0xfff < param_5) {
      puVar4 = (uint *)(param_1 + -4);
      do {
        puVar1 = puVar4 + 1;
        uVar5 = *(uint *)(param_1 + (*puVar1 & 0xff) * 4) ^ *puVar1 >> 8;
        puVar4[0x101] = uVar5;
        uVar5 = *(uint *)(param_1 + (uVar5 & 0xff) * 4) ^ uVar5 >> 8;
        puVar4[0x201] = uVar5;
        puVar4[0x301] = *(uint *)(param_1 + (uVar5 & 0xff) * 4) ^ uVar5 >> 8;
        puVar4 = puVar1;
      } while (puVar1 != (uint *)(param_1 + 0x3fc));
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* FUNCTION av_crc_get_table @ 0001cc14 */

int av_crc_get_table(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1 * 0x1000;
  if ((*(int *)(&DAT_0005d3d4 + iVar2) == 0) &&
     (iVar1 = av_crc_init(iVar2 + 0x5c3d8,(&DAT_00042228)[param_1 * 8],(&DAT_00042229)[param_1 * 8],
                          *(undefined4 *)(&DAT_0004222c + param_1 * 8),0x1000), iVar1 < 0)) {
    return 0;
  }
  return iVar2 + 0x5c3d8;
}



/* FUNCTION av_crc @ 0001cc60 */

void av_crc(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = param_4 + param_3;
  if (*(int *)(param_1 + 0x400) == 0) {
    bVar1 = param_3 < uVar2 && (param_3 & 3) != 0;
    while (bVar1) {
      param_3 = param_3 + 1;
      bVar1 = param_3 < uVar2 && (param_3 & 3) != 0;
    }
    if (param_3 < uVar2 - 3) {
      uVar3 = param_3;
      do {
        uVar3 = uVar3 + 4;
      } while (uVar3 < uVar2 - 3);
      param_3 = param_3 + ((uVar2 - 4) - param_3 & 0xfffffffc) + 4;
    }
  }
  if (param_3 < uVar2) {
    do {
      param_3 = param_3 + 1;
    } while (uVar2 != param_3);
  }
  return;
}



/* FUNCTION FUN_0001cd1c @ 0001cd1c */

void FUN_0001cd1c(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined8 *puVar8;
  bool bVar9;
  undefined8 uVar10;
  
  pbVar3 = &UNK_00042290;
  uVar6 = 0;
  iVar7 = 0;
  uVar4 = 7;
  while( true ) {
    bVar9 = CARRY4(uVar6,uVar6);
    uVar2 = uVar6 * 2;
    uVar4 = (param_3 >> uVar4 | param_4 << (0x20 - uVar4 & 0xff) | param_4 >> (uVar4 - 0x20 & 0xff))
            & 1;
    uVar6 = uVar4 + uVar2;
    iVar7 = iVar7 * 2 + (uint)bVar9 + (uint)CARRY4(uVar4,uVar2);
    if (pbVar3 == &UNK_000422c7) break;
    pbVar3 = pbVar3 + 1;
    uVar4 = (uint)*pbVar3;
  }
  puVar8 = (undefined8 *)(param_1 + -8);
  uVar2 = (uVar6 >> 0x1b | iVar7 * 0x20) & 0x10000001 | uVar6 * 2 & 0xeffffffe;
  uVar4 = iVar7 * 2 + (uint)CARRY4(uVar6,uVar6);
  iVar7 = 0;
  while( true ) {
    uVar10 = 0;
    pbVar3 = &UNK_000422c8;
    uVar6 = 0x2a;
    while( true ) {
      uVar10 = VectorAdd(uVar10,uVar10,8);
      uVar10 = VectorAdd((ulonglong)
                         ((uVar2 >> uVar6 | uVar4 << (0x20 - uVar6 & 0xff) |
                          uVar4 >> (uVar6 - 0x20 & 0xff)) & 1),uVar10,8);
      if (pbVar3 == &UNK_000422f7) break;
      pbVar3 = pbVar3 + 1;
      uVar6 = (uint)*pbVar3;
    }
    iVar5 = iVar7 + 1;
    puVar8 = puVar8 + 1;
    *puVar8 = uVar10;
    if (iVar5 == 0x10) break;
    uVar6 = uVar4 * 2 + (uint)CARRY4(uVar2,uVar2);
    bVar9 = SBORROW4(iVar5,8);
    iVar1 = iVar7 + -7;
    if (iVar5 != 8) {
      bVar9 = SBORROW4(iVar5,1);
      iVar1 = iVar7;
    }
    uVar2 = (uVar2 >> 0x1b | uVar4 << 5) & 0x10000001 | uVar2 * 2 & 0xeffffffe;
    uVar4 = uVar6;
    iVar7 = iVar5;
    if (iVar5 != 0xf && ((iVar5 != 8 && iVar5 != 1) && iVar1 < 0 == bVar9)) {
      uVar4 = uVar6 * 2 + (uint)CARRY4(uVar2,uVar2);
      uVar2 = uVar2 * 2 & 0xeffffffe | (uVar2 >> 0x1b | uVar6 * 0x20) & 0x10000001;
    }
  }
  return;
}



/* FUNCTION FUN_0001ce90 @ 0001ce90 */

undefined8 FUN_0001ce90(uint param_1,uint param_2,int param_3)

{
  byte *pbVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  uint local_40;
  uint uStack_3c;
  
  uVar7 = 6;
  pbVar1 = &DAT_000422f8;
  uVar4 = 0;
  uStack_3c = 0;
  while( true ) {
    bVar8 = CARRY4(uVar4,uVar4);
    uVar6 = uVar4 * 2;
    uVar7 = (param_1 >> uVar7 | param_2 << (0x20 - uVar7 & 0xff) | param_2 >> (uVar7 - 0x20 & 0xff))
            & 1;
    uVar4 = uVar6 + uVar7;
    uStack_3c = uStack_3c * 2 + (uint)bVar8 + (uint)CARRY4(uVar6,uVar7);
    if (pbVar1 == &UNK_00042337) break;
    pbVar1 = pbVar1 + 1;
    uVar7 = (uint)*pbVar1;
  }
  uVar7 = 0;
  do {
    local_40 = uVar4;
    uVar4 = uVar7 ^ 0xf;
    uVar7 = uVar7 + 1;
    puVar2 = (uint *)(param_3 + uVar4 * 8);
    uVar4 = *puVar2;
    uVar6 = puVar2[1];
    uVar4 = uStack_3c ^
            (*(uint *)(&DAT_00042838 + ((uVar4 >> 0xc ^ local_40 >> 7) & 0x3f) * 4) |
             *(uint *)(&DAT_00042938 + ((uVar4 >> 6 ^ local_40 >> 3) & 0x3f) * 4) |
             *(uint *)(&DAT_00042a38 + ((uVar4 ^ (local_40 >> 0x1f | local_40 << 1)) & 0x3f) * 4) |
             *(uint *)(&DAT_00042738 + ((uVar4 >> 0x12 ^ local_40 >> 0xb) & 0x3f) * 4) |
             *(uint *)(&DAT_00042638 + ((uVar4 >> 0x18 ^ local_40 >> 0xf) & 0x3f) * 4) |
             *(uint *)(&DAT_00042538 +
                      (((uVar4 >> 0x1e | uVar6 << 2) ^ local_40 >> 0x13) & 0x3f) * 4) |
             *(uint *)(&DAT_00042438 + ((uVar6 >> 4 ^ local_40 >> 0x17) & 0x3f) * 4) |
            *(uint *)(&DAT_00042338 +
                     ((uVar6 >> 10 ^ (local_40 >> 0x1b | local_40 << 5)) & 0x3f) * 4));
    uStack_3c = local_40;
  } while (uVar7 != 0x10);
  uVar7 = 0;
  uVar6 = 0;
  pbVar1 = &UNK_00042337;
  uVar3 = 0x39;
  while( true ) {
    uVar5 = local_40 & 1;
    local_40 = local_40 >> 1 | uVar4 << 0x1f;
    uVar7 = uVar7 | uVar5 << uVar3;
    uVar4 = uVar4 >> 1;
    uVar6 = uVar6 | 0 << uVar3 | uVar5 << (uVar3 - 0x20 & 0xff) | uVar5 >> (0x20 - uVar3 & 0xff);
    if (pbVar1 == &DAT_000422f8) break;
    pbVar1 = pbVar1 + -1;
    uVar3 = (uint)*pbVar1;
  }
  return CONCAT44(uVar6,uVar7);
}



/* FUNCTION FUN_0001d06c @ 0001d06c */

undefined8 FUN_0001d06c(uint param_1,uint param_2,int param_3)

{
  uint *puVar1;
  byte *pbVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  uint local_40;
  uint uStack_3c;
  
  pbVar2 = &DAT_000422f8;
  uVar6 = 0;
  uStack_3c = 0;
  uVar8 = 6;
  while( true ) {
    bVar9 = CARRY4(uVar6,uVar6);
    uVar3 = uVar6 * 2;
    uVar8 = (param_1 >> uVar8 | param_2 << (0x20 - uVar8 & 0xff) | param_2 >> (uVar8 - 0x20 & 0xff))
            & 1;
    uVar6 = uVar3 + uVar8;
    uStack_3c = uStack_3c * 2 + (uint)bVar9 + (uint)CARRY4(uVar3,uVar8);
    if (pbVar2 == &UNK_00042337) break;
    pbVar2 = pbVar2 + 1;
    uVar8 = (uint)*pbVar2;
  }
  puVar4 = (uint *)(param_3 + -8);
  do {
    local_40 = uVar6;
    puVar1 = puVar4 + 2;
    uVar6 = *puVar1;
    uVar8 = puVar4[3];
    uVar6 = uStack_3c ^
            (*(uint *)(&DAT_00042938 + ((uVar6 >> 6 ^ local_40 >> 3) & 0x3f) * 4) |
             *(uint *)(&DAT_00042a38 + ((uVar6 ^ (local_40 >> 0x1f | local_40 << 1)) & 0x3f) * 4) |
             *(uint *)(&DAT_00042838 + ((uVar6 >> 0xc ^ local_40 >> 7) & 0x3f) * 4) |
             *(uint *)(&DAT_00042738 + ((uVar6 >> 0x12 ^ local_40 >> 0xb) & 0x3f) * 4) |
             *(uint *)(&DAT_00042638 + ((uVar6 >> 0x18 ^ local_40 >> 0xf) & 0x3f) * 4) |
             *(uint *)(&DAT_00042538 +
                      (((uVar6 >> 0x1e | uVar8 << 2) ^ local_40 >> 0x13) & 0x3f) * 4) |
             *(uint *)(&DAT_00042438 + ((uVar8 >> 4 ^ local_40 >> 0x17) & 0x3f) * 4) |
            *(uint *)(&DAT_00042338 +
                     ((uVar8 >> 10 ^ (local_40 >> 0x1b | local_40 << 5)) & 0x3f) * 4));
    uStack_3c = local_40;
    puVar4 = puVar1;
  } while ((uint *)(param_3 + 0x78) != puVar1);
  uVar8 = 0;
  uVar3 = 0;
  pbVar2 = &UNK_00042337;
  uVar5 = 0x39;
  while( true ) {
    uVar7 = local_40 & 1;
    local_40 = local_40 >> 1 | uVar6 << 0x1f;
    uVar8 = uVar8 | uVar7 << uVar5;
    uVar6 = uVar6 >> 1;
    uVar3 = uVar3 | 0 << uVar5 | uVar7 << (uVar5 - 0x20 & 0xff) | uVar7 >> (0x20 - uVar5 & 0xff);
    if (pbVar2 == &DAT_000422f8) break;
    pbVar2 = pbVar2 + -1;
    uVar5 = (uint)*pbVar2;
  }
  return CONCAT44(uVar3,uVar8);
}



/* FUNCTION FUN_0001d244 @ 0001d244 */

void FUN_0001d244(int param_1,uint *param_2,undefined8 *param_3,int param_4,uint *param_5,
                 int param_6,int param_7)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint local_38;
  uint uStack_34;
  
  if (param_5 == (uint *)0x0) {
    uVar3 = 0;
    uVar2 = 0;
    if (0 < param_4) goto LAB_0001d26e;
  }
  else {
    uVar2 = (uint)((ulonglong)*(undefined8 *)param_5 >> 0x20);
    uVar3 = (uint)*(undefined8 *)param_5;
    uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
            uVar2 >> 0x18;
    uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
            uVar3 >> 0x18;
    uVar6 = CONCAT44(uVar3,uVar2);
    if (0 < param_4) {
LAB_0001d26e:
      uVar6 = CONCAT44(uVar3,uVar2);
      param_4 = param_4 + -1;
      if (param_3 == (undefined8 *)0x0) goto LAB_0001d2ec;
LAB_0001d282:
      uVar2 = (uint)((ulonglong)*param_3 >> 0x20);
      uVar3 = (uint)*param_3;
      uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
              uVar2 >> 0x18;
      uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
              uVar3 >> 0x18;
      if (param_6 == 0) goto LAB_0001d2f6;
      do {
        uVar5 = CONCAT44(uVar3,uVar2);
        if (*(int *)(param_1 + 0x180) != 0) {
          uVar4 = FUN_0001ce90(uVar2,uVar3,param_1 + 0x100);
          uVar5 = FUN_0001d06c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),param_1 + 0x80);
        }
        uVar5 = FUN_0001ce90((int)uVar5,(int)(uVar5 >> 0x20),param_1);
        uVar5 = uVar6 ^ uVar5;
        iVar1 = param_4;
        uVar6 = CONCAT44(uVar3,uVar2);
        while( true ) {
          if (param_5 == (uint *)0x0) {
            uVar6 = 0;
          }
          uStack_34 = (uint)(uVar5 >> 0x20);
          local_38 = (uint)uVar5;
          param_3 = param_3 + 1;
          *param_2 = uStack_34 << 0x18 | (uStack_34 >> 8 & 0xff) << 0x10 |
                     (uStack_34 >> 0x10 & 0xff) << 8 | uStack_34 >> 0x18;
          param_2[1] = local_38 << 0x18 | (local_38 >> 8 & 0xff) << 0x10 |
                       (local_38 >> 0x10 & 0xff) << 8 | local_38 >> 0x18;
          if (param_7 == 0) {
            param_2 = param_2 + 2;
          }
          param_4 = iVar1 + -1;
          if (iVar1 < 1) {
            if (param_5 == (uint *)0x0) {
              return;
            }
            goto LAB_0001d338;
          }
          if (param_3 != (undefined8 *)0x0) goto LAB_0001d282;
LAB_0001d2ec:
          uVar2 = 0;
          uVar3 = 0;
          if (param_6 != 0) break;
LAB_0001d2f6:
          uVar6 = FUN_0001d06c(uVar2 ^ (uint)uVar6,uVar3 ^ (uint)(uVar6 >> 0x20),param_1);
          iVar1 = param_4;
          uVar5 = uVar6;
          if (*(int *)(param_1 + 0x180) != 0) {
            uVar4 = FUN_0001ce90((int)uVar6,(int)(uVar6 >> 0x20),param_1 + 0x80);
            uVar6 = FUN_0001d06c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),param_1 + 0x100);
            uVar5 = uVar6;
          }
        }
      } while( true );
    }
LAB_0001d338:
    uVar3 = (uint)(uVar6 >> 0x20);
    uVar2 = (uint)uVar6;
    param_5[1] = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                 uVar2 >> 0x18;
    *param_5 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
               uVar3 >> 0x18;
  }
  return;
}



/* FUNCTION av_des_init @ 0001d35c */

undefined4 av_des_init(int param_1,undefined8 *param_2,uint param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  
  if ((param_3 & 0xffffff7f) != 0x40) {
    return 0xffffffff;
  }
  *(uint *)(param_1 + 0x180) = (uint)(0x40 < (int)param_3);
  uVar1 = (uint)((ulonglong)*param_2 >> 0x20);
  uVar2 = (uint)*param_2;
  FUN_0001cd1c(param_1,param_2,
               uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
               uVar1 >> 0x18,
               uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
               uVar2 >> 0x18,param_4);
  if (*(int *)(param_1 + 0x180) == 0) {
    return 0;
  }
  uVar1 = (uint)((ulonglong)param_2[1] >> 0x20);
  uVar2 = (uint)param_2[1];
  FUN_0001cd1c(param_1 + 0x80,extraout_r1,
               uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
               uVar1 >> 0x18,
               uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
               uVar2 >> 0x18,param_4);
  uVar3 = param_2[2];
  uVar1 = (uint)((ulonglong)uVar3 >> 0x20);
  uVar2 = (uint)uVar3;
  FUN_0001cd1c(param_1 + 0x100,param_2 + 2,
               uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
               uVar1 >> 0x18,
               uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
               uVar2 >> 0x18);
  return 0;
}



/* FUNCTION av_des_crypt @ 0001d3c8 */

void av_des_crypt(void)

{
  FUN_0001d244();
  return;
}



/* FUNCTION av_des_mac @ 0001d3e0 */

void av_des_mac(void)

{
  FUN_0001d244();
  return;
}



/* FUNCTION av_dict_count @ 0001d404 */

undefined4 av_dict_count(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != (undefined4 *)0x0) {
    uVar1 = *param_1;
  }
  return uVar1;
}



/* FUNCTION av_dict_get @ 0001d40c */

int av_dict_get(uint *param_1,byte *param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  
  if (param_1 == (uint *)0x0) {
    return 0;
  }
  uVar8 = 0;
  if (param_3 != 0) {
    uVar8 = ((int)(param_3 - param_1[1]) >> 3) + 1;
  }
  if (uVar8 < *param_1) {
    iVar7 = param_1[1] + uVar8 * 8;
    do {
      pbVar3 = *(byte **)(param_1[1] + uVar8 * 8);
      if ((param_4 & 1) == 0) {
        pbVar3 = pbVar3 + -1;
        pbVar6 = param_2 + -1;
        do {
          pbVar3 = pbVar3 + 1;
          uVar1 = (uint)*pbVar3;
          pbVar6 = pbVar6 + 1;
          uVar2 = (uint)*pbVar6;
          uVar4 = uVar1 ^ 0x20;
          if (0x19 < uVar1 - 0x61) {
            uVar4 = uVar1;
          }
          uVar5 = uVar2 ^ 0x20;
          if (0x19 < uVar2 - 0x61) {
            uVar5 = uVar2;
          }
        } while (uVar2 != 0 && uVar4 == uVar5);
      }
      else {
        uVar2 = (uint)*param_2;
        uVar1 = (uint)*pbVar3;
        if (uVar2 != 0 && uVar1 == uVar2) {
          pbVar6 = param_2;
          do {
            pbVar6 = pbVar6 + 1;
            uVar2 = (uint)*pbVar6;
            pbVar3 = pbVar3 + 1;
            uVar1 = (uint)*pbVar3;
          } while (uVar2 != 0 && uVar1 == uVar2);
        }
      }
      if ((uVar2 == 0) && ((uVar1 == 0 || ((param_4 & 2) != 0)))) {
        return iVar7;
      }
      uVar8 = uVar8 + 1;
      iVar7 = iVar7 + 8;
    } while (uVar8 != *param_1);
  }
  return 0;
}



/* FUNCTION av_dict_set @ 0001d4e4 */

undefined4 av_dict_set(undefined4 *param_1,void *param_2,char *param_3,uint param_4)

{
  undefined4 *puVar1;
  size_t sVar2;
  size_t sVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  char *local_2c [2];
  
  piVar7 = (int *)*param_1;
  puVar1 = (undefined4 *)av_dict_get(piVar7,param_2,0);
  local_2c[0] = (char *)0x0;
  if (piVar7 == (int *)0x0) {
    piVar7 = (int *)av_mallocz(8);
    *param_1 = piVar7;
    if (puVar1 != (undefined4 *)0x0) goto LAB_0001d50c;
LAB_0001d5c6:
    iVar9 = av_realloc(piVar7[1],(*piVar7 + 1) * 8);
    if (iVar9 == 0) goto LAB_0001d636;
    iVar6 = *piVar7;
    piVar7[1] = iVar9;
  }
  else {
    if (puVar1 == (undefined4 *)0x0) goto LAB_0001d5c6;
LAB_0001d50c:
    if ((int)(param_4 << 0x1b) < 0) {
      if ((int)(param_4 << 0x1d) < 0) {
        av_free(param_2);
      }
      if ((int)(param_4 << 0x1c) < 0) {
        av_free(param_3);
        return 0;
      }
      return 0;
    }
    if ((int)(param_4 << 0x1a) < 0) {
      local_2c[0] = (char *)puVar1[1];
    }
    else {
      av_free((void *)puVar1[1]);
    }
    av_free((void *)*puVar1);
    iVar9 = piVar7[1];
    iVar6 = *piVar7 + -1;
    *piVar7 = iVar6;
    puVar5 = (undefined4 *)(iVar9 + iVar6 * 8);
    uVar4 = puVar5[1];
    *puVar1 = *puVar5;
    puVar1[1] = uVar4;
  }
  if (param_3 != (char *)0x0) {
    if ((param_4 & 4) == 0) {
      uVar4 = av_strdup(param_2);
      *(undefined4 *)(iVar9 + iVar6 * 8) = uVar4;
    }
    else {
      *(void **)(iVar9 + iVar6 * 8) = param_2;
    }
    if ((param_4 & 8) == 0) {
      if ((local_2c[0] == (char *)0x0) || (-1 < (int)(param_4 << 0x1a))) {
        iVar8 = *piVar7;
        iVar9 = piVar7[1];
        uVar4 = av_strdup(param_3);
        iVar6 = *piVar7;
        *(undefined4 *)(iVar9 + iVar8 * 8 + 4) = uVar4;
      }
      else {
        sVar2 = strlen(local_2c[0]);
        sVar3 = strlen(param_3);
        iVar6 = sVar2 + sVar3 + 1;
        iVar9 = av_mallocz(iVar6);
        if (iVar9 == 0) {
LAB_0001d636:
          if (*piVar7 == 0) {
            av_free((void *)piVar7[1]);
            av_freep(param_1);
          }
          if ((param_4 & 4) != 0) {
            av_free(param_2);
          }
          if ((param_4 & 8) == 0) {
            return 0xfffffff4;
          }
          av_free(param_3);
          return 0xfffffff4;
        }
        av_strlcat(iVar9,local_2c[0],iVar6);
        av_freep(local_2c);
        av_strlcat(iVar9,param_3,iVar6);
        iVar6 = *piVar7;
        *(int *)(piVar7[1] + iVar6 * 8 + 4) = iVar9;
      }
    }
    else {
      iVar6 = *piVar7;
      *(char **)(piVar7[1] + iVar6 * 8 + 4) = param_3;
    }
    iVar6 = iVar6 + 1;
    *piVar7 = iVar6;
  }
  if (iVar6 == 0) {
    av_free((void *)piVar7[1]);
    av_freep(param_1);
    return 0;
  }
  return 0;
}



/* FUNCTION av_dict_set_int @ 0001d66c */

void av_dict_set_int(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5)

{
  char acStack_28 [24];
  
  snprintf(acStack_28,0x16,"%lld",param_4,param_3,param_4);
  av_dict_set(param_1,param_2,acStack_28,param_5);
  return;
}



/* FUNCTION av_dict_parse_string @ 0001d69c */

int av_dict_parse_string
              (undefined4 param_1,char *param_2,char *param_3,undefined4 param_4,uint param_5)

{
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  char *local_34;
  char *local_30;
  char *local_2c [2];
  
  if (param_2 != (char *)0x0) {
    for (local_34 = param_2; *local_34 != '\0'; local_34 = local_34 + 1) {
      local_30 = (char *)av_get_token(&local_34,param_3);
      pcVar1 = local_34;
      local_2c[0] = (char *)0x0;
      if (((local_30 == (char *)0x0) || (*local_30 == '\0')) ||
         (sVar2 = strspn(local_34,param_3), sVar2 == 0)) {
LAB_0001d6d6:
        av_freep(&local_30);
        av_freep(local_2c);
        return -0x16;
      }
      local_34 = pcVar1 + 1;
      local_2c[0] = (char *)av_get_token(&local_34,param_4);
      if (((local_30 == (char *)0x0) || (*local_30 == '\0')) ||
         ((local_2c[0] == (char *)0x0 || (*local_2c[0] == '\0')))) goto LAB_0001d6d6;
      iVar3 = av_dict_set(param_1,local_30,local_2c[0],param_5 & 0xfffffff3);
      av_freep(&local_30);
      av_freep(local_2c);
      if (iVar3 < 0) {
        return iVar3;
      }
      if (*local_34 == '\0') {
        return 0;
      }
    }
  }
  return 0;
}



/* FUNCTION av_dict_free @ 0001d75c */

void av_dict_free(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)*param_1;
  if (piVar3 != (int *)0x0) {
    while( true ) {
      iVar1 = *piVar3;
      iVar2 = iVar1 + -1;
      *piVar3 = iVar2;
      if (iVar1 == 0) break;
      av_free(*(void **)(piVar3[1] + iVar2 * 8));
      av_free(*(void **)(piVar3[1] + *piVar3 * 8 + 4));
    }
    av_free((void *)piVar3[1]);
  }
  av_freep(param_1);
  return;
}



/* FUNCTION av_dict_copy @ 0001d798 */

void av_dict_copy(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  while (puVar1 = (undefined4 *)av_dict_get(param_2,"",puVar1,2), puVar1 != (undefined4 *)0x0) {
    av_dict_set(param_1,*puVar1,puVar1[1],param_3);
  }
  return;
}



/* FUNCTION av_dict_get_string @ 0001d7d4 */

undefined4 av_dict_get_string(undefined4 param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 local_432;
  undefined1 local_431 [5];
  undefined1 local_42c;
  undefined1 local_42b;
  undefined1 local_42a;
  undefined1 auStack_428 [1028];
  
  local_432 = (undefined1)param_4;
  local_42a = 0;
  local_431[0] = (undefined1)param_3;
  if (((param_4 == 0 || param_2 == (int *)0x0) || (param_4 == param_3 || param_3 == 0)) ||
     (param_3 == 0x5c || param_4 == 0x5c)) {
    uVar2 = 0xffffffea;
  }
  else {
    puVar3 = (undefined4 *)0x0;
    local_42c = local_432;
    local_42b = local_431[0];
    iVar1 = av_dict_count();
    if (iVar1 == 0) {
      iVar1 = av_strdup("");
      *param_2 = iVar1;
      uVar2 = 0;
      if (iVar1 == 0) {
        uVar2 = 0xfffffff4;
      }
      return uVar2;
    }
    av_bprint_init(auStack_428,0x40,0xffffffff);
    puVar4 = puVar3;
    while (puVar3 = (undefined4 *)av_dict_get(param_1,"",puVar3,2), puVar3 != (undefined4 *)0x0) {
      if (puVar4 != (undefined4 *)0x0) {
        av_bprint_append_data(auStack_428,&local_432,1);
      }
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      av_bprint_escape(auStack_428,*puVar3,&local_42c,1,0);
      av_bprint_append_data(auStack_428,local_431,1);
      av_bprint_escape(auStack_428,puVar3[1],&local_42c,1,0);
    }
    uVar2 = av_bprint_finalize(auStack_428,param_2);
  }
  return uVar2;
}



/* FUNCTION av_display_rotation_get @ 0001d8d8 */

undefined4 av_display_rotation_get(undefined4 *param_1)

{
  uint in_fpscr;
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  
  dVar4 = (double)VectorSignedToFloat(*param_1,(byte)(in_fpscr >> 0x16) & 3);
  dVar1 = (double)VectorSignedToFloat(param_1[3],(byte)(in_fpscr >> 0x16) & 3);
  dVar1 = hypot(dVar4 * 1.52587890625e-05,dVar1 * 1.52587890625e-05);
  dVar3 = (double)VectorSignedToFloat(param_1[1],(byte)(in_fpscr >> 0x16) & 3);
  dVar2 = (double)VectorSignedToFloat(param_1[4],(byte)(in_fpscr >> 0x16) & 3);
  dVar2 = hypot(dVar3 * 1.52587890625e-05,dVar2 * 1.52587890625e-05);
  if (dVar1 == 0.0 || dVar2 == 0.0) {
    return 0;
  }
  dVar1 = atan2((dVar3 * 1.52587890625e-05) / dVar2,(dVar4 * 1.52587890625e-05) / dVar1);
  return SUB84((dVar1 * 180.0) / 3.141592653589793,0);
}



/* FUNCTION av_display_rotation_set @ 0001d990 */

void av_display_rotation_set(undefined4 *param_1)

{
  undefined4 uVar1;
  double in_d0;
  double local_18;
  double local_10;
  
  sincos((in_d0 * 3.141592653589793) / 180.0,&local_10,&local_18);
  param_1[1] = 0;
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[5] = 0;
  param_1[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[8] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[8] = 0x40000000;
  param_1[1] = (int)(longlong)-(local_10 * 65536.0);
  uVar1 = (undefined4)(longlong)(local_18 * 65536.0);
  param_1[3] = (int)(longlong)(local_10 * 65536.0);
  *param_1 = uVar1;
  param_1[4] = uVar1;
  return;
}



/* FUNCTION av_display_matrix_flip @ 0001da20 */

void av_display_matrix_flip(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int local_1c;
  
  if (param_2 == 0) {
    iVar2 = 1;
    local_1c = 1;
    if (param_3 == 0) {
      return;
    }
  }
  else {
    iVar2 = -1;
    local_1c = -1;
    if (param_3 == 0) {
      iVar1 = 1;
      goto LAB_0001da3c;
    }
  }
  iVar1 = -1;
LAB_0001da3c:
  *param_1 = iVar2 * *param_1;
  param_1[1] = iVar1 * param_1[1];
  param_1[4] = iVar1 * param_1[4];
  param_1[7] = iVar1 * param_1[7];
  param_1[2] = param_1[2];
  param_1[5] = param_1[5];
  param_1[8] = param_1[8];
  param_1[3] = local_1c * param_1[3];
  param_1[6] = local_1c * param_1[6];
  return;
}



/* FUNCTION av_downmix_info_update_side_data @ 0001daa8 */

undefined4 av_downmix_info_update_side_data(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = av_frame_get_side_data(param_1,4);
  if ((iVar1 == 0) && (iVar1 = av_frame_new_side_data(param_1,4,0x30), iVar1 == 0)) {
    return 0;
  }
  return *(undefined4 *)(iVar1 + 4);
}



/* FUNCTION av_strerror @ 0001dac8 */

int av_strerror(int param_1,char *param_2,size_t param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = -0x465342f8;
  iVar2 = 0;
  piVar1 = &DAT_000579fc;
  while( true ) {
    if (iVar3 == param_1) {
      av_strlcpy(param_2,(&DAT_000579f8)[iVar2 * 3],param_3);
      return 0;
    }
    iVar2 = iVar2 + 1;
    if (iVar2 == 0x1c) break;
    iVar3 = *piVar1;
    piVar1 = piVar1 + 3;
  }
  iVar2 = __xpg_strerror_r(-param_1,param_2,param_3,param_4,param_4);
  if (iVar2 < 1) {
    return -iVar2;
  }
  snprintf(param_2,param_3,"Error number %d occurred",param_1);
  return -iVar2;
}



/* FUNCTION FUN_0001db48 @ 0001db48 */

uint FUN_0001db48(byte *param_1,byte *param_2)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  
  bVar2 = *param_2;
  if (bVar2 != 0) {
    pbVar4 = param_1 + -1;
    do {
      param_1 = pbVar4 + 2;
      if (pbVar4[1] != bVar2) {
        return 0;
      }
      param_2 = param_2 + 1;
      bVar2 = *param_2;
      pbVar4 = pbVar4 + 1;
    } while (bVar2 != 0);
  }
  uVar3 = (uint)*param_1;
  if (uVar3 - 0x30 < 10) {
    return 0;
  }
  uVar1 = (uVar3 & 0xffffffdf) - 0x41;
  bVar7 = 0x5e < uVar3;
  bVar5 = uVar3 != 0x5f;
  if (bVar5) {
    bVar7 = 0x18 < uVar1;
  }
  bVar6 = uVar1 != 0x19;
  if (bVar7 && (bVar5 && bVar6)) {
    uVar1 = 1;
  }
  if (!bVar7 || (!bVar5 || !bVar6)) {
    uVar1 = 0;
  }
  return uVar1;
}



/* FUNCTION FUN_0001db90 @ 0001db90 */

bool FUN_0001db90(undefined4 *param_1)

{
  int iVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    return false;
  }
  switch(*param_1) {
  case 0:
  case 1:
    goto switchD_0001db9c_caseD_0;
  case 2:
  case 3:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
    iVar1 = FUN_0001db90(param_1[5]);
    if (iVar1 == 0) {
      return false;
    }
    return param_1[6] == 0;
  default:
    iVar1 = FUN_0001db90(param_1[5]);
    if ((iVar1 == 0) || (iVar1 = FUN_0001db90(param_1[6]), iVar1 == 0)) {
      return false;
    }
    return param_1[7] == 0;
  case 0x19:
  case 0x23:
  case 0x24:
    iVar1 = FUN_0001db90(param_1[5]);
    if (iVar1 == 0) {
      return false;
    }
    iVar1 = FUN_0001db90(param_1[6]);
    if (iVar1 == 0) {
      return false;
    }
    iVar1 = param_1[7];
    break;
  case 0x25:
    iVar1 = FUN_0001db90(param_1[5]);
    if (iVar1 == 0) {
      return false;
    }
    iVar1 = param_1[6];
    break;
  case 0x28:
  case 0x29:
    iVar1 = FUN_0001db90(param_1[5]);
    if (iVar1 == 0) {
      return false;
    }
    iVar1 = FUN_0001db90(param_1[6]);
    if (iVar1 == 0) {
      return false;
    }
    iVar1 = param_1[7];
    goto LAB_0001dc12;
  }
  if (iVar1 != 0) {
LAB_0001dc12:
    iVar1 = FUN_0001db90(iVar1);
    return iVar1 != 0;
  }
switchD_0001db9c_caseD_0:
  return true;
}



/* FUNCTION FUN_0001dc70 @ 0001dc70 */

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0001e198 */
/* WARNING: Removing unreachable block (ram,0x0001e36a) */
/* WARNING: Removing unreachable block (ram,0x0001e334) */
/* WARNING: Removing unreachable block (ram,0x0001ddb6) */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_0001dc70(int param_1,undefined4 *param_2)

{
  uint uVar1;
  longlong lVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  double *pdVar7;
  int iVar8;
  code *pcVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint in_fpscr;
  uint uVar13;
  double in_d0;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  ulonglong uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  
  uVar5 = SUB84(in_d0,0);
  uVar12 = (undefined4)((ulonglong)in_d0 >> 0x20);
  switch(*param_2) {
  case 0:
    dVar15 = *(double *)(param_2 + 2);
    break;
  case 1:
    dVar15 = *(double *)(*(int *)(param_1 + 0xc) + param_2[4] * 8) * *(double *)(param_2 + 2);
    break;
  case 2:
    dVar15 = *(double *)(param_2 + 2);
    pcVar9 = (code *)param_2[4];
    FUN_0001dc70(param_1,param_2[5]);
    (*pcVar9)();
    dVar15 = dVar15 * in_d0;
    break;
  case 3:
    uVar5 = *(undefined4 *)(param_1 + 0x24);
    dVar15 = *(double *)(param_2 + 2);
    pcVar9 = (code *)param_2[4];
    FUN_0001dc70(param_1,param_2[5]);
    (*pcVar9)(uVar5);
    dVar15 = dVar15 * in_d0;
    break;
  case 4:
    uVar11 = *(undefined4 *)(param_1 + 0x24);
    dVar15 = *(double *)(param_2 + 2);
    pcVar9 = (code *)param_2[4];
    FUN_0001dc70(param_1,param_2[5]);
    FUN_0001dc70(param_1,param_2[6]);
    (*pcVar9)(uVar5,uVar12,uVar5,uVar11);
    dVar15 = dVar15 * in_d0;
    break;
  case 5:
    FUN_0001dc70(param_1,param_2[5]);
    dVar15 = exp(in_d0 * 4.0);
    dVar15 = 1.0 / (dVar15 + 1.0);
    break;
  case 6:
    FUN_0001dc70(param_1,param_2[5]);
    dVar15 = exp(-(in_d0 * in_d0) * 0.5);
    dVar15 = dVar15 / 2.5066282746310002;
    break;
  case 7:
    dVar15 = *(double *)(param_2 + 2);
    iVar4 = *(int *)(param_1 + 0x30);
    FUN_0001dc70(param_1,param_2[5]);
    uVar6 = (uint)(longlong)in_d0;
    if (8 < (int)uVar6) {
      uVar6 = 9;
    }
    dVar15 = dVar15 * *(double *)(iVar4 + (uVar6 & ~((int)uVar6 >> 0x1f)) * 8);
    break;
  case 8:
    dVar15 = *(double *)(param_2 + 2);
    FUN_0001dc70(param_1,param_2[5]);
    if (NAN(in_d0)) break;
    goto LAB_0001e0e8;
  case 9:
    dVar15 = *(double *)(param_2 + 2);
    FUN_0001dc70(param_1,param_2[5]);
    if (1.79769313486232e+308 < ABS(in_d0)) break;
    goto LAB_0001e0e8;
  default:
    FUN_0001dc70(param_1,param_2[5]);
    FUN_0001dc70(param_1,param_2[6]);
    switch(*param_2) {
    case 10:
      dVar15 = floor(in_d0 / in_d0);
      dVar15 = (in_d0 - dVar15 * in_d0) * *(double *)(param_2 + 2);
      break;
    case 0xb:
      dVar15 = *(double *)(param_2 + 2) * in_d0;
      break;
    case 0xc:
      dVar15 = *(double *)(param_2 + 2) * in_d0;
      break;
    case 0xd:
      dVar15 = *(double *)(param_2 + 2);
      break;
    case 0xe:
      dVar15 = *(double *)(param_2 + 2);
      goto LAB_0001e0e8;
    case 0xf:
      dVar15 = *(double *)(param_2 + 2);
      if (!NAN(in_d0)) break;
      goto LAB_0001e0e8;
    case 0x10:
      dVar15 = *(double *)(param_2 + 2);
      break;
    case 0x11:
      dVar15 = *(double *)(param_2 + 2);
LAB_0001e0e8:
      dVar15 = dVar15 * 0.0;
      break;
    case 0x12:
      in_d0 = pow(in_d0,in_d0);
      dVar15 = *(double *)(param_2 + 2);
      goto LAB_0001ddf2;
    case 0x13:
      dVar15 = in_d0 * in_d0 * *(double *)(param_2 + 2);
      break;
    case 0x14:
      dVar15 = (in_d0 / in_d0) * *(double *)(param_2 + 2);
      break;
    case 0x15:
      dVar15 = (in_d0 + in_d0) * *(double *)(param_2 + 2);
      break;
    case 0x16:
      dVar15 = in_d0;
      in_d0 = *(double *)(param_2 + 2);
      goto LAB_0001ddba;
    case 0x17:
      uVar6 = (uint)(longlong)in_d0;
      dVar15 = *(double *)(param_2 + 2);
      if (8 < (int)uVar6) {
        uVar6 = 9;
      }
      *(double *)(*(int *)(param_1 + 0x30) + (uVar6 & ~((int)uVar6 >> 0x1f)) * 8) = in_d0;
      dVar15 = dVar15 * in_d0;
      break;
    default:
      goto switchD_0001dd02_caseD_18;
    case 0x21:
      dVar18 = *(double *)(param_2 + 2);
      dVar15 = SQRT(in_d0 * in_d0 + in_d0 * in_d0);
      goto LAB_0001df00;
    case 0x22:
      uVar21 = FUN_0003eaa4(uVar5,uVar12);
      uVar22 = FUN_0003eaa4(uVar5,uVar12);
      av_gcd((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar21,
             (int)((ulonglong)uVar21 >> 0x20));
      dVar15 = (double)FUN_0003e99c();
      dVar15 = dVar15 * *(double *)(param_2 + 2);
      break;
    case 0x26:
      if (!NAN(in_d0) && !NAN(in_d0)) {
        dVar15 = (double)VectorSignedToFloat((uint)(longlong)in_d0 & (uint)(longlong)in_d0,
                                             (byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
        dVar15 = dVar15 * *(double *)(param_2 + 2);
        break;
      }
      goto switchD_0001dd02_caseD_18;
    case 0x27:
      if (!NAN(in_d0) && !NAN(in_d0)) {
        dVar15 = (double)VectorSignedToFloat((uint)(longlong)in_d0 | (uint)(longlong)in_d0,
                                             (byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
        dVar15 = dVar15 * *(double *)(param_2 + 2);
        break;
      }
switchD_0001dd02_caseD_18:
      dVar15 = 0.0;
    }
    break;
  case 0x18:
    dVar15 = 0.0;
    while (FUN_0001dc70(param_1,param_2[5]), in_d0 != 0.0) {
      FUN_0001dc70(param_1,param_2[6]);
      dVar15 = (double)((ulonglong)in_d0 & 0xffffffff);
      in_d0 = dVar15;
    }
    break;
  case 0x19:
    FUN_0001dc70(param_1,param_2[6]);
    iVar4 = 0;
    if (param_2[7] != 0) {
      FUN_0001dc70(param_1);
      uVar6 = (uint)(longlong)in_d0;
      if (8 < (int)uVar6) {
        uVar6 = 9;
      }
      iVar4 = (uVar6 & ~((int)uVar6 >> 0x1f)) << 3;
    }
    dVar16 = 1.0;
    iVar8 = 0;
    pdVar7 = (double *)(*(int *)(param_1 + 0x30) + iVar4);
    uVar5 = *(undefined4 *)pdVar7;
    uVar12 = *(undefined4 *)((int)pdVar7 + 4);
    dVar17 = 0.0;
    dVar18 = 0.0;
    while( true ) {
      *pdVar7 = dVar17;
      iVar8 = iVar8 + 1;
      FUN_0001dc70(param_1,param_2[5]);
      dVar15 = dVar18 + in_d0 * dVar16;
      in_fpscr = in_fpscr & 0xfffffff | (uint)(in_d0 == 0.0) << 0x1e;
      if ((byte)(in_fpscr >> 0x1e) == 0 && dVar15 == dVar18) break;
      dVar17 = (double)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
      dVar16 = dVar16 * (in_d0 / dVar17);
      if (iVar8 == 1000) break;
      pdVar7 = (double *)(*(int *)(param_1 + 0x30) + iVar4);
      dVar18 = dVar15;
    }
    puVar10 = (undefined4 *)(iVar4 + *(int *)(param_1 + 0x30));
    *puVar10 = uVar5;
    puVar10[1] = uVar12;
    break;
  case 0x1a:
    dVar18 = -1.0;
    uVar6 = 0xffffffff;
    dVar16 = 1.79769313486232e+308;
    uVar5 = **(undefined4 **)(param_1 + 0x30);
    uVar12 = (*(undefined4 **)(param_1 + 0x30))[1];
    FUN_0001dc70(param_1,param_2[6]);
    pdVar7 = *(double **)(param_1 + 0x30);
    dVar17 = -1.79769313486232e+308;
    dVar15 = -1.0;
    dVar14 = in_d0;
    do {
      if ((int)uVar6 < 0xff) {
        dVar19 = (double)VectorSignedToFloat((uint)(byte)av_reverse[uVar6 & 0xff],
                                             (byte)(in_fpscr >> 0x16) & 3);
        *pdVar7 = (dVar19 * in_d0) / 255.0;
      }
      else {
        dVar14 = (double)VectorSignedToFloat(uVar6 - 0xff,(byte)(in_fpscr >> 0x16) & 3);
        dVar14 = pow(0.9,dVar14);
        dVar14 = dVar14 * in_d0;
        if ((int)(uVar6 << 0x1f) < 0) {
          dVar14 = -dVar14;
        }
        dVar19 = dVar15;
        if (-1 < (int)(uVar6 << 0x1e)) {
          dVar19 = dVar18;
        }
        dVar14 = dVar14 + dVar19;
        *pdVar7 = dVar14;
      }
      FUN_0001dc70(param_1,param_2[5]);
      in_fpscr = in_fpscr & 0xfffffff;
      if (0.0 < dVar14) {
        pdVar7 = *(double **)(param_1 + 0x30);
      }
      else {
        in_fpscr = in_fpscr | (uint)(dVar14 < dVar17) << 0x1f;
        pdVar7 = *(double **)(param_1 + 0x30);
        if (dVar14 != dVar17 && SUB41(in_fpscr >> 0x1f,0) == (NAN(dVar14) || NAN(dVar17))) {
          dVar15 = *pdVar7;
          dVar17 = dVar14;
        }
      }
      uVar1 = in_fpscr & 0xfffffff | (uint)(dVar14 < 0.0) << 0x1f;
      uVar13 = uVar1 | (uint)NAN(dVar14) << 0x1c;
      if (((byte)(uVar1 >> 0x1f) == ((byte)(uVar13 >> 0x1c) & 1)) &&
         (uVar13 = in_fpscr & 0xfffffff | (uint)(dVar14 < dVar16) << 0x1f |
                   (uint)(dVar14 == dVar16) << 0x1e | (uint)(dVar16 <= dVar14) << 0x1d,
         (int)uVar13 < 0)) {
        dVar18 = *pdVar7;
        dVar16 = dVar14;
      }
      uVar1 = uVar13 & 0xfffffff | (uint)(dVar15 < 0.0) << 0x1f;
      in_fpscr = uVar1 | (uint)NAN(dVar15) << 0x1c;
      if (((byte)(uVar1 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) &&
         (uVar1 = uVar13 & 0xfffffff | (uint)(dVar18 < 0.0) << 0x1f,
         in_fpscr = uVar1 | (uint)NAN(dVar18) << 0x1c,
         (byte)(uVar1 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1))) {
        iVar4 = 1000;
        goto LAB_0001e472;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 != 0x400);
    goto LAB_0001e41e;
  case 0x1b:
    dVar18 = *(double *)(param_2 + 2);
    FUN_0001dc70(param_1,param_2[5]);
    dVar15 = floor(in_d0);
    dVar15 = dVar18 * dVar15;
    break;
  case 0x1c:
    dVar18 = *(double *)(param_2 + 2);
    FUN_0001dc70(param_1,param_2[5]);
    dVar15 = ceil(in_d0);
    dVar15 = dVar18 * dVar15;
    break;
  case 0x1d:
    dVar18 = *(double *)(param_2 + 2);
    FUN_0001dc70(param_1,param_2[5]);
    dVar15 = trunc(in_d0);
    dVar15 = dVar18 * dVar15;
    break;
  case 0x1e:
    dVar15 = *(double *)(param_2 + 2);
    FUN_0001dc70(param_1,param_2[5]);
    dVar15 = dVar15 * SQRT(in_d0);
    break;
  case 0x1f:
    dVar15 = *(double *)(param_2 + 2);
    FUN_0001dc70(param_1,param_2[5]);
    dVar18 = 0.0;
    if (in_d0 == 0.0) break;
LAB_0001df00:
    dVar15 = dVar15 * dVar18;
    break;
  case 0x20:
    FUN_0001dc70(param_1,param_2[5]);
    uVar6 = (uint)(longlong)in_d0;
    if (8 < (int)uVar6) {
      uVar6 = 9;
    }
    pdVar7 = (double *)(*(int *)(param_1 + 0x30) + (uVar6 & ~((int)uVar6 >> 0x1f)) * 8);
    dVar15 = *pdVar7;
    if (NAN(dVar15)) {
      dVar15 = 5.496385806344137e-11;
      dVar18 = 1013904223.0;
    }
    else {
      uVar20 = FUN_0003ead8(SUB84(dVar15,0),(int)((ulonglong)dVar15 >> 0x20));
      lVar2 = (uVar20 & 0xffffffff) * 0x19660d;
      uVar6 = (uint)lVar2;
      dVar18 = (double)FUN_0003e98c(uVar6 + 0x3c6ef35f,
                                    (int)(uVar20 >> 0x20) * 0x19660d +
                                    (int)((ulonglong)lVar2 >> 0x20) + (uint)(0xc3910ca0 < uVar6));
      dVar15 = dVar18 * 5.421010862427522e-20;
    }
    *pdVar7 = dVar18;
    dVar15 = dVar15 * *(double *)(param_2 + 2);
    break;
  case 0x23:
    dVar15 = *(double *)(param_2 + 2);
    FUN_0001dc70(param_1,param_2[5]);
    if (in_d0 == 0.0) {
      iVar4 = param_2[7];
      if (iVar4 == 0) goto LAB_0001ddf2;
    }
    else {
LAB_0001e4a0:
      iVar4 = param_2[6];
    }
LAB_0001de50:
    FUN_0001dc70(param_1,iVar4);
    goto LAB_0001ddf2;
  case 0x24:
    dVar15 = *(double *)(param_2 + 2);
    FUN_0001dc70(param_1,param_2[5]);
    if (in_d0 == 0.0) goto LAB_0001e4a0;
    iVar4 = param_2[7];
    if (iVar4 != 0) goto LAB_0001de50;
    goto LAB_0001ddee;
  case 0x25:
    FUN_0001dc70(param_1,param_2[5]);
    if (param_2[6] == 0) {
      uVar5 = 0x20;
    }
    else {
      FUN_0001dc70(param_1);
      uVar5 = (undefined4)(longlong)in_d0;
    }
    av_log(param_1,uVar5,&DAT_00043038);
    dVar15 = in_d0;
    break;
  case 0x28:
    FUN_0001dc70(param_1,param_2[5]);
    dVar15 = *(double *)(param_2 + 2);
    FUN_0001dc70(param_1,param_2[6]);
    uVar6 = in_fpscr & 0xfffffff | 0x60000000;
    bVar3 = (byte)(uVar6 >> 0x18);
    if (!(bool)(bVar3 >> 5 & 1) || (bool)(bVar3 >> 6)) {
      FUN_0001dc70(param_1,param_2[7]);
      in_d0 = (double)VectorSignedToFloat((uint)!NAN(in_d0),(byte)((uVar6 & 0xfffffff) >> 0x16) & 3)
      ;
      goto LAB_0001ddf2;
    }
LAB_0001ddee:
    in_d0 = 0.0;
LAB_0001ddf2:
    return SUB84(in_d0 * dVar15,0);
  case 0x29:
    FUN_0001dc70(param_1,param_2[5]);
    FUN_0001dc70(param_1,param_2[6]);
    FUN_0001dc70(param_1,param_2[7]);
    if ((NAN(in_d0)) || (!NAN(in_d0))) goto switchD_0001dd02_caseD_18;
    dVar15 = *(double *)(param_2 + 2);
    FUN_0001dc70(param_1,param_2[5]);
LAB_0001ddba:
    dVar15 = dVar15 * in_d0;
  }
LAB_0001ddbe:
  return SUB84(dVar15,0);
  while( true ) {
    FUN_0001dc70(param_1,param_2[5]);
    pdVar7 = *(double **)(param_1 + 0x30);
    if (dVar14 <= 0.0) {
      dVar15 = *pdVar7;
    }
    if (!NAN(dVar14)) {
      dVar18 = *pdVar7;
    }
    in_fpscr = in_fpscr & 0xfffffff | (uint)NAN(dVar14) << 0x1c;
    if ((byte)(in_fpscr >> 0x1c) != 0) {
      dVar18 = dVar14;
      dVar15 = dVar14;
      break;
    }
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) break;
LAB_0001e472:
    dVar19 = (dVar15 + dVar18) * 0.5;
    *pdVar7 = dVar19;
    in_fpscr = in_fpscr & 0xfffffff | (uint)(dVar19 == dVar15) << 0x1e;
    if ((byte)(in_fpscr >> 0x1e) != 0 || dVar19 == dVar18) break;
  }
LAB_0001e41e:
  *(undefined4 *)pdVar7 = uVar5;
  *(undefined4 *)((int)pdVar7 + 4) = uVar12;
  dVar17 = -dVar17;
  if (-1 < (char)((byte)(in_fpscr >> 0x18) & 0xf | (byte)(((uint)(dVar17 < dVar16) << 0x1f) >> 0x18)
                  | (byte)(((uint)(dVar17 == dVar16) << 0x1e) >> 0x18) |
                 (byte)(((uint)(dVar16 <= dVar17) << 0x1d) >> 0x18))) {
    dVar15 = dVar18;
  }
  goto LAB_0001ddbe;
}



/* FUNCTION av_strtod @ 0001e4f4 */

undefined4 av_strtod(byte *param_1,undefined4 *param_2)

{
  ulong uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint in_fpscr;
  double dVar5;
  double dVar6;
  byte *local_1c;
  
  if ((*param_1 == 0x30) && ((param_1[1] | 0x20) == 0x78)) {
    uVar1 = strtoul((char *)param_1,(char **)&local_1c,0x10);
    dVar5 = (double)VectorUnsignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
  }
  else {
    dVar5 = strtod((char *)param_1,(char **)&local_1c);
  }
  if (local_1c == param_1) goto LAB_0001e542;
  uVar3 = (uint)*local_1c;
  if (uVar3 == 100) {
    bVar2 = local_1c[1];
    if (bVar2 != 0x42) {
      iVar4 = -1;
      goto LAB_0001e55e;
    }
    dVar5 = pow(10.0,dVar5 / 20.0);
    param_1 = local_1c + 2;
    uVar3 = (uint)local_1c[2];
  }
  else {
    param_1 = local_1c;
    if (uVar3 - 0x45 < 0x36) {
      iVar4 = (int)"Invalid chars \'%s\' at the end of expression \'%s\'\n"[uVar3 + 0xb];
      if (iVar4 == 0) goto LAB_0001e542;
      bVar2 = local_1c[1];
LAB_0001e55e:
      if (bVar2 == 0x69) {
        dVar6 = (double)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
        dVar6 = pow(2.0,dVar6 / 0.3);
        param_1 = local_1c + 2;
        uVar3 = (uint)local_1c[2];
        dVar5 = dVar5 * dVar6;
      }
      else {
        dVar6 = (double)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
        dVar6 = pow(10.0,dVar6);
        param_1 = local_1c + 1;
        uVar3 = (uint)local_1c[1];
        dVar5 = dVar5 * dVar6;
      }
    }
  }
  if (uVar3 == 0x42) {
    dVar5 = dVar5 * 8.0;
    param_1 = param_1 + 1;
  }
LAB_0001e542:
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_1;
  }
  return SUB84(dVar5,0);
}



/* FUNCTION av_expr_free @ 0001e5f4 */

void av_expr_free(int param_1)

{
  int local_c [2];
  
  if (param_1 != 0) {
    local_c[0] = param_1;
    av_expr_free(*(undefined4 *)(param_1 + 0x14));
    av_expr_free(*(undefined4 *)(local_c[0] + 0x18));
    av_expr_free(*(undefined4 *)(local_c[0] + 0x1c));
    av_freep(local_c[0] + 0x20);
    av_freep(local_c);
  }
  return;
}



/* FUNCTION FUN_0001e628 @ 0001e628 */

int FUN_0001e628(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *local_30;
  undefined4 local_2c [2];
  
  iVar3 = FUN_0001f280(&local_30);
  if (iVar3 < 0) {
    return iVar3;
  }
  if ((**(char **)(param_2 + 8) - 0x2bU & 0xfd) == 0) {
    do {
      puVar1 = local_30;
      iVar3 = FUN_0001f280(local_2c,param_2);
      uVar2 = local_2c[0];
      if (iVar3 < 0) {
        av_expr_free(puVar1);
        return iVar3;
      }
      local_30 = (undefined4 *)av_mallocz(0x28);
      if (local_30 == (undefined4 *)0x0) {
        av_expr_free(puVar1);
        av_expr_free(local_2c[0]);
        return -0xc;
      }
      pcVar4 = *(char **)(param_2 + 8);
      local_30[5] = puVar1;
      local_30[2] = 0;
      local_30[3] = 0x3ff00000;
      *local_30 = 0x15;
      local_30[6] = uVar2;
    } while ((*pcVar4 - 0x2bU & 0xfd) == 0);
  }
  *param_1 = local_30;
  return 0;
}



/* FUNCTION FUN_0001e6d8 @ 0001e6d8 */

int FUN_0001e6d8(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *local_30;
  undefined4 local_2c [2];
  
  if (*(int *)(param_2 + 4) < 1) {
    iVar3 = -0x16;
  }
  else {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + -1;
    iVar3 = FUN_0001e628(&local_30);
    if (-1 < iVar3) {
      pcVar4 = *(char **)(param_2 + 8);
      if (*pcVar4 == ';') {
        do {
          puVar1 = local_30;
          *(char **)(param_2 + 8) = pcVar4 + 1;
          iVar3 = FUN_0001e628(local_2c,param_2);
          uVar2 = local_2c[0];
          if (iVar3 < 0) {
            av_expr_free(puVar1);
            return iVar3;
          }
          local_30 = (undefined4 *)av_mallocz(0x28);
          if (local_30 == (undefined4 *)0x0) {
            av_expr_free(puVar1);
            av_expr_free(local_2c[0]);
            return -0xc;
          }
          pcVar4 = *(char **)(param_2 + 8);
          local_30[5] = puVar1;
          local_30[2] = 0;
          local_30[3] = 0x3ff00000;
          *local_30 = 0x16;
          local_30[6] = uVar2;
        } while (*pcVar4 == ';');
      }
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
      *param_1 = local_30;
      return 0;
    }
  }
  return iVar3;
}



/* FUNCTION FUN_0001e7a0 @ 0001e7a0 */

int FUN_0001e7a0(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int *piVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  size_t sVar6;
  char *pcVar7;
  byte *pbVar8;
  char cVar9;
  byte *pbVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  byte *pbVar14;
  uint uVar15;
  byte bVar16;
  byte *pbVar17;
  byte *pbVar18;
  int *piVar19;
  int *piVar20;
  bool bVar21;
  undefined4 uVar22;
  undefined4 extraout_s1;
  undefined4 *local_30;
  byte *local_2c [2];
  
  puVar4 = (undefined4 *)av_mallocz(0x28);
  pbVar18 = *(byte **)(param_2 + 8);
  if (puVar4 == (undefined4 *)0x0) {
    return -0xc;
  }
  local_30 = puVar4;
  local_2c[0] = pbVar18;
  uVar22 = av_strtod(pbVar18,local_2c);
  pbVar2 = local_2c[0];
  puVar1 = local_30;
  pbVar17 = *(byte **)(param_2 + 8);
  *(ulonglong *)(puVar4 + 2) = CONCAT44(extraout_s1,uVar22);
  if (pbVar17 != local_2c[0]) {
    *local_30 = 0;
    *(byte **)(param_2 + 8) = local_2c[0];
    *param_1 = local_30;
    return 0;
  }
  puVar4 = *(undefined4 **)(param_2 + 0x10);
  local_30[2] = 0;
  local_30[3] = 0x3ff00000;
  if (puVar4 != (undefined4 *)0x0) {
    iVar12 = 0;
    pbVar5 = (byte *)*puVar4;
    while (pbVar5 != (byte *)0x0) {
      bVar16 = *pbVar5;
      pbVar8 = pbVar17;
      if (bVar16 != 0) {
        pbVar10 = pbVar17 + -1;
        pbVar14 = pbVar5;
        do {
          pbVar8 = pbVar10 + 2;
          if (pbVar10[1] != bVar16) goto LAB_0001e83c;
          pbVar14 = pbVar14 + 1;
          bVar16 = *pbVar14;
          pbVar10 = pbVar10 + 1;
        } while (bVar16 != 0);
      }
      uVar15 = (uint)*pbVar8;
      if (9 < uVar15 - 0x30) {
        uVar11 = (uVar15 & 0xffffffdf) - 0x41;
        bVar21 = 0x5e < uVar15;
        if (uVar15 != 0x5f) {
          bVar21 = 0x18 < uVar11;
        }
        if (bVar21 && (uVar15 != 0x5f && uVar11 != 0x19)) {
          sVar6 = strlen((char *)pbVar5);
          *(byte **)(param_2 + 8) = pbVar17 + sVar6;
          puVar1[4] = iVar12;
          *puVar1 = 1;
          *param_1 = puVar1;
          return 0;
        }
      }
LAB_0001e83c:
      puVar4 = puVar4 + 1;
      iVar12 = iVar12 + 1;
      pbVar5 = (byte *)*puVar4;
    }
  }
  iVar12 = 0;
  pbVar5 = &DAT_0004303c;
  bVar16 = 0x45;
  do {
    if (bVar16 == 0) {
      pbVar8 = pbVar17;
    }
    else {
      pbVar10 = pbVar17 + -1;
      pbVar14 = pbVar5;
      do {
        pbVar8 = pbVar10 + 2;
        if (pbVar10[1] != bVar16) goto LAB_0001e87e;
        pbVar14 = pbVar14 + 1;
        bVar16 = *pbVar14;
        pbVar10 = pbVar10 + 1;
      } while (bVar16 != 0);
    }
    uVar15 = (uint)*pbVar8;
    if (9 < uVar15 - 0x30) {
      uVar11 = (uVar15 & 0xffffffdf) - 0x41;
      bVar21 = 0x5e < uVar15;
      if (uVar15 != 0x5f) {
        bVar21 = 0x18 < uVar11;
      }
      if (bVar21 && (uVar15 != 0x5f && uVar11 != 0x19)) {
        sVar6 = strlen((char *)pbVar5);
        uVar22 = *(undefined4 *)(&DAT_00057b48 + iVar12 * 0x10);
        uVar13 = *(undefined4 *)(&DAT_00057b4c + iVar12 * 0x10);
        *(byte **)(param_2 + 8) = pbVar17 + sVar6;
        *puVar1 = 0;
        puVar1[2] = uVar22;
        puVar1[3] = uVar13;
        *param_1 = puVar1;
        return 0;
      }
    }
LAB_0001e87e:
    iVar12 = iVar12 + 1;
    if (iVar12 == 4) break;
    pbVar5 = *(byte **)(&DAT_00057b40 + iVar12 * 0x10);
    bVar16 = *pbVar5;
  } while( true );
  pcVar7 = strchr((char *)pbVar17,0x28);
  *(char **)(param_2 + 8) = pcVar7;
  if (pcVar7 == (char *)0x0) {
    av_log(param_2,0x10,"Undefined constant or missing \'(\' in \'%s\'\n",pbVar18);
    *(byte **)(param_2 + 8) = local_2c[0];
    av_expr_free(local_30);
    return -0x16;
  }
  *(char **)(param_2 + 8) = pcVar7 + 1;
  if (*pbVar2 == 0x28) {
    av_freep(&local_30);
    iVar12 = FUN_0001e6d8(&local_30,param_2);
    if (iVar12 < 0) {
      return iVar12;
    }
    if (**(char **)(param_2 + 8) == ')') {
      *(char **)(param_2 + 8) = *(char **)(param_2 + 8) + 1;
      *param_1 = local_30;
      return 0;
    }
    pcVar7 = "Missing \')\' in \'%s\'\n";
LAB_0001ec42:
    av_log(param_2,0x10,pcVar7,pbVar18);
    av_expr_free(local_30);
    return -0x16;
  }
  iVar12 = FUN_0001e6d8(puVar1 + 5,param_2);
  if (iVar12 < 0) {
    av_expr_free(local_30);
    return iVar12;
  }
  pcVar7 = *(char **)(param_2 + 8);
  cVar9 = *pcVar7;
  if (cVar9 == ',') {
    *(char **)(param_2 + 8) = pcVar7 + 1;
    FUN_0001e6d8(local_30 + 6,param_2);
    pcVar7 = *(char **)(param_2 + 8);
    cVar9 = *pcVar7;
    if (cVar9 == ',') {
      *(char **)(param_2 + 8) = pcVar7 + 1;
      FUN_0001e6d8(local_30 + 7,param_2);
      pcVar7 = *(char **)(param_2 + 8);
      cVar9 = *pcVar7;
    }
  }
  pbVar2 = local_2c[0];
  puVar4 = local_30;
  if (cVar9 != ')') {
    pcVar7 = "Missing \')\' or too many args in \'%s\'\n";
    goto LAB_0001ec42;
  }
  bVar16 = 0x73;
  pbVar5 = local_2c[0] + -1;
  *(char **)(param_2 + 8) = pcVar7 + 1;
  pbVar17 = &UNK_000430ac;
  *local_30 = 2;
  pbVar8 = pbVar5;
  do {
    pbVar14 = pbVar8 + 2;
    if (pbVar8[1] != bVar16) goto LAB_0001e97e;
    pbVar17 = pbVar17 + 1;
    bVar16 = *pbVar17;
    pbVar8 = pbVar8 + 1;
  } while (bVar16 != 0);
  uVar15 = (uint)*pbVar14;
  if (9 < uVar15 - 0x30) {
    uVar11 = (uVar15 & 0xffffffdf) - 0x41;
    bVar21 = 0x5e < uVar15;
    if (uVar15 != 0x5f) {
      bVar21 = 0x18 < uVar11;
    }
    if (bVar21 && (uVar15 != 0x5f && uVar11 != 0x19)) {
      local_30[4] = sinh;
      goto LAB_0001eaf8;
    }
  }
LAB_0001e97e:
  bVar16 = 99;
  pbVar17 = &UNK_000430b4;
  pbVar8 = pbVar5;
  do {
    pbVar14 = pbVar8 + 2;
    if (pbVar8[1] != bVar16) goto LAB_0001e9a4;
    pbVar17 = pbVar17 + 1;
    bVar16 = *pbVar17;
    pbVar8 = pbVar8 + 1;
  } while (bVar16 != 0);
  uVar15 = (uint)*pbVar14;
  if (9 < uVar15 - 0x30) {
    uVar11 = (uVar15 & 0xffffffdf) - 0x41;
    bVar21 = 0x5e < uVar15;
    if (uVar15 != 0x5f) {
      bVar21 = 0x18 < uVar11;
    }
    if (bVar21 && (uVar15 != 0x5f && uVar11 != 0x19)) {
      local_30[4] = cosh;
      goto LAB_0001eaf8;
    }
  }
LAB_0001e9a4:
  bVar16 = 0x74;
  pbVar17 = &UNK_000430bc;
  pbVar8 = pbVar5;
  do {
    pbVar14 = pbVar8 + 2;
    if (pbVar8[1] != bVar16) goto LAB_0001e9ca;
    pbVar17 = pbVar17 + 1;
    bVar16 = *pbVar17;
    pbVar8 = pbVar8 + 1;
  } while (bVar16 != 0);
  uVar15 = (uint)*pbVar14;
  if (9 < uVar15 - 0x30) {
    uVar11 = (uVar15 & 0xffffffdf) - 0x41;
    bVar21 = 0x5e < uVar15;
    if (uVar15 != 0x5f) {
      bVar21 = 0x18 < uVar11;
    }
    if (bVar21 && (uVar15 != 0x5f && uVar11 != 0x19)) {
      local_30[4] = tanh;
      goto LAB_0001eaf8;
    }
  }
LAB_0001e9ca:
  bVar16 = 0x73;
  pbVar17 = &UNK_000430c4;
  pbVar8 = pbVar5;
  do {
    pbVar14 = pbVar8 + 2;
    if (pbVar8[1] != bVar16) goto LAB_0001e9f0;
    pbVar17 = pbVar17 + 1;
    bVar16 = *pbVar17;
    pbVar8 = pbVar8 + 1;
  } while (bVar16 != 0);
  uVar15 = (uint)*pbVar14;
  if (9 < uVar15 - 0x30) {
    uVar11 = (uVar15 & 0xffffffdf) - 0x41;
    bVar21 = 0x5e < uVar15;
    if (uVar15 != 0x5f) {
      bVar21 = 0x18 < uVar11;
    }
    if (bVar21 && (uVar15 != 0x5f && uVar11 != 0x19)) {
      local_30[4] = sin;
      goto LAB_0001eaf8;
    }
  }
LAB_0001e9f0:
  bVar16 = 99;
  pbVar17 = &UNK_000430c8;
  pbVar8 = pbVar5;
  do {
    pbVar14 = pbVar8 + 2;
    if (pbVar8[1] != bVar16) goto LAB_0001ea16;
    pbVar17 = pbVar17 + 1;
    bVar16 = *pbVar17;
    pbVar8 = pbVar8 + 1;
  } while (bVar16 != 0);
  uVar15 = (uint)*pbVar14;
  if (9 < uVar15 - 0x30) {
    uVar11 = (uVar15 & 0xffffffdf) - 0x41;
    bVar21 = 0x5e < uVar15;
    if (uVar15 != 0x5f) {
      bVar21 = 0x18 < uVar11;
    }
    if (bVar21 && (uVar15 != 0x5f && uVar11 != 0x19)) {
      local_30[4] = cos;
      goto LAB_0001eaf8;
    }
  }
LAB_0001ea16:
  bVar16 = 0x74;
  pbVar17 = &UNK_000430cc;
  pbVar8 = pbVar5;
  do {
    pbVar14 = pbVar8 + 2;
    if (pbVar8[1] != bVar16) goto LAB_0001ea3c;
    pbVar17 = pbVar17 + 1;
    bVar16 = *pbVar17;
    pbVar8 = pbVar8 + 1;
  } while (bVar16 != 0);
  uVar15 = (uint)*pbVar14;
  if (9 < uVar15 - 0x30) {
    uVar11 = (uVar15 & 0xffffffdf) - 0x41;
    bVar21 = 0x5e < uVar15;
    if (uVar15 != 0x5f) {
      bVar21 = 0x18 < uVar11;
    }
    if (bVar21 && (uVar15 != 0x5f && uVar11 != 0x19)) {
      local_30[4] = tan;
      goto LAB_0001eaf8;
    }
  }
LAB_0001ea3c:
  bVar16 = 0x61;
  pbVar17 = &UNK_000430d0;
  pbVar8 = pbVar5;
  do {
    pbVar14 = pbVar8 + 2;
    if (pbVar8[1] != bVar16) goto LAB_0001ea62;
    pbVar17 = pbVar17 + 1;
    bVar16 = *pbVar17;
    pbVar8 = pbVar8 + 1;
  } while (bVar16 != 0);
  uVar15 = (uint)*pbVar14;
  if (((uVar15 - 0x30 < 10) || ((uVar15 & 0xffffffdf) - 0x41 < 0x1a)) || (uVar15 == 0x5f)) {
LAB_0001ea62:
    bVar16 = 0x61;
    pbVar17 = (byte *)0x4489c;
    do {
      pbVar8 = pbVar5 + 2;
      if (pbVar5[1] != bVar16) goto LAB_0001ea86;
      pbVar17 = pbVar17 + 1;
      bVar16 = *pbVar17;
      pbVar5 = pbVar5 + 1;
    } while (bVar16 != 0);
    uVar15 = (uint)*pbVar8;
    if (((uVar15 - 0x30 < 10) || ((uVar15 & 0xffffffdf) - 0x41 < 0x1a)) || (uVar15 == 0x5f)) {
LAB_0001ea86:
      iVar12 = FUN_0001db48(local_2c[0],&DAT_000430d8);
      if (iVar12 == 0) {
        iVar12 = FUN_0001db48(pbVar2,&DAT_000430e0);
        if (iVar12 == 0) {
          iVar12 = FUN_0001db48(pbVar2,&DAT_000430e4);
          if (iVar12 == 0) {
            iVar12 = FUN_0001db48(pbVar2,&DAT_000430e8);
            if (iVar12 == 0) {
              iVar12 = FUN_0001db48(pbVar2,&DAT_000430ec);
              if (iVar12 == 0) {
                iVar12 = FUN_0001db48(pbVar2,"squish");
                if (iVar12 == 0) {
                  iVar12 = FUN_0001db48(pbVar2,"gauss");
                  if (iVar12 == 0) {
                    iVar12 = FUN_0001db48(pbVar2,&DAT_00043104);
                    if (iVar12 == 0) {
                      iVar12 = FUN_0001db48(pbVar2,&DAT_00043108);
                      if (iVar12 == 0) {
                        iVar12 = FUN_0001db48(pbVar2,&DAT_0004310c);
                        if (iVar12 == 0) {
                          iVar12 = FUN_0001db48(pbVar2,&DAT_00043110);
                          if (iVar12 == 0) {
                            iVar12 = FUN_0001db48(pbVar2,&DAT_00043114);
                            if (iVar12 == 0) {
                              iVar12 = FUN_0001db48(pbVar2,&DAT_00043118);
                              if (iVar12 == 0) {
                                iVar12 = FUN_0001db48(pbVar2,&DAT_0004311c);
                                if (iVar12 == 0) {
                                  iVar12 = FUN_0001db48(pbVar2,&DAT_00043120);
                                  if (iVar12 == 0) {
                                    iVar12 = FUN_0001db48(pbVar2,&DAT_00043124);
                                    if (iVar12 == 0) {
                                      iVar12 = FUN_0001db48(pbVar2,"isnan");
                                      if (iVar12 == 0) {
                                        iVar12 = FUN_0001db48(pbVar2,"isinf");
                                        if (iVar12 == 0) {
                                          iVar12 = FUN_0001db48(pbVar2,&DAT_00043138);
                                          if (iVar12 == 0) {
                                            iVar12 = FUN_0001db48(pbVar2,"while");
                                            if (iVar12 == 0) {
                                              iVar12 = FUN_0001db48(pbVar2,"taylor");
                                              if (iVar12 == 0) {
                                                iVar12 = FUN_0001db48(pbVar2,&DAT_0004314c);
                                                if (iVar12 == 0) {
                                                  iVar12 = FUN_0001db48(pbVar2,"floor");
                                                  if (iVar12 == 0) {
                                                    iVar12 = FUN_0001db48(pbVar2,&DAT_0004315c);
                                                    if (iVar12 == 0) {
                                                      iVar12 = FUN_0001db48(pbVar2,"trunc");
                                                      if (iVar12 == 0) {
                                                        iVar12 = FUN_0001db48(pbVar2,&DAT_0004316c);
                                                        if (iVar12 == 0) {
                                                          iVar12 = FUN_0001db48(pbVar2,&DAT_00043174
                                                                               );
                                                          if (iVar12 == 0) {
                                                            iVar12 = FUN_0001db48(pbVar2,&
                                                  DAT_00043178);
                                                  if (iVar12 == 0) {
                                                    iVar12 = FUN_0001db48(pbVar2,"print");
                                                    if (iVar12 == 0) {
                                                      iVar12 = FUN_0001db48(pbVar2,"random");
                                                      if (iVar12 == 0) {
                                                        iVar12 = FUN_0001db48(pbVar2,"hypot");
                                                        if (iVar12 == 0) {
                                                          iVar12 = FUN_0001db48(pbVar2,&DAT_00043194
                                                                               );
                                                          if (iVar12 == 0) {
                                                            iVar12 = FUN_0001db48(pbVar2,&
                                                  DAT_00043198);
                                                  if (iVar12 == 0) {
                                                    iVar12 = FUN_0001db48(pbVar2,"ifnot");
                                                    if (iVar12 == 0) {
                                                      iVar12 = FUN_0001db48(pbVar2,"bitand");
                                                      if (iVar12 == 0) {
                                                        iVar12 = FUN_0001db48(pbVar2,"bitor");
                                                        if (iVar12 == 0) {
                                                          iVar12 = FUN_0001db48(pbVar2,"between");
                                                          if (iVar12 == 0) {
                                                            iVar12 = FUN_0001db48(pbVar2,&
                                                  DAT_000431bc);
                                                  if (iVar12 == 0) {
                                                    piVar20 = *(int **)(param_2 + 0x18);
                                                    piVar3 = piVar20;
                                                    while ((piVar19 = piVar3, piVar20 != (int *)0x0
                                                           && (*piVar19 != 0))) {
                                                      iVar12 = FUN_0001db48(pbVar2);
                                                      piVar3 = piVar19 + 1;
                                                      if (iVar12 != 0) {
                                                        uVar22 = *(undefined4 *)
                                                                  ((int)piVar19 +
                                                                  (*(int *)(param_2 + 0x14) -
                                                                  (int)piVar20));
                                                        *puVar4 = 3;
                                                        puVar4[4] = uVar22;
                                                        *param_1 = puVar4;
                                                        return 0;
                                                      }
                                                    }
                                                    piVar20 = *(int **)(param_2 + 0x20);
                                                    piVar3 = piVar20;
                                                    while ((piVar19 = piVar3, piVar20 != (int *)0x0
                                                           && (*piVar19 != 0))) {
                                                      iVar12 = FUN_0001db48(pbVar2);
                                                      piVar3 = piVar19 + 1;
                                                      if (iVar12 != 0) {
                                                        uVar22 = *(undefined4 *)
                                                                  ((int)piVar19 +
                                                                  (*(int *)(param_2 + 0x1c) -
                                                                  (int)piVar20));
                                                        *puVar4 = 4;
                                                        puVar4[4] = uVar22;
                                                        *param_1 = puVar4;
                                                        return 0;
                                                      }
                                                    }
                                                    pcVar7 = "Unknown function in \'%s\'\n";
                                                    goto LAB_0001ec42;
                                                  }
                                                  *puVar4 = 0x29;
                                                  }
                                                  else {
                                                    *puVar4 = 0x28;
                                                  }
                                                  }
                                                  else {
                                                    *puVar4 = 0x27;
                                                  }
                                                  }
                                                  else {
                                                    *puVar4 = 0x26;
                                                  }
                                                  }
                                                  else {
                                                    *puVar4 = 0x24;
                                                  }
                                                  }
                                                  else {
                                                    *puVar4 = 0x23;
                                                  }
                                                  }
                                                  else {
                                                    *puVar4 = 0x22;
                                                  }
                                                  }
                                                  else {
                                                    *puVar4 = 0x21;
                                                  }
                                                  }
                                                  else {
                                                    *puVar4 = 0x20;
                                                  }
                                                  }
                                                  else {
                                                    *puVar4 = 0x25;
                                                  }
                                                  }
                                                  else {
                                                    *puVar4 = 0x12;
                                                  }
                                                  }
                                                  else {
                                                    *puVar4 = 0x1f;
                                                  }
                                                  }
                                                  else {
                                                    *puVar4 = 0x1e;
                                                  }
                                                  }
                                                  else {
                                                    *puVar4 = 0x1d;
                                                  }
                                                  }
                                                  else {
                                                    *puVar4 = 0x1c;
                                                  }
                                                  }
                                                  else {
                                                    *puVar4 = 0x1b;
                                                  }
                                                }
                                                else {
                                                  *puVar4 = 0x1a;
                                                }
                                              }
                                              else {
                                                *puVar4 = 0x19;
                                              }
                                            }
                                            else {
                                              *puVar4 = 0x18;
                                            }
                                          }
                                          else {
                                            *puVar4 = 0x17;
                                          }
                                        }
                                        else {
                                          *puVar4 = 9;
                                        }
                                      }
                                      else {
                                        *puVar4 = 8;
                                      }
                                    }
                                    else {
                                      *puVar4 = 7;
                                    }
                                  }
                                  else {
                                    *puVar4 = 0x11;
                                  }
                                }
                                else {
                                  *puVar4 = 0x10;
                                }
                              }
                              else {
                                *puVar4 = 0xe;
                              }
                            }
                            else {
                              *puVar4 = 0xf;
                            }
                          }
                          else {
                            *puVar4 = 0xd;
                          }
                        }
                        else {
                          *puVar4 = 0xc;
                        }
                      }
                      else {
                        *puVar4 = 0xb;
                      }
                    }
                    else {
                      *puVar4 = 10;
                    }
                  }
                  else {
                    *puVar4 = 6;
                  }
                }
                else {
                  *puVar4 = 5;
                }
              }
              else {
                puVar4[4] = &LAB_0001dc4c_1;
              }
            }
            else {
              puVar4[4] = fabs;
            }
          }
          else {
            puVar4[4] = log;
          }
        }
        else {
          puVar4[4] = exp;
        }
      }
      else {
        puVar4[4] = acos;
      }
    }
    else {
      local_30[4] = asin;
    }
  }
  else {
    local_30[4] = atan;
  }
LAB_0001eaf8:
  *param_1 = puVar4;
  return 0;
}



/* FUNCTION FUN_0001f0e8 @ 0001f0e8 */

int FUN_0001f0e8(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char cVar5;
  char *__nptr;
  uint uVar6;
  uint in_fpscr;
  double dVar7;
  uint local_44;
  undefined4 *local_3c;
  int local_38;
  char *local_34 [2];
  
  pcVar3 = *(char **)(param_2 + 8);
  cVar5 = *pcVar3;
  if (cVar5 == '-') {
    strtod(pcVar3,local_34);
    pcVar3 = *(char **)(param_2 + 8);
    if (((pcVar3 != local_34[0]) && (*local_34[0] == 'd')) && (local_34[0][1] == 'B')) {
      iVar4 = FUN_0001e7a0(&local_3c,param_2);
      local_44 = 0;
      goto LAB_0001f12a;
    }
    cVar5 = *pcVar3;
  }
  if (cVar5 == '+') {
    local_44 = 1;
  }
  else {
    local_44 = -(uint)(cVar5 == '-');
  }
  *(char **)(param_2 + 8) = pcVar3 + (local_44 & 1);
  iVar4 = FUN_0001e7a0(&local_3c,param_2);
LAB_0001f12a:
  if (iVar4 < 0) {
    return iVar4;
  }
  do {
    do {
      puVar1 = local_3c;
      pcVar3 = *(char **)(param_2 + 8);
      if (*pcVar3 != '^') {
        if (local_3c != (undefined4 *)0x0) {
          dVar7 = (double)VectorSignedToFloat(local_44 | 1,(byte)(in_fpscr >> 0x16) & 3);
          *(double *)(local_3c + 2) = *(double *)(local_3c + 2) * dVar7;
        }
        *param_1 = local_3c;
        return 0;
      }
      __nptr = pcVar3 + 1;
      *(char **)(param_2 + 8) = __nptr;
      cVar5 = pcVar3[1];
      if (cVar5 == '-') {
        strtod(__nptr,local_34);
        __nptr = *(char **)(param_2 + 8);
        if (((__nptr == local_34[0]) || (*local_34[0] != 'd')) || (local_34[0][1] != 'B')) {
          cVar5 = *__nptr;
          goto LAB_0001f13e;
        }
        iVar4 = FUN_0001e7a0(&local_38,param_2);
        uVar6 = 0;
      }
      else {
LAB_0001f13e:
        if (cVar5 == '+') {
          uVar6 = 1;
        }
        else {
          uVar6 = -(uint)(cVar5 == '-');
        }
        *(char **)(param_2 + 8) = __nptr + (uVar6 & 1);
        iVar4 = FUN_0001e7a0(&local_38,param_2);
      }
      iVar2 = local_38;
      if (iVar4 < 0) {
        av_expr_free(puVar1);
        return iVar4;
      }
      local_3c = (undefined4 *)av_mallocz(0x28);
      if (local_3c == (undefined4 *)0x0) {
        av_expr_free(puVar1);
        av_expr_free(local_38);
        return -0xc;
      }
      *(undefined8 *)(local_3c + 2) = 0x3ff0000000000000;
      local_3c[5] = puVar1;
      local_3c[6] = iVar2;
      *local_3c = 0x12;
    } while (iVar2 == 0);
    dVar7 = (double)VectorSignedToFloat(uVar6 | 1,(byte)(in_fpscr >> 0x16) & 3);
    *(double *)(iVar2 + 8) = *(double *)(iVar2 + 8) * dVar7;
  } while( true );
}



/* FUNCTION FUN_0001f280 @ 0001f280 */

int FUN_0001f280(int *param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 *local_30;
  undefined4 local_2c [2];
  
  iVar4 = FUN_0001f0e8(&local_30);
  if (iVar4 < 0) {
    return iVar4;
  }
  pcVar5 = *(char **)(param_2 + 8);
  if (*pcVar5 == '/' || *pcVar5 == '*') {
    do {
      puVar2 = local_30;
      *(char **)(param_2 + 8) = pcVar5 + 1;
      cVar1 = *pcVar5;
      iVar4 = FUN_0001f0e8(local_2c,param_2);
      uVar3 = local_2c[0];
      if (iVar4 < 0) {
        av_expr_free(puVar2);
        return iVar4;
      }
      if (cVar1 == '*') {
        uVar6 = 0x13;
      }
      else {
        uVar6 = 0x14;
      }
      local_30 = (undefined4 *)av_mallocz(0x28);
      if (local_30 == (undefined4 *)0x0) {
        av_expr_free(puVar2);
        av_expr_free(local_2c[0]);
        return -0xc;
      }
      pcVar5 = *(char **)(param_2 + 8);
      local_30[5] = puVar2;
      local_30[2] = 0;
      local_30[3] = 0x3ff00000;
      *local_30 = uVar6;
      local_30[6] = uVar3;
    } while (*pcVar5 == '/' || *pcVar5 == '*');
  }
  *param_1 = (int)local_30;
  return 0;
}



/* FUNCTION av_expr_parse @ 0001f33c */

int av_expr_parse(int *param_1,char *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  int iVar1;
  size_t sVar2;
  char *__ptr;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  char cVar8;
  char *pcVar9;
  int local_60;
  undefined *local_5c;
  undefined4 uStack_58;
  char *local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_54 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_34 = 0;
  local_5c = (undefined *)0x0;
  local_60 = 0;
  uStack_30 = 0;
  local_4c = 0;
  local_44 = 0;
  local_3c = 0;
  uStack_48 = uStack_58;
  uStack_40 = uStack_58;
  uStack_38 = uStack_58;
  uStack_2c = uStack_58;
  sVar2 = strlen(param_2);
  __ptr = (char *)av_malloc(sVar2 + 1);
  if (__ptr == (char *)0x0) {
    iVar3 = -0xc;
  }
  else {
    cVar8 = *param_2;
    pcVar7 = __ptr;
    if (cVar8 != '\0') {
      pcVar9 = param_2;
      do {
        while (iVar3 = av_isspace(cVar8), iVar3 == 0) {
          pcVar6 = pcVar7 + 1;
          *pcVar7 = cVar8;
          pcVar9 = pcVar9 + 1;
          cVar8 = *pcVar9;
          pcVar7 = pcVar6;
          if (cVar8 == '\0') goto LAB_0001f3a4;
        }
        pcVar9 = pcVar9 + 1;
        cVar8 = *pcVar9;
      } while (cVar8 != '\0');
    }
LAB_0001f3a4:
    *pcVar7 = '\0';
    uStack_40 = param_7;
    uStack_48 = param_5;
    local_3c = param_6;
    local_34 = param_8;
    local_5c = &DAT_00059e50;
    uStack_58 = 100;
    uStack_30 = param_9;
    local_54 = __ptr;
    local_4c = param_3;
    local_44 = param_4;
    iVar3 = FUN_0001e6d8(&local_60,&local_5c);
    iVar1 = local_60;
    if (-1 < iVar3) {
      if (*local_54 == '\0') {
        iVar4 = FUN_0001db90(local_60);
        if (iVar4 == 0) {
          iVar3 = -0x16;
          av_expr_free(iVar1);
        }
        else {
          uVar5 = av_mallocz(0x50);
          *(undefined4 *)(iVar1 + 0x20) = uVar5;
          *param_1 = local_60;
        }
      }
      else {
        iVar3 = -0x16;
        av_expr_free(local_60);
        av_log(&local_5c,0x10,"Invalid chars \'%s\' at the end of expression \'%s\'\n",local_54,
               param_2);
      }
    }
    av_free(__ptr);
  }
  return iVar3;
}



/* FUNCTION av_expr_eval @ 0001f450 */

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0001f9c4 */
/* WARNING: Removing unreachable block (ram,0x0001fb9c) */
/* WARNING: Removing unreachable block (ram,0x0001fb66) */
/* WARNING: Removing unreachable block (ram,0x0001fcee) */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 av_expr_eval(undefined4 *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  longlong lVar2;
  undefined1 auVar3 [16];
  int iVar4;
  undefined4 uVar5;
  double *pdVar6;
  undefined8 *puVar7;
  int iVar8;
  code *pcVar9;
  undefined4 uVar10;
  uint in_fpscr;
  byte bVar13;
  uint uVar11;
  uint uVar12;
  double in_d0;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  undefined1 auVar20 [16];
  ulonglong uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 local_8c;
  longlong lStack_84;
  undefined8 local_7c;
  undefined8 local_74;
  longlong local_6c;
  undefined8 local_64;
  double *local_5c;
  
  auVar20 = (undefined1  [16])0x0;
  pdVar6 = (double *)param_1[8];
  local_8c = 0;
  lStack_84 = (ulonglong)param_2 << 0x20;
  local_6c = (ulonglong)param_3 << 0x20;
  local_64 = 0;
  local_7c = 0;
  local_74 = 0;
  uVar5 = SUB84(in_d0,0);
  uVar10 = (undefined4)((ulonglong)in_d0 >> 0x20);
  local_5c = pdVar6;
  switch(*param_1) {
  case 0:
    dVar16 = *(double *)(param_1 + 2);
    break;
  case 1:
    dVar16 = *(double *)(param_2 + param_1[4] * 8) * *(double *)(param_1 + 2);
    break;
  case 2:
    dVar16 = *(double *)(param_1 + 2);
    pcVar9 = (code *)param_1[4];
    FUN_0001dc70(&local_8c,param_1[5]);
    (*pcVar9)();
    dVar16 = dVar16 * in_d0;
    break;
  case 3:
    dVar16 = *(double *)(param_1 + 2);
    pcVar9 = (code *)param_1[4];
    FUN_0001dc70(&local_8c,param_1[5]);
    (*pcVar9)(param_3);
    dVar16 = dVar16 * in_d0;
    break;
  case 4:
    dVar16 = *(double *)(param_1 + 2);
    pcVar9 = (code *)param_1[4];
    FUN_0001dc70(&local_8c,param_1[5]);
    FUN_0001dc70(&local_8c,param_1[6]);
    (*pcVar9)(uVar5,uVar10,uVar5,param_3);
    dVar16 = dVar16 * in_d0;
    break;
  case 5:
    FUN_0001dc70(&local_8c,param_1[5]);
    dVar16 = exp(in_d0 * 4.0);
    dVar16 = 1.0 / (dVar16 + 1.0);
    break;
  case 6:
    FUN_0001dc70(&local_8c,param_1[5]);
    dVar16 = exp(-(in_d0 * in_d0) * 0.5);
    dVar16 = dVar16 / 2.5066282746310002;
    break;
  case 7:
    dVar16 = *(double *)(param_1 + 2);
    FUN_0001dc70(&local_8c,param_1[5]);
    uVar11 = (uint)(longlong)in_d0;
    if (8 < (int)uVar11) {
      uVar11 = 9;
    }
    dVar16 = dVar16 * pdVar6[uVar11 & ~((int)uVar11 >> 0x1f)];
    break;
  case 8:
    dVar16 = *(double *)(param_1 + 2);
    FUN_0001dc70(&local_8c,param_1[5]);
    if (NAN(in_d0)) break;
    goto LAB_0001f906;
  case 9:
    dVar16 = *(double *)(param_1 + 2);
    FUN_0001dc70(&local_8c,param_1[5]);
    if (1.79769313486232e+308 < ABS(in_d0)) break;
    goto LAB_0001f906;
  default:
    FUN_0001dc70(&local_8c,param_1[5]);
    FUN_0001dc70(&local_8c,param_1[6]);
    switch(*param_1) {
    case 10:
      dVar16 = floor(in_d0 / in_d0);
      dVar16 = (in_d0 - in_d0 * dVar16) * *(double *)(param_1 + 2);
      break;
    case 0xb:
      dVar16 = *(double *)(param_1 + 2) * in_d0;
      break;
    case 0xc:
      dVar16 = *(double *)(param_1 + 2) * in_d0;
      break;
    case 0xd:
      dVar16 = *(double *)(param_1 + 2);
      break;
    case 0xe:
      dVar16 = *(double *)(param_1 + 2);
      goto LAB_0001f906;
    case 0xf:
      dVar16 = *(double *)(param_1 + 2);
      if (!NAN(in_d0)) break;
      goto LAB_0001f906;
    case 0x10:
      dVar16 = *(double *)(param_1 + 2);
      break;
    case 0x11:
      dVar16 = *(double *)(param_1 + 2);
LAB_0001f906:
      dVar16 = dVar16 * 0.0;
      break;
    case 0x12:
      in_d0 = pow(in_d0,in_d0);
      dVar16 = *(double *)(param_1 + 2);
      goto LAB_0001f5f8;
    case 0x13:
      dVar16 = in_d0 * in_d0 * *(double *)(param_1 + 2);
      break;
    case 0x14:
      dVar16 = (in_d0 / in_d0) * *(double *)(param_1 + 2);
      break;
    case 0x15:
      dVar16 = (in_d0 + in_d0) * *(double *)(param_1 + 2);
      break;
    case 0x16:
      dVar19 = *(double *)(param_1 + 2);
      dVar16 = in_d0;
      goto LAB_0001f5be;
    case 0x17:
      uVar11 = (uint)(longlong)in_d0;
      dVar16 = *(double *)(param_1 + 2);
      if (8 < (int)uVar11) {
        uVar11 = 9;
      }
      local_5c[uVar11 & ~((int)uVar11 >> 0x1f)] = in_d0;
      dVar16 = in_d0 * dVar16;
      break;
    default:
      goto switchD_0001f504_caseD_18;
    case 0x21:
      dVar19 = *(double *)(param_1 + 2);
      dVar16 = SQRT(in_d0 * in_d0 + in_d0 * in_d0);
      goto LAB_0001f712;
    case 0x22:
      uVar22 = FUN_0003eaa4(uVar5,uVar10);
      uVar23 = FUN_0003eaa4(uVar5,uVar10);
      av_gcd((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar22,
             (int)((ulonglong)uVar22 >> 0x20));
      dVar16 = (double)FUN_0003e99c();
      dVar16 = dVar16 * *(double *)(param_1 + 2);
      break;
    case 0x26:
      if (!NAN(in_d0) && !NAN(in_d0)) {
        dVar16 = (double)VectorSignedToFloat((uint)(longlong)in_d0 & (uint)(longlong)in_d0,
                                             (byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
        dVar16 = dVar16 * *(double *)(param_1 + 2);
        break;
      }
      goto switchD_0001f504_caseD_18;
    case 0x27:
      if (!NAN(in_d0) && !NAN(in_d0)) {
        dVar16 = (double)VectorSignedToFloat((uint)(longlong)in_d0 | (uint)(longlong)in_d0,
                                             (byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
        dVar16 = dVar16 * *(double *)(param_1 + 2);
        break;
      }
switchD_0001f504_caseD_18:
      dVar16 = 0.0;
    }
    break;
  case 0x18:
    dVar16 = 0.0;
    while (FUN_0001dc70(&local_8c,param_1[5]), in_d0 != 0.0) {
      FUN_0001dc70(&local_8c,param_1[6]);
      dVar16 = (double)((ulonglong)in_d0 & 0xffffffff);
      in_d0 = dVar16;
    }
    break;
  case 0x19:
    FUN_0001dc70(&local_8c,param_1[6]);
    iVar4 = 0;
    if (param_1[7] != 0) {
      FUN_0001dc70(&local_8c);
      uVar11 = (uint)(longlong)in_d0;
      if (8 < (int)uVar11) {
        uVar11 = 9;
      }
      iVar4 = (uVar11 & ~((int)uVar11 >> 0x1f)) << 3;
    }
    dVar15 = 1.0;
    iVar8 = 0;
    puVar7 = (undefined8 *)((int)local_5c + iVar4);
    uVar5 = *(undefined4 *)puVar7;
    uVar10 = *(undefined4 *)((int)puVar7 + 4);
    auVar3._8_8_ = 0;
    auVar3._0_8_ = auVar20._8_8_;
    auVar20 = auVar3 << 0x40;
    dVar19 = 0.0;
    while( true ) {
      *puVar7 = auVar20._0_8_;
      iVar8 = iVar8 + 1;
      FUN_0001dc70(&local_8c,param_1[5]);
      dVar16 = dVar19 + in_d0 * dVar15;
      in_fpscr = in_fpscr & 0xfffffff | (uint)(in_d0 == 0.0) << 0x1e;
      if ((byte)(in_fpscr >> 0x1e) == 0 && dVar16 == dVar19) break;
      auVar20._0_8_ = (double)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
      auVar20._8_8_ = in_d0 / auVar20._0_8_;
      dVar15 = dVar15 * auVar20._8_8_;
      if (iVar8 == 1000) break;
      puVar7 = (undefined8 *)((int)local_5c + iVar4);
      dVar19 = dVar16;
    }
    *(undefined4 *)(iVar4 + (int)local_5c) = uVar5;
    ((undefined4 *)(iVar4 + (int)local_5c))[1] = uVar10;
    break;
  case 0x1a:
    uVar5 = *(undefined4 *)pdVar6;
    uVar10 = *(undefined4 *)((int)pdVar6 + 4);
    FUN_0001dc70(&local_8c,param_1[6]);
    dVar15 = -1.0;
    dVar17 = 1.79769313486232e+308;
    uVar11 = 0xffffffff;
    dVar18 = -1.79769313486232e+308;
    dVar16 = -1.0;
    dVar19 = in_d0;
    do {
      pdVar6 = local_5c;
      if ((int)uVar11 < 0xff) {
        dVar14 = (double)VectorSignedToFloat((uint)(byte)av_reverse[uVar11 & 0xff],
                                             (byte)(in_fpscr >> 0x16) & 3);
        *local_5c = (dVar14 * in_d0) / 255.0;
      }
      else {
        dVar19 = (double)VectorSignedToFloat(uVar11 - 0xff,(byte)(in_fpscr >> 0x16) & 3);
        dVar14 = pow(0.9,dVar19);
        dVar14 = in_d0 * dVar14;
        if ((int)(uVar11 << 0x1f) < 0) {
          dVar14 = -dVar14;
        }
        dVar19 = dVar16;
        if (-1 < (int)(uVar11 << 0x1e)) {
          dVar19 = dVar15;
        }
        dVar19 = dVar19 + dVar14;
        *pdVar6 = dVar19;
      }
      FUN_0001dc70(&local_8c,param_1[5]);
      in_fpscr = in_fpscr & 0xfffffff;
      if ((dVar19 <= 0.0) &&
         (in_fpscr = in_fpscr | (uint)(dVar19 < dVar18) << 0x1f,
         dVar19 != dVar18 && SUB41(in_fpscr >> 0x1f,0) == (NAN(dVar19) || NAN(dVar18)))) {
        dVar16 = *local_5c;
        dVar18 = dVar19;
      }
      uVar1 = in_fpscr & 0xfffffff | (uint)(dVar19 < 0.0) << 0x1f;
      uVar12 = uVar1 | (uint)NAN(dVar19) << 0x1c;
      if (((byte)(uVar1 >> 0x1f) == ((byte)(uVar12 >> 0x1c) & 1)) &&
         (uVar12 = in_fpscr & 0xfffffff | (uint)(dVar19 < dVar17) << 0x1f |
                   (uint)(dVar19 == dVar17) << 0x1e | (uint)(dVar17 <= dVar19) << 0x1d,
         (int)uVar12 < 0)) {
        dVar15 = *local_5c;
        dVar17 = dVar19;
      }
      uVar1 = uVar12 & 0xfffffff | (uint)(dVar16 < 0.0) << 0x1f;
      in_fpscr = uVar1 | (uint)NAN(dVar16) << 0x1c;
      if (((byte)(uVar1 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) &&
         (uVar1 = uVar12 & 0xfffffff | (uint)(dVar15 < 0.0) << 0x1f,
         in_fpscr = uVar1 | (uint)NAN(dVar15) << 0x1c,
         (byte)(uVar1 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1))) {
        iVar4 = 1000;
        goto LAB_0001fca4;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 != 0x400);
    goto LAB_0001fc50;
  case 0x1b:
    dVar19 = *(double *)(param_1 + 2);
    FUN_0001dc70(&local_8c,param_1[5]);
    dVar16 = floor(in_d0);
    dVar16 = dVar19 * dVar16;
    break;
  case 0x1c:
    dVar19 = *(double *)(param_1 + 2);
    FUN_0001dc70(&local_8c,param_1[5]);
    dVar16 = ceil(in_d0);
    dVar16 = dVar19 * dVar16;
    break;
  case 0x1d:
    dVar19 = *(double *)(param_1 + 2);
    FUN_0001dc70(&local_8c,param_1[5]);
    dVar16 = trunc(in_d0);
    dVar16 = dVar19 * dVar16;
    break;
  case 0x1e:
    dVar16 = *(double *)(param_1 + 2);
    FUN_0001dc70(&local_8c,param_1[5]);
    dVar16 = dVar16 * SQRT(in_d0);
    break;
  case 0x1f:
    dVar16 = *(double *)(param_1 + 2);
    FUN_0001dc70(&local_8c,param_1[5]);
    dVar19 = 0.0;
    if (in_d0 == 0.0) break;
LAB_0001f712:
    dVar16 = dVar16 * dVar19;
    break;
  case 0x20:
    FUN_0001dc70(&local_8c,param_1[5]);
    uVar11 = (uint)(longlong)in_d0;
    if (8 < (int)uVar11) {
      uVar11 = 9;
    }
    pdVar6 = local_5c + (uVar11 & ~((int)uVar11 >> 0x1f));
    dVar16 = *pdVar6;
    if (NAN(dVar16)) {
      dVar16 = 5.496385806344137e-11;
      dVar19 = 1013904223.0;
    }
    else {
      uVar21 = FUN_0003ead8(SUB84(dVar16,0),(int)((ulonglong)dVar16 >> 0x20));
      lVar2 = (uVar21 & 0xffffffff) * 0x19660d;
      uVar11 = (uint)lVar2;
      dVar19 = (double)FUN_0003e98c(uVar11 + 0x3c6ef35f,
                                    (int)(uVar21 >> 0x20) * 0x19660d +
                                    (int)((ulonglong)lVar2 >> 0x20) + (uint)(0xc3910ca0 < uVar11));
      dVar16 = dVar19 * 5.421010862427522e-20;
    }
    *pdVar6 = dVar19;
    dVar16 = dVar16 * *(double *)(param_1 + 2);
    break;
  case 0x23:
    dVar16 = *(double *)(param_1 + 2);
    FUN_0001dc70(&local_8c,param_1[5]);
    if (in_d0 == 0.0) {
      iVar4 = param_1[7];
      if (iVar4 == 0) goto LAB_0001f5f8;
    }
    else {
LAB_0001fcd2:
      iVar4 = param_1[6];
    }
LAB_0001f65c:
    FUN_0001dc70(&local_8c,iVar4);
    goto LAB_0001f5f8;
  case 0x24:
    dVar16 = *(double *)(param_1 + 2);
    FUN_0001dc70(&local_8c,param_1[5]);
    if (in_d0 == 0.0) goto LAB_0001fcd2;
    iVar4 = param_1[7];
    if (iVar4 != 0) goto LAB_0001f65c;
    goto LAB_0001f5f4;
  case 0x25:
    FUN_0001dc70(&local_8c,param_1[5]);
    if (param_1[6] == 0) {
      uVar5 = 0x20;
    }
    else {
      FUN_0001dc70(&local_8c);
      uVar5 = (undefined4)(longlong)in_d0;
    }
    av_log(&local_8c,uVar5,&DAT_00043038);
    dVar16 = in_d0;
    break;
  case 0x28:
    FUN_0001dc70(&local_8c,param_1[5]);
    dVar16 = *(double *)(param_1 + 2);
    FUN_0001dc70(&local_8c,param_1[6]);
    uVar11 = in_fpscr & 0xfffffff | (uint)NAN(in_d0) << 0x1c;
    if ((byte)(uVar11 >> 0x1c) == 0) {
      FUN_0001dc70(&local_8c,param_1[7]);
      in_d0 = (double)VectorSignedToFloat(1,(byte)((uVar11 & 0xfffffff) >> 0x16) & 3);
      goto LAB_0001f5f8;
    }
LAB_0001f5f4:
    in_d0 = 0.0;
LAB_0001f5f8:
    return SUB84(in_d0 * dVar16,0);
  case 0x29:
    FUN_0001dc70(&local_8c,param_1[5]);
    bVar13 = (byte)(in_fpscr >> 0x18);
    FUN_0001dc70(&local_8c,param_1[6]);
    FUN_0001dc70(&local_8c,param_1[7]);
    bVar13 = bVar13 & 0xf;
    if ((NAN(in_d0)) || (!NAN(in_d0))) goto switchD_0001f504_caseD_18;
    dVar16 = *(double *)(param_1 + 2);
    FUN_0001dc70(&local_8c,param_1[5]);
    dVar19 = in_d0;
    if ((char)(bVar13 & 0xf | 0x60) < '\0') {
    }
    else {
    }
LAB_0001f5be:
    dVar16 = dVar16 * dVar19;
  }
LAB_0001f5c2:
  return SUB84(dVar16,0);
  while( true ) {
    FUN_0001dc70(&local_8c,param_1[5]);
    if (dVar19 <= 0.0) {
      dVar16 = *local_5c;
    }
    if (!NAN(dVar19)) {
      dVar15 = *local_5c;
    }
    in_fpscr = in_fpscr & 0xfffffff | (uint)NAN(dVar19) << 0x1c;
    if ((byte)(in_fpscr >> 0x1c) != 0) {
      dVar15 = dVar19;
      dVar16 = dVar19;
      break;
    }
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) break;
LAB_0001fca4:
    dVar14 = (dVar16 + dVar15) * 0.5;
    *local_5c = dVar14;
    in_fpscr = in_fpscr & 0xfffffff | (uint)(dVar14 == dVar16) << 0x1e;
    if ((byte)(in_fpscr >> 0x1e) != 0 || dVar14 == dVar15) break;
  }
LAB_0001fc50:
  *(undefined4 *)local_5c = uVar5;
  *(undefined4 *)((int)local_5c + 4) = uVar10;
  dVar18 = -dVar18;
  if (-1 < (char)((byte)(in_fpscr >> 0x18) & 0xf | (byte)(((uint)(dVar18 < dVar17) << 0x1f) >> 0x18)
                  | (byte)(((uint)(dVar18 == dVar17) << 0x1e) >> 0x18) |
                 (byte)(((uint)(dVar17 <= dVar18) << 0x1d) >> 0x18))) {
    dVar16 = dVar15;
  }
  goto LAB_0001f5c2;
}



/* FUNCTION av_expr_parse_and_eval @ 0001fd24 */

int av_expr_parse_and_eval
              (double *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
              undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_s1;
  undefined4 local_1c;
  
  local_1c = 0;
  iVar1 = av_expr_parse(&local_1c,param_2,param_3,param_5,param_6,param_7,param_8,param_10,param_11)
  ;
  if (iVar1 < 0) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)((int)param_1 + 4) = 0x7ff80000;
    return iVar1;
  }
  uVar2 = av_expr_eval(local_1c,param_4,param_9);
  *param_1 = (double)CONCAT44(extraout_s1,uVar2);
  av_expr_free(local_1c);
  if (NAN(*param_1)) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}



/* FUNCTION av_fifo_free @ 0001fd94 */

void av_fifo_free(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  av_freep();
  av_free(param_1);
  return;
}



/* FUNCTION av_fifo_freep @ 0001fdac */

void av_fifo_freep(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  av_fifo_free(*param_1);
  *param_1 = 0;
  return;
}



/* FUNCTION av_fifo_reset @ 0001fdc0 */

void av_fifo_reset(undefined4 *param_1)

{
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[1] = *param_1;
  param_1[2] = *param_1;
  return;
}



/* FUNCTION av_fifo_alloc_array @ 0001fdd0 */

undefined4 * av_fifo_alloc_array(uint param_1,int param_2)

{
  uint uVar1;
  void *__ptr;
  undefined4 *puVar2;
  
  if ((param_2 != 0) && (uVar1 = FUN_0003e158(0x7fffffff), param_1 < uVar1)) {
    __ptr = (void *)av_malloc(param_2 * param_1);
    if (__ptr != (void *)0x0) {
      puVar2 = (undefined4 *)av_mallocz(0x18);
      if (puVar2 == (undefined4 *)0x0) {
        av_free(__ptr);
      }
      else {
        *puVar2 = __ptr;
        puVar2[3] = (void *)(param_2 * param_1 + (int)__ptr);
        av_fifo_reset();
      }
      return puVar2;
    }
  }
  return (undefined4 *)0x0;
}



/* FUNCTION av_fifo_alloc @ 0001fe18 */

undefined4 * av_fifo_alloc(int param_1)

{
  void *__ptr;
  undefined4 *puVar1;
  
  __ptr = (void *)av_malloc();
  puVar1 = (undefined4 *)0x0;
  if (__ptr != (void *)0x0) {
    puVar1 = (undefined4 *)av_mallocz(0x18);
    if (puVar1 == (undefined4 *)0x0) {
      av_free(__ptr);
    }
    else {
      *puVar1 = __ptr;
      puVar1[3] = param_1 + (int)__ptr;
      av_fifo_reset();
    }
  }
  return puVar1;
}



/* FUNCTION av_fifo_size @ 0001fe48 */

int av_fifo_size(int param_1)

{
  return *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10);
}



/* FUNCTION av_fifo_space @ 0001fe50 */

int av_fifo_space(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *param_1;
  iVar3 = param_1[3];
  iVar1 = av_fifo_size();
  return (iVar3 - iVar2) - iVar1;
}



/* FUNCTION av_fifo_generic_write @ 0001fe60 */

int av_fifo_generic_write(uint *param_1,void *param_2,size_t param_3,code *param_4)

{
  int iVar1;
  void *pvVar2;
  size_t sVar3;
  void *__dest;
  void *pvVar4;
  size_t sVar5;
  uint uVar6;
  code *pcVar7;
  
  uVar6 = param_1[5];
  __dest = (void *)param_1[2];
  pvVar2 = (void *)param_1[3];
  pvVar4 = __dest;
  sVar5 = param_3;
  pcVar7 = param_4;
  if (param_4 == (code *)0x0) {
    do {
      sVar3 = (int)pvVar2 - (int)__dest;
      if ((int)sVar5 <= (int)pvVar2 - (int)__dest) {
        sVar3 = sVar5;
      }
      pvVar4 = (void *)((int)__dest + sVar3);
      sVar5 = sVar5 - sVar3;
      memcpy(__dest,param_2,sVar3);
      pvVar2 = (void *)param_1[3];
      param_2 = (void *)((int)param_2 + sVar3);
      uVar6 = uVar6 + sVar3;
      if (pvVar2 <= pvVar4) {
        pvVar4 = (void *)*param_1;
      }
      __dest = pvVar4;
    } while (0 < (int)sVar5);
  }
  else {
    do {
      sVar3 = (int)pvVar2 - (int)pvVar4;
      if ((int)sVar5 <= (int)pvVar2 - (int)pvVar4) {
        sVar3 = sVar5;
      }
      iVar1 = (*param_4)(param_2,pvVar4,sVar3,pvVar2,pcVar7);
      if (iVar1 < 1) break;
      pvVar2 = (void *)param_1[3];
      pvVar4 = (void *)((int)pvVar4 + sVar3);
      sVar5 = sVar5 - sVar3;
      uVar6 = uVar6 + sVar3;
      if (pvVar2 <= pvVar4) {
        pvVar4 = (void *)*param_1;
      }
    } while (0 < (int)sVar5);
  }
  param_1[5] = uVar6;
  param_1[2] = (uint)pvVar4;
  return param_3 - sVar5;
}



/* FUNCTION av_fifo_drain @ 0001fedc */

void av_fifo_drain(int *param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = param_1[1] + param_2;
  param_1[1] = uVar1;
  if (uVar1 < (uint)param_1[3]) {
    param_1[4] = param_2 + param_1[4];
    return;
  }
  param_1[1] = uVar1 - (param_1[3] - *param_1);
  param_1[4] = param_2 + param_1[4];
  return;
}



/* FUNCTION av_fifo_generic_read @ 0001ff08 */

undefined4 av_fifo_generic_read(int param_1,void *param_2,size_t param_3,code *param_4)

{
  size_t sVar1;
  
  if (param_4 == (code *)0x0) {
    do {
      sVar1 = *(int *)(param_1 + 0xc) - (int)*(void **)(param_1 + 4);
      if ((int)param_3 <= (int)sVar1) {
        sVar1 = param_3;
      }
      param_3 = param_3 - sVar1;
      memcpy(param_2,*(void **)(param_1 + 4),sVar1);
      av_fifo_drain(param_1,sVar1);
      param_2 = (void *)((int)param_2 + sVar1);
    } while (0 < (int)param_3);
  }
  else {
    do {
      sVar1 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 4);
      if ((int)param_3 <= (int)sVar1) {
        sVar1 = param_3;
      }
      param_3 = param_3 - sVar1;
      (*param_4)(param_2,*(int *)(param_1 + 4),sVar1);
      av_fifo_drain(param_1,sVar1);
    } while (0 < (int)param_3);
  }
  return 0;
}



/* FUNCTION av_fifo_realloc2 @ 0001ff64 */

undefined4 av_fifo_realloc2(int *param_1,uint param_2)

{
  int iVar1;
  int *__ptr;
  void *__ptr_00;
  int iVar2;
  int iVar3;
  
  if (param_2 <= (uint)(param_1[3] - *param_1)) {
    return 0;
  }
  iVar1 = av_fifo_size();
  __ptr = (int *)av_fifo_alloc(param_2);
  if (__ptr == (int *)0x0) {
    return 0xfffffff4;
  }
  av_fifo_generic_read(param_1,*__ptr,iVar1,0);
  __ptr_00 = (void *)*param_1;
  __ptr[2] = __ptr[2] + iVar1;
  __ptr[5] = __ptr[5] + iVar1;
  av_free(__ptr_00);
  iVar1 = __ptr[1];
  iVar2 = __ptr[2];
  iVar3 = __ptr[3];
  *param_1 = *__ptr;
  param_1[1] = iVar1;
  param_1[2] = iVar2;
  param_1[3] = iVar3;
  iVar1 = __ptr[5];
  param_1[4] = __ptr[4];
  param_1[5] = iVar1;
  av_free(__ptr);
  return 0;
}



/* FUNCTION av_fifo_grow @ 0001ffc4 */

undefined4 av_fifo_grow(int *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = param_1[3];
  iVar5 = *param_1;
  uVar1 = av_fifo_size();
  if (CARRY4(uVar1,param_2)) {
    return 0xffffffea;
  }
  iVar2 = av_fifo_size(param_1);
  param_2 = param_2 + iVar2;
  if (param_2 <= (uint)(iVar4 - iVar5)) {
    return 0;
  }
  uVar1 = param_2 * 2;
  if (param_2 * 2 < param_2) {
    uVar1 = param_2;
  }
  uVar3 = av_fifo_realloc2(param_1,uVar1);
  return uVar3;
}



/* FUNCTION av_file_map @ 00020004 */

int av_file_map(undefined4 param_1,undefined4 *param_2,size_t *param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  undefined *local_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  stat64 sStack_100;
  undefined1 auStack_98 [128];
  
  local_10c = &DAT_00059e7c;
  uStack_104 = param_5;
  local_108 = param_4;
  iVar1 = avpriv_open(param_1,0);
  iVar6 = 0;
  *param_2 = 0;
  if (iVar1 < 0) {
    piVar4 = __errno_location();
    iVar1 = *piVar4;
    av_strerror(-iVar1,auStack_98,0x80);
    av_log(&local_10c,0x10,"Cannot read file \'%s\': %s\n",param_1,auStack_98);
    return -iVar1;
  }
  iVar2 = __fxstat64(3,iVar1,&sStack_100);
  if (iVar2 < 0) {
    piVar4 = __errno_location();
    iVar6 = -*piVar4;
    av_strerror(iVar6,auStack_98,0x80);
    pcVar5 = "Error occurred in fstat(): %s\n";
LAB_000200ba:
    av_log(&local_10c,0x10,pcVar5,auStack_98);
    close(iVar1);
    return iVar6;
  }
  if (sStack_100.st_size._4_4_ < 1) {
    *param_3 = (size_t)sStack_100.st_size;
    pvVar3 = mmap64((void *)0x0,(size_t)sStack_100.st_size,3,2,iVar1,0);
    if (pvVar3 == (void *)0xffffffff) {
      piVar4 = __errno_location();
      iVar6 = -*piVar4;
      av_strerror(iVar6,auStack_98,0x80);
      pcVar5 = "Error occurred in mmap(): %s\n";
      goto LAB_000200ba;
    }
    *param_2 = pvVar3;
    close(iVar1);
  }
  else {
    iVar6 = -0x16;
    av_log(&local_10c,0x10,"File size for file \'%s\' is too big\n",param_1);
    close(iVar1);
  }
  return iVar6;
}



/* FUNCTION av_file_unmap @ 0002011c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int av_file_unmap(void *__addr,size_t __len)

{
  int iVar1;
  
  iVar1 = munmap(__addr,__len);
  return iVar1;
}



/* FUNCTION av_tempfile @ 00020120 */

int av_tempfile(char *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  char *param0;
  int iVar2;
  int *piVar3;
  undefined *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_1c = &DAT_00059e7c;
  local_18 = param_3;
  local_14 = param_4;
  sVar1 = strlen(param_1);
  param0 = (char *)av_malloc(sVar1 + 0xc);
  *param_2 = param0;
  if (param0 == (char *)0x0) {
    iVar2 = -0xc;
    av_log(&local_1c,0x10,"ff_tempfile: Cannot allocate file name\n");
  }
  else {
    snprintf(param0,sVar1 + 0xc,"/tmp/%sXXXXXX",param_1);
    iVar2 = mkstemp64((char *)*param_2);
    if (iVar2 < 0) {
      piVar3 = __errno_location();
      iVar2 = *piVar3;
      av_log(&local_1c,0x10,"ff_tempfile: Cannot open temporary file %s\n",*param_2);
      av_freep(param_2);
      return -iVar2;
    }
  }
  return iVar2;
}



/* FUNCTION avpriv_open @ 000201a4 */

int avpriv_open(char *param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if ((param_2 & 0x40) != 0) {
    uVar3 = param_3;
  }
  iVar1 = open64(param_1,param_2,uVar3);
  if ((iVar1 != -1) && (iVar2 = fcntl64(iVar1,2,1), iVar2 == -1)) {
    av_log(0,0x30,"Failed to set close on exec\n");
  }
  return iVar1;
}



/* FUNCTION av_fopen_utf8 @ 000201f0 */

FILE * av_fopen_utf8(undefined4 param_1,char *param_2)

{
  char cVar1;
  FILE *pFVar2;
  int *piVar3;
  int __fd;
  uint uVar4;
  char *pcVar5;
  
  cVar1 = *param_2;
  if (cVar1 == 'r') {
    uVar4 = 0;
  }
  else if (cVar1 == 'w') {
    uVar4 = 0x241;
  }
  else {
    if (cVar1 != 'a') {
LAB_00020208:
      piVar3 = __errno_location();
      *piVar3 = 0x16;
      return (FILE *)0x0;
    }
    uVar4 = 0x441;
  }
  cVar1 = param_2[1];
  pcVar5 = param_2 + 1;
  do {
    if (cVar1 == '\0') {
      __fd = avpriv_open(param_1,uVar4,0x1b6);
      if (__fd == -1) {
        return (FILE *)0x0;
      }
      pFVar2 = fdopen(__fd,param_2);
      return pFVar2;
    }
    if (cVar1 == '+') {
      uVar4 = uVar4 & 0xfffffffe | 2;
    }
    else if (cVar1 != 'b') goto LAB_00020208;
    pcVar5 = pcVar5 + 1;
    cVar1 = *pcVar5;
  } while( true );
}



/* FUNCTION FUN_00020254 @ 00020254 */

void FUN_00020254(int param_1,int param_2,int param_3,int param_4,int param_5,byte param_6)

{
  ulonglong uVar1;
  longlong lVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  undefined8 uVar13;
  ushort *local_3c;
  uint local_38;
  int iStack_34;
  int *local_30;
  ushort *local_2c;
  
  uVar6 = (uint)param_6;
  iVar10 = param_5 * 4;
  param_1 = param_1 + param_5 * 2;
  iVar5 = 0;
  if (uVar6 != 0) {
    iVar5 = 1 << (uVar6 - 1 & 0xff);
  }
  iVar12 = -param_5;
  if (0 < param_5) {
    uVar13 = VectorShiftRight(CONCAT44(iVar5,iVar5),0x20);
    local_30 = (int *)(param_2 + -4);
    piVar8 = (int *)(param_3 + iVar10);
    piVar11 = (int *)(iVar10 + param_4 + iVar10);
    local_3c = (ushort *)(param_1 + param_5 * 2);
    piVar9 = (int *)(param_4 + iVar10 + param_5 * -4);
    local_2c = (ushort *)(param_1 + param_5 * -2);
    do {
      while( true ) {
        piVar11 = piVar11 + -1;
        piVar8 = piVar8 + -1;
        local_30 = local_30 + 1;
        iVar7 = *local_30;
        iVar10 = *piVar9;
        lVar2 = ((longlong)iVar7 * (longlong)*piVar11 - (longlong)*piVar8 * (longlong)iVar10) +
                0x40000000;
        iVar5 = (int)((ulonglong)lVar2 >> 0x20);
        local_38 = (uint)uVar13;
        iStack_34 = (int)((ulonglong)uVar13 >> 0x20);
        uVar4 = (uint)lVar2 >> 0x1f | iVar5 * 2;
        iVar5 = iStack_34 + (iVar5 >> 0x1f) + (uint)CARRY4(local_38,uVar4);
        uVar4 = local_38 + uVar4 >> uVar6 | iVar5 << (0x20 - uVar6 & 0xff);
        if (-1 < (int)(uVar6 - 0x20)) {
          uVar4 = uVar4 | iVar5 >> (uVar6 - 0x20 & 0xff);
        }
        uVar3 = (ushort)uVar4;
        if ((uVar4 + 0x8000 & 0xffff0000) != 0) {
          uVar3 = (ushort)((int)uVar4 >> 0x1f) ^ 0x7fff;
        }
        uVar1 = (longlong)*piVar11 * (longlong)*piVar8;
        *local_2c = uVar3;
        lVar2 = (longlong)iVar10 * (longlong)iVar7 +
                ((longlong)(int)(uVar1 >> 0x20) << 0x20 | uVar1 & 0xffffffff) + 0x40000000;
        iVar5 = (int)((ulonglong)lVar2 >> 0x20);
        uVar4 = (uint)lVar2 >> 0x1f | iVar5 * 2;
        iVar5 = iStack_34 + (iVar5 >> 0x1f) + (uint)CARRY4(local_38,uVar4);
        uVar4 = local_38 + uVar4 >> uVar6 | iVar5 << (0x20 - uVar6 & 0xff);
        if (-1 < (int)(uVar6 - 0x20)) {
          uVar4 = uVar4 | iVar5 >> (uVar6 - 0x20 & 0xff);
        }
        if ((uVar4 + 0x8000 & 0xffff0000) != 0) break;
        iVar12 = iVar12 + 1;
        local_3c = local_3c + -1;
        *local_3c = (ushort)uVar4;
        piVar9 = piVar9 + 1;
        local_2c = local_2c + 1;
        if (iVar12 == 0) {
          return;
        }
      }
      iVar12 = iVar12 + 1;
      local_3c = local_3c + -1;
      *local_3c = (ushort)((int)uVar4 >> 0x1f) ^ 0x7fff;
      piVar9 = piVar9 + 1;
      local_2c = local_2c + 1;
    } while (iVar12 != 0);
  }
  return;
}



/* FUNCTION FUN_000203a0 @ 000203a0 */

void FUN_000203a0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  uint *puVar9;
  int *piVar10;
  int *local_2c;
  
  iVar4 = param_5 * 4;
  if (0 < param_5) {
    iVar6 = -param_5;
    piVar7 = (int *)(param_3 + iVar4);
    piVar8 = (int *)(param_4 + iVar4 + iVar4);
    puVar5 = (uint *)(param_1 + iVar4 + iVar4);
    local_2c = (int *)(param_2 + -4);
    puVar9 = (uint *)(param_1 + iVar4 + param_5 * -4);
    piVar10 = (int *)(param_4 + iVar4 + param_5 * -4);
    do {
      piVar7 = piVar7 + -1;
      piVar8 = piVar8 + -1;
      local_2c = local_2c + 1;
      uVar1 = (longlong)*piVar8 * (longlong)*piVar7;
      lVar2 = (longlong)*piVar10 * (longlong)*local_2c +
              ((longlong)(int)(uVar1 >> 0x20) << 0x20 | uVar1 & 0xffffffff) + 0x40000000;
      lVar3 = ((longlong)*local_2c * (longlong)*piVar8 - (longlong)*piVar7 * (longlong)*piVar10) +
              0x40000000;
      iVar6 = iVar6 + 1;
      *puVar9 = (uint)lVar3 >> 0x1f | (int)((ulonglong)lVar3 >> 0x20) * 2;
      puVar5 = puVar5 + -1;
      *puVar5 = (uint)lVar2 >> 0x1f | (int)((ulonglong)lVar2 >> 0x20) * 2;
      puVar9 = puVar9 + 1;
      piVar10 = piVar10 + 1;
    } while (iVar6 != 0);
  }
  return;
}



/* FUNCTION avpriv_alloc_fixed_dsp @ 0002042c */

void avpriv_alloc_fixed_dsp(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)av_malloc(8);
  *puVar1 = 0x20255;
  puVar1[1] = 0x203a1;
  return;
}



/* FUNCTION avpriv_scalarproduct_float_c @ 00020588 */

float avpriv_scalarproduct_float_c(float *param_1,float *param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar2 = 0.0;
  if (param_3 < 1) {
    return fVar2;
  }
  pfVar1 = param_1 + param_3;
  do {
    fVar3 = *param_1;
    param_1 = param_1 + 1;
    fVar4 = *param_2;
    param_2 = param_2 + 1;
    fVar2 = fVar2 + fVar3 * fVar4;
  } while (pfVar1 != param_1);
  return fVar2;
}



/* FUNCTION av_frame_get_best_effort_timestamp @ 000205ac */

undefined8 av_frame_get_best_effort_timestamp(int param_1)

{
  return *(undefined8 *)(param_1 + 0x1b0);
}



/* FUNCTION av_frame_set_best_effort_timestamp @ 000205b4 */

void av_frame_set_best_effort_timestamp
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x1b0) = param_3;
  *(undefined4 *)(param_1 + 0x1b4) = param_4;
  return;
}



/* FUNCTION av_frame_get_pkt_duration @ 000205bc */

undefined8 av_frame_get_pkt_duration(int param_1)

{
  return *(undefined8 *)(param_1 + 0x1c0);
}



/* FUNCTION av_frame_set_pkt_duration @ 000205c4 */

void av_frame_set_pkt_duration(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x1c0) = param_3;
  *(undefined4 *)(param_1 + 0x1c4) = param_4;
  return;
}



/* FUNCTION av_frame_get_pkt_pos @ 000205cc */

undefined8 av_frame_get_pkt_pos(int param_1)

{
  return *(undefined8 *)(param_1 + 0x1b8);
}



/* FUNCTION av_frame_set_pkt_pos @ 000205d4 */

void av_frame_set_pkt_pos(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x1b8) = param_3;
  *(undefined4 *)(param_1 + 0x1bc) = param_4;
  return;
}



/* FUNCTION av_frame_get_channel_layout @ 000205dc */

undefined8 av_frame_get_channel_layout(int param_1)

{
  return *(undefined8 *)(param_1 + 0x160);
}



/* FUNCTION av_frame_set_channel_layout @ 000205e4 */

void av_frame_set_channel_layout
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x160) = param_3;
  *(undefined4 *)(param_1 + 0x164) = param_4;
  return;
}



/* FUNCTION av_frame_get_channels @ 000205ec */

undefined4 av_frame_get_channels(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1d0);
}



/* FUNCTION av_frame_set_channels @ 000205f4 */

void av_frame_set_channels(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1d0) = param_2;
  return;
}



/* FUNCTION av_frame_get_sample_rate @ 000205fc */

undefined4 av_frame_get_sample_rate(int param_1)

{
  return *(undefined4 *)(param_1 + 0x158);
}



/* FUNCTION av_frame_set_sample_rate @ 00020604 */

void av_frame_set_sample_rate(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x158) = param_2;
  return;
}



/* FUNCTION av_frame_get_metadata @ 0002060c */

undefined4 av_frame_get_metadata(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1c8);
}



/* FUNCTION av_frame_set_metadata @ 00020614 */

void av_frame_set_metadata(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1c8) = param_2;
  return;
}



/* FUNCTION av_frame_get_decode_error_flags @ 0002061c */

undefined4 av_frame_get_decode_error_flags(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1cc);
}



/* FUNCTION av_frame_set_decode_error_flags @ 00020624 */

void av_frame_set_decode_error_flags(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1cc) = param_2;
  return;
}



/* FUNCTION av_frame_get_pkt_size @ 0002062c */

undefined4 av_frame_get_pkt_size(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1d4);
}



/* FUNCTION av_frame_set_pkt_size @ 00020634 */

void av_frame_set_pkt_size(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1d4) = param_2;
  return;
}



/* FUNCTION av_frame_get_colorspace @ 0002063c */

undefined4 av_frame_get_colorspace(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1a8);
}



/* FUNCTION av_frame_set_colorspace @ 00020644 */

void av_frame_set_colorspace(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1a8) = param_2;
  return;
}



/* FUNCTION av_frame_get_color_range @ 0002064c */

undefined4 av_frame_get_color_range(int param_1)

{
  return *(undefined4 *)(param_1 + 0x19c);
}



/* FUNCTION av_frame_set_color_range @ 00020654 */

void av_frame_set_color_range(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x19c) = param_2;
  return;
}



/* FUNCTION avpriv_frame_get_metadatap @ 0002065c */

int avpriv_frame_get_metadatap(int param_1)

{
  return param_1 + 0x1c8;
}



/* FUNCTION av_frame_set_qp_table @ 00020664 */

undefined4 av_frame_set_qp_table(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  av_buffer_unref(param_1 + 0x1d8);
  uVar1 = *(undefined4 *)(param_2 + 4);
  *(int *)(param_1 + 0x1d8) = param_2;
  *(undefined4 *)(param_1 + 0xb8) = param_4;
  *(undefined4 *)(param_1 + 0xb0) = uVar1;
  *(undefined4 *)(param_1 + 0xb4) = param_3;
  return 0;
}



/* FUNCTION av_frame_get_qp_table @ 00020688 */

undefined4 av_frame_get_qp_table(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x1d8);
  *param_2 = *(undefined4 *)(param_1 + 0xb4);
  *param_3 = *(undefined4 *)(param_1 + 0xb8);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 4);
  }
  return uVar2;
}



/* FUNCTION av_get_colorspace_name @ 000206a8 */

undefined4 av_get_colorspace_name(uint param_1)

{
  if (param_1 < 9) {
    return *(undefined4 *)(&DAT_00057b80 + param_1 * 4);
  }
  return 0;
}



/* FUNCTION av_frame_alloc @ 000206c0 */

void * av_frame_alloc(void)

{
  void *__s;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 in_r3;
  
  __s = (void *)av_mallocz(0x1e0);
  if (__s != (void *)0x0) {
    *(undefined4 *)((int)__s + 0x40) = 0;
    av_freep((undefined4 *)((int)__s + 0x40));
    memset(__s,0,0x1e0);
    *(undefined4 *)((int)__s + 0x90) = 0;
    *(undefined4 *)((int)__s + 0x94) = 0x80000000;
    *(undefined4 *)((int)__s + 0x98) = 0;
    *(undefined4 *)((int)__s + 0x9c) = 0x80000000;
    *(undefined4 *)((int)__s + 0x88) = 0;
    *(undefined4 *)((int)__s + 0x8c) = 0x80000000;
    av_frame_set_best_effort_timestamp(__s);
    av_frame_set_pkt_duration(__s,extraout_r1,0,0,in_r3);
    av_frame_set_pkt_pos(__s,extraout_r1_00,0xffffffff,0xffffffff);
    av_frame_set_pkt_size(__s,0xffffffff);
    *(undefined4 *)((int)__s + 0x7c) = 0;
    *(undefined4 *)((int)__s + 0x19c) = 0;
    *(undefined4 *)((int)__s + 0x1ac) = 0;
    *(void **)((int)__s + 0x40) = __s;
    *(undefined4 *)((int)__s + 0x54) = 1;
    *(undefined4 *)((int)__s + 0x80) = 1;
    *(undefined4 *)((int)__s + 0x50) = 0xffffffff;
    *(undefined4 *)((int)__s + 0x1a0) = 2;
    *(undefined4 *)((int)__s + 0x1a4) = 2;
    *(undefined4 *)((int)__s + 0x1a8) = 2;
  }
  return __s;
}



/* FUNCTION av_frame_unref @ 0002074c */

void av_frame_unref(void *param_1)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (0 < *(int *)((int)param_1 + 0x194)) {
    iVar2 = 0;
    do {
      iVar1 = *(int *)((int)param_1 + 400);
      iVar3 = iVar2 * 4;
      iVar4 = *(int *)(iVar1 + iVar2 * 4);
      iVar2 = iVar2 + 1;
      av_freep(iVar4 + 4);
      av_dict_free(iVar4 + 0xc);
      av_freep(iVar1 + iVar3);
    } while (iVar2 < *(int *)((int)param_1 + 0x194));
  }
  av_freep((int)param_1 + 400);
  iVar2 = (int)param_1 + 0x168;
  do {
    iVar3 = iVar2 + 4;
    av_buffer_unref(iVar2);
    iVar2 = iVar3;
  } while ((int)param_1 + 0x188 != iVar3);
  if (0 < *(int *)((int)param_1 + 0x18c)) {
    iVar2 = 0;
    do {
      iVar3 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      av_buffer_unref(*(int *)((int)param_1 + 0x188) + iVar3);
    } while (iVar2 < *(int *)((int)param_1 + 0x18c));
  }
  av_freep((int)param_1 + 0x188);
  av_dict_free((int)param_1 + 0x1c8);
  av_buffer_unref((int)param_1 + 0x1d8);
  if (*(void **)((int)param_1 + 0x40) != param_1) {
    av_freep((int)param_1 + 0x40);
  }
  memset(param_1,0,0x1e0);
  *(undefined4 *)((int)param_1 + 0x90) = 0;
  *(undefined4 *)((int)param_1 + 0x94) = 0x80000000;
  *(undefined4 *)((int)param_1 + 0x98) = 0;
  *(undefined4 *)((int)param_1 + 0x9c) = 0x80000000;
  *(undefined4 *)((int)param_1 + 0x88) = 0;
  *(undefined4 *)((int)param_1 + 0x8c) = 0x80000000;
  av_frame_set_best_effort_timestamp(param_1);
  av_frame_set_pkt_duration(param_1,extraout_r1,0,0);
  av_frame_set_pkt_pos(param_1,extraout_r1_00,0xffffffff,0xffffffff);
  av_frame_set_pkt_size(param_1,0xffffffff);
  *(undefined4 *)((int)param_1 + 0x54) = 1;
  *(undefined4 *)((int)param_1 + 0x80) = 1;
  *(void **)((int)param_1 + 0x40) = param_1;
  *(undefined4 *)((int)param_1 + 0x7c) = 0;
  *(undefined4 *)((int)param_1 + 0x19c) = 0;
  *(undefined4 *)((int)param_1 + 0x1ac) = 0;
  *(undefined4 *)((int)param_1 + 0x50) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x1a0) = 2;
  *(undefined4 *)((int)param_1 + 0x1a4) = 2;
  *(undefined4 *)((int)param_1 + 0x1a8) = 2;
  return;
}



/* FUNCTION av_frame_free @ 00020858 */

void av_frame_free(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  if (*param_1 == 0) {
    return;
  }
  av_frame_unref();
  av_freep(param_1);
  return;
}



/* FUNCTION av_frame_get_buffer @ 00020874 */

int av_frame_get_buffer(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  
  if ((int)param_1[0x14] < 0) {
    return -0x16;
  }
  if (((int)param_1[0x11] < 1) || ((int)param_1[0x12] < 1)) {
    if ((int)param_1[0x13] < 1) {
      return -0x16;
    }
    if ((param_1[0x59] == 0 && param_1[0x58] == 0) && ((int)param_1[0x74] < 1)) {
      return -0x16;
    }
    iVar1 = av_sample_fmt_is_planar();
    iVar7 = param_1[0x74];
    if (iVar7 == 0) {
      iVar7 = av_get_channel_layout_nb_channels(param_1[0x58],param_1[0x59]);
      param_1[0x74] = iVar7;
    }
    iVar2 = param_1[8];
    if (iVar1 == 0) {
      if (iVar2 == 0) {
        iVar1 = av_samples_get_buffer_size(param_1 + 8,iVar7,param_1[0x13],param_1[0x14],param_2);
        if (iVar1 < 0) {
          return iVar1;
        }
        iVar2 = param_1[8];
      }
      iVar7 = 1;
      param_1[0x10] = param_1;
      iVar1 = 1;
    }
    else {
      if ((iVar2 == 0) &&
         (iVar1 = av_samples_get_buffer_size(param_1 + 8,iVar7,param_1[0x13],param_1[0x14],param_2),
         iVar1 < 0)) {
        return iVar1;
      }
      if (iVar7 < 9) {
        param_1[0x10] = param_1;
        if (iVar7 < 1) {
          return 0;
        }
        iVar2 = param_1[8];
        iVar1 = iVar7;
      }
      else {
        if (iVar7 < 0x1fffffff) {
          uVar6 = av_mallocz(iVar7 << 2);
          param_1[0x10] = uVar6;
        }
        else {
          param_1[0x10] = 0;
          if (0x1ffffffe < iVar7 + -8) {
            param_1[0x62] = 0;
            goto LAB_00020ac8;
          }
        }
        iVar1 = av_mallocz((iVar7 + -8) * 4);
        param_1[0x62] = iVar1;
        if (iVar1 == 0 || param_1[0x10] == 0) {
LAB_00020ac8:
          av_freep(param_1 + 0x10);
          av_freep(param_1 + 0x62);
          return -0xc;
        }
        param_1[99] = iVar7 + -8;
        iVar2 = param_1[8];
        iVar1 = 8;
      }
    }
    puVar9 = param_1 + -1;
    iVar8 = 0;
    while( true ) {
      iVar2 = av_buffer_alloc(iVar2);
      puVar9[0x5b] = iVar2;
      if (iVar2 == 0) break;
      uVar6 = *(undefined4 *)(iVar2 + 4);
      iVar2 = param_1[0x10];
      puVar9 = puVar9 + 1;
      *puVar9 = uVar6;
      *(undefined4 *)(iVar2 + iVar8 * 4) = uVar6;
      iVar8 = iVar8 + 1;
      if (iVar1 <= iVar8) {
        if (iVar7 < 9) {
          return 0;
        }
        iVar2 = param_1[0x62];
        iVar1 = 0;
        while( true ) {
          iVar10 = iVar1 * 4;
          uVar6 = av_buffer_alloc(param_1[8]);
          *(undefined4 *)(iVar2 + iVar1 * 4) = uVar6;
          iVar2 = param_1[0x62];
          iVar8 = *(int *)(iVar2 + iVar1 * 4);
          iVar1 = iVar1 + 1;
          if (iVar8 == 0) break;
          *(undefined4 *)(param_1[0x10] + iVar10 + 0x20) = *(undefined4 *)(iVar8 + 4);
          if (iVar7 + -8 == iVar1) {
            return 0;
          }
        }
        break;
      }
      iVar2 = param_1[8];
    }
  }
  else {
    iVar1 = av_pix_fmt_desc_get();
    if (iVar1 == 0) {
      return -0x16;
    }
    iVar7 = av_image_check_size(param_1[0x11],param_1[0x12],0);
    if (iVar7 < 0) {
      return iVar7;
    }
    uVar3 = param_1[8];
    if ((uVar3 == 0) && (0 < param_2)) {
      iVar7 = 1;
      do {
        uVar3 = -iVar7;
        iVar2 = param_1[0x11] + iVar7;
        iVar7 = iVar7 * 2;
        iVar2 = av_image_fill_linesizes(param_1 + 8,param_1[0x14],uVar3 & iVar2 - 1U);
        if (iVar2 < 0) {
          return iVar2;
        }
        uVar4 = param_1[8];
        if ((param_2 - 1U & uVar4) == 0) {
          uVar3 = 0;
          if (uVar4 == 0) goto LAB_00020a2a;
          break;
        }
      } while (iVar7 <= param_2);
      uVar5 = -param_2;
      uVar3 = (param_2 + uVar4) - 1 & uVar5;
      param_1[8] = uVar3;
      if (param_1[9] != 0) {
        param_1[9] = (param_1[9] + param_2) - 1U & uVar5;
        if (param_1[10] != 0) {
          param_1[10] = (param_2 + param_1[10]) - 1U & uVar5;
          if (param_1[0xb] != 0) {
            param_1[0xb] = uVar5 & (param_2 + param_1[0xb]) - 1U;
          }
        }
      }
    }
LAB_00020a2a:
    uVar4 = 0xffffffff;
    iVar7 = 1;
    puVar9 = param_1;
    while (uVar3 != 0) {
      uVar5 = param_1[0x12] + 0x1f & 0xffffffe0;
      if (uVar4 < 2) {
        iVar2 = av_buffer_alloc(0x1f - ((int)-uVar5 >> *(sbyte *)(iVar1 + 6)) * uVar3);
        puVar9[0x5a] = iVar2;
        if (iVar2 == 0) goto LAB_000208f0;
        *puVar9 = *(undefined4 *)(iVar2 + 4);
      }
      else {
        iVar2 = av_buffer_alloc(uVar3 * uVar5 + 0x1f);
        puVar9[0x5a] = iVar2;
        if (iVar2 == 0) goto LAB_000208f0;
        *puVar9 = *(undefined4 *)(iVar2 + 4);
        if (iVar7 == 4) break;
      }
      puVar9 = puVar9 + 1;
      uVar4 = iVar7 - 1;
      uVar3 = param_1[iVar7 + 8];
      iVar7 = iVar7 + 1;
    }
    if ((*(byte *)(iVar1 + 7) & 0x42) == 0) {
LAB_00020a76:
      param_1[0x10] = param_1;
      return 0;
    }
    av_buffer_unref(param_1 + 0x5b);
    iVar1 = av_buffer_alloc(0x400);
    param_1[0x5b] = iVar1;
    if (iVar1 != 0) {
      param_1[1] = *(undefined4 *)(iVar1 + 4);
      goto LAB_00020a76;
    }
  }
LAB_000208f0:
  av_frame_unref(param_1);
  return -0xc;
}



/* FUNCTION av_frame_move_ref @ 00020b38 */

void av_frame_move_ref(void *param_1,void *param_2)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  
  memcpy(param_1,param_2,0x1e0);
  if (*(void **)((int)param_2 + 0x40) == param_2) {
    *(void **)((int)param_1 + 0x40) = param_1;
  }
  memset(param_2,0,0x1e0);
  av_freep((int)param_2 + 0x40);
  memset(param_2,0,0x1e0);
  *(undefined4 *)((int)param_2 + 0x90) = 0;
  *(undefined4 *)((int)param_2 + 0x94) = 0x80000000;
  *(undefined4 *)((int)param_2 + 0x98) = 0;
  *(undefined4 *)((int)param_2 + 0x9c) = 0x80000000;
  *(undefined4 *)((int)param_2 + 0x88) = 0;
  *(undefined4 *)((int)param_2 + 0x8c) = 0x80000000;
  av_frame_set_best_effort_timestamp(param_2);
  av_frame_set_pkt_duration(param_2,extraout_r1,0,0);
  av_frame_set_pkt_pos(param_2,extraout_r1_00,0xffffffff,0xffffffff);
  av_frame_set_pkt_size(param_2,0xffffffff);
  *(undefined4 *)((int)param_2 + 0x54) = 1;
  *(undefined4 *)((int)param_2 + 0x80) = 1;
  *(void **)((int)param_2 + 0x40) = param_2;
  *(undefined4 *)((int)param_2 + 0x7c) = 0;
  *(undefined4 *)((int)param_2 + 0x19c) = 0;
  *(undefined4 *)((int)param_2 + 0x1ac) = 0;
  *(undefined4 *)((int)param_2 + 0x50) = 0xffffffff;
  *(undefined4 *)((int)param_2 + 0x1a0) = 2;
  *(undefined4 *)((int)param_2 + 0x1a4) = 2;
  *(undefined4 *)((int)param_2 + 0x1a8) = 2;
  return;
}



/* FUNCTION av_frame_is_writable @ 00020bd4 */

undefined4 av_frame_is_writable(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  iVar1 = *(int *)(param_1 + 0x168);
  uVar4 = 0;
  if (iVar1 != 0) {
    uVar4 = 1;
    piVar3 = (int *)(param_1 + 0x16c);
    while( true ) {
      if ((iVar1 != 0) && (iVar1 = av_buffer_is_writable(), iVar1 == 0)) {
        uVar4 = 0;
      }
      if (piVar3 == (int *)(param_1 + 0x188)) break;
      iVar1 = *piVar3;
      piVar3 = piVar3 + 1;
    }
    if (0 < *(int *)(param_1 + 0x18c)) {
      iVar1 = 0;
      do {
        iVar2 = iVar1 * 4;
        iVar1 = iVar1 + 1;
        iVar2 = av_buffer_is_writable(*(undefined4 *)(*(int *)(param_1 + 0x188) + iVar2));
        if (iVar2 == 0) {
          uVar4 = 0;
        }
      } while (iVar1 < *(int *)(param_1 + 0x18c));
    }
  }
  return uVar4;
}



/* FUNCTION av_frame_get_plane_buffer @ 00020c2c */

int av_frame_get_plane_buffer(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x4c) == 0) {
    iVar4 = 4;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x1d0);
    if (iVar4 == 0) {
      return 0;
    }
    iVar1 = av_sample_fmt_is_planar(*(undefined4 *)(param_1 + 0x50));
    if (iVar1 == 0) {
      iVar4 = 1;
    }
  }
  if ((param_2 < iVar4 && -1 < param_2) &&
     (uVar2 = *(uint *)(*(int *)(param_1 + 0x40) + param_2 * 4), uVar2 != 0)) {
    iVar4 = *(int *)(param_1 + 0x168);
    if (iVar4 != 0) {
      if ((*(uint *)(iVar4 + 4) <= uVar2) && (uVar2 < *(uint *)(iVar4 + 4) + *(int *)(iVar4 + 8))) {
        return iVar4;
      }
      iVar4 = *(int *)(param_1 + 0x16c);
      if (iVar4 != 0) {
        if ((*(uint *)(iVar4 + 4) <= uVar2) && (uVar2 < *(uint *)(iVar4 + 4) + *(int *)(iVar4 + 8)))
        {
          return iVar4;
        }
        iVar4 = *(int *)(param_1 + 0x170);
        if (iVar4 != 0) {
          if ((*(uint *)(iVar4 + 4) <= uVar2) &&
             (uVar2 < *(uint *)(iVar4 + 4) + *(int *)(iVar4 + 8))) {
            return iVar4;
          }
          iVar4 = *(int *)(param_1 + 0x174);
          if (iVar4 != 0) {
            if ((*(uint *)(iVar4 + 4) <= uVar2) &&
               (uVar2 < *(uint *)(iVar4 + 4) + *(int *)(iVar4 + 8))) {
              return iVar4;
            }
            iVar4 = *(int *)(param_1 + 0x178);
            if (iVar4 != 0) {
              if ((*(uint *)(iVar4 + 4) <= uVar2) &&
                 (uVar2 < *(uint *)(iVar4 + 4) + *(int *)(iVar4 + 8))) {
                return iVar4;
              }
              iVar4 = *(int *)(param_1 + 0x17c);
              if (iVar4 != 0) {
                if ((*(uint *)(iVar4 + 4) <= uVar2) &&
                   (uVar2 < *(uint *)(iVar4 + 4) + *(int *)(iVar4 + 8))) {
                  return iVar4;
                }
                iVar4 = *(int *)(param_1 + 0x180);
                if (iVar4 != 0) {
                  if ((*(uint *)(iVar4 + 4) <= uVar2) &&
                     (uVar2 < *(uint *)(iVar4 + 4) + *(int *)(iVar4 + 8))) {
                    return iVar4;
                  }
                  iVar4 = *(int *)(param_1 + 0x184);
                  if (((iVar4 != 0) && (*(uint *)(iVar4 + 4) <= uVar2)) &&
                     (uVar2 < *(uint *)(iVar4 + 4) + *(int *)(iVar4 + 8))) {
                    return iVar4;
                  }
                }
              }
            }
          }
        }
      }
    }
    if (0 < *(int *)(param_1 + 0x18c)) {
      iVar4 = 0;
      piVar3 = (int *)(*(int *)(param_1 + 0x188) + -4);
      do {
        piVar3 = piVar3 + 1;
        iVar1 = *piVar3;
        iVar4 = iVar4 + 1;
        if ((*(uint *)(iVar1 + 4) <= uVar2) && (uVar2 < *(uint *)(iVar1 + 4) + *(int *)(iVar1 + 8)))
        {
          return iVar1;
        }
      } while (*(int *)(param_1 + 0x18c) != iVar4);
    }
  }
  return 0;
}



/* FUNCTION av_frame_new_side_data @ 00020d3c */

undefined4 * av_frame_new_side_data(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *local_1c [2];
  
  if ((*(uint *)(param_1 + 0x194) < 0x1fffffff) &&
     (iVar1 = av_realloc(*(undefined4 *)(param_1 + 400),(*(uint *)(param_1 + 0x194) + 1) * 4),
     iVar1 != 0)) {
    *(int *)(param_1 + 400) = iVar1;
    puVar2 = (undefined4 *)av_mallocz(0x10);
    if (puVar2 != (undefined4 *)0x0) {
      local_1c[0] = puVar2;
      uVar3 = av_malloc(param_3);
      puVar2[1] = uVar3;
      if (local_1c[0][1] == 0) {
        av_freep(local_1c);
        local_1c[0] = (undefined4 *)0x0;
      }
      else {
        iVar1 = *(int *)(param_1 + 400);
        iVar4 = *(int *)(param_1 + 0x194);
        local_1c[0][2] = param_3;
        *local_1c[0] = param_2;
        *(int *)(param_1 + 0x194) = iVar4 + 1;
        *(undefined4 **)(iVar1 + iVar4 * 4) = local_1c[0];
      }
      return local_1c[0];
    }
  }
  return (undefined4 *)0x0;
}



/* FUNCTION av_frame_copy_props @ 00020da8 */

undefined4 av_frame_copy_props(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  int *piVar13;
  undefined4 uVar14;
  
  uVar8 = *(undefined4 *)(param_2 + 0x58);
  uVar2 = *(undefined4 *)(param_2 + 0x80);
  uVar12 = *(undefined4 *)(param_2 + 0x98);
  uVar14 = *(undefined4 *)(param_2 + 0x9c);
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_2 + 0x54);
  uVar1 = *(undefined4 *)(param_2 + 0x7c);
  *(undefined4 *)(param_1 + 0x58) = uVar8;
  uVar8 = *(undefined4 *)(param_2 + 0x88);
  uVar10 = *(undefined4 *)(param_2 + 0x8c);
  *(undefined4 *)(param_1 + 0x7c) = uVar1;
  *(undefined4 *)(param_1 + 0x80) = uVar2;
  uVar1 = *(undefined4 *)(param_2 + 0x124);
  *(undefined4 *)(param_1 + 0x88) = uVar8;
  *(undefined4 *)(param_1 + 0x8c) = uVar10;
  uVar2 = *(undefined4 *)(param_2 + 0x128);
  uVar8 = *(undefined4 *)(param_2 + 300);
  *(undefined4 *)(param_1 + 0x124) = uVar1;
  uVar1 = *(undefined4 *)(param_2 + 0x130);
  *(undefined4 *)(param_1 + 0x128) = uVar2;
  uVar2 = *(undefined4 *)(param_2 + 0x158);
  *(undefined4 *)(param_1 + 300) = uVar8;
  uVar8 = *(undefined4 *)(param_2 + 0xd8);
  *(undefined4 *)(param_1 + 0x130) = uVar1;
  uVar1 = *(undefined4 *)(param_2 + 0x120);
  *(undefined4 *)(param_1 + 0x158) = uVar2;
  uVar2 = *(undefined4 *)(param_2 + 0x1d4);
  *(undefined4 *)(param_1 + 0xd8) = uVar8;
  uVar8 = *(undefined4 *)(param_2 + 0x90);
  uVar10 = *(undefined4 *)(param_2 + 0x94);
  *(undefined4 *)(param_1 + 0x120) = uVar1;
  *(undefined4 *)(param_1 + 0x90) = uVar8;
  *(undefined4 *)(param_1 + 0x94) = uVar10;
  uVar1 = *(undefined4 *)(param_2 + 0x1b8);
  uVar8 = *(undefined4 *)(param_2 + 0x1bc);
  *(undefined4 *)(param_1 + 0x1d4) = uVar2;
  *(undefined4 *)(param_1 + 0x98) = uVar12;
  *(undefined4 *)(param_1 + 0x9c) = uVar14;
  *(undefined4 *)(param_1 + 0x1b8) = uVar1;
  *(undefined4 *)(param_1 + 0x1bc) = uVar8;
  uVar12 = *(undefined4 *)(param_2 + 0x1c4);
  uVar8 = *(undefined4 *)(param_2 + 0x140);
  uVar10 = *(undefined4 *)(param_2 + 0x144);
  uVar2 = *(undefined4 *)(param_2 + 0xa8);
  uVar1 = *(undefined4 *)(param_2 + 0xa4);
  *(undefined4 *)(param_1 + 0x1c0) = *(undefined4 *)(param_2 + 0x1c0);
  *(undefined4 *)(param_1 + 0x1c4) = uVar12;
  *(undefined4 *)(param_1 + 0x140) = uVar8;
  *(undefined4 *)(param_1 + 0x144) = uVar10;
  uVar10 = *(undefined4 *)(param_2 + 0x1b0);
  uVar12 = *(undefined4 *)(param_2 + 0x1b4);
  uVar8 = *(undefined4 *)(param_2 + 0xa0);
  *(undefined4 *)(param_1 + 0xa8) = uVar2;
  uVar2 = *(undefined4 *)(param_2 + 0x198);
  *(undefined4 *)(param_1 + 0xa0) = uVar8;
  uVar8 = *(undefined4 *)(param_2 + 0x1cc);
  *(undefined4 *)(param_1 + 0xa4) = uVar1;
  uVar1 = *(undefined4 *)(param_2 + 0x1a0);
  *(undefined4 *)(param_1 + 0x198) = uVar2;
  uVar2 = *(undefined4 *)(param_2 + 0x1a4);
  *(undefined4 *)(param_1 + 0x1cc) = uVar8;
  uVar8 = *(undefined4 *)(param_2 + 0x1a8);
  *(undefined4 *)(param_1 + 0x1a0) = uVar1;
  uVar1 = *(undefined4 *)(param_2 + 0x19c);
  *(undefined4 *)(param_1 + 0x1a4) = uVar2;
  uVar2 = *(undefined4 *)(param_2 + 0x1ac);
  *(undefined4 *)(param_1 + 0x1b0) = uVar10;
  *(undefined4 *)(param_1 + 0x1b4) = uVar12;
  *(undefined4 *)(param_1 + 0x19c) = uVar1;
  *(undefined4 *)(param_1 + 0x1ac) = uVar2;
  uVar1 = *(undefined4 *)(param_2 + 0x1c8);
  *(undefined4 *)(param_1 + 0x1a8) = uVar8;
  av_dict_copy(param_1 + 0x1c8,uVar1,0,uVar2,param_4);
  puVar3 = (undefined4 *)(param_1 + 0xe0);
  puVar4 = (undefined4 *)(param_2 + 0xe0);
  do {
    puVar5 = puVar4 + 4;
    uVar8 = puVar4[1];
    uVar1 = puVar4[2];
    uVar2 = puVar4[3];
    *puVar3 = *puVar4;
    puVar3[1] = uVar8;
    puVar3[2] = uVar1;
    puVar3[3] = uVar2;
    puVar3 = puVar3 + 4;
    puVar4 = puVar5;
  } while (puVar5 != (undefined4 *)(param_2 + 0x120));
  iVar9 = *(int *)(param_2 + 0x194);
  if (0 < iVar9) {
    iVar11 = 0;
    do {
      piVar13 = *(int **)(*(int *)(param_2 + 400) + iVar11 * 4);
      iVar11 = iVar11 + 1;
      if ((*piVar13 != 0) ||
         ((*(int *)(param_2 + 0x44) == *(int *)(param_1 + 0x44) &&
          (*(int *)(param_2 + 0x48) == *(int *)(param_1 + 0x48))))) {
        iVar9 = av_frame_new_side_data(param_1,*piVar13,piVar13[2]);
        if (iVar9 == 0) {
          iVar9 = 0;
          if (0 < *(int *)(param_1 + 0x194)) {
            do {
              iVar6 = *(int *)(param_1 + 400);
              iVar11 = iVar9 * 4;
              iVar7 = *(int *)(iVar6 + iVar9 * 4);
              iVar9 = iVar9 + 1;
              av_freep(iVar7 + 4);
              av_dict_free(iVar7 + 0xc);
              av_freep(iVar6 + iVar11);
            } while (iVar9 < *(int *)(param_1 + 0x194));
          }
          av_freep(param_1 + 400);
          *(undefined4 *)(param_1 + 0x194) = 0;
          return 0xfffffff4;
        }
        memcpy(*(void **)(iVar9 + 4),(void *)piVar13[1],piVar13[2]);
        av_dict_copy(iVar9 + 0xc,piVar13[3],0);
        iVar9 = *(int *)(param_2 + 0x194);
      }
    } while (iVar11 < iVar9);
  }
  iVar9 = *(int *)(param_2 + 0x1d8);
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  if (iVar9 != 0) {
    iVar9 = av_buffer_ref();
    *(int *)(param_1 + 0x1d8) = iVar9;
    if (iVar9 != 0) {
      uVar1 = *(undefined4 *)(param_2 + 0xb4);
      uVar2 = *(undefined4 *)(param_2 + 0xb8);
      *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(iVar9 + 4);
      *(undefined4 *)(param_1 + 0xb4) = uVar1;
      *(undefined4 *)(param_1 + 0xb8) = uVar2;
      return 0;
    }
  }
  return 0;
}



/* FUNCTION av_frame_get_side_data @ 00020fa0 */

int * av_frame_get_side_data(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (0 < *(int *)(param_1 + 0x194)) {
    iVar2 = 0;
    puVar1 = (undefined4 *)(*(int *)(param_1 + 400) + -4);
    do {
      puVar1 = puVar1 + 1;
      iVar2 = iVar2 + 1;
      if (*(int *)*puVar1 == param_2) {
        return (int *)*puVar1;
      }
    } while (*(int *)(param_1 + 0x194) != iVar2);
  }
  return (int *)0x0;
}



/* FUNCTION av_frame_copy @ 00020fd0 */

undefined4 av_frame_copy(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  if (param_2[0x14] == param_1[0x14] && -1 < param_1[0x14]) {
    if ((param_1[0x11] < 1) || (param_1[0x12] < 1)) {
      if ((0 < param_1[0x13]) && (param_1[0x59] != 0 || param_1[0x58] != 0)) {
        iVar2 = av_sample_fmt_is_planar();
        iVar6 = param_1[0x74];
        iVar3 = iVar6;
        if (iVar2 == 0) {
          iVar3 = 1;
        }
        if (((param_1[0x13] == param_2[0x13]) && (iVar6 == param_2[0x74])) &&
           (param_1[0x59] == param_2[0x59] && param_1[0x58] == param_2[0x58])) {
          if (iVar3 < 1) {
            iVar2 = param_2[0x10];
            iVar7 = param_1[0x10];
          }
          else {
            iVar7 = param_1[0x10];
            iVar5 = 0;
            piVar4 = (int *)(iVar7 + -4);
            do {
              piVar4 = piVar4 + 1;
              if (*piVar4 == 0) {
                return 0xffffffea;
              }
              iVar2 = param_2[0x10];
              iVar1 = iVar5 * 4;
              iVar5 = iVar5 + 1;
              if (*(int *)(iVar2 + iVar1) == 0) {
                return 0xffffffea;
              }
            } while (iVar5 != iVar3);
          }
          av_samples_copy(iVar7,iVar2,0,0,param_1[0x13],iVar6,param_1[0x14]);
          return 0;
        }
      }
    }
    else if (((param_2[0x11] <= param_1[0x11]) && (param_2[0x12] <= param_1[0x12])) &&
            ((iVar3 = av_pix_fmt_count_planes(), iVar3 < 1 ||
             (((*param_1 != 0 && (*param_2 != 0)) &&
              ((iVar3 == 1 ||
               (((param_1[1] != 0 && (param_2[1] != 0)) &&
                ((iVar3 == 2 ||
                 (((param_1[2] != 0 && (param_2[2] != 0)) &&
                  ((iVar3 == 3 ||
                   (((param_1[3] != 0 && (param_2[3] != 0)) &&
                    ((iVar3 == 4 ||
                     (((param_1[4] != 0 && (param_2[4] != 0)) &&
                      ((iVar3 == 5 ||
                       (((param_1[5] != 0 && (param_2[5] != 0)) &&
                        ((iVar3 == 6 ||
                         (((param_1[6] != 0 && (param_2[6] != 0)) &&
                          ((iVar3 == 7 || ((param_1[7] != 0 && (param_2[7] != 0)))))))))))))))))))))
                  ))))))))))))) {
      local_28 = *param_2;
      iStack_24 = param_2[1];
      iStack_20 = param_2[2];
      iStack_1c = param_2[3];
      av_image_copy(param_1,param_1 + 8,&local_28,param_2 + 8,param_1[0x14],param_2[0x11],
                    param_2[0x12]);
      return 0;
    }
  }
  return 0xffffffea;
}



/* FUNCTION av_frame_ref @ 00021144 */

int av_frame_ref(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  void *__dest;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  
  uVar4 = param_2[0x11];
  uVar5 = param_2[0x12];
  uVar9 = param_2[0x74];
  param_1[0x14] = param_2[0x14];
  uVar6 = param_2[0x13];
  param_1[0x11] = uVar4;
  param_1[0x12] = uVar5;
  uVar4 = param_2[0x58];
  uVar5 = param_2[0x59];
  param_1[0x13] = uVar6;
  param_1[0x74] = uVar9;
  param_1[0x58] = uVar4;
  param_1[0x59] = uVar5;
  iVar2 = av_frame_copy_props();
  if (iVar2 < 0) {
    return iVar2;
  }
  iVar2 = param_2[0x5a];
  if (iVar2 == 0) {
    iVar2 = av_frame_get_buffer(param_1,0x20);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = av_frame_copy(param_1,param_2);
    if (-1 < iVar2) {
      return iVar2;
    }
    goto LAB_00021296;
  }
  piVar10 = param_1 + 0x5a;
  piVar7 = param_2 + 0x5b;
  while( true ) {
    if (iVar2 != 0) {
      iVar2 = av_buffer_ref();
      *piVar10 = iVar2;
      if (iVar2 == 0) goto LAB_00021292;
    }
    piVar10 = piVar10 + 1;
    if (piVar7 == param_2 + 0x62) break;
    iVar2 = *piVar7;
    piVar7 = piVar7 + 1;
  }
  if (param_2[0x62] == 0) {
LAB_000211a4:
    if ((undefined4 *)param_2[0x10] == param_2) {
      param_1[0x10] = param_1;
LAB_000211e2:
      uVar4 = param_2[1];
      uVar5 = param_2[2];
      uVar6 = param_2[3];
      *param_1 = *param_2;
      param_1[1] = uVar4;
      param_1[2] = uVar5;
      param_1[3] = uVar6;
      uVar4 = param_2[6];
      uVar5 = param_2[7];
      uVar6 = param_2[4];
      param_1[5] = param_2[5];
      param_1[6] = uVar4;
      param_1[4] = uVar6;
      param_1[7] = uVar5;
      uVar4 = param_2[9];
      uVar5 = param_2[10];
      uVar6 = param_2[0xb];
      param_1[8] = param_2[8];
      param_1[9] = uVar4;
      param_1[10] = uVar5;
      param_1[0xb] = uVar6;
      uVar4 = param_2[0xd];
      uVar5 = param_2[0xe];
      uVar6 = param_2[0xf];
      param_1[0xc] = param_2[0xc];
      param_1[0xd] = uVar4;
      param_1[0xe] = uVar5;
      param_1[0xf] = uVar6;
      return 0;
    }
    iVar2 = param_2[0x74];
    if (iVar2 == 0) {
      iVar2 = -0x16;
      goto LAB_00021296;
    }
    uVar3 = FUN_0003e158(0x7fffffff,iVar2);
    if (uVar3 < 5) {
      iVar2 = -0xc;
      param_1[0x10] = 0;
      goto LAB_00021296;
    }
    __dest = (void *)av_malloc(iVar2 << 2);
    param_1[0x10] = __dest;
    if (__dest != (void *)0x0) {
      memcpy(__dest,(void *)param_2[0x10],iVar2 << 2);
      goto LAB_000211e2;
    }
  }
  else {
    iVar2 = param_2[99];
    if ((iVar2 == 0) || (uVar3 = FUN_0003e158(0x7fffffff,iVar2), uVar3 < 5)) {
      iVar2 = -0xc;
      param_1[0x62] = 0;
      goto LAB_00021296;
    }
    iVar2 = av_mallocz(iVar2 << 2);
    param_1[0x62] = iVar2;
    if (iVar2 != 0) {
      param_1[99] = param_2[99];
      if (0 < (int)param_2[99]) {
        iVar8 = 0;
        do {
          uVar4 = av_buffer_ref(*(undefined4 *)(param_2[0x62] + iVar8 * 4));
          *(undefined4 *)(iVar2 + iVar8 * 4) = uVar4;
          iVar2 = param_1[0x62];
          iVar1 = iVar8 * 4;
          iVar8 = iVar8 + 1;
          if (*(int *)(iVar2 + iVar1) == 0) goto LAB_00021292;
        } while (iVar8 < (int)param_2[99]);
      }
      goto LAB_000211a4;
    }
  }
LAB_00021292:
  iVar2 = -0xc;
LAB_00021296:
  av_frame_unref(param_1);
  return iVar2;
}



/* FUNCTION av_frame_clone @ 000212d4 */

int av_frame_clone(undefined4 param_1)

{
  int iVar1;
  int local_c;
  
  local_c = av_frame_alloc();
  if ((local_c != 0) && (iVar1 = av_frame_ref(local_c,param_1), iVar1 < 0)) {
    av_frame_free(&local_c);
  }
  return local_c;
}



/* FUNCTION av_frame_make_writable @ 00021300 */

int av_frame_make_writable(void *param_1)

{
  int iVar1;
  undefined1 auStack_200 [64];
  undefined1 *local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 local_30;
  
  if (*(int *)((int)param_1 + 0x168) == 0) {
    return -0x16;
  }
  iVar1 = av_frame_is_writable();
  if (iVar1 == 0) {
    memset(auStack_200,0,0x1e0);
    local_1b0 = *(undefined4 *)((int)param_1 + 0x50);
    local_1bc = *(undefined4 *)((int)param_1 + 0x44);
    local_1b8 = *(undefined4 *)((int)param_1 + 0x48);
    local_a0 = *(undefined4 *)((int)param_1 + 0x160);
    uStack_9c = *(undefined4 *)((int)param_1 + 0x164);
    local_30 = *(undefined4 *)((int)param_1 + 0x1d0);
    local_1b4 = *(undefined4 *)((int)param_1 + 0x4c);
    iVar1 = av_frame_get_buffer(auStack_200,0x20);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = av_frame_copy(auStack_200,param_1);
    if ((iVar1 < 0) || (iVar1 = av_frame_copy_props(auStack_200,param_1), iVar1 < 0)) {
      av_frame_unref(auStack_200);
      return iVar1;
    }
    av_frame_unref(param_1);
    memcpy(param_1,auStack_200,0x1e0);
    if (local_1c0 == auStack_200) {
      *(void **)((int)param_1 + 0x40) = param_1;
      return 0;
    }
  }
  return 0;
}



/* FUNCTION av_frame_remove_side_data @ 000213a8 */

void av_frame_remove_side_data(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = *(int *)(param_1 + 0x194);
  if (iVar1 < 1) {
    return;
  }
  iVar2 = *(int *)(param_1 + 400);
  iVar3 = 0;
  do {
    while( true ) {
      piVar4 = *(int **)(iVar2 + iVar3 * 4);
      if (*piVar4 != param_2) break;
      av_freep(piVar4 + 1);
      av_dict_free(piVar4 + 3);
      av_freep(iVar2 + iVar3 * 4);
      iVar2 = *(int *)(param_1 + 400);
      iVar1 = *(int *)(param_1 + 0x194) + -1;
      *(undefined4 *)(iVar2 + iVar3 * 4) =
           *(undefined4 *)(iVar2 + (*(int *)(param_1 + 0x194) + 0x3fffffff) * 4);
      iVar3 = iVar3 + 1;
      *(int *)(param_1 + 0x194) = iVar1;
      if (iVar1 <= iVar3) {
        return;
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < iVar1);
  return;
}



/* FUNCTION av_frame_side_data_name @ 00021410 */

char * av_frame_side_data_name(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return "AVPanScan";
  case 1:
    return "ATSC A53 Part 4 Closed Captions";
  case 2:
    return "Stereoscopic 3d metadata";
  case 3:
    return "AVMatrixEncoding";
  case 4:
    return "Metadata relevant to a downmix procedure";
  case 5:
    return "AVReplayGain";
  case 6:
    return "3x3 displaymatrix";
  default:
    return (char *)0x0;
  case 8:
    return "Motion vectors";
  }
}



/* FUNCTION av_hash_names @ 00021478 */

undefined4 av_hash_names(uint param_1)

{
  if (param_1 < 0xf) {
    return *(undefined4 *)(&DAT_00057ba4 + param_1 * 8);
  }
  return 0;
}



/* FUNCTION av_hash_get_name @ 00021490 */

undefined4 av_hash_get_name(int param_1)

{
  return *(undefined4 *)(&DAT_00057ba4 + *(int *)(param_1 + 4) * 8);
}



/* FUNCTION av_hash_get_size @ 000214a0 */

undefined4 av_hash_get_size(int param_1)

{
  return *(undefined4 *)(&DAT_00057ba8 + *(int *)(param_1 + 4) * 8);
}



/* FUNCTION av_hash_alloc @ 000214b4 */

undefined4 av_hash_alloc(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int *__ptr;
  undefined *puVar2;
  int iVar3;
  
  puVar2 = &DAT_00043468;
  iVar3 = 0;
  *param_1 = 0;
  while (iVar1 = av_strcasecmp(param_2,puVar2), iVar1 != 0) {
    iVar3 = iVar3 + 1;
    if (iVar3 == 0xf) {
      return 0xffffffea;
    }
    puVar2 = *(undefined **)(&DAT_00057ba4 + iVar3 * 8);
  }
  __ptr = (int *)av_mallocz(0x10);
  if (__ptr == (int *)0x0) {
    return 0xfffffff4;
  }
  __ptr[1] = iVar3;
  switch(iVar3) {
  case 0:
    iVar3 = av_md5_alloc();
    *__ptr = iVar3;
    if (iVar3 != 0) goto LAB_00021520;
    goto LAB_0002156a;
  case 1:
    iVar3 = av_murmur3_alloc();
    *__ptr = iVar3;
    goto joined_r0x0002151e;
  case 2:
  case 3:
  case 4:
  case 5:
    iVar1 = av_ripemd_alloc();
    *__ptr = iVar1;
    break;
  case 6:
  case 7:
  case 8:
    iVar1 = av_sha_alloc();
    *__ptr = iVar1;
    if (iVar3 - 0xdU < 2) goto LAB_00021520;
    goto LAB_0002151c;
  case 9:
  case 10:
  case 0xb:
  case 0xc:
    iVar1 = av_sha512_alloc();
    *__ptr = iVar1;
    goto joined_r0x00021534;
  case 0xd:
    iVar3 = av_crc_get_table(4);
    *param_1 = __ptr;
    __ptr[2] = iVar3;
    return 0;
  }
joined_r0x00021534:
  if (1 < iVar3 - 0xdU) {
LAB_0002151c:
    iVar3 = *__ptr;
joined_r0x0002151e:
    if (iVar3 == 0) {
LAB_0002156a:
      av_free(__ptr);
      return 0xfffffff4;
    }
  }
LAB_00021520:
  *param_1 = __ptr;
  return 0;
}



/* FUNCTION av_hash_init @ 00021584 */

void av_hash_init(undefined4 *param_1)

{
  switch(param_1[1]) {
  case 0:
    av_md5_init(*param_1);
    return;
  case 1:
    av_murmur3_init(*param_1);
    return;
  case 2:
    av_ripemd_init(*param_1,0x80);
    return;
  case 3:
    av_ripemd_init(*param_1,0xa0);
    return;
  case 4:
    av_ripemd_init(*param_1,0x100);
    return;
  case 5:
    av_ripemd_init(*param_1,0x140);
    return;
  case 6:
    av_sha_init(*param_1,0xa0);
    return;
  case 7:
    av_sha_init(*param_1,0xe0);
    return;
  case 8:
    av_sha_init(*param_1,0x100);
    return;
  case 9:
    av_sha512_init(*param_1,0xe0);
    return;
  case 10:
    av_sha512_init(*param_1,0x100);
    return;
  case 0xb:
    av_sha512_init(*param_1,0x180);
    return;
  case 0xc:
    av_sha512_init(*param_1,0x200);
    return;
  case 0xd:
    param_1[3] = 0xffffffff;
    return;
  case 0xe:
    param_1[3] = 1;
  }
  return;
}



/* FUNCTION av_hash_update @ 0002161c */

void av_hash_update(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  switch(param_1[1]) {
  case 0:
    av_md5_update(*param_1);
    return;
  case 1:
    av_murmur3_update(*param_1);
    return;
  case 2:
  case 3:
  case 4:
  case 5:
    av_ripemd_update(*param_1);
    return;
  case 6:
  case 7:
  case 8:
    av_sha_update(*param_1);
    return;
  case 9:
  case 10:
  case 0xb:
  case 0xc:
    av_sha512_update(*param_1);
    return;
  case 0xd:
    uVar1 = av_crc(param_1[2],param_1[3],param_2,param_3);
    param_1[3] = uVar1;
    return;
  case 0xe:
    uVar1 = av_adler32_update(param_1[3]);
    param_1[3] = uVar1;
  }
  return;
}



/* FUNCTION av_hash_final @ 00021688 */

void av_hash_final(undefined4 *param_1,uint *param_2)

{
  uint uVar1;
  
  switch(param_1[1]) {
  case 0:
    av_md5_final(*param_1);
    return;
  case 1:
    av_murmur3_final(*param_1);
    return;
  case 2:
  case 3:
  case 4:
  case 5:
    av_ripemd_final(*param_1);
    return;
  case 6:
  case 7:
  case 8:
    av_sha_final(*param_1);
    return;
  case 9:
  case 10:
  case 0xb:
  case 0xc:
    av_sha512_final(*param_1);
    return;
  case 0xd:
    uVar1 = ~param_1[3];
    *param_2 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
               uVar1 >> 0x18;
    return;
  case 0xe:
    uVar1 = param_1[3];
    *param_2 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
               uVar1 >> 0x18;
  }
  return;
}



/* FUNCTION av_hash_final_bin @ 000216d4 */

void av_hash_final_bin(undefined4 param_1,void *param_2,uint param_3)

{
  uint uVar1;
  uint __n;
  undefined1 auStack_58 [64];
  
  uVar1 = av_hash_get_size();
  av_hash_final(param_1,auStack_58);
  __n = param_3;
  if (uVar1 <= param_3) {
    __n = uVar1;
  }
  memcpy(param_2,auStack_58,__n);
  if (uVar1 < param_3) {
    memset((void *)((int)param_2 + uVar1),0,param_3 - uVar1);
    return;
  }
  return;
}



/* FUNCTION av_hash_final_hex @ 0002171c */

void av_hash_final_hex(undefined4 param_1,int param_2,size_t param_3)

{
  uint uVar1;
  size_t __maxlen;
  size_t sVar2;
  byte *pbVar3;
  uint uVar4;
  byte bStack_59;
  byte local_58 [64];
  
  uVar1 = av_hash_get_size();
  av_hash_final(param_1,local_58);
  uVar4 = (int)param_3 / 2;
  if (uVar1 <= (uint)((int)param_3 / 2)) {
    uVar4 = uVar1;
  }
  if (uVar4 != 0) {
    pbVar3 = &bStack_59;
    __maxlen = param_3;
    do {
      pbVar3 = pbVar3 + 1;
      sVar2 = __maxlen - 2;
      snprintf((char *)((param_2 + param_3) - __maxlen),__maxlen,"%02x",(uint)*pbVar3);
      __maxlen = sVar2;
    } while (sVar2 != param_3 + uVar4 * -2);
  }
  return;
}



/* FUNCTION av_hash_final_b64 @ 00021774 */

void av_hash_final_b64(undefined4 param_1,void *param_2,uint param_3)

{
  int iVar1;
  uint __n;
  uint uVar2;
  undefined1 auStack_b4 [64];
  undefined1 auStack_74 [96];
  
  iVar1 = av_hash_get_size();
  av_hash_final(param_1,auStack_b4);
  av_base64_encode(auStack_74,0x59,auStack_b4,iVar1);
  uVar2 = ((iVar1 + 2U) / 3) * 4 + 1;
  __n = param_3;
  if (uVar2 <= param_3) {
    __n = uVar2;
  }
  memcpy(param_2,auStack_74,__n);
  if (param_3 < uVar2) {
    *(undefined1 *)((int)param_2 + (param_3 - 1)) = 0;
  }
  return;
}



/* FUNCTION av_hash_freep @ 000217d0 */

void av_hash_freep(int *param_1)

{
  if (*param_1 != 0) {
    av_freep();
  }
  av_freep(param_1);
  return;
}



/* FUNCTION av_hmac_alloc @ 000217e8 */

int * av_hmac_alloc(undefined4 param_1)

{
  int *__ptr;
  int iVar1;
  undefined1 *puVar2;
  
  __ptr = (int *)av_mallocz(0x9c);
  if (__ptr == (int *)0x0) {
    return (int *)0x0;
  }
  switch(param_1) {
  case 0:
    __ptr[1] = 0x40;
    __ptr[2] = 0x10;
    __ptr[5] = (int)(av_md5_init + 1);
    __ptr[4] = (int)(av_md5_update + 1);
    __ptr[3] = (int)(av_md5_final + 1);
    iVar1 = av_md5_alloc();
    *__ptr = iVar1;
    goto joined_r0x00021832;
  case 1:
    iVar1 = 0x14;
    puVar2 = &LAB_0001869e_1;
    break;
  default:
    av_free(__ptr);
    return (int *)0x0;
  case 10:
    iVar1 = 0x1c;
    puVar2 = &LAB_00018698_1;
    break;
  case 0xb:
    iVar1 = 0x20;
    puVar2 = &LAB_00018690_1;
    break;
  case 0xc:
    iVar1 = 0x30;
    puVar2 = &LAB_00018688_1;
    goto LAB_0002181a;
  case 0xd:
    iVar1 = 0x40;
    puVar2 = &LAB_00018680_1;
LAB_0002181a:
    __ptr[5] = (int)puVar2;
    __ptr[1] = 0x80;
    __ptr[2] = iVar1;
    __ptr[4] = (int)(av_sha512_update + 1);
    __ptr[3] = (int)(av_sha512_final + 1);
    iVar1 = av_sha512_alloc();
    *__ptr = iVar1;
joined_r0x00021832:
    if (iVar1 != 0) {
      return __ptr;
    }
    goto LAB_00021834;
  }
  __ptr[5] = (int)puVar2;
  __ptr[1] = 0x40;
  __ptr[2] = iVar1;
  __ptr[4] = (int)(av_sha_update + 1);
  __ptr[3] = (int)(av_sha_final + 1);
  iVar1 = av_sha_alloc();
  *__ptr = iVar1;
  if (iVar1 == 0) {
LAB_00021834:
    av_free(__ptr);
    __ptr = (int *)0x0;
  }
  return __ptr;
}



/* FUNCTION av_hmac_free @ 000218f4 */

void av_hmac_free(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  av_free((void *)*param_1);
  av_free(param_1);
  return;
}



/* FUNCTION av_hmac_init @ 0002190c */

void av_hmac_init(undefined4 *param_1,void *param_2,uint param_3)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  byte bStack_91;
  byte local_90 [128];
  
  if ((uint)param_1[1] < param_3) {
    (*(code *)param_1[5])(*param_1);
    (*(code *)param_1[4])(*param_1,param_2,param_3);
    (*(code *)param_1[3])(*param_1,param_1 + 6);
    param_1[0x26] = param_1[2];
  }
  else {
    memcpy(param_1 + 6,param_2,param_3);
    param_1[0x26] = param_3;
  }
  (*(code *)param_1[5])(*param_1);
  iVar1 = param_1[0x26];
  if (0 < iVar1) {
    pbVar3 = (byte *)((int)param_1 + 0x17);
    pbVar2 = &bStack_91;
    pbVar4 = pbVar3 + iVar1;
    do {
      pbVar3 = pbVar3 + 1;
      pbVar2 = pbVar2 + 1;
      *pbVar2 = *pbVar3 ^ 0x36;
    } while (pbVar3 != pbVar4);
  }
  iVar5 = param_1[1];
  if (iVar1 < iVar5) {
    memset(local_90 + iVar1,0x36,iVar5 - iVar1);
  }
  (*(code *)param_1[4])(*param_1,local_90,iVar5);
  return;
}



/* FUNCTION av_hmac_update @ 00021990 */

void av_hmac_update(undefined4 *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00021994. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)param_1[4])(*param_1);
  return;
}



/* FUNCTION av_hmac_final @ 00021998 */

undefined4 av_hmac_final(undefined4 *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  byte bStack_99;
  byte local_98 [132];
  
  if (param_3 < (uint)param_1[2]) {
    return 0xffffffea;
  }
  (*(code *)param_1[3])(*param_1);
  (*(code *)param_1[5])(*param_1);
  iVar1 = param_1[0x26];
  if (0 < iVar1) {
    pbVar2 = (byte *)((int)param_1 + 0x17);
    pbVar3 = &bStack_99;
    pbVar5 = pbVar2 + iVar1;
    do {
      pbVar2 = pbVar2 + 1;
      pbVar3 = pbVar3 + 1;
      *pbVar3 = *pbVar2 ^ 0x5c;
    } while (pbVar2 != pbVar5);
  }
  iVar4 = param_1[1];
  if (iVar1 < iVar4) {
    memset(local_98 + iVar1,0x5c,iVar4 - iVar1);
  }
  (*(code *)param_1[4])(*param_1,local_98,iVar4);
  (*(code *)param_1[4])(*param_1,param_2,param_1[2]);
  (*(code *)param_1[3])(*param_1,param_2);
  return param_1[2];
}



/* FUNCTION av_hmac_calc @ 00021a10 */

void av_hmac_calc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  av_hmac_init(param_1,param_4,param_5);
  av_hmac_update(param_1,param_2,param_3);
  av_hmac_final(param_1,param_6,param_7);
  return;
}



/* FUNCTION av_image_fill_max_pixsteps @ 00021a40 */

void av_image_fill_max_pixsteps(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  
  *param_1 = 0;
  param_1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = *(byte *)(param_3 + 8) & 3;
    uVar2 = (*(byte *)(param_3 + 8) & 0x1f) >> 2;
    if ((int)param_1[uVar1] <= (int)uVar2) {
      param_1[uVar1] = uVar2 + 1;
    }
    uVar1 = *(byte *)(param_3 + 10) & 3;
    uVar2 = (*(byte *)(param_3 + 10) & 0x1f) >> 2;
    if ((int)param_1[uVar1] <= (int)uVar2) {
      param_1[uVar1] = uVar2 + 1;
    }
    uVar1 = *(byte *)(param_3 + 0xc) & 3;
    uVar2 = (*(byte *)(param_3 + 0xc) & 0x1f) >> 2;
    if ((int)param_1[uVar1] <= (int)uVar2) {
      param_1[uVar1] = uVar2 + 1;
    }
    uVar1 = *(byte *)(param_3 + 0xe) & 3;
    uVar2 = (*(byte *)(param_3 + 0xe) & 0x1f) >> 2;
    if ((int)param_1[uVar1] <= (int)uVar2) {
      param_1[uVar1] = uVar2 + 1;
    }
    return;
  }
  *param_2 = 0;
  param_2[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar2 = *(byte *)(param_3 + 8) & 3;
  uVar1 = (*(byte *)(param_3 + 8) & 0x1f) >> 2;
  if ((int)param_1[uVar2] <= (int)uVar1) {
    param_1[uVar2] = uVar1 + 1;
    param_2[uVar2] = 0;
  }
  uVar2 = *(byte *)(param_3 + 10) & 3;
  uVar1 = (*(byte *)(param_3 + 10) & 0x1f) >> 2;
  if ((int)param_1[uVar2] <= (int)uVar1) {
    param_1[uVar2] = uVar1 + 1;
    param_2[uVar2] = 1;
  }
  uVar2 = *(byte *)(param_3 + 0xc) & 3;
  uVar1 = (*(byte *)(param_3 + 0xc) & 0x1f) >> 2;
  if ((int)param_1[uVar2] <= (int)uVar1) {
    param_1[uVar2] = uVar1 + 1;
    param_2[uVar2] = 2;
  }
  uVar1 = *(byte *)(param_3 + 0xe) & 3;
  uVar2 = (*(byte *)(param_3 + 0xe) & 0x1f) >> 2;
  if ((int)param_1[uVar1] <= (int)uVar2) {
    param_1[uVar1] = uVar2 + 1;
    param_2[uVar1] = 3;
  }
  return;
}



/* FUNCTION av_image_get_linesize @ 00021b34 */

int av_image_get_linesize(uint param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  int aiStack_38 [4];
  int aiStack_28 [5];
  
  iVar1 = av_pix_fmt_desc_get();
  if ((param_1 < 0x14d) && (bVar4 = *(byte *)(iVar1 + 7) & 8, (*(byte *)(iVar1 + 7) & 8) == 0)) {
    av_image_fill_max_pixsteps(aiStack_38,aiStack_28,iVar1);
    iVar5 = aiStack_38[param_3];
    if (-1 < param_2) {
      if (aiStack_28[param_3] - 1U < 2) {
        bVar4 = *(byte *)(iVar1 + 5);
        iVar2 = 1 << bVar4;
      }
      else {
        iVar2 = 1;
      }
      iVar2 = param_2 + iVar2 + -1 >> bVar4;
      if ((iVar2 == 0) || (iVar3 = FUN_0003e3d0(0x7fffffff,iVar2), iVar5 <= iVar3)) {
        iVar2 = iVar2 * iVar5;
        if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1d) < 0) {
          return iVar2 + 7 >> 3;
        }
        return iVar2;
      }
    }
  }
  return -0x16;
}



/* FUNCTION av_image_fill_linesizes @ 00021bb0 */

int av_image_fill_linesizes(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  sbyte sVar3;
  byte bVar4;
  int iVar5;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  
  iVar1 = av_pix_fmt_desc_get(param_2);
  *param_1 = 0;
  param_1[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  if (iVar1 == 0) {
    return -0x16;
  }
  bVar4 = *(byte *)(iVar1 + 7) & 8;
  if ((*(byte *)(iVar1 + 7) & 8) != 0) {
    return -0x16;
  }
  av_image_fill_max_pixsteps(&local_38,&local_28,iVar1);
  if (param_3 < 0) {
    return -0x16;
  }
  if (local_28 - 1U < 2) {
    bVar4 = *(byte *)(iVar1 + 5);
    iVar5 = 1 << bVar4;
  }
  else {
    iVar5 = 1;
  }
  iVar5 = iVar5 + param_3 + -1 >> bVar4;
  if (iVar5 == 0) {
    local_38 = 0;
    iVar5 = 0;
    if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1d) < 0) goto LAB_00021c10;
  }
  else {
    iVar2 = FUN_0003e3d0(0x7fffffff,iVar5);
    if (iVar2 < local_38) {
      return -0x16;
    }
    local_38 = local_38 * iVar5;
    if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1d) < 0) {
LAB_00021c10:
      local_38 = local_38 + 7 >> 3;
    }
    iVar5 = local_38;
    if (local_38 < 0) {
      return local_38;
    }
  }
  *param_1 = iVar5;
  if (local_24 - 1U < 2) {
    sVar3 = *(sbyte *)(iVar1 + 5);
    iVar5 = 1 << sVar3;
  }
  else {
    iVar5 = 1;
    sVar3 = 0;
  }
  iVar5 = iVar5 + param_3 + -1 >> sVar3;
  if (iVar5 == 0) {
    local_34 = 0;
    if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1d) < 0) goto LAB_00021c52;
    local_34 = 0;
  }
  else {
    iVar2 = FUN_0003e3d0(0x7fffffff,iVar5);
    if (iVar2 < local_34) {
      return -0x16;
    }
    local_34 = local_34 * iVar5;
    if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1d) < 0) {
LAB_00021c52:
      local_34 = local_34 + 7 >> 3;
    }
    if (local_34 < 0) {
      return local_34;
    }
  }
  param_1[1] = local_34;
  if (local_20 - 1U < 2) {
    sVar3 = *(sbyte *)(iVar1 + 5);
    iVar5 = 1 << sVar3;
  }
  else {
    iVar5 = 1;
    sVar3 = 0;
  }
  iVar5 = iVar5 + param_3 + -1 >> sVar3;
  if (iVar5 == 0) {
    local_30 = 0;
    if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1d) < 0) goto LAB_00021c94;
    local_30 = 0;
  }
  else {
    iVar2 = FUN_0003e3d0(0x7fffffff,iVar5);
    if (iVar2 < local_30) {
      return -0x16;
    }
    local_30 = local_30 * iVar5;
    if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1d) < 0) {
LAB_00021c94:
      local_30 = local_30 + 7 >> 3;
    }
    if (local_30 < 0) {
      return local_30;
    }
  }
  param_1[2] = local_30;
  if (local_1c - 1U < 2) {
    sVar3 = *(sbyte *)(iVar1 + 5);
    iVar5 = 1 << sVar3;
  }
  else {
    iVar5 = 1;
    sVar3 = 0;
  }
  iVar5 = iVar5 + param_3 + -1 >> sVar3;
  if (iVar5 == 0) {
    local_2c = 0;
    iVar5 = 0;
    if (-1 < (int)((uint)*(byte *)(iVar1 + 7) << 0x1d)) goto LAB_00021cce;
LAB_00021cc6:
    local_2c = local_2c + 7 >> 3;
  }
  else {
    iVar2 = FUN_0003e3d0(0x7fffffff,iVar5);
    if (iVar2 < local_2c) {
      return -0x16;
    }
    local_2c = local_2c * iVar5;
    if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1d) < 0) goto LAB_00021cc6;
  }
  iVar5 = local_2c;
  if (local_2c < 0) {
    return local_2c;
  }
LAB_00021cce:
  param_1[3] = iVar5;
  return 0;
}



/* FUNCTION av_image_fill_pointers @ 00021d24 */

int av_image_fill_pointers(int *param_1,undefined4 param_2,int param_3,int param_4,int *param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  sbyte sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int local_40 [8];
  
  iVar6 = 0;
  iVar7 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar10 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar9 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_40[0] = 0;
  local_40[1] = iVar7;
  local_40[2] = iVar10;
  local_40[3] = iVar9;
  iVar5 = av_pix_fmt_desc_get(param_2);
  *param_1 = iVar6;
  param_1[1] = iVar7;
  param_1[2] = iVar10;
  param_1[3] = iVar9;
  if ((iVar5 != 0) && (bVar1 = *(byte *)(iVar5 + 7), -1 < (int)((uint)bVar1 << 0x1c))) {
    iVar7 = *param_5;
    *param_1 = param_4;
    iVar6 = FUN_0003e3d0(0x7ffffbff,param_3);
    if (iVar7 <= iVar6) {
      iVar7 = param_3 * iVar7;
      if ((bVar1 & 0x42) != 0) {
        uVar8 = iVar7 + 3U & 0xfffffffc;
        param_1[1] = param_4 + uVar8;
        return uVar8 + 0x400;
      }
      bVar1 = *(byte *)(iVar5 + 10);
      bVar2 = *(byte *)(iVar5 + 0xc);
      bVar3 = *(byte *)(iVar5 + 0xe);
      local_40[*(byte *)(iVar5 + 8) & 3] = 1;
      local_40[bVar1 & 3] = 1;
      local_40[bVar2 & 3] = 1;
      local_40[bVar3 & 3] = 1;
      if (local_40[1] != 0) {
        sVar4 = *(sbyte *)(iVar5 + 6);
        param_4 = param_4 + iVar7;
        param_1[1] = param_4;
        iVar10 = param_5[1];
        iVar9 = (1 << sVar4) + param_3 + -1 >> sVar4;
        iVar6 = FUN_0003e3d0(0x7fffffff,iVar9);
        if (iVar6 < iVar10) {
          return -0x16;
        }
        iVar10 = iVar10 * iVar9;
        if (0x7fffffff - iVar10 < iVar7) {
          return -0x16;
        }
        iVar7 = iVar7 + iVar10;
        if (local_40[2] != 0) {
          iVar5 = param_5[2];
          iVar10 = iVar10 + param_4;
          param_1[2] = iVar10;
          if (iVar6 < iVar5) {
            return -0x16;
          }
          iVar5 = iVar5 * iVar9;
          if (0x7fffffff - iVar5 < iVar7) {
            return -0x16;
          }
          iVar7 = iVar7 + iVar5;
          if (local_40[3] != 0) {
            iVar9 = param_5[3];
            param_1[3] = iVar10 + iVar5;
            iVar6 = FUN_0003e3d0(0x7fffffff,param_3);
            if (iVar6 < iVar9) {
              return -0x16;
            }
            param_3 = param_3 * iVar9;
            if (0x7fffffff - param_3 < iVar7) {
              return -0x16;
            }
            iVar7 = iVar7 + param_3;
          }
        }
      }
      return iVar7;
    }
  }
  return -0x16;
}



/* FUNCTION avpriv_set_systematic_pal2 @ 00021e84 */

undefined4 avpriv_set_systematic_pal2(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  piVar1 = (int *)(param_1 + -4);
  uVar3 = 0;
  while (param_2 - 8U < 0x11) {
    switch(param_2) {
    case 8:
      uVar2 = uVar3;
      uVar4 = uVar3;
      uVar5 = uVar3;
      break;
    default:
      goto switchD_00021e94_caseD_9;
    case 0x13:
      uVar2 = ((int)uVar3 >> 6) * 0x55;
      uVar4 = (uVar3 & 7) * 0x24;
      uVar5 = ((uVar3 & 0x3f) >> 3) * 0x24;
      break;
    case 0x15:
      uVar2 = ((int)uVar3 >> 3) * 0xff;
      uVar4 = (uVar3 & 1) * 0xff;
      uVar5 = ((uVar3 & 7) >> 1) * 0x55;
      break;
    case 0x16:
      uVar2 = (uVar3 & 3) * 0x55;
      uVar4 = ((int)uVar3 >> 5) * 0x24;
      uVar5 = ((uVar3 & 0x1f) >> 2) * 0x24;
      break;
    case 0x18:
      uVar2 = (uVar3 & 1) * 0xff;
      uVar4 = ((int)uVar3 >> 3) * 0xff;
      uVar5 = ((uVar3 & 7) >> 1) * 0x55;
    }
    uVar3 = uVar3 + 1;
    piVar1 = piVar1 + 1;
    *piVar1 = uVar2 + uVar5 * 0x100 + uVar4 * 0x10000 + -0x1000000;
    if (uVar3 == 0x100) {
      return 0;
    }
  }
switchD_00021e94_caseD_9:
  return 0xffffffea;
}



/* FUNCTION av_image_check_size @ 00021f38 */

undefined4 av_image_check_size(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined *local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  
  local_1c = &DAT_00059ea8;
  if ((param_2 < 1 || param_1 < 1) ||
     (lVar1 = (ulonglong)(param_1 + 0x80) * (ulonglong)(param_2 + 0x80),
     (int)((ulonglong)lVar1 >> 0x20) != 0 || 0xffffffe < (uint)lVar1)) {
    local_18 = param_3;
    uStack_14 = param_4;
    av_log(&local_1c,0x10,"Picture size %ux%u is invalid\n",param_1,param_2);
    uVar2 = 0xffffffea;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* FUNCTION av_image_alloc @ 00021f9c */

int av_image_alloc(int param_1,uint *param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                  int param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  void *__ptr;
  
  iVar2 = av_pix_fmt_desc_get(param_5);
  if (iVar2 == 0) {
    iVar3 = -0x16;
  }
  else {
    iVar3 = av_image_check_size(param_3,param_4,0);
    if (-1 < iVar3) {
      if (7 < param_6) {
        param_3 = param_3 + 7 & 0xfffffff8;
      }
      iVar3 = av_image_fill_linesizes(param_2,param_5,param_3);
      if (-1 < iVar3) {
        uVar1 = -param_6;
        *param_2 = (*param_2 + param_6) - 1 & uVar1;
        param_2[1] = (param_2[1] + param_6) - 1 & uVar1;
        param_2[2] = (param_2[2] + param_6) - 1 & uVar1;
        param_2[3] = (param_2[3] + param_6) - 1 & uVar1;
        iVar3 = av_image_fill_pointers(param_1,param_5,param_4,0,param_2);
        if (-1 < iVar3) {
          __ptr = (void *)av_malloc(param_6 + iVar3);
          if (__ptr == (void *)0x0) {
            iVar3 = -0xc;
          }
          else {
            iVar3 = av_image_fill_pointers(param_1,param_5,param_4,__ptr,param_2);
            if (iVar3 < 0) {
              av_free(__ptr);
            }
            else if ((*(byte *)(iVar2 + 7) & 0x42) != 0) {
              avpriv_set_systematic_pal2(*(undefined4 *)(param_1 + 4),param_5);
            }
          }
        }
      }
    }
  }
  return iVar3;
}



/* FUNCTION av_image_check_sar @ 00022078 */

undefined4 av_image_check_sar(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_4 == 0) {
    uVar1 = 0xffffffea;
  }
  else {
    if (param_3 == 0 || param_3 == param_4) {
      return 0;
    }
    if (param_3 < param_4) {
      uVar2 = av_rescale_rnd(param_1,0,param_3,param_3 >> 0x1f,param_4,param_4 >> 0x1f,0);
    }
    else {
      uVar2 = av_rescale_rnd(param_2,0,param_4,param_4 >> 0x1f,param_3,param_3 >> 0x1f,0);
    }
    if ((int)((ulonglong)uVar2 >> 0x20) < (int)(uint)((int)uVar2 == 0)) {
      uVar1 = 0xffffffea;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}



/* FUNCTION av_image_copy_plane @ 000220ec */

void av_image_copy_plane(void *param_1,uint param_2,void *param_3,uint param_4,size_t param_5,
                        int param_6)

{
  if (param_1 != (void *)0x0 && param_3 != (void *)0x0) {
    if ((int)((param_4 ^ (int)param_4 >> 0x1f) - ((int)param_4 >> 0x1f)) < (int)param_5) {
      av_log(0,0,"Assertion %s failed at %s:%d\n","abs(src_linesize) >= bytewidth",
             "libavutil/imgutils.c",0x10f);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if ((int)((param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f)) < (int)param_5) {
      av_log(0,0,"Assertion %s failed at %s:%d\n","abs(dst_linesize) >= bytewidth",
             "libavutil/imgutils.c",0x110);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (0 < param_6) {
      do {
        memcpy(param_1,param_3,param_5);
        param_6 = param_6 + -1;
        param_1 = (void *)((int)param_1 + param_2);
        param_3 = (void *)((int)param_3 + param_4);
      } while (param_6 != 0);
    }
  }
  return;
}



/* FUNCTION av_image_copy @ 000221a0 */

void av_image_copy(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                  undefined4 param_5,undefined4 param_6,int param_7)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  
  iVar6 = av_pix_fmt_desc_get(param_5);
  if ((iVar6 != 0) && (-1 < (int)((uint)*(byte *)(iVar6 + 7) << 0x1c))) {
    if ((*(byte *)(iVar6 + 7) & 0x42) != 0) {
      av_image_copy_plane(*param_1,*param_2,*param_3,*param_4,param_6,param_7);
      memcpy((void *)param_1[1],(void *)param_3[1],0x400);
      return;
    }
    cVar5 = *(char *)(iVar6 + 4);
    if (cVar5 != '\0') {
      uVar9 = (*(byte *)(iVar6 + 8) & 3) + 1;
      if (cVar5 != '\x01') {
        uVar8 = (*(byte *)(iVar6 + 10) & 3) + 1;
        if (uVar9 < uVar8) {
          uVar9 = uVar8;
        }
        if (cVar5 != '\x02') {
          uVar8 = (*(byte *)(iVar6 + 0xc) & 3) + 1;
          if (uVar9 < uVar8) {
            uVar9 = uVar8;
          }
          if ((cVar5 != '\x03') && (uVar8 = (*(byte *)(iVar6 + 0xe) & 3) + 1, uVar9 < uVar8)) {
            uVar9 = uVar8;
          }
        }
      }
      uVar8 = 0;
      do {
        while( true ) {
          iVar7 = av_image_get_linesize(param_5,param_6,uVar8);
          if (iVar7 < 0) {
            av_log(0,0x10,"av_image_get_linesize failed\n");
            return;
          }
          if (uVar8 - 1 < 2) break;
          puVar1 = param_4 + uVar8;
          puVar2 = param_3 + uVar8;
          puVar3 = param_2 + uVar8;
          puVar4 = param_1 + uVar8;
          uVar8 = uVar8 + 1;
          av_image_copy_plane(*puVar4,*puVar3,*puVar2,*puVar1,iVar7,param_7);
          if (uVar8 == uVar9) {
            return;
          }
        }
        puVar1 = param_4 + uVar8;
        puVar2 = param_3 + uVar8;
        puVar3 = param_2 + uVar8;
        puVar4 = param_1 + uVar8;
        uVar8 = uVar8 + 1;
        av_image_copy_plane(*puVar4,*puVar3,*puVar2,*puVar1,iVar7,
                            -(-param_7 >> *(sbyte *)(iVar6 + 6)));
      } while (uVar9 != uVar8);
    }
  }
  return;
}



/* FUNCTION av_image_fill_arrays @ 000222c4 */

void av_image_fill_arrays
               (undefined4 param_1,uint *param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,int param_7)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = av_image_check_size(param_5,param_6,0);
  if ((iVar2 < 0) || (iVar2 = av_image_fill_linesizes(param_2,param_4,param_5), iVar2 < 0)) {
    return;
  }
  uVar1 = -param_7;
  *param_2 = (param_7 + *param_2) - 1 & uVar1;
  param_2[1] = (param_2[1] + param_7) - 1 & uVar1;
  param_2[2] = (param_2[2] + param_7) - 1 & uVar1;
  param_2[3] = (param_7 + param_2[3]) - 1 & uVar1;
  av_image_fill_pointers(param_1,param_4,param_6,param_3);
  return;
}



/* FUNCTION av_image_get_buffer_size @ 0002234c */

int av_image_get_buffer_size(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  
  iVar1 = av_pix_fmt_desc_get();
  if ((iVar1 == 0) || (iVar2 = av_image_check_size(param_2,param_3,0), iVar2 < 0)) {
    param_3 = -0x16;
  }
  else if ((*(byte *)(iVar1 + 7) & 0x40) == 0) {
    param_3 = av_image_fill_arrays
                        (auStack_38,auStack_28,*(byte *)(iVar1 + 7) & 0x40,param_1,param_2,param_3,
                         param_4);
  }
  else {
    param_3 = param_3 * param_2;
  }
  return param_3;
}



/* FUNCTION av_image_copy_to_buffer @ 0002239c */

int av_image_copy_to_buffer
              (void *param_1,int param_2,int param_3,int *param_4,undefined4 param_5,
              undefined4 param_6,int param_7,int param_8)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  uint uVar5;
  sbyte sVar6;
  int iVar7;
  int iVar8;
  size_t __n;
  void *__src;
  undefined4 *local_54;
  uint local_50;
  size_t local_38 [5];
  
  iVar1 = av_pix_fmt_desc_get(param_5);
  iVar2 = av_image_get_buffer_size(param_5,param_6,param_7,param_8);
  if (param_2 < iVar2 || iVar2 < 0) {
    return -0x16;
  }
  uVar3 = (uint)*(byte *)(iVar1 + 4);
  local_50 = uVar3;
  if (uVar3 != 0) {
    uVar5 = *(byte *)(iVar1 + 8) & 3;
    if (uVar3 == 1) {
      local_50 = uVar5;
    }
    else {
      local_50 = *(byte *)(iVar1 + 10) & 3;
      if (local_50 < uVar5) {
        local_50 = uVar5;
      }
      if (uVar3 != 2) {
        uVar5 = *(byte *)(iVar1 + 0xc) & 3;
        if (local_50 < uVar5) {
          local_50 = uVar5;
        }
        if (uVar3 != 3) {
          uVar3 = *(byte *)(iVar1 + 0xe) & 3;
          if (uVar3 < local_50) {
            uVar3 = local_50;
          }
          local_50 = uVar3;
        }
      }
    }
  }
  av_image_fill_linesizes(local_38,param_5,param_6);
  local_54 = (undefined4 *)(param_3 + -4);
  sVar6 = 0;
  uVar3 = 0;
  while( true ) {
    local_54 = local_54 + 1;
    __src = (void *)*local_54;
    iVar8 = (1 << sVar6) + param_7 + -1 >> sVar6;
    if (0 < iVar8) {
      iVar7 = 0;
      __n = local_38[uVar3];
      uVar5 = (param_8 + __n) - 1 & -param_8;
      pvVar4 = param_1;
      do {
        iVar7 = iVar7 + 1;
        pvVar4 = memcpy(pvVar4,__src,__n);
        __src = (void *)((int)__src + *param_4);
        pvVar4 = (void *)((int)pvVar4 + uVar5);
      } while (iVar8 != iVar7);
      param_1 = (void *)(uVar5 * iVar8 + (int)param_1);
    }
    if (local_50 == uVar3) break;
    param_4 = param_4 + 1;
    if (uVar3 < 2) {
      sVar6 = *(sbyte *)(iVar1 + 6);
      uVar3 = uVar3 + 1;
    }
    else {
      sVar6 = 0;
      uVar3 = uVar3 + 1;
    }
  }
  if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1e) < 0) {
    iVar1 = 0;
    do {
      *(undefined4 *)(((int)param_1 + 3U & 0xfffffffc) + iVar1) =
           *(undefined4 *)(*(int *)(param_3 + 4) + iVar1);
      iVar1 = iVar1 + 4;
    } while (iVar1 != 0x400);
  }
  return iVar2;
}



/* FUNCTION av_log2 @ 000224e8 */

int av_log2(uint param_1)

{
  return 0x1f - LZCOUNT(param_1 | 1);
}



/* FUNCTION av_log2_16bit @ 000224f8 */

int av_log2_16bit(uint param_1)

{
  return 0x1f - LZCOUNT(param_1 | 1);
}



/* FUNCTION av_ctz @ 000224fc */

int av_ctz(undefined4 param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  
  bVar2 = (byte)param_1;
  bVar3 = (byte)((uint)param_1 >> 8);
  bVar4 = (byte)((uint)param_1 >> 0x10);
  bVar1 = (byte)((uint)param_1 >> 0x18);
  return LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1) << 1 |
                                 bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1
                              | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) << 0x18 |
                 (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1) << 1 |
                                 bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1
                              | bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                 (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1) << 1 |
                                 bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1
                              | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8 |
                 (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 | bVar1 >> 2 & 1) << 1 |
                                 bVar1 >> 3 & 1) << 1 | bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1) << 1
                              | bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
}



/* FUNCTION av_bmg_get @ 00022508 */

void av_bmg_get(int param_1,double *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint in_fpscr;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  uVar3 = *(uint *)(param_1 + 0x100);
  do {
    iVar2 = *(int *)(param_1 + (uVar3 - 0x18 & 0x3f) * 4) +
            *(int *)(param_1 + (uVar3 - 0x37 & 0x3f) * 4);
    *(int *)(param_1 + (uVar3 & 0x3f) * 4) = iVar2;
    uVar4 = uVar3 + 1;
    iVar1 = *(int *)(param_1 + (uVar3 - 0x36 & 0x3f) * 4) +
            *(int *)(param_1 + (uVar3 - 0x17 & 0x3f) * 4);
    uVar3 = uVar3 + 2;
    *(int *)(param_1 + (uVar4 & 0x3f) * 4) = iVar1;
    dVar7 = (double)VectorUnsignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
    dVar8 = (double)VectorUnsignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
    dVar8 = dVar8 * 4.656612874161595e-10 - 1.0;
    dVar6 = dVar7 * 4.656612874161595e-10 - 1.0;
    dVar7 = dVar8 * dVar8 + dVar6 * dVar6;
    uVar4 = in_fpscr & 0xfffffff | (uint)(dVar7 < 1.0) << 0x1f;
    in_fpscr = uVar4 | (uint)NAN(dVar7) << 0x1c;
  } while ((byte)(uVar4 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1));
  *(uint *)(param_1 + 0x100) = uVar3;
  dVar5 = log(dVar7);
  dVar7 = SQRT((dVar5 * -2.0) / dVar7);
  *param_2 = dVar6 * dVar7;
  param_2[1] = dVar8 * dVar7;
  return;
}



/* FUNCTION avpriv_solve_lls @ 00022654 */

void avpriv_solve_lls(double *param_1,int param_2)

{
  int iVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  int iVar6;
  double *pdVar7;
  double *pdVar8;
  double *pdVar9;
  int iVar10;
  double *pdVar11;
  int iVar12;
  double *pdVar13;
  int iVar14;
  bool bVar15;
  double in_d0;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  
  iVar14 = *(int *)(param_1 + 0x930);
  if (0 < iVar14) {
    pdVar13 = param_1 + 0x24;
    iVar10 = -1;
    iVar12 = 0;
    pdVar11 = pdVar13;
    pdVar3 = param_1;
    do {
      iVar1 = iVar12;
      pdVar2 = pdVar11;
      pdVar7 = pdVar3 + 0x25;
      do {
        dVar16 = *pdVar7;
        pdVar7 = pdVar7 + 1;
        if (iVar10 != -1) {
          pdVar4 = pdVar2;
          pdVar5 = pdVar11;
          iVar6 = iVar10;
          do {
            pdVar5 = pdVar5 + -1;
            iVar6 = iVar6 + -1;
            pdVar4 = pdVar4 + -1;
            dVar16 = dVar16 - *pdVar5 * *pdVar4;
          } while (iVar6 != -1);
        }
        if (iVar12 == iVar1) {
          if (in_d0 <= dVar16) {
            dVar16 = SQRT(dVar16);
          }
          else {
            dVar16 = 1.0;
          }
          pdVar3[0x24] = dVar16;
        }
        else {
          *pdVar2 = dVar16 / pdVar3[0x24];
        }
        iVar1 = iVar1 + 1;
        pdVar2 = pdVar2 + 0x24;
      } while (iVar1 < iVar14);
      iVar12 = iVar12 + 1;
      pdVar11 = pdVar11 + 0x25;
      iVar10 = iVar10 + 1;
      pdVar3 = pdVar3 + 0x25;
    } while (iVar14 != iVar12);
    pdVar2 = param_1 + 0x510;
    iVar10 = -1;
    pdVar11 = pdVar13;
    pdVar3 = param_1;
    do {
      pdVar3 = pdVar3 + 1;
      bVar15 = iVar10 != -1;
      dVar16 = *pdVar3;
      iVar10 = iVar10 + 1;
      if (bVar15) {
        pdVar5 = pdVar2;
        pdVar7 = pdVar13;
        do {
          pdVar7 = pdVar7 + -1;
          pdVar5 = pdVar5 + -1;
          dVar16 = dVar16 - *pdVar7 * *pdVar5;
        } while (pdVar7 != pdVar11);
      }
      pdVar7 = pdVar11 + iVar10;
      pdVar13 = pdVar13 + 0x25;
      pdVar11 = pdVar11 + 0x24;
      *pdVar2 = dVar16 / *pdVar7;
      pdVar2 = pdVar2 + 1;
    } while (iVar10 != iVar14 + -1);
  }
  iVar10 = iVar14 + -1;
  if (param_2 <= iVar10) {
    dVar16 = *param_1;
    pdVar13 = param_1 + iVar14 + 0x90f;
    pdVar11 = param_1 + iVar14 * 0x20 + 0x4f0;
    pdVar3 = param_1 + iVar10 * 0x21 + 0x511;
    do {
      pdVar5 = param_1 + iVar10 * 0x25;
      pdVar2 = pdVar13 + -0x3ff;
      iVar14 = iVar10 + 1;
      pdVar7 = pdVar3;
      do {
        pdVar2 = pdVar2 + -1;
        dVar17 = *pdVar2;
        if (iVar14 <= iVar10) {
          pdVar4 = pdVar7;
          pdVar8 = pdVar5;
          do {
            dVar19 = *pdVar4;
            pdVar4 = pdVar4 + 1;
            dVar17 = dVar17 - dVar19 * pdVar8[0x48];
            pdVar8 = pdVar8 + 0x24;
          } while (pdVar4 != pdVar3);
        }
        pdVar4 = pdVar5 + 0x24;
        iVar14 = iVar14 + -1;
        pdVar5 = pdVar5 + -0x25;
        pdVar7 = pdVar7 + -1;
        *pdVar7 = dVar17 / *pdVar4;
      } while (param_1 + 0x510 != pdVar2);
      iVar14 = 1;
      *pdVar13 = dVar16;
      dVar17 = dVar16 + *pdVar11 * (*pdVar11 * param_1[0x25] - (param_1[1] + param_1[1]));
      *pdVar13 = dVar17;
      pdVar5 = param_1 + 2;
      pdVar2 = param_1;
      pdVar7 = pdVar11;
      if (0 < iVar10) {
        do {
          pdVar7 = pdVar7 + 1;
          dVar19 = *pdVar7 * pdVar2[0x4a] - (*pdVar5 + *pdVar5);
          pdVar4 = pdVar11;
          pdVar8 = pdVar5 + -1;
          do {
            dVar18 = *pdVar4;
            pdVar4 = pdVar4 + 1;
            pdVar9 = pdVar8 + 0x24;
            dVar19 = dVar19 + (dVar18 + dVar18) * pdVar8[0x25];
            pdVar8 = pdVar9;
          } while (pdVar2 + 0x25 != pdVar9);
          iVar14 = iVar14 + 1;
          dVar17 = dVar17 + *pdVar7 * dVar19;
          *pdVar13 = dVar17;
          pdVar5 = pdVar5 + 1;
          pdVar2 = pdVar2 + 0x25;
        } while (iVar14 <= iVar10);
      }
      iVar10 = iVar10 + -1;
      pdVar13 = pdVar13 + -1;
      pdVar11 = pdVar11 + -0x20;
      pdVar3 = pdVar3 + -0x21;
    } while (param_2 + -1 != iVar10);
  }
  return;
}



/* FUNCTION FUN_00022864 @ 00022864 */

void FUN_00022864(int param_1,int param_2,char *param_3)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = DAT_0005a1b4;
  if ((int)DAT_0005a1b4 < 0) {
    pcVar1 = getenv("TERM");
    pcVar2 = getenv("NO_COLOR");
    if ((pcVar2 == (char *)0x0) && (pcVar2 = getenv("AV_LOG_FORCE_NOCOLOR"), pcVar2 == (char *)0x0))
    {
      pcVar2 = getenv("TERM");
      if ((pcVar2 == (char *)0x0) || (iVar3 = isatty(2), iVar3 == 0)) {
        pcVar2 = getenv("AV_LOG_FORCE_COLOR");
        uVar4 = (uint)(pcVar2 != (char *)0x0);
      }
      else {
        uVar4 = 1;
      }
    }
    else {
      uVar4 = 0;
    }
    DAT_0005a1b4 = uVar4;
    pcVar2 = getenv("AV_LOG_FORCE_256COLOR");
    if ((pcVar2 == (char *)0x0) &&
       ((pcVar1 == (char *)0x0 || (pcVar1 = strstr(pcVar1,"256color"), pcVar1 == (char *)0x0))))
    goto LAB_00022880;
    uVar4 = uVar4 << 8;
    DAT_0005a1b4 = uVar4;
    if (param_1 == 4) goto LAB_000228f2;
LAB_00022888:
    if (param_2 == 0) {
      if (uVar4 == 0x100) {
        fprintf(stderr,"\x1b[48;5;%dm\x1b[38;5;%dm%s\x1b[0m",
                (*(uint *)(&DAT_00043828 + param_1 * 4) & 0xffffff) >> 0x10,
                (*(uint *)(&DAT_00043828 + param_1 * 4) & 0xffff) >> 8,param_3);
        return;
      }
      goto LAB_00017b3c;
    }
  }
  else {
LAB_00022880:
    if (param_1 != 4) {
      if (uVar4 == 1) {
        fprintf(stderr,"\x1b[%d;3%dm%s\x1b[0m",(*(uint *)(&DAT_00043828 + param_1 * 4) & 0xff) >> 4,
                *(uint *)(&DAT_00043828 + param_1 * 4) & 0xf,param_3);
        return;
      }
      goto LAB_00022888;
    }
LAB_000228f2:
    if (param_2 == 0) goto LAB_00017b3c;
  }
  if (uVar4 == 0x100) {
    fprintf(stderr,"\x1b[48;5;%dm\x1b[38;5;%dm%s\x1b[0m",
            (*(uint *)(&DAT_00043828 + param_1 * 4) & 0xffffff) >> 0x10,param_2,param_3);
    return;
  }
LAB_00017b3c:
  fputs(param_3,stderr);
  return;
}



/* FUNCTION av_log_default_callback @ 000229e4 */

void av_log_default_callback(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  size_t sVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  bool bVar12;
  bool bVar13;
  uint local_1438;
  undefined4 local_142c;
  char local_1428 [1024];
  byte *local_1028 [256];
  byte *local_c28 [256];
  byte *local_828 [256];
  byte *local_428;
  uint local_424;
  uint local_420;
  
  if ((int)param_2 < 0) {
    local_1438 = 0;
  }
  else {
    local_1438 = param_2 & 0xff00;
    param_2 = param_2 & 0xff;
  }
  if (DAT_0005a1b8 < (int)param_2) {
    return;
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_000693d8);
  if (param_1 == (int *)0x0) {
    av_bprint_init(local_1028,0,1);
    av_bprint_init(local_c28,0,1);
    av_bprint_init(local_828,0,1);
    iVar9 = 0x10;
    av_bprint_init(&local_428,0,0x10000);
    iVar10 = 0x10;
    goto LAB_00022b0c;
  }
  local_142c = local_828;
  iVar9 = *param_1;
  av_bprint_init(local_1028,0,1);
  av_bprint_init(local_c28,0,1);
  av_bprint_init(local_142c,0,1);
  av_bprint_init(&local_428,0,0x10000);
  if (DAT_0005a1bc == 0 || iVar9 == 0) {
    iVar9 = 0x10;
    iVar10 = iVar9;
    goto LAB_00022b0c;
  }
  if (((*(int *)(iVar9 + 0x14) == 0) ||
      (piVar11 = *(int **)((int)param_1 + *(int *)(iVar9 + 0x14)), piVar11 == (int *)0x0)) ||
     (*piVar11 == 0)) {
    iVar10 = 0x10;
  }
  else {
    uVar1 = (**(code **)(*piVar11 + 4))(piVar11);
    av_bprintf(local_1028,"[%s @ %p] ",uVar1,piVar11);
    iVar10 = *piVar11;
    if (iVar10 != 0) {
      uVar6 = *(uint *)(iVar10 + 0xc);
      uVar2 = uVar6 & 0xff;
      bVar13 = SBORROW4(uVar6,0x333b00);
      iVar5 = uVar6 - 0x333b00;
      bVar12 = uVar6 == 0x333b00;
      if (0x333aff < (int)uVar6) {
        bVar13 = SBORROW4(uVar2,99);
        iVar5 = uVar2 - 99;
        bVar12 = uVar2 == 99;
      }
      if ((!bVar12 && iVar5 < 0 == bVar13) && (*(uint *)(iVar10 + 0x20) < 0x2e)) {
        if (*(code **)(iVar10 + 0x24) == (code *)0x0) {
          iVar10 = *(uint *)(iVar10 + 0x20) + 0x10;
        }
        else {
          iVar10 = (**(code **)(iVar10 + 0x24))(piVar11);
          iVar10 = iVar10 + 0x10;
        }
        goto LAB_00022d56;
      }
    }
    iVar10 = 0x10;
  }
LAB_00022d56:
  uVar1 = (**(code **)(iVar9 + 4))(param_1);
  av_bprintf(local_c28,"[%s @ %p] ",uVar1,param_1);
  iVar9 = *param_1;
  if (iVar9 == 0) {
LAB_00022dec:
    iVar9 = 0x10;
  }
  else {
    uVar6 = *(uint *)(iVar9 + 0xc);
    uVar2 = uVar6 & 0xff;
    bVar13 = SBORROW4(uVar6,0x333b00);
    iVar5 = uVar6 - 0x333b00;
    bVar12 = uVar6 == 0x333b00;
    if (0x333aff < (int)uVar6) {
      bVar13 = SBORROW4(uVar2,99);
      iVar5 = uVar2 - 99;
      bVar12 = uVar2 == 99;
    }
    if ((bVar12 || iVar5 < 0 != bVar13) || (0x2d < *(uint *)(iVar9 + 0x20))) goto LAB_00022dec;
    if (*(code **)(iVar9 + 0x24) == (code *)0x0) {
      iVar9 = *(uint *)(iVar9 + 0x20) + 0x10;
    }
    else {
      iVar9 = (**(code **)(iVar9 + 0x24))(param_1);
      iVar9 = iVar9 + 0x10;
    }
  }
  if (DAT_000693f0 << 0x1e < 0) {
    switch(param_2) {
    case 0:
      pcVar8 = "panic";
      break;
    case 8:
      pcVar8 = "fatal";
      break;
    case 0x10:
      pcVar8 = "error";
      break;
    case 0x18:
      pcVar8 = "warning";
      break;
    case 0x20:
      pcVar8 = "info";
      break;
    case 0x28:
      pcVar8 = "verbose";
      break;
    case 0x30:
      pcVar8 = "debug";
      break;
    case 0xfffffff8:
      pcVar8 = "quiet";
      break;
    default:
      pcVar8 = "";
    }
    av_bprintf(local_142c,"[%s] ",pcVar8);
  }
LAB_00022b0c:
  av_vbprintf(&local_428,param_3,param_4);
  if (((((*local_1028[0] != 0) || (*local_c28[0] != 0)) || (*local_828[0] != 0)) ||
      (*local_428 != 0)) && (DAT_0005a1bc = 0, local_424 != 0)) {
    if (local_420 < local_424) {
      DAT_0005a1bc = 0;
    }
    else {
      DAT_0005a1bc = (uint)(local_428[local_424 - 1] == 0xd || local_428[local_424 - 1] == 10);
    }
  }
  snprintf(local_1428,0x400,"%s%s%s%s",(char *)local_1028[0],(char *)local_c28[0],
           (char *)local_828[0],(char *)local_428);
  if (DAT_000693f4 == 0) {
    iVar5 = isatty(2);
    if (iVar5 == 0) {
      DAT_000693f4 = -1;
    }
    else {
      DAT_000693f4 = 1;
    }
  }
  iVar5 = DAT_000693f4;
  if (((DAT_0005a1bc == 0) || (-1 < DAT_000693f0 << 0x1f)) ||
     ((iVar3 = strcmp(local_1428,&DAT_000693f8), iVar3 != 0 ||
      ((local_1428[0] == '\0' || (sVar4 = strlen(local_1428), local_1428[sVar4 - 1] == '\r')))))) {
    if (0 < DAT_000697f8) {
      fprintf(stderr,"    Last message repeated %d times\n",DAT_000697f8);
      DAT_000697f8 = 0;
    }
    strcpy(&DAT_000693f8,local_1428);
    uVar2 = (uint)*local_1028[0];
    pbVar7 = local_1028[0];
    if (uVar2 != 0) {
      do {
        while( true ) {
          bVar13 = 6 < uVar2;
          bVar12 = uVar2 == 7;
          if (7 < uVar2) {
            bVar13 = 0x10 < uVar2 - 0xe;
            bVar12 = uVar2 - 0xe == 0x11;
          }
          if (bVar13 && !bVar12) break;
          *pbVar7 = 0x3f;
          uVar2 = (uint)pbVar7[1];
          pbVar7 = pbVar7 + 1;
          if (uVar2 == 0) goto LAB_00022c1c;
        }
        uVar2 = (uint)pbVar7[1];
        pbVar7 = pbVar7 + 1;
      } while (uVar2 != 0);
LAB_00022c1c:
      if (*local_1028[0] != 0) {
        FUN_00022864(iVar10,0);
      }
    }
    uVar2 = (uint)*local_c28[0];
    pbVar7 = local_c28[0];
    if (uVar2 != 0) {
      do {
        while( true ) {
          bVar13 = 6 < uVar2;
          bVar12 = uVar2 == 7;
          if (7 < uVar2) {
            bVar13 = 0x10 < uVar2 - 0xe;
            bVar12 = uVar2 - 0xe == 0x11;
          }
          if (bVar13 && !bVar12) break;
          *pbVar7 = 0x3f;
          uVar2 = (uint)pbVar7[1];
          pbVar7 = pbVar7 + 1;
          if (uVar2 == 0) goto LAB_00022c4a;
        }
        uVar2 = (uint)pbVar7[1];
        pbVar7 = pbVar7 + 1;
      } while (uVar2 != 0);
LAB_00022c4a:
      if (*local_c28[0] != 0) {
        FUN_00022864(iVar9,0);
      }
    }
    uVar2 = (uint)*local_828[0];
    param_2 = (int)param_2 >> 3;
    pbVar7 = local_828[0];
    if (uVar2 == 0) {
      if (5 < (int)param_2) {
        param_2 = 6;
      }
      param_2 = param_2 & ~((int)param_2 >> 0x1f);
    }
    else {
      do {
        while( true ) {
          bVar13 = 6 < uVar2;
          bVar12 = uVar2 == 7;
          if (7 < uVar2) {
            bVar13 = 0x10 < uVar2 - 0xe;
            bVar12 = uVar2 - 0xe == 0x11;
          }
          if (bVar13 && !bVar12) break;
          *pbVar7 = 0x3f;
          uVar2 = (uint)pbVar7[1];
          pbVar7 = pbVar7 + 1;
          if (uVar2 == 0) goto LAB_00022c7e;
        }
        uVar2 = (uint)pbVar7[1];
        pbVar7 = pbVar7 + 1;
      } while (uVar2 != 0);
LAB_00022c7e:
      if (5 < (int)param_2) {
        param_2 = 6;
      }
      param_2 = param_2 & ~((int)param_2 >> 0x1f);
      if (*local_828[0] != 0) {
        FUN_00022864(param_2,local_1438 >> 8);
      }
    }
    uVar2 = (uint)*local_428;
    pbVar7 = local_428;
    if (uVar2 != 0) {
      do {
        while( true ) {
          bVar13 = 6 < uVar2;
          bVar12 = uVar2 == 7;
          if (7 < uVar2) {
            bVar13 = 0x10 < uVar2 - 0xe;
            bVar12 = uVar2 - 0xe == 0x11;
          }
          if (bVar13 && !bVar12) break;
          *pbVar7 = 0x3f;
          uVar2 = (uint)pbVar7[1];
          pbVar7 = pbVar7 + 1;
          if (uVar2 == 0) goto LAB_00022cc0;
        }
        uVar2 = (uint)pbVar7[1];
        pbVar7 = pbVar7 + 1;
      } while (uVar2 != 0);
LAB_00022cc0:
      if (*local_428 != 0) {
        FUN_00022864(param_2,local_1438 >> 8);
      }
    }
  }
  else {
    DAT_000697f8 = DAT_000697f8 + 1;
    if (iVar5 == 1) {
      fprintf(stderr,"    Last message repeated %d times\r",DAT_000697f8);
    }
  }
  av_bprint_finalize(&local_428,0);
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000693d8);
  return;
}



/* FUNCTION av_default_item_name @ 00022fb8 */

undefined4 av_default_item_name(undefined4 *param_1)

{
  return *(undefined4 *)*param_1;
}



/* FUNCTION av_default_get_category @ 00022fc0 */

undefined4 av_default_get_category(int *param_1)

{
  return *(undefined4 *)(*param_1 + 0x20);
}



/* FUNCTION av_log_format_line @ 00022fc8 */

void av_log_format_line(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       char *param_5,size_t param_6,int *param_7)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  char *local_1028 [256];
  char *local_c28 [256];
  char *local_828 [256];
  char *local_428;
  uint local_424;
  uint local_420;
  
  if (param_1 == (int *)0x0) {
    av_bprint_init(local_1028,0,1);
    av_bprint_init(local_c28,0,1);
    av_bprint_init(local_828,0,1);
    av_bprint_init(&local_428,0,0x10000);
  }
  else {
    iVar3 = *param_1;
    av_bprint_init(local_1028,0,1);
    av_bprint_init(local_c28,0,1);
    av_bprint_init(local_828,0,1);
    av_bprint_init(&local_428,0,0x10000);
    if (*param_7 != 0 && iVar3 != 0) {
      if (((*(int *)(iVar3 + 0x14) != 0) &&
          (piVar4 = *(int **)((int)param_1 + *(int *)(iVar3 + 0x14)), piVar4 != (int *)0x0)) &&
         (*piVar4 != 0)) {
        uVar1 = (**(code **)(*piVar4 + 4))(piVar4);
        av_bprintf(local_1028,"[%s @ %p] ",uVar1,piVar4);
      }
      uVar1 = (**(code **)(iVar3 + 4))(param_1);
      av_bprintf(local_c28,"[%s @ %p] ",uVar1,param_1);
      if (DAT_000693f0 << 0x1e < 0) {
        switch(param_2) {
        case 0:
          pcVar2 = "panic";
          break;
        case 8:
          pcVar2 = "fatal";
          break;
        case 0x10:
          pcVar2 = "error";
          break;
        case 0x18:
          pcVar2 = "warning";
          break;
        case 0x20:
          pcVar2 = "info";
          break;
        case 0x28:
          pcVar2 = "verbose";
          break;
        case 0x30:
          pcVar2 = "debug";
          break;
        case 0xfffffff8:
          pcVar2 = "quiet";
          break;
        default:
          pcVar2 = "";
        }
        av_bprintf(local_828,"[%s] ",pcVar2);
      }
    }
  }
  av_vbprintf(&local_428,param_3,param_4);
  if (((*local_1028[0] != '\0') || (*local_c28[0] != '\0')) ||
     ((*local_828[0] != '\0' || (*local_428 != '\0')))) {
    iVar3 = 0;
    if (local_424 != 0) {
      if (local_420 < local_424) {
        iVar3 = 0;
      }
      else if (local_428[local_424 - 1] == '\n' || local_428[local_424 - 1] == '\r') {
        iVar3 = 1;
      }
      else {
        iVar3 = 0;
      }
    }
    *param_7 = iVar3;
  }
  snprintf(param_5,param_6,"%s%s%s%s",local_1028[0],local_c28[0],local_828[0],local_428);
  av_bprint_finalize(&local_428,0);
  return;
}



/* FUNCTION av_vlog @ 00023204 */

void av_vlog(void)

{
  if (DAT_0005a1c0 == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00023214. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0005a1c0)();
  return;
}



/* FUNCTION av_log @ 00023220 */

void av_log(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined4 *local_14;
  undefined4 uStack_4;
  
  if (((param_1 != (int *)0x0) && (iVar2 = *param_1, iVar2 != 0)) &&
     (0x320f01 < *(int *)(iVar2 + 0xc))) {
    bVar3 = *(int *)(iVar2 + 0x10) != 0;
    iVar1 = 0;
    if (bVar3) {
      iVar1 = param_2 + -7;
    }
    if ((bVar3 && param_2 != 7) && iVar1 < 0 == (bVar3 && SBORROW4(param_2,7))) {
      param_2 = param_2 + *(int *)((int)param_1 + *(int *)(iVar2 + 0x10));
    }
  }
  local_14 = &uStack_4;
  uStack_4 = param_4;
  av_vlog(param_1,param_2,param_3,local_14);
  return;
}



/* FUNCTION av_log_get_level @ 00023264 */

undefined4 av_log_get_level(void)

{
  return DAT_0005a1b8;
}



/* FUNCTION av_log_set_level @ 00023270 */

void av_log_set_level(undefined4 param_1)

{
  DAT_0005a1b8 = param_1;
  return;
}



/* FUNCTION av_log_set_flags @ 0002327c */

void av_log_set_flags(undefined4 param_1)

{
  DAT_000693f0 = param_1;
  return;
}



/* FUNCTION av_log_get_flags @ 00023288 */

undefined4 av_log_get_flags(void)

{
  return DAT_000693f0;
}



/* FUNCTION av_log_set_callback @ 00023294 */

void av_log_set_callback(undefined4 param_1)

{
  DAT_0005a1c0 = param_1;
  return;
}



/* FUNCTION avpriv_request_sample @ 000232a0 */

void avpriv_request_sample(undefined4 param_1,undefined4 param_2)

{
  av_vlog(param_1,0x18,param_2);
  av_log(param_1,0x18,
         " is not implemented. Update your FFmpeg version to the newest one from Git. If the problem still occurs, it means that your file has a feature which has not been implemented.\n"
        );
  av_log(param_1,0x18,
         "If you want to help, upload a sample of this file to ftp://upload.ffmpeg.org/incoming/ and contact the ffmpeg-devel mailing list. (ffmpeg-devel@ffmpeg.org)\n"
        );
  return;
}



/* FUNCTION avpriv_report_missing_feature @ 000232e0 */

void avpriv_report_missing_feature(undefined4 param_1,undefined4 param_2)

{
  av_vlog(param_1,0x18,param_2);
  av_log(param_1,0x18,
         " is not implemented. Update your FFmpeg version to the newest one from Git. If the problem still occurs, it means that your file has a feature which has not been implemented.\n"
        );
  return;
}



/* FUNCTION FUN_00023310 @ 00023310 */

void FUN_00023310(void)

{
  av_log(0,0,"Assertion %s failed at %s:%d\n","cnt >= 0","libavutil/lzo.c",0x59);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION av_lzo1x_decode @ 00023340 */

byte av_lzo1x_decode(undefined4 *param_1,uint *param_2,byte *param_3,int *param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  size_t sVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  byte bVar11;
  byte *pbVar12;
  byte bVar13;
  byte *pbVar14;
  uint uVar15;
  uint local_2c;
  
  uVar15 = *param_2;
  if ((int)uVar15 < 1) {
    if (*param_4 < 1) {
      bVar13 = 3;
    }
    else {
      bVar13 = 2;
    }
    return bVar13;
  }
  iVar3 = *param_4;
  if (iVar3 < 1) {
    return 1;
  }
  uVar8 = (uint)*param_3;
  pbVar14 = param_3 + iVar3;
  if (uVar8 < 0x12) {
    param_3 = param_3 + 1;
    uVar2 = uVar15;
    if (pbVar14 < param_3) {
      bVar11 = 0;
      goto LAB_000235f4;
    }
    puVar10 = param_1;
LAB_00023380:
    local_2c = 0x7ffffc95;
    uVar7 = 0;
    pbVar4 = param_3;
LAB_00023394:
    if (uVar8 < 0x10) {
      if (uVar7 == 0) {
        bVar11 = 0;
        uVar7 = uVar8 + 3;
        if (uVar8 == 0) {
          pbVar12 = pbVar4;
          iVar3 = 0;
          if (pbVar4 < pbVar14) {
            while( true ) {
              pbVar4 = pbVar12 + 1;
              if (*pbVar12 != 0) break;
              if (iVar3 == 0x7ffffc83) {
                bVar11 = 8;
                uVar7 = local_2c;
                goto LAB_00023494;
              }
              if (pbVar14 == pbVar4) {
                uVar7 = iVar3 + 0x112;
                pbVar4 = pbVar14;
                goto LAB_00023492;
              }
              pbVar12 = pbVar4;
              iVar3 = iVar3 + 0xff;
            }
            bVar11 = 0;
            uVar7 = (uint)*pbVar12 + iVar3 + 0x12;
          }
          else {
            uVar7 = 0x13;
LAB_00023492:
            bVar11 = 1;
          }
        }
LAB_00023494:
        uVar8 = (int)pbVar14 - (int)pbVar4;
        if ((int)uVar8 < (int)uVar7) {
          uVar7 = uVar8 & ~((int)uVar8 >> 0x1f);
          bVar11 = bVar11 | 1;
        }
        pbVar12 = pbVar4 + 4;
        if ((int)uVar2 < (int)uVar7) {
          bVar11 = bVar11 | 2;
          uVar7 = uVar2 & ~((int)uVar2 >> 0x1f);
        }
        sVar6 = uVar7 - 4;
        *puVar10 = *(undefined4 *)pbVar4;
        if (0 < (int)sVar6) {
          memcpy(puVar10 + 1,pbVar12,sVar6);
        }
        uVar8 = (uint)pbVar12[sVar6];
        puVar10 = (undefined4 *)((int)(puVar10 + 1) + sVar6);
        if (uVar8 < 0x10) {
          uVar2 = (int)param_1 + (uVar15 - (int)puVar10);
          param_3 = pbVar12 + (uVar7 - 2);
          uVar5 = 3;
          iVar3 = (uint)pbVar12[uVar7 - 3] * 4 + (uint)(pbVar12[sVar6] >> 2) + 0x801;
          goto LAB_000233b2;
        }
        pbVar4 = pbVar12 + (uVar7 - 3);
        if (bVar11 == 0) {
          uVar2 = (int)param_1 + (uVar15 - (int)puVar10);
          goto LAB_00023398;
        }
        goto LAB_000233fe;
      }
      param_3 = pbVar4 + 1;
      uVar5 = 2;
      bVar11 = 0;
      puVar9 = puVar10;
      if ((int)(((int)uVar8 >> 2) + (uint)*pbVar4 * 4 + 1) <= (int)puVar10 - (int)param_1)
      goto LAB_000233ba;
LAB_0002343a:
      bVar11 = bVar11 | 4;
    }
    else {
LAB_00023398:
      if (uVar8 < 0x40) {
        if (uVar8 < 0x20) {
          uVar5 = uVar8 & 7;
          if (uVar5 == 0) {
            pbVar12 = pbVar4;
            iVar3 = 0;
            if (pbVar4 < pbVar14) {
              while( true ) {
                pbVar4 = pbVar12 + 1;
                if (*pbVar12 != 0) break;
                if (iVar3 == 0x7ffffc83) {
                  bVar11 = 8;
                  uVar5 = 0x7ffffc8a;
                  goto LAB_00023524;
                }
                if (pbVar14 == pbVar4) {
                  uVar5 = iVar3 + 0x107;
                  pbVar4 = pbVar14;
                  goto LAB_00023522;
                }
                pbVar12 = pbVar4;
                iVar3 = iVar3 + 0xff;
              }
              bVar11 = 0;
              uVar5 = iVar3 + *pbVar12 + 7;
            }
            else {
              uVar5 = 8;
LAB_00023522:
              bVar11 = 1;
            }
          }
          else {
            bVar11 = 0;
          }
LAB_00023524:
          param_3 = pbVar4 + 2;
          iVar3 = ((int)(uint)*pbVar4 >> 2) + (uint)pbVar4[1] * 0x40 + (uVar8 & 8) * 0x800 + 0x4000;
          if (iVar3 == 0x4000) {
            if (uVar5 != 1) {
              bVar11 = bVar11 | 8;
            }
            goto LAB_00023402;
          }
          uVar5 = uVar5 + 2;
          uVar8 = (uint)*pbVar4;
        }
        else {
          if ((uVar8 & 0x1f) == 0) {
            if (pbVar4 < pbVar14) {
              pbVar12 = pbVar4;
              iVar3 = 0;
              while( true ) {
                pbVar4 = pbVar12 + 1;
                if (*pbVar12 != 0) break;
                if (iVar3 == 0x7ffffc83) {
                  bVar11 = 8;
                  uVar5 = 0x7ffffca4;
                  goto LAB_00023472;
                }
                if (pbVar14 == pbVar4) {
                  uVar5 = iVar3 + 0x121;
                  pbVar4 = pbVar14;
                  goto LAB_00023470;
                }
                pbVar12 = pbVar4;
                iVar3 = iVar3 + 0xff;
              }
              uVar5 = iVar3 + (uint)*pbVar12 + 0x21;
              bVar11 = 0;
            }
            else {
              uVar5 = 0x22;
LAB_00023470:
              bVar11 = 1;
            }
          }
          else {
            uVar5 = (uVar8 & 0x1f) + 2;
            bVar11 = 0;
          }
LAB_00023472:
          param_3 = pbVar4 + 2;
          iVar3 = ((int)(uint)*pbVar4 >> 2) + (uint)pbVar4[1] * 0x40 + 1;
          uVar8 = (uint)*pbVar4;
        }
      }
      else {
        param_3 = pbVar4 + 1;
        uVar5 = ((int)uVar8 >> 5) + 1;
        bVar11 = 0;
        iVar3 = ((uVar8 & 0x1f) >> 2) + (uint)*pbVar4 * 8 + 1;
      }
LAB_000233b2:
      puVar9 = puVar10;
      if ((int)puVar10 - (int)param_1 < iVar3) goto LAB_0002343a;
LAB_000233ba:
      if ((int)uVar2 < (int)uVar5) {
        bVar11 = bVar11 | 2;
        uVar5 = uVar2 & ~((int)uVar2 >> 0x1f);
      }
      puVar10 = (undefined4 *)((int)puVar9 + uVar5);
      av_memcpy_backptr(puVar9);
      uVar2 = (int)param_1 + (uVar15 - (int)puVar10);
    }
    uVar7 = uVar8 & 3;
    uVar8 = (int)pbVar14 - (int)param_3;
    if ((int)uVar8 < (int)uVar7) {
      bVar11 = bVar11 | 1;
      uVar8 = uVar8 & ~((int)uVar8 >> 0x1f);
    }
    else {
      uVar8 = uVar7;
    }
    if ((int)uVar8 <= (int)uVar2) {
      pbVar4 = param_3 + uVar8 + 1;
      *puVar10 = *(undefined4 *)param_3;
      puVar10 = (undefined4 *)((int)puVar10 + uVar8);
      uVar8 = (uint)param_3[uVar8];
      if (bVar11 != 0) goto LAB_000233fe;
      uVar2 = (int)param_1 + (uVar15 - (int)puVar10);
      goto LAB_00023394;
    }
    uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
    bVar11 = bVar11 | 2;
    pbVar4 = param_3 + uVar2 + 1;
    *puVar10 = *(undefined4 *)param_3;
    puVar10 = (undefined4 *)((int)puVar10 + uVar2);
LAB_000233fe:
    uVar2 = (int)param_1 + (uVar15 - (int)puVar10);
    param_3 = pbVar4;
  }
  else {
    uVar2 = iVar3 - 1;
    uVar8 = uVar8 - 0x11;
    bVar1 = (int)uVar8 <= (int)uVar2;
    if (bVar1) {
      bVar13 = 2;
      uVar2 = uVar8;
    }
    else {
      bVar13 = 3;
    }
    *param_1 = *(undefined4 *)(param_3 + 1);
    uVar7 = uVar2;
    if ((int)uVar15 < (int)uVar2) {
      uVar7 = uVar15;
    }
    sVar6 = uVar7 - 4;
    bVar11 = !bVar1;
    if ((int)uVar15 < (int)uVar2) {
      bVar11 = bVar13;
    }
    param_3 = param_3 + 5;
    if (0 < (int)sVar6) {
      memcpy(param_1 + 1,param_3,sVar6);
    }
    uVar8 = (uint)param_3[sVar6];
    puVar10 = (undefined4 *)((int)(param_1 + 1) + sVar6);
    param_3 = param_3 + (uVar7 - 3);
    if (uVar8 < 0x10) {
      bVar11 = bVar11 | 8;
      uVar2 = (int)param_1 + (uVar15 - (int)puVar10);
      if (param_3 <= pbVar14) goto LAB_000235ec;
    }
    else {
      uVar2 = (int)param_1 + (uVar15 - (int)puVar10);
      if (param_3 <= pbVar14) {
        if (bVar11 == 0) goto LAB_00023380;
LAB_000235ec:
        iVar3 = (int)pbVar14 - (int)param_3;
        goto LAB_0002340c;
      }
    }
LAB_000235f4:
    bVar11 = bVar11 | 1;
  }
LAB_00023402:
  iVar3 = (int)pbVar14 - (int)param_3;
  if (pbVar14 < param_3) {
    iVar3 = 0;
  }
LAB_0002340c:
  *param_4 = iVar3;
  *param_2 = uVar2;
  return bVar11;
}



/* FUNCTION av_gcd @ 00023674 */

undefined8 av_gcd(int param_1,int param_2,int param_3,int param_4)

{
  int extraout_r2;
  int extraout_r3;
  int iVar1;
  
  iVar1 = param_4;
  if (param_3 == 0 && param_4 == 0) {
    return CONCAT44(param_2,param_1);
  }
  while (FUN_0003e9f8(param_1,param_2,param_3,param_4,iVar1), extraout_r2 != 0 || extraout_r3 != 0)
  {
    param_1 = param_3;
    param_2 = param_4;
    param_3 = extraout_r2;
    param_4 = extraout_r3;
  }
  return CONCAT44(param_4,param_3);
}



/* FUNCTION av_rescale_rnd @ 000236ac */

longlong av_rescale_rnd(uint param_1,uint param_2,uint param_3,uint param_4,uint param_5,
                       uint param_6,uint param_7)

{
  uint uVar1;
  uint extraout_r2;
  uint uVar2;
  int extraout_r3;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  bool bVar13;
  bool bVar14;
  longlong lVar15;
  longlong lVar16;
  uint local_58;
  uint local_48;
  uint uStack_44;
  
  if (((int)param_6 < (int)(uint)(param_5 == 0) || (int)param_4 < 0) ||
     ((param_7 & 0xffffdfff) == 4 || 5 < (param_7 & 0xffffdfff))) {
    lVar15 = -0x8000000000000000;
  }
  else {
    iVar11 = 0;
    uVar2 = 1;
    do {
      uVar10 = uVar2;
      uVar2 = param_2 + (param_1 != 0) + 0x7fffffff;
      if (((param_7 & 0x2000) != 0) &&
         (param_7 = param_7 - 0x2000, uVar2 == 0xffffffff && 0xfffffffd < param_1 - 1)) {
        return CONCAT44((int)((ulonglong)uVar10 * (ulonglong)param_1 >> 0x20) +
                        param_1 * iVar11 + uVar10 * param_2,
                        (int)((ulonglong)uVar10 * (ulonglong)param_1));
      }
      bVar13 = uVar2 < 0x80000000;
      if (uVar2 == 0x7fffffff) {
        bVar13 = param_1 - 1 != 0xffffffff;
      }
      if (!bVar13) {
        if (param_7 == 5) {
          uStack_44 = (int)param_6 >> 1;
          local_48 = param_5 >> 1 | param_6 << 0x1f;
        }
        else if ((param_7 & 1) == 0) {
          local_48 = 0;
          uStack_44 = 0;
        }
        else {
          local_48 = param_5 - 1;
          uStack_44 = (param_6 - 1) + (uint)(param_5 != 0);
        }
        if ((int)(-(uint)(0x7fffffff < param_5) - param_6) < 0 ==
            (SBORROW4(0,param_6) != SBORROW4(-param_6,(uint)(0x7fffffff < param_5))) &&
            (int)(-(uint)(0x7fffffff < param_3) - param_4) < 0 ==
            (SBORROW4(0,param_4) != SBORROW4(-param_4,(uint)(0x7fffffff < param_3)))) {
          if ((int)(-(uint)(0x7fffffff < param_1) - param_2) < 0 ==
              (SBORROW4(0,param_2) != SBORROW4(-param_2,(uint)(0x7fffffff < param_1)))) {
            uVar2 = (uint)((ulonglong)param_3 * (ulonglong)param_1);
            lVar15 = FUN_0003e9f8(local_48 + uVar2,
                                  uStack_44 +
                                  (int)((ulonglong)param_3 * (ulonglong)param_1 >> 0x20) +
                                  param_1 * param_4 + param_3 * param_2 +
                                  (uint)CARRY4(local_48,uVar2),param_5,param_6);
            return lVar15 * CONCAT44(iVar11,uVar10);
          }
          lVar15 = FUN_0003e9f8(param_1,param_2,param_5,param_6);
          uVar2 = (uint)((ulonglong)extraout_r2 * (ulonglong)param_3);
          lVar16 = FUN_0003e9f8(local_48 + uVar2,
                                uStack_44 +
                                (int)((ulonglong)extraout_r2 * (ulonglong)param_3 >> 0x20) +
                                extraout_r3 * param_3 + extraout_r2 * param_4 +
                                (uint)CARRY4(local_48,uVar2),param_5,param_6);
          return (lVar16 + lVar15 * CONCAT44(param_4,param_3)) * CONCAT44(iVar11,uVar10);
        }
        uVar3 = (uint)((ulonglong)param_2 * (ulonglong)param_3);
        uVar12 = 0x3f;
        local_58 = (uint)((ulonglong)param_1 * (ulonglong)param_4);
        uVar2 = uVar3 + local_58;
        iVar7 = ((int)param_2 >> 0x1f) * param_3 +
                (int)((ulonglong)param_2 * (ulonglong)param_3 >> 0x20) +
                ((int)param_4 >> 0x1f) * param_1 +
                (int)((ulonglong)param_1 * (ulonglong)param_4 >> 0x20) +
                (uint)CARRY4(uVar3,local_58);
        uVar3 = (uint)((ulonglong)param_1 * (ulonglong)param_3);
        uVar1 = (uint)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20);
        uVar8 = uVar1 + uVar2;
        uVar4 = (uint)CARRY4(uVar1,uVar2);
        lVar15 = (ulonglong)param_2 * (ulonglong)param_4 +
                 CONCAT44(((int)param_2 >> 0x1f) * param_4 + param_2 * ((int)param_4 >> 0x1f),iVar7)
        ;
        uVar6 = (uint)lVar15;
        uVar1 = uVar6 + uVar4;
        uVar9 = uVar8 + uStack_44 + (uint)CARRY4(local_48,uVar3);
        uVar5 = (uint)(CARRY4(uVar8,uStack_44) ||
                      CARRY4(uVar8 + uStack_44,(uint)CARRY4(local_48,uVar3)));
        uVar8 = uVar1 + uVar5;
        uVar1 = (int)((ulonglong)lVar15 >> 0x20) + (uint)CARRY4(uVar6,uVar4) +
                (uint)CARRY4(uVar1,uVar5);
        do {
          bVar13 = CARRY4(uVar8,uVar8);
          uVar4 = uVar8 * 2;
          uVar5 = (local_48 + uVar3 >> (uVar12 & 0xff) | uVar9 << (0x20 - uVar12 & 0xff) |
                  uVar9 >> (uVar12 - 0x20 & 0xff)) & 1;
          bVar14 = CARRY4(uVar2,uVar2);
          uVar2 = uVar2 * 2;
          iVar7 = iVar7 * 2 + (uint)bVar14;
          uVar8 = uVar4 + uVar5;
          uVar1 = uVar1 * 2 + (uint)bVar13 + (uint)CARRY4(uVar4,uVar5);
          uVar12 = uVar12 - 1;
          bVar13 = param_6 <= uVar1;
          if (uVar1 == param_6) {
            bVar13 = param_5 <= uVar8;
          }
          if (bVar13) {
            bVar13 = uVar8 < param_5;
            uVar8 = uVar8 - param_5;
            uVar1 = (uVar1 - param_6) - (uint)bVar13;
            bVar13 = 0xfffffffe < uVar2;
            uVar2 = uVar2 + 1;
            iVar7 = iVar7 + (uint)bVar13;
          }
        } while (uVar12 != 0xffffffff);
        return CONCAT44((int)((ulonglong)uVar2 * (ulonglong)uVar10 >> 0x20) +
                        uVar10 * iVar7 + uVar2 * iVar11,(int)((ulonglong)uVar2 * (ulonglong)uVar10))
        ;
      }
      param_7 = param_7 ^ (param_7 & 3) >> 1;
      bVar13 = param_1 != 0;
      param_1 = -param_1;
      param_2 = -param_2 - (uint)bVar13;
      iVar11 = -iVar11 - (uint)(uVar10 != 0);
      uVar2 = -uVar10;
    } while ((param_7 & 0xffffdfff) < 6 && (param_7 & 0xffffdfff) != 4);
    lVar15 = (ulonglong)(uVar10 * -0x80000000) << 0x20;
  }
  return lVar15;
}



/* FUNCTION av_rescale @ 000239ec */

void av_rescale(void)

{
  av_rescale_rnd();
  return;
}



/* FUNCTION av_rescale_q_rnd @ 00023a04 */

void av_rescale_q_rnd(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                     undefined8 param_5)

{
  av_rescale_rnd(param_1,param_2,(int)((longlong)param_3 * (longlong)param_5._4_4_),
                 (int)((ulonglong)((longlong)param_3 * (longlong)param_5._4_4_) >> 0x20));
  return;
}



/* FUNCTION av_rescale_q @ 00023a2c */

void av_rescale_q(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  av_rescale_q_rnd(param_1,param_2,param_3,param_4,param_5,param_6,5);
  return;
}



/* FUNCTION av_compare_ts @ 00023a58 */

int av_compare_ts(uint param_1,uint param_2,int param_3,int param_4,uint param_5,uint param_6,
                 int param_7,int param_8)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  undefined8 uVar9;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  
  uVar6 = (int)param_2 >> 0x1f;
  uVar1 = (longlong)param_3 * (longlong)param_8;
  uVar2 = (longlong)param_7 * (longlong)param_4;
  local_40 = (undefined4)uVar1;
  local_3c = (undefined4)(uVar1 >> 0x20);
  uVar5 = (int)param_6 >> 0x1f;
  local_38 = (undefined4)uVar2;
  uStack_34 = (undefined4)(uVar2 >> 0x20);
  if ((int)((uint)((uVar1 | uVar2) >> 0x20) |
            ((param_6 ^ uVar5) - uVar5) - (uint)((param_5 ^ uVar5) < uVar5) |
           ((uVar6 ^ param_2) - uVar6) - (uint)((uVar6 ^ param_1) < uVar6)) <
      (int)(uint)(((uint)(uVar1 | uVar2) | (param_5 ^ uVar5) - uVar5 | (uVar6 ^ param_1) - uVar6) <
                 0x80000000)) {
    lVar3 = uVar1 * CONCAT44(param_2,param_1);
    uVar5 = (uint)lVar3;
    iVar4 = (int)((ulonglong)lVar3 >> 0x20);
    lVar3 = uVar2 * CONCAT44(param_6,param_5);
    uVar6 = (uint)lVar3;
    iVar7 = (int)((ulonglong)lVar3 >> 0x20);
    return (uint)((int)((iVar7 - iVar4) - (uint)(uVar6 < uVar5)) < 0 !=
                 (SBORROW4(iVar7,iVar4) != SBORROW4(iVar7 - iVar4,(uint)(uVar6 < uVar5)))) -
           (uint)((int)((iVar4 - iVar7) - (uint)(uVar5 < uVar6)) < 0 !=
                 (SBORROW4(iVar4,iVar7) != SBORROW4(iVar4 - iVar7,(uint)(uVar5 < uVar6))));
  }
  uVar9 = av_rescale_rnd(param_1,param_2,local_40,local_3c,uVar2,2);
  iVar4 = (int)((ulonglong)uVar9 >> 0x20);
  bVar8 = (uint)uVar9 < param_5;
  if ((int)((iVar4 - param_6) - (uint)bVar8) < 0 ==
      (SBORROW4(iVar4,param_6) != SBORROW4(iVar4 - param_6,(uint)bVar8))) {
    uVar9 = av_rescale_rnd(param_5,param_6,local_38,uStack_34,uVar1,2);
    iVar4 = (int)((ulonglong)uVar9 >> 0x20);
    bVar8 = (uint)uVar9 < param_1;
    if ((int)((iVar4 - param_2) - (uint)bVar8) < 0 ==
        (SBORROW4(iVar4,param_2) != SBORROW4(iVar4 - param_2,(uint)bVar8))) {
      iVar4 = 0;
    }
    else {
      iVar4 = 1;
    }
  }
  else {
    iVar4 = -1;
  }
  return iVar4;
}



/* FUNCTION av_compare_mod @ 00023b80 */

undefined8
av_compare_mod(uint param_1,int param_2,uint param_3,int param_4,uint param_5,uint param_6)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  uVar2 = (param_2 - param_4) - (uint)(param_1 < param_3) & (param_6 - 1) + (uint)(param_5 != 0);
  uVar1 = param_1 - param_3 & param_5 - 1;
  bVar3 = uVar2 <= param_6 >> 1;
  if (param_6 >> 1 == uVar2) {
    bVar3 = uVar1 <= (param_5 >> 1 | param_6 << 0x1f);
  }
  if (!bVar3) {
    bVar3 = uVar1 < param_5;
    uVar1 = uVar1 - param_5;
    uVar2 = (uVar2 - param_6) - (uint)bVar3;
  }
  return CONCAT44(uVar2,uVar1);
}



/* FUNCTION av_rescale_delta @ 00023bb4 */

void av_rescale_delta(int param_1,int param_2,uint param_3,int param_4,undefined4 param_5,
                     undefined4 param_6,uint param_7,uint *param_8,int param_9,int param_10)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  longlong lVar13;
  longlong lVar14;
  undefined8 uVar15;
  
  if (param_4 == -0x80000000 && param_3 == 0) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","in_ts != ((int64_t)0x8000000000000000ULL)",
           "libavutil/mathematics.c",0xa9);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((int)param_7 < 0) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","duration >= 0","libavutil/mathematics.c",0xaa);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar10 = *param_8;
  uVar11 = param_8[1];
  lVar3 = *(longlong *)param_8;
  if (param_7 != 0 && (uVar11 != 0x80000000 || uVar10 != 0)) {
    iVar7 = (int)((ulonglong)((longlong)param_1 * (longlong)param_10) >> 0x20);
    iVar6 = (int)((ulonglong)((longlong)param_9 * (longlong)param_2) >> 0x20);
    bVar12 = (uint)((longlong)param_9 * (longlong)param_2) <
             (uint)((longlong)param_1 * (longlong)param_10);
    if ((int)((iVar6 - iVar7) - (uint)bVar12) < 0 !=
        (SBORROW4(iVar6,iVar7) != SBORROW4(iVar6 - iVar7,(uint)bVar12))) {
      uVar1 = param_3 * 2;
      iVar7 = param_4 * 2 + (uint)CARRY4(param_3,param_3);
      lVar13 = av_rescale_q_rnd(uVar1 - 1,iVar7 + -1 + (uint)(uVar1 != 0),param_1,param_2,param_5,
                                param_6,2);
      lVar2 = lVar13 >> 1;
      uVar9 = (uint)lVar2;
      iVar6 = (int)((ulonglong)lVar2 >> 0x20);
      lVar14 = av_rescale_q_rnd(uVar1 + 1,iVar7 + (uint)(0xfffffffe < uVar1),param_1,param_2,param_5
                                ,param_6,3);
      iVar7 = (int)((ulonglong)(lVar14 + 1) >> 0x20);
      uVar1 = (uint)lVar13 & 0xfffffffe;
      uVar4 = (uint)(lVar14 + 1) >> 1;
      uVar5 = uVar4 | iVar7 * -0x80000000;
      iVar7 = iVar7 >> 1;
      iVar8 = ((iVar6 * 2 + (uint)CARRY4(uVar9,uVar9)) - iVar7) - (uint)(uVar1 < uVar5);
      bVar12 = uVar10 < uVar1 - uVar5;
      if (((int)((uVar11 - iVar8) - (uint)bVar12) < 0 ==
           (SBORROW4(uVar11,iVar8) != SBORROW4(uVar11 - iVar8,(uint)bVar12))) &&
         (uVar4 = uVar4 * 2,
         iVar8 = ((iVar7 * 2 + (uint)CARRY4(uVar5,uVar5)) - iVar6) - (uint)(uVar4 < uVar9),
         bVar12 = uVar4 - uVar9 < uVar10,
         (int)((iVar8 - uVar11) - (uint)bVar12) < 0 ==
         (SBORROW4(iVar8,uVar11) != SBORROW4(iVar8 - uVar11,(uint)bVar12)))) {
        if (((int)((uVar11 - iVar6) - (uint)(uVar10 < uVar9)) < 0 ==
             (SBORROW4(uVar11,iVar6) != SBORROW4(uVar11 - iVar6,(uint)(uVar10 < uVar9)))) &&
           (lVar2 = lVar3,
           (int)((iVar7 - uVar11) - (uint)(uVar5 < uVar10)) < 0 !=
           (SBORROW4(iVar7,uVar11) != SBORROW4(iVar7 - uVar11,(uint)(uVar5 < uVar10))))) {
          lVar2 = CONCAT44(iVar7,uVar5);
        }
        iVar6 = (int)((ulonglong)lVar2 >> 0x20);
        uVar10 = (uint)lVar2;
        *param_8 = uVar10 + param_7;
        param_8[1] = iVar6 + ((int)param_7 >> 0x1f) + (uint)CARRY4(uVar10,param_7);
        av_rescale_q(uVar10,iVar6,param_5,param_6,param_9,param_10);
        return;
      }
    }
  }
  uVar15 = av_rescale_q(param_3,param_4,param_1,param_2,param_5,param_6);
  *param_8 = (uint)uVar15 + param_7;
  param_8[1] = (int)((ulonglong)uVar15 >> 0x20) +
               ((int)param_7 >> 0x1f) + (uint)CARRY4((uint)uVar15,param_7);
  av_rescale_q(param_3,param_4,param_1,param_2);
  return;
}



/* FUNCTION av_add_stable @ 00023d80 */

longlong av_add_stable(int param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,
                      int param_7,int param_8)

{
  int extraout_r2;
  int extraout_r3;
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  if (param_8 != 0 || param_7 != 1) {
    av_mul_q(&param_5,param_5,param_6,param_7,1);
  }
  uVar3 = (uint)((longlong)param_5 * (longlong)param_2);
  iVar4 = (int)((ulonglong)((longlong)param_5 * (longlong)param_2) >> 0x20);
  uVar1 = (uint)((longlong)param_6 * (longlong)param_1);
  iVar2 = (int)((ulonglong)((longlong)param_6 * (longlong)param_1) >> 0x20);
  lVar5 = FUN_0003e9f8(uVar3,iVar4,uVar1,iVar2);
  if (extraout_r3 == 0 && extraout_r2 == 0) {
    return lVar5 + CONCAT44(param_4,param_3);
  }
  if ((int)((iVar4 - iVar2) - (uint)(uVar3 < uVar1)) < 0 ==
      (SBORROW4(iVar4,iVar2) != SBORROW4(iVar4 - iVar2,(uint)(uVar3 < uVar1)))) {
    lVar5 = av_rescale_q(param_3,param_4,param_1,param_2,param_5,param_6);
    uVar6 = av_rescale_q((int)lVar5,(int)((ulonglong)lVar5 >> 0x20),param_5,param_6,param_1,param_2)
    ;
    lVar5 = av_rescale_q((int)(lVar5 + 1),(int)((ulonglong)(lVar5 + 1) >> 0x20),param_5,param_6,
                         param_1,param_2);
    return lVar5 + CONCAT44((param_4 - (int)((ulonglong)uVar6 >> 0x20)) -
                            (uint)(param_3 < (uint)uVar6),param_3 - (uint)uVar6);
  }
  return CONCAT44(param_4,param_3);
}



/* FUNCTION FUN_00023e58 @ 00023e58 */

void FUN_00023e58(uint *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  uint local_98;
  uint local_90;
  uint local_8c;
  uint local_64;
  
  if (0 < param_3) {
    local_98 = param_1[2];
    local_64 = param_1[3];
    local_8c = param_1[1];
    local_90 = *param_1;
    piVar8 = param_2;
    do {
      piVar9 = piVar8 + 0x10;
      iVar5 = *piVar8;
      uVar3 = ((local_8c ^ local_90) & local_98 ^ local_90) + local_64 + 0xd76aa478 + iVar5;
      iVar14 = piVar8[1];
      uVar3 = local_98 + (uVar3 >> 0x19 | uVar3 * 0x80);
      uVar10 = ((local_98 ^ local_8c) & uVar3 ^ local_8c) + local_90 + 0xe8c7b756 + iVar14;
      iVar12 = piVar8[2];
      uVar23 = uVar3 + (uVar10 >> 0x14 | uVar10 * 0x1000);
      iVar11 = piVar8[3];
      uVar10 = ((uVar3 ^ local_98) & uVar23 ^ local_98) + local_8c + 0x242070db + iVar12;
      uVar19 = uVar23 + (uVar10 >> 0xf | uVar10 * 0x20000);
      iVar15 = piVar8[4];
      uVar10 = ((uVar23 ^ uVar3) & uVar19 ^ uVar3) + local_98 + 0xc1bdceee + iVar11;
      uVar24 = uVar19 + (uVar10 >> 10 | uVar10 * 0x400000);
      iVar6 = piVar8[5];
      uVar3 = ((uVar19 ^ uVar23) & uVar24 ^ uVar23) + uVar3 + iVar15 + -0xa83f051;
      uVar16 = uVar24 + (uVar3 >> 0x19 | uVar3 * 0x80);
      uVar3 = ((uVar19 ^ uVar24) & uVar16 ^ uVar19) + iVar6 + 0x4787c62a + uVar23;
      iVar4 = piVar8[6];
      uVar10 = uVar16 + (uVar3 >> 0x14 | uVar3 * 0x1000);
      iVar7 = piVar8[7];
      uVar3 = ((uVar16 ^ uVar24) & uVar10 ^ uVar24) + iVar4 + -0x57cfb9ed + uVar19;
      uVar23 = uVar10 + (uVar3 >> 0xf | uVar3 * 0x20000);
      uVar3 = ((uVar16 ^ uVar10) & uVar23 ^ uVar16) + uVar24 + iVar7 + -0x2b96aff;
      iVar13 = piVar8[8];
      uVar19 = uVar23 + (uVar3 >> 10 | uVar3 * 0x400000);
      iVar1 = piVar8[9];
      uVar3 = ((uVar23 ^ uVar10) & uVar19 ^ uVar10) + uVar16 + iVar13 + 0x698098d8;
      uVar3 = uVar19 + (uVar3 >> 0x19 | uVar3 * 0x80);
      iVar2 = piVar8[10];
      uVar10 = ((uVar19 ^ uVar23) & uVar3 ^ uVar23) + iVar1 + -0x74bb0851 + uVar10;
      iVar17 = piVar8[0xb];
      uVar16 = uVar3 + (uVar10 >> 0x14 | uVar10 * 0x1000);
      uVar10 = ((uVar19 ^ uVar3) & uVar16 ^ uVar19) + iVar2 + -0xa44f + uVar23;
      uVar10 = uVar16 + (uVar10 >> 0xf | uVar10 * 0x20000);
      iVar21 = piVar8[0xc];
      iVar18 = piVar8[0xd];
      uVar19 = ((uVar16 ^ uVar3) & uVar10 ^ uVar3) + uVar19 + iVar17 + -0x76a32842;
      uVar24 = uVar10 + (uVar19 >> 10 | uVar19 * 0x400000);
      uVar3 = ((uVar10 ^ uVar16) & uVar24 ^ uVar16) + uVar3 + iVar21 + 0x6b901122;
      iVar22 = piVar8[0xe];
      uVar3 = uVar24 + (uVar3 >> 0x19 | uVar3 * 0x80);
      uVar19 = ((uVar24 ^ uVar10) & uVar3 ^ uVar10) + uVar16 + iVar18 + -0x2678e6d;
      iVar20 = piVar8[0xf];
      uVar23 = uVar3 + (uVar19 >> 0x14 | uVar19 * 0x1000);
      uVar10 = ((uVar24 ^ uVar3) & uVar23 ^ uVar24) + iVar22 + -0x5986bc72 + uVar10;
      uVar16 = uVar23 + (uVar10 >> 0xf | uVar10 * 0x20000);
      uVar10 = ((uVar23 ^ uVar3) & uVar16 ^ uVar3) + iVar20 + 0x49b40821 + uVar24;
      uVar10 = uVar16 + (uVar10 >> 10 | uVar10 * 0x400000);
      uVar3 = iVar14 + -0x9e1da9e + uVar3 + ((uVar10 ^ uVar16) & uVar23 ^ uVar16);
      uVar19 = uVar10 + (uVar3 >> 0x1b | uVar3 * 0x20);
      uVar3 = ((uVar19 ^ uVar10) & uVar16 ^ uVar10) + iVar4 + -0x3fbf4cc0 + uVar23;
      uVar24 = uVar19 + (uVar3 >> 0x17 | uVar3 * 0x200);
      uVar3 = iVar17 + 0x265e5a51 + uVar16 + (uVar10 & (uVar19 ^ uVar24) ^ uVar19);
      uVar3 = uVar24 + (uVar3 >> 0x12 | uVar3 * 0x4000);
      uVar10 = iVar5 + -0x16493856 + uVar10 + (uVar19 & (uVar3 ^ uVar24) ^ uVar24);
      uVar23 = uVar3 + (uVar10 >> 0xc | uVar10 * 0x100000);
      uVar10 = iVar6 + -0x29d0efa3 + uVar19 + ((uVar23 ^ uVar3) & uVar24 ^ uVar3);
      uVar16 = uVar23 + (uVar10 >> 0x1b | uVar10 * 0x20);
      uVar10 = ((uVar16 ^ uVar23) & uVar3 ^ uVar23) + iVar2 + 0x2441453 + uVar24;
      uVar19 = uVar16 + (uVar10 >> 0x17 | uVar10 * 0x200);
      uVar3 = iVar20 + -0x275e197f + uVar3 + ((uVar16 ^ uVar19) & uVar23 ^ uVar16);
      uVar3 = uVar19 + (uVar3 >> 0x12 | uVar3 * 0x4000);
      uVar10 = iVar15 + -0x182c0438 + uVar23 + ((uVar3 ^ uVar19) & uVar16 ^ uVar19);
      uVar10 = uVar3 + (uVar10 >> 0xc | uVar10 * 0x100000);
      uVar16 = iVar1 + 0x21e1cde6 + uVar16 + ((uVar3 ^ uVar10) & uVar19 ^ uVar3);
      uVar16 = uVar10 + (uVar16 >> 0x1b | uVar16 * 0x20);
      uVar19 = ((uVar16 ^ uVar10) & uVar3 ^ uVar10) + iVar22 + -0x3cc8f82a + uVar19;
      uVar19 = uVar16 + (uVar19 >> 0x17 | uVar19 * 0x200);
      uVar3 = iVar11 + -0xb2af279 + uVar3 + ((uVar19 ^ uVar16) & uVar10 ^ uVar16);
      uVar24 = uVar19 + (uVar3 >> 0x12 | uVar3 * 0x4000);
      uVar3 = iVar13 + 0x455a14ed + uVar10 + ((uVar24 ^ uVar19) & uVar16 ^ uVar19);
      uVar23 = uVar24 + (uVar3 >> 0xc | uVar3 * 0x100000);
      uVar3 = iVar18 + -0x561c16fb + uVar16 + ((uVar24 ^ uVar23) & uVar19 ^ uVar24);
      uVar16 = uVar23 + (uVar3 >> 0x1b | uVar3 * 0x20);
      uVar3 = iVar12 + -0x3105c08 + uVar19 + ((uVar16 ^ uVar23) & uVar24 ^ uVar23);
      uVar3 = uVar16 + (uVar3 >> 0x17 | uVar3 * 0x200);
      uVar10 = ((uVar3 ^ uVar16) & uVar23 ^ uVar16) + iVar7 + 0x676f02d9 + uVar24;
      uVar19 = uVar3 + (uVar10 >> 0x12 | uVar10 * 0x4000);
      uVar10 = iVar21 + -0x72d5b376 + uVar23 + (uVar16 & (uVar3 ^ uVar19) ^ uVar3);
      uVar23 = uVar19 + (uVar10 >> 0xc | uVar10 * 0x100000);
      uVar10 = (uVar3 ^ uVar19 ^ uVar23) + iVar6 + -0x5c6be + uVar16;
      uVar10 = uVar23 + (uVar10 >> 0x1c | uVar10 * 0x10);
      uVar3 = (uVar23 ^ uVar19 ^ uVar10) + iVar13 + -0x788e097f + uVar3;
      uVar16 = uVar10 + (uVar3 >> 0x15 | uVar3 * 0x800);
      uVar3 = (uVar10 ^ uVar23 ^ uVar16) + iVar17 + 0x6d9d6122 + uVar19;
      uVar24 = uVar16 + (uVar3 >> 0x10 | uVar3 * 0x10000);
      uVar3 = (uVar10 ^ uVar16 ^ uVar24) + iVar22 + -0x21ac7f4 + uVar23;
      uVar3 = uVar24 + (uVar3 >> 9 | uVar3 * 0x800000);
      uVar10 = (uVar24 ^ uVar16 ^ uVar3) + iVar14 + -0x5b4115bc + uVar10;
      uVar19 = uVar3 + (uVar10 >> 0x1c | uVar10 * 0x10);
      uVar10 = (uVar3 ^ uVar24 ^ uVar19) + iVar15 + 0x4bdecfa9 + uVar16;
      uVar23 = uVar19 + (uVar10 >> 0x15 | uVar10 * 0x800);
      uVar10 = (uVar3 ^ uVar19 ^ uVar23) + iVar7 + -0x944b4a0 + uVar24;
      uVar10 = uVar23 + (uVar10 >> 0x10 | uVar10 * 0x10000);
      uVar3 = (uVar23 ^ uVar19 ^ uVar10) + iVar2 + -0x41404390 + uVar3;
      uVar16 = uVar10 + (uVar3 >> 9 | uVar3 * 0x800000);
      uVar3 = (uVar10 ^ uVar23 ^ uVar16) + iVar18 + 0x289b7ec6 + uVar19;
      uVar24 = uVar16 + (uVar3 >> 0x1c | uVar3 * 0x10);
      uVar3 = (uVar10 ^ uVar16 ^ uVar24) + iVar5 + -0x155ed806 + uVar23;
      uVar3 = uVar24 + (uVar3 >> 0x15 | uVar3 * 0x800);
      uVar10 = (uVar24 ^ uVar16 ^ uVar3) + iVar11 + -0x2b10cf7b + uVar10;
      uVar19 = uVar3 + (uVar10 >> 0x10 | uVar10 * 0x10000);
      uVar10 = (uVar3 ^ uVar24 ^ uVar19) + iVar4 + 0x4881d05 + uVar16;
      uVar16 = uVar19 + (uVar10 >> 9 | uVar10 * 0x800000);
      uVar10 = (uVar3 ^ uVar19 ^ uVar16) + iVar1 + -0x262b2fc7 + uVar24;
      uVar10 = uVar16 + (uVar10 >> 0x1c | uVar10 * 0x10);
      uVar3 = (uVar16 ^ uVar19 ^ uVar10) + iVar21 + -0x1924661b + uVar3;
      uVar3 = uVar10 + (uVar3 >> 0x15 | uVar3 * 0x800);
      uVar19 = (uVar10 ^ uVar16 ^ uVar3) + iVar20 + 0x1fa27cf8 + uVar19;
      uVar23 = uVar3 + (uVar19 >> 0x10 | uVar19 * 0x10000);
      uVar19 = iVar12 + -0x3b53a99b + uVar16 + (uVar10 ^ uVar3 ^ uVar23);
      uVar19 = uVar23 + (uVar19 >> 9 | uVar19 * 0x800000);
      uVar10 = iVar5 + -0xbd6ddbc + uVar10 + ((uVar19 | ~uVar3) ^ uVar23);
      uVar16 = uVar19 + (uVar10 >> 0x1a | uVar10 * 0x40);
      uVar3 = iVar7 + 0x432aff97 + uVar3 + ((uVar16 | ~uVar23) ^ uVar19);
      uVar10 = uVar16 + (uVar3 >> 0x16 | uVar3 * 0x400);
      uVar3 = iVar22 + -0x546bdc59 + uVar23 + ((uVar10 | ~uVar19) ^ uVar16);
      uVar3 = uVar10 + (uVar3 >> 0x11 | uVar3 * 0x8000);
      uVar19 = iVar6 + -0x36c5fc7 + uVar19 + ((uVar3 | ~uVar16) ^ uVar10);
      uVar23 = uVar3 + (uVar19 >> 0xb | uVar19 * 0x200000);
      uVar19 = iVar21 + 0x655b59c3 + uVar16 + ((uVar23 | ~uVar10) ^ uVar3);
      uVar16 = uVar23 + (uVar19 >> 0x1a | uVar19 * 0x40);
      uVar10 = iVar11 + -0x70f3336e + uVar10 + ((uVar16 | ~uVar3) ^ uVar23);
      uVar10 = uVar16 + (uVar10 >> 0x16 | uVar10 * 0x400);
      uVar3 = iVar2 + -0x100b83 + uVar3 + ((uVar10 | ~uVar23) ^ uVar16);
      uVar19 = uVar10 + (uVar3 >> 0x11 | uVar3 * 0x8000);
      uVar3 = ((uVar19 | ~uVar16) ^ uVar10) + iVar14 + -0x7a7ba22f + uVar23;
      uVar23 = uVar19 + (uVar3 >> 0xb | uVar3 * 0x200000);
      uVar3 = ((uVar23 | ~uVar10) ^ uVar19) + iVar13 + 0x6fa87e4f + uVar16;
      uVar3 = uVar23 + (uVar3 >> 0x1a | uVar3 * 0x40);
      uVar10 = ((uVar3 | ~uVar19) ^ uVar23) + iVar20 + -0x1d31920 + uVar10;
      uVar16 = uVar3 + (uVar10 >> 0x16 | uVar10 * 0x400);
      uVar10 = ((uVar16 | ~uVar23) ^ uVar3) + iVar4 + -0x5cfebcec + uVar19;
      uVar24 = uVar16 + (uVar10 >> 0x11 | uVar10 * 0x8000);
      uVar10 = ((uVar24 | ~uVar3) ^ uVar16) + iVar18 + 0x4e0811a1 + uVar23;
      uVar10 = uVar24 + (uVar10 >> 0xb | uVar10 * 0x200000);
      uVar3 = ((uVar10 | ~uVar16) ^ uVar24) + iVar15 + -0x8ac817e + uVar3;
      uVar19 = uVar10 + (uVar3 >> 0x1a | uVar3 * 0x40);
      local_64 = local_64 + uVar19;
      uVar3 = iVar17 + -0x42c50dcb + uVar16 + ((uVar19 | ~uVar24) ^ uVar10);
      param_1[3] = local_64;
      uVar16 = uVar19 + (uVar3 >> 0x16 | uVar3 * 0x400);
      local_90 = local_90 + uVar16;
      uVar3 = iVar12 + 0x2ad7d2bb + uVar24 + ((uVar16 | ~uVar10) ^ uVar19);
      uVar3 = uVar16 + (uVar3 >> 0x11 | uVar3 * 0x8000);
      *param_1 = local_90;
      uVar10 = ((uVar3 | ~uVar19) ^ uVar16) + iVar1 + -0x14792c6f + uVar10;
      local_8c = local_8c + uVar3;
      param_1[1] = local_8c;
      local_98 = local_98 + uVar3 + (uVar10 >> 0xb | uVar10 * 0x200000);
      param_1[2] = local_98;
      piVar8 = piVar9;
    } while (param_2 + param_3 * 0x10 != piVar9);
  }
  return;
}



/* FUNCTION av_md5_alloc @ 00024650 */

void av_md5_alloc(void)

{
  av_mallocz(0x58);
  return;
}



/* FUNCTION av_md5_init @ 00024658 */

void av_md5_init(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 9) = 0x10325476;
  *(undefined4 *)((int)param_1 + 0x4c) = 0x98badcfe;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 10) = 0xefcdab89;
  *(undefined4 *)((int)param_1 + 0x54) = 0x67452301;
  return;
}



/* FUNCTION av_md5_update @ 0002468c */

void av_md5_update(uint *param_1,void *param_2,uint param_3)

{
  uint uVar1;
  uint *puVar2;
  size_t __n;
  bool bVar3;
  char cVar4;
  
  uVar1 = *param_1;
  cVar4 = CARRY4(uVar1,param_3);
  puVar2 = (uint *)(uVar1 & 0x3f);
  bVar3 = puVar2 == (uint *)0x0;
  if (bVar3) {
    puVar2 = param_1 + 0x12;
  }
  *param_1 = uVar1 + param_3;
  param_1[1] = param_1[1] + ((int)param_3 >> 0x1f) + (uint)(byte)cVar4;
  if (!bVar3) {
    __n = 0x40U - (int)puVar2;
    if ((int)param_3 <= (int)(0x40U - (int)puVar2)) {
      __n = param_3;
    }
    memcpy((void *)((int)(param_1 + 2) + (int)puVar2),param_2,__n);
    cVar4 = 0x3e < (int)puVar2 + __n;
    if ((int)((int)puVar2 + __n) < 0x40) {
      return;
    }
    puVar2 = param_1 + 0x12;
    param_2 = (void *)((int)param_2 + __n);
    param_3 = param_3 - __n;
    FUN_00023e58(puVar2,param_1 + 2,1);
  }
  uVar1 = param_3 + 0x3f & (int)param_3 >> 0x20;
  if (cVar4 == '\0') {
    uVar1 = param_3;
  }
  FUN_00023e58(puVar2,param_2,(int)uVar1 >> 6);
  if ((param_3 & 0x3f) == 0) {
    return;
  }
  memcpy(param_1 + 2,(void *)((int)param_2 + (param_3 & 0xffffffc0)),param_3 & 0x3f);
  return;
}



/* FUNCTION av_md5_final @ 00024718 */

void av_md5_final(uint *param_1,uint *param_2)

{
  uint uVar1;
  int local_20;
  uint uStack_1c;
  
  uStack_1c = param_1[1] << 3 | *param_1 >> 0x1d;
  local_20 = *param_1 << 3;
  av_md5_update(param_1,&DAT_00043b90,1);
  uVar1 = *param_1;
  while ((uVar1 & 0x3f) != 0x38) {
    av_md5_update(param_1,"",1);
    uVar1 = *param_1;
  }
  av_md5_update(param_1,&local_20,8);
  *param_2 = param_1[0x15];
  param_2[1] = param_1[0x14];
  param_2[2] = param_1[0x13];
  param_2[3] = param_1[0x12];
  return;
}



/* FUNCTION av_md5_sum @ 00024794 */

void av_md5_sum(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_70 [92];
  
  av_md5_init(auStack_70);
  av_md5_update(auStack_70,param_2,param_3);
  av_md5_final(auStack_70,param_1);
  return;
}



/* FUNCTION av_max_alloc @ 000247bc */

void av_max_alloc(undefined4 param_1)

{
  DAT_0005a1c4 = param_1;
  return;
}



/* FUNCTION av_malloc @ 000247c8 */

undefined4 av_malloc(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  void *local_c;
  
  local_c = (void *)0x0;
  if (param_1 <= DAT_0005a1c4 - 0x20U) {
    if (param_1 == 0) {
      uVar1 = av_malloc(1);
      return uVar1;
    }
    iVar2 = posix_memalign(&local_c,0x10,param_1);
    if (iVar2 == 0) {
      return local_c;
    }
  }
  return 0;
}



/* FUNCTION av_realloc @ 00024804 */

void * av_realloc(void *param_1,size_t param_2)

{
  void *pvVar1;
  
  if (DAT_0005a1c4 - 0x20U < param_2) {
    return (void *)0x0;
  }
  if (param_2 == 0) {
    param_2 = 1;
  }
  pvVar1 = realloc(param_1,param_2);
  return pvVar1;
}



/* FUNCTION av_realloc_array @ 0002482c */

undefined4 av_realloc_array(undefined4 param_1,uint param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (param_3 == 0) {
    return 0;
  }
  uVar1 = FUN_0003e158(0x7fffffff,param_3);
  if (param_2 < uVar1) {
    uVar2 = av_realloc(param_1,param_2 * param_3);
    return uVar2;
  }
  return 0;
}



/* FUNCTION av_free @ 0002485c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void av_free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION av_realloc_f @ 00024860 */

int av_realloc_f(void *param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = param_2 * param_3;
  if (((param_3 == 0 || (param_3 | param_2) < 0x10000) ||
      (uVar2 = FUN_0003e158(iVar3,param_3), param_2 == uVar2)) &&
     ((iVar1 = av_realloc(param_1,iVar3), iVar1 != 0 || (iVar3 == 0)))) {
    return iVar1;
  }
  av_free(param_1);
  return 0;
}



/* FUNCTION av_reallocp_array @ 000248a8 */

undefined4 av_reallocp_array(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = av_realloc_f(*param_1);
  *param_1 = iVar1;
  if (iVar1 != 0) {
    return 0;
  }
  if (param_2 == 0 || param_3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xfffffff4;
  }
  return uVar2;
}



/* FUNCTION av_freep @ 000248d0 */

void av_freep(undefined4 *param_1)

{
  av_free((void *)*param_1);
  *param_1 = 0;
  return;
}



/* FUNCTION av_reallocp @ 000248e0 */

undefined4 av_reallocp(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    av_freep();
    return 0;
  }
  iVar1 = av_realloc(*param_1);
  if (iVar1 == 0) {
    av_freep(param_1);
    return 0xfffffff4;
  }
  *param_1 = iVar1;
  return 0;
}



/* FUNCTION av_mallocz @ 0002490c */

void * av_mallocz(size_t param_1)

{
  void *__s;
  
  __s = (void *)av_malloc();
  if (__s != (void *)0x0) {
    memset(__s,0,param_1);
  }
  return __s;
}



/* FUNCTION av_calloc @ 00024924 */

undefined4 av_calloc(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined8 uVar2;
  
  if (param_2 == 0) {
    return 0;
  }
  uVar2 = FUN_0003e158(0x7fffffff);
  if (param_1 < (uint)uVar2) {
    uVar1 = av_mallocz(param_1 * param_2,(int)((ulonglong)uVar2 >> 0x20),extraout_r2,param_4);
    return uVar1;
  }
  return 0;
}



/* FUNCTION av_strdup @ 0002494c */

void * av_strdup(char *param_1)

{
  size_t sVar1;
  void *__dest;
  
  __dest = (void *)0x0;
  if (param_1 != (char *)0x0) {
    sVar1 = strlen(param_1);
    __dest = (void *)av_realloc(0,sVar1 + 1);
    if (__dest != (void *)0x0) {
      memcpy(__dest,param_1,sVar1 + 1);
    }
  }
  return __dest;
}



/* FUNCTION av_strndup @ 00024974 */

void * av_strndup(void *param_1,size_t param_2)

{
  void *pvVar1;
  
  if (param_1 == (void *)0x0) {
    pvVar1 = (void *)0x0;
  }
  else {
    pvVar1 = memchr(param_1,0,param_2);
    if (pvVar1 != (void *)0x0) {
      param_2 = (int)pvVar1 - (int)param_1;
    }
    pvVar1 = (void *)av_realloc(0,param_2 + 1);
    if (pvVar1 != (void *)0x0) {
      memcpy(pvVar1,param_1,param_2);
      *(undefined1 *)((int)pvVar1 + param_2) = 0;
    }
  }
  return pvVar1;
}



/* FUNCTION av_memdup @ 000249a8 */

void * av_memdup(void *param_1,size_t param_2)

{
  void *__dest;
  
  __dest = (void *)0x0;
  if ((param_1 != (void *)0x0) && (__dest = (void *)av_malloc(param_2), __dest != (void *)0x0)) {
    memcpy(__dest,param_1,param_2);
  }
  return __dest;
}



/* FUNCTION av_dynarray_add_nofree @ 000249c8 */

undefined4 av_dynarray_add_nofree(uint *param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *param_2;
  uVar1 = *param_1;
  if ((uVar2 - 1 & uVar2) == 0) {
    if (uVar2 == 0) {
      uVar1 = av_realloc(uVar1,4,0xffffffff,0,param_4);
      uVar3 = uVar1;
    }
    else {
      uVar3 = uVar2 << 1;
      if (0x1fffffff < uVar3) {
        return 0xfffffff4;
      }
      uVar1 = av_realloc(uVar1,uVar2 << 3,uVar2 - 1,uVar2,param_4);
      if (uVar1 == 0) {
        return 0xfffffff4;
      }
    }
    if (uVar3 == 0) {
      return 0xfffffff4;
    }
    uVar2 = *param_2;
  }
  *(undefined4 *)(uVar1 + uVar2 * 4) = param_3;
  *param_1 = uVar1;
  *param_2 = uVar2 + 1;
  return 0;
}



/* FUNCTION av_dynarray_add @ 00024a10 */

void av_dynarray_add(uint *param_1,uint *param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *param_2;
  uVar1 = *param_1;
  if ((uVar2 - 1 & uVar2) == 0) {
    if (uVar2 == 0) {
      uVar1 = av_realloc(uVar1,4);
      uVar3 = uVar1;
    }
    else {
      uVar3 = uVar2 << 1;
      if ((0x1fffffff < uVar3) || (uVar1 = av_realloc(uVar1,uVar2 << 3), uVar1 == 0))
      goto LAB_00024a42;
    }
    if (uVar3 == 0) {
LAB_00024a42:
      *param_2 = 0;
      av_freep(param_1);
      return;
    }
    uVar2 = *param_2;
  }
  *(undefined4 *)(uVar1 + uVar2 * 4) = param_3;
  *param_1 = uVar1;
  *param_2 = uVar2 + 1;
  return;
}



/* FUNCTION av_dynarray2_add @ 00024a60 */

void * av_dynarray2_add(int *param_1,uint *param_2,size_t param_3,void *param_4)

{
  uint uVar1;
  int iVar2;
  void *__dest;
  uint uVar3;
  
  uVar3 = *param_2;
  if ((uVar3 - 1 & uVar3) == 0) {
    if (uVar3 == 0) {
      uVar3 = 1;
    }
    else {
      uVar3 = uVar3 << 1;
    }
    uVar1 = FUN_0003e158(0x7fffffff,param_3);
    if (((uVar1 < uVar3) || (iVar2 = av_realloc(*param_1,param_3 * uVar3), iVar2 == 0)) ||
       (*param_1 = iVar2, uVar3 == 0)) {
      av_freep(param_1);
      *param_2 = 0;
      return (void *)0x0;
    }
    uVar3 = *param_2;
  }
  __dest = (void *)(param_3 * uVar3 + *param_1);
  if (param_4 != (void *)0x0) {
    __dest = memcpy(__dest,param_4,param_3);
    uVar3 = *param_2;
  }
  *param_2 = uVar3 + 1;
  return __dest;
}



/* FUNCTION av_memcpy_backptr @ 00024ad4 */

void av_memcpy_backptr(uint *param_1,size_t param_2,size_t param_3)

{
  byte bVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  size_t sVar8;
  uint *puVar9;
  uint *puVar10;
  
  if (param_2 == 0) {
    return;
  }
  puVar9 = (uint *)((int)param_1 - param_2);
  if (param_2 == 1) {
    memset(param_1,(int)*(undefined1 *)((int)param_1 + -1),param_3);
    return;
  }
  if (param_2 == 2) {
    uVar2 = *(undefined2 *)((int)param_1 + -2);
    if (3 < (int)param_3) {
      uVar4 = param_3 - 4 >> 2;
      puVar9 = param_1;
      do {
        puVar10 = puVar9 + 1;
        *puVar9 = CONCAT22(uVar2,uVar2);
        puVar9 = puVar10;
      } while (puVar10 != param_1 + uVar4 + 1);
      param_3 = (param_3 - 4) + uVar4 * -4;
      param_1 = param_1 + uVar4 + 1;
    }
    if (param_3 != 0) {
      if ((int)param_3 < 3) {
        *(undefined1 *)param_1 = *(undefined1 *)((int)param_1 + -2);
        if (param_3 != 1) {
          puVar9 = (uint *)((int)param_1 + 2);
          *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_1 + -1);
          if (param_3 == 2) {
            return;
          }
          goto LAB_00024b7c;
        }
      }
      else {
        *(undefined1 *)param_1 = *(undefined1 *)((int)param_1 + -2);
        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_1 + -1);
        *(undefined1 *)((int)param_1 + 2) = *(undefined1 *)((int)param_1 + -2);
        if (param_3 != 3) {
          puVar9 = param_1 + 1;
          *(undefined1 *)((int)param_1 + 3) = *(undefined1 *)((int)param_1 + 1);
LAB_00024b7c:
          *(undefined1 *)puVar9 = *(undefined1 *)((int)puVar9 + -2);
          return;
        }
      }
    }
  }
  else if (param_2 == 3) {
    bVar1 = *(byte *)((int)param_1 + -1);
    uVar4 = (uint)*(byte *)((int)param_1 + -2) << 8 | (uint)bVar1 << 0x10;
    uVar3 = uVar4 | *(byte *)((int)param_1 + -3);
    uVar5 = uVar3 | (uint)*(byte *)((int)param_1 + -3) << 0x18;
    uVar4 = uVar3 << 0x10 | uVar4 >> 8;
    for (; 0xb < (int)param_3; param_3 = param_3 - 0xc) {
      *param_1 = uVar5;
      param_1[1] = uVar4;
      param_1[2] = uVar3 << 8 | (uint)bVar1;
      param_1 = param_1 + 3;
    }
    sVar8 = param_3;
    if (3 < (int)param_3) {
      sVar8 = param_3 - 4;
      *param_1 = uVar5;
      if ((int)sVar8 < 4) {
        param_1 = param_1 + 1;
      }
      else {
        param_1[1] = uVar4;
        sVar8 = param_3 - 8;
        param_1 = param_1 + 2;
      }
    }
    if (((sVar8 != 0) && (*(undefined1 *)param_1 = *(undefined1 *)((int)param_1 + -3), sVar8 != 1))
       && (*(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_1 + -2), sVar8 != 2)) {
      *(undefined1 *)((int)param_1 + 2) = *(undefined1 *)((int)param_1 + -1);
      return;
    }
  }
  else {
    puVar10 = param_1;
    if (param_2 == 4) {
      uVar4 = param_1[-1];
      if (3 < (int)param_3) {
        uVar3 = param_3 - 4 >> 2;
        puVar10 = param_1 + uVar3 + 1;
        do {
          puVar9 = param_1 + 1;
          *param_1 = uVar4;
          param_1 = puVar9;
        } while (puVar9 != puVar10);
        param_3 = (param_3 - 4) + uVar3 * -4;
      }
      if (param_3 != 0) {
        puVar9 = puVar10 + -1;
        goto LAB_00017910;
      }
    }
    else {
      if (0xf < (int)param_3) {
        if ((int)param_2 < (int)param_3) {
          do {
            param_3 = param_3 - param_2;
            puVar10 = (uint *)((int)param_1 + param_2);
            sVar8 = param_2 * 2;
            memcpy(param_1,puVar9,param_2);
            param_1 = puVar10;
            param_2 = sVar8;
          } while ((int)sVar8 < (int)param_3);
        }
LAB_00017910:
        memcpy(puVar10,puVar9,param_3);
        return;
      }
      puVar7 = puVar9;
      if (7 < (int)param_3) {
        param_3 = param_3 - 8;
        puVar7 = puVar9 + 2;
        puVar10 = param_1 + 2;
        *param_1 = *puVar9;
        param_1[1] = puVar9[1];
      }
      puVar6 = puVar10;
      puVar9 = puVar7;
      if (3 < (int)param_3) {
        param_3 = param_3 - 4;
        puVar9 = puVar7 + 1;
        puVar6 = puVar10 + 1;
        *puVar10 = *puVar7;
      }
      puVar7 = puVar6;
      puVar10 = puVar9;
      if (1 < (int)param_3) {
        param_3 = param_3 - 2;
        puVar10 = (uint *)((int)puVar9 + 2);
        puVar7 = (uint *)((int)puVar6 + 2);
        *(short *)puVar6 = (short)*puVar9;
      }
      if (param_3 != 0) {
        *(char *)puVar7 = (char)*puVar10;
      }
    }
  }
  return;
}



/* FUNCTION av_fast_realloc @ 00024c7c */

int av_fast_realloc(int param_1,uint *param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  
  if (*param_2 <= param_3) {
    uVar1 = (param_3 * 0x11 >> 4) + 0x20;
    if (uVar1 < param_3) {
      uVar1 = param_3;
    }
    param_1 = av_realloc(param_1,uVar1,param_3,param_4,param_4);
    if (param_1 == 0) {
      uVar1 = 0;
    }
    *param_2 = uVar1;
  }
  return param_1;
}



/* FUNCTION av_fast_malloc @ 00024cac */

void av_fast_malloc(int *param_1,uint *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  if (param_3 < *param_2) {
    return;
  }
  uVar2 = (param_3 * 0x11 >> 4) + 0x20;
  if (uVar2 < param_3) {
    uVar2 = param_3;
  }
  av_free((void *)*param_1);
  iVar1 = av_malloc(uVar2);
  *param_1 = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  *param_2 = uVar2;
  return;
}



/* FUNCTION av_murmur3_alloc @ 00024ce0 */

void av_murmur3_alloc(void)

{
  av_mallocz(0x30);
  return;
}



/* FUNCTION av_murmur3_init_seeded @ 00024ce8 */

void av_murmur3_init_seeded
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  param_1[4] = 0;
  param_1[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[8] = 0;
  param_1[9] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[10] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0xb] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[2] = param_3;
  param_1[3] = param_4;
  *param_1 = param_3;
  param_1[1] = param_4;
  return;
}



/* FUNCTION av_murmur3_init @ 00024d04 */

void av_murmur3_init(undefined4 param_1,undefined4 param_2)

{
  av_murmur3_init_seeded(param_1,param_2,0xdaddca55,0x725acc55);
  return;
}



/* FUNCTION av_murmur3_update @ 00024d18 */

void av_murmur3_update(uint *param_1,uint *param_2,uint param_3)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  uint local_58;
  uint uStack_54;
  uint *local_3c;
  uint local_38;
  uint local_30;
  
  if ((int)param_3 < 1) {
    return;
  }
  uVar3 = param_1[10];
  uVar2 = param_1[8];
  param_1[10] = uVar3 + param_3;
  param_1[0xb] = param_1[0xb] + ((int)param_3 >> 0x1f) + (uint)CARRY4(uVar3,param_3);
  local_58 = param_1[2];
  uStack_54 = param_1[3];
  uVar12 = *param_1;
  uVar3 = param_1[1];
  local_3c = param_2;
  local_30 = param_3;
  if (0 < (int)uVar2) {
    if ((int)uVar2 < 0x10) {
      param_1[8] = uVar2 + 1;
      local_3c = (uint *)((int)param_2 + 1);
      *(char *)((int)param_1 + uVar2 + 0x10) = (char)*param_2;
      local_30 = param_3 - 1;
      if (local_30 == 0) {
        return;
      }
      if (uVar2 + 1 != 0x10) {
        param_1[8] = uVar2 + 2;
        local_3c = (uint *)((int)param_2 + 2);
        *(undefined1 *)((int)param_1 + uVar2 + 0x11) = *(undefined1 *)((int)param_2 + 1);
        local_30 = param_3 - 2;
        if (local_30 == 0) {
          return;
        }
        if (uVar2 + 2 != 0x10) {
          param_1[8] = uVar2 + 3;
          local_3c = (uint *)((int)param_2 + 3);
          *(undefined1 *)((int)param_1 + uVar2 + 0x12) = *(undefined1 *)((int)param_2 + 2);
          local_30 = param_3 - 3;
          if (local_30 == 0) {
            return;
          }
          if (uVar2 + 3 != 0x10) {
            param_1[8] = uVar2 + 4;
            local_3c = param_2 + 1;
            *(undefined1 *)((int)param_1 + uVar2 + 0x13) = *(undefined1 *)((int)param_2 + 3);
            local_30 = param_3 - 4;
            if (local_30 == 0) {
              return;
            }
            if (uVar2 + 4 != 0x10) {
              param_1[8] = uVar2 + 5;
              local_3c = (uint *)((int)param_2 + 5);
              *(char *)((int)param_1 + uVar2 + 0x14) = (char)param_2[1];
              local_30 = param_3 - 5;
              if (local_30 == 0) {
                return;
              }
              if (uVar2 + 5 != 0x10) {
                param_1[8] = uVar2 + 6;
                local_3c = (uint *)((int)param_2 + 6);
                *(undefined1 *)((int)param_1 + uVar2 + 0x15) = *(undefined1 *)((int)param_2 + 5);
                local_30 = param_3 - 6;
                if (local_30 == 0) {
                  return;
                }
                if (uVar2 + 6 != 0x10) {
                  param_1[8] = uVar2 + 7;
                  local_3c = (uint *)((int)param_2 + 7);
                  *(undefined1 *)((int)param_1 + uVar2 + 0x16) = *(undefined1 *)((int)param_2 + 6);
                  local_30 = param_3 - 7;
                  if (local_30 == 0) {
                    return;
                  }
                  if (uVar2 + 7 != 0x10) {
                    param_1[8] = uVar2 + 8;
                    local_3c = param_2 + 2;
                    *(undefined1 *)((int)param_1 + uVar2 + 0x17) = *(undefined1 *)((int)param_2 + 7)
                    ;
                    local_30 = param_3 - 8;
                    if (local_30 == 0) {
                      return;
                    }
                    if (uVar2 + 8 != 0x10) {
                      param_1[8] = uVar2 + 9;
                      local_3c = (uint *)((int)param_2 + 9);
                      *(char *)((int)param_1 + uVar2 + 0x18) = (char)param_2[2];
                      local_30 = param_3 - 9;
                      if (local_30 == 0) {
                        return;
                      }
                      if (uVar2 + 9 != 0x10) {
                        param_1[8] = uVar2 + 10;
                        local_3c = (uint *)((int)param_2 + 10);
                        *(undefined1 *)((int)param_1 + uVar2 + 0x19) =
                             *(undefined1 *)((int)param_2 + 9);
                        local_30 = param_3 - 10;
                        if (local_30 == 0) {
                          return;
                        }
                        if (uVar2 + 10 != 0x10) {
                          param_1[8] = uVar2 + 0xb;
                          local_3c = (uint *)((int)param_2 + 0xb);
                          *(undefined1 *)((int)param_1 + uVar2 + 0x1a) =
                               *(undefined1 *)((int)param_2 + 10);
                          local_30 = param_3 - 0xb;
                          if (local_30 == 0) {
                            return;
                          }
                          if (uVar2 + 0xb != 0x10) {
                            param_1[8] = uVar2 + 0xc;
                            local_3c = param_2 + 3;
                            *(undefined1 *)((int)param_1 + uVar2 + 0x1b) =
                                 *(undefined1 *)((int)param_2 + 0xb);
                            local_30 = param_3 - 0xc;
                            if (local_30 == 0) {
                              return;
                            }
                            if (uVar2 + 0xc != 0x10) {
                              param_1[8] = uVar2 + 0xd;
                              local_3c = (uint *)((int)param_2 + 0xd);
                              *(char *)((int)param_1 + uVar2 + 0x1c) = (char)param_2[3];
                              local_30 = param_3 - 0xd;
                              if (local_30 == 0) {
                                return;
                              }
                              if (uVar2 + 0xd != 0x10) {
                                param_1[8] = uVar2 + 0xe;
                                local_3c = (uint *)((int)param_2 + 0xe);
                                *(undefined1 *)((int)param_1 + uVar2 + 0x1d) =
                                     *(undefined1 *)((int)param_2 + 0xd);
                                local_30 = param_3 - 0xe;
                                if (local_30 == 0) {
                                  return;
                                }
                                if (uVar2 + 0xe == 0xf) {
                                  param_1[8] = 0x10;
                                  local_30 = param_3 - 0xf;
                                  local_3c = (uint *)((int)param_2 + 0xf);
                                  *(undefined1 *)((int)param_1 + 0x1f) =
                                       *(undefined1 *)((int)param_2 + 0xe);
                                  if (local_30 == 0) {
                                    return;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    lVar1 = (ulonglong)param_1[4] * 0x114253d5;
    uVar6 = (int)((ulonglong)lVar1 >> 0x20) + param_1[5] * 0x114253d5 + param_1[4] * -0x783c846f;
    local_38 = (uint)lVar1;
    lVar1 = (ulonglong)param_1[6] * 0x2745937f;
    uVar8 = (uint)lVar1;
    uVar2 = local_38 << 0x1f | uVar6 >> 1;
    uVar9 = (int)((ulonglong)lVar1 >> 0x20) + param_1[7] * 0x2745937f + param_1[6] * 0x4cf5ad43;
    param_1[8] = 0;
    lVar1 = (ulonglong)uVar2 * 0x2745937f;
    uVar4 = uVar8 >> 0x1f | uVar9 * 2;
    uVar3 = (int)((ulonglong)lVar1 >> 0x20) +
            (uVar6 * -0x80000000 | local_38 >> 1) * 0x2745937f + uVar2 * 0x4cf5ad43 ^ uVar3;
    uVar2 = (uint)lVar1 ^ uVar12;
    lVar1 = (ulonglong)uVar4 * 0x114253d5;
    uVar6 = uVar2 << 0x1b | uVar3 >> 5;
    uVar13 = local_58 + uVar6;
    uVar5 = local_58 ^ (uint)lVar1;
    uVar4 = uStack_54 ^
            (int)((ulonglong)lVar1 >> 0x20) +
            (uVar9 >> 0x1f | uVar8 << 1) * 0x114253d5 + uVar4 * -0x783c846f;
    uVar12 = uVar13 * 5 + 0x52dce729;
    uVar8 = uVar5 << 0x1f | uVar4 >> 1;
    uVar3 = (uStack_54 + (uVar3 << 0x1b | uVar2 >> 5) + (uint)CARRY4(local_58,uVar6)) * 5 +
            (uint)CARRY4(uVar13,uVar13) * 2 + (uint)CARRY4(uVar13 * 2,uVar13 * 2) +
            (uint)CARRY4(uVar13 * 4,uVar13) + (uint)(0xad2318d6 < uVar13 * 5);
    uVar2 = uVar8 + uVar12;
    local_58 = uVar2 * 5 + 0x38495ab5;
    uStack_54 = ((uVar4 << 0x1f | uVar5 >> 1) + uVar3 + CARRY4(uVar8,uVar12)) * 5 +
                (uint)CARRY4(uVar2,uVar2) * 2 + (uint)CARRY4(uVar2 * 2,uVar2 * 2) +
                (uint)CARRY4(uVar2 * 4,uVar2) + (uint)(0xc7b6a54a < uVar2 * 5);
  }
  puVar7 = (uint *)((int)local_3c + (local_30 & 0xfffffff0));
  puVar10 = local_3c;
  if (local_3c < puVar7) {
    do {
      puVar11 = puVar10 + 4;
      lVar1 = (ulonglong)*puVar10 * 0x114253d5;
      uVar5 = (uint)lVar1;
      uVar8 = (int)((ulonglong)lVar1 >> 0x20) + puVar10[1] * 0x114253d5 + *puVar10 * -0x783c846f;
      uVar6 = uVar5 << 0x1f | uVar8 >> 1;
      lVar1 = (ulonglong)puVar10[2] * 0x2745937f;
      uVar2 = (uint)lVar1;
      uVar4 = (int)((ulonglong)lVar1 >> 0x20) + puVar10[3] * 0x2745937f + puVar10[2] * 0x4cf5ad43;
      lVar1 = (ulonglong)uVar6 * 0x2745937f;
      uVar9 = uVar12 ^ (uint)lVar1;
      uVar3 = uVar3 ^ (int)((ulonglong)lVar1 >> 0x20) +
                      (uVar8 * -0x80000000 | uVar5 >> 1) * 0x2745937f + uVar6 * 0x4cf5ad43;
      uVar12 = uVar2 >> 0x1f | uVar4 * 2;
      uVar5 = uVar9 << 0x1b | uVar3 >> 5;
      lVar1 = (ulonglong)uVar12 * 0x114253d5;
      uVar8 = uVar5 + local_58;
      uVar6 = local_58 ^ (uint)lVar1;
      uVar4 = uStack_54 ^
              (int)((ulonglong)lVar1 >> 0x20) +
              (uVar4 >> 0x1f | uVar2 << 1) * 0x114253d5 + uVar12 * -0x783c846f;
      uVar12 = uVar8 * 5 + 0x52dce729;
      uVar3 = ((uVar3 << 0x1b | uVar9 >> 5) + uStack_54 + CARRY4(uVar5,local_58)) * 5 +
              (uint)CARRY4(uVar8,uVar8) * 2 + (uint)CARRY4(uVar8 * 2,uVar8 * 2) +
              (uint)CARRY4(uVar8 * 4,uVar8) + (uint)(0xad2318d6 < uVar8 * 5);
      uVar5 = uVar6 << 0x1f | uVar4 >> 1;
      uVar2 = uVar5 + uVar12;
      local_58 = uVar2 * 5 + 0x38495ab5;
      uStack_54 = ((uVar4 << 0x1f | uVar6 >> 1) + uVar3 + CARRY4(uVar5,uVar12)) * 5 +
                  (uint)CARRY4(uVar2,uVar2) * 2 + (uint)CARRY4(uVar2 * 2,uVar2 * 2) +
                  (uint)CARRY4(uVar2 * 4,uVar2) + (uint)(0xc7b6a54a < uVar2 * 5);
      puVar10 = puVar11;
    } while (puVar11 < puVar7);
    local_3c = (uint *)((int)local_3c + ((uint)((int)puVar7 + ~(uint)local_3c) & 0xfffffff0) + 0x10)
    ;
  }
  *param_1 = uVar12;
  param_1[1] = uVar3;
  param_1[2] = local_58;
  param_1[3] = uStack_54;
  local_30 = local_30 & 0xf;
  if (local_30 == 0) {
    return;
  }
  memcpy(param_1 + 4,local_3c,local_30);
  param_1[8] = local_30;
  return;
}



/* FUNCTION av_murmur3_final @ 000251d8 */

void av_murmur3_final(uint *param_1,uint *param_2)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  uVar7 = *param_1;
  uVar8 = param_1[1];
  uVar9 = param_1[2];
  uVar11 = param_1[3];
  memset((void *)((int)param_1 + param_1[8] + 0x10),0,0x10 - param_1[8]);
  lVar1 = (ulonglong)param_1[4] * 0x114253d5;
  uVar10 = (uint)lVar1;
  lVar2 = (ulonglong)param_1[6] * 0x2745937f;
  uVar4 = (uint)lVar2;
  uVar12 = (int)((ulonglong)lVar1 >> 0x20) + param_1[5] * 0x114253d5 + param_1[4] * -0x783c846f;
  uVar5 = (int)((ulonglong)lVar2 >> 0x20) + param_1[7] * 0x2745937f + param_1[6] * 0x4cf5ad43;
  uVar6 = uVar10 << 0x1f | uVar12 >> 1;
  uVar3 = uVar4 >> 0x1f | uVar5 * 2;
  lVar1 = (ulonglong)uVar3 * 0x114253d5;
  lVar2 = (ulonglong)uVar6 * 0x2745937f;
  uVar9 = uVar9 ^ param_1[10] ^ (uint)lVar1;
  uVar4 = uVar11 ^ param_1[0xb] ^
          (int)((ulonglong)lVar1 >> 0x20) +
          (uVar5 >> 0x1f | uVar4 << 1) * 0x114253d5 + uVar3 * -0x783c846f;
  uVar3 = uVar7 ^ param_1[10] ^ (uint)lVar2;
  uVar5 = uVar3 + uVar9;
  uVar7 = (uVar8 ^ param_1[0xb] ^
          (int)((ulonglong)lVar2 >> 0x20) +
          (uVar12 * -0x80000000 | uVar10 >> 1) * 0x2745937f + uVar6 * 0x4cf5ad43) +
          uVar4 + CARRY4(uVar3,uVar9);
  uVar4 = uVar4 + uVar7 + CARRY4(uVar9,uVar5);
  uVar6 = uVar5 ^ uVar7 >> 1;
  uVar3 = uVar9 + uVar5 ^ uVar4 >> 1;
  lVar1 = (ulonglong)uVar3 * 0xed558ccd;
  uVar4 = (int)((ulonglong)lVar1 >> 0x20) + uVar4 * -0x12aa7333 + uVar3 * -0xae5029;
  lVar2 = (ulonglong)uVar6 * 0xed558ccd;
  uVar3 = (uint)lVar1 ^ uVar4 >> 1;
  uVar6 = (int)((ulonglong)lVar2 >> 0x20) + uVar7 * -0x12aa7333 + uVar6 * -0xae5029;
  uVar5 = (uint)lVar2 ^ uVar6 >> 1;
  lVar1 = (ulonglong)uVar3 * 0x1a85ec53;
  uVar4 = (int)((ulonglong)lVar1 >> 0x20) + uVar4 * 0x1a85ec53 + uVar3 * -0x3b314602;
  lVar2 = (ulonglong)uVar5 * 0x1a85ec53;
  uVar3 = (uint)lVar1 ^ uVar4 >> 1;
  uVar7 = (int)((ulonglong)lVar2 >> 0x20) + uVar6 * 0x1a85ec53 + uVar5 * -0x3b314602;
  uVar5 = (uint)lVar2 ^ uVar7 >> 1;
  uVar6 = uVar5 + uVar3;
  *param_2 = uVar6;
  uVar5 = uVar7 + uVar4 + (uint)CARRY4(uVar5,uVar3);
  param_2[1] = uVar5;
  param_2[2] = uVar3 + uVar6;
  param_2[3] = uVar4 + uVar5 + (uint)CARRY4(uVar3,uVar6);
  return;
}



/* FUNCTION FUN_00025368 @ 00025368 */

undefined4
FUN_00025368(undefined4 param_1,undefined4 *param_2,double *param_3,float param_4,int param_5,
            undefined4 param_6)

{
  undefined4 uVar1;
  uint uVar2;
  uint in_fpscr;
  double in_d0;
  double dVar3;
  double dVar4;
  double dVar5;
  longlong lVar6;
  
  uVar2 = param_2[3];
  if (uVar2 == 0) {
    dVar5 = (double)FUN_0003e99c(param_5,param_6);
    dVar3 = (double)VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
    dVar5 = (dVar5 * in_d0) / dVar3;
    if (((-1.5 <= dVar5) && (dVar5 <= 4294967295.5)) &&
       (lVar6 = llrint(dVar5 * 256.0), (char)lVar6 == '\0')) {
switchD_000253d0_caseD_1:
      lVar6 = llrint(in_d0 / dVar3);
      *(int *)param_3 = param_5 * (int)lVar6;
      return 0;
    }
    av_log(param_1,0x10,"Value %f for parameter \'%s\' is not a valid set of 32bit integer flags\n",
           *param_2,dVar5,*param_2);
    uVar1 = 0xffffffde;
  }
  else {
    dVar5 = (double)FUN_0003e99c(param_5,param_6);
    dVar3 = (double)VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
    dVar5 = dVar5 * in_d0;
    if ((*(double *)(param_2 + 8) * dVar3 < dVar5) || (dVar5 < dVar3 * *(double *)(param_2 + 6))) {
      av_log(param_1,0x10,"Value %f for parameter \'%s\' out of range [%g - %g]\n",*param_2,
             dVar5 / dVar3,*param_2);
      uVar1 = 0xffffffde;
    }
    else {
      if (uVar2 < 7) {
        switch(uVar2) {
        case 1:
          goto switchD_000253d0_caseD_1;
        case 2:
switchD_000253d0_caseD_2:
          lVar6 = llrint(in_d0 / dVar3);
          *param_3 = (double)(lVar6 * CONCAT44(param_6,param_5));
          return 0;
        case 3:
          *param_3 = dVar5 / dVar3;
          return 0;
        case 4:
          *(float *)param_3 = (float)(dVar5 / dVar3);
          return 0;
        case 6:
          dVar4 = (double)VectorSignedToFloat((int)(longlong)in_d0,
                                              (byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
          if (dVar4 == in_d0) {
            *(float *)((int)param_3 + 4) = param_4;
            *(float *)param_3 = (float)(longlong)dVar5;
            return 0;
          }
          av_d2q(SUB84(dVar5 / dVar3,0),param_3,0x1000000);
          return 0;
        }
      }
      else {
        if (uVar2 == 0x44555220) goto switchD_000253d0_caseD_2;
        if (uVar2 < 0x44555221) {
          if (uVar2 == 0x43484c41) goto switchD_000253d0_caseD_2;
        }
        else if ((uVar2 == 0x50464d54) || (uVar2 == 0x53464d54)) goto switchD_000253d0_caseD_1;
      }
      uVar1 = 0xffffffea;
    }
  }
  return uVar1;
}



/* FUNCTION FUN_00025560 @ 00025560 */

undefined4
FUN_00025560(undefined4 param_1,undefined4 *param_2,char *param_3,uint *param_4,uint param_5,
            code *param_6,undefined4 param_7)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint in_fpscr;
  double dVar8;
  double dVar9;
  char *local_24 [2];
  
  if ((param_3 == (char *)0x0) || (iVar4 = strcmp(param_3,"none"), iVar4 == 0)) {
    uVar7 = 0xffffffff;
  }
  else {
    uVar7 = (*param_6)(param_3);
    if ((uVar7 == 0xffffffff) &&
       ((uVar7 = strtol(param_3,local_24,0), *local_24[0] != '\0' || (param_5 <= uVar7)))) {
      av_log(param_1,0x10,"Unable to parse option value \"%s\" as %s\n",param_3,param_7);
      return 0xffffffea;
    }
  }
  iVar4 = param_5 - 1;
  dVar8 = *(double *)(param_2 + 6);
  uVar1 = in_fpscr & 0xfffffff | (uint)(dVar8 < -1.0) << 0x1f | (uint)(dVar8 == -1.0) << 0x1e;
  bVar3 = (byte)(uVar1 >> 0x18);
  if ((bool)(bVar3 >> 6 & 1) || (bool)(bVar3 >> 7) != NAN(dVar8)) {
    dVar8 = (double)VectorSignedToFloat(iVar4,(byte)(uVar1 >> 0x16) & 3);
    if (*(double *)(param_2 + 8) <= dVar8) {
      iVar6 = -1;
      iVar2 = (int)(longlong)*(double *)(param_2 + 8);
LAB_0002563c:
      iVar4 = iVar2;
      goto LAB_000255b4;
    }
  }
  else {
    dVar9 = (double)VectorSignedToFloat(iVar4,(byte)(uVar1 >> 0x16) & 3);
    iVar6 = (int)(longlong)dVar8;
    if (dVar9 < *(double *)(param_2 + 8)) goto LAB_000255b4;
    iVar2 = (int)(longlong)*(double *)(param_2 + 8);
    if (iVar2 != 0 || iVar6 != 0) goto LAB_0002563c;
  }
  iVar6 = -1;
LAB_000255b4:
  if ((int)uVar7 < iVar6 || iVar4 < (int)uVar7) {
    av_log(param_1,0x10,"Value %d for parameter \'%s\' out of %s format range [%d - %d]\n",uVar7,
           *param_2,param_7,iVar6,iVar4);
    uVar5 = 0xffffffde;
  }
  else {
    *param_4 = uVar7;
    uVar5 = 0;
  }
  return uVar5;
}



/* FUNCTION FUN_00025670 @ 00025670 */

undefined4
FUN_00025670(uint param_1,float *param_2,float *param_3,double *param_4,float *param_5,
            float *param_6)

{
  float fVar1;
  float fVar2;
  
  if (param_1 < 7) {
    switch(param_1) {
    case 0:
      fVar1 = *param_3;
      param_6[1] = 0.0;
      *param_6 = fVar1;
      return 0;
    case 1:
switchD_0002567a_caseD_1:
      fVar1 = *param_3;
      *param_6 = fVar1;
      param_6[1] = (float)((int)fVar1 >> 0x1f);
      return 0;
    case 2:
      goto switchD_0002567a_caseD_2;
    case 3:
      fVar1 = param_3[1];
      *(float *)param_4 = *param_3;
      *(float *)((int)param_4 + 4) = fVar1;
      return 0;
    case 4:
      *param_4 = (double)*param_3;
      return 0;
    default:
      return 0xffffffea;
    case 6:
      fVar1 = param_3[1];
      fVar2 = *param_3;
      *param_6 = fVar2;
      param_6[1] = (float)((int)fVar2 >> 0x1f);
      *param_5 = fVar1;
      return 0;
    }
  }
  if (param_1 != 0x43484c41) {
    if (param_1 < 0x43484c42) {
      if (param_1 == 0x80) {
        fVar1 = param_2[1];
        *(float *)param_4 = *param_2;
        *(float *)((int)param_4 + 4) = fVar1;
        return 0;
      }
      return 0xffffffea;
    }
    if ((param_1 == 0x50464d54) || (param_1 == 0x53464d54)) goto switchD_0002567a_caseD_1;
    if (param_1 != 0x44555220) {
      return 0xffffffea;
    }
  }
switchD_0002567a_caseD_2:
  fVar1 = param_3[1];
  *param_6 = *param_3;
  param_6[1] = fVar1;
  return 0;
}



/* FUNCTION FUN_00025738 @ 00025738 */

void FUN_00025738(undefined4 param_1)

{
  double in_d0;
  
  if (in_d0 == 2147483647.0) {
    av_log(param_1,0x20,"INT_MAX");
    return;
  }
  if (in_d0 == -2147483648.0) {
    av_log(param_1,0x20,"INT_MIN");
    return;
  }
  if (in_d0 == 4294967295.0) {
    av_log(param_1,0x20,"UINT32_MAX");
    return;
  }
  if (in_d0 == 9.223372036854776e+18) {
    av_log(param_1,0x20,"I64_MAX");
    return;
  }
  if (in_d0 == -9.223372036854776e+18) {
    av_log(param_1,0x20,"I64_MIN");
    return;
  }
  if (in_d0 == 3.4028234663852886e+38) {
    av_log(param_1,0x20,"FLT_MAX");
    return;
  }
  if (in_d0 == 1.1754943508222875e-38) {
    av_log(param_1,0x20,"FLT_MIN");
    return;
  }
  if (in_d0 == -3.4028234663852886e+38) {
    av_log(param_1,0x20,"-FLT_MAX");
    return;
  }
  if (in_d0 == -1.1754943508222875e-38) {
    av_log(param_1,0x20,"-FLT_MIN");
    return;
  }
  if (in_d0 == 1.79769313486232e+308) {
    av_log(param_1,0x20,"DBL_MAX");
    return;
  }
  if (in_d0 == 2.2250738585072014e-308) {
    av_log(param_1,0x20,"DBL_MIN");
    return;
  }
  if (in_d0 == -1.79769313486232e+308) {
    av_log(param_1,0x20,"-DBL_MAX");
    return;
  }
  if (in_d0 == -2.2250738585072014e-308) {
    av_log(param_1,0x20,"-DBL_MIN");
    return;
  }
  av_log(param_1,0x20,&DAT_00043d04);
  return;
}



/* FUNCTION FUN_00025928 @ 00025928 */

undefined4 FUN_00025928(byte *param_1,undefined4 *param_2)

{
  byte bVar1;
  size_t sVar2;
  byte *__ptr;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  byte *pbVar7;
  
  av_freep(param_2);
  param_2[1] = 0;
  uVar6 = 0;
  if (param_1 != (byte *)0x0) {
    sVar2 = strlen((char *)param_1);
    uVar6 = 0;
    if (sVar2 != 0) {
      if ((sVar2 & 1) == 0) {
        __ptr = (byte *)av_malloc((int)sVar2 >> 1);
        uVar5 = (uint)*param_1;
        if (uVar5 != 0) {
          pbVar7 = __ptr;
          do {
            uVar4 = uVar5 - 0x30;
            if (9 < (uVar4 & 0xff)) {
              if (uVar5 - 0x61 < 6) {
                uVar4 = uVar5 - 0x57;
              }
              else if (uVar5 - 0x41 < 6) {
                uVar4 = uVar5 - 0x37;
              }
              else {
                uVar4 = 0xffffffff;
              }
            }
            bVar1 = param_1[1];
            uVar5 = (uint)bVar1;
            bVar3 = (byte)(uVar5 - 0x30);
            if (9 < (uVar5 - 0x30 & 0xff)) {
              if (uVar5 - 0x61 < 6) {
                bVar3 = bVar1 + 0xa9;
              }
              else {
                if (5 < uVar5 - 0x41) goto LAB_000259d0;
                bVar3 = bVar1 - 0x37;
              }
            }
            if (uVar4 == 0xffffffff) {
LAB_000259d0:
              av_free(__ptr);
              return 0xffffffea;
            }
            param_1 = param_1 + 2;
            uVar5 = (uint)*param_1;
            *pbVar7 = bVar3 | (byte)(uVar4 << 4);
            pbVar7 = pbVar7 + 1;
          } while (uVar5 != 0);
        }
        *param_2 = __ptr;
        param_2[1] = (int)sVar2 >> 1;
        uVar6 = 0;
      }
      else {
        uVar6 = 0xffffffea;
      }
    }
  }
  return uVar6;
}



/* FUNCTION av_opt_next @ 000259e4 */

int * av_opt_next(int *param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != (int *)0x0) {
    if (param_2 == 0 && *param_1 != 0) {
      piVar1 = *(int **)(*param_1 + 8);
      if (piVar1 != (int *)0x0) {
        if (*piVar1 == 0) {
          piVar1 = (int *)0x0;
        }
        return piVar1;
      }
    }
    else if ((param_2 != 0) && (*(int *)(param_2 + 0x30) != 0)) {
      return (int *)(param_2 + 0x30);
    }
  }
  return (int *)0x0;
}



/* FUNCTION av_next_option @ 00025a14 */

int * av_next_option(int *param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != (int *)0x0) {
    if (param_2 == 0 && *param_1 != 0) {
      piVar1 = *(int **)(*param_1 + 8);
      if (piVar1 != (int *)0x0) {
        if (*piVar1 == 0) {
          piVar1 = (int *)0x0;
        }
        return piVar1;
      }
    }
    else if ((param_2 != 0) && (*(int *)(param_2 + 0x30) != 0)) {
      return (int *)(param_2 + 0x30);
    }
  }
  return (int *)0x0;
}



/* FUNCTION av_opt_set_defaults2 @ 00025a18 */

void av_opt_set_defaults2(int param_1,uint param_2,uint param_3)

{
  char *__s1;
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 local_38;
  undefined4 local_34;
  
  puVar6 = (undefined4 *)0x0;
switchD_00025a96_caseD_8:
  puVar6 = (undefined4 *)av_opt_next(param_1,puVar6);
  do {
    if (puVar6 == (undefined4 *)0x0) {
      return;
    }
    if (((puVar6[10] & param_2) != param_3) || ((int)(puVar6[10] << 0x18) < 0))
    goto switchD_00025a96_caseD_8;
    iVar3 = puVar6[2];
    uVar2 = puVar6[3];
    iVar4 = param_1 + iVar3;
    if (uVar2 == 0x43484c41) {
switchD_00025a96_default:
      FUN_00025368(0,param_1,puVar6,iVar4,1,*(undefined8 *)(puVar6 + 4));
      goto switchD_00025a96_caseD_8;
    }
    if (uVar2 < 0x43484c42) {
      if (uVar2 < 9) {
        switch(uVar2) {
        case 3:
        case 4:
          FUN_00025368((int)*(undefined8 *)(puVar6 + 4),param_1,puVar6,iVar4,1,1);
          break;
        case 5:
          uVar5 = puVar6[4];
          av_freep(iVar4);
          uVar5 = av_strdup(uVar5);
          *(undefined4 *)(param_1 + iVar3) = uVar5;
          break;
        case 6:
          av_d2q((int)*(undefined8 *)(puVar6 + 4),&local_38,0x7fffffff);
          FUN_00025368(0,param_1,puVar6,iVar4,local_34,local_38);
          break;
        case 7:
          FUN_00025928(puVar6[4],iVar4);
          break;
        case 8:
          break;
        default:
          goto switchD_00025a96_default;
        }
      }
      else if (uVar2 != 0x80) goto LAB_00025b00;
      goto switchD_00025a96_caseD_8;
    }
    if (uVar2 == 0x53464d54) goto switchD_00025a96_default;
    if (uVar2 < 0x53464d55) {
      if ((uVar2 == 0x44555220) || (uVar2 == 0x50464d54)) goto switchD_00025a96_default;
      if (uVar2 == 0x434f4c52) {
        iVar3 = puVar6[4];
        if ((iVar3 != 0) && (iVar4 = av_parse_color(iVar4,iVar3,0xffffffff,param_1), iVar4 < 0)) {
          av_log(param_1,0x10,"Unable to parse option value \"%s\" as color\n",iVar3);
        }
      }
      else {
LAB_00025b00:
        av_log(param_1,0x30,"AVOption type %d of option %s not implemented yet\n",uVar2,*puVar6);
      }
      goto switchD_00025a96_caseD_8;
    }
    if (uVar2 == 0x53495a45) {
      __s1 = (char *)puVar6[4];
      if ((__s1 == (char *)0x0) || (iVar1 = strcmp(__s1,"none"), iVar1 == 0)) {
        *(undefined4 *)(iVar4 + 4) = 0;
        *(undefined4 *)(param_1 + iVar3) = 0;
      }
      else {
        iVar3 = av_parse_video_size(iVar4,iVar4 + 4,__s1);
        if (iVar3 < 0) {
          av_log(param_1,0x10,"Unable to parse option value \"%s\" as image size\n",__s1);
        }
      }
      goto switchD_00025a96_caseD_8;
    }
    if (uVar2 != 0x56524154) goto LAB_00025b00;
    iVar3 = puVar6[4];
    if ((iVar3 != 0) && (iVar4 = av_parse_video_rate(iVar4), -1 < iVar4))
    goto switchD_00025a96_caseD_8;
    av_log(param_1,0x10,"Unable to parse option value \"%s\" as video rate\n",iVar3);
    puVar6 = (undefined4 *)av_opt_next(param_1,puVar6);
  } while( true );
}



/* FUNCTION av_opt_set_defaults @ 00025c3c */

void av_opt_set_defaults(undefined4 param_1)

{
  av_opt_set_defaults2(param_1,0);
  return;
}



/* FUNCTION av_opt_get_key_value @ 00025c44 */

undefined4
av_opt_get_key_value
          (undefined4 *param_1,char *param_2,undefined4 param_3,uint param_4,undefined4 *param_5,
          int *param_6)

{
  byte *pbVar1;
  size_t sVar2;
  char *pcVar3;
  void *__dest;
  int iVar4;
  undefined4 uVar5;
  byte *__s;
  uint uVar6;
  size_t __n;
  byte *pbVar7;
  bool bVar8;
  byte *local_2c [2];
  
  pbVar7 = (byte *)*param_1;
  local_2c[0] = pbVar7;
  sVar2 = strspn((char *)pbVar7," \n\t");
  pbVar7 = pbVar7 + sVar2;
  pbVar1 = pbVar7;
  do {
    do {
      __s = pbVar1;
      uVar6 = (uint)*__s;
      pbVar1 = __s + 1;
    } while ((uVar6 | 0x20) - 0x61 < 0x1a);
    bVar8 = 0x5e < uVar6;
    if (uVar6 != 0x5f) {
      bVar8 = 0xb < uVar6 - 0x2d;
    }
  } while (!bVar8 || (uVar6 == 0x5f || uVar6 - 0x2d == 0xc));
  sVar2 = strspn((char *)__s," \n\t");
  if ((__s[sVar2] != 0) && (pcVar3 = strchr(param_2,(uint)__s[sVar2]), pcVar3 != (char *)0x0)) {
    __n = (int)__s - (int)pbVar7;
    __dest = (void *)av_malloc(__n + 1);
    if (__dest != (void *)0x0) {
      memcpy(__dest,pbVar7,__n);
      *(undefined1 *)((int)__dest + __n) = 0;
      local_2c[0] = __s + sVar2 + 1;
      goto LAB_00025cc6;
    }
  }
  if ((param_4 & 1) == 0) {
    return 0xffffffea;
  }
  __dest = (void *)0x0;
LAB_00025cc6:
  iVar4 = av_get_token(local_2c,param_3);
  if (iVar4 == 0) {
    av_free(__dest);
    uVar5 = 0xfffffff4;
  }
  else {
    uVar5 = 0;
    *param_1 = local_2c[0];
    *param_5 = __dest;
    *param_6 = iVar4;
  }
  return uVar5;
}



/* FUNCTION av_opt_free @ 00025d0c */

void av_opt_free(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
LAB_00025d12:
  iVar2 = av_opt_next(param_1,iVar2);
  do {
    if (iVar2 == 0) {
      return;
    }
    iVar1 = *(int *)(iVar2 + 0xc);
    if (iVar1 != 7) {
      if (iVar1 == 8) {
        av_dict_free(*(int *)(iVar2 + 8) + param_1);
        goto LAB_00025d12;
      }
      if (iVar1 != 5) goto LAB_00025d12;
    }
    av_freep(*(int *)(iVar2 + 8) + param_1);
    iVar2 = av_opt_next(param_1,iVar2);
  } while( true );
}



/* FUNCTION av_opt_child_next @ 00025d50 */

undefined4 av_opt_child_next(int *param_1)

{
  undefined4 uVar1;
  
  if (*(code **)(*param_1 + 0x18) == (code *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00025d56. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*param_1 + 0x18))();
  return uVar1;
}



/* FUNCTION av_opt_child_class_next @ 00025d5c */

undefined4 av_opt_child_class_next(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (*(code **)(param_1 + 0x1c) == (code *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00025d62. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(param_1 + 0x1c))(param_2);
  return uVar1;
}



/* FUNCTION av_opt_find2 @ 00025d68 */

undefined4 *
av_opt_find2(int *param_1,char *param_2,char *param_3,uint param_4,uint param_5,int *param_6)

{
  undefined4 *puVar1;
  int iVar2;
  int local_2c [2];
  
  if ((param_1 == (int *)0x0) || (iVar2 = *param_1, iVar2 == 0)) {
LAB_00025e5a:
    puVar1 = (undefined4 *)0x0;
  }
  else if ((param_5 & 1) == 0) {
LAB_00025dcc:
    puVar1 = (undefined4 *)0x0;
    if (param_3 == (char *)0x0) {
LAB_00025e28:
      do {
        puVar1 = (undefined4 *)av_opt_next(param_1,puVar1);
        while( true ) {
          if (puVar1 == (undefined4 *)0x0) goto LAB_00025e5a;
          iVar2 = strcmp((char *)*puVar1,param_2);
          if (iVar2 != 0) goto LAB_00025e28;
          if ((param_4 & ~puVar1[10]) == 0) break;
          puVar1 = (undefined4 *)av_opt_next(param_1,puVar1);
        }
      } while (puVar1[3] == 0x80);
    }
    else {
      puVar1 = (undefined4 *)0x0;
      do {
        puVar1 = (undefined4 *)av_opt_next(param_1,puVar1);
        if (puVar1 == (undefined4 *)0x0) goto LAB_00025e5a;
        iVar2 = strcmp((char *)*puVar1,param_2);
      } while ((((iVar2 != 0) || ((param_4 & ~puVar1[10]) != 0)) || (puVar1[3] != 0x80)) ||
              (((char *)puVar1[0xb] == (char *)0x0 ||
               (iVar2 = strcmp((char *)puVar1[0xb],param_3), iVar2 != 0))));
    }
    if (param_6 != (int *)0x0) {
      if ((param_5 & 2) == 0) {
        *param_6 = (int)param_1;
      }
      else {
        *param_6 = 0;
      }
    }
  }
  else if ((param_5 & 2) == 0) {
    iVar2 = 0;
    do {
      iVar2 = av_opt_child_next(param_1,iVar2);
      if (iVar2 == 0) goto LAB_00025dcc;
      puVar1 = (undefined4 *)av_opt_find2(iVar2,param_2,param_3,param_4,param_5,param_6);
    } while (puVar1 == (undefined4 *)0x0);
  }
  else {
    local_2c[0] = 0;
    do {
      local_2c[0] = av_opt_child_class_next(iVar2,local_2c[0]);
      if (local_2c[0] == 0) goto LAB_00025dcc;
      puVar1 = (undefined4 *)av_opt_find2(local_2c,param_2,param_3,param_4,param_5,0);
    } while (puVar1 == (undefined4 *)0x0);
  }
  return puVar1;
}



/* FUNCTION av_opt_set_bin @ 00025e94 */

undefined4
av_opt_set_bin(undefined4 param_1,undefined4 param_2,void *param_3,size_t param_4,undefined4 param_5
              )

{
  int iVar1;
  void *__dest;
  undefined4 uVar2;
  int local_24;
  
  iVar1 = av_opt_find2(param_1,param_2,0,0,param_5,&local_24);
  if ((iVar1 == 0) || (local_24 == 0)) {
    uVar2 = 0xabafb008;
  }
  else if ((*(int *)(iVar1 + 0xc) == 7) && ((*(uint *)(iVar1 + 0x28) & 0x80) == 0)) {
    if (param_4 == 0) {
      iVar1 = *(int *)(iVar1 + 8);
      av_free(*(void **)(local_24 + iVar1));
      *(undefined4 *)(local_24 + iVar1) = 0;
      *(undefined4 *)(local_24 + iVar1 + 4) = 0;
      uVar2 = 0;
    }
    else {
      __dest = (void *)av_malloc(param_4);
      if (__dest != (void *)0x0) {
        iVar1 = *(int *)(iVar1 + 8);
        av_free(*(void **)(local_24 + iVar1));
        *(void **)(local_24 + iVar1) = __dest;
        *(size_t *)(local_24 + iVar1 + 4) = param_4;
        memcpy(__dest,param_3,param_4);
        return 0;
      }
      uVar2 = 0xfffffff4;
    }
  }
  else {
    uVar2 = 0xffffffea;
  }
  return uVar2;
}



/* FUNCTION av_opt_set_image_size @ 00025f2c */

undefined4
av_opt_set_image_size
          (undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int local_1c [2];
  
  puVar1 = (undefined4 *)av_opt_find2(param_1,param_2,0,0,param_5,local_1c);
  if ((puVar1 == (undefined4 *)0x0) || (local_1c[0] == 0)) {
    uVar2 = 0xabafb008;
  }
  else if (puVar1[3] == 0x53495a45) {
    if ((int)(param_4 | param_3) < 0) {
      av_log(param_1,0x10,"Invalid negative size value %dx%d for size \'%s\'\n",param_3,param_4,
             *puVar1);
      uVar2 = 0xffffffea;
    }
    else {
      *(uint *)(local_1c[0] + puVar1[2]) = param_3;
      *(uint *)(local_1c[0] + puVar1[2] + 4) = param_4;
      uVar2 = 0;
    }
  }
  else {
    av_log(param_1,0x10,"The value set by option \'%s\' is not an image size.\n",*puVar1);
    uVar2 = 0xffffffea;
  }
  return uVar2;
}



/* FUNCTION av_opt_set_video_rate @ 00025fb4 */

undefined4
av_opt_set_video_rate
          (undefined4 param_1,undefined4 param_2,float param_3,float param_4,undefined4 param_5)

{
  float fVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  double *pdVar6;
  uint in_fpscr;
  double dVar7;
  double dVar8;
  longlong lVar9;
  int local_40;
  int local_3c [2];
  
  puVar2 = (undefined4 *)av_opt_find2(param_1,param_2,0,0,param_5,&local_40);
  if ((puVar2 == (undefined4 *)0x0) || (local_40 == 0)) {
LAB_0002617c:
    uVar4 = 0xabafb008;
  }
  else {
    if (puVar2[3] != 0x56524154) {
      av_log(param_1,0x10,"The value set by option \'%s\' is not a video rate.\n",*puVar2);
      return 0xffffffea;
    }
    fVar1 = param_4;
    if (0 < (int)param_4) {
      fVar1 = param_3;
    }
    if (0 < (int)fVar1) {
      dVar8 = (double)VectorSignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
      puVar2 = (undefined4 *)av_opt_find2(param_1,param_2,0,0,param_5,local_3c);
      if ((puVar2 == (undefined4 *)0x0) || (local_3c[0] == 0)) goto LAB_0002617c;
      if ((puVar2[10] & 0x80) == 0) {
        iVar5 = puVar2[2];
        uVar3 = puVar2[3];
        pdVar6 = (double *)(local_3c[0] + iVar5);
        if (uVar3 == 0) {
          dVar7 = (double)VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
          dVar8 = dVar8 / dVar7;
          if (((dVar8 < -1.5) || (4294967295.5 < dVar8)) ||
             (lVar9 = llrint(dVar8 * 256.0), (char)lVar9 != '\0')) {
            av_log(param_1,0x10,
                   "Value %f for parameter \'%s\' is not a valid set of 32bit integer flags\n",
                   *puVar2,dVar8,*puVar2);
            return 0xffffffde;
          }
          goto LAB_000260ec;
        }
        dVar7 = (double)VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
        if ((*(double *)(puVar2 + 8) * dVar7 < dVar8) || (dVar8 < dVar7 * *(double *)(puVar2 + 6)))
        {
          av_log(param_1,0x10,"Value %f for parameter \'%s\' out of range [%g - %g]\n",*puVar2,
                 dVar8 / dVar7,*puVar2);
          return 0xffffffde;
        }
        if (uVar3 < 7) {
          switch(uVar3) {
          case 1:
switchD_00026080_caseD_1:
            dVar8 = dVar8 / dVar7;
LAB_000260ec:
            lVar9 = llrint(dVar8);
            *(int *)(local_3c[0] + iVar5) = (int)lVar9;
            return 0;
          case 2:
switchD_00026080_caseD_2:
            dVar8 = (double)llrint(dVar8 / dVar7);
            *pdVar6 = dVar8;
            return 0;
          case 3:
            *pdVar6 = dVar8 / dVar7;
            return 0;
          case 4:
            *(float *)pdVar6 = (float)(dVar8 / dVar7);
            return 0;
          case 6:
            *(float *)(local_3c[0] + iVar5) = param_3;
            *(float *)((int)pdVar6 + 4) = param_4;
            return 0;
          }
        }
        else {
          if (uVar3 == 0x44555220) goto switchD_00026080_caseD_2;
          if (uVar3 < 0x44555221) {
            if (uVar3 == 0x43484c41) goto switchD_00026080_caseD_2;
          }
          else if ((uVar3 == 0x50464d54) || (uVar3 == 0x53464d54)) goto switchD_00026080_caseD_1;
        }
      }
    }
    uVar4 = 0xffffffea;
  }
  return uVar4;
}



/* FUNCTION av_opt_set_sample_fmt @ 000261fc */

undefined4
av_opt_set_sample_fmt(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int extraout_s15;
  double dVar5;
  int local_1c [2];
  
  iVar1 = av_opt_find2(param_1,param_2,0,0,param_4,local_1c);
  if ((iVar1 == 0) || (local_1c[0] == 0)) {
    uVar2 = 0xabafb008;
  }
  else if (*(int *)(iVar1 + 0xc) == 0x53464d54) {
    dVar5 = *(double *)(iVar1 + 0x18);
    if (dVar5 <= -1.0) {
      iVar4 = -1;
      iVar3 = extraout_s15;
    }
    else {
      iVar3 = (int)(longlong)dVar5;
      iVar4 = 0x53464d54;
    }
    if (-1.0 < dVar5) {
      iVar4 = iVar3;
    }
    if (*(double *)(iVar1 + 0x20) <= 9.0) {
      iVar3 = (int)(longlong)*(double *)(iVar1 + 0x20);
    }
    else {
      iVar3 = 9;
    }
    if (param_3 < iVar4 || iVar3 < param_3) {
      av_log(param_1,0x10,"Value %d for parameter \'%s\' out of %s format range [%d - %d]\n",param_3
             ,param_2,"sample",iVar4,iVar3);
      uVar2 = 0xffffffde;
    }
    else {
      *(int *)(local_1c[0] + *(int *)(iVar1 + 8)) = param_3;
      uVar2 = 0;
    }
  }
  else {
    av_log(param_1,0x10,"The value set by option \'%s\' is not a %s format",param_2,"sample");
    uVar2 = 0xffffffea;
  }
  return uVar2;
}



/* FUNCTION av_opt_set_channel_layout @ 000262dc */

undefined4
av_opt_set_channel_layout
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int local_14;
  
  puVar1 = (undefined4 *)av_opt_find2(param_1,param_2,0,0,param_5,&local_14);
  if ((puVar1 == (undefined4 *)0x0) || (local_14 == 0)) {
    uVar2 = 0xabafb008;
  }
  else if (puVar1[3] == 0x43484c41) {
    iVar3 = puVar1[2];
    uVar2 = 0;
    *(undefined4 *)(local_14 + iVar3) = param_3;
    ((undefined4 *)(local_14 + iVar3))[1] = param_4;
  }
  else {
    av_log(param_1,0x10,"The value set by option \'%s\' is not a channel layout.\n",*puVar1);
    uVar2 = 0xffffffea;
  }
  return uVar2;
}



/* FUNCTION av_opt_set_dict_val @ 0002633c */

undefined4
av_opt_set_dict_val(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int local_14;
  
  iVar1 = av_opt_find2(param_1,param_2,0,0,param_4,&local_14);
  if ((iVar1 == 0) || (local_14 == 0)) {
    uVar2 = 0xabafb008;
  }
  else if ((*(uint *)(iVar1 + 0x28) & 0x80) == 0) {
    iVar1 = *(int *)(iVar1 + 8) + local_14;
    av_dict_free(iVar1);
    av_dict_copy(iVar1,param_3,0);
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffea;
  }
  return uVar2;
}



/* FUNCTION av_opt_get @ 0002638c */

undefined4 av_opt_get(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  float fVar9;
  float *pfVar10;
  float fVar11;
  undefined8 uVar12;
  longlong lVar13;
  int param6;
  int local_9c;
  char local_98 [128];
  
  iVar1 = av_opt_find2(param_1,param_2,0,0,param_3);
  if ((iVar1 == 0) || (local_9c == 0)) {
    return 0xabafb008;
  }
  iVar8 = *(int *)(iVar1 + 8);
  if (iVar8 < 1) {
    if (*(int *)(iVar1 + 0xc) != 0x80) {
      return 0xabafb008;
    }
    uVar2 = 0;
LAB_0002652a:
    local_98[0] = '\0';
    uVar5 = snprintf(local_98,0x80,"%f",uVar2,*(undefined4 *)(iVar1 + 0x10),
                     *(undefined4 *)(iVar1 + 0x14));
    goto LAB_00026542;
  }
  local_98[0] = '\0';
  uVar5 = *(uint *)(iVar1 + 0xc);
  pfVar10 = (float *)(local_9c + iVar8);
  if (7 < uVar5) {
    if (uVar5 == 0x50464d54) {
      puVar3 = (undefined *)av_get_pix_fmt_name(*(undefined4 *)(local_9c + iVar8));
      if (puVar3 == (undefined *)0x0) {
        puVar3 = &DAT_00043c14;
      }
      uVar5 = snprintf(local_98,0x80,"%s",puVar3);
    }
    else {
      if (uVar5 < 0x50464d55) {
        uVar2 = 0x434f4c52;
        if (uVar5 == 0x434f4c52) {
          snprintf(local_98,0x80,"0x%02x%02x%02x%02x",(uint)*(byte *)(local_9c + iVar8),
                   (uint)*(byte *)((int)pfVar10 + 1),(uint)*(byte *)((int)pfVar10 + 2),
                   (uint)*(byte *)((int)pfVar10 + 3));
          goto LAB_00026420;
        }
        if (0x434f4c52 < uVar5) {
          if (uVar5 != 0x44555220) {
            return 0xffffffea;
          }
          fVar9 = *pfVar10;
          fVar11 = pfVar10[1];
          FUN_0003e9f8(fVar9,fVar11,1000000,0);
          param6 = extraout_r2;
          uVar12 = FUN_0003e9f8(fVar9,fVar11,1000000,0);
          FUN_0003e9f8((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0x3c,0);
          iVar8 = extraout_r2_00;
          uVar12 = FUN_0003e9f8(fVar9,fVar11,60000000,0);
          FUN_0003e9f8((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0x3c,0);
          iVar1 = extraout_r2_01;
          lVar13 = FUN_0003e9f8(fVar9,fVar11,3600000000,0);
          snprintf(local_98,0x80,"%lli:%02d:%02d.%06d",lVar13,iVar1,iVar8,param6);
          goto LAB_00026420;
        }
        if (uVar5 != 0x80) {
          if (uVar5 != 0x43484c41) {
            return 0xffffffea;
          }
          snprintf(local_98,0x80,"0x%llx",*(ulonglong *)pfVar10);
          goto LAB_00026420;
        }
        goto LAB_0002652a;
      }
      if (uVar5 == 0x53495a45) {
        snprintf(local_98,0x80,"%dx%d",*(int *)(local_9c + iVar8),(int)pfVar10[1]);
        goto LAB_00026420;
      }
      if (uVar5 == 0x56524154) goto switchD_000263ce_caseD_6;
      if (uVar5 != 0x53464d54) {
        return 0xffffffea;
      }
      puVar3 = (undefined *)av_get_sample_fmt_name(*(undefined4 *)(local_9c + iVar8));
      if (puVar3 == (undefined *)0x0) {
        puVar3 = &DAT_00043c14;
      }
      uVar5 = snprintf(local_98,0x80,"%s",puVar3);
    }
    goto LAB_00026542;
  }
  switch(uVar5) {
  case 1:
    snprintf(local_98,0x80,"%d",*(undefined4 *)(local_9c + iVar8));
    break;
  case 2:
    snprintf(local_98,0x80,"%lld",0,*pfVar10,pfVar10[1]);
    break;
  case 3:
    uVar5 = snprintf(local_98,0x80,"%f",0,*pfVar10,pfVar10[1]);
    goto LAB_00026542;
  case 4:
    uVar5 = snprintf(local_98,0x80,"%f",0,(double)*pfVar10);
LAB_00026542:
    if (0x7f < uVar5) {
      return 0xffffffea;
    }
    break;
  case 5:
    if (*(int *)(local_9c + iVar8) == 0) {
      uVar2 = av_strdup("");
      *param_4 = uVar2;
      return 0;
    }
    uVar2 = av_strdup(*(int *)(local_9c + iVar8));
    *param_4 = uVar2;
    return 0;
  case 6:
switchD_000263ce_caseD_6:
    snprintf(local_98,0x80,"%d/%d",*(int *)(local_9c + iVar8),(int)pfVar10[1]);
    break;
  case 7:
    fVar9 = pfVar10[1];
    lVar13 = (longlong)(int)fVar9 * 2 + 1;
    if ((int)((ulonglong)lVar13 >> 0x20) != 0 || 0x7fffffff < (uint)lVar13) {
      return 0xffffffea;
    }
    puVar4 = (undefined1 *)av_malloc((int)fVar9 * 2 + 1);
    *param_4 = puVar4;
    if (puVar4 == (undefined1 *)0x0) {
      return 0xfffffff4;
    }
    if (fVar9 == 0.0) {
      *puVar4 = 0;
      return 0;
    }
    pbVar6 = *(byte **)(local_9c + iVar8);
    if (0 < (int)fVar9) {
      iVar1 = 0;
      pbVar7 = pbVar6;
      while( true ) {
        snprintf(puVar4 + iVar1,3,"%02X",(uint)*pbVar7);
        iVar1 = iVar1 + 2;
        if (pbVar6 + (int)fVar9 == pbVar7 + 1) break;
        puVar4 = (undefined1 *)*param_4;
        pbVar7 = pbVar7 + 1;
      }
    }
    return 0;
  default:
    snprintf(local_98,0x80,"0x%08X",*(uint *)(local_9c + iVar8));
  }
LAB_00026420:
  uVar2 = av_strdup(local_98);
  *param_4 = uVar2;
  return 0;
}



/* FUNCTION av_opt_get_image_size @ 0002670c */

undefined4
av_opt_get_image_size
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
          undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int local_1c [2];
  
  iVar1 = av_opt_find2(param_1,param_2,0,0,param_3,local_1c);
  if ((iVar1 == 0) || (local_1c[0] == 0)) {
    uVar2 = 0xabafb008;
  }
  else if (*(int *)(iVar1 + 0xc) == 0x53495a45) {
    iVar1 = *(int *)(iVar1 + 8);
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = *(undefined4 *)(local_1c[0] + iVar1);
    }
    uVar2 = 0;
    if (param_5 != (undefined4 *)0x0) {
      uVar2 = 0;
      *param_5 = *(undefined4 *)(local_1c[0] + iVar1 + 4);
    }
  }
  else {
    av_log(param_1,0x10,"The value for option \'%s\' is not an image size.\n",param_2);
    uVar2 = 0xffffffea;
  }
  return uVar2;
}



/* FUNCTION av_opt_get_pixel_fmt @ 00026774 */

undefined4
av_opt_get_pixel_fmt(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int local_14;
  
  iVar1 = av_opt_find2(param_1,param_2,0,0,param_3,&local_14);
  if ((iVar1 == 0) || (local_14 == 0)) {
    uVar2 = 0xabafb008;
  }
  else if (*(int *)(iVar1 + 0xc) == 0x50464d54) {
    uVar2 = 0;
    *param_4 = *(undefined4 *)(local_14 + *(int *)(iVar1 + 8));
  }
  else {
    av_log(param_1,0x10,"The value for option \'%s\' is not a %s format.\n","pixel",param_2);
    uVar2 = 0xffffffea;
  }
  return uVar2;
}



/* FUNCTION av_opt_get_channel_layout @ 000267d8 */

undefined4
av_opt_get_channel_layout
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int local_14;
  
  iVar1 = av_opt_find2(param_1,param_2,0,0,param_3,&local_14);
  if ((iVar1 == 0) || (local_14 == 0)) {
    uVar2 = 0xabafb008;
  }
  else if (*(int *)(iVar1 + 0xc) == 0x43484c41) {
    uVar2 = 0;
    puVar3 = (undefined4 *)(local_14 + *(int *)(iVar1 + 8));
    uVar4 = puVar3[1];
    *param_4 = *puVar3;
    param_4[1] = uVar4;
  }
  else {
    av_log(param_1,0x10,"The value for option \'%s\' is not a channel layout.\n",param_2);
    uVar2 = 0xffffffea;
  }
  return uVar2;
}



/* FUNCTION av_opt_get_dict_val @ 00026838 */

undefined4
av_opt_get_dict_val(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int local_14 [2];
  
  iVar1 = av_opt_find2(param_1,param_2,0,0,param_3,local_14);
  if ((iVar1 == 0) || (local_14[0] == 0)) {
    uVar2 = 0xabafb008;
  }
  else if (*(int *)(iVar1 + 0xc) == 8) {
    av_dict_copy(param_4,*(undefined4 *)(local_14[0] + *(int *)(iVar1 + 8)),0);
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffea;
  }
  return uVar2;
}



/* FUNCTION av_opt_find @ 0002687c */

void av_opt_find(void)

{
  av_opt_find2();
  return;
}



/* FUNCTION FUN_00026890 @ 00026890 */

int FUN_00026890(undefined4 param_1,undefined4 param_2,int param_3,char *param_4,uint *param_5)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  char cVar8;
  byte bVar9;
  uint uVar10;
  int iVar11;
  char *pcVar12;
  char *pcVar13;
  int iVar14;
  undefined4 *puVar15;
  bool bVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  int local_46c;
  undefined8 local_468;
  int local_458;
  int local_454;
  undefined1 uStack_441;
  int local_440;
  undefined4 local_43c;
  undefined8 local_438;
  char local_430 [255];
  undefined1 local_331;
  undefined8 local_330 [96];
  
  iVar2 = __isoc99_sscanf(param_4,"%d%*1[:/]%d%c",&local_440,&local_43c,&uStack_441);
  if (iVar2 == 2) {
    iVar2 = FUN_00025368(0,param_1,param_3,param_5,local_43c,local_440,local_440 >> 0x1f);
    if (-1 < iVar2) {
      return iVar2;
    }
  }
  do {
    pcVar13 = param_4;
    if (*(int *)(param_3 + 0xc) == 0) {
      cVar1 = *param_4;
      bVar9 = cVar1 - 0x2b;
      if ((bVar9 & 0xfd) == 0) {
        pcVar13 = param_4 + 1;
        cVar8 = *pcVar13;
        bVar9 = cVar8 - 0x2b;
      }
      else {
        cVar8 = cVar1;
        cVar1 = '\0';
      }
      pcVar12 = (char *)((int)&local_438 + 7);
      iVar2 = 0;
      pcVar3 = pcVar13;
      while (cVar8 != '\0' && (bVar9 & 0xfd) != 0) {
        iVar2 = iVar2 + 1;
        pcVar12 = pcVar12 + 1;
        *pcVar12 = cVar8;
        if (iVar2 == 0xff) {
          param_4 = local_430;
          local_331 = 0;
          goto LAB_00026940;
        }
        pcVar3 = pcVar3 + 1;
        cVar8 = *pcVar3;
        bVar9 = cVar8 - 0x2b;
      }
      if (iVar2 == 0) {
        param_4 = pcVar13;
      }
      else {
        param_4 = local_430;
      }
      local_430[iVar2] = '\0';
    }
    else {
      iVar2 = 0;
      cVar1 = '\0';
    }
LAB_00026940:
    iVar4 = av_opt_find(param_2,param_4,*(undefined4 *)(param_3 + 0x2c),0,0);
    if ((iVar4 == 0) || (*(int *)(iVar4 + 0xc) != 0x80)) {
      if (*(int *)(param_3 + 0x2c) == 0) {
        iVar14 = 2;
        iVar4 = 1;
        local_46c = 5;
        local_458 = 3;
        local_454 = 4;
        iVar11 = 0;
      }
      else {
        puVar15 = (undefined4 *)0x0;
        iVar4 = 0;
LAB_00026a8e:
        iVar11 = iVar4;
        puVar15 = (undefined4 *)av_opt_next(param_2,puVar15);
        iVar4 = iVar11;
        if (puVar15 != (undefined4 *)0x0) {
          while ((puVar15[3] == 0x80 && ((char *)puVar15[0xb] != (char *)0x0))) {
            pcVar12 = *(char **)(param_3 + 0x2c);
            iVar11 = iVar4 + 1;
            iVar14 = strcmp((char *)puVar15[0xb],pcVar12);
            if (iVar14 != 0) break;
            if (0x39 < iVar4) {
              av_log(param_1,0x10,"const_values array too small for %s\n",pcVar12);
              return -0x45574150;
            }
            uVar5 = puVar15[4];
            uVar7 = puVar15[5];
            *(undefined4 *)((int)local_330 + iVar4 * 4) = *puVar15;
            uVar17 = FUN_0003e99c(uVar5,uVar7);
            *(int *)(local_330 + iVar4 + 0x20) = (int)uVar17;
            *(int *)((int)local_330 + (iVar4 * 2 + 0x41) * 4) = (int)((ulonglong)uVar17 >> 0x20);
            puVar15 = (undefined4 *)av_opt_next(param_2,puVar15);
            iVar4 = iVar11;
            if (puVar15 == (undefined4 *)0x0) goto LAB_00026af0;
          }
          goto LAB_00026a8e;
        }
LAB_00026af0:
        local_458 = iVar11 + 3;
        iVar4 = iVar11 + 1;
        iVar14 = iVar11 + 2;
        local_454 = iVar11 + 4;
        local_46c = iVar11 + 5;
      }
      uVar10 = *(uint *)(param_3 + 0xc);
      bVar16 = 0x7f < uVar10;
      if (uVar10 != 0x80) {
        bVar16 = 1 < uVar10;
      }
      *(char **)((int)local_330 + iVar11 * 4) = "default";
      if (bVar16 && (uVar10 != 0x80 && uVar10 != 2)) {
        local_468 = *(undefined8 *)(param_3 + 0x10);
      }
      else {
        local_468 = FUN_0003e99c(*(undefined4 *)(param_3 + 0x10),*(undefined4 *)(param_3 + 0x14));
      }
      *(undefined **)((int)local_330 + iVar4 * 4) = &DAT_00043108;
      uVar17 = *(undefined8 *)(param_3 + 0x20);
      local_330[iVar11 + 0x20] = local_468;
      *(undefined **)((int)local_330 + iVar14 * 4) = &DAT_0004310c;
      *(undefined **)((int)local_330 + local_458 * 4) = &DAT_00043c14;
      local_330[iVar4 + 0x20] = uVar17;
      *(undefined **)((int)local_330 + local_454 * 4) = &DAT_0004400c;
      local_330[iVar14 + 0x20] = *(undefined8 *)(param_3 + 0x18);
      *(undefined4 *)((int)local_330 + local_46c * 4) = 0;
      local_330[local_458 + 0x20] = 0;
      local_330[local_454 + 0x20] = 0xbff0000000000000;
      local_330[local_46c + 0x20] = 0;
      iVar4 = av_expr_parse_and_eval(&local_438,param_4,local_330);
      uVar17 = local_438;
      if (iVar4 < 0) {
        av_log(param_1,0x10,"Unable to parse option value \"%s\"\n",pcVar13);
        return iVar4;
      }
    }
    else {
      uVar17 = FUN_0003e99c(*(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0x14));
    }
    local_438._4_4_ = (undefined4)((ulonglong)uVar17 >> 0x20);
    local_438._0_4_ = (undefined4)uVar17;
    if (*(int *)(param_3 + 0xc) == 0) {
      uVar10 = *param_5;
      if (cVar1 == '+') {
        uVar18 = FUN_0003eaa4((undefined4)local_438,local_438._4_4_);
        local_438 = uVar17;
        uVar17 = FUN_0003e99c((uint)uVar18 | uVar10,(int)((ulonglong)uVar18 >> 0x20));
      }
      else if (cVar1 == '-') {
        uVar6 = FUN_0003eaa4((undefined4)local_438,local_438._4_4_);
        local_438 = uVar17;
        uVar17 = FUN_0003e99c(uVar10 & ~uVar6,0);
      }
    }
    local_438._0_4_ = (undefined4)uVar17;
    iVar4 = FUN_00025368((undefined4)local_438,param_1,param_3,param_5,1,1,0);
    local_438 = uVar17;
    if (iVar4 < 0) {
      return iVar4;
    }
    param_4 = pcVar13 + iVar2;
    if (iVar2 == 0) {
      return 0;
    }
    if (*param_4 == '\0') {
      return 0;
    }
  } while( true );
}



/* FUNCTION av_opt_eval_flags @ 00026c30 */

undefined4 av_opt_eval_flags(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (((param_2 == 0) || (*(int *)(param_2 + 0xc) != 0)) || (*(int *)(param_2 + 0x28) << 0x18 < 0))
  {
    uVar1 = 0xffffffea;
  }
  else {
    uVar1 = FUN_00026890(param_1,param_1,param_2,param_3,param_4);
  }
  return uVar1;
}



/* FUNCTION av_opt_eval_int @ 00026c58 */

undefined4 av_opt_eval_int(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (((param_2 == 0) || (*(int *)(param_2 + 0xc) != 1)) || (*(int *)(param_2 + 0x28) << 0x18 < 0))
  {
    uVar1 = 0xffffffea;
  }
  else {
    uVar1 = FUN_00026890(param_1,param_1,param_2,param_3,param_4);
  }
  return uVar1;
}



/* FUNCTION av_opt_eval_int64 @ 00026c84 */

undefined4 av_opt_eval_int64(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (((param_2 == 0) || (*(int *)(param_2 + 0xc) != 2)) || (*(int *)(param_2 + 0x28) << 0x18 < 0))
  {
    uVar1 = 0xffffffea;
  }
  else {
    uVar1 = FUN_00026890(param_1,param_1,param_2,param_3,param_4);
  }
  return uVar1;
}



/* FUNCTION av_opt_eval_float @ 00026cb0 */

undefined4 av_opt_eval_float(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (((param_2 == 0) || (*(int *)(param_2 + 0xc) != 4)) || (*(int *)(param_2 + 0x28) << 0x18 < 0))
  {
    uVar1 = 0xffffffea;
  }
  else {
    uVar1 = FUN_00026890(param_1,param_1,param_2,param_3,param_4);
  }
  return uVar1;
}



/* FUNCTION av_opt_eval_double @ 00026cdc */

undefined4 av_opt_eval_double(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (((param_2 == 0) || (*(int *)(param_2 + 0xc) != 3)) || (*(int *)(param_2 + 0x28) << 0x18 < 0))
  {
    uVar1 = 0xffffffea;
  }
  else {
    uVar1 = FUN_00026890(param_1,param_1,param_2,param_3,param_4);
  }
  return uVar1;
}



/* FUNCTION av_opt_eval_q @ 00026d08 */

undefined4 av_opt_eval_q(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (((param_2 == 0) || (*(int *)(param_2 + 0xc) != 6)) || (*(int *)(param_2 + 0x28) << 0x18 < 0))
  {
    uVar1 = 0xffffffea;
  }
  else {
    uVar1 = FUN_00026890(param_1,param_1,param_2,param_3,param_4);
  }
  return uVar1;
}



/* FUNCTION av_get_string @ 00026d34 */

char * av_get_string(int param_1,undefined4 param_2,int *param_3,char *param_4,size_t param_5)

{
  int iVar1;
  uint uVar2;
  float *pfVar3;
  float fVar4;
  byte *pbVar5;
  char *__s;
  float fVar6;
  
  iVar1 = av_opt_find(param_1,param_2,0,0,1);
  if (iVar1 == 0) {
    return (char *)0x0;
  }
  uVar2 = *(uint *)(iVar1 + 0xc);
  if (uVar2 == 5) {
    pfVar3 = (float *)(*(int *)(iVar1 + 8) + param_1);
    if (param_3 == (int *)0x0) goto switchD_00026d70_caseD_5;
LAB_00026d64:
    *param_3 = iVar1;
  }
  else {
    if (param_5 == 0 || param_4 == (char *)0x0) {
      return (char *)0x0;
    }
    pfVar3 = (float *)(*(int *)(iVar1 + 8) + param_1);
    if (param_3 != (int *)0x0) goto LAB_00026d64;
  }
  if (uVar2 < 8) {
    switch(uVar2) {
    case 1:
      snprintf(param_4,param_5,"%d",*pfVar3);
      return param_4;
    case 2:
      snprintf(param_4,param_5,"%lld",pfVar3,*pfVar3,pfVar3[1]);
      return param_4;
    case 3:
      snprintf(param_4,param_5,"%f",pfVar3,*pfVar3,pfVar3[1]);
      return param_4;
    case 4:
      snprintf(param_4,param_5,"%f",pfVar3,(double)*pfVar3);
      return param_4;
    case 5:
switchD_00026d70_caseD_5:
      return (char *)*pfVar3;
    case 6:
      snprintf(param_4,param_5,"%d/%d",(int)*pfVar3,(int)pfVar3[1]);
      return param_4;
    case 7:
      fVar6 = pfVar3[1];
      if ((int)fVar6 < (int)(param_5 + 1) / 2) {
        fVar4 = *pfVar3;
        if (0 < (int)fVar6) {
          pbVar5 = (byte *)((int)fVar4 - 1);
          __s = param_4;
          do {
            pbVar5 = pbVar5 + 1;
            snprintf(__s,3,"%02X",(uint)*pbVar5);
            __s = __s + 2;
          } while ((byte *)((int)fVar6 + (int)fVar4 + -1) != pbVar5);
        }
        return param_4;
      }
      break;
    default:
      snprintf(param_4,param_5,"0x%08X",(uint)*pfVar3);
      return param_4;
    }
  }
  else if (uVar2 == 0x80) {
    snprintf(param_4,param_5,"%f",pfVar3,*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 0x14)
            );
    return param_4;
  }
  return (char *)0x0;
}



/* FUNCTION av_opt_query_ranges_default @ 00026e90 */

undefined4
av_opt_query_ranges_default
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *__ptr;
  undefined4 *__ptr_00;
  void *__ptr_01;
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  __ptr = (undefined4 *)av_mallocz(0xc);
  __ptr_00 = (undefined4 *)av_mallocz(4);
  __ptr_01 = (void *)av_mallocz(0x30);
  iVar1 = av_opt_find(param_2,param_3,0,0,param_4);
  *param_1 = 0;
  if ((__ptr_01 == (void *)0x0 || __ptr == (undefined4 *)0x0) ||
     (iVar1 == 0 || __ptr_00 == (undefined4 *)0x0)) {
    uVar3 = 0xfffffff4;
  }
  else {
    uVar2 = *(uint *)(iVar1 + 0xc);
    uVar5 = *(undefined4 *)(iVar1 + 0x18);
    uVar6 = *(undefined4 *)(iVar1 + 0x1c);
    uVar3 = *(undefined4 *)(iVar1 + 0x20);
    uVar4 = *(undefined4 *)(iVar1 + 0x24);
    *__ptr = __ptr_00;
    *__ptr_00 = __ptr_01;
    *(undefined4 *)((int)__ptr_01 + 8) = uVar5;
    *(undefined4 *)((int)__ptr_01 + 0xc) = uVar6;
    *(undefined4 *)((int)__ptr_01 + 0x10) = uVar3;
    *(undefined4 *)((int)__ptr_01 + 0x14) = uVar4;
    __ptr[1] = 1;
    __ptr[2] = 1;
    *(undefined4 *)((int)__ptr_01 + 0x28) = 1;
    if (uVar2 == 0x44555220) {
LAB_00026f2c:
      *param_1 = __ptr;
      return 1;
    }
    if (uVar2 < 0x44555221) {
      if (uVar2 == 6) {
        *(undefined4 *)((int)__ptr_01 + 0x18) = 0;
        *(undefined4 *)((int)__ptr_01 + 0x1c) = 0xc1e00000;
        *(undefined4 *)((int)__ptr_01 + 0x20) = 0xffc00000;
        *(undefined4 *)((int)__ptr_01 + 0x24) = 0x41dfffff;
        goto LAB_00026f2c;
      }
      if (uVar2 < 7) {
        if (uVar2 < 5) {
          if (uVar2 != 0) goto LAB_00026f2c;
        }
        else if (uVar2 == 5) {
          *(undefined4 *)((int)__ptr_01 + 0x20) = 0;
          *(undefined4 *)((int)__ptr_01 + 0x24) = 0x4130ffff;
          *(undefined4 *)((int)__ptr_01 + 8) = 0;
          *(undefined4 *)((int)__ptr_01 + 0xc) = 0xbff00000;
          *(undefined4 *)((int)__ptr_01 + 0x18) = 0;
          *(undefined4 *)((int)__ptr_01 + 0x1c) = 0;
          *(undefined4 *)((int)__ptr_01 + 0x10) = 0xffc00000;
          *(undefined4 *)((int)__ptr_01 + 0x14) = 0x41dfffff;
          goto LAB_00026f2c;
        }
      }
      else if ((uVar2 == 0x43484c41) || (uVar2 == 0x434f4c52)) goto LAB_00026f2c;
    }
    else {
      if (uVar2 == 0x53495a45) {
        *(undefined4 *)((int)__ptr_01 + 0x18) = 0;
        *(undefined4 *)((int)__ptr_01 + 0x1c) = 0;
        *(undefined4 *)((int)__ptr_01 + 8) = 0;
        *(undefined4 *)((int)__ptr_01 + 0xc) = 0;
        *(undefined4 *)((int)__ptr_01 + 0x20) = 0;
        *(undefined4 *)((int)__ptr_01 + 0x24) = 0x413fffff;
        *(undefined4 *)((int)__ptr_01 + 0x10) = 0xfe000000;
        *(undefined4 *)((int)__ptr_01 + 0x14) = 0x41afffff;
        goto LAB_00026f2c;
      }
      if (uVar2 < 0x53495a46) {
        if ((uVar2 == 0x50464d54) || (uVar2 == 0x53464d54)) goto LAB_00026f2c;
      }
      else if (uVar2 == 0x56524154) {
        *(undefined4 *)((int)__ptr_01 + 0x18) = 0;
        *(undefined4 *)((int)__ptr_01 + 0x1c) = 0x3ff00000;
        *(undefined4 *)((int)__ptr_01 + 0x20) = 0xffc00000;
        *(undefined4 *)((int)__ptr_01 + 0x24) = 0x41dfffff;
        *(undefined4 *)((int)__ptr_01 + 0x10) = 0xffc00000;
        *(undefined4 *)((int)__ptr_01 + 0x14) = 0x41dfffff;
        *(undefined4 *)((int)__ptr_01 + 8) = 0;
        *(undefined4 *)((int)__ptr_01 + 0xc) = 0x3ff00000;
        goto LAB_00026f2c;
      }
    }
    uVar3 = 0xffffffda;
  }
  av_free(__ptr);
  av_free(__ptr_01);
  av_free(__ptr_00);
  return uVar3;
}



/* FUNCTION av_opt_set @ 00027040 */

int av_opt_set(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  longlong *plVar5;
  int iVar6;
  longlong lVar7;
  char *pcVar8;
  int local_24 [2];
  
  iVar1 = av_opt_find2(param_1,param_2,0,0,param_4,local_24);
  if ((iVar1 == 0) || (local_24[0] == 0)) {
    iVar3 = -0x54504ff8;
  }
  else if (((param_3 == (char *)0x0) &&
           (iVar3 = *(int *)(iVar1 + 0xc),
           iVar3 != 0x43484c41 &&
           (iVar3 != 0x434f4c52 &&
           (iVar3 != 0x44555220 &&
           (iVar3 != 0x56524154 &&
           (iVar3 != 0x53495a45 && (iVar3 != 0x53464d54 && (iVar3 != 5 && iVar3 != 0x50464d54)))))))
           ) || ((*(uint *)(iVar1 + 0x28) & 0x80) != 0)) {
    iVar3 = -0x16;
  }
  else {
    uVar2 = *(uint *)(iVar1 + 0xc);
    iVar6 = *(int *)(iVar1 + 8);
    plVar5 = (longlong *)(local_24[0] + iVar6);
    iVar3 = 0;
    if (uVar2 == 0x44555220) {
      if (param_3 == (char *)0x0) {
        *plVar5 = 0;
      }
      else {
        iVar3 = av_parse_time(plVar5,param_3,1);
        if (iVar3 < 0) {
          av_log(param_1,0x10,"Unable to parse option value \"%s\" as duration\n",param_3);
        }
      }
    }
    else {
      if (uVar2 < 0x44555221) {
        if (uVar2 < 8) {
          switch(uVar2) {
          case 5:
            av_freep(plVar5);
            uVar4 = av_strdup(param_3);
            *(undefined4 *)(local_24[0] + iVar6) = uVar4;
            return 0;
          default:
            iVar1 = FUN_00026890(param_1,local_24[0],iVar1,param_3,plVar5);
            return iVar1;
          case 7:
            iVar1 = FUN_00025928(param_3,plVar5);
            return iVar1;
          }
        }
        if (uVar2 == 0x43484c41) {
          if ((param_3 != (char *)0x0) && (iVar1 = strcmp(param_3,"none"), iVar1 != 0)) {
            lVar7 = FUN_0001c618(param_3,0);
            if (lVar7 == 0) {
              iVar3 = -0x16;
              av_log(param_1,0x10,"Unable to parse option value \"%s\" as channel layout\n",param_3)
              ;
            }
            *plVar5 = lVar7;
            return iVar3;
          }
          *plVar5 = 0;
        }
        else if (uVar2 == 0x434f4c52) {
          if (param_3 == (char *)0x0) {
            return 0;
          }
          iVar1 = av_parse_color(plVar5,param_3,0xffffffff,param_1);
          if (iVar1 < 0) {
            av_log(param_1,0x10,"Unable to parse option value \"%s\" as color\n",param_3);
            return iVar1;
          }
          return iVar1;
        }
      }
      else {
        if (uVar2 == 0x53495a45) {
          if ((param_3 == (char *)0x0) || (iVar1 = strcmp(param_3,"none"), iVar1 == 0)) {
            *(undefined4 *)((int)plVar5 + 4) = 0;
            *(undefined4 *)(local_24[0] + iVar6) = 0;
            return 0;
          }
          iVar1 = av_parse_video_size(plVar5,(int)plVar5 + 4,param_3);
          if (iVar1 < 0) {
            av_log(param_1,0x10,"Unable to parse option value \"%s\" as image size\n",param_3);
            return iVar1;
          }
          return iVar1;
        }
        if (uVar2 < 0x53495a46) {
          if (uVar2 == 0x50464d54) {
            iVar3 = 0x138;
            uVar4 = 0x14d;
            pcVar8 = "pixel format";
LAB_0002715c:
            iVar1 = FUN_00025560(param_1,iVar1,param_3,plVar5,uVar4,
                                 *(undefined4 *)((int)&__DT_PLTGOT + iVar3),pcVar8);
            return iVar1;
          }
          if (uVar2 == 0x53464d54) {
            iVar3 = 0x144;
            uVar4 = 10;
            pcVar8 = "sample format";
            goto LAB_0002715c;
          }
        }
        else if (uVar2 == 0x56524154) {
          if (param_3 == (char *)0x0) {
            iVar1 = -0x16;
          }
          else {
            iVar1 = av_parse_video_rate(plVar5,param_3);
            if (-1 < iVar1) {
              return iVar1;
            }
          }
          av_log(param_1,0x10,"Unable to parse option value \"%s\" as video rate\n",param_3);
          return iVar1;
        }
      }
      iVar3 = -0x16;
      av_log(param_1,0x10,"Invalid option type.\n");
    }
  }
  return iVar3;
}



/* FUNCTION av_set_string3 @ 00027358 */

void av_set_string3(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 *param_5)

{
  undefined4 uVar1;
  
  uVar1 = av_opt_find(param_1,param_2,0,0,0);
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = uVar1;
  }
  av_opt_set(param_1,param_2,param_3,0);
  return;
}



/* FUNCTION av_set_options_string @ 00027384 */

int av_set_options_string(undefined4 param_1,char *param_2,char *param_3,undefined4 param_4)

{
  char *pcVar1;
  char *pcVar2;
  size_t sVar3;
  void *__ptr;
  int iVar4;
  int iVar5;
  void *pvVar6;
  char *local_34 [2];
  char *local_2c [2];
  
  iVar5 = 0;
  if ((param_2 != (char *)0x0) && (iVar5 = 0, *param_2 != '\0')) {
    iVar5 = 0;
    local_34[0] = param_2;
    while( true ) {
      pcVar2 = (char *)av_get_token(local_34,param_3);
      pcVar1 = local_34[0];
      if (pcVar2 == (char *)0x0) {
        return -0xc;
      }
      iVar5 = iVar5 + 1;
      local_2c[0] = pcVar2;
      if (*pcVar2 == '\0') break;
      sVar3 = strspn(local_34[0],param_3);
      if (sVar3 == 0) break;
      local_34[0] = pcVar1 + 1;
      __ptr = (void *)av_get_token(local_34,param_4);
      if (__ptr == (void *)0x0) {
        av_freep(local_2c,0x30,"Setting entry with key \'%s\' to value \'%s\'\n");
        return -0xc;
      }
      pvVar6 = __ptr;
      av_log(param_1,0x30,"Setting entry with key \'%s\' to value \'%s\'\n",local_2c[0],__ptr);
      iVar4 = av_opt_set(param_1,local_2c[0],__ptr,1);
      if (iVar4 == -0x54504ff8) {
        av_log(param_1,0x10,"Key \'%s\' not found.\n",local_2c[0],pvVar6);
        av_free(local_2c[0]);
        av_free(__ptr);
        return -0x54504ff8;
      }
      av_free(local_2c[0]);
      av_free(__ptr);
      if (iVar4 < 0) {
        return iVar4;
      }
      if (*local_34[0] == '\0') {
        return iVar5;
      }
      pcVar1 = local_34[0] + 1;
      local_34[0] = local_34[0] + 1;
      if (*pcVar1 == '\0') {
        return iVar5;
      }
    }
    iVar5 = -0x16;
    av_log(param_1,0x10,"Missing key or no key/value separator found after key \'%s\'\n",pcVar2);
    av_free(local_2c[0]);
  }
  return iVar5;
}



/* FUNCTION av_opt_set_from_string @ 000274a0 */

int av_opt_set_from_string
              (undefined4 param_1,char *param_2,int *param_3,undefined4 param_4,undefined4 param_5)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  void *pvVar5;
  int local_88;
  char *local_7c [2];
  int local_74;
  void *local_70;
  void *local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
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
  
  local_74 = 0;
  iVar2 = 0;
  if (param_2 != (char *)0x0) {
    if (param_3 == (int *)0x0) {
      param_3 = &local_74;
    }
    iVar2 = 0;
    if (*param_2 != '\0') {
      local_88 = 0;
      local_7c[0] = param_2;
      while( true ) {
        iVar2 = av_opt_get_key_value(local_7c,param_4,param_5,*param_3 != 0,&local_70,&local_6c);
        pcVar1 = local_7c[0];
        if (iVar2 < 0) {
          if (iVar2 == -0x16) {
            av_log(param_1,0x10,"No option name near \'%s\'\n",local_7c[0]);
            return -0x16;
          }
          uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_68 = 0;
          local_58 = 0;
          local_50 = 0;
          local_48 = 0;
          local_40 = 0;
          local_38 = 0;
          local_30 = 0;
          uStack_54 = uStack_64;
          uStack_4c = uStack_64;
          uStack_44 = uStack_64;
          uStack_3c = uStack_64;
          uStack_34 = uStack_64;
          uStack_2c = uStack_64;
          av_strerror(iVar2,&local_68,0x40);
          av_log(param_1,0x10,"Unable to parse \'%s\': %s\n",pcVar1,&local_68);
          return iVar2;
        }
        if (*local_7c[0] != '\0') {
          local_7c[0] = local_7c[0] + 1;
        }
        if (local_70 == (void *)0x0) {
          piVar3 = param_3 + 1;
          pvVar4 = (void *)*param_3;
        }
        else {
          iVar2 = *param_3;
          piVar3 = param_3;
          while (pvVar4 = local_70, iVar2 != 0) {
            piVar3 = piVar3 + 1;
            iVar2 = *piVar3;
          }
        }
        pvVar5 = local_6c;
        av_log(param_1,0x30,"Setting \'%s\' to value \'%s\'\n",pvVar4,local_6c);
        iVar2 = av_opt_set(param_1,pvVar4,local_6c,0);
        if (iVar2 < 0) break;
        local_88 = local_88 + 1;
        av_free(local_6c);
        av_free(local_70);
        param_3 = piVar3;
        if (*local_7c[0] == '\0') {
          return local_88;
        }
      }
      if (iVar2 == -0x54504ff8) {
        av_log(param_1,0x10,"Option \'%s\' not found\n",pvVar4,pvVar5);
      }
      av_free(local_6c);
      av_free(local_70);
    }
  }
  return iVar2;
}



/* FUNCTION av_opt_set_dict2 @ 00027610 */

int av_opt_set_dict2(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_24;
  
  puVar2 = (undefined4 *)0x0;
  local_24 = 0;
  iVar1 = 0;
  if (param_2 != (undefined4 *)0x0) {
    do {
      while( true ) {
        puVar2 = (undefined4 *)av_dict_get(*param_2,"",puVar2,2);
        if (puVar2 == (undefined4 *)0x0) {
          iVar1 = 0;
          goto LAB_0002766a;
        }
        iVar1 = av_opt_set(param_1,*puVar2,puVar2[1],param_3);
        if (iVar1 != -0x54504ff8) break;
        av_dict_set(&local_24,*puVar2,puVar2[1],0);
      }
    } while (-1 < iVar1);
    av_log(param_1,0x10,"Error setting option %s to value %s.\n",*puVar2,puVar2[1]);
LAB_0002766a:
    av_dict_free(param_2);
    *param_2 = local_24;
  }
  return iVar1;
}



/* FUNCTION av_opt_set_dict @ 00027698 */

void av_opt_set_dict(undefined4 param_1,undefined4 param_2)

{
  av_opt_set_dict2(param_1,param_2,0);
  return;
}



/* FUNCTION av_get_q @ 000276a0 */

int * av_get_q(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  double *pdVar5;
  double dVar6;
  int local_1c [2];
  
  iVar1 = av_opt_find2(param_2,param_3,0,0,0,local_1c);
  if ((iVar1 == 0) || (local_1c[0] == 0)) {
switchD_000276da_caseD_5:
    *param_1 = 0;
    param_1[1] = 0;
    return param_1;
  }
  iVar4 = *(int *)(iVar1 + 8);
  pdVar5 = (double *)(local_1c[0] + iVar4);
  if (param_4 != (int *)0x0) {
    *param_4 = iVar1;
  }
  uVar3 = *(uint *)(iVar1 + 0xc);
  if (uVar3 < 7) {
    switch(uVar3) {
    case 0:
      iVar1 = *(int *)(local_1c[0] + iVar4);
      iVar4 = 0;
      goto LAB_00027744;
    case 1:
switchD_000276da_caseD_1:
      iVar1 = *(int *)(local_1c[0] + iVar4);
      iVar4 = 1;
      goto LAB_00027774;
    case 2:
      goto switchD_000276da_caseD_2;
    case 3:
      dVar6 = *pdVar5;
      break;
    case 4:
      dVar6 = (double)*(float *)pdVar5;
      break;
    default:
      goto switchD_000276da_caseD_5;
    case 6:
      iVar1 = *(int *)(local_1c[0] + iVar4);
      iVar4 = *(int *)((int)pdVar5 + 4);
      goto LAB_00027774;
    }
joined_r0x00027726:
    uVar2 = SUB84(dVar6,0);
    if (dVar6 != 1.0) goto LAB_00027754;
    iVar4 = 1;
    iVar1 = 1;
  }
  else {
    if (uVar3 != 0x43484c41) {
      if (uVar3 < 0x43484c42) {
        if (uVar3 != 0x80) goto switchD_000276da_caseD_5;
        dVar6 = *(double *)(iVar1 + 0x10);
        goto joined_r0x00027726;
      }
      if ((uVar3 == 0x50464d54) || (uVar3 == 0x53464d54)) goto switchD_000276da_caseD_1;
      if (uVar3 != 0x44555220) goto switchD_000276da_caseD_5;
    }
switchD_000276da_caseD_2:
    iVar1 = *(int *)pdVar5;
    iVar4 = *(int *)((int)pdVar5 + 4);
LAB_00027744:
    if (iVar4 != iVar1 >> 0x1f) {
      uVar2 = FUN_0003e99c();
LAB_00027754:
      av_d2q(uVar2,param_1,0x1000000);
      return param_1;
    }
    iVar4 = 1;
  }
LAB_00027774:
  *param_1 = iVar1;
  param_1[1] = iVar4;
  return param_1;
}



/* FUNCTION av_opt_get_sample_fmt @ 000277bc */

undefined4
av_opt_get_sample_fmt(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int local_14;
  
  iVar1 = av_opt_find2(param_1,param_2,0,0,param_3,&local_14);
  if ((iVar1 == 0) || (local_14 == 0)) {
    uVar2 = 0xabafb008;
  }
  else if (*(int *)(iVar1 + 0xc) == 0x53464d54) {
    uVar2 = 0;
    *param_4 = *(undefined4 *)(local_14 + *(int *)(iVar1 + 8));
  }
  else {
    av_log(param_1,0x10,"The value for option \'%s\' is not a %s format.\n","sample",param_2);
    uVar2 = 0xffffffea;
  }
  return uVar2;
}



/* FUNCTION av_opt_set_pixel_fmt @ 00027820 */

undefined4
av_opt_set_pixel_fmt(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int extraout_s15;
  double dVar5;
  int local_1c [2];
  
  iVar1 = av_opt_find2(param_1,param_2,0,0,param_4,local_1c);
  if ((iVar1 == 0) || (local_1c[0] == 0)) {
    uVar2 = 0xabafb008;
  }
  else if (*(int *)(iVar1 + 0xc) == 0x50464d54) {
    dVar5 = *(double *)(iVar1 + 0x18);
    iVar4 = extraout_s15;
    if (-1.0 < dVar5) {
      iVar4 = (int)(longlong)dVar5;
    }
    if (dVar5 <= -1.0) {
      iVar4 = -1;
    }
    if (*(double *)(iVar1 + 0x20) <= 332.0) {
      iVar3 = (int)(longlong)*(double *)(iVar1 + 0x20);
    }
    else {
      iVar3 = 0x14c;
    }
    if (param_3 < iVar4 || iVar3 < param_3) {
      av_log(param_1,0x10,"Value %d for parameter \'%s\' out of %s format range [%d - %d]\n",param_3
             ,param_2,"pixel",iVar4,iVar3);
      uVar2 = 0xffffffde;
    }
    else {
      *(int *)(local_1c[0] + *(int *)(iVar1 + 8)) = param_3;
      uVar2 = 0;
    }
  }
  else {
    av_log(param_1,0x10,"The value set by option \'%s\' is not a %s format",param_2,"pixel");
    uVar2 = 0xffffffea;
  }
  return uVar2;
}



/* FUNCTION av_opt_get_video_rate @ 00027910 */

undefined4
av_opt_get_video_rate(undefined4 param_1,undefined4 param_2,undefined4 param_3,float *param_4)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  double *pdVar6;
  double dVar7;
  int local_1c [2];
  
  iVar1 = av_opt_find2(param_1,param_2,0,0,param_3,local_1c);
  if ((iVar1 == 0) || (local_1c[0] == 0)) {
    return 0xffffffff;
  }
  iVar5 = *(int *)(iVar1 + 8);
  uVar2 = *(uint *)(iVar1 + 0xc);
  pdVar6 = (double *)(local_1c[0] + iVar5);
  if (uVar2 < 7) {
    switch(uVar2) {
    case 0:
      fVar4 = *(float *)(local_1c[0] + iVar5);
      fVar3 = 0.0;
      goto LAB_000279b4;
    case 1:
switchD_00027940_caseD_1:
      fVar4 = *(float *)(local_1c[0] + iVar5);
      fVar3 = 1.4013e-45;
      goto LAB_000279ee;
    case 2:
      goto switchD_00027940_caseD_2;
    case 3:
      dVar7 = *pdVar6;
      break;
    case 4:
      dVar7 = (double)*(float *)pdVar6;
      break;
    default:
      return 0xffffffea;
    case 6:
      fVar4 = *(float *)(local_1c[0] + iVar5);
      fVar3 = *(float *)((int)pdVar6 + 4);
      goto LAB_000279ee;
    }
LAB_00027980:
    if (dVar7 == 1.0) {
      fVar3 = 1.4013e-45;
      fVar4 = 1.4013e-45;
      goto LAB_000279ee;
    }
  }
  else {
    if (uVar2 != 0x43484c41) {
      if (uVar2 < 0x43484c42) {
        if (uVar2 != 0x80) {
          return 0xffffffea;
        }
        dVar7 = *(double *)(iVar1 + 0x10);
        goto LAB_00027980;
      }
      if ((uVar2 == 0x50464d54) || (uVar2 == 0x53464d54)) goto switchD_00027940_caseD_1;
      if (uVar2 != 0x44555220) {
        return 0xffffffea;
      }
    }
switchD_00027940_caseD_2:
    fVar4 = *(float *)pdVar6;
    fVar3 = *(float *)((int)pdVar6 + 4);
LAB_000279b4:
    if (fVar3 == (float)((int)fVar4 >> 0x1f)) {
      fVar3 = 1.4013e-45;
LAB_000279ee:
      *param_4 = fVar4;
      param_4[1] = fVar3;
      return 0;
    }
    uVar2 = FUN_0003e99c();
    dVar7 = (double)(ulonglong)uVar2;
  }
  av_d2q(SUB84(dVar7,0),param_4,0x1000000);
  return 0;
}



/* FUNCTION av_opt_get_double @ 00027a08 */

undefined4
av_opt_get_double(undefined4 param_1,undefined4 param_2,undefined4 param_3,double *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  double *pdVar4;
  uint in_fpscr;
  double dVar5;
  double dVar6;
  int local_14;
  
  iVar1 = av_opt_find2(param_1,param_2,0,0,param_3,&local_14);
  if ((iVar1 == 0) || (local_14 == 0)) {
    return 0xffffffff;
  }
  iVar3 = *(int *)(iVar1 + 8);
  uVar2 = *(uint *)(iVar1 + 0xc);
  pdVar4 = (double *)(local_14 + iVar3);
  if (uVar2 < 7) {
    switch(uVar2) {
    case 0:
      dVar5 = (double)FUN_0003e99c(*(undefined4 *)(local_14 + iVar3),0);
      break;
    case 1:
switchD_00027a38_caseD_1:
      dVar5 = (double)VectorSignedToFloat(*(undefined4 *)(local_14 + iVar3),
                                          (byte)(in_fpscr >> 0x16) & 3);
      break;
    case 2:
      goto switchD_00027a38_caseD_2;
    case 3:
      dVar5 = *pdVar4;
      break;
    case 4:
      dVar5 = (double)*(float *)pdVar4;
      break;
    default:
      return 0xffffffea;
    case 6:
      dVar5 = (double)VectorSignedToFloat(*(undefined4 *)(local_14 + iVar3),
                                          (byte)(in_fpscr >> 0x16) & 3);
      dVar6 = (double)VectorSignedToFloat(*(float *)((int)pdVar4 + 4),(byte)(in_fpscr >> 0x16) & 3);
      dVar5 = dVar5 / dVar6;
    }
  }
  else {
    if (uVar2 != 0x43484c41) {
      if (uVar2 < 0x43484c42) {
        if (uVar2 != 0x80) {
          return 0xffffffea;
        }
        dVar5 = *(double *)(iVar1 + 0x10);
        goto LAB_00027a74;
      }
      if ((uVar2 == 0x50464d54) || (uVar2 == 0x53464d54)) goto switchD_00027a38_caseD_1;
      if (uVar2 != 0x44555220) {
        return 0xffffffea;
      }
    }
switchD_00027a38_caseD_2:
    dVar5 = (double)FUN_0003e99c(*(float *)pdVar4,*(float *)((int)pdVar4 + 4));
  }
LAB_00027a74:
  *param_4 = dVar5;
  return 0;
}



/* FUNCTION av_opt_get_int @ 00027ae8 */

undefined4
av_opt_get_int(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined8 *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  double *pdVar4;
  uint in_fpscr;
  double dVar5;
  double dVar6;
  undefined8 uVar7;
  int local_14;
  
  iVar1 = av_opt_find2(param_1,param_2,0,0,param_3,&local_14);
  if ((iVar1 == 0) || (local_14 == 0)) {
    return 0xffffffff;
  }
  iVar3 = *(int *)(iVar1 + 8);
  uVar2 = *(uint *)(iVar1 + 0xc);
  pdVar4 = (double *)(local_14 + iVar3);
  if (uVar2 < 7) {
    switch(uVar2) {
    case 0:
      dVar5 = (double)FUN_0003e99c(*(undefined4 *)(local_14 + iVar3),0);
      break;
    case 1:
switchD_00027b18_caseD_1:
      dVar5 = (double)VectorSignedToFloat(*(undefined4 *)(local_14 + iVar3),
                                          (byte)(in_fpscr >> 0x16) & 3);
      break;
    case 2:
      goto switchD_00027b18_caseD_2;
    case 3:
      dVar5 = *pdVar4;
      break;
    case 4:
      dVar5 = (double)*(float *)pdVar4;
      break;
    default:
      return 0xffffffea;
    case 6:
      dVar5 = (double)VectorSignedToFloat(*(undefined4 *)(local_14 + iVar3),
                                          (byte)(in_fpscr >> 0x16) & 3);
      dVar6 = (double)VectorSignedToFloat(*(float *)((int)pdVar4 + 4),(byte)(in_fpscr >> 0x16) & 3);
      dVar5 = dVar5 / dVar6;
    }
  }
  else {
    if (uVar2 != 0x43484c41) {
      if (uVar2 < 0x43484c42) {
        if (uVar2 != 0x80) {
          return 0xffffffea;
        }
        dVar5 = *(double *)(iVar1 + 0x10);
        goto LAB_00027b58;
      }
      if ((uVar2 == 0x50464d54) || (uVar2 == 0x53464d54)) goto switchD_00027b18_caseD_1;
      if (uVar2 != 0x44555220) {
        return 0xffffffea;
      }
    }
switchD_00027b18_caseD_2:
    dVar5 = (double)FUN_0003e99c(*(float *)pdVar4,*(float *)((int)pdVar4 + 4));
  }
LAB_00027b58:
  uVar7 = FUN_0003eaa4(SUB84(dVar5,0),(int)((ulonglong)dVar5 >> 0x20));
  *param_4 = uVar7;
  return 0;
}



/* FUNCTION av_opt_flag_is_set @ 00027bd8 */

uint av_opt_flag_is_set(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint local_20 [2];
  
  iVar1 = av_opt_find(param_1,param_2,0,0,0);
  if (iVar1 == 0) {
    av_opt_find(param_1,param_3,0,0,0);
    return 0;
  }
  iVar1 = av_opt_find(param_1,param_3,*(undefined4 *)(iVar1 + 0x2c),0,0);
  if (((iVar1 == 0) || (*(int *)(iVar1 + 0xc) != 0x80)) ||
     (iVar2 = av_opt_get_int(param_1,param_2,0,local_20), iVar2 < 0)) {
    return 0;
  }
  return *(uint *)(iVar1 + 0x10) & local_20[0];
}



/* FUNCTION av_get_double @ 00027c48 */

undefined4 av_get_double(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  float *pfVar5;
  uint in_fpscr;
  undefined8 uVar6;
  double dVar7;
  double dVar8;
  int local_14;
  
  iVar1 = av_opt_find2(param_1,param_2,0,0,0,&local_14);
  if ((iVar1 != 0) && (local_14 != 0)) {
    iVar4 = *(int *)(iVar1 + 8);
    pfVar5 = (float *)(local_14 + iVar4);
    if (param_3 != (int *)0x0) {
      *param_3 = iVar1;
    }
    uVar3 = *(uint *)(iVar1 + 0xc);
    if (uVar3 < 7) {
      switch(uVar3) {
      case 0:
        uVar2 = FUN_0003e99c(*(undefined4 *)(local_14 + iVar4),0);
        return uVar2;
      case 1:
switchD_00027c78_caseD_1:
        uVar6 = VectorSignedToFloat(*(undefined4 *)(local_14 + iVar4),(byte)(in_fpscr >> 0x16) & 3);
        return (int)uVar6;
      case 2:
switchD_00027c78_caseD_2:
        uVar2 = FUN_0003e99c(*pfVar5,pfVar5[1]);
        return uVar2;
      case 3:
        return (int)*(undefined8 *)pfVar5;
      case 4:
        return SUB84((double)*pfVar5,0);
      case 6:
        dVar8 = (double)VectorSignedToFloat(*(undefined4 *)(local_14 + iVar4),
                                            (byte)(in_fpscr >> 0x16) & 3);
        dVar7 = (double)VectorSignedToFloat(pfVar5[1],(byte)(in_fpscr >> 0x16) & 3);
        return SUB84(dVar8 / dVar7,0);
      }
    }
    else {
      if (uVar3 == 0x43484c41) goto switchD_00027c78_caseD_2;
      if (uVar3 < 0x43484c42) {
        if (uVar3 == 0x80) {
          return (int)*(undefined8 *)(iVar1 + 0x10);
        }
      }
      else {
        if ((uVar3 == 0x50464d54) || (uVar3 == 0x53464d54)) goto switchD_00027c78_caseD_1;
        if (uVar3 == 0x44555220) goto switchD_00027c78_caseD_2;
      }
    }
  }
  return 0;
}



/* FUNCTION av_get_int @ 00027d30 */

void av_get_int(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  double *pdVar4;
  uint in_fpscr;
  double dVar5;
  double dVar6;
  int local_14;
  
  iVar1 = av_opt_find2(param_1,param_2,0,0,0,&local_14);
  if ((iVar1 == 0) || (local_14 == 0)) {
switchD_00027d60_caseD_5:
    return;
  }
  iVar3 = *(int *)(iVar1 + 8);
  pdVar4 = (double *)(local_14 + iVar3);
  if (param_3 != (int *)0x0) {
    *param_3 = iVar1;
  }
  uVar2 = *(uint *)(iVar1 + 0xc);
  if (uVar2 < 7) {
    switch(uVar2) {
    case 0:
      dVar5 = (double)FUN_0003e99c(*(undefined4 *)(local_14 + iVar3),0);
      break;
    case 1:
switchD_00027d60_caseD_1:
      dVar5 = (double)VectorSignedToFloat(*(undefined4 *)(local_14 + iVar3),
                                          (byte)(in_fpscr >> 0x16) & 3);
      break;
    case 2:
      goto switchD_00027d60_caseD_2;
    case 3:
      dVar5 = *pdVar4;
      break;
    case 4:
      dVar5 = (double)*(float *)pdVar4;
      break;
    default:
      goto switchD_00027d60_caseD_5;
    case 6:
      dVar5 = (double)VectorSignedToFloat(*(undefined4 *)(local_14 + iVar3),
                                          (byte)(in_fpscr >> 0x16) & 3);
      dVar6 = (double)VectorSignedToFloat(*(float *)((int)pdVar4 + 4),(byte)(in_fpscr >> 0x16) & 3);
      dVar5 = dVar5 / dVar6;
    }
  }
  else {
    if (uVar2 != 0x43484c41) {
      if (uVar2 < 0x43484c42) {
        if (uVar2 != 0x80) {
          return;
        }
        dVar5 = *(double *)(iVar1 + 0x10);
        goto LAB_00027da0;
      }
      if ((uVar2 == 0x50464d54) || (uVar2 == 0x53464d54)) goto switchD_00027d60_caseD_1;
      if (uVar2 != 0x44555220) {
        return;
      }
    }
switchD_00027d60_caseD_2:
    dVar5 = (double)FUN_0003e99c(*(float *)pdVar4,*(float *)((int)pdVar4 + 4));
  }
LAB_00027da0:
  FUN_0003eaa4(SUB84(dVar5,0),(int)((ulonglong)dVar5 >> 0x20));
  return;
}



/* FUNCTION av_opt_get_q @ 00027e10 */

undefined4 av_opt_get_q(undefined4 param_1,undefined4 param_2,undefined4 param_3,float *param_4)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  double *pdVar6;
  double dVar7;
  int local_1c [2];
  
  iVar1 = av_opt_find2(param_1,param_2,0,0,param_3,local_1c);
  if ((iVar1 == 0) || (local_1c[0] == 0)) {
    return 0xffffffff;
  }
  iVar5 = *(int *)(iVar1 + 8);
  uVar2 = *(uint *)(iVar1 + 0xc);
  pdVar6 = (double *)(local_1c[0] + iVar5);
  if (uVar2 < 7) {
    switch(uVar2) {
    case 0:
      fVar4 = *(float *)(local_1c[0] + iVar5);
      fVar3 = 0.0;
      goto LAB_00027eb4;
    case 1:
switchD_00027e40_caseD_1:
      fVar4 = *(float *)(local_1c[0] + iVar5);
      fVar3 = 1.4013e-45;
      goto LAB_00027eee;
    case 2:
      goto switchD_00027e40_caseD_2;
    case 3:
      dVar7 = *pdVar6;
      break;
    case 4:
      dVar7 = (double)*(float *)pdVar6;
      break;
    default:
      return 0xffffffea;
    case 6:
      fVar4 = *(float *)(local_1c[0] + iVar5);
      fVar3 = *(float *)((int)pdVar6 + 4);
      goto LAB_00027eee;
    }
LAB_00027e80:
    if (dVar7 == 1.0) {
      fVar3 = 1.4013e-45;
      fVar4 = 1.4013e-45;
      goto LAB_00027eee;
    }
  }
  else {
    if (uVar2 != 0x43484c41) {
      if (uVar2 < 0x43484c42) {
        if (uVar2 != 0x80) {
          return 0xffffffea;
        }
        dVar7 = *(double *)(iVar1 + 0x10);
        goto LAB_00027e80;
      }
      if ((uVar2 == 0x50464d54) || (uVar2 == 0x53464d54)) goto switchD_00027e40_caseD_1;
      if (uVar2 != 0x44555220) {
        return 0xffffffea;
      }
    }
switchD_00027e40_caseD_2:
    fVar4 = *(float *)pdVar6;
    fVar3 = *(float *)((int)pdVar6 + 4);
LAB_00027eb4:
    if (fVar3 == (float)((int)fVar4 >> 0x1f)) {
      fVar3 = 1.4013e-45;
LAB_00027eee:
      *param_4 = fVar4;
      param_4[1] = fVar3;
      return 0;
    }
    uVar2 = FUN_0003e99c();
    dVar7 = (double)(ulonglong)uVar2;
  }
  av_d2q(SUB84(dVar7,0),param_4,0x1000000);
  return 0;
}



/* FUNCTION av_opt_set_double @ 00027f08 */

undefined4 av_opt_set_double(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  double *pdVar4;
  uint in_fpscr;
  double in_d0;
  longlong lVar5;
  double dVar6;
  int local_2c [2];
  
  iVar1 = av_opt_find2(param_1,param_2,0,0,param_3,local_2c);
  if ((iVar1 == 0) || (local_2c[0] == 0)) {
    return 0xabafb008;
  }
  if ((*(uint *)(iVar1 + 0x28) & 0x80) != 0) {
    return 0xffffffea;
  }
  iVar3 = *(int *)(iVar1 + 8);
  uVar2 = *(uint *)(iVar1 + 0xc);
  pdVar4 = (double *)(local_2c[0] + iVar3);
  if (uVar2 == 0) {
    if (((in_d0 < -1.5) || (4294967295.5 < in_d0)) ||
       (lVar5 = llrint(in_d0 * 256.0), (char)lVar5 != '\0')) {
      av_log(param_1,0x10,
             "Value %f for parameter \'%s\' is not a valid set of 32bit integer flags\n");
      return 0xffffffde;
    }
switchD_00027f72_caseD_1:
    lVar5 = llrint(in_d0);
    *(int *)(local_2c[0] + iVar3) = (int)lVar5;
    return 0;
  }
  if ((*(double *)(iVar1 + 0x20) < in_d0) || (in_d0 < *(double *)(iVar1 + 0x18))) {
    av_log(param_1,0x10,"Value %f for parameter \'%s\' out of range [%g - %g]\n");
    return 0xffffffde;
  }
  if (uVar2 < 7) {
    switch(uVar2) {
    case 1:
      goto switchD_00027f72_caseD_1;
    case 2:
      goto switchD_00027f72_caseD_2;
    case 3:
      *pdVar4 = in_d0;
      return 0;
    case 4:
      *(float *)pdVar4 = (float)in_d0;
      return 0;
    default:
      goto LAB_00027f98;
    case 6:
      dVar6 = (double)VectorSignedToFloat((int)(longlong)in_d0,
                                          (byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
      if (in_d0 == dVar6) {
        *(int *)(local_2c[0] + iVar3) = (int)(longlong)in_d0;
        *(undefined4 *)((int)pdVar4 + 4) = 1;
        return 0;
      }
      av_d2q(pdVar4,0x1000000);
      return 0;
    }
  }
  if (uVar2 != 0x44555220) {
    if (uVar2 < 0x44555221) {
      if (uVar2 == 0x43484c41) goto switchD_00027f72_caseD_2;
    }
    else if ((uVar2 == 0x50464d54) || (uVar2 == 0x53464d54)) goto switchD_00027f72_caseD_1;
LAB_00027f98:
    return 0xffffffea;
  }
switchD_00027f72_caseD_2:
  dVar6 = (double)llrint(in_d0);
  *pdVar4 = dVar6;
  return 0;
}



/* FUNCTION av_opt_set_int @ 000280d8 */

undefined4
av_opt_set_int(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,
              undefined4 param_5)

{
  char cVar1;
  undefined4 *puVar2;
  double *pdVar3;
  uint uVar4;
  int iVar5;
  double dVar6;
  int local_34 [2];
  
  puVar2 = (undefined4 *)av_opt_find2(param_1,param_2,0,0,param_5,local_34);
  if ((puVar2 == (undefined4 *)0x0) || (local_34[0] == 0)) {
    return 0xabafb008;
  }
  if ((puVar2[10] & 0x80) != 0) {
    return 0xffffffea;
  }
  iVar5 = puVar2[2];
  uVar4 = puVar2[3];
  pdVar3 = (double *)(local_34[0] + iVar5);
  if (uVar4 == 0) {
    dVar6 = (double)FUN_0003e99c(param_3,param_4);
    if (((dVar6 < -1.5) || (4294967295.5 < dVar6)) ||
       (cVar1 = FUN_0003eaa4(SUB84(dVar6 * 256.0,0),(int)((ulonglong)(dVar6 * 256.0) >> 0x20)),
       cVar1 != '\0')) {
      av_log(param_1,0x10,
             "Value %f for parameter \'%s\' is not a valid set of 32bit integer flags\n",*puVar2,
             dVar6,*puVar2);
      return 0xffffffde;
    }
switchD_00028158_caseD_1:
    *(undefined4 *)(local_34[0] + iVar5) = param_3;
    return 0;
  }
  dVar6 = (double)FUN_0003e99c(param_3,param_4);
  if ((*(double *)(puVar2 + 8) < dVar6) || (dVar6 < *(double *)(puVar2 + 6))) {
    av_log(param_1,0x10,"Value %f for parameter \'%s\' out of range [%g - %g]\n",*puVar2,dVar6,
           *puVar2);
    return 0xffffffde;
  }
  if (uVar4 < 7) {
    switch(uVar4) {
    case 1:
      goto switchD_00028158_caseD_1;
    case 2:
      goto switchD_00028158_caseD_2;
    case 3:
      *pdVar3 = dVar6;
      return 0;
    case 4:
      *(float *)pdVar3 = (float)dVar6;
      return 0;
    default:
      goto LAB_0002817e;
    case 6:
      *(int *)(local_34[0] + iVar5) = (int)(longlong)dVar6;
      *(float *)((int)pdVar3 + 4) = 1.4013e-45;
      return 0;
    }
  }
  if (uVar4 != 0x44555220) {
    if (uVar4 < 0x44555221) {
      if (uVar4 == 0x43484c41) goto switchD_00028158_caseD_2;
    }
    else if ((uVar4 == 0x50464d54) || (uVar4 == 0x53464d54)) goto switchD_00028158_caseD_1;
LAB_0002817e:
    return 0xffffffea;
  }
switchD_00028158_caseD_2:
  *(undefined4 *)(local_34[0] + iVar5) = param_3;
  *(float *)((int)pdVar3 + 4) = param_4;
  return 0;
}



/* FUNCTION av_opt_set_q @ 000282a0 */

undefined4
av_opt_set_q(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,
            undefined4 param_5)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  double *pdVar4;
  uint in_fpscr;
  double dVar5;
  double dVar6;
  longlong lVar7;
  int local_34 [2];
  
  puVar1 = (undefined4 *)av_opt_find2(param_1,param_2,0,0,param_5,local_34);
  if ((puVar1 == (undefined4 *)0x0) || (local_34[0] == 0)) {
    return 0xabafb008;
  }
  if ((puVar1[10] & 0x80) != 0) {
    return 0xffffffea;
  }
  iVar3 = puVar1[2];
  uVar2 = puVar1[3];
  pdVar4 = (double *)(local_34[0] + iVar3);
  dVar6 = (double)VectorSignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
  if (uVar2 == 0) {
    dVar5 = (double)VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
    dVar6 = dVar6 / dVar5;
    if (((dVar6 < -1.5) || (4294967295.5 < dVar6)) ||
       (lVar7 = llrint(dVar6 * 256.0), (char)lVar7 != '\0')) {
      av_log(param_1,0x10,
             "Value %f for parameter \'%s\' is not a valid set of 32bit integer flags\n",*puVar1,
             dVar6,*puVar1);
      return 0xffffffde;
    }
  }
  else {
    dVar5 = (double)VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
    if ((*(double *)(puVar1 + 8) * dVar5 < dVar6) || (dVar6 < dVar5 * *(double *)(puVar1 + 6))) {
      av_log(param_1,0x10,"Value %f for parameter \'%s\' out of range [%g - %g]\n",*puVar1,
             dVar6 / dVar5,*puVar1);
      return 0xffffffde;
    }
    if (uVar2 < 7) {
      switch(uVar2) {
      case 1:
        goto switchD_0002832a_caseD_1;
      case 2:
        goto switchD_0002832a_caseD_2;
      case 3:
        *pdVar4 = dVar6 / dVar5;
        return 0;
      case 4:
        *(float *)pdVar4 = (float)(dVar6 / dVar5);
        return 0;
      default:
        return 0xffffffea;
      case 6:
        *(undefined4 *)(local_34[0] + iVar3) = param_3;
        *(float *)((int)pdVar4 + 4) = param_4;
        return 0;
      }
    }
    if (uVar2 == 0x44555220) {
switchD_0002832a_caseD_2:
      dVar6 = (double)llrint(dVar6 / dVar5);
      *pdVar4 = dVar6;
      return 0;
    }
    if (uVar2 < 0x44555221) {
      if (uVar2 != 0x43484c41) {
        return 0xffffffea;
      }
      goto switchD_0002832a_caseD_2;
    }
    if ((uVar2 != 0x50464d54) && (uVar2 != 0x53464d54)) {
      return 0xffffffea;
    }
switchD_0002832a_caseD_1:
    dVar6 = dVar6 / dVar5;
  }
  lVar7 = llrint(dVar6);
  *(int *)(local_34[0] + iVar3) = (int)lVar7;
  return 0;
}



/* FUNCTION av_set_double @ 00028488 */

undefined4 av_set_double(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  double *pdVar5;
  uint in_fpscr;
  double in_d0;
  longlong lVar6;
  double dVar7;
  int local_2c [2];
  
  uVar1 = av_opt_find(param_1,param_2,0,0,0);
  iVar2 = av_opt_find2(param_1,param_2,0,0,0,local_2c);
  if (iVar2 == 0) {
    return 0;
  }
  if (local_2c[0] == 0) {
    return 0;
  }
  if (*(int *)(iVar2 + 0x28) << 0x18 < 0) {
    return 0;
  }
  iVar4 = *(int *)(iVar2 + 8);
  uVar3 = *(uint *)(iVar2 + 0xc);
  pdVar5 = (double *)(local_2c[0] + iVar4);
  if (uVar3 == 0) {
    if (((in_d0 < -1.5) || (4294967295.5 < in_d0)) ||
       (lVar6 = llrint(in_d0 * 256.0), (char)lVar6 != '\0')) {
      av_log(param_1,0x10,
             "Value %f for parameter \'%s\' is not a valid set of 32bit integer flags\n");
      return 0;
    }
switchD_00028500_caseD_1:
    lVar6 = llrint(in_d0);
    *(int *)(local_2c[0] + iVar4) = (int)lVar6;
    return uVar1;
  }
  if ((*(double *)(iVar2 + 0x20) < in_d0) || (in_d0 < *(double *)(iVar2 + 0x18))) {
    av_log(param_1,0x10,"Value %f for parameter \'%s\' out of range [%g - %g]\n");
    return 0;
  }
  if (uVar3 < 7) {
    switch(uVar3) {
    case 1:
      goto switchD_00028500_caseD_1;
    case 2:
      goto switchD_00028500_caseD_2;
    case 3:
      *pdVar5 = in_d0;
      return uVar1;
    case 4:
      *(float *)pdVar5 = (float)in_d0;
      return uVar1;
    default:
      return 0;
    case 6:
      dVar7 = (double)VectorSignedToFloat((int)(longlong)in_d0,
                                          (byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
      if (in_d0 == dVar7) {
        *(int *)(local_2c[0] + iVar4) = (int)(longlong)in_d0;
        *(undefined4 *)((int)pdVar5 + 4) = 1;
        return uVar1;
      }
      av_d2q(pdVar5,0x1000000);
      return uVar1;
    }
  }
  if (uVar3 != 0x44555220) {
    if (0x44555220 < uVar3) {
      if ((uVar3 != 0x50464d54) && (uVar3 != 0x53464d54)) {
        return 0;
      }
      goto switchD_00028500_caseD_1;
    }
    if (uVar3 != 0x43484c41) {
      return 0;
    }
  }
switchD_00028500_caseD_2:
  dVar7 = (double)llrint(in_d0);
  *pdVar5 = dVar7;
  return uVar1;
}



/* FUNCTION av_set_int @ 00028658 */

undefined4 av_set_int(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  double *pdVar4;
  uint uVar5;
  int iVar6;
  double dVar7;
  int local_34 [2];
  
  uVar2 = av_opt_find(param_1,param_2,0,0,0);
  puVar3 = (undefined4 *)av_opt_find2(param_1,param_2,0,0,0,local_34);
  if (puVar3 == (undefined4 *)0x0) {
    return 0;
  }
  if (local_34[0] == 0) {
    return 0;
  }
  if ((int)(puVar3[10] << 0x18) < 0) {
    return 0;
  }
  iVar6 = puVar3[2];
  uVar5 = puVar3[3];
  pdVar4 = (double *)(local_34[0] + iVar6);
  if (uVar5 == 0) {
    dVar7 = (double)FUN_0003e99c(param_3,param_4);
    if (((dVar7 < -1.5) || (4294967295.5 < dVar7)) ||
       (cVar1 = FUN_0003eaa4(SUB84(dVar7 * 256.0,0),(int)((ulonglong)(dVar7 * 256.0) >> 0x20)),
       cVar1 != '\0')) {
      av_log(param_1,0x10,
             "Value %f for parameter \'%s\' is not a valid set of 32bit integer flags\n",*puVar3,
             dVar7,*puVar3);
      return 0;
    }
switchD_000286e4_caseD_1:
    *(undefined4 *)(local_34[0] + iVar6) = param_3;
    return uVar2;
  }
  dVar7 = (double)FUN_0003e99c(param_3,param_4);
  if ((*(double *)(puVar3 + 8) < dVar7) || (dVar7 < *(double *)(puVar3 + 6))) {
    av_log(param_1,0x10,"Value %f for parameter \'%s\' out of range [%g - %g]\n",*puVar3,dVar7,
           *puVar3);
    return 0;
  }
  if (uVar5 < 7) {
    switch(uVar5) {
    case 1:
      goto switchD_000286e4_caseD_1;
    case 2:
      goto switchD_000286e4_caseD_2;
    case 3:
      *pdVar4 = dVar7;
      return uVar2;
    case 4:
      *(float *)pdVar4 = (float)dVar7;
      return uVar2;
    default:
      return 0;
    case 6:
      *(int *)(local_34[0] + iVar6) = (int)(longlong)dVar7;
      *(float *)((int)pdVar4 + 4) = 1.4013e-45;
      return uVar2;
    }
  }
  if (uVar5 != 0x44555220) {
    if (0x44555220 < uVar5) {
      if ((uVar5 != 0x50464d54) && (uVar5 != 0x53464d54)) {
        return 0;
      }
      goto switchD_000286e4_caseD_1;
    }
    if (uVar5 != 0x43484c41) {
      return 0;
    }
  }
switchD_000286e4_caseD_2:
  *(undefined4 *)(local_34[0] + iVar6) = param_3;
  *(float *)((int)pdVar4 + 4) = param_4;
  return uVar2;
}



/* FUNCTION av_set_q @ 00028820 */

undefined4 av_set_q(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  double *pdVar5;
  uint in_fpscr;
  double dVar6;
  double dVar7;
  longlong lVar8;
  int local_34 [2];
  
  uVar1 = av_opt_find(param_1,param_2,0,0,0);
  puVar2 = (undefined4 *)av_opt_find2(param_1,param_2,0,0,0,local_34);
  if (puVar2 == (undefined4 *)0x0) {
    return 0;
  }
  if (local_34[0] == 0) {
    return 0;
  }
  if ((int)(puVar2[10] << 0x18) < 0) {
    return 0;
  }
  iVar4 = puVar2[2];
  uVar3 = puVar2[3];
  pdVar5 = (double *)(local_34[0] + iVar4);
  dVar7 = (double)VectorSignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
  if (uVar3 == 0) {
    dVar6 = (double)VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
    dVar7 = dVar7 / dVar6;
    if (((dVar7 < -1.5) || (4294967295.5 < dVar7)) ||
       (lVar8 = llrint(dVar7 * 256.0), (char)lVar8 != '\0')) {
      av_log(param_1,0x10,
             "Value %f for parameter \'%s\' is not a valid set of 32bit integer flags\n",*puVar2,
             dVar7,*puVar2);
      return 0;
    }
  }
  else {
    dVar6 = (double)VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
    if ((*(double *)(puVar2 + 8) * dVar6 < dVar7) || (dVar7 < dVar6 * *(double *)(puVar2 + 6))) {
      av_log(param_1,0x10,"Value %f for parameter \'%s\' out of range [%g - %g]\n",*puVar2,
             dVar7 / dVar6,*puVar2);
      return 0;
    }
    if (uVar3 < 7) {
      switch(uVar3) {
      case 1:
        goto switchD_000288ba_caseD_1;
      case 2:
        goto switchD_000288ba_caseD_2;
      case 3:
        *pdVar5 = dVar7 / dVar6;
        return uVar1;
      case 4:
        *(float *)pdVar5 = (float)(dVar7 / dVar6);
        return uVar1;
      default:
        return 0;
      case 6:
        *(undefined4 *)(local_34[0] + iVar4) = param_3;
        *(float *)((int)pdVar5 + 4) = param_4;
        return uVar1;
      }
    }
    if (uVar3 == 0x44555220) {
switchD_000288ba_caseD_2:
      dVar7 = (double)llrint(dVar7 / dVar6);
      *pdVar5 = dVar7;
      return uVar1;
    }
    if (uVar3 < 0x44555221) {
      if (uVar3 != 0x43484c41) {
        return 0;
      }
      goto switchD_000288ba_caseD_2;
    }
    if ((uVar3 != 0x50464d54) && (uVar3 != 0x53464d54)) {
      return 0;
    }
switchD_000288ba_caseD_1:
    dVar7 = dVar7 / dVar6;
  }
  lVar8 = llrint(dVar7);
  *(int *)(local_34[0] + iVar4) = (int)lVar8;
  return uVar1;
}



/* FUNCTION av_opt_ptr @ 00028a08 */

int av_opt_ptr(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  
  local_c = param_1;
  iVar1 = av_opt_find2(&local_c,param_3,0,0,2,0);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 8) + param_2;
  }
  return iVar2;
}



/* FUNCTION av_opt_copy @ 00028a2c */

int av_opt_copy(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  size_t __n;
  void *__dest;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 == (int *)0x0) {
    return 0;
  }
  if (*param_2 == *param_1 || *param_1 == 0) {
    iVar4 = 0;
    iVar5 = iVar4;
LAB_00028a8e:
    iVar4 = av_opt_next(param_2,iVar4);
    if (iVar4 != 0) {
      do {
        iVar6 = *(int *)(iVar4 + 8);
        uVar3 = *(uint *)(iVar4 + 0xc);
        __dest = (void *)((int)param_1 + iVar6);
        if (uVar3 != 5) {
          if (uVar3 == 7) {
            iVar1 = *(int *)((int)param_2 + iVar6);
            iVar2 = *(int *)((int)param_2 + iVar6 + 4);
            if (*(int *)((int)param_1 + iVar6) != iVar1) {
              av_freep(__dest);
              iVar1 = *(int *)((int)param_2 + iVar6);
            }
            iVar1 = av_memdup(iVar1);
            *(int *)((int)param_1 + iVar6) = iVar1;
            if ((iVar2 != 0) && (iVar1 == 0)) {
              iVar2 = 0;
              iVar5 = -0xc;
            }
            *(int *)((int)__dest + 4) = iVar2;
          }
          else if (uVar3 != 0x80) {
            if (uVar3 == 8) {
              if (*(int *)((int)param_2 + iVar6) != *(int *)((int)param_1 + iVar6)) {
                av_dict_free(__dest);
              }
              *(undefined4 *)((int)param_1 + iVar6) = 0;
              av_dict_copy(__dest,*(undefined4 *)((int)param_2 + iVar6));
              iVar1 = av_dict_count(*(undefined4 *)((int)param_2 + iVar6));
              iVar6 = av_dict_count(*(undefined4 *)((int)param_1 + iVar6));
              if (iVar1 != iVar6) goto LAB_00028aee;
            }
            else {
              if (uVar3 == 0x434f4c52) {
switchD_00028b9c_caseD_4:
                __n = 4;
              }
              else {
                if (uVar3 < 0x434f4c53) {
                  if (7 < uVar3) {
                    if (uVar3 == 0x43484c41) {
                      __n = 8;
                    }
                    else {
                      __n = 0;
                    }
                    goto LAB_00028b8a;
                  }
                  switch(uVar3) {
                  case 2:
                  case 3:
                  case 6:
                  case 7:
                    goto switchD_00028b9c_caseD_2;
                  }
                  goto switchD_00028b9c_caseD_4;
                }
                if (uVar3 == 0x53495a45) {
switchD_00028b9c_caseD_2:
                  __n = 8;
                }
                else if (uVar3 < 0x53495a46) {
                  if (uVar3 == 0x44555220) goto switchD_00028b9c_caseD_2;
                  if (uVar3 < 0x44555220) {
                    __n = 0;
                  }
                  else {
                    if (uVar3 == 0x50464d54) goto switchD_00028b9c_caseD_4;
                    if (uVar3 == 0x53464d54) {
                      __n = 4;
                    }
                    else {
                      __n = 0;
                    }
                  }
                }
                else if (uVar3 == 0x56524154) {
                  __n = 8;
                }
                else {
                  __n = 0;
                }
              }
LAB_00028b8a:
              memcpy(__dest,(void *)((int)param_2 + iVar6),__n);
            }
          }
          goto LAB_00028a8e;
        }
        iVar1 = *(int *)((int)param_2 + iVar6);
        if (*(int *)((int)param_1 + iVar6) != iVar1) {
          av_freep(__dest);
          iVar1 = *(int *)((int)param_2 + iVar6);
        }
        iVar1 = av_strdup(iVar1);
        *(int *)((int)param_1 + iVar6) = iVar1;
        if (*(int *)((int)param_2 + iVar6) == 0 || iVar1 != 0) goto LAB_00028a8e;
LAB_00028aee:
        iVar4 = av_opt_next(param_2,iVar4);
        iVar5 = -0xc;
        if (iVar4 == 0) {
          return -0xc;
        }
      } while( true );
    }
  }
  else {
    iVar5 = -0x16;
  }
  return iVar5;
}



/* FUNCTION av_opt_query_ranges @ 00028bf8 */

void av_opt_query_ranges(int *param_1,int *param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  code *pcVar2;
  
  if ((*(int *)(*param_2 + 0xc) < 0x340b01) ||
     (pcVar2 = *(code **)(*param_2 + 0x28), pcVar2 == (code *)0x0)) {
    pcVar2 = av_opt_query_ranges_default + 1;
  }
  iVar1 = (*pcVar2)(param_1,param_2,param_3,param_4,param_4);
  if (-1 < iVar1) {
    if ((param_4 & 0x1000) == 0) {
      iVar1 = 1;
    }
    *(int *)(*param_1 + 8) = iVar1;
  }
  return;
}



/* FUNCTION av_opt_freep_ranges @ 00028c3c */

void av_opt_freep_ranges(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  piVar5 = (int *)*param_1;
  if (piVar5 == (int *)0x0) {
    return;
  }
  iVar3 = piVar5[1] * piVar5[2];
  if (0 < iVar3) {
    iVar2 = *piVar5;
    iVar4 = 0;
    do {
      iVar1 = *(int *)(iVar2 + iVar4 * 4);
      while (iVar1 != 0) {
        iVar3 = iVar4 * 4;
        av_freep();
        iVar4 = iVar4 + 1;
        av_freep(*piVar5 + iVar3);
        iVar3 = piVar5[2] * piVar5[1];
        if (iVar3 <= iVar4) goto LAB_00028c8a;
        iVar2 = *piVar5;
        iVar1 = *(int *)(iVar2 + iVar4 * 4);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
  }
LAB_00028c8a:
  av_freep(piVar5);
  av_freep(param_1);
  return;
}



/* FUNCTION FUN_00028c9c @ 00028c9c */

void FUN_00028c9c(undefined4 param_1,undefined4 param_2,char *param_3,uint param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  uint uVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 *puVar7;
  int *local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  
  puVar7 = (undefined4 *)0x0;
  do {
    puVar7 = (undefined4 *)av_opt_next(param_1,puVar7);
    while( true ) {
      if (puVar7 == (undefined4 *)0x0) {
        return;
      }
      uVar4 = puVar7[10];
      if (((uVar4 & param_4) == 0) || ((uVar4 & param_5) != 0)) break;
      if (param_3 == (char *)0x0) {
        if (puVar7[3] == 0x80) break;
        if ((int)(uVar4 << 0xf) < 0) {
          pcVar6 = "";
        }
        else {
          pcVar6 = "-";
        }
        av_log(param_2,0x20,"  %s%-17s ",pcVar6,*puVar7);
      }
      else {
        if ((puVar7[3] != 0x80) || (iVar2 = strcmp(param_3,(char *)puVar7[0xb]), iVar2 != 0)) break;
        av_log(param_2,0x20,"     %-15s ",*puVar7);
      }
      uVar4 = puVar7[3];
      if (uVar4 < 8) {
        switch(uVar4) {
        case 1:
          av_log(param_2,0x20,"%-12s ","<int>");
          break;
        case 2:
          av_log(param_2,0x20,"%-12s ","<int64>");
          break;
        case 3:
          av_log(param_2,0x20,"%-12s ","<double>");
          break;
        case 4:
          av_log(param_2,0x20,"%-12s ","<float>");
          break;
        case 5:
          av_log(param_2,0x20,"%-12s ","<string>");
          break;
        case 6:
          av_log(param_2,0x20,"%-12s ","<rational>");
          break;
        case 7:
          av_log(param_2,0x20,"%-12s ","<binary>");
          break;
        default:
          av_log(param_2,0x20,"%-12s ","<flags>");
        }
      }
      else if (uVar4 == 0x50464d54) {
        av_log(param_2,0x20,"%-12s ","<pix_fmt>");
      }
      else if (uVar4 < 0x50464d55) {
        if (uVar4 == 0x434f4c52) {
          av_log(param_2,0x20,"%-12s ","<color>");
        }
        else if (uVar4 == 0x44555220) {
          av_log(param_2,0x20,"%-12s ","<duration>");
        }
        else {
          if (uVar4 != 0x43484c41) goto LAB_00029122;
          av_log(param_2,0x20,"%-12s ","<channel_layout>");
        }
      }
      else if (uVar4 == 0x53495a45) {
        av_log(param_2,0x20,"%-12s ","<image_size>");
      }
      else if (uVar4 == 0x56524154) {
        av_log(param_2,0x20,"%-12s ","<video_rate>");
      }
      else if (uVar4 == 0x53464d54) {
        av_log(param_2,0x20,"%-12s ","<sample_fmt>");
      }
      else {
LAB_00029122:
        av_log(param_2,0x20,"%-12s ","");
      }
      if ((puVar7[10] & 1) == 0) {
        uVar5 = 0x2e;
      }
      else {
        uVar5 = 0x45;
      }
      av_log(param_2,0x20,&DAT_000442c0,uVar5);
      if ((puVar7[10] & 2) == 0) {
        uVar5 = 0x2e;
      }
      else {
        uVar5 = 0x44;
      }
      av_log(param_2,0x20,&DAT_000442c0,uVar5);
      if ((puVar7[10] & 0x10000) == 0) {
        uVar5 = 0x2e;
      }
      else {
        uVar5 = 0x46;
      }
      av_log(param_2,0x20,&DAT_000442c0,uVar5);
      if ((puVar7[10] & 0x10) == 0) {
        uVar5 = 0x2e;
      }
      else {
        uVar5 = 0x56;
      }
      av_log(param_2,0x20,&DAT_000442c0,uVar5);
      if ((puVar7[10] & 8) == 0) {
        uVar5 = 0x2e;
      }
      else {
        uVar5 = 0x41;
      }
      av_log(param_2,0x20,&DAT_000442c0,uVar5);
      if ((puVar7[10] & 0x20) == 0) {
        uVar5 = 0x2e;
      }
      else {
        uVar5 = 0x53;
      }
      av_log(param_2,0x20,&DAT_000442c0,uVar5);
      if ((puVar7[10] & 0x40) == 0) {
        uVar5 = 0x2e;
      }
      else {
        uVar5 = 0x58;
      }
      av_log(param_2,0x20,&DAT_000442c0,uVar5);
      if ((puVar7[10] & 0x80) == 0) {
        uVar5 = 0x2e;
      }
      else {
        uVar5 = 0x52;
      }
      av_log(param_2,0x20,&DAT_000442c0,uVar5);
      if (puVar7[1] != 0) {
        av_log(param_2,0x20,&DAT_000442c4);
      }
      iVar2 = av_opt_query_ranges(&local_34,param_1,*puVar7,2);
      if (-1 < iVar2) {
        uVar4 = puVar7[3];
        if (uVar4 < 5) {
          if (uVar4 != 0) goto LAB_00028f38;
        }
        else if (uVar4 == 6) {
LAB_00028f38:
          if (0 < local_34[1]) {
            iVar2 = 0;
            do {
              av_log(param_2,0x20," (from ");
              FUN_00025738((int)*(undefined8 *)(*(int *)(*local_34 + iVar2 * 4) + 8),param_2);
              av_log(param_2,0x20,&DAT_000442d0);
              iVar1 = iVar2 * 4;
              iVar2 = iVar2 + 1;
              FUN_00025738((int)*(undefined8 *)(*(int *)(*local_34 + iVar1) + 0x10),param_2);
              av_log(param_2,0x20,")");
            } while (iVar2 < local_34[1]);
          }
        }
        av_opt_freep_ranges(&local_34);
      }
      iVar2 = puVar7[3];
      if ((iVar2 != 0x80 && iVar2 != 7) &&
         ((iVar2 != 0x56524154 && (iVar2 != 5 && (iVar2 != 0x434f4c52 && iVar2 != 0x53495a45)) ||
          (puVar7[4] != 0)))) {
        av_log(param_2,0x20," (default ");
        uVar4 = puVar7[3];
        if (uVar4 == 0x43484c41) {
          av_log(param_2,0x20,"0x%llx",0x43484c41,*(undefined8 *)(puVar7 + 4));
        }
        else if (uVar4 < 0x43484c41) {
          if (uVar4 < 7) {
            switch(uVar4 - 1) {
            case 0:
            case 1:
switchD_00028eb4_caseD_0:
              uVar5 = FUN_0003e99c(puVar7[4],puVar7[5]);
              FUN_00025738(uVar5,param_2);
              break;
            case 2:
            case 3:
              FUN_00025738((int)*(undefined8 *)(puVar7 + 4),param_2);
              break;
            case 4:
              goto switchD_00028eb4_caseD_4;
            case 5:
              av_d2q((int)*(undefined8 *)(puVar7 + 4),&local_30,0x7fffffff);
              av_log(param_2,0x20,"%d/%d",local_30,uStack_2c);
              break;
            default:
              av_log(param_2,0x20,&DAT_000442e4,uVar4 - 1,*(undefined8 *)(puVar7 + 4));
            }
          }
        }
        else if (uVar4 == 0x50464d54) {
          puVar3 = (undefined *)av_get_pix_fmt_name(puVar7[4]);
          if (puVar3 == (undefined *)0x0) {
            puVar3 = &DAT_00043c14;
          }
          av_log(param_2,0x20,&DAT_0003fe64,puVar3);
        }
        else if (uVar4 < 0x50464d55) {
          if (uVar4 == 0x434f4c52) {
switchD_00028eb4_caseD_4:
            av_log(param_2,0x20,&DAT_000442ec,puVar7[4]);
          }
          else if (uVar4 == 0x44555220) goto switchD_00028eb4_caseD_0;
        }
        else if (uVar4 == 0x53464d54) {
          puVar3 = (undefined *)av_get_sample_fmt_name(puVar7[4]);
          if (puVar3 == (undefined *)0x0) {
            puVar3 = &DAT_00043c14;
          }
          av_log(param_2,0x20,&DAT_0003fe64,puVar3);
        }
        else if ((0x53464d53 < uVar4) && ((uVar4 == 0x53495a45 || (uVar4 == 0x56524154))))
        goto switchD_00028eb4_caseD_4;
        av_log(param_2,0x20,")");
      }
      av_log(param_2,0x20,"\n");
      if ((puVar7[0xb] == 0) || (puVar7[3] == 0x80)) break;
      FUN_00028c9c(param_1,param_2,puVar7[0xb],param_4,param_5);
      puVar7 = (undefined4 *)av_opt_next(param_1,puVar7);
    }
  } while( true );
}



/* FUNCTION av_opt_show2 @ 000292a8 */

undefined4
av_opt_show2(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  av_log(param_2,0x20,"%s AVOptions:\n",*(undefined4 *)*param_1);
  FUN_00028c9c(param_1,param_2,0,param_3,param_4);
  return 0;
}



/* FUNCTION av_opt_is_set_to_default @ 000292e4 */

uint av_opt_is_set_to_default(int param_1,undefined4 *param_2)

{
  void *__ptr;
  uint uVar1;
  size_t sVar2;
  int iVar3;
  char *__s2;
  uint uVar4;
  char *pcVar5;
  void *__s1;
  int iVar6;
  int iVar7;
  int local_24;
  undefined8 local_20;
  
  uVar4 = (uint)(param_1 == 0);
  if (param_2 == (undefined4 *)0x0) {
    uVar4 = 1;
  }
  if (uVar4 != 0) {
    return 0xffffffea;
  }
  iVar7 = param_2[2];
  uVar1 = param_2[3];
  iVar6 = param_1 + iVar7;
  if (uVar1 < 9) {
    switch(uVar1) {
    case 3:
      FUN_00025670(3,param_2 + 4,iVar6,&local_20,0,0);
      return (uint)(*(double *)(param_2 + 4) == local_20);
    case 4:
      FUN_00025670(4,param_2 + 4,iVar6,&local_20,0,0);
      return (uint)(local_20 == (double)(float)*(double *)(param_2 + 4));
    case 5:
      pcVar5 = *(char **)(param_1 + iVar7);
      __s2 = (char *)param_2[4];
      if (__s2 == pcVar5) {
        return 1;
      }
      if (__s2 == (char *)0x0 || pcVar5 == (char *)0x0) {
        return 0;
      }
      iVar6 = strcmp(pcVar5,__s2);
      return (uint)(iVar6 == 0);
    case 6:
      av_d2q((int)*(undefined8 *)(param_2 + 4),&local_20,0x7fffffff);
      iVar7 = *(int *)(param_1 + iVar7);
      if ((longlong)(int)(void *)local_20 * (longlong)*(int *)(iVar6 + 4) !=
          (longlong)iVar7 * (longlong)(int)local_20._4_4_) {
        return 0;
      }
      if (local_20._4_4_ != 0 && *(int *)(iVar6 + 4) != 0) {
        return 1;
      }
      if (iVar7 == 0 || (void *)local_20 == (void *)0x0) {
        return 0;
      }
      return (uint)(iVar7 >> 0x1f == (int)(void *)local_20 >> 0x1f);
    case 7:
      __s1 = *(void **)(param_1 + iVar7);
      pcVar5 = (char *)param_2[4];
      local_20 = 0.0;
      if (__s1 == (void *)0x0) {
        if (pcVar5 == (char *)0x0) {
          return 1;
        }
        if (*pcVar5 == '\0') {
          return 1;
        }
      }
      else if ((pcVar5 != (char *)0x0) && (*pcVar5 == '\0')) {
        return 0;
      }
      sVar2 = strlen(pcVar5);
      if (*(uint *)(iVar6 + 4) != sVar2 >> 1) {
        return 0;
      }
      uVar4 = FUN_00025928(pcVar5,&local_20);
      __ptr = (void *)local_20;
      if (uVar4 == 0) {
        iVar6 = memcmp(__s1,(void *)local_20,local_20._4_4_);
        uVar4 = (uint)(iVar6 == 0);
      }
      av_free(__ptr);
      return uVar4;
    case 8:
      return (uint)(*(int *)(param_1 + iVar7) != 0);
    }
switchD_00029312_default:
    FUN_00025670(uVar1,param_2 + 4,iVar6,0,0,&local_20);
    return (uint)(param_2[5] == local_20._4_4_ && (void *)param_2[4] == (void *)local_20);
  }
  if (uVar1 == 0x50464d54) goto switchD_00029312_default;
  if (uVar1 < 0x50464d55) {
    if (uVar1 == 0x434f4c52) {
      local_20 = (double)((ulonglong)local_20 & 0xffffffff00000000);
      if (param_2[4] != 0) {
        av_parse_color(&local_20,param_2[4],0xffffffff);
      }
      if (((((char)local_20 == *(char *)(param_1 + iVar7)) &&
           (local_20._1_1_ == *(char *)(iVar6 + 1))) && (local_20._2_1_ == *(char *)(iVar6 + 2))) &&
         (local_20._3_1_ == *(char *)(iVar6 + 3))) {
        uVar4 = 0;
      }
      else {
        uVar4 = 1;
      }
      return uVar4 ^ 1;
    }
    if (uVar1 < 0x434f4c53) {
      if (uVar1 == 0x80) {
        return 1;
      }
      if (uVar1 != 0x43484c41) goto LAB_000293f8;
    }
    else if (uVar1 != 0x44555220) {
LAB_000293f8:
      av_log(param_1,0x18,"Not supported option type: %d, option name: %s\n",uVar1,*param_2);
      return 0xbaa8beb0;
    }
    goto switchD_00029312_default;
  }
  if (uVar1 != 0x53495a45) {
    if (uVar1 == 0x56524154) {
      if (param_2[4] == 0) {
        return 0;
      }
      local_20._0_4_ = (void *)uVar4;
      local_20._4_4_ = uVar4;
      av_parse_video_rate(&local_20);
      iVar7 = *(int *)(param_1 + iVar7);
      if ((longlong)(int)(void *)local_20 * (longlong)*(int *)(iVar6 + 4) !=
          (longlong)iVar7 * (longlong)(int)local_20._4_4_) {
        return 0;
      }
      if (local_20._4_4_ != 0 && *(int *)(iVar6 + 4) != 0) {
        return 1;
      }
      if (iVar7 == 0 || (void *)local_20 == (void *)0x0) {
        return 0;
      }
      return (uint)(iVar7 >> 0x1f == (int)(void *)local_20 >> 0x1f);
    }
    if (uVar1 != 0x53464d54) goto LAB_000293f8;
    goto switchD_00029312_default;
  }
  pcVar5 = (char *)param_2[4];
  if (pcVar5 != (char *)0x0) {
    iVar3 = strcmp(pcVar5,"none");
    if (iVar3 != 0) {
      uVar4 = av_parse_video_size(&local_24,&local_20,pcVar5);
      if ((int)uVar4 < 0) {
        return uVar4;
      }
      goto LAB_0002957e;
    }
  }
  local_24 = 0;
  local_20._0_4_ = (void *)0x0;
LAB_0002957e:
  if ((*(int *)(param_1 + iVar7) == local_24) && ((void *)*(int *)(iVar6 + 4) == (void *)local_20))
  {
    return 1;
  }
  return 0;
}



/* FUNCTION av_opt_is_set_to_default_by_name @ 00029604 */

undefined4 av_opt_is_set_to_default_by_name(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;
  
  if (param_1 == 0) {
    return 0xffffffea;
  }
  iVar1 = av_opt_find2(param_1,param_2,0,0,param_3,&local_c);
  if (iVar1 == 0) {
    uVar2 = 0xabafb008;
  }
  else {
    uVar2 = av_opt_is_set_to_default(local_c,iVar1);
  }
  return uVar2;
}



/* FUNCTION av_opt_serialize @ 00029638 */

int av_opt_serialize(int param_1,uint param_2,uint param_3,undefined4 *param_4,char param_5,
                    char param_6)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  char local_430;
  char local_42f;
  undefined1 local_42e;
  int local_42c;
  undefined1 auStack_428 [1028];
  
  local_430 = param_6;
  local_42f = param_5;
  local_42e = 0;
  if ((param_5 == '\0' || param_6 == '\0') ||
     (param_5 == '\\' || (param_6 == '\\' || param_6 == param_5))) {
    iVar3 = -0x16;
    av_log(param_1,0x10,"Invalid separator(s) found.");
  }
  else if (param_1 == 0 || param_4 == (undefined4 *)0x0) {
    iVar3 = -0x16;
  }
  else {
    *param_4 = 0;
    av_bprint_init(auStack_428,0x40,0xffffffff);
    puVar1 = (undefined4 *)0x0;
    iVar3 = 0;
LAB_000296be:
    puVar1 = (undefined4 *)av_opt_next(param_1,puVar1);
    if (puVar1 != (undefined4 *)0x0) {
      while (puVar1[3] != 0x80) {
        if ((param_3 & 2) == 0) {
          if ((param_2 & ~puVar1[10]) != 0) break;
        }
        else if (puVar1[10] != param_2) break;
        if (((param_3 & 1) != 0) && (iVar2 = av_opt_is_set_to_default(param_1,puVar1), 0 < iVar2))
        break;
        iVar2 = av_opt_get(param_1,*puVar1,0,&local_42c);
        if (iVar2 < 0) {
          av_bprint_finalize(auStack_428,0);
          return iVar2;
        }
        if (local_42c == 0) break;
        if (iVar3 != 0) {
          av_bprint_append_data(auStack_428,&param_6,1);
        }
        av_bprint_escape(auStack_428,*puVar1,&local_430,1,0);
        av_bprint_append_data(auStack_428,&param_5,1);
        av_bprint_escape(auStack_428,local_42c,&local_430,1,0);
        av_freep(&local_42c);
        puVar1 = (undefined4 *)av_opt_next(param_1,puVar1);
        iVar3 = iVar3 + 1;
        if (puVar1 == (undefined4 *)0x0) goto LAB_0002974e;
      }
      goto LAB_000296be;
    }
LAB_0002974e:
    iVar3 = 0;
    av_bprint_finalize(auStack_428,param_4);
  }
  return iVar3;
}



/* FUNCTION av_parse_ratio @ 000297a8 */

int av_parse_ratio(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
                  )

{
  int iVar1;
  undefined1 uStack_29;
  undefined4 local_28 [3];
  
  iVar1 = __isoc99_sscanf(param_2,"%d:%d%c",param_1,param_1 + 1,&uStack_29);
  if (iVar1 == 2) {
    av_reduce(param_1,param_1 + 1,*param_1,*param_1 >> 0x1f,param_1[1],param_1[1] >> 0x1f,param_3,
              param_3 >> 0x1f);
    return 0;
  }
  iVar1 = av_expr_parse_and_eval(local_28,param_2,0,0,0,0,0,0,0,param_4,param_5);
  if (-1 < iVar1) {
    av_d2q(local_28[0],param_1,param_3);
    iVar1 = 0;
  }
  return iVar1;
}



/* FUNCTION av_parse_video_size @ 00029834 */

undefined4 av_parse_video_size(int *param_1,int *param_2,char *param_3)

{
  char *__s1;
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  undefined4 *puVar4;
  long lVar5;
  int iVar6;
  char *local_1c;
  
  __s1 = "ntsc";
  iVar6 = 0;
  puVar4 = &DAT_00057c28;
  do {
    iVar1 = strcmp(__s1,param_3);
    if (iVar1 == 0) {
      lVar5 = (&DAT_00057c20)[iVar6 * 3];
      lVar3 = (&DAT_00057c24)[iVar6 * 3];
LAB_00029872:
      iVar6 = lVar3;
      if (0 < lVar3) {
        iVar6 = lVar5;
      }
      if (iVar6 < 1) {
LAB_000298b8:
        uVar2 = 0xffffffea;
      }
      else {
        uVar2 = 0;
        *param_1 = lVar5;
        *param_2 = lVar3;
      }
      return uVar2;
    }
    iVar6 = iVar6 + 1;
    if (iVar6 == 0x31) {
      lVar5 = strtol(param_3,&local_1c,10);
      if (*local_1c != '\0') {
        local_1c = local_1c + 1;
      }
      lVar3 = strtol(local_1c,&local_1c,10);
      if (*local_1c != '\0') goto LAB_000298b8;
      goto LAB_00029872;
    }
    __s1 = (char *)*puVar4;
    puVar4 = puVar4 + 3;
  } while( true );
}



/* FUNCTION av_parse_video_rate @ 000298cc */

int av_parse_video_rate(int *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = strcmp("ntsc",param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = strcmp("pal",param_2);
    if (iVar2 == 0) {
      iVar2 = 1;
    }
    else {
      iVar2 = strcmp("qntsc",param_2);
      if (iVar2 == 0) {
        iVar2 = 2;
      }
      else {
        iVar2 = strcmp("qpal",param_2);
        if (iVar2 == 0) {
          iVar2 = 3;
        }
        else {
          iVar2 = strcmp("sntsc",param_2);
          if (iVar2 == 0) {
            iVar2 = 4;
          }
          else {
            iVar2 = strcmp("spal",param_2);
            if (iVar2 == 0) {
              iVar2 = 5;
            }
            else {
              iVar2 = strcmp("film",param_2);
              if (iVar2 == 0) {
                iVar2 = 6;
              }
              else {
                iVar2 = strcmp("ntsc-film",param_2);
                if (iVar2 != 0) {
                  iVar2 = av_parse_ratio(param_1,param_2,0xf4628,0x38,0);
                  if (-1 < iVar2) {
                    if (*param_1 < 1) {
                      iVar2 = -0x16;
                    }
                    else if (param_1[1] < 1) {
                      iVar2 = -0x16;
                    }
                    else {
                      iVar2 = 0;
                    }
                  }
                  return iVar2;
                }
                iVar2 = 7;
              }
            }
          }
        }
      }
    }
  }
  iVar1 = *(int *)(&DAT_00057e70 + iVar2 * 0xc);
  *param_1 = *(int *)(&DAT_00057e6c + iVar2 * 0xc);
  param_1[1] = iVar1;
  return 0;
}



/* FUNCTION av_parse_color @ 000299d0 */

undefined4 av_parse_color(undefined2 *param_1,char *param_2,size_t param_3,undefined4 param_4)

{
  undefined1 uVar1;
  char *pcVar2;
  size_t sVar3;
  int iVar4;
  undefined4 uVar5;
  ulong uVar6;
  size_t sVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint in_fpscr;
  double dVar12;
  char *local_b0;
  char *local_ac;
  char acStack_a8 [132];
  
  if (*param_2 == '#') {
    iVar9 = 1;
    pcVar2 = param_2 + 1;
  }
  else if ((*param_2 == '0') && (param_2[1] == 'x')) {
    iVar9 = 2;
    pcVar2 = param_2 + 2;
  }
  else {
    iVar9 = 0;
    pcVar2 = param_2;
  }
  if ((int)param_3 < 0) {
    param_3 = strlen(param_2);
  }
  uVar8 = (param_3 - iVar9) + 1;
  if (0x7f < uVar8) {
    uVar8 = 0x80;
  }
  av_strlcpy(acStack_a8,pcVar2,uVar8);
  pcVar2 = strchr(acStack_a8,0x40);
  if (pcVar2 == (char *)0x0) {
    local_b0 = (char *)0x0;
  }
  else {
    local_b0 = pcVar2 + 1;
    *pcVar2 = '\0';
  }
  sVar3 = strlen(acStack_a8);
  *(undefined1 *)((int)param_1 + 3) = 0xff;
  iVar4 = av_strcasecmp(acStack_a8,"random");
  if ((iVar4 == 0) || (iVar4 = av_strcasecmp(acStack_a8,"bikeshed"), iVar4 == 0)) {
    uVar5 = av_get_random_seed();
    *(char *)((int)param_1 + 3) = (char)uVar5;
    *(char *)param_1 = (char)((uint)uVar5 >> 0x18);
    *(char *)((int)param_1 + 1) = (char)((uint)uVar5 >> 0x10);
    *(char *)(param_1 + 1) = (char)((uint)uVar5 >> 8);
  }
  else {
    if ((iVar9 == 0) && (sVar7 = strspn(acStack_a8,"0123456789ABCDEFabcdef"), sVar3 != sVar7)) {
      uVar11 = 0x8c;
      uVar8 = 0;
      do {
        uVar10 = uVar8 + uVar11 >> 1;
        iVar9 = av_strcasecmp(acStack_a8,*(undefined4 *)(&DAT_00057ec8 + uVar10 * 8));
        if (iVar9 < 0) {
          uVar11 = uVar10;
        }
        else {
          if (iVar9 == 0) {
            uVar1 = (&UNK_00057ece)[uVar10 * 8];
            *param_1 = *(undefined2 *)(&UNK_00057ecc + uVar10 * 8);
            *(undefined1 *)(param_1 + 1) = uVar1;
            goto LAB_00029a6a;
          }
          uVar8 = uVar10 + 1;
        }
        if (uVar11 <= uVar8) {
          av_log(param_4,0x10,"Cannot find color \'%s\'\n",acStack_a8);
          return 0xffffffea;
        }
      } while( true );
    }
    uVar6 = strtoul(acStack_a8,&local_ac,0x10);
    if ((*local_ac != '\0') || ((sVar3 - 6 & 0xfffffffd) != 0)) {
      av_log(param_4,0x10,"Invalid 0xRRGGBB[AA] color string: \'%s\'\n",acStack_a8);
      return 0xffffffea;
    }
    if (sVar3 == 8) {
      *(char *)((int)param_1 + 3) = (char)uVar6;
      uVar6 = uVar6 >> 8;
    }
    *(char *)(param_1 + 1) = (char)uVar6;
    *(char *)param_1 = (char)(uVar6 >> 0x10);
    *(char *)((int)param_1 + 1) = (char)(uVar6 >> 8);
  }
LAB_00029a6a:
  pcVar2 = local_b0;
  uVar5 = 0;
  if (local_b0 != (char *)0x0) {
    if ((*local_b0 == '0') && (local_b0[1] == 'x')) {
      uVar6 = strtoul(local_b0,&local_b0,0x10);
      dVar12 = (double)VectorUnsignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
    }
    else {
      dVar12 = strtod(local_b0,&local_b0);
      if ((dVar12 < 0.0) || (1.0 < dVar12)) {
        dVar12 = 256.0;
      }
      else {
        dVar12 = dVar12 * 255.0;
      }
    }
    if ((((pcVar2 == local_b0) || (*local_b0 != '\0')) || (255.0 < dVar12)) || (dVar12 < 0.0)) {
      av_log(param_4,0x10,"Invalid alpha value specifier \'%s\' in \'%s\'\n",pcVar2,param_2);
      uVar5 = 0xffffffea;
    }
    else {
      *(char *)((int)param_1 + 3) = (0.0 < dVar12) * (char)(longlong)dVar12;
      uVar5 = 0;
    }
  }
  return uVar5;
}



/* FUNCTION av_get_known_color_name @ 00029bec */

undefined4 av_get_known_color_name(uint param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (0x8b < param_1) {
    return 0;
  }
  if (param_2 == (undefined4 *)0x0) {
    iVar1 = param_1 << 3;
  }
  else {
    iVar1 = param_1 * 8;
    *param_2 = &UNK_00057ecc + iVar1;
  }
  return *(undefined4 *)(&DAT_00057ec8 + iVar1);
}



/* FUNCTION av_small_strptime @ 00029c1c */

byte * av_small_strptime(byte *param_1,byte *param_2,uint *param_3)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  
  do {
    while( true ) {
      while( true ) {
        pbVar7 = param_2 + 1;
        bVar1 = *param_2;
        iVar4 = av_isspace(bVar1);
        if (iVar4 == 0) break;
        pbVar3 = param_1;
        do {
          param_1 = pbVar3;
          iVar4 = av_isspace(*param_1);
          pbVar3 = param_1 + 1;
          param_2 = pbVar7;
        } while (iVar4 != 0);
      }
      if (bVar1 == 0) {
        return param_1;
      }
      pbVar7 = param_2 + 1;
      if (bVar1 == 0x25) break;
LAB_00029c60:
      if (*param_1 != bVar1) {
        return (byte *)0x0;
      }
      param_1 = param_1 + 1;
      param_2 = pbVar7;
    }
    uVar5 = (uint)param_2[1];
    pbVar7 = param_2 + 2;
    if (uVar5 == 0x25) goto LAB_00029c60;
    if (0x25 < (uVar5 - 0x48 & 0xff)) {
      return (byte *)0x0;
    }
    param_2 = pbVar7;
    switch(uVar5 - 0x48) {
    case 0:
    case 2:
      bVar1 = *param_1;
      if (uVar5 == 0x48) {
        uVar5 = 0x17;
      }
      else {
        uVar5 = 0x7fffffff;
      }
      iVar4 = av_isdigit((uint)bVar1);
      if (iVar4 == 0) {
        return (byte *)0x0;
      }
      bVar2 = param_1[1];
      uVar8 = bVar1 - 0x30;
      iVar4 = av_isdigit((uint)bVar2);
      pbVar7 = param_1 + 1;
      if (iVar4 != 0) {
        pbVar7 = param_1 + 2;
        uVar8 = (uVar8 * 10 + (uint)bVar2) - 0x30;
      }
      if (pbVar7 == param_1) {
        return (byte *)0x0;
      }
      if (uVar5 < uVar8) {
        return (byte *)0x0;
      }
      param_3[2] = uVar8;
      param_1 = pbVar7;
      break;
    default:
      return (byte *)0x0;
    case 5:
      bVar1 = *param_1;
      iVar4 = av_isdigit((uint)bVar1);
      if (iVar4 == 0) {
        return (byte *)0x0;
      }
      bVar2 = param_1[1];
      uVar5 = bVar1 - 0x30;
      iVar4 = av_isdigit((uint)bVar2);
      pbVar7 = param_1 + 1;
      if (iVar4 != 0) {
        pbVar7 = param_1 + 2;
        uVar5 = (uVar5 * 10 + (uint)bVar2) - 0x30;
      }
      if (pbVar7 == param_1) {
        return (byte *)0x0;
      }
      if (0x3b < uVar5) {
        return (byte *)0x0;
      }
      param_3[1] = uVar5;
      param_1 = pbVar7;
      break;
    case 0xb:
      bVar1 = *param_1;
      iVar4 = av_isdigit((uint)bVar1);
      if (iVar4 == 0) {
        return (byte *)0x0;
      }
      bVar2 = param_1[1];
      uVar5 = bVar1 - 0x30;
      iVar4 = av_isdigit((uint)bVar2);
      pbVar7 = param_1 + 1;
      if (iVar4 != 0) {
        pbVar7 = param_1 + 2;
        uVar5 = (uVar5 * 10 + (uint)bVar2) - 0x30;
      }
      if (pbVar7 == param_1) {
        return (byte *)0x0;
      }
      if (0x3b < uVar5) {
        return (byte *)0x0;
      }
      *param_3 = uVar5;
      param_1 = pbVar7;
      break;
    case 0x11:
      bVar1 = *param_1;
      iVar4 = av_isdigit((uint)bVar1);
      if (iVar4 == 0) {
        return (byte *)0x0;
      }
      bVar2 = param_1[1];
      uVar5 = bVar1 - 0x30;
      iVar4 = av_isdigit((uint)bVar2);
      pbVar7 = param_1 + 1;
      if (iVar4 != 0) {
        bVar1 = param_1[2];
        uVar5 = (uVar5 * 10 + (uint)bVar2) - 0x30;
        iVar4 = av_isdigit((uint)bVar1);
        pbVar7 = param_1 + 2;
        if (iVar4 != 0) {
          bVar2 = param_1[3];
          uVar5 = (uVar5 * 10 + (uint)bVar1) - 0x30;
          iVar4 = av_isdigit((uint)bVar2);
          pbVar7 = param_1 + 3;
          if (iVar4 != 0) {
            pbVar7 = param_1 + 4;
            uVar5 = (uVar5 * 10 + (uint)bVar2) - 0x30;
          }
        }
      }
      if (pbVar7 == param_1) {
        return (byte *)0x0;
      }
      if (9999 < uVar5) {
        return (byte *)0x0;
      }
      param_3[5] = uVar5 - 0x76c;
      param_1 = pbVar7;
      break;
    case 0x1c:
      bVar1 = *param_1;
      iVar4 = av_isdigit((uint)bVar1);
      if (iVar4 == 0) {
        return (byte *)0x0;
      }
      bVar2 = param_1[1];
      uVar5 = bVar1 - 0x30;
      iVar4 = av_isdigit((uint)bVar2);
      pbVar7 = param_1 + 1;
      if (iVar4 != 0) {
        pbVar7 = param_1 + 2;
        uVar5 = (uVar5 * 10 + (uint)bVar2) - 0x30;
      }
      if (pbVar7 == param_1) {
        return (byte *)0x0;
      }
      if (0x1e < uVar5 - 1) {
        return (byte *)0x0;
      }
      param_3[3] = uVar5;
      param_1 = pbVar7;
      break;
    case 0x25:
      bVar1 = *param_1;
      iVar4 = av_isdigit((uint)bVar1);
      if (iVar4 == 0) {
        return (byte *)0x0;
      }
      bVar2 = param_1[1];
      iVar6 = bVar1 - 0x30;
      iVar4 = av_isdigit((uint)bVar2);
      pbVar7 = param_1 + 1;
      if (iVar4 != 0) {
        pbVar7 = param_1 + 2;
        iVar6 = iVar6 * 10 + (uint)bVar2 + -0x30;
      }
      if (pbVar7 == param_1) {
        return (byte *)0x0;
      }
      if (0xb < iVar6 - 1U) {
        return (byte *)0x0;
      }
      param_3[4] = iVar6 - 1U;
      param_1 = pbVar7;
    }
  } while( true );
}



/* FUNCTION av_timegm @ 00029ec0 */

int av_timegm(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar2 = param_1[5];
  iVar3 = param_1[4] + 1;
  if (iVar3 < 3) {
    iVar1 = param_1[4] + 0xd;
  }
  else {
    uVar2 = uVar2 + 0x76c;
    iVar1 = iVar3;
  }
  if (iVar3 < 3) {
    uVar2 = uVar2 + 0x76b;
  }
  uVar4 = uVar2 + 3 & (int)uVar2 >> 0x20;
  if (uVar2 < 0xfffffffd) {
    uVar4 = uVar2;
  }
  return ((uVar2 * 0x16d + (iVar1 * 0x99 + -0x1c9) / 5 + param_1[3] + ((int)uVar4 >> 2)) -
         (int)uVar2 / 100) * 0x15180 + ((int)uVar2 / 400) * 0x15180 + -0x7926b380 +
         param_1[2] * 0xe10 + param_1[1] * 0x3c + *param_1;
}



/* FUNCTION av_parse_time @ 00029f60 */

undefined4 av_parse_time(longlong *param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  tm *ptVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  bool bVar10;
  bool bVar11;
  int local_b0;
  tm local_ac;
  tm tStack_80;
  byte *local_54;
  char *local_50;
  int iStack_4c;
  int iStack_48;
  int local_44;
  char *pcStack_40;
  int iStack_3c;
  char *pcStack_38;
  int local_34;
  long lStack_30;
  char *pcStack_2c;
  
  local_ac.tm_min = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_ac.tm_hour = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_ac.tm_mday = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_ac.tm_isdst = 0;
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)((int)param_1 + 4) = 0x80000000;
  local_ac.tm_sec = 0;
  local_ac.tm_gmtoff = 0;
  local_ac.tm_mon = 0;
  local_ac.tm_wday = 0;
  local_ac.tm_year = local_ac.tm_min;
  local_ac.tm_yday = local_ac.tm_min;
  local_ac.tm_zone = (char *)local_ac.tm_min;
  if (param_3 == 0) {
    local_b0 = time((time_t *)0x0);
    iVar3 = av_strcasecmp(param_2,&DAT_0004442c);
    if (iVar3 == 0) {
      *param_1 = (longlong)local_b0 * 1000000;
      return 0;
    }
    pbVar9 = (byte *)av_small_strptime(param_2,"%Y-%m-%d",&local_ac);
    if (pbVar9 == (byte *)0x0) {
      pbVar9 = (byte *)av_small_strptime(param_2,&DAT_0004443c,&local_ac);
      bVar11 = pbVar9 == (byte *)0x0;
      if (bVar11) {
        pbVar9 = param_2;
      }
    }
    else {
      bVar11 = false;
    }
    if (*pbVar9 == 0x20 || (*pbVar9 & 0xdf) == 0x54) {
      pbVar9 = pbVar9 + 1;
    }
    pbVar1 = (byte *)av_small_strptime(pbVar9,"%H:%M:%S",&local_ac);
    if ((pbVar1 == (byte *)0x0) &&
       (pbVar1 = (byte *)av_small_strptime(pbVar9,"%H%M%S",&local_ac), pbVar1 == (byte *)0x0)) {
      return 0xffffffea;
    }
    uVar5 = (uint)*pbVar1;
    if (uVar5 == 0x2e) {
      uVar5 = (uint)pbVar1[1];
      pbVar9 = pbVar1 + 1;
      iVar3 = av_isdigit(uVar5);
      if (iVar3 != 0) {
        bVar10 = false;
        goto LAB_0002a02e;
      }
      uVar8 = 0;
      bVar10 = false;
    }
    else {
      bVar10 = false;
      uVar8 = 0;
      pbVar9 = pbVar1;
    }
LAB_0002a0da:
    uVar5 = uVar5 & 0xdf;
    if (uVar5 == 0x5a) {
      pbVar9 = pbVar9 + 1;
    }
    if (bVar11) {
      if (uVar5 == 0x5a) {
        ptVar2 = gmtime_r(&local_b0,&tStack_80);
      }
      else {
        ptVar2 = localtime_r(&local_b0,&tStack_80);
      }
      local_ac.tm_mday = ptVar2->tm_mday;
      local_ac.tm_mon = ptVar2->tm_mon;
      local_ac.tm_year = ptVar2->tm_year;
      local_ac.tm_wday = ptVar2->tm_wday;
      local_ac.tm_yday = ptVar2->tm_yday;
      local_ac.tm_isdst = ptVar2->tm_isdst;
      local_ac.tm_gmtoff = ptVar2->tm_gmtoff;
      local_ac.tm_zone = ptVar2->tm_zone;
      local_54 = (byte *)local_ac.tm_sec;
      local_50 = (char *)local_ac.tm_min;
      iStack_4c = local_ac.tm_hour;
      iStack_48 = local_ac.tm_mday;
      local_44 = local_ac.tm_mon;
      pcStack_40 = (char *)local_ac.tm_year;
      iStack_3c = local_ac.tm_wday;
      pcStack_38 = (char *)local_ac.tm_yday;
      local_34 = local_ac.tm_isdst;
      lStack_30 = local_ac.tm_gmtoff;
      pcStack_2c = local_ac.tm_zone;
    }
    if (uVar5 == 0x5a) {
      local_ac.tm_sec = av_timegm();
    }
    else {
      local_ac.tm_sec = mktime(&local_ac);
    }
    uVar5 = (uint)*pbVar9;
  }
  else {
    bVar10 = *param_2 == 0x2d;
    if (bVar10) {
      param_2 = param_2 + 1;
    }
    pbVar1 = (byte *)av_small_strptime(param_2,"%J:%M:%S",&local_ac);
    if (pbVar1 == (byte *)0x0) {
      pbVar1 = (byte *)av_small_strptime(param_2,"%M:%S",&local_ac);
      local_ac.tm_hour = 0;
      if (pbVar1 == (byte *)0x0) {
        local_ac.tm_sec = strtol((char *)param_2,(char **)&local_54,10);
        if (local_54 == param_2) {
          return 0xffffffea;
        }
        local_ac.tm_min = 0;
        local_ac.tm_hour = 0;
        pbVar1 = local_54;
        if (local_54 == (byte *)0x0) {
          return 0xffffffea;
        }
      }
    }
    uVar5 = (uint)*pbVar1;
    if (uVar5 == 0x2e) {
      uVar5 = (uint)pbVar1[1];
      pbVar9 = pbVar1 + 1;
      iVar3 = av_isdigit(uVar5);
      uVar8 = 0;
      if (iVar3 != 0) {
        bVar11 = false;
LAB_0002a02e:
        uVar6 = (uint)pbVar9[1];
        pbVar7 = pbVar9 + 1;
        uVar8 = (uVar5 - 0x30) * 100000;
        iVar3 = av_isdigit(uVar6);
        uVar5 = uVar6;
        if (iVar3 != 0) {
          uVar5 = (uint)pbVar9[2];
          pbVar7 = pbVar9 + 2;
          uVar8 = (uVar6 - 0x30) * 10000 + uVar8;
          iVar3 = av_isdigit(uVar5);
          if (iVar3 != 0) {
            iVar3 = uVar5 - 0x30;
            uVar5 = (uint)pbVar9[3];
            pbVar7 = pbVar9 + 3;
            uVar8 = iVar3 * 1000 + uVar8;
            iVar3 = av_isdigit(uVar5);
            if (iVar3 != 0) {
              iVar3 = uVar5 - 0x30;
              uVar5 = (uint)pbVar9[4];
              pbVar7 = pbVar9 + 4;
              uVar8 = iVar3 * 100 + uVar8;
              iVar3 = av_isdigit(uVar5);
              if (iVar3 != 0) {
                iVar3 = uVar5 - 0x30;
                uVar5 = (uint)pbVar9[5];
                pbVar7 = pbVar9 + 5;
                uVar8 = iVar3 * 10 + uVar8;
                iVar3 = av_isdigit(uVar5);
                if (iVar3 != 0) {
                  uVar8 = uVar8 + (uVar5 - 0x30);
                  pbVar9 = pbVar1 + 7;
                  do {
                    pbVar7 = pbVar9;
                    uVar5 = (uint)*pbVar7;
                    iVar3 = av_isdigit(uVar5);
                    pbVar9 = pbVar7 + 1;
                  } while (iVar3 != 0);
                }
              }
            }
          }
        }
        pbVar9 = pbVar7;
        if (param_3 == 0) goto LAB_0002a0da;
      }
    }
    else {
      uVar8 = 0;
    }
    local_ac.tm_sec = local_ac.tm_sec + local_ac.tm_hour * 0xe10 + local_ac.tm_min * 0x3c;
  }
  if (uVar5 != 0) {
    return 0xffffffea;
  }
  uVar5 = (uint)((ulonglong)(uint)local_ac.tm_sec * 1000000);
  iVar3 = uVar5 + uVar8;
  iVar4 = (local_ac.tm_sec >> 0x1f) * 1000000 +
          (int)((ulonglong)(uint)local_ac.tm_sec * 1000000 >> 0x20) +
          ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar5,uVar8);
  if (bVar10) {
    bVar11 = iVar3 != 0;
    iVar3 = -iVar3;
    iVar4 = -iVar4 - (uint)bVar11;
  }
  *(int *)param_1 = iVar3;
  *(int *)((int)param_1 + 4) = iVar4;
  return 0;
}



/* FUNCTION av_find_info_tag @ 0002a27c */

undefined4 av_find_info_tag(char *param_1,int param_2,char *param_3,char *param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char cVar4;
  char *pcVar5;
  char acStack_a8 [132];
  
  cVar4 = *param_4;
  if (cVar4 == '?') {
    cVar4 = param_4[1];
    param_4 = param_4 + 1;
  }
  do {
    pcVar3 = acStack_a8;
    if (cVar4 != '=' && cVar4 != '\0') {
      pcVar2 = param_4;
      pcVar3 = acStack_a8;
      do {
        while( true ) {
          param_4 = pcVar2;
          if (cVar4 == '&') {
            *pcVar3 = '\0';
            goto LAB_0002a2d6;
          }
          if (0x7e < (uint)((int)pcVar3 - (int)acStack_a8)) break;
          pcVar5 = pcVar3 + 1;
          *pcVar3 = cVar4;
          cVar4 = param_4[1];
          pcVar2 = param_4 + 1;
          pcVar3 = pcVar5;
          if (cVar4 == '=' || cVar4 == '\0') goto LAB_0002a2ca;
        }
        cVar4 = param_4[1];
        pcVar2 = param_4 + 1;
      } while (cVar4 != '\0' && cVar4 != '=');
LAB_0002a2ca:
      param_4 = param_4 + 1;
    }
    *pcVar3 = '\0';
    if (cVar4 == '=') {
      cVar4 = param_4[1];
      param_4 = param_4 + 1;
      pcVar3 = param_1;
      if (cVar4 == '&' || cVar4 == '\0') goto LAB_0002a2d6;
      do {
        pcVar2 = pcVar3;
        if ((int)pcVar3 - (int)param_1 < param_2 + -1) {
          if (cVar4 == '+') {
            pcVar2 = pcVar3 + 1;
            *pcVar3 = ' ';
          }
          else {
            pcVar2 = pcVar3 + 1;
            *pcVar3 = cVar4;
          }
        }
        param_4 = param_4 + 1;
        cVar4 = *param_4;
        pcVar3 = pcVar2;
      } while (cVar4 != '&' && cVar4 != '\0');
      *pcVar2 = '\0';
      iVar1 = strcmp(acStack_a8,param_3);
    }
    else {
LAB_0002a2d6:
      *param_1 = '\0';
      iVar1 = strcmp(acStack_a8,param_3);
    }
    if (iVar1 == 0) {
      return 1;
    }
    if (*param_4 != '&') {
      return 0;
    }
    cVar4 = param_4[1];
    param_4 = param_4 + 1;
  } while( true );
}



/* FUNCTION av_read_image_line @ 0002a35c */

void av_read_image_line(ushort *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                       int param_7,int param_8,int param_9)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  ushort *puVar5;
  ushort *puVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  ushort *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  
  bVar1 = *(byte *)(param_4 + 7);
  bVar2 = *(byte *)(param_4 + (param_7 + 4) * 2);
  uVar13 = (uint)*(byte *)(param_4 + (param_7 + 4) * 2 + 1);
  iVar10 = ((bVar2 & 0x1f) >> 2) + 1;
  uVar12 = bVar2 & 3;
  iVar7 = ((uVar13 & 0x7f) >> 3) + 1;
  uVar9 = (1 << iVar7) - 1;
  uVar4 = (ushort)uVar9;
  if ((bVar1 & 4) == 0) {
    uVar13 = uVar13 & 7;
    puVar11 = (ushort *)
              (*(int *)(param_3 + uVar12 * 4) * param_6 + param_5 * iVar10 + ((bVar2 >> 5) - 1) +
              *(int *)(param_2 + uVar12 * 4));
    if (iVar7 + uVar13 < 9) {
      pbVar8 = (byte *)((int)puVar11 + (bVar1 & 1));
      if (param_8 != 0) {
        if (param_9 == 0) {
          puVar11 = param_1;
          do {
            bVar1 = *pbVar8;
            pbVar8 = pbVar8 + iVar10;
            puVar6 = puVar11 + 1;
            *puVar11 = (ushort)((int)(uint)bVar1 >> uVar13) & uVar4;
            puVar11 = puVar6;
          } while (param_1 + param_8 != puVar6);
          return;
        }
        iVar7 = *(int *)(param_2 + 4);
        puVar11 = param_1;
        do {
          bVar1 = *pbVar8;
          pbVar8 = pbVar8 + iVar10;
          puVar6 = puVar11 + 1;
          *puVar11 = (ushort)*(byte *)(iVar7 + ((int)(uint)bVar1 >> uVar13 & uVar9) * 4 + param_7);
          puVar11 = puVar6;
        } while (puVar6 != param_1 + param_8);
        return;
      }
    }
    else if (param_8 != 0) {
      if (param_9 == 0) {
        puVar6 = param_1;
        if ((bVar1 & 1) == 0) {
          do {
            uVar3 = *puVar11;
            puVar11 = (ushort *)((int)puVar11 + iVar10);
            puVar5 = puVar6 + 1;
            *puVar6 = (ushort)((int)(uint)uVar3 >> uVar13) & uVar4;
            puVar6 = puVar5;
          } while (param_1 + param_8 != puVar5);
        }
        else {
          do {
            uVar3 = *puVar11;
            puVar11 = (ushort *)((int)puVar11 + iVar10);
            puVar5 = puVar6 + 1;
            *puVar6 = (ushort)((int)((uVar3 & 0xff) << 8 | (uint)(uVar3 >> 8)) >> uVar13) & uVar4;
            puVar6 = puVar5;
          } while (param_1 + param_8 != puVar5);
        }
      }
      else {
        iVar7 = *(int *)(param_2 + 4);
        puVar6 = param_1;
        if ((bVar1 & 1) == 0) {
          do {
            uVar4 = *puVar11;
            puVar11 = (ushort *)((int)puVar11 + iVar10);
            puVar5 = puVar6 + 1;
            *puVar6 = (ushort)*(byte *)(iVar7 + ((int)(uint)uVar4 >> uVar13 & uVar9) * 4 + param_7);
            puVar6 = puVar5;
          } while (puVar5 != param_1 + param_8);
        }
        else {
          do {
            uVar4 = *puVar11;
            puVar11 = (ushort *)((int)puVar11 + iVar10);
            puVar5 = puVar6 + 1;
            *puVar6 = (ushort)*(byte *)(iVar7 + ((int)((uint)(uVar4 >> 8) | (uVar4 & 0xff) << 8) >>
                                                 uVar13 & uVar9) * 4 + param_7);
            puVar6 = puVar5;
          } while (puVar5 != param_1 + param_8);
        }
      }
    }
  }
  else {
    uVar14 = (param_5 * iVar10 + (uint)(bVar2 >> 5)) - 1;
    uVar13 = (8 - iVar7) - (uVar14 & 7);
    pbVar8 = (byte *)(*(int *)(param_2 + uVar12 * 4) +
                     *(int *)(param_3 + uVar12 * 4) * param_6 + ((int)uVar14 >> 3));
    if (param_8 != 0) {
      if (param_9 != 0) {
        iVar7 = *(int *)(param_2 + 4);
        puVar11 = param_1;
        do {
          bVar1 = *pbVar8;
          pbVar8 = pbVar8 + -((int)(uVar13 - iVar10) >> 3);
          uVar12 = uVar13 & 0xff;
          uVar13 = uVar13 - iVar10 & 7;
          puVar6 = puVar11 + 1;
          *puVar11 = (ushort)*(byte *)(iVar7 + ((int)(uint)bVar1 >> uVar12 & uVar9) * 4 + param_7);
          puVar11 = puVar6;
        } while (puVar6 != param_1 + param_8);
        return;
      }
      puVar11 = param_1;
      do {
        bVar1 = *pbVar8;
        pbVar8 = pbVar8 + -((int)(uVar13 - iVar10) >> 3);
        uVar9 = uVar13 & 0xff;
        uVar13 = uVar13 - iVar10 & 7;
        puVar6 = puVar11 + 1;
        *puVar11 = (ushort)((int)(uint)bVar1 >> uVar9) & uVar4;
        puVar11 = puVar6;
      } while (puVar6 != param_1 + param_8);
    }
  }
  return;
}



/* FUNCTION av_write_image_line @ 0002a524 */

void av_write_image_line(ushort *param_1,int param_2,int param_3,int param_4,int param_5,int param_6
                        ,int param_7,int param_8)

{
  byte bVar1;
  byte bVar2;
  ushort *puVar3;
  ushort *puVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  ushort *puVar9;
  uint uVar10;
  uint uVar11;
  
  bVar1 = *(byte *)(param_4 + 7);
  uVar11 = bVar1 & 4;
  bVar2 = *(byte *)(param_4 + (param_7 + 4) * 2);
  uVar8 = (uint)*(byte *)(param_4 + (param_7 + 4) * 2 + 1);
  uVar10 = bVar2 & 3;
  iVar7 = ((bVar2 & 0x1f) >> 2) + 1;
  iVar6 = ((uVar8 & 0x7f) >> 3) + 1;
  if ((bVar1 & 4) == 0) {
    uVar8 = uVar8 & 7;
    puVar9 = (ushort *)
             (*(int *)(param_3 + uVar10 * 4) * param_6 + param_5 * iVar7 + ((bVar2 >> 5) - 1) +
             *(int *)(param_2 + uVar10 * 4));
    if (iVar6 + uVar8 < 9) {
      uVar10 = bVar1 & 1;
      if (param_8 != 0) {
        puVar4 = param_1;
        do {
          puVar3 = puVar4 + 1;
          *(byte *)((int)puVar9 + uVar11 + uVar10) =
               (char)*puVar4 << uVar8 | *(byte *)((int)puVar9 + uVar11 + uVar10);
          uVar11 = uVar11 + iVar7;
          puVar4 = puVar3;
        } while (puVar3 != param_1 + param_8);
        return;
      }
    }
    else if (param_8 != 0) {
      puVar4 = param_1;
      if ((bVar1 & 1) == 0) {
        do {
          puVar3 = puVar4 + 1;
          *puVar9 = *puVar9 | *puVar4 << uVar8;
          puVar9 = (ushort *)((int)puVar9 + iVar7);
          puVar4 = puVar3;
        } while (param_1 + param_8 != puVar3);
      }
      else {
        do {
          puVar3 = puVar4 + 1;
          uVar11 = (uint)*puVar4 << uVar8 | (uint)(*puVar9 >> 8) | (uint)*puVar9 << 8;
          *puVar9 = (ushort)(uVar11 >> 8) & 0xff | (ushort)((uVar11 & 0xffff) << 8);
          puVar9 = (ushort *)((int)puVar9 + iVar7);
          puVar4 = puVar3;
        } while (puVar3 != param_1 + param_8);
      }
    }
  }
  else {
    uVar8 = (param_5 * iVar7 + (uint)(bVar2 >> 5)) - 1;
    uVar11 = (8 - iVar6) - (uVar8 & 7);
    pbVar5 = (byte *)(*(int *)(param_2 + uVar10 * 4) +
                     *(int *)(param_3 + uVar10 * 4) * param_6 + ((int)uVar8 >> 3));
    if (param_8 != 0) {
      puVar9 = param_1;
      do {
        puVar4 = puVar9 + 1;
        uVar10 = uVar11 - iVar7;
        uVar8 = uVar11 & 0xff;
        uVar11 = uVar10 & 7;
        *pbVar5 = (char)*puVar9 << uVar8 | *pbVar5;
        pbVar5 = pbVar5 + -((int)uVar10 >> 3);
        puVar9 = puVar4;
      } while (puVar4 != param_1 + param_8);
    }
  }
  return;
}



/* FUNCTION av_get_pix_fmt_name @ 0002a644 */

undefined4 av_get_pix_fmt_name(uint param_1)

{
  if (param_1 < 0x14d) {
    return *(undefined4 *)(av_pix_fmt_descriptors + param_1 * 0x14);
  }
  return 0;
}



/* FUNCTION av_get_pix_fmt @ 0002a668 */

int av_get_pix_fmt(char *param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  char acStack_38 [32];
  
  iVar1 = strcmp(param_1,"rgb32");
  if (iVar1 == 0) {
    param_1 = "bgra";
  }
  else {
    iVar1 = strcmp(param_1,"bgr32");
    if (iVar1 == 0) {
      param_1 = "rgba";
    }
  }
  iVar1 = 0;
  puVar4 = av_pix_fmt_descriptors;
  pcVar2 = "yuv420p";
  puVar5 = (undefined4 *)puVar4;
  while( true ) {
    if (pcVar2 != (char *)0x0) {
      iVar3 = strcmp(pcVar2,param_1);
      if (iVar3 == 0) {
        return iVar1;
      }
      iVar3 = av_match_name(param_1,puVar5[4]);
      if (iVar3 != 0) {
        return iVar1;
      }
    }
    iVar1 = iVar1 + 1;
    if (iVar1 == 0x14d) break;
    puVar5 = puVar5 + 5;
    pcVar2 = (char *)*puVar5;
  }
  iVar1 = 0;
  snprintf(acStack_38,0x20,"%s%s",param_1,"le");
  pcVar2 = "yuv420p";
  do {
    if (pcVar2 != (char *)0x0) {
      iVar3 = strcmp(pcVar2,acStack_38);
      if (iVar3 == 0) {
        return iVar1;
      }
      iVar3 = av_match_name(acStack_38,*(undefined4 *)((int)puVar4 + 0x10));
      if (iVar3 != 0) {
        return iVar1;
      }
    }
    iVar1 = iVar1 + 1;
    if (iVar1 == 0x14d) {
      return -1;
    }
    puVar4 = (undefined1 *)((int)puVar4 + 0x14);
    pcVar2 = *(char **)puVar4;
  } while( true );
}



/* FUNCTION av_get_bits_per_pixel @ 0002a74c */

int av_get_bits_per_pixel(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  
  cVar1 = *(char *)(param_1 + 4);
  uVar2 = (uint)*(byte *)(param_1 + 5) + (uint)*(byte *)(param_1 + 6);
  if (cVar1 == '\0') {
    return 0;
  }
  iVar3 = ((*(byte *)(param_1 + 9) & 0x7f) >> 3) + 1 << (uVar2 & 0xff);
  if (cVar1 == '\x01') {
    return iVar3 >> (uVar2 & 0xff);
  }
  iVar3 = iVar3 + ((*(byte *)(param_1 + 0xb) & 0x7f) >> 3) + 1;
  if ((cVar1 != '\x02') &&
     (iVar3 = iVar3 + ((*(byte *)(param_1 + 0xd) & 0x7f) >> 3) + 1, cVar1 != '\x03')) {
    iVar3 = iVar3 + (((*(byte *)(param_1 + 0xf) & 0x7f) >> 3) + 1 << (uVar2 & 0xff));
  }
  return iVar3 >> (uVar2 & 0xff);
}



/* FUNCTION av_get_padded_bits_per_pixel @ 0002a7ac */

int av_get_padded_bits_per_pixel(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int local_18 [5];
  
  local_18[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_18[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_18[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  cVar1 = *(char *)(param_1 + 4);
  local_18[0] = 0;
  uVar2 = (uint)*(byte *)(param_1 + 6) + (uint)*(byte *)(param_1 + 5);
  iVar3 = 0;
  if (cVar1 != '\0') {
    local_18[*(byte *)(param_1 + 8) & 3] =
         ((*(byte *)(param_1 + 8) & 0x1f) >> 2) + 1 << (uVar2 & 0xff);
    if (((cVar1 != '\x01') &&
        (local_18[*(byte *)(param_1 + 10) & 3] = ((*(byte *)(param_1 + 10) & 0x1f) >> 2) + 1,
        cVar1 != '\x02')) &&
       (local_18[*(byte *)(param_1 + 0xc) & 3] = ((*(byte *)(param_1 + 0xc) & 0x1f) >> 2) + 1,
       cVar1 != '\x03')) {
      local_18[*(byte *)(param_1 + 0xe) & 3] =
           ((*(byte *)(param_1 + 0xe) & 0x1f) >> 2) + 1 << (uVar2 & 0xff);
    }
    iVar3 = local_18[0] + local_18[1] + local_18[2] + local_18[3];
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 7) << 0x1d)) {
    iVar3 = iVar3 << 3;
  }
  return iVar3 >> (uVar2 & 0xff);
}



/* FUNCTION av_get_pix_fmt_string @ 0002a854 */

char * av_get_pix_fmt_string(char *param_1,size_t param_2,int param_3)

{
  byte bVar1;
  int param5;
  char *param3;
  
  if (param_3 < 0) {
    snprintf(param_1,param_2,"name nb_components nb_bits");
    return param_1;
  }
  param3 = *(char **)(av_pix_fmt_descriptors + param_3 * 0x14);
  bVar1 = av_pix_fmt_descriptors[param_3 * 0x14 + 4];
  param5 = av_get_bits_per_pixel();
  snprintf(param_1,param_2,"%-11s %7d %10d",param3,(uint)bVar1,param5);
  return param_1;
}



/* FUNCTION av_pix_fmt_desc_get @ 0002a8b0 */

undefined1 * av_pix_fmt_desc_get(uint param_1)

{
  if (param_1 < 0x14d) {
    return av_pix_fmt_descriptors + param_1 * 0x14;
  }
  return (undefined1 *)0x0;
}



/* FUNCTION FUN_0002a8d4 @ 0002a8d4 */

int FUN_0002a8d4(uint param_1,uint param_2,uint *param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  uint local_44;
  uint local_40;
  uint local_2c;
  
  puVar3 = (undefined4 *)av_pix_fmt_desc_get(param_2);
  puVar4 = (undefined4 *)av_pix_fmt_desc_get(param_1);
  if (0x14c < param_1) {
    return -1;
  }
  *param_3 = 0;
  if (param_2 == param_1) {
    return 0x7fffffff;
  }
  iVar5 = av_pix_fmt_desc_get(param_2);
  if ((((iVar5 == 0) || (*(char *)(iVar5 + 4) == '\0')) ||
      (iVar5 = av_pix_fmt_desc_get(param_1), iVar5 == 0)) || (*(char *)(iVar5 + 4) == '\0')) {
    return -0x16;
  }
  bVar1 = *(byte *)((int)puVar3 + 7);
  bVar10 = bVar1 & 2;
  if ((bVar1 & 2) == 0) {
    local_40 = (uint)*(byte *)(puVar3 + 1);
    if (local_40 - 1 < 2) {
      local_2c = 1;
    }
    else if (((char *)*puVar3 == (char *)0x0) ||
            (iVar5 = strncmp((char *)*puVar3,"yuvj",4), iVar5 != 0)) {
      if ((bVar1 & 0x20) == 0) {
        bVar10 = 1;
        if (local_40 == 0) {
          local_2c = 0xffffffff;
        }
        else {
          local_2c = 2;
        }
      }
      else {
        bVar10 = 1;
        local_2c = 0;
      }
    }
    else {
      bVar10 = 1;
      local_2c = 3;
    }
  }
  else {
    local_40 = (uint)*(byte *)(puVar3 + 1);
    local_2c = 0;
    bVar10 = 1;
  }
  bVar2 = *(byte *)((int)puVar4 + 7);
  uVar12 = (uint)*(byte *)(puVar4 + 1);
  local_44 = local_40;
  if ((bVar2 & 2) == 0) {
    if (uVar12 - 1 < 2) {
      iVar5 = 1;
      goto LAB_0002a9c2;
    }
    if (((char *)*puVar4 != (char *)0x0) && (iVar5 = strncmp((char *)*puVar4,"yuvj",4), iVar5 == 0))
    {
      iVar5 = 3;
      goto LAB_0002a9c2;
    }
    if ((bVar2 & 0x20) != 0) goto LAB_0002ab36;
    if (uVar12 != 0) {
      iVar5 = 2;
      goto LAB_0002a9c2;
    }
    iVar5 = -1;
    if (param_1 != 0xb) goto LAB_0002ac86;
LAB_0002aa6a:
    if (3 < local_40) {
      local_44 = 4;
    }
    if (local_40 == 0) {
      local_44 = local_40;
      iVar6 = 0x7ffffffe;
      uVar11 = 0;
    }
    else {
      if ((param_4 & 2) == 0) goto LAB_0002aa84;
      uVar8 = FUN_0003e3d0(7,local_44);
      if ((int)uVar8 < (int)((*(byte *)((int)puVar3 + 9) & 0x7f) >> 3)) {
        iVar6 = 0x7ffffffe - (0x10000 >> (uVar8 & 0xff));
        uVar11 = 2;
      }
      else {
        uVar11 = 0;
        iVar6 = 0x7ffffffe;
      }
      if (local_44 != 1) {
        if ((int)uVar8 < (int)((*(byte *)((int)puVar3 + 0xb) & 0x7f) >> 3)) {
          uVar11 = 2;
          iVar6 = iVar6 - (0x10000 >> (uVar8 & 0xff));
        }
        if (local_44 != 2) {
          if ((int)uVar8 < (int)((*(byte *)((int)puVar3 + 0xd) & 0x7f) >> 3)) {
            uVar11 = 2;
            iVar6 = iVar6 - (0x10000 >> (uVar8 & 0xff));
          }
          if ((local_44 == 4) && ((int)uVar8 < (int)((*(byte *)((int)puVar3 + 0xf) & 0x7f) >> 3))) {
            iVar6 = iVar6 + -0x8000;
            uVar11 = 2;
          }
        }
      }
    }
  }
  else {
LAB_0002ab36:
    iVar5 = 0;
LAB_0002a9c2:
    if (param_1 == 0xb) goto LAB_0002aa6a;
    if (uVar12 <= local_40) {
      local_44 = uVar12;
    }
    if (local_44 == 0) {
LAB_0002ac86:
      uVar11 = 0;
      local_44 = 0;
      iVar6 = 0x7ffffffe;
    }
    else {
      if ((param_4 & 2) != 0) {
        uVar11 = (*(byte *)((int)puVar4 + 9) & 0x7f) >> 3;
        if (uVar11 < (*(byte *)((int)puVar3 + 9) & 0x7f) >> 3) {
          iVar6 = 0x7ffffffe - (0x10000 >> uVar11);
          uVar11 = 2;
        }
        else {
          iVar6 = 0x7ffffffe;
          uVar11 = 0;
        }
        if (local_44 != 1) {
          uVar8 = (*(byte *)((int)puVar4 + 0xb) & 0x7f) >> 3;
          if (uVar8 < (*(byte *)((int)puVar3 + 0xb) & 0x7f) >> 3) {
            uVar11 = 2;
            iVar6 = iVar6 - (0x10000 >> uVar8);
          }
          if (local_44 != 2) {
            uVar8 = (*(byte *)((int)puVar4 + 0xd) & 0x7f) >> 3;
            if (uVar8 < (*(byte *)((int)puVar3 + 0xd) & 0x7f) >> 3) {
              uVar11 = 2;
              iVar6 = iVar6 - (0x10000 >> uVar8);
            }
            if ((local_44 != 3) &&
               (uVar8 = (*(byte *)((int)puVar4 + 0xf) & 0x7f) >> 3,
               uVar8 < (*(byte *)((int)puVar3 + 0xf) & 0x7f) >> 3)) {
              uVar11 = 2;
              iVar6 = iVar6 - (0x10000 >> uVar8);
            }
          }
        }
        goto LAB_0002aa8c;
      }
LAB_0002aa84:
      uVar11 = param_4 & 2;
      iVar6 = 0x7ffffffe;
    }
  }
LAB_0002aa8c:
  if ((param_4 & 1) != 0) {
    uVar8 = (uint)*(byte *)((int)puVar4 + 5);
    if (*(byte *)((int)puVar3 + 5) < uVar8) {
      uVar11 = uVar11 | 1;
      iVar6 = iVar6 - (0x100 << uVar8);
    }
    uVar9 = (uint)*(byte *)((int)puVar4 + 6);
    if (*(byte *)((int)puVar3 + 6) < uVar9) {
      uVar11 = uVar11 | 1;
      iVar6 = iVar6 - (0x100 << uVar9);
    }
    if ((*(byte *)((int)puVar3 + 5) == 0 && *(byte *)((int)puVar3 + 6) == 0) &&
        (uVar9 == 1 && uVar8 == 1)) {
      iVar6 = iVar6 + 0x200;
    }
  }
  if ((param_4 & 4) != 0) {
    switch(iVar5) {
    case 0:
      if (local_2c < 2) goto LAB_0002ab06;
      break;
    case 1:
      if (local_2c == 1) goto LAB_0002ab06;
      break;
    case 2:
      if (local_2c == 2) goto LAB_0002ab06;
      break;
    case 3:
      if (local_2c - 1 < 3) goto LAB_0002ab06;
      break;
    default:
      if (local_2c == 0xffffffff) goto LAB_0002ab06;
    }
    uVar11 = uVar11 | 4;
    uVar8 = (*(byte *)((int)puVar4 + 9) & 0x7f) >> 3;
    uVar9 = (*(byte *)((int)puVar3 + 9) & 0x7f) >> 3;
    if (uVar9 <= uVar8) {
      uVar8 = uVar9;
    }
    iVar6 = iVar6 - ((int)(local_44 << 0x10) >> uVar8);
  }
  if (iVar5 == 1) {
    bVar7 = bVar10 & 1;
  }
  else {
    bVar7 = 0;
  }
  if ((bVar7 != 0) && ((param_4 & 0x20) != 0)) {
    uVar11 = uVar11 | 0x20;
    iVar6 = iVar6 + -0x20000;
  }
LAB_0002ab06:
  if ((((bVar2 & 2) == 0 && (uVar12 - 2 & 0xfd) != 0) &&
      ((bVar1 & 2) != 0 || (local_40 - 2 & 0xfd) == 0)) && ((param_4 & 8) != 0)) {
    uVar11 = uVar11 | 8;
    iVar6 = iVar6 + -0x10000;
  }
  if (((param_1 == 0xb) && (((uint)(param_2 != 0xb) & param_4 >> 4) != 0)) &&
     ((bVar10 != 0 || (((bVar1 & 2) != 0 || (local_40 - 2 & 0xfd) == 0 && ((param_4 & 8) != 0))))))
  {
    uVar11 = uVar11 | 0x10;
    iVar6 = iVar6 + -0x10000;
  }
  *param_3 = uVar11;
  return iVar6;
}



/* FUNCTION av_pix_fmt_desc_next @ 0002ad00 */

int * av_pix_fmt_desc_next(undefined1 *param_1)

{
  if ((int *)param_1 == (int *)0x0) {
    param_1 = av_pix_fmt_descriptors;
  }
  else {
    do {
      if (0x14b < (uint)(((int)((int)param_1 + -0x583e4) >> 2) * -0x33333333)) {
        return (int *)0x0;
      }
      param_1 = (undefined1 *)((int)param_1 + 0x14);
    } while (*(int *)param_1 == 0);
  }
  return (int *)param_1;
}



/* FUNCTION av_pix_fmt_desc_get_id @ 0002ad38 */

int av_pix_fmt_desc_get_id(undefined1 *param_1)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = param_1 < av_pix_fmt_descriptors + 1;
  if ((undefined1 *)((int)&PTR_s_bottom_000583e0 + 3U) < param_1) {
    bVar2 = av_pix_fmt_descriptors + 0x1a03 < param_1;
  }
  if (bVar2) {
    iVar1 = -1;
  }
  else {
    iVar1 = ((int)(param_1 + -0x583e4) >> 2) * -0x33333333;
  }
  return iVar1;
}



/* FUNCTION av_pix_fmt_get_chroma_sub_sample @ 0002ad6c */

undefined4 av_pix_fmt_get_chroma_sub_sample(undefined4 param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  
  iVar1 = av_pix_fmt_desc_get();
  if (iVar1 == 0) {
    return 0xffffffda;
  }
  *param_2 = (uint)*(byte *)(iVar1 + 5);
  *param_3 = (uint)*(byte *)(iVar1 + 6);
  return 0;
}



/* FUNCTION av_pix_fmt_count_planes @ 0002ad8c */

int av_pix_fmt_count_planes(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int local_18 [5];
  
  iVar2 = av_pix_fmt_desc_get();
  local_18[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_18[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_18[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_18[0] = 0;
  if (iVar2 == 0) {
    iVar3 = -0x16;
  }
  else {
    cVar1 = *(char *)(iVar2 + 4);
    iVar3 = 0;
    if (cVar1 != '\0') {
      local_18[*(byte *)(iVar2 + 8) & 3] = 1;
      if (((cVar1 != '\x01') && (local_18[*(byte *)(iVar2 + 10) & 3] = 1, cVar1 != '\x02')) &&
         (local_18[*(byte *)(iVar2 + 0xc) & 3] = 1, cVar1 != '\x03')) {
        local_18[*(byte *)(iVar2 + 0xe) & 3] = 1;
      }
      iVar3 = local_18[1] + local_18[0] + local_18[2] + local_18[3];
    }
  }
  return iVar3;
}



/* FUNCTION FUN_0002ae0c @ 0002ae0c */

void FUN_0002ae0c(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  char *__s1;
  uint uVar6;
  short local_90;
  short local_8e;
  undefined1 *local_8c;
  undefined1 *local_88;
  undefined1 *local_84;
  undefined1 *local_80;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined1 auStack_6c [17];
  undefined1 auStack_5b [17];
  undefined1 auStack_4a [17];
  undefined1 auStack_39 [21];
  
  iVar5 = 0;
  __s1 = "yuv420p";
  puVar4 = av_pix_fmt_descriptors;
  do {
    memset(auStack_6c,0,0x44);
    uStack_78 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_74 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_70 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_7c = 0;
    local_8c = auStack_6c;
    local_88 = auStack_5b;
    local_84 = auStack_4a;
    local_80 = auStack_39;
    if ((__s1 != (char *)0x0) || (*(int *)(av_pix_fmt_descriptors + iVar5 * 0x14 + 4) != 0)) {
      if (3 < *(byte *)((int)puVar4 + 5)) {
        av_log(0,0,"Assertion %s failed at %s:%d\n","d->log2_chroma_w <= 3","libavutil/pixdesc.c",
               0x82e);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (3 < *(byte *)((int)puVar4 + 6)) {
        av_log(0,0,"Assertion %s failed at %s:%d\n","d->log2_chroma_h <= 3","libavutil/pixdesc.c",
               0x82f);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      bVar1 = *(byte *)((int)puVar4 + 4);
      if (4 < bVar1) {
        av_log(0,0,"Assertion %s failed at %s:%d\n","d->nb_components <= 4","libavutil/pixdesc.c",
               0x830);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if ((__s1 == (char *)0x0) || (*__s1 == '\0')) {
        av_log(0,0,"Assertion %s failed at %s:%d\n","d->name && d->name[0]","libavutil/pixdesc.c",
               0x831);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      bVar2 = *(byte *)((int)puVar4 + 7);
      if (((bVar1 - 2 & 0xfd) == 0) != (bool)(bVar2 >> 7)) {
        av_log(0,0,"Assertion %s failed at %s:%d\n",
               "(d->nb_components==4 || d->nb_components==2) == !!(d->flags & (1 << 7))",
               "libavutil/pixdesc.c",0x832);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (bVar1 == 0) {
        if ((*(ushort *)((int)puVar4 + 8) & 0x7fff) != 0) goto LAB_0002b17e;
LAB_0002b15c:
        if ((*(ushort *)((int)puVar4 + 10) & 0x7fff) != 0) goto LAB_0002b17e;
LAB_0002b166:
        if ((*(ushort *)((int)puVar4 + 0xc) & 0x7fff) != 0) goto LAB_0002b17e;
      }
      else {
        if ((bVar2 & 4) == 0) {
          uVar6 = ((byte)av_pix_fmt_descriptors[iVar5 * 0x14 + 9] & 0x7f) >> 3;
          if (((((byte)av_pix_fmt_descriptors[iVar5 * 0x14 + 8] & 0x1f) >> 2) + 1) * 8 <= uVar6)
          goto LAB_0002b1bc;
        }
        else {
          uVar6 = ((byte)av_pix_fmt_descriptors[iVar5 * 0x14 + 9] & 0x7f) >> 3;
          if (((byte)av_pix_fmt_descriptors[iVar5 * 0x14 + 8] & 0x1f) >> 2 < uVar6)
          goto LAB_0002b27c;
        }
        iVar3 = strncmp(__s1,"bayer_",6);
        if (iVar3 != 0) {
          av_read_image_line(&local_90,&local_8c,&local_7c,puVar4,0,0,0,2,0);
          if (local_90 != 0 || local_8e != 0) goto LAB_0002b25c;
          local_90 = (short)(1 << uVar6 + 1) + -1;
          local_8e = local_90;
          av_write_image_line(&local_90,&local_8c,&local_7c,puVar4,0,0,0,2);
        }
        if (bVar1 == 1) goto LAB_0002b15c;
        if ((bVar2 & 4) == 0) {
          uVar6 = ((byte)av_pix_fmt_descriptors[iVar5 * 0x14 + 0xb] & 0x7f) >> 3;
          if (((((byte)av_pix_fmt_descriptors[iVar5 * 0x14 + 10] & 0x1f) >> 2) + 1) * 8 <= uVar6)
          goto LAB_0002b1bc;
        }
        else {
          uVar6 = ((byte)av_pix_fmt_descriptors[iVar5 * 0x14 + 0xb] & 0x7f) >> 3;
          if (((byte)av_pix_fmt_descriptors[iVar5 * 0x14 + 10] & 0x1f) >> 2 < uVar6)
          goto LAB_0002b27c;
        }
        iVar3 = strncmp(__s1,"bayer_",6);
        if (iVar3 != 0) {
          av_read_image_line(&local_90,&local_8c,&local_7c,puVar4,0,0,1,2,0);
          if (local_90 != 0 || local_8e != 0) goto LAB_0002b25c;
          local_90 = (short)(1 << uVar6 + 1) + -1;
          local_8e = local_90;
          av_write_image_line(&local_90,&local_8c,&local_7c,puVar4,0,0,1,2);
        }
        if (bVar1 == 2) goto LAB_0002b166;
        if ((bVar2 & 4) == 0) {
          uVar6 = ((byte)av_pix_fmt_descriptors[iVar5 * 0x14 + 0xd] & 0x7f) >> 3;
          if (((((byte)av_pix_fmt_descriptors[iVar5 * 0x14 + 0xc] & 0x1f) >> 2) + 1) * 8 <= uVar6)
          goto LAB_0002b1bc;
        }
        else {
          uVar6 = ((byte)av_pix_fmt_descriptors[iVar5 * 0x14 + 0xd] & 0x7f) >> 3;
          if (((byte)av_pix_fmt_descriptors[iVar5 * 0x14 + 0xc] & 0x1f) >> 2 < uVar6)
          goto LAB_0002b27c;
        }
        iVar3 = strncmp(__s1,"bayer_",6);
        if (iVar3 != 0) {
          av_read_image_line(&local_90,&local_8c,&local_7c,puVar4,0,0,2,2,0);
          if (local_90 != 0 || local_8e != 0) goto LAB_0002b25c;
          local_90 = (short)(1 << uVar6 + 1) + -1;
          local_8e = local_90;
          av_write_image_line(&local_90,&local_8c,&local_7c,puVar4,0,0,2,2);
        }
        if (bVar1 == 4) {
          if ((bVar2 & 4) == 0) {
            uVar6 = ((byte)av_pix_fmt_descriptors[iVar5 * 0x14 + 0xf] & 0x7f) >> 3;
            if (((((byte)av_pix_fmt_descriptors[iVar5 * 0x14 + 0xe] & 0x1f) >> 2) + 1) * 8 <= uVar6)
            {
LAB_0002b1bc:
              av_log(0,0,"Assertion %s failed at %s:%d\n",
                     "8*(c->step_minus1+1) >= c->depth_minus1+1","libavutil/pixdesc.c",0x83e);
                    /* WARNING: Subroutine does not return */
              abort();
            }
          }
          else {
            uVar6 = ((byte)av_pix_fmt_descriptors[iVar5 * 0x14 + 0xf] & 0x7f) >> 3;
            if (((byte)av_pix_fmt_descriptors[iVar5 * 0x14 + 0xe] & 0x1f) >> 2 < uVar6) {
LAB_0002b27c:
              av_log(0,0,"Assertion %s failed at %s:%d\n","c->step_minus1 >= c->depth_minus1",
                     "libavutil/pixdesc.c",0x83c);
                    /* WARNING: Subroutine does not return */
              abort();
            }
          }
          iVar3 = strncmp(__s1,"bayer_",6);
          if (iVar3 != 0) {
            av_read_image_line(&local_90,&local_8c,&local_7c,puVar4,0,0,3,2,0);
            if (local_90 != 0 || local_8e != 0) {
LAB_0002b25c:
              av_log(0,0,"Assertion %s failed at %s:%d\n","tmp[0] == 0 && tmp[1] == 0",
                     "libavutil/pixdesc.c",0x843);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            local_90 = (short)(1 << uVar6 + 1) + -1;
            local_8e = local_90;
            av_write_image_line(&local_90,&local_8c,&local_7c,puVar4,0,0,3,2);
          }
          goto joined_r0x0002b148;
        }
      }
      if ((*(ushort *)((int)puVar4 + 0xe) & 0x7fff) != 0) {
LAB_0002b17e:
        av_log(0,0,"Assertion %s failed at %s:%d\n",
               "!c->plane && !c->step_minus1 && !c->offset_plus1 && !c->shift && !c->depth_minus1",
               "libavutil/pixdesc.c",0x838);
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
joined_r0x0002b148:
    if (iVar5 == 0x14c) {
      return;
    }
    iVar5 = iVar5 + 1;
    puVar4 = (undefined1 *)((int)puVar4 + 0x14);
    __s1 = *(char **)puVar4;
  } while( true );
}



/* FUNCTION av_pix_fmt_swap_endianness @ 0002b3a4 */

int av_pix_fmt_swap_endianness(void)

{
  undefined4 *puVar1;
  size_t sVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined1 *puVar6;
  byte abStack_2a [22];
  
  puVar1 = (undefined4 *)av_pix_fmt_desc_get();
  if (puVar1 != (undefined4 *)0x0) {
    pcVar4 = (char *)*puVar1;
    sVar2 = strlen(pcVar4);
    if (1 < sVar2) {
      av_strlcpy(abStack_2a + 2,pcVar4,0x10);
      sVar2 = strlen((char *)(abStack_2a + 2));
      if ((((abStack_2a[sVar2] == 0x62) && (abStack_2a[sVar2 + 1] == 0x65)) &&
          (abStack_2a[sVar2 + 2] == 0)) ||
         (((abStack_2a[sVar2] == 0x6c && (abStack_2a[sVar2 + 1] == 0x65)) &&
          (abStack_2a[sVar2 + 2] == 0)))) {
        iVar5 = 0;
        pcVar4 = "yuv420p";
        abStack_2a[sVar2] = abStack_2a[sVar2] ^ 0xe;
        puVar6 = av_pix_fmt_descriptors;
        while( true ) {
          if ((pcVar4 != (char *)0x0) &&
             ((iVar3 = strcmp(pcVar4,(char *)(abStack_2a + 2)), iVar3 == 0 ||
              (iVar3 = av_match_name(abStack_2a + 2,*(undefined4 *)((int)puVar6 + 0x10)), iVar3 != 0
              )))) {
            return iVar5;
          }
          iVar5 = iVar5 + 1;
          if (iVar5 == 0x14d) break;
          puVar6 = (undefined1 *)((int)puVar6 + 0x14);
          pcVar4 = *(char **)puVar6;
        }
      }
    }
  }
  return -1;
}



/* FUNCTION av_get_pix_fmt_loss @ 0002b458 */

int av_get_pix_fmt_loss(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int local_c [2];
  
  if (param_3 == 0) {
    uVar2 = 0xfffffff7;
  }
  else {
    uVar2 = 0xffffffff;
  }
  iVar1 = FUN_0002a8d4(param_1,param_2,local_c,uVar2);
  if (-1 < iVar1) {
    iVar1 = local_c[0];
  }
  return iVar1;
}



/* FUNCTION av_find_best_pix_fmt_of_2 @ 0002b47c */

undefined4
av_find_best_pix_fmt_of_2
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,uint *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [8];
  
  iVar1 = av_pix_fmt_desc_get();
  uVar5 = 0xffffffff;
  iVar2 = av_pix_fmt_desc_get(param_2);
  if (param_5 != (uint *)0x0) {
    uVar5 = ~*param_5;
  }
  if (param_4 == 0) {
    uVar5 = uVar5 & 0xfffffff7;
  }
  iVar3 = FUN_0002a8d4(param_1,param_3,auStack_30,uVar5);
  iVar4 = FUN_0002a8d4(param_2,param_3,auStack_2c,uVar5);
  if (iVar3 == iVar4) {
    iVar3 = av_get_padded_bits_per_pixel(iVar2);
    iVar4 = av_get_padded_bits_per_pixel(iVar1);
    if (iVar3 == iVar4) {
      if (*(byte *)(iVar1 + 4) <= *(byte *)(iVar2 + 4)) goto LAB_0002b4d8;
    }
    else {
      iVar2 = av_get_padded_bits_per_pixel(iVar2);
      iVar1 = av_get_padded_bits_per_pixel(iVar1);
      if (iVar1 <= iVar2) goto LAB_0002b4d8;
    }
  }
  else if (iVar4 <= iVar3) goto LAB_0002b4d8;
  param_1 = param_2;
LAB_0002b4d8:
  if (param_5 != (uint *)0x0) {
    uVar5 = av_get_pix_fmt_loss(param_1,param_3,param_4);
    *param_5 = uVar5;
  }
  return param_1;
}



/* FUNCTION av_color_range_name @ 0002b52c */

undefined * av_color_range_name(uint param_1)

{
  if (param_1 < 3) {
    return (&PTR_s_unknown_00058328)[param_1];
  }
  return (undefined *)0x0;
}



/* FUNCTION av_color_primaries_name @ 0002b544 */

undefined * av_color_primaries_name(uint param_1)

{
  if (param_1 < 10) {
    return (&PTR_s_reserved_00058334)[param_1];
  }
  return (undefined *)0x0;
}



/* FUNCTION av_color_transfer_name @ 0002b55c */

undefined * av_color_transfer_name(uint param_1)

{
  if (param_1 < 0x10) {
    return (&PTR_s_reserved_0005835c)[param_1];
  }
  return (undefined *)0x0;
}



/* FUNCTION av_color_space_name @ 0002b574 */

undefined * av_color_space_name(uint param_1)

{
  if (param_1 < 0xb) {
    return (&PTR_DAT_0005839c)[param_1];
  }
  return (undefined *)0x0;
}



/* FUNCTION av_chroma_location_name @ 0002b58c */

undefined4 av_chroma_location_name(uint param_1)

{
  if (param_1 < 7) {
    return *(undefined4 *)(&DAT_000583c8 + param_1 * 4);
  }
  return 0;
}



/* FUNCTION FUN_0002b5f0 @ 0002b5f0 */

int FUN_0002b5f0(byte *param_1,int param_2,byte *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  
  iVar15 = (uint)param_1[1] - (uint)param_3[1];
  iVar13 = (uint)*param_1 - (uint)*param_3;
  if (iVar15 < 0) {
    iVar15 = -iVar15;
  }
  iVar19 = (uint)param_1[2] - (uint)param_3[2];
  if (iVar13 < 0) {
    iVar13 = -iVar13;
  }
  if (iVar19 < 0) {
    iVar19 = -iVar19;
  }
  iVar17 = (uint)param_1[3] - (uint)param_3[3];
  if (iVar17 < 0) {
    iVar17 = -iVar17;
  }
  iVar16 = (uint)param_1[param_2] - (uint)param_3[param_4];
  if (iVar16 < 0) {
    iVar16 = -iVar16;
  }
  iVar9 = (uint)param_1[param_2 + 1] - (uint)param_3[param_4 + 1];
  if (iVar9 < 0) {
    iVar9 = -iVar9;
  }
  iVar18 = (uint)param_1[param_2 * 2] - (uint)param_3[param_4 * 2];
  iVar5 = (uint)param_1[param_2 + 2] - (uint)param_3[param_4 + 2];
  if (iVar5 < 0) {
    iVar5 = -iVar5;
  }
  iVar2 = param_2 * 2;
  iVar10 = (uint)param_1[param_2 + 3] - (uint)param_3[param_4 + 3];
  if (iVar18 < 0) {
    iVar18 = -iVar18;
  }
  iVar3 = param_4 * 2;
  if (iVar10 < 0) {
    iVar10 = -iVar10;
  }
  iVar7 = param_2 * 3;
  uVar1 = (int)((uint)param_1[iVar2 + 1] - (uint)param_3[iVar3 + 1]) >> 0x1f;
  iVar4 = param_4 * 3;
  iVar14 = (uint)param_1[iVar2 + 2] - (uint)param_3[iVar3 + 2];
  iVar8 = (uint)param_1[param_2 * 3] - (uint)param_3[param_4 * 3];
  iVar6 = (uint)param_1[iVar2 + 3] - (uint)param_3[iVar3 + 3];
  if (iVar14 < 0) {
    iVar14 = -iVar14;
  }
  if (iVar6 < 0) {
    iVar6 = -iVar6;
  }
  if (iVar8 < 0) {
    iVar8 = -iVar8;
  }
  iVar11 = (uint)param_1[iVar7 + 1] - (uint)param_3[iVar4 + 1];
  iVar12 = (uint)param_1[iVar7 + 2] - (uint)param_3[iVar4 + 2];
  iVar7 = (uint)param_1[iVar7 + 3] - (uint)param_3[iVar4 + 3];
  if (iVar11 < 0) {
    iVar11 = -iVar11;
  }
  if (iVar12 < 0) {
    iVar12 = -iVar12;
  }
  if (iVar7 < 0) {
    iVar7 = -iVar7;
  }
  return iVar7 + iVar12 + iVar11 + iVar8 + iVar6 + iVar14 + (((uint)param_1[iVar2 + 1] -
                                                              (uint)param_3[iVar3 + 1] ^ uVar1) -
                                                            uVar1) + iVar10 + iVar5 + iVar16 + 
                                                  iVar17 + iVar19 + iVar15 + iVar13 + iVar9 + iVar18
  ;
}



/* FUNCTION FUN_0002b72c @ 0002b72c */

int FUN_0002b72c(byte *param_1,int param_2,byte *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
  iVar9 = 8;
  iVar5 = 0;
  do {
    iVar10 = (uint)*param_1 - (uint)*param_3;
    pbVar3 = param_1 + 2;
    iVar7 = (uint)param_1[1] - (uint)param_3[1];
    if (iVar10 < 0) {
      iVar10 = -iVar10;
    }
    if (iVar7 < 0) {
      iVar7 = -iVar7;
    }
    iVar12 = (uint)param_1[3] - (uint)param_3[3];
    uVar1 = (int)((uint)*pbVar3 - (uint)param_3[2]) >> 0x1f;
    iVar11 = (uint)param_1[4] - (uint)param_3[4];
    if (iVar12 < 0) {
      iVar12 = -iVar12;
    }
    if (iVar11 < 0) {
      iVar11 = -iVar11;
    }
    iVar8 = (uint)param_1[5] - (uint)param_3[5];
    pbVar4 = param_1 + 7;
    iVar6 = (uint)param_1[6] - (uint)param_3[6];
    if (iVar8 < 0) {
      iVar8 = -iVar8;
    }
    if (iVar6 < 0) {
      iVar6 = -iVar6;
    }
    iVar9 = iVar9 + -1;
    uVar2 = (int)((uint)*pbVar4 - (uint)param_3[7]) >> 0x1f;
    param_1 = param_1 + param_2;
    iVar5 = (((uint)*pbVar4 - (uint)param_3[7] ^ uVar2) - uVar2) +
            iVar8 + iVar11 + iVar12 + (((uint)*pbVar3 - (uint)param_3[2] ^ uVar1) - uVar1) +
                                      iVar5 + iVar10 + iVar7 + iVar6;
    param_3 = param_3 + param_4;
  } while (iVar9 != 0);
  return iVar5;
}



/* FUNCTION FUN_0002b7e8 @ 0002b7e8 */

int FUN_0002b7e8(byte *param_1,int param_2,byte *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  
  iVar15 = 0x10;
  iVar7 = 0;
  do {
    iVar19 = (uint)*param_1 - (uint)*param_3;
    pbVar5 = param_1 + 2;
    iVar11 = (uint)param_1[1] - (uint)param_3[1];
    if (iVar19 < 0) {
      iVar19 = -iVar19;
    }
    if (iVar11 < 0) {
      iVar11 = -iVar11;
    }
    uVar1 = (int)((uint)*pbVar5 - (uint)param_3[2]) >> 0x1f;
    iVar8 = (uint)param_1[3] - (uint)param_3[3];
    iVar16 = (uint)param_1[4] - (uint)param_3[4];
    if (iVar8 < 0) {
      iVar8 = -iVar8;
    }
    iVar13 = (uint)param_1[5] - (uint)param_3[5];
    if (iVar16 < 0) {
      iVar16 = -iVar16;
    }
    iVar17 = (uint)param_1[6] - (uint)param_3[6];
    pbVar4 = param_1 + 8;
    iVar12 = (uint)param_1[7] - (uint)param_3[7];
    if (iVar13 < 0) {
      iVar13 = -iVar13;
    }
    if (iVar17 < 0) {
      iVar17 = -iVar17;
    }
    if (iVar12 < 0) {
      iVar12 = -iVar12;
    }
    uVar2 = (int)((uint)*pbVar4 - (uint)param_3[8]) >> 0x1f;
    iVar9 = (uint)param_1[9] - (uint)param_3[9];
    iVar18 = (uint)param_1[10] - (uint)param_3[10];
    iVar21 = (uint)param_1[0xb] - (uint)param_3[0xb];
    if (iVar9 < 0) {
      iVar9 = -iVar9;
    }
    iVar20 = (uint)param_1[0xc] - (uint)param_3[0xc];
    if (iVar18 < 0) {
      iVar18 = -iVar18;
    }
    if (iVar21 < 0) {
      iVar21 = -iVar21;
    }
    if (iVar20 < 0) {
      iVar20 = -iVar20;
    }
    iVar14 = (uint)param_1[0xd] - (uint)param_3[0xd];
    pbVar6 = param_1 + 0xf;
    iVar10 = (uint)param_1[0xe] - (uint)param_3[0xe];
    if (iVar14 < 0) {
      iVar14 = -iVar14;
    }
    if (iVar10 < 0) {
      iVar10 = -iVar10;
    }
    iVar15 = iVar15 + -1;
    uVar3 = (int)((uint)*pbVar6 - (uint)param_3[0xf]) >> 0x1f;
    param_1 = param_1 + param_2;
    iVar7 = (((uint)*pbVar6 - (uint)param_3[0xf] ^ uVar3) - uVar3) +
            iVar14 + iVar20 + iVar21 + iVar18 + iVar9 + iVar12 + iVar13 + iVar8 + iVar11 + iVar7 + 
                                                  iVar19 + (((uint)*pbVar5 - (uint)param_3[2] ^
                                                            uVar1) - uVar1) + iVar16 + iVar17 +
                                                  (((uint)*pbVar4 - (uint)param_3[8] ^ uVar2) -
                                                  uVar2) + iVar10;
    param_3 = param_3 + param_4;
  } while (iVar15 != 0);
  return iVar7;
}



/* FUNCTION av_pixelutils_get_sad_fn @ 0002b948 */

undefined1 * av_pixelutils_get_sad_fn(int param_1,int param_2)

{
  bool bVar1;
  undefined1 *apuStack_20 [5];
  
  apuStack_20[3] = (undefined1 *)0x2b7e9;
  apuStack_20[2] = (undefined1 *)0x2b72d;
  apuStack_20[1] = (undefined1 *)0x2b5f1;
  apuStack_20[0] = &LAB_0002b5a8_1;
  if (param_1 - 1U < 4) {
    bVar1 = param_2 - 1U == 3;
    if (param_2 - 1U < 4) {
      bVar1 = param_1 == param_2;
    }
    if (bVar1) {
      return apuStack_20[param_1 - 1U];
    }
  }
  return (undefined1 *)0x0;
}



/* FUNCTION av_get_random_seed @ 0002b988 */

/* WARNING: Removing unreachable block (ram,0x0002bb2e) */

int av_get_random_seed(void)

{
  int iVar1;
  int iVar2;
  ssize_t sVar3;
  clock_t cVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  int local_b8;
  uint local_b4 [4];
  uint local_a4;
  undefined1 auStack_a0 [124];
  
  iVar2 = avpriv_open("/dev/urandom",0);
  if (iVar2 != -1) {
    sVar3 = read(iVar2,&local_b8,4);
    close(iVar2);
    if (sVar3 == 4) {
      return local_b8;
    }
  }
  iVar2 = avpriv_open("/dev/random",0);
  if (iVar2 != -1) {
    sVar3 = read(iVar2,&local_b8,4);
    close(iVar2);
    if (sVar3 == 4) {
      return local_b8;
    }
  }
  iVar2 = DAT_00069804;
  uVar5 = DAT_00069800;
  if (DAT_00069800 == 0 && DAT_00069804 == 0) {
    cVar4 = clock();
    iVar6 = 0;
    if (cVar4 == 0) goto LAB_0002ba50;
    while( true ) {
      bVar10 = 0xfffffffe < uVar5;
      uVar5 = uVar5 + 1;
      iVar2 = iVar2 + (uint)bVar10;
      iVar8 = (uVar5 & 0x1ff) * 4;
      DAT_00069800 = uVar5;
      DAT_00069804 = iVar2;
      *(uint *)(&DAT_00069808 + iVar8) =
           (cVar4 - iVar6) + (uint)(0xc46031b8 < (uint)(cVar4 - iVar6)) * 0x3b9fce47 +
           *(int *)(&DAT_00069808 + iVar8);
      if (iVar2 != 0 || 0x40 < uVar5) break;
      iVar6 = cVar4;
      while (cVar4 = clock(), iVar6 == cVar4) {
LAB_0002ba50:
        iVar6 = (uVar5 & 0x1ff) * 4;
        *(int *)(&DAT_00069808 + iVar6) = *(int *)(&DAT_00069808 + iVar6) + 1;
        iVar6 = cVar4;
      }
    }
LAB_0002ba6a:
    av_sha_init(auStack_a0,0xa0);
    av_sha_update(auStack_a0,&DAT_00069808,0x800);
    av_sha_final(auStack_a0,local_b4);
    return (local_b4[0] << 0x18 | (local_b4[0] >> 8 & 0xff) << 0x10 |
            (local_b4[0] >> 0x10 & 0xff) << 8 | local_b4[0] >> 0x18) +
           (local_a4 << 0x18 | (local_a4 >> 8 & 0xff) << 0x10 | (local_a4 >> 0x10 & 0xff) << 8 |
           local_a4 >> 0x18);
  }
  iVar8 = 0;
  uVar7 = DAT_00069800;
  iVar6 = DAT_00069804;
  do {
    cVar4 = clock();
    iVar9 = iVar8;
    if (cVar4 != iVar8) {
      do {
        iVar8 = cVar4;
        bVar10 = 0xfffffffe < uVar7;
        uVar7 = uVar7 + 1;
        iVar6 = iVar6 + (uint)bVar10;
        iVar1 = (uVar7 & 0x1ff) * 4;
        DAT_00069800 = uVar7;
        DAT_00069804 = iVar6;
        *(uint *)(&DAT_00069808 + iVar1) =
             *(int *)(&DAT_00069808 + iVar1) +
             (iVar8 - iVar9) + (uint)(0xc46031b8 < (uint)(iVar8 - iVar9)) * 0x3b9fce47;
        if (iVar6 - iVar2 != (uint)(uVar7 < uVar5) || 4 < uVar7 - uVar5) goto LAB_0002ba6a;
        cVar4 = clock();
        iVar9 = iVar8;
      } while (cVar4 != iVar8);
    }
    iVar9 = (uVar7 & 0x1ff) * 4;
    *(int *)(&DAT_00069808 + iVar9) = *(int *)(&DAT_00069808 + iVar9) + 1;
  } while( true );
}



/* FUNCTION av_reduce @ 0002bb80 */

undefined4
av_reduce(uint *param_1,uint *param_2,uint param_3,uint param_4,uint param_5,uint param_6,
         uint param_7,int param_8)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  longlong lVar19;
  ulonglong uVar20;
  uint uVar21;
  uint local_70;
  uint local_6c;
  ulonglong local_68;
  undefined8 local_60;
  uint local_50;
  uint local_44;
  
  uVar20 = CONCAT44(param_8,param_7);
  lVar18 = CONCAT44(param_6,param_5);
  lVar17 = CONCAT44(param_4,param_3);
  uVar3 = (int)param_4 >> 0x1f;
  iVar10 = (uVar3 ^ param_3) - uVar3;
  iVar11 = ((uVar3 ^ param_4) - uVar3) - (uint)((uVar3 ^ param_3) < uVar3);
  uVar3 = (int)param_6 >> 0x1f;
  iVar6 = (param_5 ^ uVar3) - uVar3;
  iVar9 = ((param_6 ^ uVar3) - uVar3) - (uint)((param_5 ^ uVar3) < uVar3);
  lVar16 = av_gcd(iVar10,iVar11,iVar6,iVar9);
  uVar1 = (undefined4)((ulonglong)lVar16 >> 0x20);
  uVar3 = param_6 >> 0x1f;
  if (lVar16 != 0) {
    lVar17 = FUN_0003e9f8(iVar10,iVar11,(int)lVar16,uVar1);
    lVar18 = FUN_0003e9f8(iVar6,iVar9,(int)lVar16,uVar1);
  }
  param_6 = (uint)((ulonglong)lVar18 >> 0x20);
  param_5 = (uint)lVar18;
  iVar6 = (int)((ulonglong)lVar17 >> 0x20);
  local_70 = (uint)lVar17;
  lVar16 = lVar17;
  if ((int)((iVar6 - param_6) - (uint)(local_70 < param_5)) < 0 !=
      (SBORROW4(iVar6,param_6) != SBORROW4(iVar6 - param_6,(uint)(local_70 < param_5)))) {
    lVar16 = lVar18;
  }
  iVar9 = (int)((ulonglong)lVar16 >> 0x20);
  bVar12 = param_7 < (uint)lVar16;
  if ((int)((param_8 - iVar9) - (uint)bVar12) < 0 ==
      (SBORROW4(param_8,iVar9) != SBORROW4(param_8 - iVar9,(uint)bVar12))) {
    uVar1 = 1;
    local_6c = param_5;
  }
  else if (lVar18 == 0) {
    uVar1 = 1;
    local_70 = 1;
    local_6c = 0;
  }
  else {
    lVar19 = FUN_0003e9f8(local_70,iVar6,param_5,param_6);
    uVar8 = (uint)lVar19;
    lVar16 = lVar19 * lVar18;
    if ((int)((ulonglong)lVar19 >> 0x20) < (int)(uint)(uVar8 == 0)) {
      lVar19 = 1;
    }
    iVar6 = (int)((ulonglong)lVar19 >> 0x20);
    bVar12 = param_7 < (uint)lVar19;
    if ((int)((param_8 - iVar6) - (uint)bVar12) < 0 ==
        (SBORROW4(param_8,iVar6) != SBORROW4(param_8 - iVar6,(uint)bVar12))) {
      local_70 = 1;
      local_6c = 0;
      iVar6 = 0;
      uVar4 = 1;
      lVar16 = lVar17 - lVar16;
      do {
        lVar17 = lVar18;
        lVar18 = lVar16;
        uVar21 = uVar4;
        uVar2 = uVar8;
        param_6 = (uint)((ulonglong)lVar17 >> 0x20);
        param_5 = (uint)lVar17;
        uVar14 = VectorShiftRight(CONCAT44(uVar2,uVar2),0x20);
        local_50 = local_70;
        local_44 = local_6c;
        local_68 = VectorShiftRight(CONCAT44(uVar21,uVar21),0x20);
        uVar13 = VectorShiftRight(CONCAT44(local_6c,local_6c),0x20);
        local_6c = uVar21;
        if (lVar18 == 0) {
          uVar1 = 1;
          local_70 = uVar2;
          goto LAB_0002be10;
        }
        uVar8 = uVar21;
        uVar20 = FUN_0003e9f8(param_5,param_6,(int)lVar18,(int)((ulonglong)lVar18 >> 0x20),uVar21,
                              iVar6);
        iVar9 = (int)(uVar20 >> 0x20);
        uVar15 = VectorShiftRight(CONCAT44(local_70,local_70),0x20);
        local_60._4_4_ = (int)(uVar14 >> 0x20);
        lVar16 = (uVar14 & 0xffffffff) * (uVar20 & 0xffffffff);
        uVar5 = (uint)lVar16;
        lVar19 = (local_68 & 0xffffffff) * (uVar20 & 0xffffffff);
        uVar7 = (uint)lVar19;
        uVar4 = (uint)uVar13 + uVar7;
        iVar6 = (int)((ulonglong)uVar13 >> 0x20) +
                (int)((ulonglong)lVar19 >> 0x20) +
                (int)uVar20 * (int)(local_68 >> 0x20) + uVar8 * iVar9 +
                (uint)CARRY4((uint)uVar13,uVar7);
        iVar10 = (int)((ulonglong)uVar15 >> 0x20);
        uVar7 = (uint)uVar15;
        uVar8 = uVar7 + uVar5;
        iVar9 = iVar10 + (int)((ulonglong)lVar16 >> 0x20) +
                         (int)uVar20 * local_60._4_4_ + uVar2 * iVar9 + (uint)CARRY4(uVar7,uVar5);
        uVar5 = uVar8;
        if ((int)((iVar9 - iVar6) - (uint)(uVar8 < uVar4)) < 0 !=
            (SBORROW4(iVar9,iVar6) != SBORROW4(iVar9 - iVar6,(uint)(uVar8 < uVar4)))) {
          uVar5 = uVar4;
          iVar9 = iVar6;
        }
        local_70 = uVar2;
        lVar16 = lVar17 - lVar18 * uVar20;
      } while ((int)((param_8 - iVar9) - (uint)(param_7 < uVar5)) < 0 ==
               (SBORROW4(param_8,iVar9) != SBORROW4(param_8 - iVar9,(uint)(param_7 < uVar5))));
      iVar6 = (int)uVar21 >> 0x1f;
      local_60 = uVar14;
      if (uVar2 == 0) {
        lVar17 = lVar17 * (int)uVar21;
      }
      else {
        uVar20 = FUN_0003e9f8(param_7 - uVar7,(param_8 - iVar10) - (uint)(param_7 < uVar7),uVar2,
                              (int)uVar2 >> 0x1f);
        lVar17 = lVar17 * (int)uVar21;
      }
    }
    else {
      lVar17 = 0;
      uVar13 = 1;
      local_60 = 1;
      local_50 = 0;
      local_44 = 1;
      local_70 = 1;
      iVar6 = 0;
      local_6c = 0;
      local_68 = 0;
    }
    uVar8 = (uint)((ulonglong)lVar17 >> 0x20);
    uVar4 = (uint)(uVar20 >> 0x20);
    if (local_6c != 0) {
      uVar14 = FUN_0003e9f8(param_7 - local_44,
                            (param_8 - ((int)local_44 >> 0x1f)) - (uint)(param_7 < local_44),
                            local_6c,iVar6);
      uVar2 = (uint)(uVar14 >> 0x20);
      bVar12 = uVar4 <= uVar2;
      if (uVar2 == uVar4) {
        bVar12 = (uint)uVar20 <= (uint)uVar14;
      }
      if (!bVar12) {
        uVar20 = uVar14;
      }
    }
    uVar4 = (uint)(uVar20 * local_68);
    lVar18 = lVar18 * CONCAT44((int)((ulonglong)uVar13 >> 0x20) +
                               (int)(uVar20 * local_68 >> 0x20) * 2 + (uint)CARRY4(uVar4,uVar4) +
                               (uint)CARRY4((uint)uVar13,uVar4 * 2),(uint)uVar13 + uVar4 * 2);
    uVar4 = (uint)((ulonglong)lVar18 >> 0x20);
    bVar12 = uVar4 <= uVar8;
    if (uVar8 == uVar4) {
      bVar12 = (uint)lVar18 <= (uint)lVar17;
    }
    if (bVar12) {
      uVar1 = 0;
    }
    else {
      uVar1 = 0;
      local_70 = (int)local_60 * (int)uVar20 + local_50;
      local_6c = (int)local_68 * (int)uVar20 + local_44;
    }
  }
LAB_0002be10:
  if (param_4 >> 0x1f != uVar3) {
    local_70 = -local_70;
  }
  *param_1 = local_70;
  *param_2 = local_6c;
  return uVar1;
}



/* FUNCTION av_mul_q @ 0002beac */

int * av_mul_q(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int local_30;
  int local_2c [2];
  
  local_30 = param_2;
  local_2c[0] = param_3;
  av_reduce(&local_30,local_2c,(int)((longlong)param_2 * (longlong)param_4),
            (int)((ulonglong)((longlong)param_2 * (longlong)param_4) >> 0x20),
            (longlong)param_3 * (longlong)param_5,0x7fffffff,0);
  *param_1 = local_30;
  param_1[1] = local_2c[0];
  return param_1;
}



/* FUNCTION av_div_q @ 0002bef8 */

undefined4
av_div_q(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
        undefined4 param_5)

{
  av_mul_q(param_1,param_2,param_3,param_5,param_4);
  return param_1;
}



/* FUNCTION av_add_q @ 0002bf20 */

int * av_add_q(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  longlong lVar1;
  int local_30;
  int local_2c [2];
  
  lVar1 = (longlong)param_5 * (longlong)param_2 +
          ((longlong)(int)((ulonglong)((longlong)param_3 * (longlong)param_4) >> 0x20) << 0x20 |
          (longlong)param_3 * (longlong)param_4 & 0xffffffffU);
  local_30 = param_2;
  local_2c[0] = param_3;
  av_reduce(&local_30,local_2c,(int)lVar1,(int)((ulonglong)lVar1 >> 0x20),
            (longlong)param_5 * (longlong)param_3,0x7fffffff,0);
  *param_1 = local_30;
  param_1[1] = local_2c[0];
  return param_1;
}



/* FUNCTION av_sub_q @ 0002bf70 */

undefined4
av_sub_q(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  av_add_q(param_1,param_2,param_3,-param_4,param_5);
  return param_1;
}



/* FUNCTION av_d2q @ 0002bf9c */

int * av_d2q(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  double in_d0;
  double dVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int local_38;
  int local_34 [2];
  
  if (NAN(in_d0)) {
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    if (ABS(in_d0) <= 2147483650.0) {
      dVar5 = log(ABS(in_d0) + 1e-20);
      uVar3 = (uint)(longlong)(dVar5 / 0.6931471805599453);
      iVar2 = -(uVar3 & ~((int)uVar3 >> 0x1f));
      uVar3 = iVar2 + 0x3d;
      uVar4 = 0 << (uVar3 & 0xff) | 1 << (iVar2 + 0x1dU & 0xff) | 1U >> (0x20 - uVar3 & 0xff);
      iVar2 = 1 << (uVar3 & 0xff);
      dVar5 = (double)FUN_0003e99c(iVar2,uVar4);
      dVar5 = floor(dVar5 * in_d0 + 0.5);
      uVar7 = FUN_0003eaa4(SUB84(dVar5,0),(int)((ulonglong)dVar5 >> 0x20));
      uVar1 = (undefined4)((ulonglong)uVar7 >> 0x20);
      uVar6 = VectorShiftRight(CONCAT44(param_2,param_2),0x20);
      av_reduce(&local_38,local_34,(int)uVar7,uVar1,iVar2,uVar4,uVar6);
      if (((local_38 == 0) || (local_34[0] == 0)) && (param_2 - 1U < 0x7ffffffe && in_d0 != 0.0)) {
        av_reduce(&local_38,local_34,(int)uVar7,uVar1,iVar2,uVar4,0x7fffffff,0);
      }
      *param_1 = local_38;
      param_1[1] = local_34[0];
      return param_1;
    }
    param_1[1] = 0;
    if (in_d0 < 0.0) {
      iVar2 = -1;
    }
    else {
      iVar2 = 1;
    }
    *param_1 = iVar2;
  }
  return param_1;
}



/* FUNCTION av_nearer_q @ 0002c0f8 */

int av_nearer_q(uint param_1,int param_2,int param_3,uint param_4,int param_5,uint param_6)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  bool bVar9;
  bool bVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  uint local_58;
  int iStack_54;
  uint local_48;
  int iStack_44;
  
  lVar1 = (longlong)param_3 * (longlong)(int)param_6;
  lVar2 = (longlong)param_5 * (longlong)(int)param_4;
  uVar3 = (uint)((longlong)(int)param_6 * (longlong)(int)param_4);
  uVar6 = (undefined4)(lVar1 + lVar2);
  uVar8 = (undefined4)((ulonglong)(lVar1 + lVar2) >> 0x20);
  iVar7 = (int)((ulonglong)((longlong)(int)param_6 * (longlong)(int)param_4) >> 0x20) * 2 +
          (uint)CARRY4(uVar3,uVar3);
  uVar11 = av_rescale_rnd(uVar6,uVar8,param_2,param_2 >> 0x1f,uVar3 * 2,iVar7,3);
  iVar4 = (int)((ulonglong)uVar11 >> 0x20);
  uVar12 = av_rescale_rnd(uVar6,uVar8,param_2,param_2 >> 0x1f,uVar3 * 2,iVar7,2);
  iVar5 = (int)((ulonglong)uVar12 >> 0x20);
  local_48 = (uint)lVar1;
  iStack_44 = (int)((ulonglong)lVar1 >> 0x20);
  bVar9 = param_1 < (uint)uVar11;
  iVar7 = (int)param_1 >> 0x1f;
  local_58 = (uint)lVar2;
  iStack_54 = (int)((ulonglong)lVar2 >> 0x20);
  bVar10 = (uint)uVar12 < param_1;
  iVar7 = (uint)((int)((iVar7 - iVar4) - (uint)bVar9) < 0 !=
                (SBORROW4(iVar7,iVar4) != SBORROW4(iVar7 - iVar4,(uint)bVar9))) -
          (uint)((int)((iVar5 - iVar7) - (uint)bVar10) < 0 !=
                (SBORROW4(iVar5,iVar7) != SBORROW4(iVar5 - iVar7,(uint)bVar10)));
  if (lVar1 != lVar2) {
    return iVar7 * ((int)((iStack_54 - iStack_44) - (uint)(local_58 < local_48) ^
                         (int)(param_4 ^ param_6) >> 0x1f) >> 0x1f | 1U);
  }
  if (param_6 == 0 || param_4 == 0) {
    if (param_3 == 0 || param_5 == 0) {
      iVar7 = iVar7 * -0x80000000;
    }
    else {
      iVar7 = iVar7 * ((param_5 >> 0x1f) - (param_3 >> 0x1f));
    }
  }
  else {
    iVar7 = 0;
  }
  return iVar7;
}



/* FUNCTION av_find_nearest_q_idx @ 0002c204 */

int av_find_nearest_q_idx(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  if (param_3[1] != 0) {
    iVar4 = 0;
    iVar5 = 0;
    puVar3 = param_3;
    do {
      iVar2 = av_nearer_q(param_1,param_2,*puVar3,puVar3[1],param_3[iVar4 * 2],
                          (param_3 + iVar4 * 2)[1]);
      piVar1 = puVar3 + 3;
      if (0 < iVar2) {
        iVar4 = iVar5;
      }
      iVar5 = iVar5 + 1;
      puVar3 = puVar3 + 2;
    } while (*piVar1 != 0);
  }
  return iVar4;
}



/* FUNCTION av_rc4_init @ 0002c24c */

undefined4 av_rc4_init(int param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  bool bVar6;
  
  if ((param_3 & 7) != 0) {
    return 0xffffffff;
  }
  pbVar2 = (byte *)(param_1 + -1);
  iVar3 = 0;
  pbVar5 = pbVar2;
  do {
    pbVar5 = pbVar5 + 1;
    *pbVar5 = (byte)iVar3;
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0x100);
  iVar3 = 0;
  uVar4 = 0;
  do {
    while( true ) {
      bVar6 = (int)param_3 >> 3 == iVar3;
      pbVar5 = param_2 + iVar3;
      iVar3 = iVar3 + 1;
      if (bVar6) break;
      pbVar2 = pbVar2 + 1;
      uVar4 = uVar4 + (uint)*pbVar5 + (uint)*pbVar2 & 0xff;
      bVar1 = *(byte *)(param_1 + uVar4);
      *(byte *)(param_1 + uVar4) = *pbVar2;
      *pbVar2 = bVar1;
      if (pbVar2 == (byte *)(param_1 + 0xff)) {
        *(undefined4 *)(param_1 + 0x100) = 1;
        *(uint *)(param_1 + 0x104) = (uint)*(byte *)(param_1 + 1);
        return 0;
      }
    }
    pbVar2 = pbVar2 + 1;
    iVar3 = 1;
    uVar4 = uVar4 + (uint)*param_2 + (uint)*pbVar2 & 0xff;
    bVar1 = *(byte *)(param_1 + uVar4);
    *(byte *)(param_1 + uVar4) = *pbVar2;
    *pbVar2 = bVar1;
  } while ((byte *)(param_1 + 0xff) != pbVar2);
  *(undefined4 *)(param_1 + 0x100) = 1;
  *(uint *)(param_1 + 0x104) = (uint)*(byte *)(param_1 + 1);
  return 0;
}



/* FUNCTION av_rc4_crypt @ 0002c2cc */

void av_rc4_crypt(int param_1,byte *param_2,byte *param_3,int param_4)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar7 = (uint)*(byte *)(param_1 + 0x100);
  uVar6 = (uint)*(byte *)(param_1 + 0x104);
  if (0 < param_4) {
    uVar5 = (uint)*(byte *)(param_1 + uVar7);
    pbVar2 = param_2;
    uVar4 = uVar7;
    do {
      while( true ) {
        bVar1 = *(byte *)(param_1 + uVar6);
        *(char *)(param_1 + uVar6) = (char)uVar5;
        *(byte *)(param_1 + uVar4) = bVar1;
        uVar5 = uVar5 + bVar1 & 0xff;
        if (param_3 == (byte *)0x0) break;
        uVar4 = uVar4 + 1 & 0xff;
        pbVar3 = pbVar2 + 1;
        *pbVar2 = *(byte *)(param_1 + uVar5) ^ *param_3;
        uVar5 = (uint)*(byte *)(param_1 + uVar4);
        uVar6 = uVar6 + uVar5 & 0xff;
        pbVar2 = pbVar3;
        param_3 = param_3 + 1;
        if (pbVar3 == param_2 + param_4) goto LAB_0002c318;
      }
      uVar4 = uVar4 + 1 & 0xff;
      pbVar3 = pbVar2 + 1;
      *pbVar2 = *(byte *)(param_1 + uVar5);
      uVar5 = (uint)*(byte *)(param_1 + uVar4);
      uVar6 = uVar6 + uVar5 & 0xff;
      pbVar2 = pbVar3;
    } while (pbVar3 != param_2 + param_4);
LAB_0002c318:
    uVar7 = uVar7 + param_4 & 0xff;
  }
  *(uint *)(param_1 + 0x100) = uVar7;
  *(uint *)(param_1 + 0x104) = uVar6;
  return;
}



/* FUNCTION FUN_0002c340 @ 0002c340 */

void FUN_0002c340(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  bool bVar17;
  uint local_80;
  uint local_78;
  uint local_74;
  int local_70;
  int local_68 [7];
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  
  if (param_3 == 0) {
    iVar12 = *param_1;
    uVar11 = param_1[1];
    uVar7 = param_1[2];
    uVar10 = param_1[3];
    local_80 = uVar11;
    local_78 = uVar7;
    local_74 = uVar10;
    local_70 = iVar12;
  }
  else {
    iVar12 = param_1[4];
    uVar11 = param_1[5];
    uVar7 = param_1[6];
    uVar10 = param_1[7];
    local_80 = param_1[1];
    local_78 = param_1[2];
    local_74 = param_1[3];
    local_70 = *param_1;
  }
  piVar14 = local_68;
  piVar15 = param_2;
  do {
    piVar16 = piVar15 + 4;
    iVar1 = piVar15[1];
    iVar3 = piVar15[2];
    iVar6 = piVar15[3];
    *piVar14 = *piVar15;
    piVar14[1] = iVar1;
    piVar14[2] = iVar3;
    piVar14[3] = iVar6;
    piVar14 = piVar14 + 4;
    piVar15 = piVar16;
  } while (piVar16 != param_2 + 0x10);
  uVar4 = ((uVar11 ^ uVar7) & uVar10 ^ uVar7) + iVar12 + local_68[5] + 0x50a28be6;
  uVar4 = uVar4 >> 0x18 | uVar4 * 0x100;
  uVar10 = ((uVar11 ^ uVar4) & uVar7 ^ uVar11) + uVar10 + local_30 + 0x50a28be6;
  uVar10 = uVar10 >> 0x17 | uVar10 * 0x200;
  uVar7 = ((uVar4 ^ uVar10) & uVar11 ^ uVar4) + local_4c + 0x50a28be6 + uVar7;
  uVar7 = uVar7 >> 0x17 | uVar7 * 0x200;
  uVar8 = (local_80 ^ local_78 ^ local_74) + local_68[0] + local_70;
  uVar5 = ((uVar10 ^ uVar7) & uVar4 ^ uVar10) + local_68[0] + 0x50a28be6 + uVar11;
  uVar11 = uVar8 >> 0x15 | uVar8 * 0x800;
  uVar5 = uVar5 >> 0x15 | uVar5 * 0x800;
  uVar2 = (local_80 ^ local_78 ^ uVar11) + local_68[1] + local_74;
  uVar8 = (uVar10 & (uVar7 ^ uVar5) ^ uVar7) + local_44 + 0x50a28be6 + uVar4;
  uVar4 = uVar2 >> 0x12 | uVar2 * 0x4000;
  uVar8 = uVar8 >> 0x13 | uVar8 * 0x2000;
  uVar10 = ((uVar5 ^ uVar8) & uVar7 ^ uVar5) + local_68[2] + 0x50a28be6 + uVar10;
  uVar2 = (local_80 ^ uVar11 ^ uVar4) + local_68[2] + local_78;
  uVar10 = uVar10 >> 0x11 | uVar10 * 0x8000;
  uVar2 = uVar2 >> 0x11 | uVar2 * 0x8000;
  uVar7 = (uVar5 & (uVar8 ^ uVar10) ^ uVar8) + local_3c + 0x50a28be6 + uVar7;
  uVar7 = uVar7 >> 0x11 | uVar7 * 0x8000;
  uVar13 = local_68[3] + local_80 + (uVar11 ^ uVar4 ^ uVar2);
  uVar13 = uVar13 >> 0x14 | uVar13 * 0x1000;
  uVar9 = uVar11 + local_68[4] + (uVar4 ^ uVar2 ^ uVar13);
  uVar11 = ((uVar10 ^ uVar7) & uVar8 ^ uVar10) + local_68[4] + 0x50a28be6 + uVar5;
  uVar11 = uVar11 >> 0x1b | uVar11 * 0x20;
  uVar5 = uVar9 >> 0x1b | uVar9 * 0x20;
  uVar4 = (uVar2 ^ uVar13 ^ uVar5) + uVar4 + local_68[5];
  uVar8 = ((uVar7 ^ uVar11) & uVar10 ^ uVar7) + uVar8 + local_34 + 0x50a28be6;
  uVar4 = uVar4 >> 0x18 | uVar4 * 0x100;
  uVar8 = uVar8 >> 0x19 | uVar8 * 0x80;
  uVar9 = uVar2 + local_68[6] + (uVar13 ^ uVar5 ^ uVar4);
  uVar2 = ((uVar11 ^ uVar8) & uVar7 ^ uVar11) + uVar10 + local_68[6] + 0x50a28be6;
  uVar10 = uVar9 >> 0x19 | uVar9 * 0x80;
  uVar2 = uVar2 >> 0x19 | uVar2 * 0x80;
  uVar13 = uVar13 + local_4c + (uVar5 ^ uVar4 ^ uVar10);
  uVar13 = uVar13 >> 0x17 | uVar13 * 0x200;
  uVar7 = ((uVar8 ^ uVar2) & uVar11 ^ uVar8) + local_2c + 0x50a28be6 + uVar7;
  uVar7 = uVar7 >> 0x18 | uVar7 * 0x100;
  uVar5 = (uVar4 ^ uVar10 ^ uVar13) + uVar5 + local_48;
  uVar5 = uVar5 >> 0x15 | uVar5 * 0x800;
  uVar4 = uVar4 + local_44 + (uVar10 ^ uVar13 ^ uVar5);
  uVar11 = uVar11 + local_48 + 0x50a28be6 + ((uVar2 ^ uVar7) & uVar8 ^ uVar2);
  uVar11 = uVar11 >> 0x15 | uVar11 * 0x800;
  uVar4 = uVar4 >> 0x13 | uVar4 * 0x2000;
  uVar10 = (uVar13 ^ uVar5 ^ uVar4) + local_40 + uVar10;
  uVar10 = uVar10 >> 0x12 | uVar10 * 0x4000;
  uVar8 = ((uVar7 ^ uVar11) & uVar2 ^ uVar7) + local_68[1] + 0x50a28be6 + uVar8;
  uVar8 = uVar8 >> 0x12 | uVar8 * 0x4000;
  uVar13 = uVar13 + local_3c + (uVar5 ^ uVar4 ^ uVar10);
  uVar13 = uVar13 >> 0x11 | uVar13 * 0x8000;
  uVar5 = (uVar4 ^ uVar10 ^ uVar13) + uVar5 + local_38;
  uVar2 = uVar2 + local_40 + 0x50a28be6 + ((uVar11 ^ uVar8) & uVar7 ^ uVar11);
  uVar5 = uVar5 >> 0x1a | uVar5 * 0x40;
  uVar2 = uVar2 >> 0x12 | uVar2 * 0x4000;
  uVar4 = uVar4 + local_34 + (uVar10 ^ uVar13 ^ uVar5);
  uVar4 = uVar4 >> 0x19 | uVar4 * 0x80;
  uVar7 = ((uVar8 ^ uVar2) & uVar11 ^ uVar8) + uVar7 + local_68[3] + 0x50a28be6;
  uVar7 = uVar7 >> 0x14 | uVar7 * 0x1000;
  uVar10 = (uVar13 ^ uVar5 ^ uVar4) + uVar10 + local_30;
  uVar10 = uVar10 >> 0x17 | uVar10 * 0x200;
  uVar11 = ((uVar2 ^ uVar7) & uVar8 ^ uVar2) + local_38 + 0x50a28be6 + uVar11;
  bVar17 = param_3 == 0;
  uVar13 = uVar13 + local_2c + (uVar4 ^ uVar10 ^ uVar5);
  uVar11 = uVar11 >> 0x1a | uVar11 * 0x40;
  uVar13 = uVar13 >> 0x18 | uVar13 * 0x100;
  if (bVar17) {
    uVar9 = uVar5;
  }
  else {
    uVar9 = uVar8;
    uVar8 = uVar5;
  }
  uVar8 = ((uVar11 | ~uVar7) ^ uVar2) + local_68[6] + 0x5c4dd124 + uVar8;
  uVar9 = uVar9 + ((uVar4 ^ uVar10) & uVar13 ^ uVar4) + local_4c + 0x5a827999;
  uVar5 = uVar9 >> 0x19 | uVar9 * 0x80;
  uVar8 = uVar8 >> 0x17 | uVar8 * 0x200;
  uVar4 = local_68[4] + 0x5a827999 + uVar4 + ((uVar10 ^ uVar13) & uVar5 ^ uVar10);
  uVar2 = ((uVar8 | ~uVar11) ^ uVar7) + uVar2 + local_3c + 0x5c4dd124;
  uVar4 = uVar4 >> 0x1a | uVar4 * 0x40;
  uVar2 = uVar2 >> 0x13 | uVar2 * 0x2000;
  uVar10 = ((uVar13 ^ uVar5) & uVar4 ^ uVar13) + uVar10 + local_34 + 0x5a827999;
  uVar9 = uVar7 + local_68[3] + 0x5c4dd124 + ((uVar2 | ~uVar8) ^ uVar11);
  uVar7 = uVar10 >> 0x18 | uVar10 * 0x100;
  uVar10 = uVar9 >> 0x11 | uVar9 * 0x8000;
  uVar13 = ((uVar5 ^ uVar4) & uVar7 ^ uVar5) + local_68[1] + 0x5a827999 + uVar13;
  uVar9 = ((uVar10 | ~uVar2) ^ uVar8) + uVar11 + local_4c + 0x5c4dd124;
  uVar11 = uVar13 >> 0x13 | uVar13 * 0x2000;
  uVar13 = uVar9 >> 0x19 | uVar9 * 0x80;
  uVar5 = ((uVar4 ^ uVar7) & uVar11 ^ uVar4) + uVar5 + local_40 + 0x5a827999;
  uVar8 = uVar8 + local_68[0] + 0x5c4dd124 + ((uVar13 | ~uVar10) ^ uVar2);
  uVar5 = uVar5 >> 0x15 | uVar5 * 0x800;
  uVar8 = uVar8 >> 0x14 | uVar8 * 0x1000;
  uVar4 = ((uVar7 ^ uVar11) & uVar5 ^ uVar7) + local_68[6] + 0x5a827999 + uVar4;
  uVar2 = uVar2 + local_34 + 0x5c4dd124 + ((uVar8 | ~uVar13) ^ uVar10);
  uVar4 = uVar4 >> 0x17 | uVar4 * 0x200;
  uVar2 = uVar2 >> 0x18 | uVar2 * 0x100;
  uVar7 = uVar7 + local_2c + 0x5a827999 + ((uVar11 ^ uVar5) & uVar4 ^ uVar11);
  uVar10 = uVar10 + local_68[5] + 0x5c4dd124 + ((uVar2 | ~uVar8) ^ uVar13);
  uVar7 = uVar7 >> 0x19 | uVar7 * 0x80;
  uVar10 = uVar10 >> 0x17 | uVar10 * 0x200;
  uVar9 = uVar13 + local_40 + 0x5c4dd124 + ((uVar10 | ~uVar2) ^ uVar8);
  uVar13 = local_68[3] + 0x5a827999 + uVar11 + ((uVar5 ^ uVar4) & uVar7 ^ uVar5);
  uVar11 = uVar9 >> 0x15 | uVar9 * 0x800;
  uVar13 = uVar13 >> 0x11 | uVar13 * 0x8000;
  uVar9 = uVar8 + local_30 + 0x5c4dd124 + ((uVar11 | ~uVar10) ^ uVar2);
  uVar8 = ((uVar4 ^ uVar7) & uVar13 ^ uVar4) + uVar5 + local_38 + 0x5a827999;
  uVar5 = uVar9 >> 0x19 | uVar9 * 0x80;
  uVar8 = uVar8 >> 0x19 | uVar8 * 0x80;
  uVar9 = uVar2 + local_2c + 0x5c4dd124 + ((uVar5 | ~uVar11) ^ uVar10);
  uVar2 = local_68[0] + 0x5a827999 + uVar4 + ((uVar7 ^ uVar13) & uVar8 ^ uVar7);
  uVar4 = uVar9 >> 0x19 | uVar9 * 0x80;
  uVar2 = uVar2 >> 0x14 | uVar2 * 0x1000;
  uVar9 = uVar10 + local_48 + 0x5c4dd124 + ((uVar4 | ~uVar5) ^ uVar11);
  uVar10 = ((uVar13 ^ uVar8) & uVar2 ^ uVar13) + uVar7 + local_44 + 0x5a827999;
  uVar7 = uVar9 >> 0x14 | uVar9 * 0x1000;
  uVar10 = uVar10 >> 0x11 | uVar10 * 0x8000;
  uVar11 = uVar11 + local_38 + 0x5c4dd124 + ((uVar7 | ~uVar4) ^ uVar5);
  uVar11 = uVar11 >> 0x19 | uVar11 * 0x80;
  uVar13 = ((uVar8 ^ uVar2) & uVar10 ^ uVar8) + local_68[5] + 0x5a827999 + uVar13;
  uVar13 = uVar13 >> 0x17 | uVar13 * 0x200;
  uVar5 = local_68[4] + 0x5c4dd124 + uVar5 + ((uVar11 | ~uVar7) ^ uVar4);
  uVar8 = ((uVar2 ^ uVar10) & uVar13 ^ uVar2) + uVar8 + local_68[2] + 0x5a827999;
  uVar5 = uVar5 >> 0x1a | uVar5 * 0x40;
  uVar8 = uVar8 >> 0x15 | uVar8 * 0x800;
  uVar4 = ((uVar5 | ~uVar11) ^ uVar7) + uVar4 + local_44 + 0x5c4dd124;
  uVar4 = uVar4 >> 0x11 | uVar4 * 0x8000;
  uVar2 = ((uVar10 ^ uVar13) & uVar8 ^ uVar10) + local_30 + 0x5a827999 + uVar2;
  uVar2 = uVar2 >> 0x19 | uVar2 * 0x80;
  uVar7 = uVar7 + local_68[1] + 0x5c4dd124 + ((uVar4 | ~uVar5) ^ uVar11);
  uVar10 = uVar10 + local_3c + 0x5a827999 + ((uVar13 ^ uVar8) & uVar2 ^ uVar13);
  uVar7 = uVar7 >> 0x13 | uVar7 * 0x2000;
  uVar10 = uVar10 >> 0x13 | uVar10 * 0x2000;
  uVar11 = local_68[2] + 0x5c4dd124 + uVar11 + ((uVar7 | ~uVar4) ^ uVar5);
  uVar13 = ((uVar8 ^ uVar2) & uVar10 ^ uVar8) + local_48 + 0x5a827999 + uVar13;
  uVar11 = uVar11 >> 0x15 | uVar11 * 0x800;
  uVar13 = uVar13 >> 0x14 | uVar13 * 0x1000;
  if (bVar17) {
    uVar9 = uVar13;
  }
  else {
    uVar9 = uVar11;
  }
  uVar8 = ((uVar9 | ~uVar10) ^ uVar2) + uVar8 + local_68[3] + 0x6ed9eba1;
  if (bVar17) {
    uVar13 = uVar11;
  }
  uVar11 = uVar8 >> 0x15 | uVar8 * 0x800;
  uVar5 = ((uVar4 ^ uVar7) & uVar13 ^ uVar4) + local_2c + 0x6d703ef3 + uVar5;
  uVar5 = uVar5 >> 0x17 | uVar5 * 0x200;
  uVar8 = ((uVar11 | ~uVar9) ^ uVar10) + uVar2 + local_40 + 0x6ed9eba1;
  uVar8 = uVar8 >> 0x13 | uVar8 * 0x2000;
  uVar4 = ((uVar13 ^ uVar7) & uVar5 ^ uVar7) + local_68[5] + 0x6d703ef3 + uVar4;
  uVar4 = uVar4 >> 0x19 | uVar4 * 0x80;
  uVar10 = ((uVar8 | ~uVar11) ^ uVar9) + uVar10 + local_30 + 0x6ed9eba1;
  uVar10 = uVar10 >> 0x1a | uVar10 * 0x40;
  uVar7 = ((uVar13 ^ uVar5) & uVar4 ^ uVar13) + uVar7 + local_68[1] + 0x6d703ef3;
  uVar7 = uVar7 >> 0x11 | uVar7 * 0x8000;
  uVar2 = uVar9 + local_68[4] + 0x6ed9eba1 + ((uVar10 | ~uVar8) ^ uVar11);
  uVar2 = uVar2 >> 0x19 | uVar2 * 0x80;
  uVar13 = ((uVar5 ^ uVar4) & uVar7 ^ uVar5) + uVar13 + local_68[3] + 0x6d703ef3;
  uVar13 = uVar13 >> 0x15 | uVar13 * 0x800;
  uVar11 = ((uVar2 | ~uVar10) ^ uVar8) + uVar11 + local_44 + 0x6ed9eba1;
  uVar11 = uVar11 >> 0x12 | uVar11 * 0x4000;
  uVar5 = ((uVar4 ^ uVar7) & uVar13 ^ uVar4) + local_4c + 0x6d703ef3 + uVar5;
  uVar8 = uVar8 + local_2c + 0x6ed9eba1 + ((uVar11 | ~uVar2) ^ uVar10);
  uVar5 = uVar5 >> 0x18 | uVar5 * 0x100;
  uVar8 = uVar8 >> 0x17 | uVar8 * 0x200;
  uVar4 = ((uVar7 ^ uVar13) & uVar5 ^ uVar7) + uVar4 + local_30 + 0x6d703ef3;
  uVar9 = uVar10 + local_48 + 0x6ed9eba1 + ((uVar8 | ~uVar11) ^ uVar2);
  uVar10 = uVar4 >> 0x1a | uVar4 * 0x40;
  uVar4 = uVar9 >> 0x13 | uVar9 * 0x2000;
  uVar7 = ((uVar13 ^ uVar5) & uVar10 ^ uVar13) + local_68[6] + 0x6d703ef3 + uVar7;
  uVar2 = ((uVar4 | ~uVar8) ^ uVar11) + uVar2 + local_68[1] + 0x6ed9eba1;
  uVar7 = uVar7 >> 0x1a | uVar7 * 0x40;
  uVar2 = uVar2 >> 0x11 | uVar2 * 0x8000;
  uVar13 = ((uVar5 ^ uVar10) & uVar7 ^ uVar5) + local_44 + 0x6d703ef3 + uVar13;
  uVar9 = uVar11 + local_68[2] + 0x6ed9eba1 + ((uVar2 | ~uVar4) ^ uVar8);
  uVar11 = uVar13 >> 0x12 | uVar13 * 0x4000;
  uVar13 = uVar9 >> 0x12 | uVar9 * 0x4000;
  uVar5 = ((uVar10 ^ uVar7) & uVar11 ^ uVar10) + local_3c + 0x6d703ef3 + uVar5;
  uVar8 = ((uVar13 | ~uVar2) ^ uVar4) + uVar8 + local_4c + 0x6ed9eba1;
  uVar5 = uVar5 >> 0x14 | uVar5 * 0x1000;
  uVar8 = uVar8 >> 0x18 | uVar8 * 0x100;
  uVar10 = ((uVar7 ^ uVar11) & uVar5 ^ uVar7) + local_48 + 0x6d703ef3 + uVar10;
  uVar4 = uVar4 + local_68[0] + 0x6ed9eba1 + ((uVar8 | ~uVar13) ^ uVar2);
  uVar10 = uVar10 >> 0x13 | uVar10 * 0x2000;
  uVar4 = uVar4 >> 0x13 | uVar4 * 0x2000;
  uVar7 = ((uVar11 ^ uVar5) & uVar10 ^ uVar11) + local_38 + 0x6d703ef3 + uVar7;
  uVar2 = uVar2 + local_68[6] + 0x6ed9eba1 + ((uVar4 | ~uVar8) ^ uVar13);
  uVar7 = uVar7 >> 0x1b | uVar7 * 0x20;
  uVar2 = uVar2 >> 0x1a | uVar2 * 0x40;
  uVar11 = ((uVar5 ^ uVar10) & uVar7 ^ uVar5) + uVar11 + local_68[2] + 0x6d703ef3;
  uVar13 = uVar13 + local_34 + 0x6ed9eba1 + ((uVar2 | ~uVar4) ^ uVar8);
  uVar11 = uVar11 >> 0x12 | uVar11 * 0x4000;
  uVar13 = uVar13 >> 0x1b | uVar13 * 0x20;
  uVar5 = ((uVar10 ^ uVar7) & uVar11 ^ uVar10) + local_40 + 0x6d703ef3 + uVar5;
  uVar8 = uVar8 + local_3c + 0x6ed9eba1 + ((uVar13 | ~uVar2) ^ uVar4);
  uVar5 = uVar5 >> 0x13 | uVar5 * 0x2000;
  uVar8 = uVar8 >> 0x14 | uVar8 * 0x1000;
  uVar10 = ((uVar7 ^ uVar11) & uVar5 ^ uVar7) + uVar10 + local_68[0] + 0x6d703ef3;
  uVar4 = ((uVar8 | ~uVar13) ^ uVar2) + uVar4 + local_68[5] + 0x6ed9eba1;
  uVar10 = uVar10 >> 0x13 | uVar10 * 0x2000;
  uVar4 = uVar4 >> 0x19 | uVar4 * 0x80;
  uVar7 = ((uVar11 ^ uVar5) & uVar10 ^ uVar11) + uVar7 + local_68[4] + 0x6d703ef3;
  uVar2 = ((uVar4 | ~uVar8) ^ uVar13) + uVar2 + local_38 + 0x6ed9eba1;
  uVar7 = uVar7 >> 0x19 | uVar7 * 0x80;
  uVar2 = uVar2 >> 0x1b | uVar2 * 0x20;
  if (bVar17) {
    uVar9 = uVar4;
  }
  else {
    uVar9 = uVar7;
  }
  uVar13 = uVar13 + local_68[1] + -0x70e44324 + ((uVar9 ^ uVar2) & uVar8 ^ uVar9);
  if (bVar17) {
    uVar4 = uVar7;
  }
  uVar13 = uVar13 >> 0x15 | uVar13 * 0x800;
  uVar8 = ((uVar2 ^ uVar13) & uVar9 ^ uVar2) + local_44 + -0x70e44324 + uVar8;
  uVar8 = uVar8 >> 0x14 | uVar8 * 0x1000;
  uVar9 = local_3c + -0x70e44324 + uVar9 + ((uVar13 ^ uVar8) & uVar2 ^ uVar13);
  uVar11 = local_34 + 0x6d703ef3 + uVar11 + ((uVar5 ^ uVar10) & uVar7 ^ uVar5);
  uVar7 = uVar9 >> 0x12 | uVar9 * 0x4000;
  uVar11 = uVar11 >> 0x1b | uVar11 * 0x20;
  uVar2 = ((uVar8 ^ uVar7) & uVar13 ^ uVar8) + local_40 + -0x70e44324 + uVar2;
  uVar9 = (uVar10 ^ uVar11 ^ uVar4) + uVar5 + local_48;
  uVar5 = uVar2 >> 0x11 | uVar2 * 0x8000;
  uVar2 = uVar9 >> 0x11 | uVar9 * 0x8000;
  uVar13 = local_68[0] + -0x70e44324 + uVar13 + ((uVar7 ^ uVar5) & uVar8 ^ uVar7);
  uVar13 = uVar13 >> 0x12 | uVar13 * 0x4000;
  uVar10 = uVar10 + local_68[6] + (uVar4 ^ uVar11 ^ uVar2);
  uVar10 = uVar10 >> 0x1b | uVar10 * 0x20;
  uVar9 = local_48 + -0x70e44324 + uVar8 + ((uVar5 ^ uVar13) & uVar7 ^ uVar5);
  uVar8 = uVar4 + local_68[4] + (uVar11 ^ uVar2 ^ uVar10);
  uVar4 = uVar9 >> 0x11 | uVar9 * 0x8000;
  uVar8 = uVar8 >> 0x18 | uVar8 * 0x100;
  uVar11 = uVar11 + local_68[1] + (uVar2 ^ uVar10 ^ uVar8);
  uVar9 = local_38 + -0x70e44324 + uVar7 + ((uVar13 ^ uVar4) & uVar5 ^ uVar13);
  uVar7 = uVar11 >> 0x15 | uVar11 * 0x800;
  uVar11 = uVar9 >> 0x17 | uVar9 * 0x200;
  uVar5 = ((uVar4 ^ uVar11) & uVar13 ^ uVar4) + local_68[4] + -0x70e44324 + uVar5;
  uVar5 = uVar5 >> 0x18 | uVar5 * 0x100;
  uVar2 = uVar2 + local_68[3] + (uVar10 ^ uVar8 ^ uVar7);
  uVar2 = uVar2 >> 0x12 | uVar2 * 0x4000;
  uVar13 = ((uVar11 ^ uVar5) & uVar4 ^ uVar11) + uVar13 + local_34 + -0x70e44324;
  uVar13 = uVar13 >> 0x17 | uVar13 * 0x200;
  uVar10 = uVar10 + local_3c + (uVar8 ^ uVar7 ^ uVar2);
  uVar10 = uVar10 >> 0x12 | uVar10 * 0x4000;
  uVar4 = uVar4 + local_68[3] + -0x70e44324 + ((uVar5 ^ uVar13) & uVar11 ^ uVar5);
  uVar8 = (uVar7 ^ uVar2 ^ uVar10) + uVar8 + local_2c;
  uVar4 = uVar4 >> 0x12 | uVar4 * 0x4000;
  uVar8 = uVar8 >> 0x1a | uVar8 * 0x40;
  uVar7 = (uVar2 ^ uVar10 ^ uVar8) + uVar7 + local_68[0];
  uVar11 = uVar11 + local_4c + -0x70e44324 + ((uVar13 ^ uVar4) & uVar5 ^ uVar13);
  uVar7 = uVar7 >> 0x12 | uVar7 * 0x4000;
  uVar11 = uVar11 >> 0x1b | uVar11 * 0x20;
  uVar2 = uVar2 + local_68[5] + (uVar10 ^ uVar8 ^ uVar7);
  uVar2 = uVar2 >> 0x1a | uVar2 * 0x40;
  uVar5 = ((uVar4 ^ uVar11) & uVar13 ^ uVar4) + uVar5 + local_2c + -0x70e44324;
  uVar5 = uVar5 >> 0x1a | uVar5 * 0x40;
  uVar10 = uVar10 + local_38 + (uVar8 ^ uVar7 ^ uVar2);
  uVar10 = uVar10 >> 0x17 | uVar10 * 0x200;
  uVar8 = uVar8 + local_68[2] + (uVar7 ^ uVar2 ^ uVar10);
  uVar13 = uVar13 + local_30 + -0x70e44324 + ((uVar11 ^ uVar5) & uVar4 ^ uVar11);
  uVar8 = uVar8 >> 0x14 | uVar8 * 0x1000;
  uVar13 = uVar13 >> 0x18 | uVar13 * 0x100;
  uVar7 = (uVar2 ^ uVar10 ^ uVar8) + uVar7 + local_34;
  uVar7 = uVar7 >> 0x17 | uVar7 * 0x200;
  uVar9 = uVar2 + local_44 + (uVar10 ^ uVar8 ^ uVar7);
  uVar2 = uVar4 + local_68[5] + -0x70e44324 + ((uVar5 ^ uVar13) & uVar11 ^ uVar5);
  uVar4 = uVar9 >> 0x14 | uVar9 * 0x1000;
  uVar2 = uVar2 >> 0x1a | uVar2 * 0x40;
  uVar10 = uVar10 + local_4c + (uVar8 ^ uVar7 ^ uVar4);
  uVar10 = uVar10 >> 0x1b | uVar10 * 0x20;
  uVar11 = ((uVar13 ^ uVar2) & uVar5 ^ uVar13) + uVar11 + local_68[6] + -0x70e44324;
  uVar8 = uVar8 + local_40 + (uVar7 ^ uVar4 ^ uVar10);
  uVar11 = uVar11 >> 0x1b | uVar11 * 0x20;
  uVar8 = uVar8 >> 0x11 | uVar8 * 0x8000;
  uVar5 = local_68[2] + -0x70e44324 + uVar5 + ((uVar2 ^ uVar11) & uVar13 ^ uVar2);
  uVar9 = uVar7 + local_30 + (uVar4 ^ uVar10 ^ uVar8);
  uVar7 = uVar5 >> 0x14 | uVar5 * 0x1000;
  uVar5 = uVar9 >> 0x18 | uVar9 * 0x100;
  if (bVar17) {
    *param_1 = local_80 + uVar10 + uVar11;
    param_1[1] = uVar2 + local_78 + uVar4;
    param_1[2] = local_74 + uVar5 + uVar13;
    param_1[3] = uVar7 + local_70 + uVar8;
    return;
  }
  param_1[1] = local_80 + uVar7;
  param_1[2] = local_78 + uVar11;
  *param_1 = local_70 + uVar13;
  param_1[3] = local_74 + uVar10;
  param_1[4] = param_1[4] + uVar4;
  param_1[5] = param_1[5] + uVar5;
  param_1[6] = param_1[6] + uVar8;
  param_1[7] = uVar2 + param_1[7];
  return;
}



/* FUNCTION FUN_0002cfe8 @ 0002cfe8 */

void FUN_0002cfe8(int *param_1,int *param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  bool bVar24;
  uint local_90;
  uint local_8c;
  uint local_80;
  int local_7c;
  int local_74;
  uint local_70;
  uint local_6c;
  int local_68 [7];
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  
  if (param_3 == 0) {
    iVar21 = *param_1;
    uVar6 = param_1[1];
    uVar9 = param_1[2];
    uVar12 = param_1[3];
    iVar13 = param_1[4];
    local_90 = uVar6;
    local_8c = uVar12;
    local_80 = uVar9;
    local_7c = iVar13;
    local_74 = iVar21;
  }
  else {
    iVar21 = param_1[5];
    uVar6 = param_1[6];
    uVar9 = param_1[7];
    uVar12 = param_1[8];
    iVar13 = param_1[9];
    local_90 = param_1[1];
    local_8c = param_1[3];
    local_80 = param_1[2];
    local_7c = param_1[4];
    local_74 = *param_1;
  }
  piVar15 = local_68;
  piVar16 = param_2;
  do {
    piVar17 = piVar16 + 4;
    iVar2 = piVar16[1];
    iVar3 = piVar16[2];
    iVar5 = piVar16[3];
    *piVar15 = *piVar16;
    piVar15[1] = iVar2;
    piVar15[2] = iVar3;
    piVar15[3] = iVar5;
    piVar15 = piVar15 + 4;
    piVar16 = piVar17;
  } while (piVar17 != param_2 + 0x10);
  uVar8 = uVar6 >> 0x16 | uVar6 << 10;
  uVar22 = iVar21 + local_68[5] + 0x50a28be6 + ((uVar9 | ~uVar12) ^ uVar6);
  uVar9 = uVar9 >> 0x16 | uVar9 << 10;
  uVar23 = iVar13 + (uVar22 >> 0x18 | uVar22 * 0x100);
  uVar4 = (local_90 ^ local_80 ^ local_8c) + local_68[0] + local_74;
  uVar22 = local_80 >> 0x16 | local_80 << 10;
  uVar6 = ((uVar6 | ~uVar9) ^ uVar23) + iVar13 + local_30 + 0x50a28be6;
  uVar4 = local_7c + (uVar4 >> 0x15 | uVar4 * 0x800);
  uVar18 = uVar12 + (uVar6 >> 0x17 | uVar6 * 0x200);
  uVar10 = (local_90 ^ uVar22 ^ uVar4) + local_68[1] + local_7c;
  uVar6 = local_90 >> 0x16 | local_90 << 10;
  uVar11 = local_8c + (uVar10 >> 0x12 | uVar10 * 0x4000);
  uVar10 = ((uVar23 | ~uVar8) ^ uVar18) + uVar12 + local_4c + 0x50a28be6;
  uVar12 = uVar4 >> 0x16 | uVar4 * 0x400;
  uVar4 = (uVar4 ^ uVar6 ^ uVar11) + local_68[2] + local_8c;
  uVar14 = uVar9 + (uVar10 >> 0x17 | uVar10 * 0x200);
  uVar7 = uVar22 + (uVar4 >> 0x11 | uVar4 * 0x8000);
  uVar4 = uVar23 >> 0x16 | uVar23 * 0x400;
  uVar22 = (uVar11 ^ uVar12 ^ uVar7) + uVar22 + local_68[3];
  uVar10 = uVar6 + (uVar22 >> 0x14 | uVar22 * 0x1000);
  uVar23 = ((uVar18 | ~uVar4) ^ uVar14) + local_68[0] + 0x50a28be6 + uVar9;
  uVar9 = uVar18 >> 0x16 | uVar18 * 0x400;
  uVar22 = uVar11 >> 0x16 | uVar11 * 0x400;
  uVar23 = uVar8 + (uVar23 >> 0x15 | uVar23 * 0x800);
  uVar18 = ((uVar14 | ~uVar9) ^ uVar23) + local_44 + 0x50a28be6 + uVar8;
  uVar8 = uVar14 >> 0x16 | uVar14 * 0x400;
  uVar6 = uVar6 + local_68[4] + (uVar7 ^ uVar22 ^ uVar10);
  uVar11 = uVar12 + (uVar6 >> 0x1b | uVar6 * 0x20);
  uVar6 = uVar7 >> 0x16 | uVar7 * 0x400;
  uVar18 = uVar4 + (uVar18 >> 0x13 | uVar18 * 0x2000);
  uVar14 = ((uVar23 | ~uVar8) ^ uVar18) + local_68[2] + 0x50a28be6 + uVar4;
  uVar4 = uVar12 + local_68[5] + (uVar10 ^ uVar6 ^ uVar11);
  uVar12 = uVar23 >> 0x16 | uVar23 * 0x400;
  uVar7 = uVar22 + (uVar4 >> 0x18 | uVar4 * 0x100);
  uVar4 = uVar10 >> 0x16 | uVar10 * 0x400;
  uVar23 = uVar9 + (uVar14 >> 0x11 | uVar14 * 0x8000);
  uVar10 = ((uVar18 | ~uVar12) ^ uVar23) + local_3c + 0x50a28be6 + uVar9;
  uVar9 = uVar22 + local_68[6] + (uVar11 ^ uVar4 ^ uVar7);
  uVar14 = uVar6 + (uVar9 >> 0x19 | uVar9 * 0x80);
  uVar9 = uVar18 >> 0x16 | uVar18 * 0x400;
  uVar22 = uVar11 >> 0x16 | uVar11 * 0x400;
  uVar19 = uVar8 + (uVar10 >> 0x11 | uVar10 * 0x8000);
  uVar10 = ((uVar23 | ~uVar9) ^ uVar19) + local_68[4] + 0x50a28be6 + uVar8;
  uVar8 = uVar6 + local_4c + (uVar7 ^ uVar22 ^ uVar14);
  uVar6 = uVar23 >> 0x16 | uVar23 * 0x400;
  uVar23 = uVar4 + (uVar8 >> 0x17 | uVar8 * 0x200);
  uVar8 = uVar7 >> 0x16 | uVar7 * 0x400;
  uVar18 = uVar12 + (uVar10 >> 0x1b | uVar10 * 0x20);
  uVar4 = uVar4 + local_48 + (uVar14 ^ uVar8 ^ uVar23);
  uVar11 = ((uVar19 | ~uVar6) ^ uVar18) + local_34 + 0x50a28be6 + uVar12;
  uVar10 = uVar22 + (uVar4 >> 0x15 | uVar4 * 0x800);
  uVar12 = uVar19 >> 0x16 | uVar19 * 0x400;
  uVar4 = uVar14 >> 0x16 | uVar14 * 0x400;
  uVar7 = uVar9 + (uVar11 >> 0x19 | uVar11 * 0x80);
  uVar14 = local_68[6] + 0x50a28be6 + uVar9 + ((uVar18 | ~uVar12) ^ uVar7);
  uVar22 = uVar22 + local_44 + (uVar23 ^ uVar4 ^ uVar10);
  uVar9 = uVar18 >> 0x16 | uVar18 * 0x400;
  uVar11 = uVar8 + (uVar22 >> 0x13 | uVar22 * 0x2000);
  uVar19 = uVar6 + (uVar14 >> 0x19 | uVar14 * 0x80);
  uVar22 = uVar23 >> 0x16 | uVar23 * 0x400;
  uVar23 = ((uVar7 | ~uVar9) ^ uVar19) + uVar6 + local_2c + 0x50a28be6;
  uVar6 = uVar7 >> 0x16 | uVar7 * 0x400;
  uVar8 = uVar8 + local_40 + (uVar10 ^ uVar22 ^ uVar11);
  uVar14 = uVar12 + (uVar23 >> 0x18 | uVar23 * 0x100);
  uVar7 = uVar4 + (uVar8 >> 0x12 | uVar8 * 0x4000);
  uVar8 = uVar10 >> 0x16 | uVar10 * 0x400;
  uVar10 = ((uVar19 | ~uVar6) ^ uVar14) + uVar12 + local_48 + 0x50a28be6;
  uVar18 = (uVar11 ^ uVar8 ^ uVar7) + uVar4 + local_3c;
  uVar12 = uVar19 >> 0x16 | uVar19 * 0x400;
  uVar23 = uVar9 + (uVar10 >> 0x15 | uVar10 * 0x800);
  uVar4 = uVar11 >> 0x16 | uVar11 * 0x400;
  uVar19 = uVar22 + (uVar18 >> 0x11 | uVar18 * 0x8000);
  uVar10 = ((uVar14 | ~uVar12) ^ uVar23) + uVar9 + local_68[1] + 0x50a28be6;
  uVar9 = uVar14 >> 0x16 | uVar14 * 0x400;
  uVar20 = uVar6 + (uVar10 >> 0x12 | uVar10 * 0x4000);
  uVar10 = (uVar7 ^ uVar4 ^ uVar19) + uVar22 + local_38;
  uVar22 = uVar7 >> 0x16 | uVar7 * 0x400;
  uVar7 = uVar8 + (uVar10 >> 0x1a | uVar10 * 0x40);
  uVar11 = ((uVar23 | ~uVar9) ^ uVar20) + uVar6 + local_40 + 0x50a28be6;
  uVar10 = (uVar19 ^ uVar22 ^ uVar7) + uVar8 + local_34;
  uVar6 = uVar23 >> 0x16 | uVar23 * 0x400;
  uVar18 = uVar12 + (uVar11 >> 0x12 | uVar11 * 0x4000);
  uVar8 = uVar19 >> 0x16 | uVar19 * 0x400;
  uVar14 = uVar4 + (uVar10 >> 0x19 | uVar10 * 0x80);
  uVar11 = ((uVar20 | ~uVar6) ^ uVar18) + local_68[3] + 0x50a28be6 + uVar12;
  uVar12 = uVar7 >> 0x16 | uVar7 * 0x400;
  uVar10 = (uVar7 ^ uVar8 ^ uVar14) + uVar4 + local_30;
  uVar4 = uVar20 >> 0x16 | uVar20 * 0x400;
  uVar23 = uVar9 + (uVar11 >> 0x14 | uVar11 * 0x1000);
  uVar7 = uVar22 + (uVar10 >> 0x17 | uVar10 * 0x200);
  uVar10 = uVar18 >> 0x16 | uVar18 * 0x400;
  uVar22 = (uVar14 ^ uVar12 ^ uVar7) + uVar22 + local_2c;
  uVar11 = local_38 + 0x50a28be6 + uVar9 + ((uVar18 | ~uVar4) ^ uVar23);
  uVar9 = uVar8 + (uVar22 >> 0x18 | uVar22 * 0x100);
  bVar24 = param_3 == 0;
  uVar22 = uVar6 + (uVar11 >> 0x1a | uVar11 * 0x40);
  if (bVar24) {
    uVar11 = uVar22;
  }
  else {
    uVar11 = uVar9;
  }
  if (!bVar24) {
    uVar9 = uVar22;
  }
  uVar22 = ((uVar11 ^ uVar23) & uVar10 ^ uVar23) + uVar6 + local_68[6] + 0x5c4dd124;
  uVar6 = uVar23 >> 0x16 | uVar23 * 0x400;
  uVar23 = uVar4 + (uVar22 >> 0x17 | uVar22 * 0x200);
  uVar22 = uVar14 >> 0x16 | uVar14 * 0x400;
  uVar14 = ((uVar11 ^ uVar23) & uVar6 ^ uVar11) + uVar4 + local_3c + 0x5c4dd124;
  uVar4 = ((uVar7 ^ uVar22) & uVar9 ^ uVar22) + local_4c + 0x5a827999 + uVar8;
  uVar8 = uVar7 >> 0x16 | uVar7 * 0x400;
  uVar14 = uVar10 + (uVar14 >> 0x13 | uVar14 * 0x2000);
  uVar7 = uVar12 + (uVar4 >> 0x19 | uVar4 * 0x80);
  uVar4 = uVar11 >> 0x16 | uVar11 << 10;
  uVar12 = ((uVar9 ^ uVar8) & uVar7 ^ uVar8) + local_68[4] + 0x5a827999 + uVar12;
  uVar9 = uVar9 >> 0x16 | uVar9 << 10;
  uVar11 = ((uVar23 ^ uVar14) & uVar4 ^ uVar23) + uVar10 + local_68[3] + 0x5c4dd124;
  uVar10 = uVar22 + (uVar12 >> 0x1a | uVar12 * 0x40);
  uVar12 = uVar23 >> 0x16 | uVar23 * 0x400;
  uVar22 = ((uVar7 ^ uVar9) & uVar10 ^ uVar9) + local_34 + 0x5a827999 + uVar22;
  uVar11 = uVar6 + (uVar11 >> 0x11 | uVar11 * 0x8000);
  uVar19 = uVar8 + (uVar22 >> 0x18 | uVar22 * 0x100);
  uVar22 = uVar7 >> 0x16 | uVar7 * 0x400;
  uVar6 = ((uVar14 ^ uVar11) & uVar12 ^ uVar14) + uVar6 + local_4c + 0x5c4dd124;
  uVar23 = uVar4 + (uVar6 >> 0x19 | uVar6 * 0x80);
  uVar8 = ((uVar10 ^ uVar22) & uVar19 ^ uVar22) + uVar8 + local_68[1] + 0x5a827999;
  uVar6 = uVar10 >> 0x16 | uVar10 * 0x400;
  uVar18 = uVar9 + (uVar8 >> 0x13 | uVar8 * 0x2000);
  uVar8 = uVar14 >> 0x16 | uVar14 * 0x400;
  uVar4 = local_68[0] + 0x5c4dd124 + uVar4 + ((uVar11 ^ uVar23) & uVar8 ^ uVar11);
  uVar10 = ((uVar19 ^ uVar6) & uVar18 ^ uVar6) + uVar9 + local_40 + 0x5a827999;
  uVar9 = uVar11 >> 0x16 | uVar11 * 0x400;
  uVar14 = uVar12 + (uVar4 >> 0x14 | uVar4 * 0x1000);
  uVar7 = uVar22 + (uVar10 >> 0x15 | uVar10 * 0x800);
  uVar4 = uVar19 >> 0x16 | uVar19 * 0x400;
  uVar12 = ((uVar23 ^ uVar14) & uVar9 ^ uVar23) + uVar12 + local_34 + 0x5c4dd124;
  uVar11 = uVar8 + (uVar12 >> 0x18 | uVar12 * 0x100);
  uVar10 = ((uVar18 ^ uVar4) & uVar7 ^ uVar4) + uVar22 + local_68[6] + 0x5a827999;
  uVar12 = uVar18 >> 0x16 | uVar18 * 0x400;
  uVar22 = uVar23 >> 0x16 | uVar23 * 0x400;
  uVar23 = uVar6 + (uVar10 >> 0x17 | uVar10 * 0x200);
  uVar8 = ((uVar14 ^ uVar11) & uVar22 ^ uVar14) + uVar8 + local_68[5] + 0x5c4dd124;
  uVar10 = uVar6 + local_2c + 0x5a827999 + ((uVar7 ^ uVar12) & uVar23 ^ uVar12);
  uVar6 = uVar7 >> 0x16 | uVar7 * 0x400;
  uVar7 = uVar9 + (uVar8 >> 0x17 | uVar8 * 0x200);
  uVar18 = uVar4 + (uVar10 >> 0x19 | uVar10 * 0x80);
  uVar8 = uVar23 >> 0x16 | uVar23 * 0x400;
  uVar10 = uVar14 >> 0x16 | uVar14 * 0x400;
  uVar4 = ((uVar23 ^ uVar6) & uVar18 ^ uVar6) + uVar4 + local_68[3] + 0x5a827999;
  uVar23 = uVar12 + (uVar4 >> 0x11 | uVar4 * 0x8000);
  uVar9 = ((uVar11 ^ uVar7) & uVar10 ^ uVar11) + local_40 + 0x5c4dd124 + uVar9;
  uVar19 = uVar22 + (uVar9 >> 0x15 | uVar9 * 0x800);
  uVar9 = uVar11 >> 0x16 | uVar11 * 0x400;
  uVar4 = ((uVar18 ^ uVar8) & uVar23 ^ uVar8) + uVar12 + local_38 + 0x5a827999;
  uVar12 = uVar18 >> 0x16 | uVar18 * 0x400;
  uVar11 = ((uVar7 ^ uVar19) & uVar9 ^ uVar7) + uVar22 + local_30 + 0x5c4dd124;
  uVar14 = uVar6 + (uVar4 >> 0x19 | uVar4 * 0x80);
  uVar4 = ((uVar23 ^ uVar12) & uVar14 ^ uVar12) + uVar6 + local_68[0] + 0x5a827999;
  uVar6 = uVar23 >> 0x16 | uVar23 * 0x400;
  uVar22 = uVar7 >> 0x16 | uVar7 * 0x400;
  uVar23 = uVar10 + (uVar11 >> 0x19 | uVar11 * 0x80);
  uVar11 = uVar8 + (uVar4 >> 0x14 | uVar4 * 0x1000);
  uVar10 = uVar10 + local_2c + 0x5c4dd124 + ((uVar19 ^ uVar23) & uVar22 ^ uVar19);
  uVar4 = uVar19 >> 0x16 | uVar19 * 0x400;
  uVar18 = uVar9 + (uVar10 >> 0x19 | uVar10 * 0x80);
  uVar8 = uVar8 + local_44 + 0x5a827999 + ((uVar14 ^ uVar6) & uVar11 ^ uVar6);
  uVar10 = ((uVar23 ^ uVar18) & uVar4 ^ uVar23) + uVar9 + local_48 + 0x5c4dd124;
  uVar9 = uVar14 >> 0x16 | uVar14 * 0x400;
  uVar7 = uVar12 + (uVar8 >> 0x11 | uVar8 * 0x8000);
  uVar14 = uVar22 + (uVar10 >> 0x14 | uVar10 * 0x1000);
  uVar8 = uVar23 >> 0x16 | uVar23 * 0x400;
  uVar10 = uVar11 >> 0x16 | uVar11 * 0x400;
  uVar12 = ((uVar11 ^ uVar9) & uVar7 ^ uVar9) + uVar12 + local_68[5] + 0x5a827999;
  uVar11 = uVar6 + (uVar12 >> 0x17 | uVar12 * 0x200);
  uVar12 = local_38 + 0x5c4dd124 + uVar22 + ((uVar18 ^ uVar14) & uVar8 ^ uVar18);
  uVar23 = uVar4 + (uVar12 >> 0x19 | uVar12 * 0x80);
  uVar12 = uVar7 >> 0x16 | uVar7 * 0x400;
  uVar22 = ((uVar7 ^ uVar10) & uVar11 ^ uVar10) + uVar6 + local_68[2] + 0x5a827999;
  uVar6 = uVar18 >> 0x16 | uVar18 * 0x400;
  uVar7 = uVar9 + (uVar22 >> 0x15 | uVar22 * 0x800);
  uVar22 = uVar11 >> 0x16 | uVar11 * 0x400;
  uVar11 = ((uVar11 ^ uVar12) & uVar7 ^ uVar12) + uVar9 + local_30 + 0x5a827999;
  uVar9 = uVar14 >> 0x16 | uVar14 * 0x400;
  uVar11 = uVar10 + (uVar11 >> 0x19 | uVar11 * 0x80);
  uVar14 = ((uVar14 ^ uVar23) & uVar6 ^ uVar14) + local_68[4] + 0x5c4dd124 + uVar4;
  uVar4 = uVar7 >> 0x16 | uVar7 * 0x400;
  uVar14 = uVar8 + (uVar14 >> 0x1a | uVar14 * 0x40);
  uVar10 = ((uVar7 ^ uVar22) & uVar11 ^ uVar22) + local_3c + 0x5a827999 + uVar10;
  uVar10 = uVar12 + (uVar10 >> 0x13 | uVar10 * 0x2000);
  uVar7 = uVar8 + local_44 + 0x5c4dd124 + ((uVar23 ^ uVar14) & uVar9 ^ uVar23);
  local_70 = uVar11 >> 0x16 | uVar11 * 0x400;
  uVar8 = ((uVar11 ^ uVar4) & uVar10 ^ uVar4) + local_48 + 0x5a827999 + uVar12;
  uVar12 = uVar6 + (uVar7 >> 0x11 | uVar7 * 0x8000);
  uVar8 = uVar22 + (uVar8 >> 0x14 | uVar8 * 0x1000);
  local_6c = uVar12 >> 0x16 | uVar12 * 0x400;
  if (bVar24) {
  }
  else {
    local_70 = local_6c;
  }
  uVar11 = uVar22 + local_68[3] + 0x6ed9eba1 + ((uVar8 | ~uVar10) ^ local_70);
  uVar22 = uVar23 >> 0x16 | uVar23 * 0x400;
  uVar11 = uVar4 + (uVar11 >> 0x15 | uVar11 * 0x800);
  uVar10 = uVar10 >> 0x16 | uVar10 * 0x400;
  uVar7 = ((uVar14 ^ uVar12) & uVar22 ^ uVar14) + local_68[1] + 0x5c4dd124 + uVar6;
  uVar6 = uVar14 >> 0x16 | uVar14 * 0x400;
  uVar7 = uVar9 + (uVar7 >> 0x13 | uVar7 * 0x2000);
  uVar4 = ((uVar11 | ~uVar8) ^ uVar10) + uVar4 + local_40 + 0x6ed9eba1;
  uVar8 = uVar8 >> 0x16 | uVar8 * 0x400;
  uVar4 = local_70 + (uVar4 >> 0x13 | uVar4 * 0x2000);
  uVar23 = uVar9 + local_68[2] + 0x5c4dd124 + (uVar12 ^ (uVar12 ^ uVar7) & uVar6);
  uVar9 = ((uVar4 | ~uVar11) ^ uVar8) + local_30 + 0x6ed9eba1 + local_70;
  uVar12 = uVar10 + (uVar9 >> 0x1a | uVar9 * 0x40);
  uVar9 = uVar11 >> 0x16 | uVar11 * 0x400;
  puVar1 = &local_6c;
  if (!bVar24) {
    puVar1 = &local_70;
  }
  uVar14 = *puVar1;
  uVar11 = uVar22 + (uVar23 >> 0x15 | uVar23 * 0x800);
  uVar10 = uVar10 + local_68[4] + 0x6ed9eba1 + ((uVar12 | ~uVar4) ^ uVar9);
  uVar4 = uVar4 >> 0x16 | uVar4 * 0x400;
  uVar10 = uVar8 + (uVar10 >> 0x19 | uVar10 * 0x80);
  uVar22 = local_2c + 0x6d703ef3 + uVar22 + ((uVar11 | ~uVar7) ^ uVar14);
  uVar19 = uVar6 + (uVar22 >> 0x17 | uVar22 * 0x200);
  uVar22 = uVar7 >> 0x16 | uVar7 * 0x400;
  uVar7 = ((uVar10 | ~uVar12) ^ uVar4) + uVar8 + local_44 + 0x6ed9eba1;
  uVar8 = ((uVar19 | ~uVar11) ^ uVar22) + local_68[5] + 0x6d703ef3 + uVar6;
  uVar6 = uVar12 >> 0x16 | uVar12 * 0x400;
  uVar18 = uVar14 + (uVar8 >> 0x19 | uVar8 * 0x80);
  uVar12 = uVar11 >> 0x16 | uVar11 * 0x400;
  uVar23 = uVar9 + (uVar7 >> 0x12 | uVar7 * 0x4000);
  uVar11 = ((uVar23 | ~uVar10) ^ uVar6) + uVar9 + local_2c + 0x6ed9eba1;
  uVar8 = uVar14 + local_68[1] + 0x6d703ef3 + ((uVar18 | ~uVar19) ^ uVar12);
  uVar9 = uVar10 >> 0x16 | uVar10 * 0x400;
  uVar14 = uVar4 + (uVar11 >> 0x17 | uVar11 * 0x200);
  uVar7 = uVar22 + (uVar8 >> 0x11 | uVar8 * 0x8000);
  uVar8 = uVar19 >> 0x16 | uVar19 * 0x400;
  uVar10 = ((uVar14 | ~uVar23) ^ uVar9) + local_48 + 0x6ed9eba1 + uVar4;
  uVar4 = uVar23 >> 0x16 | uVar23 * 0x400;
  uVar23 = uVar6 + (uVar10 >> 0x13 | uVar10 * 0x2000);
  uVar10 = ((uVar7 | ~uVar18) ^ uVar8) + local_68[3] + 0x6d703ef3 + uVar22;
  uVar22 = uVar18 >> 0x16 | uVar18 * 0x400;
  uVar18 = uVar12 + (uVar10 >> 0x15 | uVar10 * 0x800);
  uVar10 = uVar14 >> 0x16 | uVar14 * 0x400;
  uVar11 = ((uVar18 | ~uVar7) ^ uVar22) + uVar12 + local_4c + 0x6d703ef3;
  uVar12 = uVar7 >> 0x16 | uVar7 * 0x400;
  uVar6 = ((uVar23 | ~uVar14) ^ uVar4) + uVar6 + local_68[1] + 0x6ed9eba1;
  uVar11 = uVar8 + (uVar11 >> 0x18 | uVar11 * 0x100);
  uVar7 = uVar9 + (uVar6 >> 0x11 | uVar6 * 0x8000);
  uVar8 = uVar8 + local_30 + 0x6d703ef3 + ((uVar11 | ~uVar18) ^ uVar12);
  uVar14 = uVar9 + local_68[2] + 0x6ed9eba1 + ((uVar7 | ~uVar23) ^ uVar10);
  uVar6 = uVar23 >> 0x16 | uVar23 * 0x400;
  uVar23 = uVar22 + (uVar8 >> 0x1a | uVar8 * 0x40);
  uVar9 = uVar18 >> 0x16 | uVar18 * 0x400;
  uVar18 = uVar4 + (uVar14 >> 0x12 | uVar14 * 0x4000);
  uVar22 = uVar22 + local_68[6] + 0x6d703ef3 + ((uVar23 | ~uVar11) ^ uVar9);
  uVar4 = uVar4 + local_4c + 0x6ed9eba1 + ((uVar18 | ~uVar7) ^ uVar6);
  uVar8 = uVar7 >> 0x16 | uVar7 * 0x400;
  uVar14 = uVar12 + (uVar22 >> 0x1a | uVar22 * 0x40);
  uVar22 = uVar11 >> 0x16 | uVar11 * 0x400;
  uVar7 = uVar10 + (uVar4 >> 0x18 | uVar4 * 0x100);
  uVar4 = uVar18 >> 0x16 | uVar18 * 0x400;
  uVar11 = ((uVar7 | ~uVar18) ^ uVar8) + uVar10 + local_68[0] + 0x6ed9eba1;
  uVar10 = uVar12 + local_44 + 0x6d703ef3 + ((uVar14 | ~uVar23) ^ uVar22);
  uVar12 = uVar23 >> 0x16 | uVar23 * 0x400;
  uVar19 = uVar6 + (uVar11 >> 0x13 | uVar11 * 0x2000);
  uVar11 = uVar9 + (uVar10 >> 0x12 | uVar10 * 0x4000);
  uVar10 = uVar7 >> 0x16 | uVar7 * 0x400;
  uVar6 = ((uVar19 | ~uVar7) ^ uVar4) + uVar6 + local_68[6] + 0x6ed9eba1;
  uVar18 = uVar8 + (uVar6 >> 0x1a | uVar6 * 0x40);
  uVar6 = ((uVar11 | ~uVar14) ^ uVar12) + uVar9 + local_3c + 0x6d703ef3;
  uVar7 = uVar8 + local_34 + 0x6ed9eba1 + ((uVar18 | ~uVar19) ^ uVar10);
  uVar23 = uVar22 + (uVar6 >> 0x14 | uVar6 * 0x1000);
  uVar6 = uVar14 >> 0x16 | uVar14 * 0x400;
  uVar8 = uVar22 + local_48 + 0x6d703ef3 + ((uVar23 | ~uVar11) ^ uVar6);
  uVar9 = uVar11 >> 0x16 | uVar11 * 0x400;
  uVar11 = uVar12 + (uVar8 >> 0x13 | uVar8 * 0x2000);
  uVar14 = local_38 + 0x6d703ef3 + uVar12 + ((uVar11 | ~uVar23) ^ uVar9);
  uVar7 = uVar4 + (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar12 = uVar19 >> 0x16 | uVar19 * 0x400;
  uVar8 = uVar18 >> 0x16 | uVar18 * 0x400;
  uVar22 = ((uVar7 | ~uVar18) ^ uVar12) + uVar4 + local_3c + 0x6ed9eba1;
  uVar19 = uVar6 + (uVar14 >> 0x1b | uVar14 * 0x20);
  uVar18 = uVar10 + (uVar22 >> 0x14 | uVar22 * 0x1000);
  uVar22 = uVar23 >> 0x16 | uVar23 * 0x400;
  uVar10 = ((uVar18 | ~uVar7) ^ uVar8) + uVar10 + local_68[5] + 0x6ed9eba1;
  uVar4 = ((uVar19 | ~uVar11) ^ uVar22) + uVar6 + local_68[2] + 0x6d703ef3;
  uVar6 = uVar11 >> 0x16 | uVar11 * 0x400;
  uVar11 = uVar9 + (uVar4 >> 0x12 | uVar4 * 0x4000);
  uVar14 = uVar12 + (uVar10 >> 0x19 | uVar10 * 0x80);
  uVar4 = uVar7 >> 0x16 | uVar7 * 0x400;
  uVar9 = ((uVar11 | ~uVar19) ^ uVar6) + uVar9 + local_40 + 0x6d703ef3;
  uVar7 = uVar12 + local_38 + 0x6ed9eba1 + ((uVar14 | ~uVar18) ^ uVar4);
  uVar10 = uVar22 + (uVar9 >> 0x13 | uVar9 * 0x2000);
  uVar9 = uVar18 >> 0x16 | uVar18 * 0x400;
  uVar12 = uVar19 >> 0x16 | uVar19 * 0x400;
  uVar23 = uVar8 + (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar7 = ((uVar10 | ~uVar11) ^ uVar12) + uVar22 + local_68[0] + 0x6d703ef3;
  uVar22 = uVar11 >> 0x16 | uVar11 * 0x400;
  if (bVar24) {
    uVar11 = uVar8;
  }
  else {
    uVar11 = uVar22;
  }
  uVar11 = ((uVar14 ^ uVar23) & uVar9 ^ uVar14) + local_68[1] + -0x70e44324 + uVar11;
  uVar18 = uVar6 + (uVar7 >> 0x13 | uVar7 * 0x2000);
  uVar7 = uVar4 + (uVar11 >> 0x15 | uVar11 * 0x800);
  uVar11 = uVar14 >> 0x16 | uVar14 * 0x400;
  uVar14 = ((uVar18 | ~uVar10) ^ uVar22) + uVar6 + local_68[4] + 0x6d703ef3;
  uVar6 = ((uVar23 ^ uVar7) & uVar11 ^ uVar23) + uVar4 + local_44 + -0x70e44324;
  uVar19 = uVar12 + (uVar14 >> 0x19 | uVar14 * 0x80);
  uVar14 = uVar9 + (uVar6 >> 0x14 | uVar6 * 0x1000);
  uVar6 = uVar10 >> 0x16 | uVar10 * 0x400;
  uVar4 = uVar23 >> 0x16 | uVar23 * 0x400;
  uVar23 = uVar12 + local_34 + 0x6d703ef3 + ((uVar19 | ~uVar18) ^ uVar6);
  uVar12 = uVar18 >> 0x16 | uVar18 * 0x400;
  uVar10 = ((uVar7 ^ uVar14) & uVar4 ^ uVar7) + local_3c + -0x70e44324 + uVar9;
  uVar23 = uVar22 + (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar9 = uVar19 >> 0x16 | uVar19 * 0x400;
  if (!bVar24) {
    uVar22 = uVar8;
  }
  uVar22 = uVar22 + ((uVar19 ^ uVar12) & uVar23 ^ uVar12) + local_48 + 0x7a6d76e9;
  uVar18 = uVar11 + (uVar10 >> 0x12 | uVar10 * 0x4000);
  uVar8 = uVar7 >> 0x16 | uVar7 * 0x400;
  uVar10 = uVar6 + (uVar22 >> 0x11 | uVar22 * 0x8000);
  uVar11 = uVar11 + local_40 + -0x70e44324 + ((uVar14 ^ uVar18) & uVar8 ^ uVar14);
  uVar22 = uVar14 >> 0x16 | uVar14 * 0x400;
  uVar11 = uVar4 + (uVar11 >> 0x11 | uVar11 * 0x8000);
  uVar7 = local_68[6] + 0x7a6d76e9 + uVar6 + ((uVar23 ^ uVar9) & uVar10 ^ uVar9);
  uVar6 = uVar23 >> 0x16 | uVar23 * 0x400;
  uVar23 = uVar12 + (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar12 = uVar12 + local_68[4] + 0x7a6d76e9 + ((uVar10 ^ uVar6) & uVar23 ^ uVar6);
  uVar4 = uVar4 + local_68[0] + -0x70e44324 + ((uVar18 ^ uVar11) & uVar22 ^ uVar18);
  uVar14 = uVar9 + (uVar12 >> 0x18 | uVar12 * 0x100);
  uVar19 = uVar8 + (uVar4 >> 0x12 | uVar4 * 0x4000);
  uVar12 = uVar18 >> 0x16 | uVar18 * 0x400;
  uVar4 = uVar10 >> 0x16 | uVar10 * 0x400;
  uVar8 = ((uVar11 ^ uVar19) & uVar12 ^ uVar11) + local_48 + -0x70e44324 + uVar8;
  uVar7 = uVar22 + (uVar8 >> 0x11 | uVar8 * 0x8000);
  uVar10 = ((uVar23 ^ uVar4) & uVar14 ^ uVar4) + uVar9 + local_68[1] + 0x7a6d76e9;
  uVar9 = uVar23 >> 0x16 | uVar23 * 0x400;
  uVar8 = uVar11 >> 0x16 | uVar11 * 0x400;
  uVar11 = uVar6 + (uVar10 >> 0x15 | uVar10 * 0x800);
  uVar10 = uVar14 >> 0x16 | uVar14 * 0x400;
  uVar23 = ((uVar14 ^ uVar9) & uVar11 ^ uVar9) + uVar6 + local_68[3] + 0x7a6d76e9;
  uVar6 = uVar19 >> 0x16 | uVar19 * 0x400;
  uVar23 = uVar4 + (uVar23 >> 0x12 | uVar23 * 0x4000);
  uVar22 = local_38 + -0x70e44324 + uVar22 + ((uVar19 ^ uVar7) & uVar8 ^ uVar19);
  uVar18 = uVar12 + (uVar22 >> 0x17 | uVar22 * 0x200);
  uVar22 = ((uVar11 ^ uVar10) & uVar23 ^ uVar10) + local_3c + 0x7a6d76e9 + uVar4;
  uVar4 = uVar9 + (uVar22 >> 0x12 | uVar22 * 0x4000);
  uVar22 = uVar11 >> 0x16 | uVar11 * 0x400;
  uVar11 = ((uVar7 ^ uVar18) & uVar6 ^ uVar7) + uVar12 + local_68[4] + -0x70e44324;
  uVar12 = uVar23 >> 0x16 | uVar23 * 0x400;
  uVar14 = ((uVar23 ^ uVar22) & uVar4 ^ uVar22) + uVar9 + local_2c + 0x7a6d76e9;
  uVar23 = uVar8 + (uVar11 >> 0x18 | uVar11 * 0x100);
  uVar9 = uVar7 >> 0x16 | uVar7 * 0x400;
  uVar7 = uVar10 + (uVar14 >> 0x1a | uVar14 * 0x40);
  uVar8 = ((uVar18 ^ uVar23) & uVar9 ^ uVar18) + uVar8 + local_34 + -0x70e44324;
  uVar11 = uVar6 + (uVar8 >> 0x17 | uVar8 * 0x200);
  uVar10 = ((uVar4 ^ uVar12) & uVar7 ^ uVar12) + uVar10 + local_68[0] + 0x7a6d76e9;
  uVar8 = uVar4 >> 0x16 | uVar4 * 0x400;
  uVar4 = uVar18 >> 0x16 | uVar18 * 0x400;
  uVar10 = uVar22 + (uVar10 >> 0x12 | uVar10 * 0x4000);
  uVar22 = ((uVar7 ^ uVar8) & uVar10 ^ uVar8) + local_68[5] + 0x7a6d76e9 + uVar22;
  uVar6 = uVar6 + local_68[3] + -0x70e44324 + ((uVar23 ^ uVar11) & uVar4 ^ uVar23);
  uVar14 = uVar12 + (uVar22 >> 0x1a | uVar22 * 0x40);
  uVar18 = uVar9 + (uVar6 >> 0x12 | uVar6 * 0x4000);
  uVar6 = uVar7 >> 0x16 | uVar7 * 0x400;
  uVar22 = uVar23 >> 0x16 | uVar23 * 0x400;
  uVar9 = uVar9 + local_4c + -0x70e44324 + ((uVar11 ^ uVar18) & uVar22 ^ uVar11);
  uVar19 = uVar4 + (uVar9 >> 0x1b | uVar9 * 0x20);
  uVar12 = ((uVar10 ^ uVar6) & uVar14 ^ uVar6) + uVar12 + local_38 + 0x7a6d76e9;
  uVar9 = uVar10 >> 0x16 | uVar10 * 0x400;
  uVar10 = uVar8 + (uVar12 >> 0x17 | uVar12 * 0x200);
  uVar12 = uVar11 >> 0x16 | uVar11 * 0x400;
  uVar11 = ((uVar14 ^ uVar9) & uVar10 ^ uVar9) + local_68[2] + 0x7a6d76e9 + uVar8;
  uVar8 = uVar14 >> 0x16 | uVar14 * 0x400;
  uVar4 = ((uVar18 ^ uVar19) & uVar12 ^ uVar18) + uVar4 + local_2c + -0x70e44324;
  uVar14 = uVar6 + (uVar11 >> 0x14 | uVar11 * 0x1000);
  uVar7 = uVar22 + (uVar4 >> 0x1a | uVar4 * 0x40);
  uVar4 = uVar10 >> 0x16 | uVar10 * 0x400;
  uVar10 = ((uVar10 ^ uVar8) & uVar14 ^ uVar8) + local_34 + 0x7a6d76e9 + uVar6;
  uVar6 = uVar18 >> 0x16 | uVar18 * 0x400;
  uVar10 = uVar9 + (uVar10 >> 0x17 | uVar10 * 0x200);
  uVar11 = uVar22 + local_30 + -0x70e44324 + ((uVar19 ^ uVar7) & uVar6 ^ uVar19);
  uVar22 = uVar14 >> 0x16 | uVar14 * 0x400;
  uVar23 = uVar12 + (uVar11 >> 0x18 | uVar11 * 0x100);
  uVar11 = ((uVar14 ^ uVar4) & uVar10 ^ uVar4) + uVar9 + local_44 + 0x7a6d76e9;
  uVar9 = uVar19 >> 0x16 | uVar19 * 0x400;
  uVar11 = uVar8 + (uVar11 >> 0x14 | uVar11 * 0x1000);
  uVar12 = local_68[5] + -0x70e44324 + uVar12 + ((uVar7 ^ uVar23) & uVar9 ^ uVar7);
  uVar8 = ((uVar10 ^ uVar22) & uVar11 ^ uVar22) + uVar8 + local_4c + 0x7a6d76e9;
  uVar18 = uVar6 + (uVar12 >> 0x1a | uVar12 * 0x40);
  uVar12 = uVar7 >> 0x16 | uVar7 * 0x400;
  uVar14 = uVar4 + (uVar8 >> 0x1b | uVar8 * 0x20);
  uVar8 = uVar10 >> 0x16 | uVar10 * 0x400;
  uVar10 = uVar11 >> 0x16 | uVar11 * 0x400;
  uVar7 = uVar6 + local_68[6] + -0x70e44324 + ((uVar23 ^ uVar18) & uVar12 ^ uVar23);
  uVar6 = uVar23 >> 0x16 | uVar23 * 0x400;
  uVar7 = uVar9 + (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar11 = ((uVar11 ^ uVar8) & uVar14 ^ uVar8) + uVar4 + local_40 + 0x7a6d76e9;
  uVar4 = uVar14 >> 0x16 | uVar14 * 0x400;
  uVar23 = uVar22 + (uVar11 >> 0x11 | uVar11 * 0x8000);
  uVar11 = uVar18 >> 0x16 | uVar18 * 0x400;
  uVar22 = uVar22 + local_30 + 0x7a6d76e9 + ((uVar14 ^ uVar10) & uVar23 ^ uVar10);
  uVar14 = local_68[2] + -0x70e44324 + uVar9 + ((uVar18 ^ uVar7) & uVar6 ^ uVar18);
  uVar22 = uVar8 + (uVar22 >> 0x18 | uVar22 * 0x100);
  uVar14 = uVar12 + (uVar14 >> 0x14 | uVar14 * 0x1000);
  if (bVar24) {
    uVar9 = uVar7;
  }
  if (!bVar24) {
    uVar9 = uVar23;
  }
  if (bVar24) {
    uVar7 = uVar23;
  }
  uVar12 = ((uVar9 | ~uVar11) ^ uVar14) + uVar12 + local_68[4] + -0x56ac02b2;
  uVar9 = uVar9 >> 0x16 | uVar9 << 10;
  uVar23 = uVar6 + (uVar12 >> 0x17 | uVar12 * 0x200);
  uVar8 = (uVar22 ^ uVar4 ^ uVar7) + uVar8 + local_38;
  uVar12 = uVar7 >> 0x16 | uVar7 << 10;
  uVar18 = uVar10 + (uVar8 >> 0x18 | uVar8 * 0x100);
  uVar8 = local_68[0] + -0x56ac02b2 + uVar6 + ((uVar14 | ~uVar9) ^ uVar23);
  uVar6 = uVar14 >> 0x16 | uVar14 * 0x400;
  uVar14 = uVar11 + (uVar8 >> 0x11 | uVar8 * 0x8000);
  uVar10 = (uVar22 ^ uVar12 ^ uVar18) + uVar10 + local_2c;
  uVar8 = uVar22 >> 0x16 | uVar22 * 0x400;
  uVar7 = uVar4 + (uVar10 >> 0x1b | uVar10 * 0x20);
  uVar11 = uVar11 + local_68[5] + -0x56ac02b2 + ((uVar23 | ~uVar6) ^ uVar14);
  uVar22 = uVar23 >> 0x16 | uVar23 * 0x400;
  uVar10 = (uVar18 ^ uVar8 ^ uVar7) + uVar4 + local_40;
  uVar23 = uVar9 + (uVar11 >> 0x1b | uVar11 * 0x20);
  uVar4 = uVar18 >> 0x16 | uVar18 * 0x400;
  uVar11 = uVar12 + (uVar10 >> 0x14 | uVar10 * 0x1000);
  uVar10 = uVar7 >> 0x16 | uVar7 * 0x400;
  uVar18 = local_44 + -0x56ac02b2 + uVar9 + ((uVar14 | ~uVar22) ^ uVar23);
  uVar9 = uVar14 >> 0x16 | uVar14 * 0x400;
  uVar12 = (uVar7 ^ uVar4 ^ uVar11) + uVar12 + local_68[4];
  uVar18 = uVar6 + (uVar18 >> 0x15 | uVar18 * 0x800);
  uVar7 = uVar8 + (uVar12 >> 0x17 | uVar12 * 0x200);
  uVar12 = uVar11 >> 0x16 | uVar11 * 0x400;
  uVar14 = ((uVar23 | ~uVar9) ^ uVar18) + uVar6 + local_4c + -0x56ac02b2;
  uVar6 = uVar23 >> 0x16 | uVar23 * 0x400;
  uVar8 = (uVar11 ^ uVar10 ^ uVar7) + uVar8 + local_68[1];
  uVar11 = uVar22 + (uVar14 >> 0x1a | uVar14 * 0x40);
  uVar19 = uVar4 + (uVar8 >> 0x14 | uVar8 * 0x1000);
  uVar23 = ((uVar18 | ~uVar6) ^ uVar11) + local_38 + -0x56ac02b2 + uVar22;
  uVar4 = (uVar7 ^ uVar12 ^ uVar19) + uVar4 + local_68[5];
  uVar8 = uVar18 >> 0x16 | uVar18 * 0x400;
  uVar22 = uVar7 >> 0x16 | uVar7 * 0x400;
  uVar14 = uVar9 + (uVar23 >> 0x18 | uVar23 * 0x100);
  uVar23 = ((uVar11 | ~uVar8) ^ uVar14) + local_68[2] + -0x56ac02b2 + uVar9;
  uVar7 = uVar10 + (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar9 = uVar11 >> 0x16 | uVar11 * 0x400;
  uVar18 = uVar6 + (uVar23 >> 0x13 | uVar23 * 0x2000);
  uVar10 = (uVar19 ^ uVar22 ^ uVar7) + uVar10 + local_48;
  uVar4 = uVar19 >> 0x16 | uVar19 * 0x400;
  uVar11 = uVar12 + (uVar10 >> 0x12 | uVar10 * 0x4000);
  uVar23 = uVar6 + local_40 + -0x56ac02b2 + ((uVar14 | ~uVar9) ^ uVar18);
  uVar6 = uVar7 >> 0x16 | uVar7 * 0x400;
  uVar10 = uVar14 >> 0x16 | uVar14 * 0x400;
  uVar12 = (uVar7 ^ uVar4 ^ uVar11) + uVar12 + local_4c;
  uVar14 = uVar8 + (uVar23 >> 0x14 | uVar23 * 0x1000);
  uVar7 = uVar22 + (uVar12 >> 0x1a | uVar12 * 0x40);
  uVar12 = uVar11 >> 0x16 | uVar11 * 0x400;
  uVar23 = local_30 + -0x56ac02b2 + uVar8 + ((uVar18 | ~uVar10) ^ uVar14);
  uVar8 = uVar18 >> 0x16 | uVar18 * 0x400;
  uVar18 = uVar9 + (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar22 = (uVar11 ^ uVar6 ^ uVar7) + uVar22 + local_68[6];
  uVar23 = uVar4 + (uVar22 >> 0x18 | uVar22 * 0x100);
  uVar11 = ((uVar14 | ~uVar8) ^ uVar18) + uVar9 + local_68[1] + -0x56ac02b2;
  uVar9 = uVar14 >> 0x16 | uVar14 * 0x400;
  uVar22 = uVar7 >> 0x16 | uVar7 * 0x400;
  uVar4 = (uVar7 ^ uVar12 ^ uVar23) + uVar4 + local_68[2];
  uVar7 = uVar10 + (uVar11 >> 0x14 | uVar11 * 0x1000);
  uVar14 = uVar6 + (uVar4 >> 0x13 | uVar4 * 0x2000);
  uVar11 = uVar10 + local_68[3] + -0x56ac02b2 + ((uVar18 | ~uVar9) ^ uVar7);
  uVar4 = uVar23 >> 0x16 | uVar23 * 0x400;
  uVar10 = (uVar23 ^ uVar22 ^ uVar14) + uVar6 + local_34;
  uVar6 = uVar18 >> 0x16 | uVar18 * 0x400;
  uVar18 = uVar8 + (uVar11 >> 0x13 | uVar11 * 0x2000);
  uVar11 = uVar12 + (uVar10 >> 0x1a | uVar10 * 0x40);
  uVar10 = uVar8 + local_48 + -0x56ac02b2 + ((uVar7 | ~uVar6) ^ uVar18);
  uVar8 = uVar7 >> 0x16 | uVar7 * 0x400;
  uVar23 = uVar9 + (uVar10 >> 0x12 | uVar10 * 0x4000);
  uVar12 = (uVar14 ^ uVar4 ^ uVar11) + uVar12 + local_30;
  uVar7 = uVar22 + (uVar12 >> 0x1b | uVar12 * 0x20);
  uVar12 = uVar14 >> 0x16 | uVar14 * 0x400;
  uVar14 = ((uVar18 | ~uVar8) ^ uVar23) + local_3c + -0x56ac02b2 + uVar9;
  uVar9 = uVar18 >> 0x16 | uVar18 * 0x400;
  uVar10 = uVar11 >> 0x16 | uVar11 * 0x400;
  uVar22 = (uVar11 ^ uVar12 ^ uVar7) + uVar22 + local_68[0];
  uVar11 = uVar4 + (uVar22 >> 0x11 | uVar22 * 0x8000);
  uVar22 = uVar7 >> 0x16 | uVar7 * 0x400;
  uVar14 = uVar6 + (uVar14 >> 0x15 | uVar14 * 0x800);
  uVar4 = uVar4 + local_68[3] + (uVar7 ^ uVar10 ^ uVar11);
  uVar7 = ((uVar23 | ~uVar9) ^ uVar14) + local_68[6] + -0x56ac02b2 + uVar6;
  uVar6 = uVar23 >> 0x16 | uVar23 * 0x400;
  uVar23 = uVar12 + (uVar4 >> 0x13 | uVar4 * 0x2000);
  uVar4 = uVar14 >> 0x16 | uVar14 * 0x400;
  uVar18 = uVar8 + (uVar7 >> 0x18 | uVar7 * 0x100);
  uVar7 = uVar8 + local_2c + -0x56ac02b2 + ((uVar14 | ~uVar6) ^ uVar18);
  uVar8 = uVar12 + local_44 + (uVar11 ^ uVar22 ^ uVar23);
  uVar12 = uVar11 >> 0x16 | uVar11 * 0x400;
  uVar14 = uVar9 + (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar11 = uVar10 + (uVar8 >> 0x15 | uVar8 * 0x800);
  uVar7 = uVar9 + local_34 + -0x56ac02b2 + ((uVar18 | ~uVar4) ^ uVar14);
  uVar10 = uVar10 + local_3c + (uVar23 ^ uVar12 ^ uVar11);
  uVar9 = uVar18 >> 0x16 | uVar18 * 0x400;
  uVar8 = uVar23 >> 0x16 | uVar23 * 0x400;
  iVar21 = uVar6 + (uVar7 >> 0x1a | uVar7 * 0x40);
  iVar13 = uVar22 + (uVar10 >> 0x15 | uVar10 * 0x800);
  if (bVar24) {
    param_1[1] = local_80 + uVar12 + uVar9;
    *param_1 = uVar14 + local_90 + uVar8;
    param_1[4] = iVar21 + local_74 + uVar11;
    param_1[2] = local_8c + uVar22 + uVar4;
    param_1[3] = iVar13 + local_7c + uVar6;
    return;
  }
  *param_1 = local_74 + uVar6;
  param_1[1] = local_90 + iVar21;
  param_1[4] = local_7c + uVar12;
  param_1[2] = local_80 + uVar14;
  param_1[3] = local_8c + uVar9;
  param_1[5] = uVar22 + param_1[5];
  param_1[6] = iVar13 + param_1[6];
  param_1[7] = uVar11 + param_1[7];
  param_1[8] = param_1[8] + uVar8;
  param_1[9] = uVar4 + param_1[9];
  return;
}



/* FUNCTION av_ripemd_alloc @ 0002e3f8 */

void av_ripemd_alloc(void)

{
  av_mallocz(0x80);
  return;
}



/* FUNCTION av_ripemd_update @ 0002e400 */

void av_ripemd_update(int param_1,void *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  size_t __n;
  uint uVar4;
  void *pvVar5;
  
  uVar3 = *(uint *)(param_1 + 8);
  uVar4 = uVar3 & 0x3f;
  uVar1 = uVar4 + param_3;
  uVar2 = uVar1;
  if (uVar1 < 0x40) {
    uVar2 = uVar4 + 0x10;
  }
  *(uint *)(param_1 + 8) = uVar3 + param_3;
  *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar3,param_3);
  if (0x3f < uVar1) {
    __n = 0x40 - uVar4;
    pvVar5 = param_2;
    memcpy((void *)(uVar4 + 0x10 + param_1),param_2,__n);
    (**(code **)(param_1 + 0x7c))
              (param_1 + 0x50,param_1 + 0x10,*(undefined1 *)(param_1 + 0x78),
               *(code **)(param_1 + 0x7c),pvVar5);
    if (0x7f - uVar4 < param_3) {
      do {
        (**(code **)(param_1 + 0x7c))
                  (param_1 + 0x50,(int)param_2 + __n,*(undefined1 *)(param_1 + 0x78));
        uVar2 = __n + 0x7f;
        __n = __n + 0x40;
      } while (uVar2 < param_3);
      param_2 = (void *)((int)param_2 + __n);
      param_3 = param_3 - __n;
      uVar2 = 0x10;
    }
    else {
      param_2 = (void *)((int)param_2 + __n);
      param_3 = param_3 + (uVar4 - 0x40);
      uVar2 = 0x10;
    }
  }
  memcpy((void *)(uVar2 + param_1),param_2,param_3);
  return;
}



/* FUNCTION av_ripemd_final @ 0002e49c */

void av_ripemd_final(byte *param_1,undefined4 *param_2)

{
  uint uVar1;
  int local_20;
  uint uStack_1c;
  
  uStack_1c = *(int *)(param_1 + 0xc) << 3 | *(uint *)(param_1 + 8) >> 0x1d;
  local_20 = *(uint *)(param_1 + 8) << 3;
  av_ripemd_update(param_1,&DAT_00043b90,1);
  uVar1 = *(uint *)(param_1 + 8);
  while ((uVar1 & 0x3f) != 0x38) {
    av_ripemd_update(param_1,"",1);
    uVar1 = *(uint *)(param_1 + 8);
  }
  av_ripemd_update(param_1,&local_20,8);
  if ((((((*param_1 != 0) && (*param_2 = *(undefined4 *)(param_1 + 0x50), 1 < *param_1)) &&
        (param_2[1] = *(undefined4 *)(param_1 + 0x54), 2 < *param_1)) &&
       ((param_2[2] = *(undefined4 *)(param_1 + 0x58), 3 < *param_1 &&
        (param_2[3] = *(undefined4 *)(param_1 + 0x5c), 4 < *param_1)))) &&
      ((param_2[4] = *(undefined4 *)(param_1 + 0x60), 5 < *param_1 &&
       ((param_2[5] = *(undefined4 *)(param_1 + 100), 6 < *param_1 &&
        (param_2[6] = *(undefined4 *)(param_1 + 0x68), 7 < *param_1)))))) &&
     (param_2[7] = *(undefined4 *)(param_1 + 0x6c), 8 < *param_1)) {
    param_2[8] = *(undefined4 *)(param_1 + 0x70);
    if (9 < *param_1) {
      param_2[9] = *(undefined4 *)(param_1 + 0x74);
    }
  }
  return;
}



/* FUNCTION av_get_sample_fmt_name @ 0002e56c */

undefined * av_get_sample_fmt_name(uint param_1)

{
  if (param_1 < 10) {
    return &DAT_00045560 + param_1 * 0x14;
  }
  return (undefined *)0x0;
}



/* FUNCTION av_get_sample_fmt @ 0002e584 */

undefined4 av_get_sample_fmt(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (((*param_1 == 'u') && (param_1[1] == '8')) && (param_1[2] == '\0')) {
    return 0;
  }
  iVar1 = strcmp("s16",param_1);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    iVar1 = strcmp("s32",param_1);
    if (iVar1 == 0) {
      uVar2 = 2;
    }
    else {
      iVar1 = strcmp("flt",param_1);
      if (iVar1 == 0) {
        uVar2 = 3;
      }
      else {
        iVar1 = strcmp("dbl",param_1);
        if (iVar1 == 0) {
          uVar2 = 4;
        }
        else {
          iVar1 = strcmp("u8p",param_1);
          if (iVar1 == 0) {
            uVar2 = 5;
          }
          else {
            iVar1 = strcmp("s16p",param_1);
            if (iVar1 == 0) {
              uVar2 = 6;
            }
            else {
              iVar1 = strcmp("s32p",param_1);
              if (iVar1 == 0) {
                uVar2 = 7;
              }
              else {
                iVar1 = strcmp("fltp",param_1);
                if (iVar1 == 0) {
                  uVar2 = 8;
                }
                else {
                  iVar1 = strcmp("dblp",param_1);
                  if (iVar1 == 0) {
                    uVar2 = 9;
                  }
                  else {
                    uVar2 = 0xffffffff;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return uVar2;
}



/* FUNCTION av_get_alt_sample_fmt @ 0002e648 */

uint av_get_alt_sample_fmt(uint param_1,int param_2)

{
  if (param_1 < 10) {
    if (*(int *)(&DAT_0004556c + param_1 * 0x14) != param_2) {
      return *(uint *)(&DAT_00045570 + param_1 * 0x14);
    }
  }
  else {
    param_1 = 0xffffffff;
  }
  return param_1;
}



/* FUNCTION av_get_packed_sample_fmt @ 0002e66c */

uint av_get_packed_sample_fmt(uint param_1)

{
  if (param_1 < 10) {
    if (*(int *)(&DAT_0004556c + param_1 * 0x14) != 0) {
      return *(uint *)(&DAT_00045570 + param_1 * 0x14);
    }
  }
  else {
    param_1 = 0xffffffff;
  }
  return param_1;
}



/* FUNCTION av_get_planar_sample_fmt @ 0002e690 */

uint av_get_planar_sample_fmt(uint param_1)

{
  if (param_1 < 10) {
    if (*(int *)(&DAT_0004556c + param_1 * 0x14) == 0) {
      return *(uint *)(&DAT_00045570 + param_1 * 0x14);
    }
  }
  else {
    param_1 = 0xffffffff;
  }
  return param_1;
}



/* FUNCTION av_get_sample_fmt_string @ 0002e6b0 */

char * av_get_sample_fmt_string(char *param_1,size_t param_2,int param_3)

{
  undefined4 local_2c;
  undefined4 uStack_28;
  int local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  
  if (param_3 < 0) {
    snprintf(param_1,param_2,"name   depth");
    return param_1;
  }
  if (param_3 < 10) {
    param_3 = param_3 * 0x14;
    local_2c = *(undefined4 *)(&DAT_00045560 + param_3);
    uStack_28 = *(undefined4 *)(&DAT_00045564 + param_3);
    local_24 = *(int *)(&DAT_00045568 + param_3);
    uStack_20 = *(undefined4 *)(&DAT_0004556c + param_3);
    local_1c = *(undefined4 *)(&DAT_00045570 + param_3);
    snprintf(param_1,param_2,"%-6s   %2d ",(char *)&local_2c,local_24);
    return param_1;
  }
  return param_1;
}



/* FUNCTION av_get_bytes_per_sample @ 0002e70c */

int av_get_bytes_per_sample(uint param_1)

{
  if (param_1 < 10) {
    return *(int *)(&DAT_00045568 + param_1 * 0x14) >> 3;
  }
  return 0;
}



/* FUNCTION av_sample_fmt_is_planar @ 0002e728 */

undefined4 av_sample_fmt_is_planar(uint param_1)

{
  if (param_1 < 10) {
    return *(undefined4 *)(&DAT_0004556c + param_1 * 0x14);
  }
  return 0;
}



/* FUNCTION av_samples_get_buffer_size @ 0002e744 */

uint av_samples_get_buffer_size
               (uint *param_1,uint param_2,uint param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  
  iVar1 = av_get_bytes_per_sample(param_4);
  iVar2 = av_sample_fmt_is_planar(param_4);
  uVar4 = param_2;
  if (0 < (int)param_2) {
    uVar4 = param_3;
  }
  if (iVar1 != 0 && 0 < (int)uVar4) {
    if (param_5 == 0) {
      if (0x7fffffe0 < (int)param_3) {
        return 0xffffffea;
      }
      param_3 = param_3 + 0x1f & 0xffffffe0;
      param_5 = 1;
      uVar4 = param_2;
    }
    else {
      iVar3 = FUN_0003e3d0(0x7fffffff,param_5);
      if (iVar3 < (int)param_2) {
        return 0xffffffea;
      }
      uVar4 = param_5 * param_2;
    }
    uVar4 = FUN_0003e3d0(0x7fffffff - uVar4,iVar1);
    iVar5 = (int)((ulonglong)((longlong)(int)param_2 * (longlong)(int)param_3) >> 0x20);
    iVar3 = (int)uVar4 >> 0x1f;
    bVar6 = uVar4 < (uint)((longlong)(int)param_2 * (longlong)(int)param_3);
    if ((int)((iVar3 - iVar5) - (uint)bVar6) < 0 ==
        (SBORROW4(iVar3,iVar5) != SBORROW4(iVar3 - iVar5,(uint)bVar6))) {
      if (iVar2 != 0) {
        uVar4 = (param_3 * iVar1 + param_5) - 1 & -param_5;
        if (param_1 != (uint *)0x0) {
          *param_1 = uVar4;
        }
        return uVar4 * param_2;
      }
      uVar4 = -param_5 & (param_2 * param_3 * iVar1 + param_5) - 1;
      if (param_1 == (uint *)0x0) {
        return uVar4;
      }
      *param_1 = uVar4;
      return uVar4;
    }
  }
  return 0xffffffea;
}



/* FUNCTION av_samples_fill_arrays @ 0002e804 */

void av_samples_fill_arrays
               (int *param_1,int *param_2,int param_3,int param_4,undefined4 param_5,
               undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int local_24 [2];
  
  iVar1 = av_sample_fmt_is_planar(param_6);
  iVar2 = av_samples_get_buffer_size(local_24,param_4,param_5,param_6,param_7);
  if (-1 < iVar2) {
    bVar3 = iVar1 != 0;
    iVar1 = 0;
    if (bVar3) {
      iVar1 = param_4 + -1;
    }
    *param_1 = param_3;
    if ((bVar3 && param_4 != 1) && iVar1 < 0 == (bVar3 && SBORROW4(param_4,1))) {
      iVar1 = 1;
      do {
        param_3 = param_3 + local_24[0];
        iVar1 = iVar1 + 1;
        param_1 = param_1 + 1;
        *param_1 = param_3;
      } while (iVar1 < param_4);
    }
    if (param_2 != (int *)0x0) {
      *param_2 = local_24[0];
    }
  }
  return;
}



/* FUNCTION av_samples_copy @ 0002e860 */

undefined4
av_samples_copy(uint *param_1,uint *param_2,int param_3,int param_4,int param_5,int param_6,
               undefined4 param_7)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  size_t __n;
  uint *puVar5;
  
  iVar1 = av_sample_fmt_is_planar(param_7);
  if (iVar1 == 0) {
    iVar1 = av_get_bytes_per_sample(param_7);
    iVar1 = iVar1 * param_6;
    param_6 = 1;
  }
  else {
    iVar1 = av_get_bytes_per_sample(param_7);
  }
  uVar2 = *param_1;
  uVar3 = *param_2;
  __n = iVar1 * param_5;
  if (uVar2 < uVar3) {
    iVar4 = uVar3 - uVar2;
  }
  else {
    iVar4 = uVar2 - uVar3;
  }
  if (iVar4 < (int)__n) {
    if (0 < param_6) {
      puVar5 = param_1 + param_6;
      while( true ) {
        param_1 = param_1 + 1;
        memmove((void *)(uVar2 + iVar1 * param_3),(void *)(uVar3 + iVar1 * param_4),__n);
        if (puVar5 == param_1) break;
        uVar2 = *param_1;
        param_2 = param_2 + 1;
        uVar3 = *param_2;
      }
      return 0;
    }
  }
  else if (0 < param_6) {
    puVar5 = param_1 + param_6;
    while( true ) {
      param_1 = param_1 + 1;
      memcpy((void *)(uVar2 + iVar1 * param_3),(void *)(uVar3 + iVar1 * param_4),__n);
      if (puVar5 == param_1) break;
      uVar2 = *param_1;
      param_2 = param_2 + 1;
      uVar3 = *param_2;
    }
    return 0;
  }
  return 0;
}



/* FUNCTION av_samples_set_silence @ 0002e90c */

undefined4 av_samples_set_silence(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int __c;
  
  iVar1 = av_sample_fmt_is_planar(param_5);
  if (iVar1 == 0) {
    iVar1 = av_get_bytes_per_sample(param_5);
    __c = 0;
    if (param_5 == 5 || param_5 == 0) {
      __c = 0x80;
    }
    iVar1 = iVar1 * param_4;
    param_4 = 1;
  }
  else {
    iVar1 = av_get_bytes_per_sample(param_5);
    if (param_5 == 5 || param_5 == 0) {
      __c = 0x80;
    }
    else {
      __c = 0;
    }
    if (param_4 < 1) {
      return 0;
    }
  }
  piVar3 = (int *)(param_1 + -4);
  iVar2 = 0;
  do {
    piVar3 = piVar3 + 1;
    iVar2 = iVar2 + 1;
    memset((void *)(*piVar3 + iVar1 * param_2),__c,iVar1 * param_3);
  } while (iVar2 < param_4);
  return 0;
}



/* FUNCTION av_samples_alloc @ 0002e98c */

int av_samples_alloc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  void *__ptr;
  
  iVar1 = av_samples_get_buffer_size(0,param_3,param_4,param_5,param_6);
  if (-1 < iVar1) {
    __ptr = (void *)av_malloc();
    if (__ptr == (void *)0x0) {
      iVar1 = -0xc;
    }
    else {
      iVar1 = av_samples_fill_arrays(param_1,param_2,__ptr,param_3,param_4,param_5,param_6);
      if (iVar1 < 0) {
        av_free(__ptr);
        return iVar1;
      }
      av_samples_set_silence(param_1,0,param_4,param_3,param_5);
    }
  }
  return iVar1;
}



/* FUNCTION av_samples_alloc_array_and_samples @ 0002ea00 */

int av_samples_alloc_array_and_samples
              (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = av_sample_fmt_is_planar(param_5);
  uVar2 = param_3;
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  iVar1 = av_calloc(uVar2,4);
  *param_1 = iVar1;
  if (iVar1 == 0) {
    iVar1 = -0xc;
  }
  else {
    iVar1 = av_samples_alloc(iVar1,param_2,param_3,param_4,param_5,param_6);
    if (iVar1 < 0) {
      av_freep(param_1);
      return iVar1;
    }
  }
  return iVar1;
}



/* FUNCTION FUN_0002ea5c @ 0002ea5c */

void FUN_0002ea5c(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  
  uVar9 = param_1[1];
  uVar3 = param_1[3];
  uVar6 = param_1[2];
  uVar28 = uVar9 >> 2 | uVar9 << 0x1e;
  uVar5 = *param_1;
  uVar11 = *param_2;
  uVar1 = param_2[1];
  uVar25 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
           uVar11 >> 0x18;
  uVar10 = uVar25 + ((uVar6 ^ uVar3) & uVar9 ^ uVar3) +
                    param_1[4] + 0x5a827999 + (uVar5 >> 0x1b | uVar5 << 5);
  uVar2 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
  uVar1 = uVar5 >> 2 | uVar5 << 0x1e;
  uVar7 = ((uVar6 ^ uVar28) & uVar5 ^ uVar6) + uVar3 + 0x5a827999 + uVar2 +
          (uVar10 >> 0x1b | uVar10 * 0x20);
  uVar11 = uVar10 >> 2 | uVar10 * 0x40000000;
  uVar17 = param_2[2];
  uVar12 = param_2[3];
  uVar16 = uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
           uVar17 >> 0x18;
  uVar13 = uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
           uVar12 >> 0x18;
  uVar18 = param_2[4];
  uVar12 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar17 = param_2[5];
  uVar19 = ((uVar28 ^ uVar1) & uVar10 ^ uVar28) + uVar6 + 0x5a827999 + uVar16 +
           (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar8 = uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
          uVar18 >> 0x18;
  uVar14 = uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
           uVar17 >> 0x18;
  uVar10 = ((uVar1 ^ uVar11) & uVar7 ^ uVar1) + uVar28 + 0x5a827999 + uVar13 +
           (uVar19 >> 0x1b | uVar19 * 0x20);
  uVar28 = uVar19 >> 2 | uVar19 * 0x40000000;
  uVar7 = param_2[6];
  uVar19 = ((uVar11 ^ uVar12) & uVar19 ^ uVar11) + uVar1 + 0x5a827999 + uVar8 +
           (uVar10 >> 0x1b | uVar10 * 0x20);
  uVar1 = uVar10 >> 2 | uVar10 * 0x40000000;
  uVar17 = param_2[7];
  uVar15 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18
  ;
  uVar7 = uVar19 >> 2 | uVar19 * 0x40000000;
  uVar10 = ((uVar12 ^ uVar28) & uVar10 ^ uVar12) + uVar11 + uVar14 + 0x5a827999 +
           (uVar19 >> 0x1b | uVar19 * 0x20);
  uVar4 = uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
          uVar17 >> 0x18;
  uVar11 = param_2[8];
  uVar20 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
           uVar11 >> 0x18;
  uVar18 = param_2[9];
  uVar17 = ((uVar28 ^ uVar1) & uVar19 ^ uVar28) + uVar12 + uVar15 + 0x5a827999 +
           (uVar10 >> 0x1b | uVar10 * 0x20);
  uVar11 = uVar10 >> 2 | uVar10 * 0x40000000;
  uVar21 = uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
           uVar18 >> 0x18;
  uVar10 = ((uVar1 ^ uVar7) & uVar10 ^ uVar1) + uVar28 + uVar4 + 0x5a827999 +
           (uVar17 >> 0x1b | uVar17 * 0x20);
  uVar12 = param_2[10];
  uVar28 = uVar17 >> 2 | uVar17 * 0x40000000;
  uVar26 = uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
           uVar12 >> 0x18;
  uVar12 = uVar10 >> 2 | uVar10 * 0x40000000;
  uVar17 = ((uVar7 ^ uVar11) & uVar17 ^ uVar7) + uVar20 + 0x5a827999 + uVar1 +
           (uVar10 >> 0x1b | uVar10 * 0x20);
  uVar1 = param_2[0xb];
  uVar10 = uVar7 + uVar21 + 0x5a827999 + ((uVar11 ^ uVar28) & uVar10 ^ uVar11) +
           (uVar17 >> 0x1b | uVar17 * 0x20);
  uVar22 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18
  ;
  uVar1 = uVar17 >> 2 | uVar17 * 0x40000000;
  uVar7 = param_2[0xd];
  uVar17 = uVar11 + uVar26 + 0x5a827999 + ((uVar28 ^ uVar12) & uVar17 ^ uVar28) +
           (uVar10 >> 0x1b | uVar10 * 0x20);
  uVar18 = param_2[0xc];
  uVar11 = uVar10 >> 2 | uVar10 * 0x40000000;
  uVar27 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18
  ;
  uVar7 = uVar17 >> 2 | uVar17 * 0x40000000;
  uVar10 = ((uVar12 ^ uVar1) & uVar10 ^ uVar12) + uVar28 + uVar22 + 0x5a827999 +
           (uVar17 >> 0x1b | uVar17 * 0x20);
  uVar23 = uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
           uVar18 >> 0x18;
  uVar28 = param_2[0xe];
  uVar29 = uVar28 << 0x18 | (uVar28 >> 8 & 0xff) << 0x10 | (uVar28 >> 0x10 & 0xff) << 8 |
           uVar28 >> 0x18;
  uVar19 = param_2[0xf];
  uVar17 = ((uVar1 ^ uVar11) & uVar17 ^ uVar1) + uVar12 + uVar23 + 0x5a827999 +
           (uVar10 >> 0x1b | uVar10 * 0x20);
  uVar28 = uVar10 >> 2 | uVar10 * 0x40000000;
  uVar18 = ((uVar11 ^ uVar7) & uVar10 ^ uVar11) + uVar1 + uVar27 + 0x5a827999 +
           (uVar17 >> 0x1b | uVar17 * 0x20);
  uVar1 = uVar17 >> 2 | uVar17 * 0x40000000;
  uVar24 = uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
           uVar19 >> 0x18;
  uVar12 = uVar16 ^ uVar25 ^ uVar20 ^ uVar27;
  uVar12 = uVar12 >> 0x1f | uVar12 << 1;
  uVar10 = uVar13 ^ uVar2 ^ uVar21 ^ uVar29;
  uVar2 = uVar18 >> 2 | uVar18 * 0x40000000;
  uVar17 = ((uVar7 ^ uVar28) & uVar17 ^ uVar7) + uVar11 + uVar29 + 0x5a827999 +
           (uVar18 >> 0x1b | uVar18 * 0x20);
  uVar19 = uVar24 + 0x5a827999 + uVar7 + ((uVar28 ^ uVar1) & uVar18 ^ uVar28) +
           (uVar17 >> 0x1b | uVar17 * 0x20);
  uVar11 = uVar10 >> 0x1f | uVar10 << 1;
  uVar7 = uVar17 >> 2 | uVar17 * 0x40000000;
  uVar10 = uVar8 ^ uVar16 ^ uVar26 ^ uVar24;
  uVar16 = ((uVar1 ^ uVar2) & uVar17 ^ uVar1) + uVar28 + uVar12 + 0x5a827999 +
           (uVar19 >> 0x1b | uVar19 * 0x20);
  uVar28 = uVar19 >> 2 | uVar19 * 0x40000000;
  uVar10 = uVar10 >> 0x1f | uVar10 << 1;
  uVar18 = uVar14 ^ uVar13 ^ uVar22 ^ uVar12;
  uVar17 = uVar16 >> 2 | uVar16 * 0x40000000;
  uVar18 = uVar18 >> 0x1f | uVar18 << 1;
  uVar13 = uVar15 ^ uVar8 ^ uVar23 ^ uVar11;
  uVar8 = ((uVar2 ^ uVar7) & uVar19 ^ uVar2) + uVar11 + 0x5a827999 + uVar1 +
          (uVar16 >> 0x1b | uVar16 * 0x20);
  uVar1 = uVar13 >> 0x1f | uVar13 << 1;
  uVar15 = uVar20 ^ uVar15 ^ uVar29 ^ uVar18;
  uVar13 = ((uVar7 ^ uVar28) & uVar16 ^ uVar7) + uVar2 + uVar10 + 0x5a827999 +
           (uVar8 >> 0x1b | uVar8 * 0x20);
  uVar19 = uVar4 ^ uVar14 ^ uVar27 ^ uVar10;
  uVar2 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar19 = uVar19 >> 0x1f | uVar19 << 1;
  uVar16 = ((uVar28 ^ uVar17) & uVar8 ^ uVar28) + uVar18 + 0x5a827999 + uVar7 +
           (uVar13 >> 0x1b | uVar13 * 0x20);
  uVar7 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar8 = uVar15 >> 0x1f | uVar15 << 1;
  uVar13 = uVar28 + uVar1 + 0x6ed9eba1 + (uVar17 ^ uVar2 ^ uVar13) +
           (uVar16 >> 0x1b | uVar16 * 0x20);
  uVar4 = uVar21 ^ uVar4 ^ uVar24 ^ uVar1;
  uVar28 = uVar16 >> 2 | uVar16 * 0x40000000;
  uVar4 = uVar4 >> 0x1f | uVar4 << 1;
  uVar15 = uVar17 + uVar19 + 0x6ed9eba1 + (uVar2 ^ uVar7 ^ uVar16) +
           (uVar13 >> 0x1b | uVar13 * 0x20);
  uVar17 = uVar26 ^ uVar20 ^ uVar12 ^ uVar19;
  uVar17 = uVar17 >> 0x1f | uVar17 << 1;
  uVar16 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar25 = uVar2 + uVar8 + 0x6ed9eba1 + (uVar7 ^ uVar28 ^ uVar13) + (uVar15 >> 0x1b | uVar15 * 0x20)
  ;
  uVar13 = uVar22 ^ uVar21 ^ uVar11 ^ uVar8;
  uVar2 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar14 = uVar23 ^ uVar26 ^ uVar10 ^ uVar4;
  uVar13 = uVar13 >> 0x1f | uVar13 << 1;
  uVar14 = uVar14 >> 0x1f | uVar14 << 1;
  uVar20 = (uVar28 ^ uVar16 ^ uVar15) + uVar7 + uVar4 + 0x6ed9eba1 +
           (uVar25 >> 0x1b | uVar25 * 0x20);
  uVar7 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar15 = uVar27 ^ uVar22 ^ uVar18 ^ uVar17;
  uVar15 = uVar15 >> 0x1f | uVar15 << 1;
  uVar21 = (uVar16 ^ uVar2 ^ uVar25) + uVar28 + uVar17 + 0x6ed9eba1 +
           (uVar20 >> 0x1b | uVar20 * 0x20);
  uVar28 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar25 = uVar29 ^ uVar23 ^ uVar1 ^ uVar13;
  uVar26 = (uVar2 ^ uVar7 ^ uVar20) + uVar16 + uVar13 + 0x6ed9eba1 +
           (uVar21 >> 0x1b | uVar21 * 0x20);
  uVar16 = uVar21 >> 2 | uVar21 * 0x40000000;
  uVar20 = uVar25 >> 0x1f | uVar25 << 1;
  uVar25 = uVar24 ^ uVar27 ^ uVar19 ^ uVar14;
  uVar25 = uVar25 >> 0x1f | uVar25 << 1;
  uVar23 = uVar12 ^ uVar29 ^ uVar8 ^ uVar15;
  uVar22 = (uVar7 ^ uVar28 ^ uVar21) + uVar2 + uVar14 + 0x6ed9eba1 +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar2 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar21 = uVar23 >> 0x1f | uVar23 << 1;
  uVar23 = uVar7 + uVar15 + 0x6ed9eba1 + (uVar28 ^ uVar16 ^ uVar26) +
           (uVar22 >> 0x1b | uVar22 * 0x20);
  uVar27 = uVar11 ^ uVar24 ^ uVar4 ^ uVar20;
  uVar7 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar26 = uVar28 + uVar20 + 0x6ed9eba1 + (uVar16 ^ uVar2 ^ uVar22) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar22 = uVar12 ^ uVar10 ^ uVar17 ^ uVar25;
  uVar28 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar24 = uVar16 + uVar25 + 0x6ed9eba1 + (uVar2 ^ uVar7 ^ uVar23) +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar12 = uVar27 >> 0x1f | uVar27 << 1;
  uVar16 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar22 = uVar22 >> 0x1f | uVar22 << 1;
  uVar23 = uVar11 ^ uVar18 ^ uVar13 ^ uVar21;
  uVar26 = uVar2 + uVar21 + 0x6ed9eba1 + (uVar7 ^ uVar28 ^ uVar26) +
           (uVar24 >> 0x1b | uVar24 * 0x20);
  uVar11 = uVar24 >> 2 | uVar24 * 0x40000000;
  uVar2 = uVar23 >> 0x1f | uVar23 << 1;
  uVar23 = uVar7 + uVar12 + 0x6ed9eba1 + (uVar16 ^ uVar28 ^ uVar24) +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar10 = uVar10 ^ uVar1 ^ uVar14 ^ uVar12;
  uVar7 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar10 = uVar10 >> 0x1f | uVar10 << 1;
  uVar18 = uVar18 ^ uVar19 ^ uVar15 ^ uVar22;
  uVar18 = uVar18 >> 0x1f | uVar18 << 1;
  uVar26 = uVar28 + uVar22 + 0x6ed9eba1 + (uVar16 ^ uVar11 ^ uVar26) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar28 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar24 = uVar16 + uVar2 + 0x6ed9eba1 + (uVar11 ^ uVar7 ^ uVar23) +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar16 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar1 = uVar1 ^ uVar8 ^ uVar20 ^ uVar2;
  uVar1 = uVar1 >> 0x1f | uVar1 << 1;
  uVar19 = uVar19 ^ uVar4 ^ uVar25 ^ uVar10;
  uVar23 = uVar11 + uVar10 + 0x6ed9eba1 + (uVar7 ^ uVar28 ^ uVar26) +
           (uVar24 >> 0x1b | uVar24 * 0x20);
  uVar11 = uVar19 >> 0x1f | uVar19 << 1;
  uVar26 = uVar8 ^ uVar17 ^ uVar21 ^ uVar18;
  uVar19 = uVar24 >> 2 | uVar24 * 0x40000000;
  uVar8 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar24 = uVar7 + uVar18 + 0x6ed9eba1 + (uVar28 ^ uVar16 ^ uVar24) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar7 = uVar26 >> 0x1f | uVar26 << 1;
  uVar4 = uVar4 ^ uVar13 ^ uVar12 ^ uVar1;
  uVar4 = uVar4 >> 0x1f | uVar4 << 1;
  uVar23 = uVar28 + uVar1 + 0x6ed9eba1 + (uVar16 ^ uVar19 ^ uVar23) +
           (uVar24 >> 0x1b | uVar24 * 0x20);
  uVar28 = uVar24 >> 2 | uVar24 * 0x40000000;
  uVar26 = uVar16 + uVar11 + 0x6ed9eba1 + (uVar19 ^ uVar8 ^ uVar24) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar16 = uVar17 ^ uVar14 ^ uVar22 ^ uVar11;
  uVar17 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar16 = uVar16 >> 0x1f | uVar16 << 1;
  uVar24 = uVar19 + uVar7 + 0x6ed9eba1 + (uVar8 ^ uVar28 ^ uVar23) +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar19 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar13 = uVar13 ^ uVar15 ^ uVar2 ^ uVar7;
  uVar13 = uVar13 >> 0x1f | uVar13 << 1;
  uVar14 = uVar14 ^ uVar20 ^ uVar10 ^ uVar4;
  uVar23 = uVar8 + uVar4 + 0x6ed9eba1 + (uVar28 ^ uVar17 ^ uVar26) +
           (uVar24 >> 0x1b | uVar24 * 0x20);
  uVar8 = uVar14 >> 0x1f | uVar14 << 1;
  uVar14 = uVar24 >> 2 | uVar24 * 0x40000000;
  uVar24 = uVar28 + uVar16 + 0x8f1bbcdc + ((uVar24 | uVar19) & uVar17 | uVar24 & uVar19) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar28 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar15 = uVar15 ^ uVar25 ^ uVar18 ^ uVar16;
  uVar20 = uVar20 ^ uVar21 ^ uVar1 ^ uVar13;
  uVar15 = uVar15 >> 0x1f | uVar15 << 1;
  uVar23 = uVar17 + uVar13 + 0x8f1bbcdc + ((uVar23 | uVar14) & uVar19 | uVar23 & uVar14) +
           (uVar24 >> 0x1b | uVar24 * 0x20);
  uVar17 = uVar24 >> 2 | uVar24 * 0x40000000;
  uVar25 = uVar25 ^ uVar12 ^ uVar11 ^ uVar8;
  uVar20 = uVar20 >> 0x1f | uVar20 << 1;
  uVar24 = uVar19 + uVar8 + 0x8f1bbcdc + ((uVar24 | uVar28) & uVar14 | uVar24 & uVar28) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar19 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar21 = uVar21 ^ uVar22 ^ uVar7 ^ uVar15;
  uVar25 = uVar25 >> 0x1f | uVar25 << 1;
  uVar23 = uVar14 + uVar15 + 0x8f1bbcdc + ((uVar23 | uVar17) & uVar28 | uVar23 & uVar17) +
           (uVar24 >> 0x1b | uVar24 * 0x20);
  uVar14 = uVar24 >> 2 | uVar24 * 0x40000000;
  uVar21 = uVar21 >> 0x1f | uVar21 << 1;
  uVar24 = uVar28 + uVar20 + 0x8f1bbcdc + ((uVar24 | uVar19) & uVar17 | uVar24 & uVar19) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar28 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar12 = uVar12 ^ uVar2 ^ uVar4 ^ uVar20;
  uVar27 = uVar17 + uVar25 + 0x8f1bbcdc + ((uVar23 | uVar14) & uVar19 | uVar23 & uVar14) +
           (uVar24 >> 0x1b | uVar24 * 0x20);
  uVar12 = uVar12 >> 0x1f | uVar12 << 1;
  uVar17 = uVar24 >> 2 | uVar24 * 0x40000000;
  uVar22 = uVar22 ^ uVar10 ^ uVar16 ^ uVar25;
  uVar22 = uVar22 >> 0x1f | uVar22 << 1;
  uVar23 = uVar27 >> 2 | uVar27 * 0x40000000;
  uVar26 = ((uVar24 | uVar28) & uVar14 | uVar24 & uVar28) + uVar19 + uVar21 + 0x8f1bbcdc +
           (uVar27 >> 0x1b | uVar27 * 0x20);
  uVar2 = uVar21 ^ uVar2 ^ uVar18 ^ uVar13;
  uVar2 = uVar2 >> 0x1f | uVar2 << 1;
  uVar19 = uVar10 ^ uVar1 ^ uVar8 ^ uVar12;
  uVar24 = ((uVar27 | uVar17) & uVar28 | uVar27 & uVar17) + uVar12 + 0x8f1bbcdc + uVar14 +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar10 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar19 = uVar19 >> 0x1f | uVar19 << 1;
  uVar18 = uVar18 ^ uVar11 ^ uVar15 ^ uVar22;
  uVar14 = ((uVar26 | uVar23) & uVar17 | uVar26 & uVar23) + uVar28 + uVar22 + 0x8f1bbcdc +
           (uVar24 >> 0x1b | uVar24 * 0x20);
  uVar28 = uVar24 >> 2 | uVar24 * 0x40000000;
  uVar18 = uVar18 >> 0x1f | uVar18 << 1;
  uVar24 = ((uVar24 | uVar10) & uVar23 | uVar24 & uVar10) + uVar17 + uVar2 + 0x8f1bbcdc +
           (uVar14 >> 0x1b | uVar14 * 0x20);
  uVar17 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar1 = uVar1 ^ uVar7 ^ uVar20 ^ uVar2;
  uVar1 = uVar1 >> 0x1f | uVar1 << 1;
  uVar11 = uVar4 ^ uVar11 ^ uVar25 ^ uVar19;
  uVar11 = uVar11 >> 0x1f | uVar11 << 1;
  uVar26 = ((uVar14 | uVar28) & uVar10 | uVar14 & uVar28) + uVar19 + 0x8f1bbcdc + uVar23 +
           (uVar24 >> 0x1b | uVar24 * 0x20);
  uVar14 = uVar24 >> 2 | uVar24 * 0x40000000;
  uVar23 = uVar7 ^ uVar16 ^ uVar21 ^ uVar18;
  uVar24 = ((uVar24 | uVar17) & uVar28 | uVar24 & uVar17) + uVar10 + uVar18 + 0x8f1bbcdc +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar7 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar4 = uVar4 ^ uVar13 ^ uVar12 ^ uVar1;
  uVar26 = ((uVar26 | uVar14) & uVar17 | uVar26 & uVar14) + uVar28 + uVar1 + 0x8f1bbcdc +
           (uVar24 >> 0x1b | uVar24 * 0x20);
  uVar28 = uVar23 >> 0x1f | uVar23 << 1;
  uVar10 = uVar24 >> 2 | uVar24 * 0x40000000;
  uVar4 = uVar4 >> 0x1f | uVar4 << 1;
  uVar23 = ((uVar24 | uVar7) & uVar14 | uVar24 & uVar7) + uVar17 + uVar11 + 0x8f1bbcdc +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar17 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar16 = uVar16 ^ uVar8 ^ uVar22 ^ uVar11;
  uVar16 = uVar16 >> 0x1f | uVar16 << 1;
  uVar24 = ((uVar26 | uVar10) & uVar7 | uVar26 & uVar10) + uVar28 + 0x8f1bbcdc + uVar14 +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar14 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar23 = ((uVar23 | uVar17) & uVar10 | uVar23 & uVar17) + uVar7 + uVar4 + 0x8f1bbcdc +
           (uVar24 >> 0x1b | uVar24 * 0x20);
  uVar13 = uVar13 ^ uVar15 ^ uVar2 ^ uVar28;
  uVar7 = uVar24 >> 2 | uVar24 * 0x40000000;
  uVar13 = uVar13 >> 0x1f | uVar13 << 1;
  uVar8 = uVar8 ^ uVar20 ^ uVar19 ^ uVar4;
  uVar24 = ((uVar24 | uVar14) & uVar17 | uVar24 & uVar14) + uVar16 + 0x8f1bbcdc + uVar10 +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar10 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar8 = uVar8 >> 0x1f | uVar8 << 1;
  uVar15 = uVar15 ^ uVar25 ^ uVar18 ^ uVar16;
  uVar20 = uVar20 ^ uVar21 ^ uVar1 ^ uVar13;
  uVar15 = uVar15 >> 0x1f | uVar15 << 1;
  uVar26 = ((uVar23 | uVar7) & uVar14 | uVar23 & uVar7) + uVar13 + 0x8f1bbcdc + uVar17 +
           (uVar24 >> 0x1b | uVar24 * 0x20);
  uVar17 = uVar24 >> 2 | uVar24 * 0x40000000;
  uVar25 = uVar25 ^ uVar12 ^ uVar11 ^ uVar8;
  uVar20 = uVar20 >> 0x1f | uVar20 << 1;
  uVar25 = uVar25 >> 0x1f | uVar25 << 1;
  uVar23 = ((uVar10 | uVar24) & uVar7 | uVar24 & uVar10) + uVar14 + uVar8 + 0x8f1bbcdc +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar24 = uVar22 ^ uVar21 ^ uVar28 ^ uVar15;
  uVar14 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar21 = ((uVar26 | uVar17) & uVar10 | uVar26 & uVar17) + uVar15 + 0x8f1bbcdc + uVar7 +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar7 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar26 = (uVar17 ^ uVar14 ^ uVar23) + uVar10 + uVar20 + 0xca62c1d6 +
           (uVar21 >> 0x1b | uVar21 * 0x20);
  uVar10 = uVar24 >> 0x1f | uVar24 << 1;
  uVar24 = uVar12 ^ uVar2 ^ uVar4 ^ uVar20;
  uVar12 = uVar21 >> 2 | uVar21 * 0x40000000;
  uVar23 = (uVar14 ^ uVar7 ^ uVar21) + uVar17 + uVar25 + 0xca62c1d6 +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar17 = uVar24 >> 0x1f | uVar24 << 1;
  uVar22 = uVar22 ^ uVar19 ^ uVar16 ^ uVar25;
  uVar27 = (uVar7 ^ uVar12 ^ uVar26) + uVar14 + uVar10 + 0xca62c1d6 +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar14 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar21 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar24 = uVar2 ^ uVar18 ^ uVar13 ^ uVar10;
  uVar2 = uVar22 >> 0x1f | uVar22 << 1;
  uVar22 = uVar24 >> 0x1f | uVar24 << 1;
  uVar19 = uVar19 ^ uVar1 ^ uVar8 ^ uVar17;
  uVar23 = (uVar12 ^ uVar14 ^ uVar23) + uVar7 + uVar17 + 0xca62c1d6 +
           (uVar27 >> 0x1b | uVar27 * 0x20);
  uVar7 = uVar27 >> 2 | uVar27 * 0x40000000;
  uVar26 = (uVar14 ^ uVar21 ^ uVar27) + uVar12 + uVar2 + 0xca62c1d6 +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar12 = uVar19 >> 0x1f | uVar19 << 1;
  uVar19 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar24 = uVar18 ^ uVar11 ^ uVar15 ^ uVar2;
  uVar18 = uVar1 ^ uVar28 ^ uVar20 ^ uVar22;
  uVar1 = uVar24 >> 0x1f | uVar24 << 1;
  uVar24 = uVar11 ^ uVar4 ^ uVar25 ^ uVar12;
  uVar23 = uVar22 + 0xca62c1d6 + uVar14 + (uVar21 ^ uVar7 ^ uVar23) +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar11 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar18 = uVar18 >> 0x1f | uVar18 << 1;
  uVar14 = uVar24 >> 0x1f | uVar24 << 1;
  uVar28 = uVar28 ^ uVar16 ^ uVar10 ^ uVar1;
  uVar28 = uVar28 >> 0x1f | uVar28 << 1;
  uVar24 = (uVar7 ^ uVar19 ^ uVar26) + uVar12 + 0xca62c1d6 + uVar21 +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar21 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar4 = uVar4 ^ uVar13 ^ uVar17 ^ uVar18;
  uVar26 = (uVar19 ^ uVar11 ^ uVar23) + uVar7 + uVar1 + 0xca62c1d6 +
           (uVar24 >> 0x1b | uVar24 * 0x20);
  uVar7 = uVar4 >> 0x1f | uVar4 << 1;
  uVar16 = uVar16 ^ uVar8 ^ uVar2 ^ uVar14;
  uVar4 = uVar24 >> 2 | uVar24 * 0x40000000;
  uVar16 = uVar16 >> 0x1f | uVar16 << 1;
  uVar23 = (uVar11 ^ uVar21 ^ uVar24) + uVar19 + uVar18 + 0xca62c1d6 +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar19 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar24 = (uVar21 ^ uVar4 ^ uVar26) + uVar14 + 0xca62c1d6 + uVar11 +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar11 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar26 = uVar13 ^ uVar15 ^ uVar22 ^ uVar28;
  uVar23 = (uVar4 ^ uVar19 ^ uVar23) + uVar21 + uVar28 + 0xca62c1d6 +
           (uVar24 >> 0x1b | uVar24 * 0x20);
  uVar13 = uVar24 >> 2 | uVar24 * 0x40000000;
  uVar21 = uVar26 >> 0x1f | uVar26 << 1;
  uVar24 = (uVar19 ^ uVar11 ^ uVar24) + uVar4 + uVar7 + 0xca62c1d6 +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar4 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar23 = uVar19 + uVar16 + 0xca62c1d6 + (uVar11 ^ uVar13 ^ uVar23) +
           (uVar24 >> 0x1b | uVar24 * 0x20);
  uVar12 = uVar8 ^ uVar20 ^ uVar12 ^ uVar7;
  uVar16 = uVar15 ^ uVar25 ^ uVar1 ^ uVar16;
  uVar1 = uVar12 >> 0x1f | uVar12 << 1;
  uVar12 = uVar24 >> 2 | uVar24 * 0x40000000;
  uVar15 = uVar11 + uVar21 + 0xca62c1d6 + (uVar13 ^ uVar4 ^ uVar24) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar11 = uVar16 >> 0x1f | uVar16 << 1;
  uVar19 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar8 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar13 = uVar13 + uVar1 + 0xca62c1d6 + (uVar4 ^ uVar12 ^ uVar23) +
           (uVar15 >> 0x1b | uVar15 * 0x20);
  uVar21 = uVar20 ^ uVar10 ^ uVar18 ^ uVar21;
  uVar1 = uVar25 ^ uVar17 ^ uVar14 ^ uVar1;
  uVar18 = uVar21 >> 0x1f | uVar21 << 1;
  uVar16 = uVar4 + uVar11 + 0xca62c1d6 + (uVar12 ^ uVar19 ^ uVar15) +
           (uVar13 >> 0x1b | uVar13 * 0x20);
  uVar4 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar11 = uVar10 ^ uVar2 ^ uVar28 ^ uVar11;
  uVar12 = uVar12 + uVar18 + 0xca62c1d6 + (uVar19 ^ uVar8 ^ uVar13) +
           (uVar16 >> 0x1b | uVar16 * 0x20);
  uVar28 = uVar16 >> 2 | uVar16 * 0x40000000;
  uVar2 = uVar19 + (uVar1 >> 0x1f | uVar1 << 1) + 0xca62c1d6 + (uVar8 ^ uVar4 ^ uVar16) +
          (uVar12 >> 0x1b | uVar12 * 0x20);
  uVar18 = uVar22 ^ uVar17 ^ uVar7 ^ uVar18;
  uVar1 = uVar12 >> 2 | uVar12 * 0x40000000;
  uVar11 = (uVar11 >> 0x1f | uVar11 << 1) + 0xca62c1d6 + uVar8 + (uVar4 ^ uVar28 ^ uVar12) +
           (uVar2 >> 0x1b | uVar2 * 0x20);
  param_1[1] = uVar9 + uVar11;
  param_1[2] = uVar6 + (uVar2 >> 2 | uVar2 * 0x40000000);
  *param_1 = uVar4 + uVar5 + 0xca62c1d6 + (uVar18 >> 0x1f | uVar18 << 1) + (uVar28 ^ uVar1 ^ uVar2)
             + (uVar11 >> 0x1b | uVar11 * 0x20);
  param_1[3] = uVar1 + uVar3;
  param_1[4] = uVar28 + param_1[4];
  return;
}



/* FUNCTION FUN_0002fa70 @ 0002fa70 */

void FUN_0002fa70(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  uint uVar52;
  uint uVar53;
  uint uVar54;
  uint uVar55;
  uint uVar56;
  uint uVar57;
  uint uVar58;
  uint uVar59;
  uint uVar60;
  uint uVar61;
  uint uVar62;
  uint uVar63;
  uint uVar64;
  
  uVar11 = param_1[6];
  uVar1 = param_1[4];
  uVar12 = param_1[5];
  uVar31 = *param_1;
  uVar6 = param_1[1];
  uVar23 = param_1[2];
  uVar56 = *param_2;
  uVar2 = uVar56 << 0x18 | (uVar56 >> 8 & 0xff) << 0x10 | (uVar56 >> 0x10 & 0xff) << 8 |
          uVar56 >> 0x18;
  iVar8 = ((uVar1 >> 0xb | uVar1 << 0x15) ^ (uVar1 >> 6 | uVar1 << 0x1a) ^
          (uVar1 >> 0x19 | uVar1 << 7)) + param_1[7] + 0x428a2f98 +
          ((uVar12 ^ uVar11) & uVar1 ^ uVar11) + uVar2;
  uVar27 = param_1[3] + iVar8;
  uVar3 = ((uVar31 >> 0xd | uVar31 << 0x13) ^ (uVar31 >> 2 | uVar31 << 0x1e) ^
          (uVar31 >> 0x16 | uVar31 << 10)) + ((uVar23 | uVar6) & uVar31 | uVar23 & uVar6) + iVar8;
  uVar24 = param_2[1];
  uVar56 = uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10;
  uVar13 = uVar56 | (uVar24 >> 0x10 & 0xff) << 8 | uVar24 >> 0x18;
  iVar8 = uVar13 + uVar11 + 0x71374491 + ((uVar1 ^ uVar12) & uVar27 ^ uVar12) +
          ((uVar27 >> 0xb | uVar27 * 0x200000) ^ (uVar27 >> 6 | uVar27 * 0x4000000) ^
          (uVar27 >> 0x19 | uVar27 * 0x80));
  uVar9 = ((uVar3 >> 0xd | uVar3 * 0x80000) ^ (uVar3 >> 2 | uVar3 * 0x40000000) ^
          (uVar3 >> 0x16 | uVar3 * 0x400)) + ((uVar31 | uVar6) & uVar3 | uVar31 & uVar6) + iVar8;
  uVar57 = uVar23 + iVar8;
  uVar32 = param_2[2];
  uVar5 = uVar32 << 0x18 | (uVar32 >> 8 & 0xff) << 0x10;
  uVar33 = uVar5 | (uVar32 >> 0x10 & 0xff) << 8 | uVar32 >> 0x18;
  iVar8 = uVar12 + 0xb5c0fbcf + uVar33 + ((uVar1 ^ uVar27) & uVar57 ^ uVar1) +
          ((uVar57 >> 0xb | uVar57 * 0x200000) ^ (uVar57 >> 6 | uVar57 * 0x4000000) ^
          (uVar57 >> 0x19 | uVar57 * 0x80));
  uVar14 = ((uVar31 | uVar3) & uVar9 | uVar31 & uVar3) +
           ((uVar9 >> 0xd | uVar9 * 0x80000) ^ (uVar9 >> 2 | uVar9 * 0x40000000) ^
           (uVar9 >> 0x16 | uVar9 * 0x400)) + iVar8;
  uVar58 = uVar6 + iVar8;
  uVar34 = param_2[3];
  uVar37 = uVar34 << 0x18 | (uVar34 >> 8 & 0xff) << 0x10;
  uVar38 = uVar37 | (uVar34 >> 0x10 & 0xff) << 8 | uVar34 >> 0x18;
  iVar8 = uVar1 + 0xe9b5dba5 + uVar38 + ((uVar27 ^ uVar57) & uVar58 ^ uVar27) +
          ((uVar58 >> 0xb | uVar58 * 0x200000) ^ (uVar58 >> 6 | uVar58 * 0x4000000) ^
          (uVar58 >> 0x19 | uVar58 * 0x80));
  uVar54 = param_2[4];
  uVar39 = uVar31 + iVar8;
  uVar48 = ((uVar14 >> 0xd | uVar14 * 0x80000) ^ (uVar14 >> 2 | uVar14 * 0x40000000) ^
           (uVar14 >> 0x16 | uVar14 * 0x400)) + ((uVar3 | uVar9) & uVar14 | uVar3 & uVar9) + iVar8;
  uVar21 = uVar54 << 0x18 | (uVar54 >> 8 & 0xff) << 0x10;
  uVar43 = uVar21 | (uVar54 >> 0x10 & 0xff) << 8 | uVar54 >> 0x18;
  iVar8 = uVar27 + uVar43 + 0x3956c25b + ((uVar57 ^ uVar58) & uVar39 ^ uVar57) +
          ((uVar39 >> 0xb | uVar39 * 0x200000) ^ (uVar39 >> 6 | uVar39 * 0x4000000) ^
          (uVar39 >> 0x19 | uVar39 * 0x80));
  uVar50 = param_2[5];
  uVar3 = uVar3 + iVar8;
  uVar44 = ((uVar48 >> 0xd | uVar48 * 0x80000) ^ (uVar48 >> 2 | uVar48 * 0x40000000) ^
           (uVar48 >> 0x16 | uVar48 * 0x400)) + ((uVar9 | uVar14) & uVar48 | uVar9 & uVar14) + iVar8
  ;
  uVar22 = uVar50 << 0x18 | (uVar50 >> 8 & 0xff) << 0x10;
  uVar51 = uVar22 | (uVar50 >> 0x10 & 0xff) << 8 | uVar50 >> 0x18;
  iVar8 = uVar57 + uVar51 + 0x59f111f1 + ((uVar58 ^ uVar39) & uVar3 ^ uVar58) +
          ((uVar3 >> 0xb | uVar3 * 0x200000) ^ (uVar3 >> 6 | uVar3 * 0x4000000) ^
          (uVar3 >> 0x19 | uVar3 * 0x80));
  uVar28 = param_2[6];
  uVar9 = uVar9 + iVar8;
  uVar27 = uVar28 << 0x18 | (uVar28 >> 8 & 0xff) << 0x10;
  uVar29 = uVar27 | (uVar28 >> 0x10 & 0xff) << 8 | uVar28 >> 0x18;
  uVar57 = ((uVar44 >> 0xd | uVar44 * 0x80000) ^ (uVar44 >> 2 | uVar44 * 0x40000000) ^
           (uVar44 >> 0x16 | uVar44 * 0x400)) + ((uVar14 | uVar48) & uVar44 | uVar14 & uVar48) +
           iVar8;
  iVar8 = uVar58 + uVar29 + 0x923f82a4 + ((uVar39 ^ uVar3) & uVar9 ^ uVar39) +
          ((uVar9 >> 0xb | uVar9 * 0x200000) ^ (uVar9 >> 6 | uVar9 * 0x4000000) ^
          (uVar9 >> 0x19 | uVar9 * 0x80));
  uVar52 = param_2[7];
  uVar14 = uVar14 + iVar8;
  uVar58 = ((uVar57 >> 0xd | uVar57 * 0x80000) ^ (uVar57 >> 2 | uVar57 * 0x40000000) ^
           (uVar57 >> 0x16 | uVar57 * 0x400)) + ((uVar48 | uVar44) & uVar57 | uVar48 & uVar44) +
           iVar8;
  uVar26 = uVar52 << 0x18 | (uVar52 >> 8 & 0xff) << 0x10;
  uVar59 = uVar26 | (uVar52 >> 0x10 & 0xff) << 8 | uVar52 >> 0x18;
  uVar15 = param_2[8];
  iVar8 = uVar39 + uVar59 + 0xab1c5ed5 + ((uVar3 ^ uVar9) & uVar14 ^ uVar3) +
          ((uVar14 >> 0xb | uVar14 * 0x200000) ^ (uVar14 >> 6 | uVar14 * 0x4000000) ^
          (uVar14 >> 0x19 | uVar14 * 0x80));
  uVar39 = uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10;
  uVar16 = uVar39 | (uVar15 >> 0x10 & 0xff) << 8 | uVar15 >> 0x18;
  uVar30 = ((uVar58 >> 0xd | uVar58 * 0x80000) ^ (uVar58 >> 2 | uVar58 * 0x40000000) ^
           (uVar58 >> 0x16 | uVar58 * 0x400)) + ((uVar44 | uVar57) & uVar58 | uVar44 & uVar57) +
           iVar8;
  uVar48 = uVar48 + iVar8;
  iVar8 = uVar3 + uVar16 + 0xd807aa98 + ((uVar9 ^ uVar14) & uVar48 ^ uVar9) +
          ((uVar48 >> 0xb | uVar48 * 0x200000) ^ (uVar48 >> 6 | uVar48 * 0x4000000) ^
          (uVar48 >> 0x19 | uVar48 * 0x80));
  uVar60 = param_2[9];
  uVar44 = uVar44 + iVar8;
  uVar25 = iVar8 + ((uVar30 >> 0xd | uVar30 * 0x80000) ^ (uVar30 >> 2 | uVar30 * 0x40000000) ^
                   (uVar30 >> 0x16 | uVar30 * 0x400)) +
                   ((uVar57 | uVar58) & uVar30 | uVar57 & uVar58);
  uVar46 = uVar60 << 0x18 | (uVar60 >> 8 & 0xff) << 0x10;
  uVar61 = uVar46 | (uVar60 >> 0x10 & 0xff) << 8 | uVar60 >> 0x18;
  iVar8 = uVar9 + uVar61 + 0x12835b01 + ((uVar14 ^ uVar48) & uVar44 ^ uVar14) +
          ((uVar44 >> 0xb | uVar44 * 0x200000) ^ (uVar44 >> 6 | uVar44 * 0x4000000) ^
          (uVar44 >> 0x19 | uVar44 * 0x80));
  uVar62 = param_2[10];
  uVar57 = uVar57 + iVar8;
  uVar10 = iVar8 + ((uVar25 >> 0xd | uVar25 * 0x80000) ^ (uVar25 >> 2 | uVar25 * 0x40000000) ^
                   (uVar25 >> 0x16 | uVar25 * 0x400)) +
                   ((uVar58 | uVar30) & uVar25 | uVar58 & uVar30);
  uVar47 = uVar62 << 0x18 | (uVar62 >> 8 & 0xff) << 0x10;
  uVar63 = uVar47 | (uVar62 >> 0x10 & 0xff) << 8 | uVar62 >> 0x18;
  uVar40 = param_2[0xb];
  iVar8 = uVar63 + 0x243185be + uVar14 + ((uVar48 ^ uVar44) & uVar57 ^ uVar48) +
          ((uVar57 >> 0xb | uVar57 * 0x200000) ^ (uVar57 >> 6 | uVar57 * 0x4000000) ^
          (uVar57 >> 0x19 | uVar57 * 0x80));
  uVar58 = uVar58 + iVar8;
  uVar4 = ((uVar10 >> 0xd | uVar10 * 0x80000) ^ (uVar10 >> 2 | uVar10 * 0x40000000) ^
          (uVar10 >> 0x16 | uVar10 * 0x400)) + ((uVar30 | uVar25) & uVar10 | uVar30 & uVar25) +
          iVar8;
  uVar3 = uVar40 << 0x18 | (uVar40 >> 8 & 0xff) << 0x10;
  uVar17 = uVar3 | (uVar40 >> 0x10 & 0xff) << 8 | uVar40 >> 0x18;
  uVar18 = param_2[0xc];
  iVar8 = uVar48 + uVar17 + 0x550c7dc3 + ((uVar44 ^ uVar57) & uVar58 ^ uVar44) +
          ((uVar58 >> 0xb | uVar58 * 0x200000) ^ (uVar58 >> 6 | uVar58 * 0x4000000) ^
          (uVar58 >> 0x19 | uVar58 * 0x80));
  uVar30 = uVar30 + iVar8;
  uVar55 = ((uVar4 >> 0xd | uVar4 * 0x80000) ^ (uVar4 >> 2 | uVar4 * 0x40000000) ^
           (uVar4 >> 0x16 | uVar4 * 0x400)) + ((uVar25 | uVar10) & uVar4 | uVar25 & uVar10) + iVar8;
  uVar14 = uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10;
  uVar19 = uVar14 | (uVar18 >> 0x10 & 0xff) << 8 | uVar18 >> 0x18;
  uVar41 = param_2[0xd];
  iVar8 = uVar44 + uVar19 + 0x72be5d74 + ((uVar57 ^ uVar58) & uVar30 ^ uVar57) +
          ((uVar30 >> 0xb | uVar30 * 0x200000) ^ (uVar30 >> 6 | uVar30 * 0x4000000) ^
          (uVar30 >> 0x19 | uVar30 * 0x80));
  uVar9 = uVar41 << 0x18 | (uVar41 >> 8 & 0xff) << 0x10;
  uVar20 = uVar9 | (uVar41 >> 0x10 & 0xff) << 8 | uVar41 >> 0x18;
  uVar25 = uVar25 + iVar8;
  uVar53 = ((uVar55 >> 0xd | uVar55 * 0x80000) ^ (uVar55 >> 2 | uVar55 * 0x40000000) ^
           (uVar55 >> 0x16 | uVar55 * 0x400)) + ((uVar10 | uVar4) & uVar55 | uVar10 & uVar4) + iVar8
  ;
  iVar8 = ((uVar25 >> 0xb | uVar25 * 0x200000) ^ (uVar25 >> 6 | uVar25 * 0x4000000) ^
          (uVar25 >> 0x19 | uVar25 * 0x80)) +
          uVar57 + uVar20 + 0x80deb1fe + ((uVar58 ^ uVar30) & uVar25 ^ uVar58);
  uVar35 = param_2[0xe];
  uVar57 = uVar35 << 0x18 | (uVar35 >> 8 & 0xff) << 0x10;
  uVar48 = uVar57 | (uVar35 >> 0x10 & 0xff) << 8;
  uVar36 = uVar48 | uVar35 >> 0x18;
  uVar10 = uVar10 + iVar8;
  uVar49 = ((uVar53 >> 0xd | uVar53 * 0x80000) ^ (uVar53 >> 2 | uVar53 * 0x40000000) ^
           (uVar53 >> 0x16 | uVar53 * 0x400)) + ((uVar4 | uVar55) & uVar53 | uVar4 & uVar55) + iVar8
  ;
  iVar8 = ((uVar30 ^ uVar25) & uVar10 ^ uVar30) + uVar36 + 0x9bdc06a7 + uVar58 +
          ((uVar10 >> 0xb | uVar10 * 0x200000) ^ (uVar10 >> 6 | uVar10 * 0x4000000) ^
          (uVar10 >> 0x19 | uVar10 * 0x80));
  uVar7 = param_2[0xf];
  uVar4 = uVar4 + iVar8;
  uVar44 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10;
  uVar58 = uVar44 | (uVar7 >> 0x10 & 0xff) << 8;
  uVar42 = uVar58 | uVar7 >> 0x18;
  uVar45 = ((uVar55 | uVar53) & uVar49 | uVar55 & uVar53) +
           ((uVar49 >> 0xd | uVar49 * 0x80000) ^ (uVar49 >> 2 | uVar49 * 0x40000000) ^
           (uVar49 >> 0x16 | uVar49 * 0x400)) + iVar8;
  iVar8 = ((uVar4 >> 0xb | uVar4 * 0x200000) ^ (uVar4 >> 6 | uVar4 * 0x4000000) ^
          (uVar4 >> 0x19 | uVar4 * 0x80)) +
          ((uVar25 ^ uVar10) & uVar4 ^ uVar25) + uVar42 + 0xc19bf174 + uVar30;
  uVar55 = uVar55 + iVar8;
  uVar24 = ((uVar57 >> 0x13 | uVar36 << 0xd) ^ (uVar57 >> 0x11 | uVar36 << 0xf) ^ uVar48 >> 10) +
           ((uVar56 >> 0x12 | uVar13 << 0xe) ^ (uVar13 >> 7 | (uVar24 >> 0x18) << 0x19) ^
           uVar13 >> 3) + uVar61 + uVar2;
  uVar64 = ((uVar53 | uVar49) & uVar45 | uVar53 & uVar49) +
           ((uVar45 >> 0xd | uVar45 * 0x80000) ^ (uVar45 >> 2 | uVar45 * 0x40000000) ^
           (uVar45 >> 0x16 | uVar45 * 0x400)) + iVar8;
  iVar8 = ((uVar10 ^ uVar4) & uVar55 ^ uVar10) + uVar24 + 0xe49b69c1 + uVar25 +
          ((uVar55 >> 0xb | uVar55 * 0x200000) ^ (uVar55 >> 6 | uVar55 * 0x4000000) ^
          (uVar55 >> 0x19 | uVar55 * 0x80));
  uVar2 = ((uVar5 >> 0x12 | uVar33 << 0xe) ^ (uVar33 >> 7 | (uVar32 >> 0x18) << 0x19) ^ uVar33 >> 3)
          + uVar63 + uVar13 +
          ((uVar44 >> 0x13 | uVar42 << 0xd) ^ (uVar44 >> 0x11 | uVar42 << 0xf) ^ uVar58 >> 10);
  uVar53 = uVar53 + iVar8;
  uVar30 = ((uVar64 >> 0xd | uVar64 * 0x80000) ^ (uVar64 >> 2 | uVar64 * 0x40000000) ^
           (uVar64 >> 0x16 | uVar64 * 0x400)) + ((uVar49 | uVar45) & uVar64 | uVar49 & uVar45) +
           iVar8;
  iVar8 = ((uVar4 ^ uVar55) & uVar53 ^ uVar4) + uVar2 + 0xefbe4786 + uVar10 +
          ((uVar53 >> 0xb | uVar53 * 0x200000) ^ (uVar53 >> 6 | uVar53 * 0x4000000) ^
          (uVar53 >> 0x19 | uVar53 * 0x80));
  uVar49 = uVar49 + iVar8;
  uVar13 = (uVar45 & uVar64 | (uVar45 | uVar64) & uVar30) +
           ((uVar30 >> 0xd | uVar30 * 0x80000) ^ (uVar30 >> 2 | uVar30 * 0x40000000) ^
           (uVar30 >> 0x16 | uVar30 * 0x400)) + iVar8;
  uVar48 = ((uVar37 >> 0x12 | uVar38 << 0xe) ^ (uVar38 >> 7 | (uVar34 >> 0x18) << 0x19) ^
           uVar38 >> 3) + uVar17 + uVar33 +
           ((uVar24 >> 0x13 | uVar24 * 0x2000) ^ (uVar24 >> 0x11 | uVar24 * 0x8000) ^ uVar24 >> 10);
  iVar8 = ((uVar55 ^ uVar53) & uVar49 ^ uVar55) + uVar4 + uVar48 + 0xfc19dc6 +
          ((uVar49 >> 0xb | uVar49 * 0x200000) ^ (uVar49 >> 6 | uVar49 * 0x4000000) ^
          (uVar49 >> 0x19 | uVar49 * 0x80));
  uVar45 = uVar45 + iVar8;
  uVar37 = ((uVar13 >> 0xd | uVar13 * 0x80000) ^ (uVar13 >> 2 | uVar13 * 0x40000000) ^
           (uVar13 >> 0x16 | uVar13 * 0x400)) + ((uVar64 | uVar30) & uVar13 | uVar64 & uVar30) +
           iVar8;
  uVar56 = ((uVar21 >> 0x12 | uVar43 << 0xe) ^ (uVar43 >> 7 | (uVar54 >> 0x18) << 0x19) ^
           uVar43 >> 3) + uVar19 + uVar38 +
           ((uVar2 >> 0x13 | uVar2 * 0x2000) ^ (uVar2 >> 0x11 | uVar2 * 0x8000) ^ uVar2 >> 10);
  iVar8 = ((uVar53 ^ uVar49) & uVar45 ^ uVar53) + uVar55 + uVar56 + 0x240ca1cc +
          ((uVar45 >> 0xb | uVar45 * 0x200000) ^ (uVar45 >> 6 | uVar45 * 0x4000000) ^
          (uVar45 >> 0x19 | uVar45 * 0x80));
  uVar64 = uVar64 + iVar8;
  uVar21 = (uVar30 & uVar13 | (uVar30 | uVar13) & uVar37) +
           ((uVar37 >> 0xd | uVar37 * 0x80000) ^ (uVar37 >> 2 | uVar37 * 0x40000000) ^
           (uVar37 >> 0x16 | uVar37 * 0x400)) + iVar8;
  uVar4 = ((uVar22 >> 0x12 | uVar51 << 0xe) ^ (uVar51 >> 7 | (uVar50 >> 0x18) << 0x19) ^ uVar51 >> 3
          ) + uVar20 + uVar43 +
          ((uVar48 >> 0x13 | uVar48 * 0x2000) ^ (uVar48 >> 0x11 | uVar48 * 0x8000) ^ uVar48 >> 10);
  iVar8 = ((uVar49 ^ uVar45) & uVar64 ^ uVar49) + uVar53 + uVar4 + 0x2de92c6f +
          ((uVar64 >> 0xb | uVar64 * 0x200000) ^ (uVar64 >> 6 | uVar64 * 0x4000000) ^
          (uVar64 >> 0x19 | uVar64 * 0x80));
  uVar30 = uVar30 + iVar8;
  uVar10 = ((uVar21 >> 0xd | uVar21 * 0x80000) ^ (uVar21 >> 2 | uVar21 * 0x40000000) ^
           (uVar21 >> 0x16 | uVar21 * 0x400)) + ((uVar13 | uVar37) & uVar21 | uVar13 & uVar37) +
           iVar8;
  uVar28 = ((uVar56 >> 0x13 | uVar56 * 0x2000) ^ (uVar56 >> 0x11 | uVar56 * 0x8000) ^ uVar56 >> 10)
           + ((uVar27 >> 0x12 | uVar29 << 0xe) ^ (uVar29 >> 7 | (uVar28 >> 0x18) << 0x19) ^
             uVar29 >> 3) + uVar51 + uVar36;
  iVar8 = ((uVar45 ^ uVar64) & uVar30 ^ uVar45) + uVar28 + 0x4a7484aa + uVar49 +
          ((uVar30 >> 0xb | uVar30 * 0x200000) ^ (uVar30 >> 6 | uVar30 * 0x4000000) ^
          (uVar30 >> 0x19 | uVar30 * 0x80));
  uVar5 = ((uVar37 | uVar21) & uVar10 | uVar37 & uVar21) +
          ((uVar10 >> 0xd | uVar10 * 0x80000) ^ (uVar10 >> 2 | uVar10 * 0x40000000) ^
          (uVar10 >> 0x16 | uVar10 * 0x400)) + iVar8;
  uVar13 = uVar13 + iVar8;
  uVar25 = ((uVar26 >> 0x12 | uVar59 << 0xe) ^ (uVar59 >> 7 | (uVar52 >> 0x18) << 0x19) ^
           uVar59 >> 3) + uVar42 + uVar29 +
           ((uVar4 >> 0x13 | uVar4 * 0x2000) ^ (uVar4 >> 0x11 | uVar4 * 0x8000) ^ uVar4 >> 10);
  iVar8 = ((uVar64 ^ uVar30) & uVar13 ^ uVar64) + uVar25 + 0x5cb0a9dc + uVar45 +
          ((uVar13 >> 0xb | uVar13 * 0x200000) ^ (uVar13 >> 6 | uVar13 * 0x4000000) ^
          (uVar13 >> 0x19 | uVar13 * 0x80));
  uVar27 = ((uVar5 >> 0xd | uVar5 * 0x80000) ^ (uVar5 >> 2 | uVar5 * 0x40000000) ^
           (uVar5 >> 0x16 | uVar5 * 0x400)) + ((uVar21 | uVar10) & uVar5 | uVar21 & uVar10) + iVar8;
  uVar15 = ((uVar39 >> 0x12 | uVar16 << 0xe) ^ (uVar16 >> 7 | (uVar15 >> 0x18) << 0x19) ^
           uVar16 >> 3) + uVar59 + uVar24 +
           ((uVar28 >> 0x13 | uVar28 * 0x2000) ^ (uVar28 >> 0x11 | uVar28 * 0x8000) ^ uVar28 >> 10);
  uVar37 = uVar37 + iVar8;
  iVar8 = ((uVar30 ^ uVar13) & uVar37 ^ uVar30) + uVar15 + 0x76f988da + uVar64 +
          ((uVar37 >> 0xb | uVar37 * 0x200000) ^ (uVar37 >> 6 | uVar37 * 0x4000000) ^
          (uVar37 >> 0x19 | uVar37 * 0x80));
  uVar58 = ((uVar10 | uVar5) & uVar27 | uVar10 & uVar5) +
           ((uVar27 >> 0xd | uVar27 * 0x80000) ^ (uVar27 >> 2 | uVar27 * 0x40000000) ^
           (uVar27 >> 0x16 | uVar27 * 0x400)) + iVar8;
  uVar21 = uVar21 + iVar8;
  uVar32 = ((uVar46 >> 0x12 | uVar61 << 0xe) ^ (uVar61 >> 7 | (uVar60 >> 0x18) << 0x19) ^
           uVar61 >> 3) + uVar16 + uVar2 +
           ((uVar25 >> 0x13 | uVar25 * 0x2000) ^ (uVar25 >> 0x11 | uVar25 * 0x8000) ^ uVar25 >> 10);
  iVar8 = ((uVar13 ^ uVar37) & uVar21 ^ uVar13) + uVar32 + 0x983e5152 + uVar30 +
          ((uVar21 >> 0xb | uVar21 * 0x200000) ^ (uVar21 >> 6 | uVar21 * 0x4000000) ^
          (uVar21 >> 0x19 | uVar21 * 0x80));
  uVar10 = uVar10 + iVar8;
  uVar22 = ((uVar58 >> 0xd | uVar58 * 0x80000) ^ (uVar58 >> 2 | uVar58 * 0x40000000) ^
           (uVar58 >> 0x16 | uVar58 * 0x400)) + ((uVar5 | uVar27) & uVar58 | uVar5 & uVar27) + iVar8
  ;
  uVar16 = ((uVar47 >> 0x12 | uVar63 << 0xe) ^ (uVar63 >> 7 | (uVar62 >> 0x18) << 0x19) ^
           uVar63 >> 3) + uVar61 + uVar48 +
           ((uVar15 >> 0x13 | uVar15 * 0x2000) ^ (uVar15 >> 0x11 | uVar15 * 0x8000) ^ uVar15 >> 10);
  iVar8 = ((uVar37 ^ uVar21) & uVar10 ^ uVar37) + uVar16 + 0xa831c66d + uVar13 +
          ((uVar10 >> 0xb | uVar10 * 0x200000) ^ (uVar10 >> 6 | uVar10 * 0x4000000) ^
          (uVar10 >> 0x19 | uVar10 * 0x80));
  uVar5 = uVar5 + iVar8;
  uVar29 = ((uVar3 >> 0x12 | uVar17 << 0xe) ^ (uVar17 >> 7 | (uVar40 >> 0x18) << 0x19) ^ uVar17 >> 3
           ) + uVar63 + uVar56 +
           ((uVar32 >> 0x13 | uVar32 * 0x2000) ^ (uVar32 >> 0x11 | uVar32 * 0x8000) ^ uVar32 >> 10);
  uVar26 = ((uVar27 | uVar58) & uVar22 | uVar27 & uVar58) +
           ((uVar22 >> 0xd | uVar22 * 0x80000) ^ (uVar22 >> 2 | uVar22 * 0x40000000) ^
           (uVar22 >> 0x16 | uVar22 * 0x400)) + iVar8;
  iVar8 = ((uVar21 ^ uVar10) & uVar5 ^ uVar21) + uVar29 + 0xb00327c8 + uVar37 +
          ((uVar5 >> 0xb | uVar5 * 0x200000) ^ (uVar5 >> 6 | uVar5 * 0x4000000) ^
          (uVar5 >> 0x19 | uVar5 * 0x80));
  uVar27 = uVar27 + iVar8;
  uVar37 = ((uVar26 >> 0xd | uVar26 * 0x80000) ^ (uVar26 >> 2 | uVar26 * 0x40000000) ^
           (uVar26 >> 0x16 | uVar26 * 0x400)) + ((uVar58 | uVar22) & uVar26 | uVar58 & uVar22) +
           iVar8;
  uVar13 = ((uVar16 >> 0x13 | uVar16 * 0x2000) ^ (uVar16 >> 0x11 | uVar16 * 0x8000) ^ uVar16 >> 10)
           + ((uVar14 >> 0x12 | uVar19 << 0xe) ^ (uVar19 >> 7 | (uVar18 >> 0x18) << 0x19) ^
             uVar19 >> 3) + uVar17 + uVar4;
  iVar8 = ((uVar10 ^ uVar5) & uVar27 ^ uVar10) + uVar13 + 0xbf597fc7 + uVar21 +
          ((uVar27 >> 0xb | uVar27 * 0x200000) ^ (uVar27 >> 6 | uVar27 * 0x4000000) ^
          (uVar27 >> 0x19 | uVar27 * 0x80));
  uVar58 = uVar58 + iVar8;
  uVar39 = ((uVar22 | uVar26) & uVar37 | uVar22 & uVar26) +
           ((uVar37 >> 0xd | uVar37 * 0x80000) ^ (uVar37 >> 2 | uVar37 * 0x40000000) ^
           (uVar37 >> 0x16 | uVar37 * 0x400)) + iVar8;
  uVar21 = ((uVar9 >> 0x12 | uVar20 << 0xe) ^ (uVar20 >> 7 | (uVar41 >> 0x18) << 0x19) ^ uVar20 >> 3
           ) + uVar19 + uVar28 +
           ((uVar29 >> 0x13 | uVar29 * 0x2000) ^ (uVar29 >> 0x11 | uVar29 * 0x8000) ^ uVar29 >> 10);
  iVar8 = ((uVar5 ^ uVar27) & uVar58 ^ uVar5) + uVar21 + 0xc6e00bf3 + uVar10 +
          ((uVar58 >> 0xb | uVar58 * 0x200000) ^ (uVar58 >> 6 | uVar58 * 0x4000000) ^
          (uVar58 >> 0x19 | uVar58 * 0x80));
  uVar22 = uVar22 + iVar8;
  uVar3 = ((uVar39 >> 0xd | uVar39 * 0x80000) ^ (uVar39 >> 2 | uVar39 * 0x40000000) ^
          (uVar39 >> 0x16 | uVar39 * 0x400)) + ((uVar26 | uVar37) & uVar39 | uVar26 & uVar37) +
          iVar8;
  uVar18 = ((uVar57 >> 0x12 | uVar36 << 0xe) ^ (uVar36 >> 7 | (uVar35 >> 0x18) << 0x19) ^
           uVar36 >> 3) + uVar20 + uVar25 +
           ((uVar13 >> 0x13 | uVar13 * 0x2000) ^ (uVar13 >> 0x11 | uVar13 * 0x8000) ^ uVar13 >> 10);
  iVar8 = ((uVar22 >> 0xb | uVar22 * 0x200000) ^ (uVar22 >> 6 | uVar22 * 0x4000000) ^
          (uVar22 >> 0x19 | uVar22 * 0x80)) +
          ((uVar27 ^ uVar58) & uVar22 ^ uVar27) + uVar5 + uVar18 + 0xd5a79147;
  uVar26 = uVar26 + iVar8;
  uVar19 = ((uVar44 >> 0x12 | uVar42 << 0xe) ^ (uVar42 >> 7 | (uVar7 >> 0x18) << 0x19) ^ uVar42 >> 3
           ) + uVar36 + uVar15 +
           ((uVar21 >> 0x13 | uVar21 * 0x2000) ^ (uVar21 >> 0x11 | uVar21 * 0x8000) ^ uVar21 >> 10);
  uVar5 = iVar8 + ((uVar3 >> 0xd | uVar3 * 0x80000) ^ (uVar3 >> 2 | uVar3 * 0x40000000) ^
                  (uVar3 >> 0x16 | uVar3 * 0x400)) + ((uVar37 | uVar39) & uVar3 | uVar37 & uVar39);
  iVar8 = ((uVar58 ^ uVar22) & uVar26 ^ uVar58) + uVar27 + uVar19 + 0x6ca6351 +
          ((uVar26 >> 0xb | uVar26 * 0x200000) ^ (uVar26 >> 6 | uVar26 * 0x4000000) ^
          (uVar26 >> 0x19 | uVar26 * 0x80));
  uVar37 = uVar37 + iVar8;
  uVar7 = ((uVar5 >> 0xd | uVar5 * 0x80000) ^ (uVar5 >> 2 | uVar5 * 0x40000000) ^
          (uVar5 >> 0x16 | uVar5 * 0x400)) + ((uVar39 | uVar3) & uVar5 | uVar39 & uVar3) + iVar8;
  uVar14 = ((uVar24 >> 0x12 | uVar24 * 0x4000) ^ (uVar24 >> 7 | uVar24 * 0x2000000) ^ uVar24 >> 3) +
           uVar42 + uVar32 +
           ((uVar18 >> 0x13 | uVar18 * 0x2000) ^ (uVar18 >> 0x11 | uVar18 * 0x8000) ^ uVar18 >> 10);
  iVar8 = ((uVar37 >> 0xb | uVar37 * 0x200000) ^ (uVar37 >> 6 | uVar37 * 0x4000000) ^
          (uVar37 >> 0x19 | uVar37 * 0x80)) +
          uVar58 + uVar14 + 0x14292967 + ((uVar22 ^ uVar26) & uVar37 ^ uVar22);
  uVar39 = uVar39 + iVar8;
  uVar44 = iVar8 + ((uVar7 >> 0xd | uVar7 * 0x80000) ^ (uVar7 >> 2 | uVar7 * 0x40000000) ^
                   (uVar7 >> 0x16 | uVar7 * 0x400)) + ((uVar3 | uVar5) & uVar7 | uVar3 & uVar5);
  uVar9 = ((uVar2 >> 0x12 | uVar2 * 0x4000) ^ (uVar2 >> 7 | uVar2 * 0x2000000) ^ uVar2 >> 3) +
          uVar24 + uVar16 +
          ((uVar19 >> 0x13 | uVar19 * 0x2000) ^ (uVar19 >> 0x11 | uVar19 * 0x8000) ^ uVar19 >> 10);
  iVar8 = uVar9 + 0x27b70a85 + uVar22 + ((uVar26 ^ uVar37) & uVar39 ^ uVar26) +
          ((uVar39 >> 0xb | uVar39 * 0x200000) ^ (uVar39 >> 6 | uVar39 * 0x4000000) ^
          (uVar39 >> 0x19 | uVar39 * 0x80));
  uVar3 = uVar3 + iVar8;
  uVar57 = ((uVar5 | uVar7) & uVar44 | uVar5 & uVar7) +
           ((uVar44 >> 0xd | uVar44 * 0x80000) ^ (uVar44 >> 2 | uVar44 * 0x40000000) ^
           (uVar44 >> 0x16 | uVar44 * 0x400)) + iVar8;
  uVar20 = ((uVar48 >> 0x12 | uVar48 * 0x4000) ^ (uVar48 >> 7 | uVar48 * 0x2000000) ^ uVar48 >> 3) +
           uVar2 + uVar29 +
           ((uVar14 >> 0x13 | uVar14 * 0x2000) ^ (uVar14 >> 0x11 | uVar14 * 0x8000) ^ uVar14 >> 10);
  iVar8 = ((uVar3 >> 0xb | uVar3 * 0x200000) ^ (uVar3 >> 6 | uVar3 * 0x4000000) ^
          (uVar3 >> 0x19 | uVar3 * 0x80)) +
          uVar26 + uVar20 + 0x2e1b2138 + ((uVar37 ^ uVar39) & uVar3 ^ uVar37);
  uVar5 = uVar5 + iVar8;
  uVar10 = iVar8 + ((uVar57 >> 0xd | uVar57 * 0x80000) ^ (uVar57 >> 2 | uVar57 * 0x40000000) ^
                   (uVar57 >> 0x16 | uVar57 * 0x400)) + ((uVar7 | uVar44) & uVar57 | uVar7 & uVar44)
  ;
  uVar22 = ((uVar56 >> 0x12 | uVar56 * 0x4000) ^ (uVar56 >> 7 | uVar56 * 0x2000000) ^ uVar56 >> 3) +
           uVar48 + uVar13 +
           ((uVar9 >> 0x13 | uVar9 * 0x2000) ^ (uVar9 >> 0x11 | uVar9 * 0x8000) ^ uVar9 >> 10);
  iVar8 = uVar37 + uVar22 + 0x4d2c6dfc + ((uVar3 ^ uVar39) & uVar5 ^ uVar39) +
          ((uVar5 >> 0xb | uVar5 * 0x200000) ^ (uVar5 >> 6 | uVar5 * 0x4000000) ^
          (uVar5 >> 0x19 | uVar5 * 0x80));
  uVar58 = ((uVar44 | uVar57) & uVar10 | uVar44 & uVar57) +
           ((uVar10 >> 0xd | uVar10 * 0x80000) ^ (uVar10 >> 2 | uVar10 * 0x40000000) ^
           (uVar10 >> 0x16 | uVar10 * 0x400)) + iVar8;
  uVar7 = uVar7 + iVar8;
  uVar26 = ((uVar4 >> 0x12 | uVar4 * 0x4000) ^ (uVar4 >> 7 | uVar4 * 0x2000000) ^ uVar4 >> 3) +
           uVar56 + uVar21 +
           ((uVar20 >> 0x13 | uVar20 * 0x2000) ^ (uVar20 >> 0x11 | uVar20 * 0x8000) ^ uVar20 >> 10);
  iVar8 = ((uVar7 >> 0xb | uVar7 * 0x200000) ^ (uVar7 >> 6 | uVar7 * 0x4000000) ^
          (uVar7 >> 0x19 | uVar7 * 0x80)) +
          uVar39 + uVar26 + 0x53380d13 + ((uVar3 ^ uVar5) & uVar7 ^ uVar3);
  uVar37 = ((uVar58 >> 0xd | uVar58 * 0x80000) ^ (uVar58 >> 2 | uVar58 * 0x40000000) ^
           (uVar58 >> 0x16 | uVar58 * 0x400)) + ((uVar57 | uVar10) & uVar58 | uVar57 & uVar10) +
           iVar8;
  uVar44 = uVar44 + iVar8;
  uVar56 = ((uVar28 >> 0x12 | uVar28 * 0x4000) ^ (uVar28 >> 7 | uVar28 * 0x2000000) ^ uVar28 >> 3) +
           uVar4 + uVar18 +
           ((uVar22 >> 0x13 | uVar22 * 0x2000) ^ (uVar22 >> 0x11 | uVar22 * 0x8000) ^ uVar22 >> 10);
  iVar8 = uVar3 + uVar56 + 0x650a7354 + ((uVar5 ^ uVar7) & uVar44 ^ uVar5) +
          ((uVar44 >> 0xb | uVar44 * 0x200000) ^ (uVar44 >> 6 | uVar44 * 0x4000000) ^
          (uVar44 >> 0x19 | uVar44 * 0x80));
  uVar57 = uVar57 + iVar8;
  uVar27 = (uVar10 & uVar58 | (uVar10 | uVar58) & uVar37) +
           ((uVar37 >> 0xd | uVar37 * 0x80000) ^ (uVar37 >> 2 | uVar37 * 0x40000000) ^
           (uVar37 >> 0x16 | uVar37 * 0x400)) + iVar8;
  uVar46 = ((uVar25 >> 0x12 | uVar25 * 0x4000) ^ (uVar25 >> 7 | uVar25 * 0x2000000) ^ uVar25 >> 3) +
           uVar28 + uVar19 +
           ((uVar26 >> 0x13 | uVar26 * 0x2000) ^ (uVar26 >> 0x11 | uVar26 * 0x8000) ^ uVar26 >> 10);
  iVar8 = ((uVar57 >> 0xb | uVar57 * 0x200000) ^ (uVar57 >> 6 | uVar57 * 0x4000000) ^
          (uVar57 >> 0x19 | uVar57 * 0x80)) +
          uVar5 + uVar46 + 0x766a0abb + ((uVar7 ^ uVar44) & uVar57 ^ uVar7);
  uVar10 = uVar10 + iVar8;
  uVar5 = iVar8 + ((uVar27 >> 0xd | uVar27 * 0x80000) ^ (uVar27 >> 2 | uVar27 * 0x40000000) ^
                  (uVar27 >> 0x16 | uVar27 * 0x400)) +
                  ((uVar58 | uVar37) & uVar27 | uVar58 & uVar37);
  uVar47 = ((uVar56 >> 0x13 | uVar56 * 0x2000) ^ (uVar56 >> 0x11 | uVar56 * 0x8000) ^ uVar56 >> 10)
           + ((uVar15 >> 0x12 | uVar15 * 0x4000) ^ (uVar15 >> 7 | uVar15 * 0x2000000) ^ uVar15 >> 3)
             + uVar25 + uVar14;
  iVar8 = uVar7 + uVar47 + 0x81c2c92e + ((uVar44 ^ uVar57) & uVar10 ^ uVar44) +
          ((uVar10 >> 0xb | uVar10 * 0x200000) ^ (uVar10 >> 6 | uVar10 * 0x4000000) ^
          (uVar10 >> 0x19 | uVar10 * 0x80));
  uVar58 = uVar58 + iVar8;
  uVar2 = ((uVar46 >> 0x13 | uVar46 * 0x2000) ^ (uVar46 >> 0x11 | uVar46 * 0x8000) ^ uVar46 >> 10) +
          ((uVar32 >> 0x12 | uVar32 * 0x4000) ^ (uVar32 >> 7 | uVar32 * 0x2000000) ^ uVar32 >> 3) +
          uVar15 + uVar9;
  uVar15 = iVar8 + ((uVar5 >> 0xd | uVar5 * 0x80000) ^ (uVar5 >> 2 | uVar5 * 0x40000000) ^
                   (uVar5 >> 0x16 | uVar5 * 0x400)) + (uVar37 & uVar27 | (uVar37 | uVar27) & uVar5);
  iVar8 = ((uVar58 >> 0xb | uVar58 * 0x200000) ^ (uVar58 >> 6 | uVar58 * 0x4000000) ^
          (uVar58 >> 0x19 | uVar58 * 0x80)) +
          uVar44 + uVar2 + 0x92722c85 + ((uVar57 ^ uVar10) & uVar58 ^ uVar57);
  uVar48 = ((uVar15 >> 0xd | uVar15 * 0x80000) ^ (uVar15 >> 2 | uVar15 * 0x40000000) ^
           (uVar15 >> 0x16 | uVar15 * 0x400)) + (uVar5 & uVar27 | (uVar27 | uVar5) & uVar15) + iVar8
  ;
  uVar37 = uVar37 + iVar8;
  uVar4 = ((uVar47 >> 0x13 | uVar47 * 0x2000) ^ (uVar47 >> 0x11 | uVar47 * 0x8000) ^ uVar47 >> 10) +
          ((uVar16 >> 0x12 | uVar16 * 0x4000) ^ (uVar16 >> 7 | uVar16 * 0x2000000) ^ uVar16 >> 3) +
          uVar32 + uVar20;
  iVar8 = uVar57 + uVar4 + 0xa2bfe8a1 + ((uVar10 ^ uVar58) & uVar37 ^ uVar10) +
          ((uVar37 >> 0xb | uVar37 * 0x200000) ^ (uVar37 >> 6 | uVar37 * 0x4000000) ^
          (uVar37 >> 0x19 | uVar37 * 0x80));
  uVar27 = uVar27 + iVar8;
  uVar16 = ((uVar29 >> 0x12 | uVar29 * 0x4000) ^ (uVar29 >> 7 | uVar29 * 0x2000000) ^ uVar29 >> 3) +
           uVar16 + uVar22 +
           ((uVar2 >> 0x13 | uVar2 * 0x2000) ^ (uVar2 >> 0x11 | uVar2 * 0x8000) ^ uVar2 >> 10);
  uVar44 = iVar8 + ((uVar5 | uVar15) & uVar48 | uVar5 & uVar15) +
                   ((uVar48 >> 0xd | uVar48 * 0x80000) ^ (uVar48 >> 2 | uVar48 * 0x40000000) ^
                   (uVar48 >> 0x16 | uVar48 * 0x400));
  iVar8 = ((uVar27 >> 0xb | uVar27 * 0x200000) ^ (uVar27 >> 6 | uVar27 * 0x4000000) ^
          (uVar27 >> 0x19 | uVar27 * 0x80)) +
          uVar10 + uVar16 + 0xa81a664b + ((uVar58 ^ uVar37) & uVar27 ^ uVar58);
  uVar5 = uVar5 + iVar8;
  uVar39 = iVar8 + ((uVar15 | uVar48) & uVar44 | uVar15 & uVar48) +
                   ((uVar44 >> 0xd | uVar44 * 0x80000) ^ (uVar44 >> 2 | uVar44 * 0x40000000) ^
                   (uVar44 >> 0x16 | uVar44 * 0x400));
  uVar7 = ((uVar4 >> 0x13 | uVar4 * 0x2000) ^ (uVar4 >> 0x11 | uVar4 * 0x8000) ^ uVar4 >> 10) +
          ((uVar13 >> 0x12 | uVar13 * 0x4000) ^ (uVar13 >> 7 | uVar13 * 0x2000000) ^ uVar13 >> 3) +
          uVar29 + uVar26;
  iVar8 = uVar58 + uVar7 + 0xc24b8b70 + ((uVar37 ^ uVar27) & uVar5 ^ uVar37) +
          ((uVar5 >> 0xb | uVar5 * 0x200000) ^ (uVar5 >> 6 | uVar5 * 0x4000000) ^
          (uVar5 >> 0x19 | uVar5 * 0x80));
  uVar15 = uVar15 + iVar8;
  uVar57 = iVar8 + ((uVar48 | uVar44) & uVar39 | uVar48 & uVar44) +
                   ((uVar39 >> 0xd | uVar39 * 0x80000) ^ (uVar39 >> 2 | uVar39 * 0x40000000) ^
                   (uVar39 >> 0x16 | uVar39 * 0x400));
  uVar10 = ((uVar21 >> 0x12 | uVar21 * 0x4000) ^ (uVar21 >> 7 | uVar21 * 0x2000000) ^ uVar21 >> 3) +
           uVar13 + uVar56 +
           ((uVar16 >> 0x13 | uVar16 * 0x2000) ^ (uVar16 >> 0x11 | uVar16 * 0x8000) ^ uVar16 >> 10);
  iVar8 = uVar37 + uVar10 + 0xc76c51a3 + ((uVar27 ^ uVar5) & uVar15 ^ uVar27) +
          ((uVar15 >> 0xb | uVar15 * 0x200000) ^ (uVar15 >> 6 | uVar15 * 0x4000000) ^
          (uVar15 >> 0x19 | uVar15 * 0x80));
  uVar48 = uVar48 + iVar8;
  uVar17 = ((uVar44 | uVar39) & uVar57 | uVar44 & uVar39) +
           ((uVar57 >> 0xd | uVar57 * 0x80000) ^ (uVar57 >> 2 | uVar57 * 0x40000000) ^
           (uVar57 >> 0x16 | uVar57 * 0x400)) + iVar8;
  uVar21 = ((uVar18 >> 0x12 | uVar18 * 0x4000) ^ (uVar18 >> 7 | uVar18 * 0x2000000) ^ uVar18 >> 3) +
           uVar21 + uVar46 +
           ((uVar7 >> 0x13 | uVar7 * 0x2000) ^ (uVar7 >> 0x11 | uVar7 * 0x8000) ^ uVar7 >> 10);
  iVar8 = ((uVar48 >> 0xb | uVar48 * 0x200000) ^ (uVar48 >> 6 | uVar48 * 0x4000000) ^
          (uVar48 >> 0x19 | uVar48 * 0x80)) +
          uVar27 + uVar21 + 0xd192e819 + ((uVar5 ^ uVar15) & uVar48 ^ uVar5);
  uVar44 = uVar44 + iVar8;
  uVar37 = ((uVar17 >> 0xd | uVar17 * 0x80000) ^ (uVar17 >> 2 | uVar17 * 0x40000000) ^
           (uVar17 >> 0x16 | uVar17 * 0x400)) + ((uVar39 | uVar57) & uVar17 | uVar39 & uVar57) +
           iVar8;
  uVar13 = ((uVar10 >> 0x13 | uVar10 * 0x2000) ^ (uVar10 >> 0x11 | uVar10 * 0x8000) ^ uVar10 >> 10)
           + ((uVar19 >> 0x12 | uVar19 * 0x4000) ^ (uVar19 >> 7 | uVar19 * 0x2000000) ^ uVar19 >> 3)
             + uVar18 + uVar47;
  iVar8 = ((uVar15 ^ uVar48) & uVar44 ^ uVar15) + uVar5 + uVar13 + 0xd6990624 +
          ((uVar44 >> 0xb | uVar44 * 0x200000) ^ (uVar44 >> 6 | uVar44 * 0x4000000) ^
          (uVar44 >> 0x19 | uVar44 * 0x80));
  uVar27 = ((uVar57 | uVar17) & uVar37 | uVar57 & uVar17) +
           ((uVar37 >> 0xd | uVar37 * 0x80000) ^ (uVar37 >> 2 | uVar37 * 0x40000000) ^
           (uVar37 >> 0x16 | uVar37 * 0x400)) + iVar8;
  uVar39 = uVar39 + iVar8;
  uVar3 = ((uVar14 >> 0x12 | uVar14 * 0x4000) ^ (uVar14 >> 7 | uVar14 * 0x2000000) ^ uVar14 >> 3) +
          uVar19 + uVar2 +
          ((uVar21 >> 0x13 | uVar21 * 0x2000) ^ (uVar21 >> 0x11 | uVar21 * 0x8000) ^ uVar21 >> 10);
  iVar8 = ((uVar39 >> 0xb | uVar39 * 0x200000) ^ (uVar39 >> 6 | uVar39 * 0x4000000) ^
          (uVar39 >> 0x19 | uVar39 * 0x80)) +
          uVar15 + uVar3 + 0xf40e3585 + ((uVar48 ^ uVar44) & uVar39 ^ uVar48);
  uVar15 = ((uVar27 >> 0xd | uVar27 * 0x80000) ^ (uVar27 >> 2 | uVar27 * 0x40000000) ^
           (uVar27 >> 0x16 | uVar27 * 0x400)) + ((uVar17 | uVar37) & uVar27 | uVar17 & uVar37) +
           iVar8;
  uVar57 = uVar57 + iVar8;
  uVar19 = ((uVar9 >> 0x12 | uVar9 * 0x4000) ^ (uVar9 >> 7 | uVar9 * 0x2000000) ^ uVar9 >> 3) +
           uVar14 + uVar4 +
           ((uVar13 >> 0x13 | uVar13 * 0x2000) ^ (uVar13 >> 0x11 | uVar13 * 0x8000) ^ uVar13 >> 10);
  iVar8 = uVar48 + uVar19 + 0x106aa070 + ((uVar39 ^ uVar44) & uVar57 ^ uVar44) +
          ((uVar57 >> 0xb | uVar57 * 0x200000) ^ (uVar57 >> 6 | uVar57 * 0x4000000) ^
          (uVar57 >> 0x19 | uVar57 * 0x80));
  uVar17 = uVar17 + iVar8;
  uVar24 = ((uVar37 | uVar27) & uVar15 | uVar37 & uVar27) +
           ((uVar15 >> 0xd | uVar15 * 0x80000) ^ (uVar15 >> 2 | uVar15 * 0x40000000) ^
           (uVar15 >> 0x16 | uVar15 * 0x400)) + iVar8;
  uVar14 = ((uVar20 >> 0x12 | uVar20 * 0x4000) ^ (uVar20 >> 7 | uVar20 * 0x2000000) ^ uVar20 >> 3) +
           uVar9 + uVar16 +
           ((uVar3 >> 0x13 | uVar3 * 0x2000) ^ (uVar3 >> 0x11 | uVar3 * 0x8000) ^ uVar3 >> 10);
  iVar8 = ((uVar17 >> 0xb | uVar17 * 0x200000) ^ (uVar17 >> 6 | uVar17 * 0x4000000) ^
          (uVar17 >> 0x19 | uVar17 * 0x80)) +
          uVar44 + uVar14 + 0x19a4c116 + ((uVar39 ^ uVar57) & uVar17 ^ uVar39);
  uVar37 = uVar37 + iVar8;
  uVar58 = ((uVar24 >> 0xd | uVar24 * 0x80000) ^ (uVar24 >> 2 | uVar24 * 0x40000000) ^
           (uVar24 >> 0x16 | uVar24 * 0x400)) + ((uVar27 | uVar15) & uVar24 | uVar27 & uVar15) +
           iVar8;
  uVar18 = ((uVar22 >> 0x12 | uVar22 * 0x4000) ^ (uVar22 >> 7 | uVar22 * 0x2000000) ^ uVar22 >> 3) +
           uVar20 + uVar7 +
           ((uVar19 >> 0x13 | uVar19 * 0x2000) ^ (uVar19 >> 0x11 | uVar19 * 0x8000) ^ uVar19 >> 10);
  iVar8 = uVar39 + uVar18 + 0x1e376c08 + ((uVar57 ^ uVar17) & uVar37 ^ uVar57) +
          ((uVar37 >> 0xb | uVar37 * 0x200000) ^ (uVar37 >> 6 | uVar37 * 0x4000000) ^
          (uVar37 >> 0x19 | uVar37 * 0x80));
  uVar22 = ((uVar14 >> 0x13 | uVar14 * 0x2000) ^ (uVar14 >> 0x11 | uVar14 * 0x8000) ^ uVar14 >> 10)
           + ((uVar26 >> 0x12 | uVar26 * 0x4000) ^ (uVar26 >> 7 | uVar26 * 0x2000000) ^ uVar26 >> 3)
             + uVar22 + uVar10;
  uVar27 = uVar27 + iVar8;
  uVar48 = (uVar15 & uVar24 | (uVar15 | uVar24) & uVar58) +
           ((uVar58 >> 0xd | uVar58 * 0x80000) ^ (uVar58 >> 2 | uVar58 * 0x40000000) ^
           (uVar58 >> 0x16 | uVar58 * 0x400)) + iVar8;
  iVar8 = ((uVar17 ^ uVar37) & uVar27 ^ uVar17) + uVar57 + uVar22 + 0x2748774c +
          ((uVar27 >> 0xb | uVar27 * 0x200000) ^ (uVar27 >> 6 | uVar27 * 0x4000000) ^
          (uVar27 >> 0x19 | uVar27 * 0x80));
  uVar15 = uVar15 + iVar8;
  uVar5 = ((uVar48 >> 0xd | uVar48 * 0x80000) ^ (uVar48 >> 2 | uVar48 * 0x40000000) ^
          (uVar48 >> 0x16 | uVar48 * 0x400)) + ((uVar24 | uVar58) & uVar48 | uVar24 & uVar58) +
          iVar8;
  uVar39 = ((uVar56 >> 0x12 | uVar56 * 0x4000) ^ (uVar56 >> 7 | uVar56 * 0x2000000) ^ uVar56 >> 3) +
           uVar26 + uVar21 +
           ((uVar18 >> 0x13 | uVar18 * 0x2000) ^ (uVar18 >> 0x11 | uVar18 * 0x8000) ^ uVar18 >> 10);
  iVar8 = ((uVar15 >> 0xb | uVar15 * 0x200000) ^ (uVar15 >> 6 | uVar15 * 0x4000000) ^
          (uVar15 >> 0x19 | uVar15 * 0x80)) +
          ((uVar37 ^ uVar27) & uVar15 ^ uVar37) + uVar39 + 0x34b0bcb5 + uVar17;
  uVar17 = ((uVar22 >> 0x13 | uVar22 * 0x2000) ^ (uVar22 >> 0x11 | uVar22 * 0x8000) ^ uVar22 >> 10)
           + ((uVar46 >> 0x12 | uVar46 * 0x4000) ^ (uVar46 >> 7 | uVar46 * 0x2000000) ^ uVar46 >> 3)
             + uVar56 + uVar13;
  uVar24 = uVar24 + iVar8;
  uVar57 = ((uVar58 | uVar48) & uVar5 | uVar58 & uVar48) +
           ((uVar5 >> 0xd | uVar5 * 0x80000) ^ (uVar5 >> 2 | uVar5 * 0x40000000) ^
           (uVar5 >> 0x16 | uVar5 * 0x400)) + iVar8;
  iVar8 = ((uVar27 ^ uVar15) & uVar24 ^ uVar27) + uVar17 + 0x391c0cb3 + uVar37 +
          ((uVar24 >> 0xb | uVar24 * 0x200000) ^ (uVar24 >> 6 | uVar24 * 0x4000000) ^
          (uVar24 >> 0x19 | uVar24 * 0x80));
  uVar58 = uVar58 + iVar8;
  uVar44 = ((uVar57 >> 0xd | uVar57 * 0x80000) ^ (uVar57 >> 2 | uVar57 * 0x40000000) ^
           (uVar57 >> 0x16 | uVar57 * 0x400)) + ((uVar48 | uVar5) & uVar57 | uVar48 & uVar5) + iVar8
  ;
  uVar26 = ((uVar39 >> 0x13 | uVar39 * 0x2000) ^ (uVar39 >> 0x11 | uVar39 * 0x8000) ^ uVar39 >> 10)
           + ((uVar47 >> 0x12 | uVar47 * 0x4000) ^ (uVar47 >> 7 | uVar47 * 0x2000000) ^ uVar47 >> 3)
             + uVar46 + uVar3;
  iVar8 = ((uVar58 >> 0xb | uVar58 * 0x200000) ^ (uVar58 >> 6 | uVar58 * 0x4000000) ^
          (uVar58 >> 0x19 | uVar58 * 0x80)) +
          uVar27 + uVar26 + 0x4ed8aa4a + ((uVar15 ^ uVar24) & uVar58 ^ uVar15);
  uVar37 = ((uVar5 | uVar57) & uVar44 | uVar5 & uVar57) +
           ((uVar44 >> 0xd | uVar44 * 0x80000) ^ (uVar44 >> 2 | uVar44 * 0x40000000) ^
           (uVar44 >> 0x16 | uVar44 * 0x400)) + iVar8;
  uVar48 = uVar48 + iVar8;
  uVar46 = ((uVar2 >> 0x12 | uVar2 * 0x4000) ^ (uVar2 >> 7 | uVar2 * 0x2000000) ^ uVar2 >> 3) +
           uVar47 + uVar19 +
           ((uVar17 >> 0x13 | uVar17 * 0x2000) ^ (uVar17 >> 0x11 | uVar17 * 0x8000) ^ uVar17 >> 10);
  iVar8 = ((uVar24 ^ uVar58) & uVar48 ^ uVar24) + uVar46 + 0x5b9cca4f + uVar15 +
          ((uVar48 >> 0xb | uVar48 * 0x200000) ^ (uVar48 >> 6 | uVar48 * 0x4000000) ^
          (uVar48 >> 0x19 | uVar48 * 0x80));
  uVar5 = uVar5 + iVar8;
  uVar47 = ((uVar26 >> 0x13 | uVar26 * 0x2000) ^ (uVar26 >> 0x11 | uVar26 * 0x8000) ^ uVar26 >> 10)
           + ((uVar4 >> 0x12 | uVar4 * 0x4000) ^ (uVar4 >> 7 | uVar4 * 0x2000000) ^ uVar4 >> 3) +
             uVar2 + uVar14;
  uVar27 = ((uVar37 >> 0xd | uVar37 * 0x80000) ^ (uVar37 >> 2 | uVar37 * 0x40000000) ^
           (uVar37 >> 0x16 | uVar37 * 0x400)) + ((uVar57 | uVar44) & uVar37 | uVar57 & uVar44) +
           iVar8;
  iVar8 = ((uVar58 ^ uVar48) & uVar5 ^ uVar58) + uVar47 + 0x682e6ff3 + uVar24 +
          ((uVar5 >> 0xb | uVar5 * 0x200000) ^ (uVar5 >> 6 | uVar5 * 0x4000000) ^
          (uVar5 >> 0x19 | uVar5 * 0x80));
  uVar57 = uVar57 + iVar8;
  uVar9 = iVar8 + ((uVar44 | uVar37) & uVar27 | uVar44 & uVar37) +
                  ((uVar27 >> 0xd | uVar27 * 0x80000) ^ (uVar27 >> 2 | uVar27 * 0x40000000) ^
                  (uVar27 >> 0x16 | uVar27 * 0x400));
  uVar2 = uVar18 + ((uVar16 >> 0x12 | uVar16 * 0x4000) ^ (uVar16 >> 7 | uVar16 * 0x2000000) ^
                   uVar16 >> 3) + uVar4 +
          ((uVar46 >> 0x13 | uVar46 * 0x2000) ^ (uVar46 >> 0x11 | uVar46 * 0x8000) ^ uVar46 >> 10);
  iVar8 = uVar58 + uVar2 + 0x748f82ee + ((uVar48 ^ uVar5) & uVar57 ^ uVar48) +
          ((uVar57 >> 0xb | uVar57 * 0x200000) ^ (uVar57 >> 6 | uVar57 * 0x4000000) ^
          (uVar57 >> 0x19 | uVar57 * 0x80));
  uVar44 = uVar44 + iVar8;
  uVar58 = ((uVar9 >> 0xd | uVar9 * 0x80000) ^ (uVar9 >> 2 | uVar9 * 0x40000000) ^
           (uVar9 >> 0x16 | uVar9 * 0x400)) + ((uVar37 | uVar27) & uVar9 | uVar37 & uVar27) + iVar8;
  uVar4 = ((uVar7 >> 0x12 | uVar7 * 0x4000) ^ (uVar7 >> 7 | uVar7 * 0x2000000) ^ uVar7 >> 3) +
          uVar16 + uVar22 +
          ((uVar47 >> 0x13 | uVar47 * 0x2000) ^ (uVar47 >> 0x11 | uVar47 * 0x8000) ^ uVar47 >> 10);
  iVar8 = uVar48 + uVar4 + 0x78a5636f + ((uVar5 ^ uVar57) & uVar44 ^ uVar5) +
          ((uVar44 >> 0xb | uVar44 * 0x200000) ^ (uVar44 >> 6 | uVar44 * 0x4000000) ^
          (uVar44 >> 0x19 | uVar44 * 0x80));
  uVar56 = ((uVar10 >> 0x12 | uVar10 * 0x4000) ^ (uVar10 >> 7 | uVar10 * 0x2000000) ^ uVar10 >> 3) +
           uVar7 + uVar39 +
           ((uVar2 >> 0x13 | uVar2 * 0x2000) ^ (uVar2 >> 0x11 | uVar2 * 0x8000) ^ uVar2 >> 10);
  uVar48 = ((uVar27 | uVar9) & uVar58 | uVar27 & uVar9) +
           ((uVar58 >> 0xd | uVar58 * 0x80000) ^ (uVar58 >> 2 | uVar58 * 0x40000000) ^
           (uVar58 >> 0x16 | uVar58 * 0x400)) + iVar8;
  uVar37 = uVar37 + iVar8;
  iVar8 = uVar5 + uVar56 + 0x84c87814 + ((uVar57 ^ uVar44) & uVar37 ^ uVar57) +
          ((uVar37 >> 0xb | uVar37 * 0x200000) ^ (uVar37 >> 6 | uVar37 * 0x4000000) ^
          (uVar37 >> 0x19 | uVar37 * 0x80));
  uVar27 = uVar27 + iVar8;
  uVar22 = ((uVar9 | uVar58) & uVar48 | uVar9 & uVar58) +
           ((uVar48 >> 0xd | uVar48 * 0x80000) ^ (uVar48 >> 2 | uVar48 * 0x40000000) ^
           (uVar48 >> 0x16 | uVar48 * 0x400)) + iVar8;
  uVar5 = ((uVar4 >> 0x13 | uVar4 * 0x2000) ^ (uVar4 >> 0x11 | uVar4 * 0x8000) ^ uVar4 >> 10) +
          ((uVar21 >> 0x12 | uVar21 * 0x4000) ^ (uVar21 >> 7 | uVar21 * 0x2000000) ^ uVar21 >> 3) +
          uVar10 + uVar17;
  iVar8 = uVar57 + uVar5 + 0x8cc70208 + ((uVar44 ^ uVar37) & uVar27 ^ uVar44) +
          ((uVar27 >> 0xb | uVar27 * 0x200000) ^ (uVar27 >> 6 | uVar27 * 0x4000000) ^
          (uVar27 >> 0x19 | uVar27 * 0x80));
  uVar39 = iVar8 + ((uVar22 >> 0xd | uVar22 * 0x80000) ^ (uVar22 >> 2 | uVar22 * 0x40000000) ^
                   (uVar22 >> 0x16 | uVar22 * 0x400)) +
                   ((uVar58 | uVar48) & uVar22 | uVar58 & uVar48);
  uVar9 = uVar9 + iVar8;
  uVar57 = ((uVar56 >> 0x13 | uVar56 * 0x2000) ^ (uVar56 >> 0x11 | uVar56 * 0x8000) ^ uVar56 >> 10)
           + ((uVar13 >> 0x12 | uVar13 * 0x4000) ^ (uVar13 >> 7 | uVar13 * 0x2000000) ^ uVar13 >> 3)
             + uVar21 + uVar26;
  iVar8 = uVar44 + uVar57 + 0x90befffa + ((uVar37 ^ uVar27) & uVar9 ^ uVar37) +
          ((uVar9 >> 0xb | uVar9 * 0x200000) ^ (uVar9 >> 6 | uVar9 * 0x4000000) ^
          (uVar9 >> 0x19 | uVar9 * 0x80));
  uVar58 = uVar58 + iVar8;
  uVar56 = iVar8 + ((uVar39 >> 0xd | uVar39 * 0x80000) ^ (uVar39 >> 2 | uVar39 * 0x40000000) ^
                   (uVar39 >> 0x16 | uVar39 * 0x400)) +
                   ((uVar48 | uVar22) & uVar39 | uVar48 & uVar22);
  uVar44 = ((uVar5 >> 0x13 | uVar5 * 0x2000) ^ (uVar5 >> 0x11 | uVar5 * 0x8000) ^ uVar5 >> 10) +
           ((uVar3 >> 0x12 | uVar3 * 0x4000) ^ (uVar3 >> 7 | uVar3 * 0x2000000) ^ uVar3 >> 3) +
           uVar13 + uVar46;
  iVar8 = uVar37 + uVar44 + 0xa4506ceb + ((uVar27 ^ uVar9) & uVar58 ^ uVar27) +
          ((uVar58 >> 0xb | uVar58 * 0x200000) ^ (uVar58 >> 6 | uVar58 * 0x4000000) ^
          (uVar58 >> 0x19 | uVar58 * 0x80));
  uVar48 = uVar48 + iVar8;
  uVar5 = iVar8 + ((uVar56 >> 0xd | uVar56 * 0x80000) ^ (uVar56 >> 2 | uVar56 * 0x40000000) ^
                  (uVar56 >> 0x16 | uVar56 * 0x400)) +
                  ((uVar22 | uVar39) & uVar56 | uVar22 & uVar39);
  iVar8 = uVar27 + ((uVar57 >> 0x13 | uVar57 * 0x2000) ^ (uVar57 >> 0x11 | uVar57 * 0x8000) ^
                   uVar57 >> 10) +
                   ((uVar19 >> 0x12 | uVar19 * 0x4000) ^ (uVar19 >> 7 | uVar19 * 0x2000000) ^
                   uVar19 >> 3) + uVar3 + 0xbef9a3f7 + uVar47 + ((uVar9 ^ uVar58) & uVar48 ^ uVar9)
          + ((uVar48 >> 0xb | uVar48 * 0x200000) ^ (uVar48 >> 6 | uVar48 * 0x4000000) ^
            (uVar48 >> 0x19 | uVar48 * 0x80));
  uVar22 = uVar22 + iVar8;
  uVar37 = iVar8 + ((uVar39 | uVar56) & uVar5 | uVar39 & uVar56) +
                   ((uVar5 >> 0xd | uVar5 * 0x80000) ^ (uVar5 >> 2 | uVar5 * 0x40000000) ^
                   (uVar5 >> 0x16 | uVar5 * 0x400));
  iVar8 = uVar9 + ((uVar14 >> 0x12 | uVar14 * 0x4000) ^ (uVar14 >> 7 | uVar14 * 0x2000000) ^
                  uVar14 >> 3) + uVar19 + 0xc67178f2 + uVar2 +
                  ((uVar44 >> 0x13 | uVar44 * 0x2000) ^ (uVar44 >> 0x11 | uVar44 * 0x8000) ^
                  uVar44 >> 10) + ((uVar58 ^ uVar48) & uVar22 ^ uVar58) +
          ((uVar22 >> 0xb | uVar22 * 0x200000) ^ (uVar22 >> 6 | uVar22 * 0x4000000) ^
          (uVar22 >> 0x19 | uVar22 * 0x80));
  param_1[7] = param_1[7] + uVar58;
  param_1[3] = uVar56 + param_1[3];
  param_1[6] = uVar48 + uVar11;
  param_1[2] = uVar5 + uVar23;
  param_1[5] = uVar12 + uVar22;
  param_1[4] = uVar39 + uVar1 + iVar8;
  *param_1 = iVar8 + ((uVar56 | uVar5) & uVar37 | uVar56 & uVar5) + uVar31 +
                     ((uVar37 >> 0xd | uVar37 * 0x80000) ^ (uVar37 >> 2 | uVar37 * 0x40000000) ^
                     (uVar37 >> 0x16 | uVar37 * 0x400));
  param_1[1] = uVar37 + uVar6;
  return;
}



/* FUNCTION av_sha_alloc @ 00031734 */

void av_sha_alloc(void)

{
  av_mallocz(0x78);
  return;
}



/* FUNCTION av_sha_update @ 0003173c */

void av_sha_update(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  uint uVar2;
  size_t __n;
  uint uVar3;
  
  uVar2 = *(uint *)(param_1 + 8);
  uVar3 = uVar2 & 0x3f;
  *(uint *)(param_1 + 8) = uVar2 + param_3;
  *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar2,param_3);
  if (uVar3 + param_3 < 0x40) {
    iVar1 = uVar3 + 0x10;
  }
  else {
    __n = 0x40 - uVar3;
    memcpy((void *)(uVar3 + 0x10 + param_1),param_2,__n);
    (**(code **)(param_1 + 0x70))(param_1 + 0x50,param_1 + 0x10);
    if (0x7f - uVar3 < param_3) {
      do {
        (**(code **)(param_1 + 0x70))(param_1 + 0x50,(int)param_2 + __n);
        uVar2 = __n + 0x7f;
        __n = __n + 0x40;
      } while (uVar2 < param_3);
      param_2 = (void *)((int)param_2 + __n);
      param_3 = param_3 - __n;
      iVar1 = 0x10;
    }
    else {
      param_2 = (void *)((int)param_2 + __n);
      param_3 = param_3 + (uVar3 - 0x40);
      iVar1 = 0x10;
    }
  }
  memcpy((void *)(iVar1 + param_1),param_2,param_3);
  return;
}



/* FUNCTION av_sha_final @ 000317cc */

void av_sha_final(byte *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint local_20;
  uint uStack_1c;
  
  uVar1 = *(uint *)(param_1 + 8);
  uVar2 = *(uint *)(param_1 + 0xc);
  local_20 = ((uVar2 & 0x1f) << 3 | uVar1 >> 0x1d) << 0x18 |
             ((uVar2 & 0x1fffffff) >> 5 & 0xff) << 0x10 | ((uVar2 & 0x1fffffff) >> 0xd & 0xff) << 8
             | (uVar2 & 0x1fffffff) >> 0x15;
  uStack_1c = uVar1 << 0x1b | ((uVar1 & 0x1fffffff) >> 5 & 0xff) << 0x10 |
              ((uVar1 & 0x1fffffff) >> 0xd & 0xff) << 8 | (uVar1 & 0x1fffffff) >> 0x15;
  av_sha_update(param_1,&DAT_00043b90,1);
  uVar1 = *(uint *)(param_1 + 8);
  while ((uVar1 & 0x3f) != 0x38) {
    av_sha_update(param_1,"",1);
    uVar1 = *(uint *)(param_1 + 8);
  }
  av_sha_update(param_1,&local_20,8);
  if (*param_1 != 0) {
    uVar1 = *(uint *)(param_1 + 0x50);
    *param_2 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
               uVar1 >> 0x18;
    if (1 < *param_1) {
      uVar1 = *(uint *)(param_1 + 0x54);
      param_2[1] = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                   uVar1 >> 0x18;
      if (2 < *param_1) {
        uVar1 = *(uint *)(param_1 + 0x58);
        param_2[2] = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                     uVar1 >> 0x18;
        if (3 < *param_1) {
          uVar1 = *(uint *)(param_1 + 0x5c);
          param_2[3] = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                       uVar1 >> 0x18;
          if (4 < *param_1) {
            uVar1 = *(uint *)(param_1 + 0x60);
            param_2[4] = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                         uVar1 >> 0x18;
            if (5 < *param_1) {
              uVar1 = *(uint *)(param_1 + 100);
              param_2[5] = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8
                           | uVar1 >> 0x18;
              if (6 < *param_1) {
                uVar1 = *(uint *)(param_1 + 0x68);
                param_2[6] = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 |
                             (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
                if (7 < *param_1) {
                  uVar1 = *(uint *)(param_1 + 0x6c);
                  param_2[7] = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 |
                               (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
                  if (8 < *param_1) {
                    uVar1 = *(uint *)(param_1 + 0x70);
                    param_2[8] = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 |
                                 (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}



/* FUNCTION FUN_000318b0 @ 000318b0 */

void FUN_000318b0(uint *param_1,undefined8 *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  uint uVar52;
  uint uVar53;
  uint uVar54;
  uint uVar55;
  uint uVar56;
  uint uVar57;
  uint uVar58;
  uint uVar59;
  uint uVar60;
  uint uVar61;
  uint uVar62;
  uint uVar63;
  uint uVar64;
  uint uVar65;
  uint uVar66;
  uint uVar67;
  uint uVar68;
  uint uVar69;
  uint uVar70;
  uint uVar71;
  uint uVar72;
  uint uVar73;
  uint uVar74;
  uint uVar75;
  uint uVar76;
  uint uVar77;
  uint uVar78;
  uint uVar79;
  uint uVar80;
  uint uVar81;
  uint uVar82;
  uint uVar83;
  uint uVar84;
  uint uVar85;
  uint uVar86;
  uint uVar87;
  uint uVar88;
  uint uVar89;
  uint uVar90;
  uint uVar91;
  uint uVar92;
  uint uVar93;
  uint uVar94;
  uint uVar95;
  uint uVar96;
  uint uVar97;
  uint uVar98;
  uint uVar99;
  uint uVar100;
  uint uVar101;
  uint uVar102;
  uint uVar103;
  uint uVar104;
  uint uVar105;
  uint uVar106;
  uint uVar107;
  uint uVar108;
  uint uVar109;
  uint uVar110;
  uint uVar111;
  uint uVar112;
  uint uVar113;
  uint uVar114;
  uint uVar115;
  uint uVar116;
  uint uVar117;
  uint uVar118;
  uint uVar119;
  uint uVar120;
  uint uVar121;
  uint uVar122;
  uint uVar123;
  uint uVar124;
  uint uVar125;
  uint uVar126;
  uint uVar127;
  uint uVar128;
  uint uVar129;
  uint uVar130;
  uint uVar131;
  uint uVar132;
  uint uVar133;
  uint uVar134;
  uint uVar135;
  uint uVar136;
  uint uVar137;
  undefined8 uVar138;
  undefined8 uVar139;
  undefined8 local_168;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_e8;
  undefined8 local_e0;
  uint local_d0;
  uint uStack_cc;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_80;
  
  uVar18 = param_1[8];
  uVar27 = param_1[9];
  uVar77 = param_1[0xe];
  uVar19 = param_1[0xc];
  uVar28 = param_1[0xd];
  uVar20 = param_1[10];
  uVar29 = param_1[0xb];
  uVar105 = *param_1;
  uVar126 = param_1[1];
  uVar51 = (uVar18 >> 0x12 | uVar27 << 0xe) ^ (uVar18 >> 0xe | uVar27 << 0x12) ^
           (uVar18 << 0x17 | uVar27 >> 9);
  uVar52 = uVar19 ^ uVar18 & (uVar19 ^ uVar20);
  uVar21 = uVar51 + uVar77 + 0xd728ae22;
  uVar106 = (uint)((ulonglong)*param_2 >> 0x20);
  uVar62 = param_1[2];
  uVar70 = param_1[3];
  uVar63 = param_1[4];
  uVar71 = param_1[5];
  uVar22 = uVar52 + uVar21;
  uVar2 = (uint)*param_2;
  uVar59 = uVar106 << 0x18 | (uVar106 >> 8 & 0xff) << 0x10 | (uVar106 >> 0x10 & 0xff) << 8 |
           uVar106 >> 0x18;
  uVar12 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18
  ;
  uVar23 = param_1[6];
  uVar2 = uVar59 + uVar22;
  iVar13 = uVar12 + (uVar28 ^ uVar27 & (uVar28 ^ uVar29)) +
                    ((uVar27 >> 0x12 | uVar18 << 0xe) ^ (uVar27 >> 0xe | uVar18 << 0x12) ^
                    (uVar27 << 0x17 | uVar18 >> 9)) +
                    param_1[0xf] + (0x28d751dd < uVar77) + 0x428a2f98 +
                    (uint)CARRY4(uVar51,uVar77 + 0xd728ae22) + (uint)CARRY4(uVar52,uVar21) +
           (uint)CARRY4(uVar59,uVar22);
  uVar52 = uVar105 & (uVar62 | uVar63) | uVar62 & uVar63;
  uVar22 = (uVar105 << 0x19 | uVar126 >> 7) ^
           (uVar105 << 0x1e | uVar126 >> 2) ^ (uVar105 >> 0x1c | uVar126 << 4);
  uVar53 = uVar23 + uVar2;
  uVar60 = param_1[7] + iVar13 + (uint)CARRY4(uVar23,uVar2);
  uVar106 = uVar52 + uVar22;
  uVar51 = (uint)((ulonglong)param_2[1] >> 0x20);
  uVar107 = (uint)param_2[1];
  uVar21 = uVar51 >> 0x18;
  uVar50 = uVar51 << 0x18 | (uVar51 >> 8 & 0xff) << 0x10 | (uVar51 >> 0x10 & 0xff) << 8;
  uVar54 = uVar50 | uVar21;
  uVar78 = uVar106 + uVar2;
  uVar92 = (uVar126 & (uVar70 | uVar71) | uVar70 & uVar71) +
           ((uVar126 << 0x19 | uVar105 >> 7) ^
           (uVar126 << 0x1e | uVar105 >> 2) ^ (uVar126 >> 0x1c | uVar105 << 4)) +
           (uint)CARRY4(uVar52,uVar22) + iVar13 + (uint)CARRY4(uVar106,uVar2);
  uVar2 = uVar107 >> 0x18;
  uVar58 = uVar107 << 0x18 | (uVar107 >> 8 & 0xff) << 0x10 | (uVar107 >> 0x10 & 0xff) << 8;
  uVar30 = uVar58 | uVar2;
  uVar52 = uVar54 + uVar19 + 0x23ef65cd;
  uVar106 = uVar20 ^ uVar53 & (uVar18 ^ uVar20);
  uVar22 = uVar106 + uVar52;
  uVar107 = (uVar53 * 0x800000 | uVar60 >> 9) ^
            (uVar53 >> 0x12 | uVar60 * 0x4000) ^ (uVar53 >> 0xe | uVar60 * 0x40000);
  uVar51 = uVar22 + uVar107;
  iVar13 = (uVar29 ^ uVar60 & (uVar27 ^ uVar29)) +
           uVar30 + uVar28 + 0x71374491 + (uint)(0xdc109a32 < uVar19) +
                    (uint)CARRY4(uVar54,uVar19 + 0x23ef65cd) + (uint)CARRY4(uVar106,uVar52) +
           ((uVar60 * 0x800000 | uVar53 >> 9) ^
           (uVar60 >> 0x12 | uVar53 * 0x4000) ^ (uVar60 >> 0xe | uVar53 * 0x40000)) +
           (uint)CARRY4(uVar22,uVar107);
  uVar107 = (uVar78 * 0x2000000 | uVar92 >> 7) ^
            (uVar78 * 0x40000000 | uVar92 >> 2) ^ (uVar78 >> 0x1c | uVar92 * 0x10);
  uVar93 = uVar78 & (uVar105 | uVar62) | uVar105 & uVar62;
  uVar52 = (uint)((ulonglong)param_2[2] >> 0x20);
  uVar108 = (uint)param_2[2];
  uVar79 = uVar63 + uVar51;
  uVar94 = uVar71 + iVar13 + (uint)CARRY4(uVar63,uVar51);
  uVar106 = uVar93 + uVar107;
  uVar24 = uVar106 + uVar51;
  uVar22 = uVar52 >> 0x18;
  uVar120 = uVar52 << 0x18 | (uVar52 >> 8 & 0xff) << 0x10 | (uVar52 >> 0x10 & 0xff) << 8;
  uVar31 = uVar120 | uVar22;
  uVar32 = (uVar92 & (uVar126 | uVar70) | uVar126 & uVar70) +
           ((uVar92 * 0x2000000 | uVar78 >> 7) ^
           (uVar92 * 0x40000000 | uVar78 >> 2) ^ (uVar92 >> 0x1c | uVar78 * 0x10)) +
           (uint)CARRY4(uVar93,uVar107) + iVar13 + (uint)CARRY4(uVar106,uVar51);
  uVar51 = uVar108 >> 0x18;
  uVar69 = uVar108 << 0x18 | (uVar108 >> 8 & 0xff) << 0x10 | (uVar108 >> 0x10 & 0xff) << 8;
  uVar33 = uVar69 | uVar51;
  uVar52 = uVar31 + uVar20 + 0xec4d3b2f;
  uVar106 = uVar18 ^ uVar79 & (uVar18 ^ uVar53);
  uVar107 = (uVar79 * 0x800000 | uVar94 >> 9) ^
            (uVar79 >> 0x12 | uVar94 * 0x4000) ^ (uVar79 >> 0xe | uVar94 * 0x40000);
  uVar93 = uVar52 + uVar106;
  uVar108 = uVar93 + uVar107;
  iVar13 = uVar33 + uVar29 + (0x13b2c4d0 < uVar20) + 0xb5c0fbcf +
           (uint)CARRY4(uVar31,uVar20 + 0xec4d3b2f) +
           (uVar27 ^ uVar94 & (uVar27 ^ uVar60)) + (uint)CARRY4(uVar52,uVar106) +
           ((uVar94 * 0x800000 | uVar79 >> 9) ^
           (uVar94 >> 0x12 | uVar79 * 0x4000) ^ (uVar94 >> 0xe | uVar79 * 0x40000)) +
           (uint)CARRY4(uVar93,uVar107);
  uVar107 = uVar24 & (uVar105 | uVar78) | uVar105 & uVar78;
  uVar80 = uVar62 + uVar108;
  uVar106 = (uVar24 * 0x2000000 | uVar32 >> 7) ^
            (uVar24 * 0x40000000 | uVar32 >> 2) ^ (uVar24 >> 0x1c | uVar32 * 0x10);
  uVar95 = uVar70 + iVar13 + (uint)CARRY4(uVar62,uVar108);
  uVar93 = uVar107 + uVar106;
  local_168._4_4_ = (uint)((ulonglong)param_2[3] >> 0x20);
  uVar52 = local_168._4_4_ >> 0x18;
  uVar90 = local_168._4_4_ << 0x18 | (local_168._4_4_ >> 8 & 0xff) << 0x10 |
           (local_168._4_4_ >> 0x10 & 0xff) << 8;
  uVar3 = uVar90 | uVar52;
  uVar4 = uVar93 + uVar108;
  uVar14 = (uVar32 & (uVar126 | uVar92) | uVar126 & uVar92) +
           ((uVar32 * 0x2000000 | uVar24 >> 7) ^
           (uVar32 * 0x40000000 | uVar24 >> 2) ^ (uVar32 >> 0x1c | uVar24 * 0x10)) +
           (uint)CARRY4(uVar107,uVar106) + iVar13 + (uint)CARRY4(uVar93,uVar108);
  local_138._0_4_ = (uint)param_2[3];
  uVar106 = (uint)local_138 >> 0x18;
  uVar74 = (uint)local_138 << 0x18 | ((uint)local_138 >> 8 & 0xff) << 0x10 |
           ((uint)local_138 >> 0x10 & 0xff) << 8;
  uVar5 = uVar74 | uVar106;
  uVar93 = uVar3 + uVar18 + 0x8189dbbc;
  uVar108 = uVar53 ^ uVar80 & (uVar79 ^ uVar53);
  uVar107 = uVar108 + uVar93;
  uVar109 = (uVar80 * 0x800000 | uVar95 >> 9) ^
            (uVar80 >> 0x12 | uVar95 * 0x4000) ^ (uVar80 >> 0xe | uVar95 * 0x40000);
  uVar110 = uVar107 + uVar109;
  iVar13 = (uVar60 ^ uVar95 & (uVar94 ^ uVar60)) +
           uVar5 + uVar27 + (0x7e762443 < uVar18) + 0xe9b5dba5 +
                   (uint)CARRY4(uVar3,uVar18 + 0x8189dbbc) + (uint)CARRY4(uVar108,uVar93) +
           ((uVar95 * 0x800000 | uVar80 >> 9) ^
           (uVar95 >> 0x12 | uVar80 * 0x4000) ^ (uVar95 >> 0xe | uVar80 * 0x40000)) +
           (uint)CARRY4(uVar107,uVar109);
  uVar108 = (uint)((ulonglong)param_2[4] >> 0x20);
  uVar26 = (uint)param_2[4];
  uVar81 = (uVar4 * 0x2000000 | uVar14 >> 7) ^
           (uVar4 * 0x40000000 | uVar14 >> 2) ^ (uVar4 >> 0x1c | uVar14 * 0x10);
  uVar109 = uVar24 & uVar78 | uVar4 & (uVar24 | uVar78);
  uVar25 = uVar105 + uVar110;
  uVar34 = uVar126 + iVar13 + (uint)CARRY4(uVar105,uVar110);
  uVar93 = uVar81 + uVar109;
  uVar107 = uVar108 >> 0x18;
  uVar121 = uVar108 << 0x18 | (uVar108 >> 8 & 0xff) << 0x10 | (uVar108 >> 0x10 & 0xff) << 8;
  uVar64 = uVar121 | uVar107;
  uVar82 = uVar93 + uVar110;
  uVar96 = ((uVar14 * 0x2000000 | uVar4 >> 7) ^
           (uVar14 * 0x40000000 | uVar4 >> 2) ^ (uVar14 >> 0x1c | uVar4 * 0x10)) +
           (uVar32 & uVar92 | uVar14 & (uVar32 | uVar92)) + (uint)CARRY4(uVar81,uVar109) +
           iVar13 + (uint)CARRY4(uVar93,uVar110);
  uVar93 = uVar26 >> 0x18;
  uVar75 = uVar26 << 0x18 | (uVar26 >> 8 & 0xff) << 0x10 | (uVar26 >> 0x10 & 0xff) << 8;
  uVar55 = uVar75 | uVar93;
  uVar109 = uVar53 + uVar64 + 0xf348b538;
  uVar81 = uVar79 ^ uVar25 & (uVar79 ^ uVar80);
  uVar108 = uVar81 + uVar109;
  uVar110 = (uVar25 * 0x800000 | uVar34 >> 9) ^
            (uVar25 >> 0x12 | uVar34 * 0x4000) ^ (uVar25 >> 0xe | uVar34 * 0x40000);
  uVar111 = uVar110 + uVar108;
  iVar13 = ((uVar34 * 0x800000 | uVar25 >> 9) ^
           (uVar34 >> 0x12 | uVar25 * 0x4000) ^ (uVar34 >> 0xe | uVar25 * 0x40000)) +
           (uVar94 ^ uVar34 & (uVar94 ^ uVar95)) +
           uVar60 + uVar55 + (0xcb74ac7 < uVar64) + 0x3956c25b +
           (uint)CARRY4(uVar53,uVar64 + 0xf348b538) + (uint)CARRY4(uVar81,uVar109) +
           (uint)CARRY4(uVar110,uVar108);
  uVar109 = uVar82 & (uVar24 | uVar4) | uVar24 & uVar4;
  uVar53 = (uint)((ulonglong)param_2[5] >> 0x20);
  uVar26 = (uint)param_2[5];
  uVar60 = (uVar82 * 0x2000000 | uVar96 >> 7) ^
           (uVar82 >> 0x1c | uVar96 * 0x10) ^ (uVar82 * 0x40000000 | uVar96 >> 2);
  uVar110 = uVar78 + uVar111;
  uVar92 = uVar92 + iVar13 + (uint)CARRY4(uVar78,uVar111);
  uVar108 = uVar53 >> 0x18;
  uVar76 = uVar53 << 0x18 | (uVar53 >> 8 & 0xff) << 0x10 | (uVar53 >> 0x10 & 0xff) << 8;
  uVar35 = uVar76 | uVar108;
  uVar81 = uVar109 + uVar60;
  uVar53 = uVar26 >> 0x18;
  uVar91 = uVar26 << 0x18 | (uVar26 >> 8 & 0xff) << 0x10 | (uVar26 >> 0x10 & 0xff) << 8;
  uVar36 = uVar91 | uVar53;
  uVar26 = uVar81 + uVar111;
  uVar111 = (uVar96 & (uVar32 | uVar14) | uVar32 & uVar14) +
            ((uVar96 * 0x2000000 | uVar82 >> 7) ^
            (uVar96 >> 0x1c | uVar82 * 0x10) ^ (uVar96 * 0x40000000 | uVar82 >> 2)) +
            (uint)CARRY4(uVar109,uVar60) + iVar13 + (uint)CARRY4(uVar81,uVar111);
  uVar60 = uVar79 + uVar35 + 0xb605d019;
  uVar109 = uVar80 ^ uVar110 & (uVar25 ^ uVar80);
  uVar112 = (uVar110 * 0x800000 | uVar92 >> 9) ^
            (uVar110 >> 0x12 | uVar92 * 0x4000) ^ (uVar110 >> 0xe | uVar92 * 0x40000);
  uVar113 = uVar109 + uVar60;
  uVar114 = uVar113 + uVar112;
  uVar78 = uVar82 & uVar4 | uVar26 & (uVar82 | uVar4);
  uVar81 = (uint)((ulonglong)param_2[6] >> 0x20);
  uVar127 = (uint)param_2[6];
  iVar13 = (uVar95 ^ uVar92 & (uVar34 ^ uVar95)) +
           uVar94 + uVar36 + 0x59f111f1 + (uint)(0x49fa2fe6 < uVar35) +
           (uint)CARRY4(uVar79,uVar35 + 0xb605d019) + (uint)CARRY4(uVar109,uVar60) +
           ((uVar92 * 0x800000 | uVar110 >> 9) ^
           (uVar92 >> 0x12 | uVar110 * 0x4000) ^ (uVar92 >> 0xe | uVar110 * 0x40000)) +
           (uint)CARRY4(uVar113,uVar112);
  uVar60 = (uVar26 * 0x2000000 | uVar111 >> 7) ^
           (uVar26 * 0x40000000 | uVar111 >> 2) ^ (uVar26 >> 0x1c | uVar111 * 0x10);
  uVar112 = uVar24 + uVar114;
  uVar32 = uVar32 + iVar13 + (uint)CARRY4(uVar24,uVar114);
  uVar24 = uVar78 + uVar60;
  uVar113 = uVar24 + uVar114;
  uVar97 = (uVar96 & uVar14 | uVar111 & (uVar96 | uVar14)) +
           ((uVar111 * 0x2000000 | uVar26 >> 7) ^
           (uVar111 * 0x40000000 | uVar26 >> 2) ^ (uVar111 >> 0x1c | uVar26 * 0x10)) +
           (uint)CARRY4(uVar78,uVar60) + iVar13 + (uint)CARRY4(uVar24,uVar114);
  uVar60 = uVar81 >> 0x18;
  uVar104 = uVar81 << 0x18 | (uVar81 >> 8 & 0xff) << 0x10 | (uVar81 >> 0x10 & 0xff) << 8;
  uVar37 = uVar104 | uVar60;
  uVar24 = uVar127 >> 0x18;
  uVar122 = uVar127 << 0x18 | (uVar127 >> 8 & 0xff) << 0x10 | (uVar127 >> 0x10 & 0xff) << 8;
  uVar38 = uVar122 | uVar24;
  uVar109 = uVar80 + uVar37 + 0xaf194f9b;
  uVar79 = uVar25 ^ uVar112 & (uVar25 ^ uVar110);
  uVar114 = (uVar112 * 0x800000 | uVar32 >> 9) ^
            (uVar112 >> 0x12 | uVar32 * 0x4000) ^ (uVar112 >> 0xe | uVar32 * 0x40000);
  uVar127 = uVar79 + uVar109;
  uVar78 = uVar113 & (uVar82 | uVar26) | uVar82 & uVar26;
  uVar94 = (uint)((ulonglong)param_2[7] >> 0x20);
  uVar124 = (uint)param_2[7];
  uVar81 = (uVar113 * 0x2000000 | uVar97 >> 7) ^
           (uVar113 * 0x40000000 | uVar97 >> 2) ^ (uVar113 >> 0x1c | uVar97 * 0x10);
  uVar115 = uVar127 + uVar114;
  iVar13 = (uVar34 ^ uVar32 & (uVar34 ^ uVar92)) +
           uVar95 + uVar38 + 0x923f82a4 + (uint)(0x50e6b064 < uVar37) +
           (uint)CARRY4(uVar80,uVar37 + 0xaf194f9b) + (uint)CARRY4(uVar79,uVar109) +
           ((uVar32 * 0x800000 | uVar112 >> 9) ^
           (uVar32 >> 0x12 | uVar112 * 0x4000) ^ (uVar32 >> 0xe | uVar112 * 0x40000)) +
           (uint)CARRY4(uVar127,uVar114);
  uVar114 = uVar4 + uVar115;
  uVar14 = uVar14 + iVar13 + (uint)CARRY4(uVar4,uVar115);
  uVar79 = uVar78 + uVar81;
  uVar4 = uVar94 >> 0x18;
  uVar123 = uVar94 << 0x18 | (uVar94 >> 8 & 0xff) << 0x10 | (uVar94 >> 0x10 & 0xff) << 8;
  uVar39 = uVar123 | uVar4;
  uVar109 = uVar124 >> 0x18;
  uVar124 = uVar124 << 0x18 | (uVar124 >> 8 & 0xff) << 0x10 | (uVar124 >> 0x10 & 0xff) << 8;
  uVar40 = uVar124 | uVar109;
  uVar127 = uVar79 + uVar115;
  uVar98 = (uVar97 & (uVar96 | uVar111) | uVar96 & uVar111) +
           ((uVar97 * 0x2000000 | uVar113 >> 7) ^
           (uVar97 * 0x40000000 | uVar113 >> 2) ^ (uVar97 >> 0x1c | uVar113 * 0x10)) +
           (uint)CARRY4(uVar78,uVar81) + iVar13 + (uint)CARRY4(uVar79,uVar115);
  uVar94 = uVar25 + uVar39 + 0xda6d8118;
  uVar80 = uVar110 ^ uVar114 & (uVar112 ^ uVar110);
  uVar128 = (uVar114 * 0x800000 | uVar14 >> 9) ^
            (uVar114 >> 0x12 | uVar14 * 0x4000) ^ (uVar114 >> 0xe | uVar14 * 0x40000);
  uVar81 = uVar94 + uVar80;
  uVar78 = (uVar127 * 0x2000000 | uVar98 >> 7) ^
           (uVar127 * 0x40000000 | uVar98 >> 2) ^ (uVar127 >> 0x1c | uVar98 * 0x10);
  uVar79 = uVar127 & (uVar113 | uVar26) | uVar113 & uVar26;
  uVar95 = (uint)((ulonglong)param_2[8] >> 0x20);
  uVar125 = (uint)param_2[8];
  uVar115 = uVar81 + uVar128;
  iVar13 = uVar34 + uVar40 + 0xab1c5ed5 + (uint)(0x25927ee7 < uVar39) +
           (uint)CARRY4(uVar25,uVar39 + 0xda6d8118) +
           (uVar92 ^ uVar14 & (uVar32 ^ uVar92)) + (uint)CARRY4(uVar94,uVar80) +
           ((uVar14 * 0x800000 | uVar114 >> 9) ^
           (uVar14 >> 0x12 | uVar114 * 0x4000) ^ (uVar14 >> 0xe | uVar114 * 0x40000)) +
           (uint)CARRY4(uVar81,uVar128);
  uVar83 = uVar82 + uVar115;
  uVar96 = uVar96 + iVar13 + (uint)CARRY4(uVar82,uVar115);
  uVar34 = uVar79 + uVar78;
  uVar81 = uVar95 >> 0x18;
  uVar128 = uVar95 << 0x18 | (uVar95 >> 8 & 0xff) << 0x10 | (uVar95 >> 0x10 & 0xff) << 8;
  uVar41 = uVar128 | uVar81;
  uVar25 = uVar125 >> 0x18;
  uVar125 = uVar125 << 0x18 | (uVar125 >> 8 & 0xff) << 0x10 | (uVar125 >> 0x10 & 0xff) << 8;
  uVar42 = uVar125 | uVar25;
  uVar82 = uVar34 + uVar115;
  uVar99 = (uVar98 & (uVar97 | uVar111) | uVar97 & uVar111) +
           ((uVar98 * 0x2000000 | uVar127 >> 7) ^
           (uVar98 * 0x40000000 | uVar127 >> 2) ^ (uVar98 >> 0x1c | uVar127 * 0x10)) +
           (uint)CARRY4(uVar79,uVar78) + iVar13 + (uint)CARRY4(uVar34,uVar115);
  uVar94 = uVar110 + uVar41 + 0xa3030242;
  uVar78 = uVar112 ^ uVar83 & (uVar112 ^ uVar114);
  uVar80 = (uVar83 * 0x800000 | uVar96 >> 9) ^
           (uVar83 >> 0x12 | uVar96 * 0x4000) ^ (uVar83 >> 0xe | uVar96 * 0x40000);
  uVar34 = uVar94 + uVar78;
  uVar79 = uVar34 + uVar80;
  iVar13 = uVar92 + uVar42 + 0xd807aa98 + (uint)(0x5cfcfdbd < uVar41) +
                    (uint)CARRY4(uVar110,uVar41 + 0xa3030242) +
           (uVar32 ^ uVar96 & (uVar32 ^ uVar14)) + (uint)CARRY4(uVar94,uVar78) +
           ((uVar96 * 0x800000 | uVar83 >> 9) ^
           (uVar96 >> 0x12 | uVar83 * 0x4000) ^ (uVar96 >> 0xe | uVar83 * 0x40000)) +
           (uint)CARRY4(uVar34,uVar80);
  uVar34 = (uVar113 | uVar127) & uVar82 | uVar113 & uVar127;
  uVar92 = (uVar82 * 0x2000000 | uVar99 >> 7) ^
           (uVar82 * 0x40000000 | uVar99 >> 2) ^ (uVar82 >> 0x1c | uVar99 * 0x10);
  uVar110 = (uint)((ulonglong)param_2[9] >> 0x20);
  uVar94 = (uint)param_2[9];
  uVar84 = uVar26 + uVar79;
  uVar111 = uVar111 + iVar13 + (uint)CARRY4(uVar26,uVar79);
  uVar26 = uVar92 + uVar34;
  uVar78 = uVar110 >> 0x18;
  uVar131 = uVar110 << 0x18 | (uVar110 >> 8 & 0xff) << 0x10 | (uVar110 >> 0x10 & 0xff) << 8;
  uVar6 = uVar131 | uVar78;
  uVar110 = uVar94 >> 0x18;
  uVar132 = uVar94 << 0x18 | (uVar94 >> 8 & 0xff) << 0x10 | (uVar94 >> 0x10 & 0xff) << 8;
  uVar7 = uVar132 | uVar110;
  uVar85 = uVar26 + uVar79;
  uVar100 = ((uVar99 * 0x2000000 | uVar82 >> 7) ^
            (uVar99 * 0x40000000 | uVar82 >> 2) ^ (uVar99 >> 0x1c | uVar82 * 0x10)) +
            ((uVar97 | uVar98) & uVar99 | uVar97 & uVar98) + (uint)CARRY4(uVar92,uVar34) +
            iVar13 + (uint)CARRY4(uVar26,uVar79);
  uVar34 = uVar112 + uVar6 + 0x45706fbe;
  uVar26 = uVar114 ^ uVar84 & (uVar83 ^ uVar114);
  uVar80 = uVar26 + uVar34;
  uVar79 = (uVar84 * 0x800000 | uVar111 >> 9) ^
           (uVar84 >> 0x12 | uVar111 * 0x4000) ^ (uVar84 >> 0xe | uVar111 * 0x40000);
  uVar92 = (uVar82 | uVar127) & uVar85 | uVar82 & uVar127;
  uVar94 = (uint)((ulonglong)param_2[10] >> 0x20);
  uVar115 = (uint)param_2[10];
  uVar95 = uVar80 + uVar79;
  iVar13 = (uVar14 ^ uVar111 & (uVar96 ^ uVar14)) +
           uVar32 + uVar7 + (0xba8f9041 < uVar6) + 0x12835b01 +
           (uint)CARRY4(uVar112,uVar6 + 0x45706fbe) + (uint)CARRY4(uVar26,uVar34) +
           ((uVar111 * 0x800000 | uVar84 >> 9) ^
           (uVar111 >> 0x12 | uVar84 * 0x4000) ^ (uVar111 >> 0xe | uVar84 * 0x40000)) +
           (uint)CARRY4(uVar80,uVar79);
  uVar79 = (uVar85 * 0x2000000 | uVar100 >> 7) ^
           (uVar85 * 0x40000000 | uVar100 >> 2) ^ (uVar85 >> 0x1c | uVar100 * 0x10);
  uVar86 = uVar113 + uVar95;
  uVar97 = uVar97 + iVar13 + (uint)CARRY4(uVar113,uVar95);
  uVar32 = uVar92 + uVar79;
  uVar34 = uVar94 >> 0x18;
  uVar133 = uVar94 << 0x18 | (uVar94 >> 8 & 0xff) << 0x10 | (uVar94 >> 0x10 & 0xff) << 8;
  uVar43 = uVar133 | uVar34;
  uVar26 = uVar115 >> 0x18;
  uVar134 = uVar115 << 0x18 | (uVar115 >> 8 & 0xff) << 0x10 | (uVar115 >> 0x10 & 0xff) << 8;
  uVar44 = uVar134 | uVar26;
  uVar113 = uVar32 + uVar95;
  uVar101 = ((uVar99 | uVar98) & uVar100 | uVar99 & uVar98) +
            ((uVar100 * 0x2000000 | uVar85 >> 7) ^
            (uVar100 * 0x40000000 | uVar85 >> 2) ^ (uVar100 >> 0x1c | uVar85 * 0x10)) +
            (uint)CARRY4(uVar92,uVar79) + iVar13 + (uint)CARRY4(uVar32,uVar95);
  uVar95 = uVar114 + uVar43 + 0x4ee4b28c;
  uVar94 = uVar83 ^ uVar86 & (uVar83 ^ uVar84);
  uVar92 = uVar94 + uVar95;
  uVar115 = (uVar86 * 0x800000 | uVar97 >> 9) ^
            (uVar86 >> 0x12 | uVar97 * 0x4000) ^ (uVar86 >> 0xe | uVar97 * 0x40000);
  uVar112 = uVar92 + uVar115;
  uVar79 = (uVar113 * 0x2000000 | uVar101 >> 7) ^
           (uVar113 * 0x40000000 | uVar101 >> 2) ^ (uVar113 >> 0x1c | uVar101 * 0x10);
  uVar32 = (uint)((ulonglong)param_2[0xb] >> 0x20);
  uVar135 = (uint)param_2[0xb];
  uVar80 = uVar82 & uVar85 | uVar113 & (uVar82 | uVar85);
  iVar13 = (uVar96 ^ uVar97 & (uVar96 ^ uVar111)) +
           uVar14 + uVar44 + (0xb11b4d73 < uVar43) + 0x243185be +
                    (uint)CARRY4(uVar114,uVar43 + 0x4ee4b28c) + (uint)CARRY4(uVar94,uVar95) +
           ((uVar97 * 0x800000 | uVar86 >> 9) ^
           (uVar97 >> 0x12 | uVar86 * 0x4000) ^ (uVar97 >> 0xe | uVar86 * 0x40000)) +
           (uint)CARRY4(uVar92,uVar115);
  uVar87 = uVar127 + uVar112;
  uVar98 = uVar98 + iVar13 + (uint)CARRY4(uVar127,uVar112);
  uVar92 = uVar32 >> 0x18;
  uVar1 = uVar32 << 0x18 | (uVar32 >> 8 & 0xff) << 0x10 | (uVar32 >> 0x10 & 0xff) << 8;
  uVar56 = uVar1 | uVar92;
  uVar14 = uVar79 + uVar80;
  uVar32 = uVar135 >> 0x18;
  uVar135 = uVar135 << 0x18 | (uVar135 >> 8 & 0xff) << 0x10 | (uVar135 >> 0x10 & 0xff) << 8;
  uVar8 = uVar135 | uVar32;
  uVar115 = uVar14 + uVar112;
  uVar61 = ((uVar101 * 0x2000000 | uVar113 >> 7) ^
           (uVar101 * 0x40000000 | uVar113 >> 2) ^ (uVar101 >> 0x1c | uVar113 * 0x10)) +
           (uVar99 & uVar100 | uVar101 & (uVar99 | uVar100)) + (uint)CARRY4(uVar79,uVar80) +
           iVar13 + (uint)CARRY4(uVar14,uVar112);
  uVar94 = uVar83 + uVar56 + 0xd5ffb4e2;
  uVar80 = uVar84 ^ uVar87 & (uVar86 ^ uVar84);
  uVar79 = uVar80 + uVar94;
  uVar114 = (uVar87 * 0x800000 | uVar98 >> 9) ^
            (uVar87 >> 0x12 | uVar98 * 0x4000) ^ (uVar87 >> 0xe | uVar98 * 0x40000);
  uVar112 = uVar79 + uVar114;
  uVar95 = uVar113 & uVar85 | uVar115 & (uVar113 | uVar85);
  uVar14 = (uint)((ulonglong)param_2[0xc] >> 0x20);
  uVar127 = (uint)param_2[0xc];
  iVar13 = (uVar111 ^ uVar98 & (uVar97 ^ uVar111)) +
           uVar96 + uVar8 + 0x550c7dc3 + (uint)(0x2a004b1d < uVar56) +
           (uint)CARRY4(uVar83,uVar56 + 0xd5ffb4e2) + (uint)CARRY4(uVar80,uVar94) +
           ((uVar98 * 0x800000 | uVar87 >> 9) ^
           (uVar98 >> 0x12 | uVar87 * 0x4000) ^ (uVar98 >> 0xe | uVar87 * 0x40000)) +
           (uint)CARRY4(uVar79,uVar114);
  uVar94 = (uVar115 * 0x2000000 | uVar61 >> 7) ^
           (uVar115 * 0x40000000 | uVar61 >> 2) ^ (uVar115 >> 0x1c | uVar61 * 0x10);
  uVar88 = uVar82 + uVar112;
  uVar99 = uVar99 + iVar13 + (uint)CARRY4(uVar82,uVar112);
  uVar80 = uVar95 + uVar94;
  uVar9 = uVar80 + uVar112;
  uVar79 = uVar14 >> 0x18;
  uVar83 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8;
  uVar45 = uVar83 | uVar79;
  uVar14 = uVar127 >> 0x18;
  uVar96 = uVar127 << 0x18 | (uVar127 >> 8 & 0xff) << 0x10 | (uVar127 >> 0x10 & 0xff) << 8;
  uVar46 = uVar96 | uVar14;
  uVar15 = (uVar101 & uVar100 | uVar61 & (uVar101 | uVar100)) +
           ((uVar61 * 0x2000000 | uVar115 >> 7) ^
           (uVar61 * 0x40000000 | uVar115 >> 2) ^ (uVar61 >> 0x1c | uVar115 * 0x10)) +
           (uint)CARRY4(uVar95,uVar94) + iVar13 + (uint)CARRY4(uVar80,uVar112);
  uVar80 = uVar84 + uVar45 + 0xf27b896f;
  uVar94 = uVar86 ^ uVar88 & (uVar86 ^ uVar87);
  uVar95 = (uVar88 * 0x800000 | uVar99 >> 9) ^
           (uVar88 >> 0x12 | uVar99 * 0x4000) ^ (uVar88 >> 0xe | uVar99 * 0x40000);
  uVar82 = uVar80 + uVar94;
  uVar114 = uVar95 + uVar82;
  iVar13 = ((uVar99 * 0x800000 | uVar88 >> 9) ^
           (uVar99 >> 0x12 | uVar88 * 0x4000) ^ (uVar99 >> 0xe | uVar88 * 0x40000)) +
           uVar111 + uVar46 + (0xd847690 < uVar45) + 0x72be5d74 +
                     (uint)CARRY4(uVar84,uVar45 + 0xf27b896f) +
           (uVar97 ^ uVar99 & (uVar97 ^ uVar98)) + (uint)CARRY4(uVar80,uVar94) +
           (uint)CARRY4(uVar95,uVar82);
  uVar80 = (uVar9 * 0x2000000 | uVar15 >> 7) ^
           (uVar9 * 0x40000000 | uVar15 >> 2) ^ (uVar9 >> 0x1c | uVar15 * 0x10);
  uVar95 = (uint)((ulonglong)param_2[0xd] >> 0x20);
  uVar111 = (uint)param_2[0xd];
  uVar112 = uVar9 & (uVar113 | uVar115) | uVar113 & uVar115;
  uVar129 = uVar85 + uVar114;
  uVar100 = uVar100 + iVar13 + (uint)CARRY4(uVar85,uVar114);
  uVar82 = uVar80 + uVar112;
  uVar94 = uVar111 >> 0x18;
  uVar84 = uVar111 << 0x18 | (uVar111 >> 8 & 0xff) << 0x10 | (uVar111 >> 0x10 & 0xff) << 8;
  uVar10 = uVar84 | uVar94;
  uVar111 = uVar95 >> 0x18;
  uVar85 = uVar95 << 0x18 | (uVar95 >> 8 & 0xff) << 0x10 | (uVar95 >> 0x10 & 0xff) << 8;
  uVar65 = uVar85 | uVar111;
  uVar11 = uVar82 + uVar114;
  uVar16 = ((uVar15 * 0x2000000 | uVar9 >> 7) ^
           (uVar15 * 0x40000000 | uVar9 >> 2) ^ (uVar15 >> 0x1c | uVar9 * 0x10)) +
           (uVar15 & (uVar101 | uVar61) | uVar101 & uVar61) + (uint)CARRY4(uVar80,uVar112) +
           iVar13 + (uint)CARRY4(uVar82,uVar114);
  local_b8 = CONCAT44(uVar16,uVar11);
  uVar82 = uVar86 + uVar65 + 0x3b1696b1;
  uVar80 = uVar87 ^ uVar129 & (uVar88 ^ uVar87);
  uVar95 = (uVar129 * 0x800000 | uVar100 >> 9) ^
           (uVar129 >> 0xe | uVar100 * 0x40000) ^ (uVar129 >> 0x12 | uVar100 * 0x4000);
  uVar112 = uVar82 + uVar80;
  uVar114 = uVar95 + uVar112;
  iVar13 = ((uVar100 * 0x800000 | uVar129 >> 9) ^
           (uVar100 >> 0xe | uVar129 * 0x40000) ^ (uVar100 >> 0x12 | uVar129 * 0x4000)) +
           uVar97 + uVar10 + (0xc4e9694e < uVar65) + -0x7f214e02 +
                    (uint)CARRY4(uVar86,uVar65 + 0x3b1696b1) +
           (uVar98 ^ uVar100 & (uVar99 ^ uVar98)) + (uint)CARRY4(uVar82,uVar80) +
           (uint)CARRY4(uVar95,uVar112);
  uVar89 = uVar113 + uVar114;
  uVar82 = (uVar11 * 0x2000000 | uVar16 >> 7) ^
           (uVar11 >> 0x1c | uVar16 * 0x10) ^ (uVar11 * 0x40000000 | uVar16 >> 2);
  uVar101 = uVar101 + iVar13 + (uint)CARRY4(uVar113,uVar114);
  uVar112 = uVar9 & uVar115 | uVar11 & (uVar9 | uVar115);
  uVar95 = uVar82 + uVar112;
  uVar17 = (uint)((ulonglong)param_2[0xe] >> 0x20);
  uVar136 = (uint)param_2[0xe];
  uVar80 = uVar17 >> 0x18;
  uVar113 = uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10;
  uVar86 = uVar113 | (uVar17 >> 0x10 & 0xff) << 8;
  uVar66 = uVar86 | uVar80;
  uVar67 = uVar95 + uVar114;
  uVar72 = ((uVar16 * 0x2000000 | uVar11 >> 7) ^
           (uVar16 >> 0x1c | uVar11 * 0x10) ^ (uVar16 * 0x40000000 | uVar11 >> 2)) +
           (uVar15 & uVar61 | uVar16 & (uVar15 | uVar61)) + (uint)CARRY4(uVar82,uVar112) +
           iVar13 + (uint)CARRY4(uVar95,uVar114);
  uVar95 = uVar136 >> 0x18;
  uVar114 = uVar136 << 0x18 | (uVar136 >> 8 & 0xff) << 0x10;
  uVar97 = uVar114 | (uVar136 >> 0x10 & 0xff) << 8;
  uVar47 = uVar97 | uVar95;
  uVar82 = uVar87 + uVar66 + 0x25c71235;
  uVar112 = uVar88 ^ uVar89 & (uVar88 ^ uVar129);
  uVar116 = uVar112 + uVar82;
  uVar127 = (uVar67 * 0x40000000 | uVar72 >> 2) ^ (uVar67 >> 0x1c | uVar72 * 0x10) ^
            (uVar67 * 0x2000000 | uVar72 >> 7);
  uVar68 = uVar67 & (uVar9 | uVar11) | uVar9 & uVar11;
  uVar117 = (uVar89 * 0x800000 | uVar101 >> 9) ^
            (uVar89 >> 0xe | uVar101 * 0x40000) ^ (uVar89 >> 0x12 | uVar101 * 0x4000);
  uVar118 = uVar116 + uVar117;
  iVar13 = (uVar99 ^ uVar101 & (uVar99 ^ uVar100)) +
           uVar98 + uVar47 + 0x9bdc06a7 + (uint)(0xda38edca < uVar66) +
           (uint)CARRY4(uVar87,uVar66 + 0x25c71235) + (uint)CARRY4(uVar112,uVar82) +
           ((uVar101 * 0x800000 | uVar89 >> 9) ^
           (uVar101 >> 0xe | uVar89 * 0x40000) ^ (uVar101 >> 0x12 | uVar89 * 0x4000)) +
           (uint)CARRY4(uVar116,uVar117);
  uVar82 = uVar127 + uVar68;
  uVar73 = (uint)((ulonglong)param_2[0xf] >> 0x20);
  uVar137 = (uint)param_2[0xf];
  uVar130 = uVar115 + uVar118;
  uVar61 = uVar61 + iVar13 + (uint)CARRY4(uVar115,uVar118);
  uVar102 = uVar82 + uVar118;
  uVar119 = ((uVar72 * 0x40000000 | uVar67 >> 2) ^ (uVar72 >> 0x1c | uVar67 * 0x10) ^
            (uVar72 * 0x2000000 | uVar67 >> 7)) +
            (uVar72 & (uVar15 | uVar16) | uVar15 & uVar16) + (uint)CARRY4(uVar127,uVar68) +
            iVar13 + (uint)CARRY4(uVar82,uVar118);
  local_128 = CONCAT44(uVar119,uVar102);
  uVar82 = uVar73 >> 0x18;
  uVar127 = uVar73 << 0x18 | (uVar73 >> 8 & 0xff) << 0x10;
  uVar68 = uVar127 | (uVar73 >> 0x10 & 0xff) << 8;
  uVar118 = uVar68 | uVar82;
  uVar112 = uVar137 >> 0x18;
  uVar115 = uVar137 << 0x18 | (uVar137 >> 8 & 0xff) << 0x10;
  uVar87 = uVar115 | (uVar137 >> 0x10 & 0xff) << 8;
  uVar48 = uVar87 | uVar112;
  uVar98 = uVar88 + uVar118 + 0xcf692694;
  uVar116 = uVar129 ^ uVar130 & (uVar89 ^ uVar129);
  uVar117 = uVar116 + uVar98;
  uVar57 = (uVar130 * 0x800000 | uVar61 >> 9) ^
           (uVar130 >> 0x12 | uVar61 * 0x4000) ^ (uVar130 >> 0xe | uVar61 * 0x40000);
  uVar49 = (uVar102 * 0x40000000 | uVar119 >> 2) ^ (uVar102 >> 0x1c | uVar119 * 0x10) ^
           (uVar102 * 0x2000000 | uVar119 >> 7);
  uVar103 = uVar117 + uVar57;
  iVar13 = (uVar100 ^ uVar61 & (uVar101 ^ uVar100)) +
           uVar99 + uVar48 + 0xc19bf174 + (uint)(0x3096d96b < uVar118) +
           (uint)CARRY4(uVar88,uVar118 + 0xcf692694) + (uint)CARRY4(uVar116,uVar98) +
           ((uVar61 * 0x800000 | uVar130 >> 9) ^
           (uVar61 >> 0x12 | uVar130 * 0x4000) ^ (uVar61 >> 0xe | uVar130 * 0x40000)) +
           (uint)CARRY4(uVar117,uVar57);
  uVar116 = uVar102 & (uVar67 | uVar11) | uVar67 & uVar11;
  uVar11 = uVar116 + uVar49;
  uVar2 = (uVar54 >> 1 | uVar2 << 0x1f) ^ (uVar50 >> 8 | uVar2 << 0x18) ^
          (uVar54 >> 7 | uVar2 << 0x19);
  uVar57 = uVar6 + uVar59 + uVar2;
  uVar98 = (uVar66 << 3 | (uVar136 & 0xff) >> 5) ^ (uVar113 >> 0x13 | uVar47 << 0xd) ^
           (uVar66 >> 6 | uVar95 << 0x1a);
  uVar117 = uVar103 + uVar9;
  uVar88 = iVar13 + uVar15 + CARRY4(uVar103,uVar9);
  uVar113 = uVar103 + uVar11;
  uVar50 = iVar13 + (uVar119 & (uVar72 | uVar16) | uVar72 & uVar16) +
                    ((uVar119 * 0x40000000 | uVar102 >> 2) ^ (uVar119 >> 0x1c | uVar102 * 0x10) ^
                    (uVar119 * 0x2000000 | uVar102 >> 7)) + (uint)CARRY4(uVar116,uVar49) +
           (uint)CARRY4(uVar103,uVar11);
  uVar9 = uVar57 + uVar98;
  uVar11 = uVar7 + uVar12 + (uint)CARRY4(uVar6,uVar59) +
           ((uVar30 >> 1 | uVar21 << 0x1f) ^ (uVar58 >> 8 | uVar21 << 0x18) ^ uVar30 >> 7) +
           (uint)CARRY4(uVar6 + uVar59,uVar2) +
           ((uVar47 << 3 | (uVar17 & 0xff) >> 5) ^ (uVar114 >> 0x13 | uVar66 << 0xd) ^ uVar47 >> 6)
           + (uint)CARRY4(uVar57,uVar98);
  uVar21 = uVar129 + uVar9 + 0x9ef14ad2;
  uVar114 = uVar89 ^ uVar117 & (uVar89 ^ uVar130);
  uVar12 = uVar114 + uVar21;
  uVar58 = (uVar117 >> 0x12 | uVar88 * 0x4000) ^ (uVar117 >> 0xe | uVar88 * 0x40000) ^
           (uVar117 * 0x800000 | uVar88 >> 9);
  uVar15 = (uVar113 * 0x2000000 | uVar50 >> 7) ^
           (uVar113 * 0x40000000 | uVar50 >> 2) ^ (uVar113 >> 0x1c | uVar50 * 0x10);
  uVar2 = uVar12 + uVar58;
  iVar13 = (uVar101 ^ uVar88 & (uVar101 ^ uVar61)) +
           uVar100 + uVar11 + (0x610eb52d < uVar9) + -0x1b64963f +
                     (uint)CARRY4(uVar129,uVar9 + 0x9ef14ad2) + (uint)CARRY4(uVar114,uVar21) +
           ((uVar88 >> 0x12 | uVar117 * 0x4000) ^ (uVar88 >> 0xe | uVar117 * 0x40000) ^
           (uVar88 * 0x800000 | uVar117 >> 9)) + (uint)CARRY4(uVar12,uVar58);
  local_118 = CONCAT44(iVar13,uVar2);
  uVar114 = uVar113 & (uVar67 | uVar102) | uVar67 & uVar102;
  uVar58 = uVar15 + uVar114;
  uVar21 = (uVar120 >> 8 | uVar51 << 0x18) ^ (uVar31 >> 1 | uVar51 << 0x1f) ^
           (uVar31 >> 7 | uVar51 << 0x19);
  uVar51 = uVar43 + uVar54 + uVar21;
  uVar138 = VectorAdd(local_b8,local_118,8);
  uVar127 = (uVar118 << 3 | (uVar137 & 0xff) >> 5) ^ (uVar127 >> 0x13 | uVar48 << 0xd) ^
            (uVar118 >> 6 | uVar112 << 0x1a);
  uVar120 = uVar2 + uVar58;
  uVar16 = iVar13 + ((uVar50 * 0x2000000 | uVar113 >> 7) ^
                    (uVar50 * 0x40000000 | uVar113 >> 2) ^ (uVar50 >> 0x1c | uVar113 * 0x10)) +
                    (uVar50 & (uVar72 | uVar119) | uVar72 & uVar119) + (uint)CARRY4(uVar15,uVar114)
                    + (uint)CARRY4(uVar2,uVar58);
  local_c0 = CONCAT44(uVar16,uVar120);
  uVar114 = uVar51 + uVar127;
  local_b8._0_4_ = (uint)uVar138;
  uVar58 = uVar44 + uVar30 + CARRY4(uVar43,uVar54) +
           ((uVar69 >> 8 | uVar22 << 0x18) ^ (uVar33 >> 1 | uVar22 << 0x1f) ^ uVar33 >> 7) +
           (uint)CARRY4(uVar43 + uVar54,uVar21) +
           ((uVar48 << 3 | (uVar73 & 0xff) >> 5) ^ (uVar115 >> 0x13 | uVar118 << 0xd) ^ uVar48 >> 6)
           + (uint)CARRY4(uVar51,uVar127);
  local_b8._4_4_ = (uint)((ulonglong)uVar138 >> 0x20);
  uVar51 = uVar89 + uVar114 + 0x384f25e3;
  uVar21 = uVar130 ^ (uint)local_b8 & (uVar117 ^ uVar130);
  uVar2 = ((uint)local_b8 >> 0x12 | local_b8._4_4_ << 0xe) ^
          ((uint)local_b8 >> 0xe | local_b8._4_4_ << 0x12) ^
          ((uint)local_b8 << 0x17 | local_b8._4_4_ >> 9);
  uVar22 = uVar21 + uVar51;
  uVar127 = uVar2 + uVar22;
  iVar13 = ((local_b8._4_4_ >> 0x12 | (uint)local_b8 << 0xe) ^
            (local_b8._4_4_ >> 0xe | (uint)local_b8 << 0x12) ^
           (local_b8._4_4_ << 0x17 | (uint)local_b8 >> 9)) +
           (uVar61 ^ local_b8._4_4_ & (uVar88 ^ uVar61)) +
           uVar101 + uVar58 + 0xefbe4786 + (uint)(0xc7b0da1c < uVar114) +
           (uint)CARRY4(uVar89,uVar114 + 0x384f25e3) + (uint)CARRY4(uVar21,uVar51) +
           (uint)CARRY4(uVar2,uVar22);
  local_110 = CONCAT44(iVar13,uVar127);
  uVar138 = VectorAdd(CONCAT44(uVar72,uVar67),local_110,8);
  uVar2 = (uVar120 * 0x2000000 | uVar16 >> 7) ^
          (uVar120 * 0x40000000 | uVar16 >> 2) ^ (uVar120 >> 0x1c | uVar16 * 0x10);
  uVar22 = uVar120 & (uVar113 | uVar102) | uVar113 & uVar102;
  uVar21 = uVar2 + uVar22;
  uVar106 = (uVar90 >> 8 | uVar106 << 0x18) ^ (uVar3 >> 1 | uVar106 << 0x1f) ^
            (uVar3 >> 7 | uVar106 << 0x19);
  uVar51 = (uVar9 >> 0x13 | uVar11 * 0x2000) ^ (uVar9 * 8 | uVar11 >> 0x1d) ^
           (uVar9 >> 6 | uVar11 * 0x4000000);
  uVar115 = uVar127 + uVar21;
  local_168._0_4_ = (uint)uVar138;
  uVar98 = iVar13 + ((uVar16 * 0x2000000 | uVar120 >> 7) ^
                    (uVar16 * 0x40000000 | uVar120 >> 2) ^ (uVar16 >> 0x1c | uVar120 * 0x10)) +
                    (uVar16 & (uVar50 | uVar119) | uVar50 & uVar119) + (uint)CARRY4(uVar2,uVar22) +
                    (uint)CARRY4(uVar127,uVar21);
  uVar21 = uVar56 + uVar31 + uVar106;
  local_168._4_4_ = (uint)((ulonglong)uVar138 >> 0x20);
  uVar15 = uVar21 + uVar51;
  uVar17 = uVar8 + uVar33 + CARRY4(uVar56,uVar31) +
           ((uVar74 >> 8 | uVar52 << 0x18) ^ (uVar5 >> 1 | uVar52 << 0x1f) ^ uVar5 >> 7) +
           (uint)CARRY4(uVar56 + uVar31,uVar106) +
           ((uVar11 >> 0x13 | uVar9 * 0x2000) ^ (uVar11 * 8 | uVar9 >> 0x1d) ^ uVar11 >> 6) +
           (uint)CARRY4(uVar21,uVar51);
  uVar21 = uVar130 + uVar15 + 0x8b8cd5b5;
  uVar51 = ((uint)local_168 >> 0x12 | local_168._4_4_ << 0xe) ^
           ((uint)local_168 >> 0xe | local_168._4_4_ << 0x12) ^
           ((uint)local_168 << 0x17 | local_168._4_4_ >> 9);
  uVar2 = uVar117 ^ (uint)local_168 & (uVar117 ^ (uint)local_b8);
  uVar22 = uVar21 + uVar2;
  uVar52 = uVar22 + uVar51;
  iVar13 = uVar61 + uVar17 + 0xfc19dc6 + (uint)(0x74732a4a < uVar15) +
           (uint)CARRY4(uVar130,uVar15 + 0x8b8cd5b5) +
           (uVar88 ^ local_168._4_4_ & (uVar88 ^ local_b8._4_4_)) + (uint)CARRY4(uVar21,uVar2) +
           ((local_168._4_4_ >> 0x12 | (uint)local_168 << 0xe) ^
            (local_168._4_4_ >> 0xe | (uint)local_168 << 0x12) ^
           (local_168._4_4_ << 0x17 | (uint)local_168 >> 9)) + (uint)CARRY4(uVar22,uVar51);
  local_110 = CONCAT44(iVar13,uVar52);
  uVar2 = (uVar115 * 0x2000000 | uVar98 >> 7) ^
          (uVar115 >> 0x1c | uVar98 * 0x10) ^ (uVar115 * 0x40000000 | uVar98 >> 2);
  uVar22 = uVar115 & (uVar113 | uVar120) | uVar113 & uVar120;
  uVar138 = VectorAdd(local_128,local_110,8);
  uVar21 = uVar2 + uVar22;
  uVar51 = (uVar64 >> 7 | uVar93 << 0x19) ^
           (uVar121 >> 8 | uVar93 << 0x18) ^ (uVar64 >> 1 | uVar93 << 0x1f);
  uVar93 = uVar52 + uVar21;
  local_118._0_4_ = (uint)uVar138;
  uVar121 = iVar13 + ((uVar98 * 0x2000000 | uVar115 >> 7) ^
                     (uVar98 >> 0x1c | uVar115 * 0x10) ^ (uVar98 * 0x40000000 | uVar115 >> 2)) +
                     (uVar98 & (uVar50 | uVar16) | uVar50 & uVar16) + (uint)CARRY4(uVar2,uVar22) +
                     (uint)CARRY4(uVar52,uVar21);
  local_110 = CONCAT44(uVar121,uVar93);
  uVar21 = (uVar114 >> 0x13 | uVar58 * 0x2000) ^ (uVar114 * 8 | uVar58 >> 0x1d) ^
           (uVar114 >> 6 | uVar58 * 0x4000000);
  uVar2 = uVar45 + uVar3 + uVar51;
  uVar12 = uVar2 + uVar21;
  uVar3 = uVar46 + uVar5 + (uint)CARRY4(uVar45,uVar3) +
          (uVar55 >> 7 ^ (uVar75 >> 8 | uVar107 << 0x18) ^ (uVar55 >> 1 | uVar107 << 0x1f)) +
          (uint)CARRY4(uVar45 + uVar3,uVar51) +
          ((uVar58 >> 0x13 | uVar114 * 0x2000) ^ (uVar58 * 8 | uVar114 >> 0x1d) ^ uVar58 >> 6) +
          (uint)CARRY4(uVar2,uVar21);
  local_118._4_4_ = (uint)((ulonglong)uVar138 >> 0x20);
  uVar21 = uVar117 + uVar12 + 0x77ac9c65;
  uVar106 = (uint)local_b8 ^ (uint)local_118 & ((uint)local_168 ^ (uint)local_b8);
  uVar22 = ((uint)local_118 >> 0x12 | local_118._4_4_ << 0xe) ^
           ((uint)local_118 >> 0xe | local_118._4_4_ << 0x12) ^
           ((uint)local_118 << 0x17 | local_118._4_4_ >> 9);
  uVar107 = uVar21 + uVar106;
  uVar51 = (uVar93 * 0x2000000 | uVar121 >> 7) ^
           (uVar93 * 0x40000000 | uVar121 >> 2) ^ (uVar93 >> 0x1c | uVar121 * 0x10);
  uVar2 = uVar115 & uVar120 | uVar93 & (uVar115 | uVar120);
  uVar52 = uVar22 + uVar107;
  iVar13 = ((local_118._4_4_ >> 0x12 | (uint)local_118 << 0xe) ^
            (local_118._4_4_ >> 0xe | (uint)local_118 << 0x12) ^
           (local_118._4_4_ << 0x17 | (uint)local_118 >> 9)) +
           uVar88 + uVar3 + 0x240ca1cc + (uint)(0x8853639a < uVar12) +
           (uint)CARRY4(uVar117,uVar12 + 0x77ac9c65) +
           (local_b8._4_4_ ^ local_118._4_4_ & (local_168._4_4_ ^ local_b8._4_4_)) +
           (uint)CARRY4(uVar21,uVar106) + (uint)CARRY4(uVar22,uVar107);
  uVar21 = uVar2 + uVar51;
  uVar90 = uVar113 + uVar52;
  uVar50 = uVar50 + iVar13 + (uint)CARRY4(uVar113,uVar52);
  uVar106 = uVar21 + uVar52;
  uVar107 = (uVar98 & uVar16 | uVar121 & (uVar98 | uVar16)) +
            ((uVar121 * 0x2000000 | uVar93 >> 7) ^
            (uVar121 * 0x40000000 | uVar93 >> 2) ^ (uVar121 >> 0x1c | uVar93 * 0x10)) +
            (uint)CARRY4(uVar2,uVar51) + iVar13 + (uint)CARRY4(uVar21,uVar52);
  local_90 = CONCAT44(uVar107,uVar106);
  uVar21 = (uVar76 >> 8 | uVar53 << 0x18) ^ (uVar35 >> 1 | uVar53 << 0x1f) ^
           (uVar35 >> 7 | uVar53 << 0x19);
  uVar22 = (uVar15 * 8 | uVar17 >> 0x1d) ^ (uVar15 >> 0x13 | uVar17 * 0x2000) ^
           (uVar15 >> 6 | uVar17 * 0x4000000);
  uVar2 = uVar21 + uVar65 + uVar64;
  uVar120 = uVar2 + uVar22;
  uVar74 = ((uVar91 >> 8 | uVar108 << 0x18) ^ (uVar36 >> 1 | uVar108 << 0x1f) ^ uVar36 >> 7) +
           uVar10 + uVar55 + (uint)CARRY4(uVar65,uVar64) + (uint)CARRY4(uVar21,uVar65 + uVar64) +
           ((uVar17 * 8 | uVar15 >> 0x1d) ^ (uVar17 >> 0x13 | uVar15 * 0x2000) ^ uVar17 >> 6) +
           (uint)CARRY4(uVar2,uVar22);
  uVar52 = (uint)local_b8 + uVar120 + 0x592b0275;
  uVar21 = (uint)local_168 ^ uVar90 & ((uint)local_168 ^ (uint)local_118);
  uVar2 = (uVar90 * 0x800000 | uVar50 >> 9) ^
          (uVar90 >> 0xe | uVar50 * 0x40000) ^ (uVar90 >> 0x12 | uVar50 * 0x4000);
  uVar51 = uVar21 + uVar52;
  uVar22 = uVar51 + uVar2;
  iVar13 = (local_168._4_4_ ^ uVar50 & (local_168._4_4_ ^ local_118._4_4_)) +
           local_b8._4_4_ + uVar74 + (0xa6d4fd8a < uVar120) + 0x2de92c6f +
           (uint)CARRY4((uint)local_b8,uVar120 + 0x592b0275) + (uint)CARRY4(uVar21,uVar52) +
           ((uVar50 * 0x800000 | uVar90 >> 9) ^
           (uVar50 >> 0xe | uVar90 * 0x40000) ^ (uVar50 >> 0x12 | uVar90 * 0x4000)) +
           (uint)CARRY4(uVar51,uVar2);
  uVar138 = VectorAdd(local_c0,CONCAT44(iVar13,uVar22),8);
  local_128._0_4_ = (uint)uVar138;
  local_128._4_4_ = (uint)((ulonglong)uVar138 >> 0x20);
  uVar2 = (uVar37 >> 7 | uVar24 << 0x19) ^
          (uVar37 >> 1 | uVar24 << 0x1f) ^ (uVar104 >> 8 | uVar24 << 0x18);
  uVar108 = uVar66 + uVar35 + uVar2;
  uVar51 = (uVar12 >> 0x13 | uVar3 * 0x2000) ^ (uVar12 * 8 | uVar3 >> 0x1d) ^
           (uVar12 >> 6 | uVar3 * 0x4000000);
  uVar21 = (uVar106 * 0x40000000 | uVar107 >> 2) ^ (uVar106 >> 0x1c | uVar107 * 0x10) ^
           (uVar106 * 0x2000000 | uVar107 >> 7);
  uVar52 = uVar115 & uVar93 | uVar106 & (uVar115 | uVar93);
  uVar127 = uVar51 + uVar108;
  uVar69 = ((uVar3 >> 0x13 | uVar12 * 0x2000) ^ (uVar3 * 8 | uVar12 >> 0x1d) ^ uVar3 >> 6) +
           uVar47 + uVar36 + (uint)CARRY4(uVar66,uVar35) +
           (uVar38 >> 7 ^ (uVar38 >> 1 | uVar60 << 0x1f) ^ (uVar122 >> 8 | uVar60 << 0x18)) +
           (uint)CARRY4(uVar66 + uVar35,uVar2) + (uint)CARRY4(uVar51,uVar108);
  uVar2 = uVar21 + uVar52;
  uVar53 = uVar22 + uVar2;
  uVar60 = iVar13 + ((uVar107 * 0x40000000 | uVar106 >> 2) ^ (uVar107 >> 0x1c | uVar106 * 0x10) ^
                    (uVar107 * 0x2000000 | uVar106 >> 7)) +
                    (uVar98 & uVar121 | uVar107 & (uVar98 | uVar121)) + (uint)CARRY4(uVar21,uVar52)
           + (uint)CARRY4(uVar22,uVar2);
  local_e0 = CONCAT44(uVar60,uVar53);
  uVar51 = (uint)local_168 + uVar127 + 0x6ea6e483;
  uVar22 = (uint)local_118 ^ (uint)local_128 & (uVar90 ^ (uint)local_118);
  uVar21 = ((uint)local_128 << 0x17 | local_128._4_4_ >> 9) ^
           ((uint)local_128 >> 0xe | local_128._4_4_ << 0x12) ^
           ((uint)local_128 >> 0x12 | local_128._4_4_ << 0xe);
  uVar2 = uVar22 + uVar51;
  uVar52 = uVar2 + uVar21;
  iVar13 = (local_118._4_4_ ^ local_128._4_4_ & (uVar50 ^ local_118._4_4_)) +
           local_168._4_4_ +
           uVar69 + (0x91591b7c < uVar127) + 0x4a7484aa +
           (uint)CARRY4((uint)local_168,uVar127 + 0x6ea6e483) + (uint)CARRY4(uVar22,uVar51) +
           ((local_128._4_4_ << 0x17 | (uint)local_128 >> 9) ^
           (local_128._4_4_ >> 0xe | (uint)local_128 << 0x12) ^
           (local_128._4_4_ >> 0x12 | (uint)local_128 << 0xe)) + (uint)CARRY4(uVar2,uVar21);
  uVar138 = VectorAdd(CONCAT44(uVar98,uVar115),CONCAT44(iVar13,uVar52),8);
  local_168._0_4_ = (uint)uVar138;
  uVar2 = (uVar123 >> 8 | uVar109 << 0x18) ^ (uVar39 >> 1 | uVar109 << 0x1f) ^
          (uVar39 >> 7 | uVar109 << 0x19);
  uVar24 = (uint)((ulonglong)uVar138 >> 0x20);
  uVar22 = uVar118 + uVar37 + uVar2;
  uVar51 = (uVar53 >> 0x1c | uVar60 * 0x10) ^ (uVar53 * 0x40000000 | uVar60 >> 2) ^
           (uVar53 * 0x2000000 | uVar60 >> 7);
  uVar21 = (uVar120 * 8 | uVar74 >> 0x1d) ^ (uVar120 >> 0x13 | uVar74 * 0x2000) ^
           (uVar120 >> 6 | uVar74 * 0x4000000);
  uVar113 = uVar22 + uVar21;
  uVar115 = uVar48 + uVar38 + (uint)CARRY4(uVar118,uVar37) +
            ((uVar124 >> 8 | uVar4 << 0x18) ^ (uVar40 >> 1 | uVar4 << 0x1f) ^ uVar40 >> 7) +
            (uint)CARRY4(uVar118 + uVar37,uVar2) +
            ((uVar74 * 8 | uVar120 >> 0x1d) ^ (uVar74 >> 0x13 | uVar120 * 0x2000) ^ uVar74 >> 6) +
            (uint)CARRY4(uVar22,uVar21);
  uVar21 = uVar106 & uVar93 | uVar53 & (uVar106 | uVar93);
  uVar2 = uVar51 + uVar21;
  uVar93 = uVar52 + uVar2;
  uVar108 = iVar13 + ((uVar60 >> 0x1c | uVar53 * 0x10) ^ (uVar60 * 0x40000000 | uVar53 >> 2) ^
                     (uVar60 * 0x2000000 | uVar53 >> 7)) +
                     (uVar107 & uVar121 | uVar60 & (uVar107 | uVar121)) +
                     (uint)CARRY4(uVar51,uVar21) + (uint)CARRY4(uVar52,uVar2);
  local_c0 = CONCAT44(uVar108,uVar93);
  uVar22 = uVar90 ^ (uint)local_168 & (uVar90 ^ (uint)local_128);
  uVar52 = (uint)local_118 + uVar113 + 0xbd41fbd4;
  uVar21 = uVar22 + uVar52;
  uVar2 = ((uint)local_168 << 0x17 | uVar24 >> 9) ^
          ((uint)local_168 >> 0x12 | uVar24 << 0xe) ^ ((uint)local_168 >> 0xe | uVar24 << 0x12);
  uVar51 = uVar21 + uVar2;
  iVar13 = (uVar50 ^ uVar24 & (uVar50 ^ local_128._4_4_)) +
           local_118._4_4_ +
           uVar115 + 0x5cb0a9dc + (uint)(0x42be042b < uVar113) +
           (uint)CARRY4((uint)local_118,uVar113 + 0xbd41fbd4) + (uint)CARRY4(uVar22,uVar52) +
           ((uVar24 << 0x17 | (uint)local_168 >> 9) ^
           (uVar24 >> 0x12 | (uint)local_168 << 0xe) ^ (uVar24 >> 0xe | (uint)local_168 << 0x12)) +
           (uint)CARRY4(uVar21,uVar2);
  uVar2 = (uVar93 * 0x2000000 | uVar108 >> 7) ^
          (uVar93 >> 0x1c | uVar108 * 0x10) ^ (uVar93 * 0x40000000 | uVar108 >> 2);
  uVar121 = uVar106 & uVar53 | uVar93 & (uVar106 | uVar53);
  uVar21 = (uVar128 >> 8 | uVar25 << 0x18) ^ (uVar41 >> 1 | uVar25 << 0x1f) ^
           (uVar41 >> 7 | uVar25 << 0x19);
  uVar109 = uVar39 + uVar21;
  uVar52 = uVar121 + uVar2;
  uVar106 = uVar9 + uVar109;
  uVar138 = VectorAdd(local_110,CONCAT44(iVar13,uVar51),8);
  uVar4 = (uVar127 >> 0x13 | uVar69 * 0x2000) ^ (uVar127 * 8 | uVar69 >> 0x1d) ^
          (uVar127 >> 6 | uVar69 * 0x4000000);
  local_b8._0_4_ = (uint)uVar138;
  uVar22 = uVar51 + uVar52;
  uVar52 = iVar13 + (uVar107 & uVar60 | uVar108 & (uVar107 | uVar60)) +
                    ((uVar108 * 0x2000000 | uVar93 >> 7) ^
                    (uVar108 >> 0x1c | uVar93 * 0x10) ^ (uVar108 * 0x40000000 | uVar93 >> 2)) +
                    (uint)CARRY4(uVar121,uVar2) + (uint)CARRY4(uVar51,uVar52);
  local_100 = CONCAT44(uVar52,uVar22);
  uVar122 = uVar106 + uVar4;
  uVar5 = uVar11 + uVar40 + ((uVar125 >> 8 | uVar81 << 0x18) ^ (uVar42 >> 1 | uVar81 << 0x1f) ^
                            uVar42 >> 7) + (uint)CARRY4(uVar39,uVar21) + (uint)CARRY4(uVar9,uVar109)
          + ((uVar69 >> 0x13 | uVar127 * 0x2000) ^ (uVar69 * 8 | uVar127 >> 0x1d) ^ uVar69 >> 6) +
            (uint)CARRY4(uVar106,uVar4);
  local_b8._4_4_ = (uint)((ulonglong)uVar138 >> 0x20);
  uVar107 = uVar90 + uVar122 + 0x831153b5;
  uVar51 = ((uint)local_b8 >> 0xe | local_b8._4_4_ << 0x12) ^
           ((uint)local_b8 >> 0x12 | local_b8._4_4_ << 0xe) ^
           ((uint)local_b8 << 0x17 | local_b8._4_4_ >> 9);
  uVar21 = (uint)local_128 ^ (uint)local_b8 & ((uint)local_168 ^ (uint)local_128);
  uVar106 = uVar107 + uVar21;
  uVar2 = uVar106 + uVar51;
  iVar13 = uVar50 + uVar5 + (0x7ceeac4a < uVar122) + 0x76f988da +
                    (uint)CARRY4(uVar90,uVar122 + 0x831153b5) +
           (local_128._4_4_ ^ local_b8._4_4_ & (uVar24 ^ local_128._4_4_)) +
           (uint)CARRY4(uVar107,uVar21) +
           ((local_b8._4_4_ >> 0xe | (uint)local_b8 << 0x12) ^
            (local_b8._4_4_ >> 0x12 | (uint)local_b8 << 0xe) ^
           (local_b8._4_4_ << 0x17 | (uint)local_b8 >> 9)) + (uint)CARRY4(uVar106,uVar51);
  uVar4 = (uVar22 * 0x2000000 | uVar52 >> 7) ^
          (uVar22 >> 0x1c | uVar52 * 0x10) ^ (uVar22 * 0x40000000 | uVar52 >> 2);
  uVar21 = uVar22 & (uVar93 | uVar53) | uVar93 & uVar53;
  uVar53 = (uVar6 >> 1 | uVar110 << 0x1f) ^ (uVar131 >> 8 | uVar110 << 0x18) ^
           (uVar6 >> 7 | uVar110 << 0x19);
  uVar107 = uVar41 + uVar53;
  uVar51 = uVar21 + uVar4;
  uVar106 = (uVar113 >> 0x13 | uVar115 * 0x2000) ^ (uVar113 * 8 | uVar115 >> 0x1d) ^
            (uVar113 >> 6 | uVar115 * 0x4000000);
  uVar109 = uVar114 + uVar107;
  uVar138 = VectorAdd(local_90,CONCAT44(iVar13,uVar2),8);
  uVar110 = uVar2 + uVar51;
  uVar25 = iVar13 + (uVar52 & (uVar108 | uVar60) | uVar108 & uVar60) +
                    ((uVar52 * 0x2000000 | uVar22 >> 7) ^
                    (uVar52 >> 0x1c | uVar22 * 0x10) ^ (uVar52 * 0x40000000 | uVar22 >> 2)) +
                    (uint)CARRY4(uVar21,uVar4) + (uint)CARRY4(uVar2,uVar51);
  local_98._0_4_ = (uint)uVar138;
  local_98._4_4_ = (uint)((ulonglong)uVar138 >> 0x20);
  uVar123 = uVar109 + uVar106;
  uVar131 = uVar58 + uVar42 + ((uVar7 >> 1 | uVar78 << 0x1f) ^ (uVar132 >> 8 | uVar78 << 0x18) ^
                              uVar7 >> 7) + (uint)CARRY4(uVar41,uVar53) +
                     (uint)CARRY4(uVar114,uVar107) +
            ((uVar115 >> 0x13 | uVar113 * 0x2000) ^ (uVar115 * 8 | uVar113 >> 0x1d) ^ uVar115 >> 6)
            + (uint)CARRY4(uVar109,uVar106);
  uVar107 = (uint)local_128 + uVar123 + 0xee66dfab;
  uVar106 = ((uint)local_98 >> 0xe | local_98._4_4_ << 0x12) ^
            ((uint)local_98 >> 0x12 | local_98._4_4_ << 0xe) ^
            ((uint)local_98 << 0x17 | local_98._4_4_ >> 9);
  uVar51 = (uint)local_168 ^ (uint)local_98 & ((uint)local_168 ^ (uint)local_b8);
  uVar21 = uVar107 + uVar51;
  uVar2 = uVar21 + uVar106;
  iVar13 = local_128._4_4_ +
           uVar131 + (0x11992054 < uVar123) + 0x983e5152 +
           (uint)CARRY4((uint)local_128,uVar123 + 0xee66dfab) +
           (uVar24 ^ local_98._4_4_ & (uVar24 ^ local_b8._4_4_)) + (uint)CARRY4(uVar107,uVar51) +
           ((local_98._4_4_ >> 0xe | (uint)local_98 << 0x12) ^
            (local_98._4_4_ >> 0x12 | (uint)local_98 << 0xe) ^
           (local_98._4_4_ << 0x17 | (uint)local_98 >> 9)) + (uint)CARRY4(uVar21,uVar106);
  local_110 = CONCAT44(iVar13,uVar2);
  uVar53 = (uVar110 * 0x2000000 | uVar25 >> 7) ^
           (uVar110 >> 0x1c | uVar25 * 0x10) ^ (uVar110 * 0x40000000 | uVar25 >> 2);
  uVar21 = uVar110 & (uVar93 | uVar22) | uVar93 & uVar22;
  uVar107 = (uVar43 >> 1 | uVar26 << 0x1f) ^ (uVar133 >> 8 | uVar26 << 0x18) ^
            (uVar43 >> 7 | uVar26 << 0x19);
  uVar51 = uVar6 + uVar107;
  uVar106 = uVar53 + uVar21;
  uVar60 = (uVar122 * 8 | uVar5 >> 0x1d) ^ (uVar122 >> 0x13 | uVar5 * 0x2000) ^
           (uVar122 >> 6 | uVar5 * 0x4000000);
  uVar4 = uVar15 + uVar51;
  uVar138 = VectorAdd(local_e0,local_110,8);
  uVar93 = uVar2 + uVar106;
  uVar53 = iVar13 + ((uVar25 * 0x2000000 | uVar110 >> 7) ^
                    (uVar25 >> 0x1c | uVar110 * 0x10) ^ (uVar25 * 0x40000000 | uVar110 >> 2)) +
                    (uVar25 & (uVar108 | uVar52) | uVar108 & uVar52) + (uint)CARRY4(uVar53,uVar21) +
           (uint)CARRY4(uVar2,uVar106);
  uVar124 = uVar4 + uVar60;
  uVar132 = uVar17 + uVar7 + ((uVar44 >> 1 | uVar34 << 0x1f) ^ (uVar134 >> 8 | uVar34 << 0x18) ^
                             uVar44 >> 7) + (uint)CARRY4(uVar6,uVar107) +
                     (uint)CARRY4(uVar15,uVar51) +
            ((uVar5 * 8 | uVar122 >> 0x1d) ^ (uVar5 >> 0x13 | uVar122 * 0x2000) ^ uVar5 >> 6) +
            (uint)CARRY4(uVar4,uVar60);
  local_128 = CONCAT44(uVar53,uVar93);
  local_90._0_4_ = (uint)uVar138;
  local_90._4_4_ = (uint)((ulonglong)uVar138 >> 0x20);
  uVar21 = (uint)local_168 + uVar124 + 0x2db43210;
  uVar107 = ((uint)local_90 >> 0xe | local_90._4_4_ << 0x12) ^
            ((uint)local_90 >> 0x12 | local_90._4_4_ << 0xe) ^
            ((uint)local_90 << 0x17 | local_90._4_4_ >> 9);
  uVar2 = (uint)local_b8 ^ (uint)local_90 & ((uint)local_98 ^ (uint)local_b8);
  uVar106 = uVar21 + uVar2;
  uVar51 = uVar106 + uVar107;
  iVar13 = uVar24 + uVar132 + (0xd24bcdef < uVar124) + 0xa831c66d +
           (uint)CARRY4((uint)local_168,uVar124 + 0x2db43210) +
           (local_b8._4_4_ ^ local_90._4_4_ & (local_98._4_4_ ^ local_b8._4_4_)) +
           (uint)CARRY4(uVar21,uVar2) +
           ((local_90._4_4_ >> 0xe | (uint)local_90 << 0x12) ^
            (local_90._4_4_ >> 0x12 | (uint)local_90 << 0xe) ^
           (local_90._4_4_ << 0x17 | (uint)local_90 >> 9)) + (uint)CARRY4(uVar106,uVar107);
  local_130 = CONCAT44(iVar13,uVar51);
  uVar107 = (uVar93 >> 0x1c | uVar53 * 0x10) ^ (uVar93 * 0x40000000 | uVar53 >> 2) ^
            (uVar93 * 0x2000000 | uVar53 >> 7);
  uVar21 = uVar93 & (uVar110 | uVar22) | uVar110 & uVar22;
  uVar60 = (uVar56 >> 1 | uVar32 << 0x1f) ^ (uVar1 >> 8 | uVar32 << 0x18) ^
           (uVar56 >> 7 | uVar32 << 0x19);
  uVar22 = uVar43 + uVar60;
  uVar2 = uVar21 + uVar107;
  uVar106 = (uVar123 * 8 | uVar131 >> 0x1d) ^ (uVar123 >> 0x13 | uVar131 * 0x2000) ^
            (uVar123 >> 6 | uVar131 * 0x4000000);
  uVar4 = uVar12 + uVar22;
  uVar138 = VectorAdd(local_c0,local_130,8);
  uVar108 = uVar51 + uVar2;
  uVar24 = iVar13 + (uVar53 & (uVar25 | uVar52) | uVar25 & uVar52) +
                    ((uVar53 >> 0x1c | uVar93 * 0x10) ^ (uVar53 * 0x40000000 | uVar93 >> 2) ^
                    (uVar53 * 0x2000000 | uVar93 >> 7)) + (uint)CARRY4(uVar21,uVar107) +
           (uint)CARRY4(uVar51,uVar2);
  uVar21 = uVar4 + uVar106;
  uVar60 = uVar3 + uVar44 + ((uVar8 >> 1 | uVar92 << 0x1f) ^ (uVar135 >> 8 | uVar92 << 0x18) ^
                            uVar8 >> 7) + (uint)CARRY4(uVar43,uVar60) + (uint)CARRY4(uVar12,uVar22)
           + ((uVar131 * 8 | uVar123 >> 0x1d) ^ (uVar131 >> 0x13 | uVar123 * 0x2000) ^ uVar131 >> 6)
             + (uint)CARRY4(uVar4,uVar106);
  local_f8 = CONCAT44(uVar24,uVar108);
  local_e0._0_4_ = (uint)uVar138;
  local_e0._4_4_ = (uint)((ulonglong)uVar138 >> 0x20);
  uVar106 = (uint)local_b8 + uVar21 + 0x98fb213f;
  uVar51 = ((uint)local_e0 >> 0xe | local_e0._4_4_ << 0x12) ^
           ((uint)local_e0 >> 0x12 | local_e0._4_4_ << 0xe) ^
           ((uint)local_e0 << 0x17 | local_e0._4_4_ >> 9);
  uVar2 = (uint)local_98 ^ (uint)local_e0 & ((uint)local_98 ^ (uint)local_90);
  uVar52 = uVar2 + uVar106;
  uVar22 = uVar52 + uVar51;
  iVar13 = (local_98._4_4_ ^ local_e0._4_4_ & (local_98._4_4_ ^ local_90._4_4_)) +
           local_b8._4_4_ +
           uVar60 + (0x6704dec0 < uVar21) + 0xb00327c8 +
           (uint)CARRY4((uint)local_b8,uVar21 + 0x98fb213f) + (uint)CARRY4(uVar2,uVar106) +
           ((local_e0._4_4_ >> 0xe | (uint)local_e0 << 0x12) ^
            (local_e0._4_4_ >> 0x12 | (uint)local_e0 << 0xe) ^
           (local_e0._4_4_ << 0x17 | (uint)local_e0 >> 9)) + (uint)CARRY4(uVar52,uVar51);
  uVar51 = (uVar108 >> 0x1c | uVar24 * 0x10) ^ (uVar108 * 0x40000000 | uVar24 >> 2) ^
           (uVar108 * 0x2000000 | uVar24 >> 7);
  uVar52 = uVar108 & (uVar110 | uVar93) | uVar110 & uVar93;
  uVar2 = (uVar45 >> 1 | uVar14 << 0x1f) ^ (uVar83 >> 8 | uVar14 << 0x18) ^
          (uVar45 >> 7 | uVar14 << 0x19);
  uVar107 = uVar56 + uVar2;
  uVar106 = uVar52 + uVar51;
  uVar4 = uVar120 + uVar107;
  uVar109 = (uVar124 >> 0x13 | uVar132 * 0x2000) ^ (uVar124 * 8 | uVar132 >> 0x1d) ^
            (uVar124 >> 6 | uVar132 * 0x4000000);
  uVar138 = VectorAdd(local_100,CONCAT44(iVar13,uVar22),8);
  uVar81 = uVar22 + uVar106;
  uVar34 = iVar13 + (uVar24 & (uVar25 | uVar53) | uVar25 & uVar53) +
                    ((uVar24 >> 0x1c | uVar108 * 0x10) ^ (uVar24 * 0x40000000 | uVar108 >> 2) ^
                    (uVar24 * 0x2000000 | uVar108 >> 7)) + (uint)CARRY4(uVar52,uVar51) +
                    (uint)CARRY4(uVar22,uVar106);
  uVar106 = (uint)((ulonglong)uVar138 >> 0x20);
  uVar26 = (uint)uVar138;
  uVar32 = uVar109 + uVar4;
  uVar50 = ((uVar132 >> 0x13 | uVar124 * 0x2000) ^ (uVar132 * 8 | uVar124 >> 0x1d) ^ uVar132 >> 6) +
           uVar74 + uVar8 + ((uVar46 >> 1 | uVar79 << 0x1f) ^ (uVar96 >> 8 | uVar79 << 0x18) ^
                            uVar46 >> 7) + (uint)CARRY4(uVar56,uVar2) +
                    (uint)CARRY4(uVar120,uVar107) + (uint)CARRY4(uVar109,uVar4);
  uVar2 = (uint)local_98 + uVar32 + 0xbeef0ee4;
  uVar22 = (uint)local_90 ^ ((uint)local_e0 ^ (uint)local_90) & uVar26;
  uVar107 = (uVar26 >> 0x12 | uVar106 << 0xe) ^ (uVar26 >> 0xe | uVar106 << 0x12) ^
            (uVar26 << 0x17 | uVar106 >> 9);
  uVar51 = uVar81 & (uVar108 | uVar93) | uVar108 & uVar93;
  uVar52 = uVar2 + uVar22;
  uVar93 = uVar107 + uVar52;
  iVar13 = ((uVar106 >> 0x12 | uVar26 << 0xe) ^ (uVar106 >> 0xe | uVar26 << 0x12) ^
           (uVar106 << 0x17 | uVar26 >> 9)) +
           local_98._4_4_ + uVar50 + 0xbf597fc7 + (uint)(0x4110f11b < uVar32) +
           (uint)CARRY4((uint)local_98,uVar32 + 0xbeef0ee4) +
           (local_90._4_4_ ^ (local_e0._4_4_ ^ local_90._4_4_) & uVar106) +
           (uint)CARRY4(uVar2,uVar22) + (uint)CARRY4(uVar107,uVar52);
  uVar22 = (uVar81 * 0x2000000 | uVar34 >> 7) ^
           (uVar81 * 0x40000000 | uVar34 >> 2) ^ (uVar81 >> 0x1c | uVar34 * 0x10);
  uVar2 = uVar51 + uVar22;
  uVar4 = uVar110 + uVar93;
  uVar25 = uVar25 + iVar13 + (uint)CARRY4(uVar110,uVar93);
  uVar109 = uVar2 + uVar93;
  uVar78 = (uVar34 & (uVar24 | uVar53) | uVar24 & uVar53) +
           ((uVar34 * 0x2000000 | uVar81 >> 7) ^
           (uVar34 * 0x40000000 | uVar81 >> 2) ^ (uVar34 >> 0x1c | uVar81 * 0x10)) +
           (uint)CARRY4(uVar51,uVar22) + iVar13 + (uint)CARRY4(uVar2,uVar93);
  local_e8 = CONCAT44(uVar78,uVar109);
  uVar52 = (uVar85 >> 8 | uVar94 << 0x18) ^ (uVar65 >> 1 | uVar94 << 0x1f) ^
           (uVar65 >> 7 | uVar94 << 0x19);
  uVar2 = uVar45 + uVar52;
  uVar51 = (uVar21 >> 0x13 | uVar60 * 0x2000) ^ (uVar21 * 8 | uVar60 >> 0x1d) ^
           (uVar21 >> 6 | uVar60 * 0x4000000);
  uVar22 = uVar127 + uVar2;
  uVar91 = uVar22 + uVar51;
  uVar104 = uVar69 + uVar46 + ((uVar84 >> 8 | uVar111 << 0x18) ^ (uVar10 >> 1 | uVar111 << 0x1f) ^
                              uVar10 >> 7) + (uint)CARRY4(uVar45,uVar52) +
                     (uint)CARRY4(uVar127,uVar2) +
            ((uVar60 >> 0x13 | uVar21 * 0x2000) ^ (uVar60 * 8 | uVar21 >> 0x1d) ^ uVar60 >> 6) +
            (uint)CARRY4(uVar22,uVar51);
  uVar53 = (uint)local_90 + uVar91 + 0x3da88fc2;
  uVar2 = (uint)local_e0 ^ uVar4 & ((uint)local_e0 ^ uVar26);
  uVar22 = (uVar4 >> 0x12 | uVar25 * 0x4000) ^ (uVar4 >> 0xe | uVar25 * 0x40000) ^
           (uVar4 * 0x800000 | uVar25 >> 9);
  uVar107 = uVar53 + uVar2;
  uVar51 = (uVar86 >> 8 | uVar95 << 0x18) ^ (uVar66 >> 1 | uVar95 << 0x1f) ^
           (uVar66 >> 7 | uVar95 << 0x19);
  uVar52 = uVar65 + uVar51;
  uVar93 = uVar107 + uVar22;
  iVar13 = local_90._4_4_ +
           uVar104 + 0xc6e00bf3 + (uint)(0xc257703d < uVar91) +
           (uint)CARRY4((uint)local_90,uVar91 + 0x3da88fc2) +
           (local_e0._4_4_ ^ uVar25 & (local_e0._4_4_ ^ uVar106)) + (uint)CARRY4(uVar53,uVar2) +
           ((uVar25 >> 0x12 | uVar4 * 0x4000) ^ (uVar25 >> 0xe | uVar4 * 0x40000) ^
           (uVar25 * 0x800000 | uVar4 >> 9)) + (uint)CARRY4(uVar107,uVar22);
  local_a0 = CONCAT44(iVar13,uVar93);
  uVar107 = uVar113 + uVar52;
  uVar138 = VectorAdd(local_128,local_a0,8);
  uVar2 = (uVar32 >> 0x13 | uVar50 * 0x2000) ^ (uVar32 * 8 | uVar50 >> 0x1d) ^
          (uVar32 >> 6 | uVar50 * 0x4000000);
  uVar22 = (uVar109 * 0x40000000 | uVar78 >> 2) ^ (uVar109 >> 0x1c | uVar78 * 0x10) ^
           (uVar109 * 0x2000000 | uVar78 >> 7);
  uVar90 = uVar107 + uVar2;
  uVar108 = uVar109 & (uVar108 | uVar81) | uVar108 & uVar81;
  uVar121 = uVar115 + uVar10 + ((uVar97 >> 8 | uVar80 << 0x18) ^ (uVar47 >> 1 | uVar80 << 0x1f) ^
                               uVar47 >> 7) + (uint)CARRY4(uVar65,uVar51) +
                      (uint)CARRY4(uVar113,uVar52) +
            ((uVar50 >> 0x13 | uVar32 * 0x2000) ^ (uVar50 * 8 | uVar32 >> 0x1d) ^ uVar50 >> 6) +
            (uint)CARRY4(uVar107,uVar2);
  uVar2 = uVar108 + uVar22;
  local_100._0_4_ = (uint)uVar138;
  local_100._4_4_ = (uint)((ulonglong)uVar138 >> 0x20);
  uVar107 = uVar93 + uVar2;
  uVar108 = iVar13 + (uVar78 & (uVar24 | uVar34) | uVar24 & uVar34) +
                     ((uVar78 * 0x40000000 | uVar109 >> 2) ^ (uVar78 >> 0x1c | uVar109 * 0x10) ^
                     (uVar78 * 0x2000000 | uVar109 >> 7)) + (uint)CARRY4(uVar108,uVar22) +
                     (uint)CARRY4(uVar93,uVar2);
  local_b8 = CONCAT44(uVar108,uVar107);
  uVar52 = (uint)local_e0 + uVar90 + 0x930aa725;
  uVar2 = uVar26 ^ (uint)local_100 & (uVar4 ^ uVar26);
  uVar22 = ((uint)local_100 >> 0xe | local_100._4_4_ << 0x12) ^
           ((uint)local_100 >> 0x12 | local_100._4_4_ << 0xe) ^
           ((uint)local_100 << 0x17 | local_100._4_4_ >> 9);
  uVar51 = uVar2 + uVar52;
  uVar93 = uVar51 + uVar22;
  iVar13 = (uVar106 ^ local_100._4_4_ & (uVar25 ^ uVar106)) +
           local_e0._4_4_ +
           uVar121 + (0x6cf558da < uVar90) + 0xd5a79147 +
           (uint)CARRY4((uint)local_e0,uVar90 + 0x930aa725) + (uint)CARRY4(uVar2,uVar52) +
           ((local_100._4_4_ >> 0xe | (uint)local_100 << 0x12) ^
            (local_100._4_4_ >> 0x12 | (uint)local_100 << 0xe) ^
           (local_100._4_4_ << 0x17 | (uint)local_100 >> 9)) + (uint)CARRY4(uVar51,uVar22);
  uVar138 = VectorAdd(local_f8,CONCAT44(iVar13,uVar93),8);
  local_158._0_4_ = (uint)uVar138;
  local_158._4_4_ = (uint)((ulonglong)uVar138 >> 0x20);
  uVar2 = (uVar118 >> 1 | uVar112 << 0x1f) ^ (uVar68 >> 8 | uVar112 << 0x18) ^
          (uVar118 >> 7 | uVar112 << 0x19);
  uVar51 = uVar66 + uVar2;
  uVar52 = uVar122 + uVar51;
  uVar22 = (uVar107 * 0x2000000 | uVar108 >> 7) ^
           (uVar107 >> 0x1c | uVar108 * 0x10) ^ (uVar107 * 0x40000000 | uVar108 >> 2);
  uVar53 = (uVar91 * 8 | uVar104 >> 0x1d) ^ (uVar91 >> 0x13 | uVar104 * 0x2000) ^
           (uVar91 >> 6 | uVar104 * 0x4000000);
  uVar24 = uVar109 & uVar81 | uVar107 & (uVar109 | uVar81);
  uVar128 = uVar52 + uVar53;
  uVar133 = uVar5 + uVar47 + ((uVar48 >> 1 | uVar82 << 0x1f) ^ (uVar87 >> 8 | uVar82 << 0x18) ^
                             uVar48 >> 7) + (uint)CARRY4(uVar66,uVar2) +
                    (uint)CARRY4(uVar122,uVar51) +
            ((uVar104 * 8 | uVar91 >> 0x1d) ^ (uVar104 >> 0x13 | uVar91 * 0x2000) ^ uVar104 >> 6) +
            (uint)CARRY4(uVar52,uVar53);
  uVar2 = uVar22 + uVar24;
  uVar52 = uVar93 + uVar2;
  uVar93 = iVar13 + ((uVar108 * 0x2000000 | uVar107 >> 7) ^
                    (uVar108 >> 0x1c | uVar107 * 0x10) ^ (uVar108 * 0x40000000 | uVar107 >> 2)) +
                    (uVar78 & uVar34 | uVar108 & (uVar78 | uVar34)) + (uint)CARRY4(uVar22,uVar24) +
           (uint)CARRY4(uVar93,uVar2);
  local_128 = CONCAT44(uVar93,uVar52);
  uVar53 = uVar26 + uVar128 + 0xe003826f;
  uVar22 = uVar4 ^ (uint)local_158 & (uVar4 ^ (uint)local_100);
  uVar51 = uVar22 + uVar53;
  uVar2 = ((uint)local_158 >> 0xe | local_158._4_4_ << 0x12) ^
          ((uint)local_158 >> 0x12 | local_158._4_4_ << 0xe) ^
          ((uint)local_158 << 0x17 | local_158._4_4_ >> 9);
  uVar110 = uVar51 + uVar2;
  iVar13 = (uVar25 ^ local_158._4_4_ & (uVar25 ^ local_100._4_4_)) +
           uVar106 + uVar133 + (0x1ffc7d90 < uVar128) + 0x6ca6351 +
           (uint)CARRY4(uVar26,uVar128 + 0xe003826f) + (uint)CARRY4(uVar22,uVar53) +
           ((local_158._4_4_ >> 0xe | (uint)local_158 << 0x12) ^
            (local_158._4_4_ >> 0x12 | (uint)local_158 << 0xe) ^
           (local_158._4_4_ << 0x17 | (uint)local_158 >> 9)) + (uint)CARRY4(uVar51,uVar2);
  local_98 = CONCAT44(iVar13,uVar110);
  uVar138 = VectorAdd(CONCAT44(uVar34,uVar81),local_98,8);
  uVar51 = (uVar52 * 0x40000000 | uVar93 >> 2) ^ (uVar52 >> 0x1c | uVar93 * 0x10) ^
           (uVar52 * 0x2000000 | uVar93 >> 7);
  uVar106 = uVar109 & uVar107 | uVar52 & (uVar109 | uVar107);
  uVar22 = (uVar9 >> 1 | uVar11 * -0x80000000) ^ (uVar9 >> 8 | uVar11 * 0x1000000) ^
           (uVar9 >> 7 | uVar11 * 0x2000000);
  uVar24 = uVar118 + uVar22;
  uVar53 = uVar106 + uVar51;
  uVar2 = (uVar90 >> 0x13 | uVar121 * 0x2000) ^ (uVar90 * 8 | uVar121 >> 0x1d) ^
          (uVar90 >> 6 | uVar121 * 0x4000000);
  uVar109 = uVar123 + uVar24;
  uVar34 = uVar110 + uVar53;
  uVar78 = iVar13 + (uVar78 & uVar108 | uVar93 & (uVar78 | uVar108)) +
                    ((uVar93 * 0x40000000 | uVar52 >> 2) ^ (uVar93 >> 0x1c | uVar52 * 0x10) ^
                    (uVar93 * 0x2000000 | uVar52 >> 7)) + (uint)CARRY4(uVar106,uVar51) +
                    (uint)CARRY4(uVar110,uVar53);
  uVar112 = uVar109 + uVar2;
  uVar75 = uVar131 + uVar48 + ((uVar11 >> 1 | uVar9 * -0x80000000) ^
                               (uVar11 >> 8 | uVar9 * 0x1000000) ^ uVar11 >> 7) +
                     (uint)CARRY4(uVar118,uVar22) + (uint)CARRY4(uVar123,uVar24) +
           ((uVar121 >> 0x13 | uVar90 * 0x2000) ^ (uVar121 * 8 | uVar90 >> 0x1d) ^ uVar121 >> 6) +
           (uint)CARRY4(uVar109,uVar2);
  local_150._0_4_ = (uint)uVar138;
  local_150._4_4_ = (uint)((ulonglong)uVar138 >> 0x20);
  local_138 = CONCAT44(uVar78,uVar34);
  uVar2 = uVar4 + uVar112 + 0xa0e6e70;
  uVar53 = ((uint)local_150 >> 0x12 | local_150._4_4_ << 0xe) ^
           ((uint)local_150 >> 0xe | local_150._4_4_ << 0x12) ^
           ((uint)local_150 << 0x17 | local_150._4_4_ >> 9);
  uVar106 = (uint)local_100 ^ (uint)local_150 & ((uint)local_158 ^ (uint)local_100);
  uVar22 = uVar2 + uVar106;
  uVar51 = uVar22 + uVar53;
  iVar13 = uVar25 + uVar75 + 0x14292967 + (uint)(0xf5f1918f < uVar112) +
           (uint)CARRY4(uVar4,uVar112 + 0xa0e6e70) +
           (local_100._4_4_ ^ local_150._4_4_ & (local_158._4_4_ ^ local_100._4_4_)) +
           (uint)CARRY4(uVar2,uVar106) +
           ((local_150._4_4_ >> 0x12 | (uint)local_150 << 0xe) ^
            (local_150._4_4_ >> 0xe | (uint)local_150 << 0x12) ^
           (local_150._4_4_ << 0x17 | (uint)local_150 >> 9)) + (uint)CARRY4(uVar22,uVar53);
  uVar53 = (uVar34 * 0x2000000 | uVar78 >> 7) ^
           (uVar34 >> 0x1c | uVar78 * 0x10) ^ (uVar34 * 0x40000000 | uVar78 >> 2);
  uVar2 = uVar34 & (uVar52 | uVar107) | uVar52 & uVar107;
  uVar107 = (uVar114 >> 1 | uVar58 * -0x80000000) ^ (uVar114 >> 8 | uVar58 * 0x1000000) ^
            (uVar114 >> 7 | uVar58 * 0x2000000);
  uVar106 = uVar9 + uVar107;
  uVar22 = uVar2 + uVar53;
  uVar24 = uVar124 + uVar106;
  uVar138 = VectorAdd(local_e8,CONCAT44(iVar13,uVar51),8);
  uVar4 = (uVar128 >> 0x13 | uVar133 * 0x2000) ^ (uVar128 * 8 | uVar133 >> 0x1d) ^
          (uVar128 >> 6 | uVar133 * 0x4000000);
  uVar110 = uVar51 + uVar22;
  uVar81 = iVar13 + (uVar78 & (uVar93 | uVar108) | uVar93 & uVar108) +
                    ((uVar78 * 0x2000000 | uVar34 >> 7) ^
                    (uVar78 >> 0x1c | uVar34 * 0x10) ^ (uVar78 * 0x40000000 | uVar34 >> 2)) +
                    (uint)CARRY4(uVar2,uVar53) + (uint)CARRY4(uVar51,uVar22);
  uVar2 = uVar24 + uVar4;
  uVar24 = uVar132 + uVar11 + ((uVar58 >> 1 | uVar114 * -0x80000000) ^
                               (uVar58 >> 8 | uVar114 * 0x1000000) ^ uVar58 >> 7) +
                              (uint)CARRY4(uVar9,uVar107) + (uint)CARRY4(uVar124,uVar106) +
           ((uVar133 >> 0x13 | uVar128 * 0x2000) ^ (uVar133 * 8 | uVar128 >> 0x1d) ^ uVar133 >> 6) +
           (uint)CARRY4(uVar24,uVar4);
  local_e8._0_4_ = (uint)uVar138;
  local_e8._4_4_ = (uint)((ulonglong)uVar138 >> 0x20);
  uVar108 = (uint)local_100 + uVar2 + 0x46d22ffc;
  uVar107 = ((uint)local_e8 >> 0xe | local_e8._4_4_ << 0x12) ^
            ((uint)local_e8 >> 0x12 | local_e8._4_4_ << 0xe) ^
            ((uint)local_e8 << 0x17 | local_e8._4_4_ >> 9);
  uVar106 = (uint)local_158 ^ (uint)local_e8 & ((uint)local_158 ^ (uint)local_150);
  uVar22 = uVar108 + uVar106;
  uVar51 = uVar22 + uVar107;
  iVar13 = local_100._4_4_ +
           uVar24 + 0x27b70a85 + (uint)(0xb92dd003 < uVar2) +
           (uint)CARRY4((uint)local_100,uVar2 + 0x46d22ffc) +
           (local_158._4_4_ ^ local_e8._4_4_ & (local_158._4_4_ ^ local_150._4_4_)) +
           (uint)CARRY4(uVar108,uVar106) +
           ((local_e8._4_4_ >> 0xe | (uint)local_e8 << 0x12) ^
            (local_e8._4_4_ >> 0x12 | (uint)local_e8 << 0xe) ^
           (local_e8._4_4_ << 0x17 | (uint)local_e8 >> 9)) + (uint)CARRY4(uVar22,uVar107);
  uVar106 = (uVar110 >> 0x1c | uVar81 * 0x10) ^ (uVar110 * 0x40000000 | uVar81 >> 2) ^
            (uVar110 * 0x2000000 | uVar81 >> 7);
  uVar22 = uVar110 & (uVar52 | uVar34) | uVar52 & uVar34;
  uVar4 = (uVar15 >> 1 | uVar17 * -0x80000000) ^ (uVar15 >> 8 | uVar17 * 0x1000000) ^
          (uVar15 >> 7 | uVar17 * 0x2000000);
  uVar52 = uVar114 + uVar4;
  uVar107 = uVar22 + uVar106;
  uVar109 = uVar21 + uVar52;
  uVar138 = VectorAdd(local_b8,CONCAT44(iVar13,uVar51),8);
  uVar25 = (uVar112 >> 0x13 | uVar75 * 0x2000) ^ (uVar112 * 8 | uVar75 >> 0x1d) ^
           (uVar112 >> 6 | uVar75 * 0x4000000);
  uVar108 = uVar51 + uVar107;
  uVar53 = iVar13 + (uVar81 & (uVar93 | uVar78) | uVar93 & uVar78) +
                    ((uVar81 >> 0x1c | uVar110 * 0x10) ^ (uVar81 * 0x40000000 | uVar110 >> 2) ^
                    (uVar81 * 0x2000000 | uVar110 >> 7)) + (uint)CARRY4(uVar22,uVar106) +
           (uint)CARRY4(uVar51,uVar107);
  uVar22 = uVar109 + uVar25;
  local_100 = CONCAT44(uVar53,uVar108);
  uVar4 = uVar60 + uVar58 + ((uVar17 >> 1 | uVar15 * -0x80000000) ^
                             (uVar17 >> 8 | uVar15 * 0x1000000) ^ uVar17 >> 7) +
                            (uint)CARRY4(uVar114,uVar4) + (uint)CARRY4(uVar21,uVar52) +
          ((uVar75 >> 0x13 | uVar112 * 0x2000) ^ (uVar75 * 8 | uVar112 >> 0x1d) ^ uVar75 >> 6) +
          (uint)CARRY4(uVar109,uVar25);
  local_f8._0_4_ = (uint)uVar138;
  local_f8._4_4_ = (uint)((ulonglong)uVar138 >> 0x20);
  uVar51 = (uint)local_158 + uVar22 + 0x5c26c926;
  uVar52 = ((uint)local_f8 >> 0xe | local_f8._4_4_ << 0x12) ^
           ((uint)local_f8 >> 0x12 | local_f8._4_4_ << 0xe) ^
           ((uint)local_f8 << 0x17 | local_f8._4_4_ >> 9);
  uVar106 = (uint)local_150 ^ (uint)local_f8 & ((uint)local_e8 ^ (uint)local_150);
  uVar107 = uVar51 + uVar106;
  uVar93 = uVar107 + uVar52;
  iVar13 = local_158._4_4_ + uVar4 + 0x2e1b2138 + (uint)(0xa3d936d9 < uVar22) +
           (uint)CARRY4((uint)local_158,uVar22 + 0x5c26c926) +
           (local_150._4_4_ ^ local_f8._4_4_ & (local_e8._4_4_ ^ local_150._4_4_)) +
           (uint)CARRY4(uVar51,uVar106) +
           ((local_f8._4_4_ >> 0xe | (uint)local_f8 << 0x12) ^
            (local_f8._4_4_ >> 0x12 | (uint)local_f8 << 0xe) ^
           (local_f8._4_4_ << 0x17 | (uint)local_f8 >> 9)) + (uint)CARRY4(uVar107,uVar52);
  uVar25 = (uVar108 * 0x2000000 | uVar53 >> 7) ^
           (uVar108 >> 0x1c | uVar53 * 0x10) ^ (uVar108 * 0x40000000 | uVar53 >> 2);
  uVar51 = uVar108 & (uVar110 | uVar34) | uVar110 & uVar34;
  uVar109 = (uVar12 >> 1 | uVar3 * -0x80000000) ^ (uVar12 >> 8 | uVar3 * 0x1000000) ^
            (uVar12 >> 7 | uVar3 * 0x2000000);
  uVar107 = uVar15 + uVar109;
  uVar52 = uVar51 + uVar25;
  uVar106 = (uVar2 >> 0x13 | uVar24 * 0x2000) ^ (uVar2 * 8 | uVar24 >> 0x1d) ^
            (uVar2 >> 6 | uVar24 * 0x4000000);
  uVar34 = uVar32 + uVar107;
  uVar138 = VectorAdd(local_128,CONCAT44(iVar13,uVar93),8);
  uVar79 = uVar93 + uVar52;
  uVar14 = iVar13 + (uVar53 & (uVar81 | uVar78) | uVar81 & uVar78) +
                    ((uVar53 * 0x2000000 | uVar108 >> 7) ^
                    (uVar53 >> 0x1c | uVar108 * 0x10) ^ (uVar53 * 0x40000000 | uVar108 >> 2)) +
                    (uint)CARRY4(uVar51,uVar25) + (uint)CARRY4(uVar93,uVar52);
  uVar51 = uVar34 + uVar106;
  uVar109 = uVar50 + uVar17 + ((uVar3 >> 1 | uVar12 * -0x80000000) ^
                               (uVar3 >> 8 | uVar12 * 0x1000000) ^ uVar3 >> 7) +
                              (uint)CARRY4(uVar15,uVar109) + (uint)CARRY4(uVar32,uVar107) +
            ((uVar24 >> 0x13 | uVar2 * 0x2000) ^ (uVar24 * 8 | uVar2 >> 0x1d) ^ uVar24 >> 6) +
            (uint)CARRY4(uVar34,uVar106);
  local_158 = CONCAT44(uVar14,uVar79);
  local_b8._0_4_ = (uint)uVar138;
  local_b8._4_4_ = (uint)((ulonglong)uVar138 >> 0x20);
  uVar25 = (uint)local_150 + uVar51 + 0x5ac42aed;
  uVar93 = ((uint)local_b8 >> 0xe | local_b8._4_4_ << 0x12) ^
           ((uint)local_b8 >> 0x12 | local_b8._4_4_ << 0xe) ^
           ((uint)local_b8 << 0x17 | local_b8._4_4_ >> 9);
  uVar52 = (uint)local_e8 ^ (uint)local_b8 & ((uint)local_e8 ^ (uint)local_f8);
  uVar106 = uVar25 + uVar52;
  uVar107 = uVar106 + uVar93;
  iVar13 = local_150._4_4_ +
           uVar109 + 0x4d2c6dfc + (uint)(0xa53bd512 < uVar51) +
           (uint)CARRY4((uint)local_150,uVar51 + 0x5ac42aed) +
           (local_e8._4_4_ ^ local_b8._4_4_ & (local_e8._4_4_ ^ local_f8._4_4_)) +
           (uint)CARRY4(uVar25,uVar52) +
           ((local_b8._4_4_ >> 0xe | (uint)local_b8 << 0x12) ^
            (local_b8._4_4_ >> 0x12 | (uint)local_b8 << 0xe) ^
           (local_b8._4_4_ << 0x17 | (uint)local_b8 >> 9)) + (uint)CARRY4(uVar106,uVar93);
  local_128 = CONCAT44(iVar13,uVar107);
  uVar78 = (uVar79 * 0x2000000 | uVar14 >> 7) ^
           (uVar79 >> 0x1c | uVar14 * 0x10) ^ (uVar79 * 0x40000000 | uVar14 >> 2);
  uVar106 = uVar79 & (uVar110 | uVar108) | uVar110 & uVar108;
  uVar52 = (uVar120 >> 1 | uVar74 * -0x80000000) ^ (uVar120 >> 8 | uVar74 * 0x1000000) ^
           (uVar120 >> 7 | uVar74 * 0x2000000);
  uVar25 = uVar12 + uVar52;
  uVar93 = uVar106 + uVar78;
  uVar26 = uVar91 + uVar25;
  uVar92 = (uVar22 * 8 | uVar4 >> 0x1d) ^ (uVar22 >> 0x13 | uVar4 * 0x2000) ^
           (uVar22 >> 6 | uVar4 * 0x4000000);
  uVar138 = VectorAdd(local_138,local_128,8);
  uVar94 = uVar107 + uVar93;
  uVar82 = iVar13 + (uVar14 & (uVar81 | uVar53) | uVar81 & uVar53) +
                    ((uVar14 * 0x2000000 | uVar79 >> 7) ^
                    (uVar14 >> 0x1c | uVar79 * 0x10) ^ (uVar14 * 0x40000000 | uVar79 >> 2)) +
                    (uint)CARRY4(uVar106,uVar78) + (uint)CARRY4(uVar107,uVar93);
  uVar34 = (uint)((ulonglong)uVar138 >> 0x20);
  uVar125 = (uint)uVar138;
  uVar95 = uVar92 + uVar26;
  local_e0 = CONCAT44(uVar82,uVar94);
  uVar114 = ((uVar4 * 8 | uVar22 >> 0x1d) ^ (uVar4 >> 0x13 | uVar22 * 0x2000) ^ uVar4 >> 6) +
            uVar104 + uVar3 + ((uVar74 >> 1 | uVar120 * -0x80000000) ^
                               (uVar74 >> 8 | uVar120 * 0x1000000) ^ uVar74 >> 7) +
                      (uint)CARRY4(uVar12,uVar52) + (uint)CARRY4(uVar91,uVar25) +
            (uint)CARRY4(uVar92,uVar26);
  uVar52 = (uint)local_e8 + uVar95 + 0x9d95b3df;
  uVar106 = (uint)local_f8 ^ ((uint)local_b8 ^ (uint)local_f8) & uVar125;
  uVar93 = (uVar125 << 0x17 | uVar34 >> 9) ^
           (uVar125 >> 0x12 | uVar34 << 0xe) ^ (uVar125 >> 0xe | uVar34 << 0x12);
  uVar107 = uVar94 & (uVar79 | uVar108) | uVar79 & uVar108;
  uVar108 = uVar52 + uVar106;
  uVar25 = uVar93 + uVar108;
  iVar13 = ((uVar34 << 0x17 | uVar125 >> 9) ^
           (uVar34 >> 0x12 | uVar125 << 0xe) ^ (uVar34 >> 0xe | uVar125 << 0x12)) +
           local_e8._4_4_ + uVar114 + 0x53380d13 + (uint)(0x626a4c20 < uVar95) +
           (uint)CARRY4((uint)local_e8,uVar95 + 0x9d95b3df) +
           (local_f8._4_4_ ^ (local_b8._4_4_ ^ local_f8._4_4_) & uVar34) +
           (uint)CARRY4(uVar52,uVar106) + (uint)CARRY4(uVar93,uVar108);
  uVar108 = (uVar94 * 0x2000000 | uVar82 >> 7) ^
            (uVar94 * 0x40000000 | uVar82 >> 2) ^ (uVar94 >> 0x1c | uVar82 * 0x10);
  uVar93 = uVar107 + uVar108;
  uVar52 = uVar110 + uVar25;
  uVar81 = uVar81 + iVar13 + (uint)CARRY4(uVar110,uVar25);
  uVar106 = uVar93 + uVar25;
  uVar25 = (uVar82 & (uVar14 | uVar53) | uVar14 & uVar53) +
           ((uVar82 * 0x2000000 | uVar94 >> 7) ^
           (uVar82 * 0x40000000 | uVar94 >> 2) ^ (uVar82 >> 0x1c | uVar94 * 0x10)) +
           (uint)CARRY4(uVar107,uVar108) + iVar13 + (uint)CARRY4(uVar93,uVar25);
  uVar93 = (uVar127 >> 8 | uVar69 * 0x1000000) ^ (uVar127 >> 1 | uVar69 * -0x80000000) ^
           (uVar127 >> 7 | uVar69 * 0x2000000);
  uVar108 = uVar120 + uVar93;
  uVar78 = (uVar51 >> 0x13 | uVar109 * 0x2000) ^ (uVar51 * 8 | uVar109 >> 0x1d) ^
           (uVar51 >> 6 | uVar109 * 0x4000000);
  uVar53 = uVar90 + uVar108;
  uVar107 = uVar53 + uVar78;
  uVar78 = uVar121 + uVar74 + ((uVar69 >> 8 | uVar127 * 0x1000000) ^
                               (uVar69 >> 1 | uVar127 * -0x80000000) ^ uVar69 >> 7) +
                              (uint)CARRY4(uVar120,uVar93) + (uint)CARRY4(uVar90,uVar108) +
           ((uVar109 >> 0x13 | uVar51 * 0x2000) ^ (uVar109 * 8 | uVar51 >> 0x1d) ^ uVar109 >> 6) +
           (uint)CARRY4(uVar53,uVar78);
  uVar93 = (uint)local_f8 + uVar107 + 0x8baf63de;
  uVar108 = (uint)local_b8 ^ uVar52 & ((uint)local_b8 ^ uVar125);
  uVar53 = (uVar52 >> 0x12 | uVar81 * 0x4000) ^ (uVar52 >> 0xe | uVar81 * 0x40000) ^
           (uVar52 * 0x800000 | uVar81 >> 9);
  uVar111 = uVar93 + uVar108;
  uVar110 = (uVar113 >> 8 | uVar115 * 0x1000000) ^ (uVar113 >> 1 | uVar115 * -0x80000000) ^
            (uVar113 >> 7 | uVar115 * 0x2000000);
  uVar26 = uVar127 + uVar110;
  uVar92 = uVar111 + uVar53;
  iVar13 = local_f8._4_4_ + uVar78 + 0x650a7354 + (uint)(0x74509c21 < uVar107) +
           (uint)CARRY4((uint)local_f8,uVar107 + 0x8baf63de) +
           (local_b8._4_4_ ^ uVar81 & (local_b8._4_4_ ^ uVar34)) + (uint)CARRY4(uVar93,uVar108) +
           ((uVar81 >> 0x12 | uVar52 * 0x4000) ^ (uVar81 >> 0xe | uVar52 * 0x40000) ^
           (uVar81 * 0x800000 | uVar52 >> 9)) + (uint)CARRY4(uVar111,uVar53);
  uVar53 = uVar128 + uVar26;
  uVar138 = VectorAdd(local_100,CONCAT44(iVar13,uVar92),8);
  uVar108 = (uVar95 * 8 | uVar114 >> 0x1d) ^ (uVar95 >> 0x13 | uVar114 * 0x2000) ^
            (uVar95 >> 6 | uVar114 * 0x4000000);
  uVar93 = (uVar106 * 0x40000000 | uVar25 >> 2) ^ (uVar106 >> 0x1c | uVar25 * 0x10) ^
           (uVar106 * 0x2000000 | uVar25 >> 7);
  uVar58 = uVar53 + uVar108;
  uVar79 = uVar106 & (uVar79 | uVar94) | uVar79 & uVar94;
  uVar76 = uVar133 + uVar69 + ((uVar115 >> 8 | uVar113 * 0x1000000) ^
                               (uVar115 >> 1 | uVar113 * -0x80000000) ^ uVar115 >> 7) +
                     (uint)CARRY4(uVar127,uVar110) + (uint)CARRY4(uVar128,uVar26) +
           ((uVar114 * 8 | uVar95 >> 0x1d) ^ (uVar114 >> 0x13 | uVar95 * 0x2000) ^ uVar114 >> 6) +
           (uint)CARRY4(uVar53,uVar108);
  uVar108 = uVar79 + uVar93;
  local_e8._0_4_ = (uint)uVar138;
  local_e8._4_4_ = (uint)((ulonglong)uVar138 >> 0x20);
  uVar110 = uVar92 + uVar108;
  uVar26 = iVar13 + (uVar25 & (uVar14 | uVar82) | uVar14 & uVar82) +
                    ((uVar25 * 0x40000000 | uVar106 >> 2) ^ (uVar25 >> 0x1c | uVar106 * 0x10) ^
                    (uVar25 * 0x2000000 | uVar106 >> 7)) + (uint)CARRY4(uVar79,uVar93) +
                    (uint)CARRY4(uVar92,uVar108);
  local_100 = CONCAT44(uVar26,uVar110);
  uVar92 = (uint)local_b8 + uVar58 + 0x3c77b2a8;
  uVar93 = uVar125 ^ (uint)local_e8 & (uVar52 ^ uVar125);
  uVar53 = uVar92 + uVar93;
  uVar108 = ((uint)local_e8 >> 0xe | local_e8._4_4_ << 0x12) ^
            ((uint)local_e8 >> 0x12 | local_e8._4_4_ << 0xe) ^
            ((uint)local_e8 << 0x17 | local_e8._4_4_ >> 9);
  uVar111 = uVar53 + uVar108;
  iVar13 = local_b8._4_4_ +
           uVar76 + (0xc3884d57 < uVar58) + 0x766a0abb +
           (uint)CARRY4((uint)local_b8,uVar58 + 0x3c77b2a8) +
           (uVar34 ^ local_e8._4_4_ & (uVar81 ^ uVar34)) + (uint)CARRY4(uVar92,uVar93) +
           ((local_e8._4_4_ >> 0xe | (uint)local_e8 << 0x12) ^
            (local_e8._4_4_ >> 0x12 | (uint)local_e8 << 0xe) ^
           (local_e8._4_4_ << 0x17 | (uint)local_e8 >> 9)) + (uint)CARRY4(uVar53,uVar108);
  uVar138 = VectorAdd(local_158,CONCAT44(iVar13,uVar111),8);
  local_150._0_4_ = (uint)uVar138;
  local_150._4_4_ = (uint)((ulonglong)uVar138 >> 0x20);
  uVar93 = (uVar122 >> 1 | uVar5 * -0x80000000) ^ (uVar122 >> 8 | uVar5 * 0x1000000) ^
           (uVar122 >> 7 | uVar5 * 0x2000000);
  uVar53 = uVar113 + uVar93;
  uVar14 = uVar112 + uVar53;
  uVar108 = (uVar110 * 0x2000000 | uVar26 >> 7) ^
            (uVar110 >> 0x1c | uVar26 * 0x10) ^ (uVar110 * 0x40000000 | uVar26 >> 2);
  uVar92 = (uVar107 * 8 | uVar78 >> 0x1d) ^ (uVar107 >> 0x13 | uVar78 * 0x2000) ^
           (uVar107 >> 6 | uVar78 * 0x4000000);
  uVar80 = uVar106 & uVar94 | uVar110 & (uVar106 | uVar94);
  uVar79 = uVar14 + uVar92;
  uVar94 = uVar75 + uVar115 + ((uVar5 >> 1 | uVar122 * -0x80000000) ^
                               (uVar5 >> 8 | uVar122 * 0x1000000) ^ uVar5 >> 7) +
                    (uint)CARRY4(uVar113,uVar93) + (uint)CARRY4(uVar112,uVar53) +
           ((uVar78 * 8 | uVar107 >> 0x1d) ^ (uVar78 >> 0x13 | uVar107 * 0x2000) ^ uVar78 >> 6) +
           (uint)CARRY4(uVar14,uVar92);
  uVar93 = uVar108 + uVar80;
  uVar14 = uVar111 + uVar93;
  uVar80 = iVar13 + ((uVar26 * 0x2000000 | uVar110 >> 7) ^
                    (uVar26 >> 0x1c | uVar110 * 0x10) ^ (uVar26 * 0x40000000 | uVar110 >> 2)) +
                    (uVar25 & uVar82 | uVar26 & (uVar25 | uVar82)) + (uint)CARRY4(uVar108,uVar80) +
                    (uint)CARRY4(uVar111,uVar93);
  local_f8 = CONCAT44(uVar80,uVar14);
  uVar53 = uVar125 + uVar79 + 0x47edaee6;
  uVar93 = uVar52 ^ (uint)local_150 & (uVar52 ^ (uint)local_e8);
  uVar92 = uVar93 + uVar53;
  uVar108 = ((uint)local_150 >> 0xe | local_150._4_4_ << 0x12) ^
            ((uint)local_150 >> 0x12 | local_150._4_4_ << 0xe) ^
            ((uint)local_150 << 0x17 | local_150._4_4_ >> 9);
  uVar111 = uVar92 + uVar108;
  iVar13 = (uVar81 ^ local_150._4_4_ & (uVar81 ^ local_e8._4_4_)) +
           uVar34 + uVar94 + (0xb8125119 < uVar79) + 0x81c2c92e +
           (uint)CARRY4(uVar125,uVar79 + 0x47edaee6) + (uint)CARRY4(uVar93,uVar53) +
           ((local_150._4_4_ >> 0xe | (uint)local_150 << 0x12) ^
            (local_150._4_4_ >> 0x12 | (uint)local_150 << 0xe) ^
           (local_150._4_4_ << 0x17 | (uint)local_150 >> 9)) + (uint)CARRY4(uVar92,uVar108);
  local_a8 = CONCAT44(iVar13,uVar111);
  uVar127 = (uVar14 * 0x2000000 | uVar80 >> 7) ^
            (uVar14 * 0x40000000 | uVar80 >> 2) ^ (uVar14 >> 0x1c | uVar80 * 0x10);
  uVar34 = uVar106 & uVar110 | uVar14 & (uVar106 | uVar110);
  uVar138 = VectorAdd(local_e0,local_a8,8);
  uVar53 = (uVar123 >> 1 | uVar131 * -0x80000000) ^ (uVar123 >> 8 | uVar131 * 0x1000000) ^
           (uVar123 >> 7 | uVar131 * 0x2000000);
  uVar93 = uVar122 + uVar53;
  uVar108 = uVar34 + uVar127;
  uVar82 = uVar2 + uVar93;
  uVar92 = (uVar58 >> 0x13 | uVar76 * 0x2000) ^ (uVar58 * 8 | uVar76 >> 0x1d) ^
           (uVar58 >> 6 | uVar76 * 0x4000000);
  uVar113 = uVar111 + uVar108;
  uVar127 = iVar13 + (uVar25 & uVar26 | uVar80 & (uVar25 | uVar26)) +
                     ((uVar80 * 0x2000000 | uVar14 >> 7) ^
                     (uVar80 * 0x40000000 | uVar14 >> 2) ^ (uVar80 >> 0x1c | uVar14 * 0x10)) +
                     (uint)CARRY4(uVar34,uVar127) + (uint)CARRY4(uVar111,uVar108);
  local_e0 = CONCAT44(uVar127,uVar113);
  uVar125 = uVar82 + uVar92;
  uVar134 = uVar24 + uVar5 + ((uVar131 >> 1 | uVar123 * -0x80000000) ^
                              (uVar131 >> 8 | uVar123 * 0x1000000) ^ uVar131 >> 7) +
                     (uint)CARRY4(uVar122,uVar53) + (uint)CARRY4(uVar2,uVar93) +
            ((uVar76 >> 0x13 | uVar58 * 0x2000) ^ (uVar76 * 8 | uVar58 >> 0x1d) ^ uVar76 >> 6) +
            (uint)CARRY4(uVar82,uVar92);
  local_158._0_4_ = (uint)uVar138;
  local_158._4_4_ = (uint)((ulonglong)uVar138 >> 0x20);
  uVar92 = uVar52 + uVar125 + 0x1482353b;
  uVar93 = ((uint)local_158 >> 0x12 | local_158._4_4_ << 0xe) ^
           ((uint)local_158 >> 0xe | local_158._4_4_ << 0x12) ^
           ((uint)local_158 << 0x17 | local_158._4_4_ >> 9);
  uVar108 = (uint)local_e8 ^ (uint)local_158 & ((uint)local_150 ^ (uint)local_e8);
  uVar34 = uVar92 + uVar108;
  uVar53 = uVar34 + uVar93;
  iVar13 = uVar81 + uVar134 + 0x92722c85 + (uint)(0xeb7dcac4 < uVar125) +
           (uint)CARRY4(uVar52,uVar125 + 0x1482353b) +
           (local_e8._4_4_ ^ local_158._4_4_ & (local_150._4_4_ ^ local_e8._4_4_)) +
           (uint)CARRY4(uVar92,uVar108) +
           ((local_158._4_4_ >> 0x12 | (uint)local_158 << 0xe) ^
            (local_158._4_4_ >> 0xe | (uint)local_158 << 0x12) ^
           (local_158._4_4_ << 0x17 | (uint)local_158 >> 9)) + (uint)CARRY4(uVar34,uVar93);
  local_a8 = CONCAT44(iVar13,uVar53);
  uVar108 = (uVar113 >> 0x1c | uVar127 * 0x10) ^ (uVar113 * 0x40000000 | uVar127 >> 2) ^
            (uVar113 * 0x2000000 | uVar127 >> 7);
  uVar52 = uVar113 & (uVar14 | uVar110) | uVar14 & uVar110;
  uVar34 = (uVar124 >> 1 | uVar132 * -0x80000000) ^ (uVar124 >> 8 | uVar132 * 0x1000000) ^
           (uVar124 >> 7 | uVar132 * 0x2000000);
  uVar81 = uVar123 + uVar34;
  uVar93 = uVar52 + uVar108;
  uVar92 = (uVar79 >> 0x13 | uVar94 * 0x2000) ^ (uVar79 * 8 | uVar94 >> 0x1d) ^
           (uVar79 >> 6 | uVar94 * 0x4000000);
  uVar110 = uVar22 + uVar81;
  uVar138 = VectorAdd(CONCAT44(uVar25,uVar106),local_a8,8);
  uVar120 = uVar53 + uVar93;
  uVar69 = iVar13 + (uVar127 & (uVar80 | uVar26) | uVar80 & uVar26) +
                    ((uVar127 >> 0x1c | uVar113 * 0x10) ^ (uVar127 * 0x40000000 | uVar113 >> 2) ^
                    (uVar127 * 0x2000000 | uVar113 >> 7)) + (uint)CARRY4(uVar52,uVar108) +
                    (uint)CARRY4(uVar53,uVar93);
  uVar52 = uVar110 + uVar92;
  uVar81 = uVar4 + uVar131 + ((uVar132 >> 1 | uVar124 * -0x80000000) ^
                              (uVar132 >> 8 | uVar124 * 0x1000000) ^ uVar132 >> 7) +
                             (uint)CARRY4(uVar123,uVar34) + (uint)CARRY4(uVar22,uVar81) +
           ((uVar94 >> 0x13 | uVar79 * 0x2000) ^ (uVar94 * 8 | uVar79 >> 0x1d) ^ uVar94 >> 6) +
           (uint)CARRY4(uVar110,uVar92);
  local_d0 = (uint)uVar138;
  uStack_cc = (uint)((ulonglong)uVar138 >> 0x20);
  uVar93 = (uint)local_e8 + uVar52 + 0x4cf10364;
  uVar108 = (local_d0 >> 0xe | uStack_cc << 0x12) ^ (local_d0 >> 0x12 | uStack_cc << 0xe) ^
            (local_d0 << 0x17 | uStack_cc >> 9);
  uVar106 = (uint)local_150 ^ local_d0 & ((uint)local_150 ^ (uint)local_158);
  uVar53 = uVar93 + uVar106;
  uVar26 = uVar53 + uVar108;
  iVar13 = local_e8._4_4_ +
           uVar81 + 0xa2bfe8a1 + (uint)(0xb30efc9b < uVar52) +
           (uint)CARRY4((uint)local_e8,uVar52 + 0x4cf10364) +
           (local_150._4_4_ ^ uStack_cc & (local_150._4_4_ ^ local_158._4_4_)) +
           (uint)CARRY4(uVar93,uVar106) +
           ((uStack_cc >> 0xe | local_d0 << 0x12) ^ (uStack_cc >> 0x12 | local_d0 << 0xe) ^
           (uStack_cc << 0x17 | local_d0 >> 9)) + (uint)CARRY4(uVar53,uVar108);
  uVar53 = (uVar120 * 0x2000000 | uVar69 >> 7) ^
           (uVar120 >> 0x1c | uVar69 * 0x10) ^ (uVar120 * 0x40000000 | uVar69 >> 2);
  uVar25 = uVar120 & (uVar14 | uVar113) | uVar14 & uVar113;
  uVar110 = (uVar21 >> 8 | uVar60 * 0x1000000) ^ (uVar21 >> 1 | uVar60 * -0x80000000) ^
            (uVar21 >> 7 | uVar60 * 0x2000000);
  uVar93 = uVar124 + uVar110;
  uVar106 = uVar25 + uVar53;
  uVar14 = (uVar125 >> 0x13 | uVar134 * 0x2000) ^ (uVar125 * 8 | uVar134 >> 0x1d) ^
           (uVar125 >> 6 | uVar134 * 0x4000000);
  uVar108 = uVar51 + uVar93;
  uVar138 = VectorAdd(local_100,CONCAT44(iVar13,uVar26),8);
  uVar34 = uVar26 + uVar106;
  uVar92 = iVar13 + (uVar69 & (uVar80 | uVar127) | uVar80 & uVar127) +
                    ((uVar69 * 0x2000000 | uVar120 >> 7) ^
                    (uVar69 >> 0x1c | uVar120 * 0x10) ^ (uVar69 * 0x40000000 | uVar120 >> 2)) +
                    (uint)CARRY4(uVar25,uVar53) + (uint)CARRY4(uVar26,uVar106);
  uVar106 = uVar108 + uVar14;
  local_110 = CONCAT44(uVar92,uVar34);
  uVar25 = uVar109 + uVar132 + ((uVar60 >> 8 | uVar21 * 0x1000000) ^
                                (uVar60 >> 1 | uVar21 * -0x80000000) ^ uVar60 >> 7) +
                               (uint)CARRY4(uVar124,uVar110) + (uint)CARRY4(uVar51,uVar93) +
           ((uVar134 >> 0x13 | uVar125 * 0x2000) ^ (uVar134 * 8 | uVar125 >> 0x1d) ^ uVar134 >> 6) +
           (uint)CARRY4(uVar108,uVar14);
  local_e8._0_4_ = (uint)uVar138;
  local_e8._4_4_ = (uint)((ulonglong)uVar138 >> 0x20);
  uVar93 = (uint)local_150 + uVar106 + 0xbc423001;
  uVar108 = ((uint)local_e8 >> 0xe | local_e8._4_4_ << 0x12) ^
            ((uint)local_e8 >> 0x12 | local_e8._4_4_ << 0xe) ^
            ((uint)local_e8 << 0x17 | local_e8._4_4_ >> 9);
  uVar53 = (uint)local_158 ^ (uint)local_e8 & (local_d0 ^ (uint)local_158);
  uVar110 = uVar93 + uVar53;
  uVar26 = uVar110 + uVar108;
  iVar13 = local_150._4_4_ + uVar25 + 0xa81a664b + (uint)(0x43bdcffe < uVar106) +
           (uint)CARRY4((uint)local_150,uVar106 + 0xbc423001) +
           (local_158._4_4_ ^ local_e8._4_4_ & (uStack_cc ^ local_158._4_4_)) +
           (uint)CARRY4(uVar93,uVar53) +
           ((local_e8._4_4_ >> 0xe | (uint)local_e8 << 0x12) ^
            (local_e8._4_4_ >> 0x12 | (uint)local_e8 << 0xe) ^
           (local_e8._4_4_ << 0x17 | (uint)local_e8 >> 9)) + (uint)CARRY4(uVar110,uVar108);
  local_a8 = CONCAT44(iVar13,uVar26);
  uVar111 = (uVar34 * 0x2000000 | uVar92 >> 7) ^
            (uVar34 >> 0x1c | uVar92 * 0x10) ^ (uVar34 * 0x40000000 | uVar92 >> 2);
  uVar93 = uVar34 & (uVar120 | uVar113) | uVar120 & uVar113;
  uVar110 = (uVar32 >> 1 | uVar50 * -0x80000000) ^ (uVar32 >> 8 | uVar50 * 0x1000000) ^
            (uVar32 >> 7 | uVar50 * 0x2000000);
  uVar108 = uVar21 + uVar110;
  uVar53 = uVar93 + uVar111;
  uVar80 = uVar95 + uVar108;
  uVar82 = (uVar52 >> 0x13 | uVar81 * 0x2000) ^ (uVar52 * 8 | uVar81 >> 0x1d) ^
           (uVar52 >> 6 | uVar81 * 0x4000000);
  uVar138 = VectorAdd(local_f8,local_a8,8);
  uVar14 = uVar26 + uVar53;
  uVar113 = iVar13 + (uVar92 & (uVar69 | uVar127) | uVar69 & uVar127) +
                     ((uVar92 * 0x2000000 | uVar34 >> 7) ^
                     (uVar92 >> 0x1c | uVar34 * 0x10) ^ (uVar92 * 0x40000000 | uVar34 >> 2)) +
                     (uint)CARRY4(uVar93,uVar111) + (uint)CARRY4(uVar26,uVar53);
  uVar93 = uVar80 + uVar82;
  local_150 = CONCAT44(uVar113,uVar14);
  uVar110 = uVar114 + uVar60 + ((uVar50 >> 1 | uVar32 * -0x80000000) ^
                                (uVar50 >> 8 | uVar32 * 0x1000000) ^ uVar50 >> 7) +
                               (uint)CARRY4(uVar21,uVar110) + (uint)CARRY4(uVar95,uVar108) +
            ((uVar81 >> 0x13 | uVar52 * 0x2000) ^ (uVar81 * 8 | uVar52 >> 0x1d) ^ uVar81 >> 6) +
            (uint)CARRY4(uVar80,uVar82);
  local_c0._0_4_ = (uint)uVar138;
  local_c0._4_4_ = (uint)((ulonglong)uVar138 >> 0x20);
  uVar60 = (uint)local_158 + uVar93 + 0xd0f89791;
  uVar108 = ((uint)local_c0 >> 0xe | local_c0._4_4_ << 0x12) ^
            ((uint)local_c0 >> 0x12 | local_c0._4_4_ << 0xe) ^
            ((uint)local_c0 << 0x17 | local_c0._4_4_ >> 9);
  uVar53 = local_d0 ^ (uint)local_c0 & (local_d0 ^ (uint)local_e8);
  uVar21 = uVar53 + uVar60;
  uVar26 = uVar21 + uVar108;
  iVar13 = (uStack_cc ^ local_c0._4_4_ & (uStack_cc ^ local_e8._4_4_)) +
           local_158._4_4_ +
           uVar110 + 0xc24b8b70 + (uint)(0x2f07686e < uVar93) +
           (uint)CARRY4((uint)local_158,uVar93 + 0xd0f89791) + (uint)CARRY4(uVar53,uVar60) +
           ((local_c0._4_4_ >> 0xe | (uint)local_c0 << 0x12) ^
            (local_c0._4_4_ >> 0x12 | (uint)local_c0 << 0xe) ^
           (local_c0._4_4_ << 0x17 | (uint)local_c0 >> 9)) + (uint)CARRY4(uVar21,uVar108);
  local_128 = CONCAT44(iVar13,uVar26);
  uVar111 = (uVar14 * 0x2000000 | uVar113 >> 7) ^
            (uVar14 >> 0x1c | uVar113 * 0x10) ^ (uVar14 * 0x40000000 | uVar113 >> 2);
  uVar53 = uVar14 & (uVar120 | uVar34) | uVar120 & uVar34;
  uVar21 = (uVar91 >> 1 | uVar104 * -0x80000000) ^ (uVar91 >> 8 | uVar104 * 0x1000000) ^
           (uVar91 >> 7 | uVar104 * 0x2000000);
  uVar108 = uVar32 + uVar21;
  uVar60 = uVar53 + uVar111;
  uVar80 = uVar107 + uVar108;
  uVar138 = VectorAdd(local_e0,local_128,8);
  uVar127 = (uVar106 * 8 | uVar25 >> 0x1d) ^ (uVar106 >> 0x13 | uVar25 * 0x2000) ^
            (uVar106 >> 6 | uVar25 * 0x4000000);
  uVar74 = uVar26 + uVar60;
  uVar122 = iVar13 + (uVar113 & (uVar69 | uVar92) | uVar69 & uVar92) +
                     ((uVar113 * 0x2000000 | uVar14 >> 7) ^
                     (uVar113 >> 0x1c | uVar14 * 0x10) ^ (uVar113 * 0x40000000 | uVar14 >> 2)) +
                     (uint)CARRY4(uVar53,uVar111) + (uint)CARRY4(uVar26,uVar60);
  uVar111 = (uint)((ulonglong)uVar138 >> 0x20);
  uVar124 = (uint)uVar138;
  uVar82 = uVar127 + uVar80;
  uVar127 = ((uVar25 * 8 | uVar106 >> 0x1d) ^ (uVar25 >> 0x13 | uVar106 * 0x2000) ^ uVar25 >> 6) +
            uVar78 + uVar50 + ((uVar104 >> 1 | uVar91 * -0x80000000) ^
                               (uVar104 >> 8 | uVar91 * 0x1000000) ^ uVar104 >> 7) +
                     (uint)CARRY4(uVar32,uVar21) + (uint)CARRY4(uVar107,uVar108) +
            (uint)CARRY4(uVar127,uVar80);
  local_f8 = CONCAT44(uVar122,uVar74);
  uVar21 = local_d0 + uVar82 + 0x654be30;
  uVar53 = (uint)local_e8 ^ ((uint)local_c0 ^ (uint)local_e8) & uVar124;
  uVar60 = (uVar124 << 0x17 | uVar111 >> 9) ^
           (uVar124 >> 0x12 | uVar111 << 0xe) ^ (uVar124 >> 0xe | uVar111 << 0x12);
  uVar108 = uVar74 & (uVar14 | uVar34) | uVar14 & uVar34;
  uVar34 = uVar21 + uVar53;
  uVar26 = uVar60 + uVar34;
  iVar13 = ((uVar111 << 0x17 | uVar124 >> 9) ^
           (uVar111 >> 0x12 | uVar124 << 0xe) ^ (uVar111 >> 0xe | uVar124 << 0x12)) +
           uStack_cc + uVar127 + 0xc76c51a3 + (uint)(0xf9ab41cf < uVar82) +
           (uint)CARRY4(local_d0,uVar82 + 0x654be30) +
           (local_e8._4_4_ ^ (local_c0._4_4_ ^ local_e8._4_4_) & uVar111) +
           (uint)CARRY4(uVar21,uVar53) + (uint)CARRY4(uVar60,uVar34);
  uVar60 = (uVar74 * 0x2000000 | uVar122 >> 7) ^
           (uVar74 * 0x40000000 | uVar122 >> 2) ^ (uVar74 >> 0x1c | uVar122 * 0x10);
  uVar53 = uVar108 + uVar60;
  uVar115 = uVar120 + uVar26;
  uVar69 = uVar69 + iVar13 + (uint)CARRY4(uVar120,uVar26);
  uVar21 = uVar53 + uVar26;
  uVar34 = (uVar122 & (uVar113 | uVar92) | uVar113 & uVar92) +
           ((uVar122 * 0x2000000 | uVar74 >> 7) ^
           (uVar122 * 0x40000000 | uVar74 >> 2) ^ (uVar122 >> 0x1c | uVar74 * 0x10)) +
           (uint)CARRY4(uVar108,uVar60) + iVar13 + (uint)CARRY4(uVar53,uVar26);
  local_e0 = CONCAT44(uVar34,uVar21);
  uVar92 = (uVar90 >> 8 | uVar121 * 0x1000000) ^ (uVar90 >> 1 | uVar121 * -0x80000000) ^
           (uVar90 >> 7 | uVar121 * 0x2000000);
  uVar60 = uVar91 + uVar92;
  uVar26 = (uVar93 >> 0x13 | uVar110 * 0x2000) ^ (uVar93 * 8 | uVar110 >> 0x1d) ^
           (uVar93 >> 6 | uVar110 * 0x4000000);
  uVar53 = uVar58 + uVar60;
  uVar108 = uVar53 + uVar26;
  uVar26 = uVar76 + uVar104 + ((uVar121 >> 8 | uVar90 * 0x1000000) ^
                               (uVar121 >> 1 | uVar90 * -0x80000000) ^ uVar121 >> 7) +
                              (uint)CARRY4(uVar91,uVar92) + (uint)CARRY4(uVar58,uVar60) +
           ((uVar110 >> 0x13 | uVar93 * 0x2000) ^ (uVar110 * 8 | uVar93 >> 0x1d) ^ uVar110 >> 6) +
           (uint)CARRY4(uVar53,uVar26);
  uVar50 = (uint)local_e8 + uVar108 + 0xd6ef5218;
  uVar53 = (uint)local_c0 ^ uVar115 & ((uint)local_c0 ^ uVar124);
  uVar60 = (uVar115 >> 0x12 | uVar69 * 0x4000) ^ (uVar115 >> 0xe | uVar69 * 0x40000) ^
           (uVar115 * 0x800000 | uVar69 >> 9);
  uVar120 = uVar50 + uVar53;
  uVar92 = (uVar128 >> 8 | uVar133 * 0x1000000) ^ (uVar128 >> 1 | uVar133 * -0x80000000) ^
           (uVar128 >> 7 | uVar133 * 0x2000000);
  uVar32 = uVar90 + uVar92;
  uVar80 = uVar120 + uVar60;
  iVar13 = local_e8._4_4_ +
           uVar26 + 0xd192e819 + (uint)(0x2910ade7 < uVar108) +
           (uint)CARRY4((uint)local_e8,uVar108 + 0xd6ef5218) +
           (local_c0._4_4_ ^ uVar69 & (local_c0._4_4_ ^ uVar111)) + (uint)CARRY4(uVar50,uVar53) +
           ((uVar69 >> 0x12 | uVar115 * 0x4000) ^ (uVar69 >> 0xe | uVar115 * 0x40000) ^
           (uVar69 * 0x800000 | uVar115 >> 9)) + (uint)CARRY4(uVar120,uVar60);
  uVar120 = uVar79 + uVar32;
  uVar138 = VectorAdd(local_110,CONCAT44(iVar13,uVar80),8);
  uVar60 = (uVar82 * 8 | uVar127 >> 0x1d) ^ (uVar82 >> 0x13 | uVar127 * 0x2000) ^
           (uVar82 >> 6 | uVar127 * 0x4000000);
  uVar53 = (uVar21 * 0x40000000 | uVar34 >> 2) ^ (uVar21 >> 0x1c | uVar34 * 0x10) ^
           (uVar21 * 0x2000000 | uVar34 >> 7);
  uVar50 = uVar120 + uVar60;
  uVar91 = uVar21 & (uVar14 | uVar74) | uVar14 & uVar74;
  uVar121 = uVar94 + uVar121 + ((uVar133 >> 8 | uVar128 * 0x1000000) ^
                                (uVar133 >> 1 | uVar128 * -0x80000000) ^ uVar133 >> 7) +
                     (uint)CARRY4(uVar90,uVar92) + (uint)CARRY4(uVar79,uVar32) +
            ((uVar127 * 8 | uVar82 >> 0x1d) ^ (uVar127 >> 0x13 | uVar82 * 0x2000) ^ uVar127 >> 6) +
            (uint)CARRY4(uVar120,uVar60);
  uVar60 = uVar91 + uVar53;
  local_110._0_4_ = (uint)uVar138;
  local_110._4_4_ = (uint)((ulonglong)uVar138 >> 0x20);
  uVar14 = uVar80 + uVar60;
  uVar80 = iVar13 + (uVar34 & (uVar113 | uVar122) | uVar113 & uVar122) +
                    ((uVar34 * 0x40000000 | uVar21 >> 2) ^ (uVar34 >> 0x1c | uVar21 * 0x10) ^
                    (uVar34 * 0x2000000 | uVar21 >> 7)) + (uint)CARRY4(uVar91,uVar53) +
                    (uint)CARRY4(uVar80,uVar60);
  local_c8 = CONCAT44(uVar80,uVar14);
  uVar32 = (uint)local_c0 + uVar50 + 0x5565a910;
  uVar53 = uVar124 ^ (uint)local_110 & (uVar115 ^ uVar124);
  uVar60 = ((uint)local_110 >> 0xe | local_110._4_4_ << 0x12) ^
           ((uint)local_110 >> 0x12 | local_110._4_4_ << 0xe) ^
           ((uint)local_110 << 0x17 | local_110._4_4_ >> 9);
  uVar92 = uVar32 + uVar53;
  uVar90 = uVar92 + uVar60;
  iVar13 = local_c0._4_4_ +
           uVar121 + (0xaa9a56ef < uVar50) + 0xd6990624 +
           (uint)CARRY4((uint)local_c0,uVar50 + 0x5565a910) +
           (uVar111 ^ local_110._4_4_ & (uVar69 ^ uVar111)) + (uint)CARRY4(uVar32,uVar53) +
           ((local_110._4_4_ >> 0xe | (uint)local_110 << 0x12) ^
            (local_110._4_4_ >> 0x12 | (uint)local_110 << 0xe) ^
           (local_110._4_4_ << 0x17 | (uint)local_110 >> 9)) + (uint)CARRY4(uVar92,uVar60);
  uVar138 = VectorAdd(local_150,CONCAT44(iVar13,uVar90),8);
  local_158._0_4_ = (uint)uVar138;
  local_158._4_4_ = (uint)((ulonglong)uVar138 >> 0x20);
  uVar53 = (uVar112 >> 1 | uVar75 * -0x80000000) ^ (uVar112 >> 8 | uVar75 * 0x1000000) ^
           (uVar112 >> 7 | uVar75 * 0x2000000);
  uVar32 = uVar128 + uVar53;
  uVar120 = uVar125 + uVar32;
  uVar60 = (uVar14 * 0x2000000 | uVar80 >> 7) ^
           (uVar14 * 0x40000000 | uVar80 >> 2) ^ (uVar14 >> 0x1c | uVar80 * 0x10);
  uVar113 = (uVar108 >> 0x13 | uVar26 * 0x2000) ^ (uVar108 * 8 | uVar26 >> 0x1d) ^
            (uVar108 >> 6 | uVar26 * 0x4000000);
  uVar92 = uVar21 & uVar74 | uVar14 & (uVar21 | uVar74);
  uVar123 = uVar120 + uVar113;
  uVar128 = uVar134 + uVar133 + ((uVar75 >> 1 | uVar112 * -0x80000000) ^
                                 (uVar75 >> 8 | uVar112 * 0x1000000) ^ uVar75 >> 7) +
                      (uint)CARRY4(uVar128,uVar53) + (uint)CARRY4(uVar125,uVar32) +
            ((uVar26 >> 0x13 | uVar108 * 0x2000) ^ (uVar26 * 8 | uVar108 >> 0x1d) ^ uVar26 >> 6) +
            (uint)CARRY4(uVar120,uVar113);
  uVar53 = uVar60 + uVar92;
  uVar113 = uVar90 + uVar53;
  uVar90 = iVar13 + ((uVar80 * 0x2000000 | uVar14 >> 7) ^
                    (uVar80 * 0x40000000 | uVar14 >> 2) ^ (uVar80 >> 0x1c | uVar14 * 0x10)) +
                    (uVar34 & uVar122 | uVar80 & (uVar34 | uVar122)) + (uint)CARRY4(uVar60,uVar92) +
           (uint)CARRY4(uVar90,uVar53);
  local_130 = CONCAT44(uVar90,uVar113);
  uVar92 = uVar124 + uVar123 + 0x5771202a;
  uVar53 = uVar115 ^ (uint)local_158 & (uVar115 ^ (uint)local_110);
  uVar32 = uVar53 + uVar92;
  uVar60 = ((uint)local_158 >> 0xe | local_158._4_4_ << 0x12) ^
           ((uint)local_158 >> 0x12 | local_158._4_4_ << 0xe) ^
           ((uint)local_158 << 0x17 | local_158._4_4_ >> 9);
  uVar120 = uVar32 + uVar60;
  iVar13 = (uVar69 ^ local_158._4_4_ & (uVar69 ^ local_110._4_4_)) +
           uVar111 + uVar128 + (0xa88edfd5 < uVar123) + -0xbf1ca7b +
           (uint)CARRY4(uVar124,uVar123 + 0x5771202a) + (uint)CARRY4(uVar53,uVar92) +
           ((local_158._4_4_ >> 0xe | (uint)local_158 << 0x12) ^
            (local_158._4_4_ >> 0x12 | (uint)local_158 << 0xe) ^
           (local_158._4_4_ << 0x17 | (uint)local_158 >> 9)) + (uint)CARRY4(uVar32,uVar60);
  local_90 = CONCAT44(iVar13,uVar120);
  uVar138 = VectorAdd(local_f8,local_90,8);
  uVar60 = (uVar113 * 0x40000000 | uVar90 >> 2) ^ (uVar113 >> 0x1c | uVar90 * 0x10) ^
           (uVar113 * 0x2000000 | uVar90 >> 7);
  uVar92 = uVar21 & uVar14 | uVar113 & (uVar21 | uVar14);
  uVar53 = (uVar2 >> 1 | uVar24 * -0x80000000) ^ (uVar2 >> 8 | uVar24 * 0x1000000) ^
           (uVar2 >> 7 | uVar24 * 0x2000000);
  uVar111 = uVar112 + uVar53;
  uVar32 = uVar92 + uVar60;
  uVar21 = (uVar50 >> 0x13 | uVar121 * 0x2000) ^ (uVar50 * 8 | uVar121 >> 0x1d) ^
           (uVar50 >> 6 | uVar121 * 0x4000000);
  uVar104 = uVar52 + uVar111;
  uVar74 = uVar120 + uVar32;
  uVar91 = iVar13 + (uVar34 & uVar80 | uVar90 & (uVar34 | uVar80)) +
                    ((uVar90 * 0x40000000 | uVar113 >> 2) ^ (uVar90 >> 0x1c | uVar113 * 0x10) ^
                    (uVar90 * 0x2000000 | uVar113 >> 7)) + (uint)CARRY4(uVar92,uVar60) +
                    (uint)CARRY4(uVar120,uVar32);
  uVar120 = uVar104 + uVar21;
  local_e8 = CONCAT44(uVar91,uVar74);
  uVar75 = uVar81 + uVar75 + ((uVar24 >> 1 | uVar2 * -0x80000000) ^
                              (uVar24 >> 8 | uVar2 * 0x1000000) ^ uVar24 >> 7) +
                    (uint)CARRY4(uVar112,uVar53) + (uint)CARRY4(uVar52,uVar111) +
           ((uVar121 >> 0x13 | uVar50 * 0x2000) ^ (uVar121 * 8 | uVar50 >> 0x1d) ^ uVar121 >> 6) +
           (uint)CARRY4(uVar104,uVar21);
  local_150._0_4_ = (uint)uVar138;
  local_150._4_4_ = (uint)((ulonglong)uVar138 >> 0x20);
  uVar21 = uVar115 + uVar120 + 0x32bbd1b8;
  uVar92 = ((uint)local_150 >> 0x12 | local_150._4_4_ << 0xe) ^
           ((uint)local_150 >> 0xe | local_150._4_4_ << 0x12) ^
           ((uint)local_150 << 0x17 | local_150._4_4_ >> 9);
  uVar34 = (uint)local_110 ^ (uint)local_150 & ((uint)local_158 ^ (uint)local_110);
  uVar53 = uVar21 + uVar34;
  uVar60 = uVar53 + uVar92;
  iVar13 = uVar69 + uVar75 + 0x106aa070 + (uint)(0xcd442e47 < uVar120) +
           (uint)CARRY4(uVar115,uVar120 + 0x32bbd1b8) +
           (local_110._4_4_ ^ local_150._4_4_ & (local_158._4_4_ ^ local_110._4_4_)) +
           (uint)CARRY4(uVar21,uVar34) +
           ((local_150._4_4_ >> 0x12 | (uint)local_150 << 0xe) ^
            (local_150._4_4_ >> 0xe | (uint)local_150 << 0x12) ^
           (local_150._4_4_ << 0x17 | (uint)local_150 >> 9)) + (uint)CARRY4(uVar53,uVar92);
  local_90 = CONCAT44(iVar13,uVar60);
  uVar111 = (uVar74 * 0x2000000 | uVar91 >> 7) ^
            (uVar74 >> 0x1c | uVar91 * 0x10) ^ (uVar74 * 0x40000000 | uVar91 >> 2);
  uVar21 = uVar74 & (uVar113 | uVar14) | uVar113 & uVar14;
  uVar92 = (uVar22 >> 1 | uVar4 * -0x80000000) ^ (uVar22 >> 8 | uVar4 * 0x1000000) ^
           (uVar22 >> 7 | uVar4 * 0x2000000);
  uVar53 = uVar2 + uVar92;
  uVar34 = uVar21 + uVar111;
  uVar14 = uVar106 + uVar53;
  uVar138 = VectorAdd(local_e0,local_90,8);
  uVar112 = (uVar123 >> 0x13 | uVar128 * 0x2000) ^ (uVar123 * 8 | uVar128 >> 0x1d) ^
            (uVar123 >> 6 | uVar128 * 0x4000000);
  uVar32 = uVar60 + uVar34;
  uVar115 = iVar13 + (uVar91 & (uVar90 | uVar80) | uVar90 & uVar80) +
                     ((uVar91 * 0x2000000 | uVar74 >> 7) ^
                     (uVar91 >> 0x1c | uVar74 * 0x10) ^ (uVar91 * 0x40000000 | uVar74 >> 2)) +
                     (uint)CARRY4(uVar21,uVar111) + (uint)CARRY4(uVar60,uVar34);
  uVar21 = uVar14 + uVar112;
  uVar34 = uVar25 + uVar24 + ((uVar4 >> 1 | uVar22 * -0x80000000) ^
                              (uVar4 >> 8 | uVar22 * 0x1000000) ^ uVar4 >> 7) +
                             (uint)CARRY4(uVar2,uVar92) + (uint)CARRY4(uVar106,uVar53) +
           ((uVar128 >> 0x13 | uVar123 * 0x2000) ^ (uVar128 * 8 | uVar123 >> 0x1d) ^ uVar128 >> 6) +
           (uint)CARRY4(uVar14,uVar112);
  local_140._0_4_ = (uint)uVar138;
  local_140._4_4_ = (uint)((ulonglong)uVar138 >> 0x20);
  uVar92 = (uint)local_110 + uVar21 + 0xb8d2d0c8;
  uVar2 = ((uint)local_140 >> 0xe | local_140._4_4_ << 0x12) ^
          ((uint)local_140 >> 0x12 | local_140._4_4_ << 0xe) ^
          ((uint)local_140 << 0x17 | local_140._4_4_ >> 9);
  uVar60 = (uint)local_158 ^ (uint)local_140 & ((uint)local_158 ^ (uint)local_150);
  uVar53 = uVar92 + uVar60;
  uVar24 = uVar53 + uVar2;
  iVar13 = local_110._4_4_ +
           uVar34 + 0x19a4c116 + (uint)(0x472d2f37 < uVar21) +
           (uint)CARRY4((uint)local_110,uVar21 + 0xb8d2d0c8) +
           (local_158._4_4_ ^ local_140._4_4_ & (local_158._4_4_ ^ local_150._4_4_)) +
           (uint)CARRY4(uVar92,uVar60) +
           ((local_140._4_4_ >> 0xe | (uint)local_140 << 0x12) ^
            (local_140._4_4_ >> 0x12 | (uint)local_140 << 0xe) ^
           (local_140._4_4_ << 0x17 | (uint)local_140 >> 9)) + (uint)CARRY4(uVar53,uVar2);
  local_90 = CONCAT44(iVar13,uVar24);
  uVar53 = (uVar32 >> 0x1c | uVar115 * 0x10) ^ (uVar32 * 0x40000000 | uVar115 >> 2) ^
           (uVar32 * 0x2000000 | uVar115 >> 7);
  uVar2 = uVar32 & (uVar113 | uVar74) | uVar113 & uVar74;
  uVar112 = (uVar51 >> 1 | uVar109 * -0x80000000) ^ (uVar51 >> 8 | uVar109 * 0x1000000) ^
            (uVar51 >> 7 | uVar109 * 0x2000000);
  uVar60 = uVar22 + uVar112;
  uVar92 = uVar2 + uVar53;
  uVar113 = (uVar120 >> 0x13 | uVar75 * 0x2000) ^ (uVar120 * 8 | uVar75 >> 0x1d) ^
            (uVar120 >> 6 | uVar75 * 0x4000000);
  uVar111 = uVar93 + uVar60;
  uVar138 = VectorAdd(local_c8,local_90,8);
  uVar14 = uVar24 + uVar92;
  uVar80 = iVar13 + (uVar115 & (uVar90 | uVar91) | uVar90 & uVar91) +
                    ((uVar115 >> 0x1c | uVar32 * 0x10) ^ (uVar115 * 0x40000000 | uVar32 >> 2) ^
                    (uVar115 * 0x2000000 | uVar32 >> 7)) + (uint)CARRY4(uVar2,uVar53) +
           (uint)CARRY4(uVar24,uVar92);
  uVar2 = uVar111 + uVar113;
  uVar4 = uVar110 + uVar4 + ((uVar109 >> 1 | uVar51 * -0x80000000) ^
                             (uVar109 >> 8 | uVar51 * 0x1000000) ^ uVar109 >> 7) +
                            (uint)CARRY4(uVar22,uVar112) + (uint)CARRY4(uVar93,uVar60) +
          ((uVar75 >> 0x13 | uVar120 * 0x2000) ^ (uVar75 * 8 | uVar120 >> 0x1d) ^ uVar75 >> 6) +
          (uint)CARRY4(uVar111,uVar113);
  local_e0 = CONCAT44(uVar80,uVar14);
  local_c8._0_4_ = (uint)uVar138;
  local_c8._4_4_ = (uint)((ulonglong)uVar138 >> 0x20);
  uVar22 = (uint)local_158 + uVar2 + 0x5141ab53;
  uVar53 = ((uint)local_c8 >> 0xe | local_c8._4_4_ << 0x12) ^
           ((uint)local_c8 >> 0x12 | local_c8._4_4_ << 0xe) ^
           ((uint)local_c8 << 0x17 | local_c8._4_4_ >> 9);
  uVar60 = (uint)local_150 ^ (uint)local_c8 & ((uint)local_140 ^ (uint)local_150);
  uVar24 = uVar22 + uVar60;
  uVar92 = uVar24 + uVar53;
  iVar13 = local_158._4_4_ + uVar4 + 0x1e376c08 + (uint)(0xaebe54ac < uVar2) +
           (uint)CARRY4((uint)local_158,uVar2 + 0x5141ab53) +
           (local_150._4_4_ ^ local_c8._4_4_ & (local_140._4_4_ ^ local_150._4_4_)) +
           (uint)CARRY4(uVar22,uVar60) +
           ((local_c8._4_4_ >> 0xe | (uint)local_c8 << 0x12) ^
            (local_c8._4_4_ >> 0x12 | (uint)local_c8 << 0xe) ^
           (local_c8._4_4_ << 0x17 | (uint)local_c8 >> 9)) + (uint)CARRY4(uVar24,uVar53);
  local_90 = CONCAT44(iVar13,uVar92);
  uVar113 = (uVar14 * 0x2000000 | uVar80 >> 7) ^
            (uVar14 >> 0x1c | uVar80 * 0x10) ^ (uVar14 * 0x40000000 | uVar80 >> 2);
  uVar22 = uVar14 & (uVar32 | uVar74) | uVar32 & uVar74;
  uVar111 = (uVar95 >> 1 | uVar114 * -0x80000000) ^ (uVar95 >> 8 | uVar114 * 0x1000000) ^
            (uVar95 >> 7 | uVar114 * 0x2000000);
  uVar53 = uVar51 + uVar111;
  uVar60 = uVar22 + uVar113;
  uVar24 = uVar82 + uVar53;
  uVar138 = VectorAdd(local_130,local_90,8);
  uVar90 = (uVar21 >> 0x13 | uVar34 * 0x2000) ^ (uVar21 * 8 | uVar34 >> 0x1d) ^
           (uVar21 >> 6 | uVar34 * 0x4000000);
  uVar112 = uVar92 + uVar60;
  uVar69 = iVar13 + (uVar80 & (uVar115 | uVar91) | uVar115 & uVar91) +
                    ((uVar80 * 0x2000000 | uVar14 >> 7) ^
                    (uVar80 >> 0x1c | uVar14 * 0x10) ^ (uVar80 * 0x40000000 | uVar14 >> 2)) +
                    (uint)CARRY4(uVar22,uVar113) + (uint)CARRY4(uVar92,uVar60);
  uVar22 = uVar24 + uVar90;
  local_158 = CONCAT44(uVar69,uVar112);
  uVar109 = uVar127 + uVar109 + ((uVar114 >> 1 | uVar95 * -0x80000000) ^
                                 (uVar114 >> 8 | uVar95 * 0x1000000) ^ uVar114 >> 7) +
                                (uint)CARRY4(uVar51,uVar111) + (uint)CARRY4(uVar82,uVar53) +
            ((uVar34 >> 0x13 | uVar21 * 0x2000) ^ (uVar34 * 8 | uVar21 >> 0x1d) ^ uVar34 >> 6) +
            (uint)CARRY4(uVar24,uVar90);
  local_a0._0_4_ = (uint)uVar138;
  local_a0._4_4_ = (uint)((ulonglong)uVar138 >> 0x20);
  uVar24 = (uint)local_150 + uVar22 + 0xdf8eeb99;
  uVar53 = ((uint)local_a0 >> 0xe | local_a0._4_4_ << 0x12) ^
           ((uint)local_a0 >> 0x12 | local_a0._4_4_ << 0xe) ^
           ((uint)local_a0 << 0x17 | local_a0._4_4_ >> 9);
  uVar60 = (uint)local_140 ^ (uint)local_a0 & ((uint)local_140 ^ (uint)local_c8);
  uVar51 = uVar60 + uVar24;
  uVar92 = uVar51 + uVar53;
  iVar13 = (local_140._4_4_ ^ local_a0._4_4_ & (local_140._4_4_ ^ local_c8._4_4_)) +
           local_150._4_4_ +
           uVar109 + 0x2748774c + (uint)(0x20711466 < uVar22) +
           (uint)CARRY4((uint)local_150,uVar22 + 0xdf8eeb99) + (uint)CARRY4(uVar60,uVar24) +
           ((local_a0._4_4_ >> 0xe | (uint)local_a0 << 0x12) ^
            (local_a0._4_4_ >> 0x12 | (uint)local_a0 << 0xe) ^
           (local_a0._4_4_ << 0x17 | (uint)local_a0 >> 9)) + (uint)CARRY4(uVar51,uVar53);
  local_130 = CONCAT44(iVar13,uVar92);
  uVar111 = (uVar112 * 0x2000000 | uVar69 >> 7) ^
            (uVar112 >> 0x1c | uVar69 * 0x10) ^ (uVar112 * 0x40000000 | uVar69 >> 2);
  uVar60 = uVar112 & (uVar32 | uVar14) | uVar32 & uVar14;
  uVar51 = (uVar107 >> 1 | uVar78 * -0x80000000) ^ (uVar107 >> 8 | uVar78 * 0x1000000) ^
           (uVar107 >> 7 | uVar78 * 0x2000000);
  uVar53 = uVar95 + uVar51;
  uVar24 = uVar60 + uVar111;
  uVar90 = uVar108 + uVar53;
  uVar138 = VectorAdd(local_e8,local_130,8);
  uVar74 = (uVar2 * 8 | uVar4 >> 0x1d) ^ (uVar2 >> 0x13 | uVar4 * 0x2000) ^
           (uVar2 >> 6 | uVar4 * 0x4000000);
  uVar91 = uVar92 + uVar24;
  uVar104 = iVar13 + (uVar69 & (uVar115 | uVar80) | uVar115 & uVar80) +
                     ((uVar69 * 0x2000000 | uVar112 >> 7) ^
                     (uVar69 >> 0x1c | uVar112 * 0x10) ^ (uVar69 * 0x40000000 | uVar112 >> 2)) +
                     (uint)CARRY4(uVar60,uVar111) + (uint)CARRY4(uVar92,uVar24);
  uVar111 = (uint)((ulonglong)uVar138 >> 0x20);
  uVar124 = (uint)uVar138;
  uVar113 = uVar74 + uVar90;
  uVar114 = ((uVar4 * 8 | uVar2 >> 0x1d) ^ (uVar4 >> 0x13 | uVar2 * 0x2000) ^ uVar4 >> 6) +
            uVar26 + uVar114 + ((uVar78 >> 1 | uVar107 * -0x80000000) ^
                                (uVar78 >> 8 | uVar107 * 0x1000000) ^ uVar78 >> 7) +
                     (uint)CARRY4(uVar95,uVar51) + (uint)CARRY4(uVar108,uVar53) +
            (uint)CARRY4(uVar74,uVar90);
  local_130 = CONCAT44(uVar104,uVar91);
  uVar51 = (uint)local_140 + uVar113 + 0xe19b48a8;
  uVar60 = (uint)local_c8 ^ ((uint)local_a0 ^ (uint)local_c8) & uVar124;
  uVar24 = (uVar124 << 0x17 | uVar111 >> 9) ^
           (uVar124 >> 0x12 | uVar111 << 0xe) ^ (uVar124 >> 0xe | uVar111 << 0x12);
  uVar53 = uVar91 & (uVar112 | uVar14) | uVar112 & uVar14;
  uVar92 = uVar51 + uVar60;
  uVar14 = uVar24 + uVar92;
  iVar13 = ((uVar111 << 0x17 | uVar124 >> 9) ^
           (uVar111 >> 0x12 | uVar124 << 0xe) ^ (uVar111 >> 0xe | uVar124 << 0x12)) +
           local_140._4_4_ + uVar114 + 0x34b0bcb5 + (uint)(0x1e64b757 < uVar113) +
           (uint)CARRY4((uint)local_140,uVar113 + 0xe19b48a8) +
           (local_c8._4_4_ ^ (local_a0._4_4_ ^ local_c8._4_4_) & uVar111) +
           (uint)CARRY4(uVar51,uVar60) + (uint)CARRY4(uVar24,uVar92);
  uVar24 = (uVar91 * 0x2000000 | uVar104 >> 7) ^
           (uVar91 * 0x40000000 | uVar104 >> 2) ^ (uVar91 >> 0x1c | uVar104 * 0x10);
  uVar60 = uVar53 + uVar24;
  uVar90 = uVar32 + uVar14;
  uVar115 = uVar115 + iVar13 + (uint)CARRY4(uVar32,uVar14);
  uVar51 = uVar60 + uVar14;
  uVar92 = (uVar104 & (uVar69 | uVar80) | uVar69 & uVar80) +
           ((uVar104 * 0x2000000 | uVar91 >> 7) ^
           (uVar104 * 0x40000000 | uVar91 >> 2) ^ (uVar104 >> 0x1c | uVar91 * 0x10)) +
           (uint)CARRY4(uVar53,uVar24) + iVar13 + (uint)CARRY4(uVar60,uVar14);
  local_c0 = CONCAT44(uVar92,uVar51);
  uVar14 = (uVar58 >> 8 | uVar76 * 0x1000000) ^ (uVar58 >> 1 | uVar76 * -0x80000000) ^
           (uVar58 >> 7 | uVar76 * 0x2000000);
  uVar24 = uVar107 + uVar14;
  uVar32 = (uVar22 >> 0x13 | uVar109 * 0x2000) ^ (uVar22 * 8 | uVar109 >> 0x1d) ^
           (uVar22 >> 6 | uVar109 * 0x4000000);
  uVar60 = uVar50 + uVar24;
  uVar53 = uVar60 + uVar32;
  uVar78 = uVar121 + uVar78 + ((uVar76 >> 8 | uVar58 * 0x1000000) ^
                               (uVar76 >> 1 | uVar58 * -0x80000000) ^ uVar76 >> 7) +
                              (uint)CARRY4(uVar107,uVar14) + (uint)CARRY4(uVar50,uVar24) +
           ((uVar109 >> 0x13 | uVar22 * 0x2000) ^ (uVar109 * 8 | uVar22 >> 0x1d) ^ uVar109 >> 6) +
           (uint)CARRY4(uVar60,uVar32);
  uVar14 = (uint)local_c8 + uVar53 + 0xc5c95a63;
  uVar107 = (uint)local_a0 ^ uVar90 & ((uint)local_a0 ^ uVar124);
  uVar60 = (uVar90 >> 0x12 | uVar115 * 0x4000) ^ (uVar90 >> 0xe | uVar115 * 0x40000) ^
           (uVar90 * 0x800000 | uVar115 >> 9);
  uVar95 = uVar14 + uVar107;
  uVar24 = (uVar79 >> 8 | uVar94 * 0x1000000) ^ (uVar79 >> 1 | uVar94 * -0x80000000) ^
           (uVar79 >> 7 | uVar94 * 0x2000000);
  uVar32 = uVar58 + uVar24;
  uVar80 = uVar95 + uVar60;
  iVar13 = local_c8._4_4_ +
           uVar78 + 0x391c0cb3 + (uint)(0x3a36a59c < uVar53) +
           (uint)CARRY4((uint)local_c8,uVar53 + 0xc5c95a63) +
           (local_a0._4_4_ ^ uVar115 & (local_a0._4_4_ ^ uVar111)) + (uint)CARRY4(uVar14,uVar107) +
           ((uVar115 >> 0x12 | uVar90 * 0x4000) ^ (uVar115 >> 0xe | uVar90 * 0x40000) ^
           (uVar115 * 0x800000 | uVar90 >> 9)) + (uint)CARRY4(uVar95,uVar60);
  uVar14 = uVar123 + uVar32;
  uVar138 = VectorAdd(local_e0,CONCAT44(iVar13,uVar80),8);
  uVar60 = (uVar113 * 8 | uVar114 >> 0x1d) ^ (uVar113 >> 0x13 | uVar114 * 0x2000) ^
           (uVar113 >> 6 | uVar114 * 0x4000000);
  uVar107 = (uVar51 * 0x40000000 | uVar92 >> 2) ^ (uVar51 >> 0x1c | uVar92 * 0x10) ^
            (uVar51 * 0x2000000 | uVar92 >> 7);
  uVar74 = uVar14 + uVar60;
  uVar95 = uVar51 & (uVar112 | uVar91) | uVar112 & uVar91;
  uVar76 = uVar128 + uVar76 + ((uVar94 >> 8 | uVar79 * 0x1000000) ^
                               (uVar94 >> 1 | uVar79 * -0x80000000) ^ uVar94 >> 7) +
                     (uint)CARRY4(uVar58,uVar24) + (uint)CARRY4(uVar123,uVar32) +
           ((uVar114 * 8 | uVar113 >> 0x1d) ^ (uVar114 >> 0x13 | uVar113 * 0x2000) ^ uVar114 >> 6) +
           (uint)CARRY4(uVar14,uVar60);
  uVar60 = uVar95 + uVar107;
  local_e8._0_4_ = (uint)uVar138;
  local_e8._4_4_ = (uint)((ulonglong)uVar138 >> 0x20);
  uVar14 = uVar80 + uVar60;
  uVar80 = iVar13 + (uVar92 & (uVar69 | uVar104) | uVar69 & uVar104) +
                    ((uVar92 * 0x40000000 | uVar51 >> 2) ^ (uVar92 >> 0x1c | uVar51 * 0x10) ^
                    (uVar92 * 0x2000000 | uVar51 >> 7)) + (uint)CARRY4(uVar95,uVar107) +
                    (uint)CARRY4(uVar80,uVar60);
  local_e0 = CONCAT44(uVar80,uVar14);
  uVar95 = (uint)local_a0 + uVar74 + 0xe3418acb;
  uVar107 = uVar124 ^ (uint)local_e8 & (uVar90 ^ uVar124);
  uVar60 = ((uint)local_e8 >> 0xe | local_e8._4_4_ << 0x12) ^
           ((uint)local_e8 >> 0x12 | local_e8._4_4_ << 0xe) ^
           ((uint)local_e8 << 0x17 | local_e8._4_4_ >> 9);
  uVar24 = uVar107 + uVar95;
  uVar32 = uVar24 + uVar60;
  iVar13 = (uVar111 ^ local_e8._4_4_ & (uVar115 ^ uVar111)) +
           local_a0._4_4_ +
           uVar76 + (0x1cbe7534 < uVar74) + 0x4ed8aa4a +
           (uint)CARRY4((uint)local_a0,uVar74 + 0xe3418acb) + (uint)CARRY4(uVar107,uVar95) +
           ((local_e8._4_4_ >> 0xe | (uint)local_e8 << 0x12) ^
            (local_e8._4_4_ >> 0x12 | (uint)local_e8 << 0xe) ^
           (local_e8._4_4_ << 0x17 | (uint)local_e8 >> 9)) + (uint)CARRY4(uVar24,uVar60);
  uVar138 = VectorAdd(local_158,CONCAT44(iVar13,uVar32),8);
  uVar107 = (uVar125 >> 1 | uVar134 * -0x80000000) ^ (uVar125 >> 8 | uVar134 * 0x1000000) ^
            (uVar125 >> 7 | uVar134 * 0x2000000);
  local_138._0_4_ = (uint)uVar138;
  local_138._4_4_ = (uint)((ulonglong)uVar138 >> 0x20);
  uVar24 = uVar79 + uVar107;
  uVar95 = uVar120 + uVar24;
  uVar60 = (uVar14 * 0x2000000 | uVar80 >> 7) ^
           (uVar14 >> 0x1c | uVar80 * 0x10) ^ (uVar14 * 0x40000000 | uVar80 >> 2);
  uVar112 = (uVar53 * 8 | uVar78 >> 0x1d) ^ (uVar53 >> 0x13 | uVar78 * 0x2000) ^
            (uVar53 >> 6 | uVar78 * 0x4000000);
  uVar58 = uVar51 & uVar91 | uVar14 & (uVar51 | uVar91);
  uVar122 = uVar95 + uVar112;
  uVar131 = uVar75 + uVar94 + ((uVar134 >> 1 | uVar125 * -0x80000000) ^
                               (uVar134 >> 8 | uVar125 * 0x1000000) ^ uVar134 >> 7) +
                     (uint)CARRY4(uVar79,uVar107) + (uint)CARRY4(uVar120,uVar24) +
            ((uVar78 * 8 | uVar53 >> 0x1d) ^ (uVar78 >> 0x13 | uVar53 * 0x2000) ^ uVar78 >> 6) +
            (uint)CARRY4(uVar95,uVar112);
  uVar24 = uVar60 + uVar58;
  uVar107 = uVar32 + uVar24;
  uVar32 = iVar13 + ((uVar80 * 0x2000000 | uVar14 >> 7) ^
                    (uVar80 >> 0x1c | uVar14 * 0x10) ^ (uVar80 * 0x40000000 | uVar14 >> 2)) +
                    (uVar92 & uVar104 | uVar80 & (uVar92 | uVar104)) + (uint)CARRY4(uVar60,uVar58) +
           (uint)CARRY4(uVar32,uVar24);
  local_108 = CONCAT44(uVar32,uVar107);
  uVar79 = uVar124 + uVar122 + 0x7763e373;
  uVar60 = (uint)local_138 & (uVar90 ^ (uint)local_e8) ^ uVar90;
  uVar94 = uVar60 + uVar79;
  uVar24 = ((uint)local_138 >> 0xe | local_138._4_4_ << 0x12) ^
           ((uint)local_138 >> 0x12 | local_138._4_4_ << 0xe) ^
           ((uint)local_138 << 0x17 | local_138._4_4_ >> 9);
  uVar95 = uVar94 + uVar24;
  iVar13 = (local_138._4_4_ & (uVar115 ^ local_e8._4_4_) ^ uVar115) +
           uVar111 + uVar131 + (0x889c1c8c < uVar122) + 0x5b9cca4f +
           (uint)CARRY4(uVar124,uVar122 + 0x7763e373) + (uint)CARRY4(uVar60,uVar79) +
           ((local_138._4_4_ >> 0xe | (uint)local_138 << 0x12) ^
            (local_138._4_4_ >> 0x12 | (uint)local_138 << 0xe) ^
           (local_138._4_4_ << 0x17 | (uint)local_138 >> 9)) + (uint)CARRY4(uVar94,uVar24);
  uVar138 = VectorAdd(local_130,CONCAT44(iVar13,uVar95),8);
  uVar24 = (uVar107 * 0x40000000 | uVar32 >> 2) ^ (uVar107 >> 0x1c | uVar32 * 0x10) ^
           (uVar107 * 0x2000000 | uVar32 >> 7);
  uVar79 = uVar51 & uVar14 | uVar107 & (uVar51 | uVar14);
  uVar91 = (uVar52 >> 1 | uVar81 * -0x80000000) ^ (uVar52 >> 8 | uVar81 * 0x1000000) ^
           (uVar52 >> 7 | uVar81 * 0x2000000);
  uVar51 = uVar125 + uVar91;
  uVar60 = uVar79 + uVar24;
  uVar112 = uVar21 + uVar51;
  uVar111 = (uVar74 >> 0x13 | uVar76 * 0x2000) ^ (uVar74 * 8 | uVar76 >> 0x1d) ^
            (uVar74 >> 6 | uVar76 * 0x4000000);
  uVar58 = uVar95 + uVar60;
  uVar69 = iVar13 + (uVar92 & uVar80 | uVar32 & (uVar92 | uVar80)) +
                    ((uVar32 * 0x40000000 | uVar107 >> 2) ^ (uVar32 >> 0x1c | uVar107 * 0x10) ^
                    (uVar32 * 0x2000000 | uVar107 >> 7)) + (uint)CARRY4(uVar79,uVar24) +
                    (uint)CARRY4(uVar95,uVar60);
  local_130 = CONCAT44(uVar69,uVar58);
  uVar94 = uVar112 + uVar111;
  uVar95 = uVar34 + uVar134 + ((uVar81 >> 1 | uVar52 * -0x80000000) ^
                               (uVar81 >> 8 | uVar52 * 0x1000000) ^ uVar81 >> 7) +
                    (uint)CARRY4(uVar125,uVar91) + (uint)CARRY4(uVar21,uVar51) +
           ((uVar76 >> 0x13 | uVar74 * 0x2000) ^ (uVar76 * 8 | uVar74 >> 0x1d) ^ uVar76 >> 6) +
           (uint)CARRY4(uVar112,uVar111);
  local_158._0_4_ = (uint)uVar138;
  local_158._4_4_ = (uint)((ulonglong)uVar138 >> 0x20);
  uVar79 = uVar90 + uVar94 + 0xd6b2b8a3;
  uVar51 = ((uint)local_158 >> 0x12 | local_158._4_4_ << 0xe) ^
           ((uint)local_158 >> 0xe | local_158._4_4_ << 0x12) ^
           ((uint)local_158 << 0x17 | local_158._4_4_ >> 9);
  uVar60 = (uint)local_e8 ^ (uint)local_158 & ((uint)local_138 ^ (uint)local_e8);
  uVar92 = uVar79 + uVar60;
  uVar24 = uVar92 + uVar51;
  iVar13 = uVar115 + uVar95 + 0x682e6ff3 + (uint)(0x294d475c < uVar94) +
           (uint)CARRY4(uVar90,uVar94 + 0xd6b2b8a3) +
           (local_e8._4_4_ ^ local_158._4_4_ & (local_138._4_4_ ^ local_e8._4_4_)) +
           (uint)CARRY4(uVar79,uVar60) +
           ((local_158._4_4_ >> 0x12 | (uint)local_158 << 0xe) ^
            (local_158._4_4_ >> 0xe | (uint)local_158 << 0x12) ^
           (local_158._4_4_ << 0x17 | (uint)local_158 >> 9)) + (uint)CARRY4(uVar92,uVar51);
  uVar111 = (uVar58 * 0x2000000 | uVar69 >> 7) ^
            (uVar58 >> 0x1c | uVar69 * 0x10) ^ (uVar58 * 0x40000000 | uVar69 >> 2);
  uVar51 = uVar58 & (uVar107 | uVar14) | uVar107 & uVar14;
  uVar79 = (uVar106 >> 1 | uVar25 * -0x80000000) ^ (uVar106 >> 8 | uVar25 * 0x1000000) ^
           (uVar106 >> 7 | uVar25 * 0x2000000);
  uVar92 = uVar52 + uVar79;
  uVar60 = uVar51 + uVar111;
  uVar14 = uVar2 + uVar92;
  uVar138 = VectorAdd(local_c0,CONCAT44(iVar13,uVar24),8);
  uVar112 = (uVar122 >> 0x13 | uVar131 * 0x2000) ^ (uVar122 * 8 | uVar131 >> 0x1d) ^
            (uVar122 >> 6 | uVar131 * 0x4000000);
  uVar124 = uVar24 + uVar60;
  uVar91 = iVar13 + (uVar69 & (uVar32 | uVar80) | uVar32 & uVar80) +
                    ((uVar69 * 0x2000000 | uVar58 >> 7) ^
                    (uVar69 >> 0x1c | uVar58 * 0x10) ^ (uVar69 * 0x40000000 | uVar58 >> 2)) +
                    (uint)CARRY4(uVar51,uVar111) + (uint)CARRY4(uVar24,uVar60);
  uVar51 = uVar14 + uVar112;
  uVar81 = uVar4 + uVar81 + ((uVar25 >> 1 | uVar106 * -0x80000000) ^
                             (uVar25 >> 8 | uVar106 * 0x1000000) ^ uVar25 >> 7) +
                            (uint)CARRY4(uVar52,uVar79) + (uint)CARRY4(uVar2,uVar92) +
           ((uVar131 >> 0x13 | uVar122 * 0x2000) ^ (uVar131 * 8 | uVar122 >> 0x1d) ^ uVar131 >> 6) +
           (uint)CARRY4(uVar14,uVar112);
  local_c0._0_4_ = (uint)uVar138;
  local_c0._4_4_ = (uint)((ulonglong)uVar138 >> 0x20);
  uVar24 = (uint)local_e8 + uVar51 + 0x5defb2fc;
  uVar52 = ((uint)local_c0 >> 0xe | local_c0._4_4_ << 0x12) ^
           ((uint)local_c0 >> 0x12 | local_c0._4_4_ << 0xe) ^
           ((uint)local_c0 << 0x17 | local_c0._4_4_ >> 9);
  uVar60 = (uint)local_138 ^ (uint)local_c0 & ((uint)local_138 ^ (uint)local_158);
  uVar92 = uVar24 + uVar60;
  uVar14 = uVar92 + uVar52;
  iVar13 = local_e8._4_4_ +
           uVar81 + 0x748f82ee + (uint)(0xa2104d03 < uVar51) +
           (uint)CARRY4((uint)local_e8,uVar51 + 0x5defb2fc) +
           (local_138._4_4_ ^ local_c0._4_4_ & (local_138._4_4_ ^ local_158._4_4_)) +
           (uint)CARRY4(uVar24,uVar60) +
           ((local_c0._4_4_ >> 0xe | (uint)local_c0 << 0x12) ^
            (local_c0._4_4_ >> 0x12 | (uint)local_c0 << 0xe) ^
           (local_c0._4_4_ << 0x17 | (uint)local_c0 >> 9)) + (uint)CARRY4(uVar92,uVar52);
  local_80 = CONCAT44(iVar13,uVar14);
  uVar111 = (uVar124 * 0x2000000 | uVar91 >> 7) ^
            (uVar124 >> 0x1c | uVar91 * 0x10) ^ (uVar124 * 0x40000000 | uVar91 >> 2);
  uVar52 = uVar124 & (uVar107 | uVar58) | uVar107 & uVar58;
  uVar79 = (uVar93 >> 1 | uVar110 * -0x80000000) ^ (uVar93 >> 8 | uVar110 * 0x1000000) ^
           (uVar93 >> 7 | uVar110 * 0x2000000);
  uVar24 = uVar106 + uVar79;
  uVar107 = uVar52 + uVar111;
  uVar80 = uVar22 + uVar24;
  uVar60 = (uVar94 >> 0x13 | uVar95 * 0x2000) ^ (uVar94 * 8 | uVar95 >> 0x1d) ^
           (uVar94 >> 6 | uVar95 * 0x4000000);
  uVar138 = VectorAdd(local_e0,local_80,8);
  uVar92 = uVar14 + uVar107;
  uVar32 = iVar13 + (uVar91 & (uVar32 | uVar69) | uVar32 & uVar69) +
                    ((uVar91 * 0x2000000 | uVar124 >> 7) ^
                    (uVar91 >> 0x1c | uVar124 * 0x10) ^ (uVar91 * 0x40000000 | uVar124 >> 2)) +
                    (uint)CARRY4(uVar52,uVar111) + (uint)CARRY4(uVar14,uVar107);
  uVar52 = uVar80 + uVar60;
  uVar25 = uVar109 + uVar25 + ((uVar110 >> 1 | uVar93 * -0x80000000) ^
                               (uVar110 >> 8 | uVar93 * 0x1000000) ^ uVar110 >> 7) +
                              (uint)CARRY4(uVar106,uVar79) + (uint)CARRY4(uVar22,uVar24) +
           ((uVar95 >> 0x13 | uVar94 * 0x2000) ^ (uVar95 * 8 | uVar94 >> 0x1d) ^ uVar95 >> 6) +
           (uint)CARRY4(uVar80,uVar60);
  local_b8._0_4_ = (uint)uVar138;
  local_b8._4_4_ = (uint)((ulonglong)uVar138 >> 0x20);
  local_e8 = CONCAT44(uVar32,uVar92);
  uVar106 = (uint)local_138 + uVar52 + 0x43172f60;
  uVar107 = ((uint)local_b8 >> 0xe | local_b8._4_4_ << 0x12) ^
            ((uint)local_b8 >> 0x12 | local_b8._4_4_ << 0xe) ^
            ((uint)local_b8 << 0x17 | local_b8._4_4_ >> 9);
  uVar60 = (uint)local_158 ^ (uint)local_b8 & ((uint)local_c0 ^ (uint)local_158);
  uVar24 = uVar106 + uVar60;
  uVar79 = uVar24 + uVar107;
  iVar13 = local_138._4_4_ + uVar25 + 0x78a5636f + (uint)(0xbce8d09f < uVar52) +
           (uint)CARRY4((uint)local_138,uVar52 + 0x43172f60) +
           (local_158._4_4_ ^ local_b8._4_4_ & (local_c0._4_4_ ^ local_158._4_4_)) +
           (uint)CARRY4(uVar106,uVar60) +
           ((local_b8._4_4_ >> 0xe | (uint)local_b8 << 0x12) ^
            (local_b8._4_4_ >> 0x12 | (uint)local_b8 << 0xe) ^
           (local_b8._4_4_ << 0x17 | (uint)local_b8 >> 9)) + (uint)CARRY4(uVar24,uVar107);
  local_98 = CONCAT44(iVar13,uVar79);
  uVar111 = (uVar92 * 0x2000000 | uVar32 >> 7) ^
            (uVar92 >> 0x1c | uVar32 * 0x10) ^ (uVar92 * 0x40000000 | uVar32 >> 2);
  uVar106 = uVar92 & (uVar124 | uVar58) | uVar124 & uVar58;
  uVar14 = (uVar82 >> 1 | uVar127 * -0x80000000) ^ (uVar82 >> 8 | uVar127 * 0x1000000) ^
           (uVar82 >> 7 | uVar127 * 0x2000000);
  uVar107 = uVar93 + uVar14;
  uVar60 = uVar106 + uVar111;
  uVar112 = (uVar51 >> 0x13 | uVar81 * 0x2000) ^ (uVar51 * 8 | uVar81 >> 0x1d) ^
            (uVar51 >> 6 | uVar81 * 0x4000000);
  uVar24 = uVar113 + uVar107;
  uVar138 = VectorAdd(local_108,local_98,8);
  uVar80 = uVar79 + uVar60;
  uVar115 = iVar13 + (uVar32 & (uVar91 | uVar69) | uVar91 & uVar69) +
                     ((uVar32 * 0x2000000 | uVar92 >> 7) ^
                     (uVar32 >> 0x1c | uVar92 * 0x10) ^ (uVar32 * 0x40000000 | uVar92 >> 2)) +
                     (uint)CARRY4(uVar106,uVar111) + (uint)CARRY4(uVar79,uVar60);
  uVar106 = uVar24 + uVar112;
  uVar110 = uVar114 + uVar110 + ((uVar127 >> 1 | uVar82 * -0x80000000) ^
                                 (uVar127 >> 8 | uVar82 * 0x1000000) ^ uVar127 >> 7) +
                                (uint)CARRY4(uVar93,uVar14) + (uint)CARRY4(uVar113,uVar107) +
            ((uVar81 >> 0x13 | uVar51 * 0x2000) ^ (uVar81 * 8 | uVar51 >> 0x1d) ^ uVar81 >> 6) +
            (uint)CARRY4(uVar24,uVar112);
  local_138 = CONCAT44(uVar115,uVar80);
  local_a0._0_4_ = (uint)uVar138;
  local_a0._4_4_ = (uint)((ulonglong)uVar138 >> 0x20);
  uVar24 = (uint)local_158 + uVar106 + 0xa1f0ab72;
  uVar107 = ((uint)local_a0 >> 0xe | local_a0._4_4_ << 0x12) ^
            ((uint)local_a0 >> 0x12 | local_a0._4_4_ << 0xe) ^
            ((uint)local_a0 << 0x17 | local_a0._4_4_ >> 9);
  uVar93 = (uint)local_c0 ^ (uint)local_a0 & ((uint)local_c0 ^ (uint)local_b8);
  uVar60 = uVar24 + uVar93;
  uVar79 = uVar60 + uVar107;
  iVar13 = local_158._4_4_ +
           uVar110 + 0x84c87814 + (uint)(0x5e0f548d < uVar106) +
           (uint)CARRY4((uint)local_158,uVar106 + 0xa1f0ab72) +
           (local_c0._4_4_ ^ local_a0._4_4_ & (local_c0._4_4_ ^ local_b8._4_4_)) +
           (uint)CARRY4(uVar24,uVar93) +
           ((local_a0._4_4_ >> 0xe | (uint)local_a0 << 0x12) ^
            (local_a0._4_4_ >> 0x12 | (uint)local_a0 << 0xe) ^
           (local_a0._4_4_ << 0x17 | (uint)local_a0 >> 9)) + (uint)CARRY4(uVar60,uVar107);
  local_80 = CONCAT44(iVar13,uVar79);
  uVar111 = (uVar80 * 0x2000000 | uVar115 >> 7) ^
            (uVar80 >> 0x1c | uVar115 * 0x10) ^ (uVar80 * 0x40000000 | uVar115 >> 2);
  uVar60 = uVar80 & (uVar124 | uVar92) | uVar124 & uVar92;
  uVar107 = (uVar108 >> 1 | uVar26 * -0x80000000) ^ (uVar108 >> 8 | uVar26 * 0x1000000) ^
            (uVar108 >> 7 | uVar26 * 0x2000000);
  uVar93 = uVar82 + uVar107;
  uVar24 = uVar60 + uVar111;
  uVar14 = uVar53 + uVar93;
  uVar138 = VectorAdd(local_130,local_80,8);
  uVar58 = (uVar52 * 8 | uVar25 >> 0x1d) ^ (uVar52 >> 0x13 | uVar25 * 0x2000) ^
           (uVar52 >> 6 | uVar25 * 0x4000000);
  uVar90 = uVar79 + uVar24;
  uVar104 = iVar13 + (uVar115 & (uVar91 | uVar32) | uVar91 & uVar32) +
                     ((uVar115 * 0x2000000 | uVar80 >> 7) ^
                     (uVar115 >> 0x1c | uVar80 * 0x10) ^ (uVar115 * 0x40000000 | uVar80 >> 2)) +
                     (uint)CARRY4(uVar60,uVar111) + (uint)CARRY4(uVar79,uVar24);
  local_e0 = CONCAT44(uVar104,uVar90);
  uVar111 = (uint)((ulonglong)uVar138 >> 0x20);
  uVar132 = (uint)uVar138;
  uVar112 = uVar58 + uVar14;
  uVar127 = ((uVar25 * 8 | uVar52 >> 0x1d) ^ (uVar25 >> 0x13 | uVar52 * 0x2000) ^ uVar25 >> 6) +
            uVar78 + uVar127 + ((uVar26 >> 1 | uVar108 * -0x80000000) ^
                                (uVar26 >> 8 | uVar108 * 0x1000000) ^ uVar26 >> 7) +
                     (uint)CARRY4(uVar82,uVar107) + (uint)CARRY4(uVar53,uVar93) +
            (uint)CARRY4(uVar58,uVar14);
  uVar107 = (uint)local_c0 + uVar112 + 0x1a6439ec;
  uVar60 = (uint)local_b8 ^ ((uint)local_a0 ^ (uint)local_b8) & uVar132;
  uVar79 = (uVar132 << 0x17 | uVar111 >> 9) ^
           (uVar132 >> 0x12 | uVar111 << 0xe) ^ (uVar132 >> 0xe | uVar111 << 0x12);
  uVar93 = uVar90 & (uVar80 | uVar92) | uVar80 & uVar92;
  uVar24 = uVar107 + uVar60;
  uVar92 = uVar79 + uVar24;
  iVar13 = ((uVar111 << 0x17 | uVar132 >> 9) ^
           (uVar111 >> 0x12 | uVar132 << 0xe) ^ (uVar111 >> 0xe | uVar132 << 0x12)) +
           local_c0._4_4_ + uVar127 + 0x8cc70208 + (uint)(0xe59bc613 < uVar112) +
           (uint)CARRY4((uint)local_c0,uVar112 + 0x1a6439ec) +
           (local_b8._4_4_ ^ (local_a0._4_4_ ^ local_b8._4_4_) & uVar111) +
           (uint)CARRY4(uVar107,uVar60) + (uint)CARRY4(uVar79,uVar24);
  uVar24 = (uVar90 * 0x2000000 | uVar104 >> 7) ^
           (uVar90 * 0x40000000 | uVar104 >> 2) ^ (uVar90 >> 0x1c | uVar104 * 0x10);
  uVar60 = uVar93 + uVar24;
  uVar58 = uVar124 + uVar92;
  uVar91 = uVar91 + iVar13 + (uint)CARRY4(uVar124,uVar92);
  uVar107 = uVar60 + uVar92;
  uVar24 = (uVar104 & (uVar115 | uVar32) | uVar115 & uVar32) +
           ((uVar104 * 0x2000000 | uVar90 >> 7) ^
           (uVar104 * 0x40000000 | uVar90 >> 2) ^ (uVar104 >> 0x1c | uVar90 * 0x10)) +
           (uint)CARRY4(uVar93,uVar24) + iVar13 + (uint)CARRY4(uVar60,uVar92);
  local_c0 = CONCAT44(uVar24,uVar107);
  uVar79 = (uVar50 >> 8 | uVar121 * 0x1000000) ^ (uVar50 >> 1 | uVar121 * -0x80000000) ^
           (uVar50 >> 7 | uVar121 * 0x2000000);
  uVar92 = uVar108 + uVar79;
  uVar32 = (uVar106 >> 0x13 | uVar110 * 0x2000) ^ (uVar106 * 8 | uVar110 >> 0x1d) ^
           (uVar106 >> 6 | uVar110 * 0x4000000);
  uVar60 = uVar74 + uVar92;
  uVar93 = uVar60 + uVar32;
  uVar26 = uVar76 + uVar26 + ((uVar121 >> 8 | uVar50 * 0x1000000) ^
                              (uVar121 >> 1 | uVar50 * -0x80000000) ^ uVar121 >> 7) +
                             (uint)CARRY4(uVar108,uVar79) + (uint)CARRY4(uVar74,uVar92) +
           ((uVar110 >> 0x13 | uVar106 * 0x2000) ^ (uVar110 * 8 | uVar106 >> 0x1d) ^ uVar110 >> 6) +
           (uint)CARRY4(uVar60,uVar32);
  uVar79 = (uint)local_b8 + uVar93 + 0x23631e28;
  uVar108 = (uint)local_a0 ^ uVar58 & ((uint)local_a0 ^ uVar132);
  uVar60 = (uVar58 >> 0x12 | uVar91 * 0x4000) ^ (uVar58 >> 0xe | uVar91 * 0x40000) ^
           (uVar58 * 0x800000 | uVar91 >> 9);
  uVar82 = uVar79 + uVar108;
  uVar92 = (uVar123 >> 8 | uVar128 * 0x1000000) ^ (uVar123 >> 1 | uVar128 * -0x80000000) ^
           (uVar123 >> 7 | uVar128 * 0x2000000);
  uVar32 = uVar50 + uVar92;
  uVar14 = uVar82 + uVar60;
  iVar13 = local_b8._4_4_ +
           uVar26 + 0x90befffa + (uint)(0xdc9ce1d7 < uVar93) +
           (uint)CARRY4((uint)local_b8,uVar93 + 0x23631e28) +
           (local_a0._4_4_ ^ uVar91 & (local_a0._4_4_ ^ uVar111)) + (uint)CARRY4(uVar79,uVar108) +
           ((uVar91 >> 0x12 | uVar58 * 0x4000) ^ (uVar91 >> 0xe | uVar58 * 0x40000) ^
           (uVar91 * 0x800000 | uVar58 >> 9)) + (uint)CARRY4(uVar82,uVar60);
  uVar79 = uVar122 + uVar32;
  uVar138 = VectorAdd(local_e8,CONCAT44(iVar13,uVar14),8);
  uVar60 = (uVar112 * 8 | uVar127 >> 0x1d) ^ (uVar112 >> 0x13 | uVar127 * 0x2000) ^
           (uVar112 >> 6 | uVar127 * 0x4000000);
  uVar108 = (uVar107 * 0x40000000 | uVar24 >> 2) ^ (uVar107 >> 0x1c | uVar24 * 0x10) ^
            (uVar107 * 0x2000000 | uVar24 >> 7);
  uVar69 = uVar79 + uVar60;
  uVar80 = uVar107 & (uVar80 | uVar90) | uVar80 & uVar90;
  uVar50 = uVar131 + uVar121 + ((uVar128 >> 8 | uVar123 * 0x1000000) ^
                                (uVar128 >> 1 | uVar123 * -0x80000000) ^ uVar128 >> 7) +
                     (uint)CARRY4(uVar50,uVar92) + (uint)CARRY4(uVar122,uVar32) +
           ((uVar127 * 8 | uVar112 >> 0x1d) ^ (uVar127 >> 0x13 | uVar112 * 0x2000) ^ uVar127 >> 6) +
           (uint)CARRY4(uVar79,uVar60);
  uVar60 = uVar80 + uVar108;
  local_e8._0_4_ = (uint)uVar138;
  local_100 = CONCAT44(uVar50,uVar69);
  local_e8._4_4_ = (uint)((ulonglong)uVar138 >> 0x20);
  uVar79 = uVar14 + uVar60;
  uVar80 = iVar13 + (uVar24 & (uVar115 | uVar104) | uVar115 & uVar104) +
                    ((uVar24 * 0x40000000 | uVar107 >> 2) ^ (uVar24 >> 0x1c | uVar107 * 0x10) ^
                    (uVar24 * 0x2000000 | uVar107 >> 7)) + (uint)CARRY4(uVar80,uVar108) +
                    (uint)CARRY4(uVar14,uVar60);
  local_a8 = CONCAT44(uVar80,uVar79);
  uVar32 = (uint)local_a0 + uVar69 + 0xde82bde9;
  uVar108 = uVar132 ^ (uint)local_e8 & (uVar58 ^ uVar132);
  uVar60 = ((uint)local_e8 >> 0xe | local_e8._4_4_ << 0x12) ^
           ((uint)local_e8 >> 0x12 | local_e8._4_4_ << 0xe) ^
           ((uint)local_e8 << 0x17 | local_e8._4_4_ >> 9);
  uVar92 = uVar108 + uVar32;
  uVar14 = uVar92 + uVar60;
  iVar13 = (uVar111 ^ local_e8._4_4_ & (uVar91 ^ uVar111)) +
           local_a0._4_4_ +
           uVar50 + (0x217d4216 < uVar69) + 0xa4506ceb +
           (uint)CARRY4((uint)local_a0,uVar69 + 0xde82bde9) + (uint)CARRY4(uVar108,uVar32) +
           ((local_e8._4_4_ >> 0xe | (uint)local_e8 << 0x12) ^
            (local_e8._4_4_ >> 0x12 | (uint)local_e8 << 0xe) ^
           (local_e8._4_4_ << 0x17 | (uint)local_e8 >> 9)) + (uint)CARRY4(uVar92,uVar60);
  uVar138 = VectorAdd(local_138,CONCAT44(iVar13,uVar14),8);
  local_138._0_4_ = (uint)uVar138;
  local_138._4_4_ = (uint)((ulonglong)uVar138 >> 0x20);
  uVar108 = (uVar120 >> 1 | uVar75 * -0x80000000) ^ (uVar120 >> 8 | uVar75 * 0x1000000) ^
            (uVar120 >> 7 | uVar75 * 0x2000000);
  uVar32 = uVar123 + uVar108;
  uVar82 = uVar94 + uVar32;
  uVar60 = (uVar79 * 0x40000000 | uVar80 >> 2) ^ (uVar79 >> 0x1c | uVar80 * 0x10) ^
           (uVar79 * 0x2000000 | uVar80 >> 7);
  uVar92 = (uVar93 >> 0x13 | uVar26 * 0x2000) ^ (uVar93 * 8 | uVar26 >> 0x1d) ^
           (uVar93 >> 6 | uVar26 * 0x4000000);
  uVar115 = uVar107 & uVar90 | uVar79 & (uVar107 | uVar90);
  uVar124 = uVar82 + uVar92;
  uVar125 = uVar95 + uVar128 + ((uVar75 >> 1 | uVar120 * -0x80000000) ^
                                (uVar75 >> 8 | uVar120 * 0x1000000) ^ uVar75 >> 7) +
                     (uint)CARRY4(uVar123,uVar108) + (uint)CARRY4(uVar94,uVar32) +
            ((uVar26 >> 0x13 | uVar93 * 0x2000) ^ (uVar26 * 8 | uVar93 >> 0x1d) ^ uVar26 >> 6) +
            (uint)CARRY4(uVar82,uVar92);
  uVar108 = uVar60 + uVar115;
  uVar32 = uVar108 + uVar14;
  uVar14 = ((uVar80 * 0x40000000 | uVar79 >> 2) ^ (uVar80 >> 0x1c | uVar79 * 0x10) ^
           (uVar80 * 0x2000000 | uVar79 >> 7)) +
           (uVar24 & uVar104 | uVar80 & (uVar24 | uVar104)) + (uint)CARRY4(uVar60,uVar115) + iVar13
           + (uint)CARRY4(uVar108,uVar14);
  local_128 = CONCAT44(uVar14,uVar32);
  uVar108 = uVar58 ^ (uint)local_138 & (uVar58 ^ (uint)local_e8);
  uVar92 = uVar124 + 0xb2c67915 + uVar132;
  uVar82 = uVar108 + uVar92;
  uVar60 = ((uint)local_138 >> 0xe | local_138._4_4_ << 0x12) ^
           ((uint)local_138 >> 0x12 | local_138._4_4_ << 0xe) ^
           ((uint)local_138 << 0x17 | local_138._4_4_ >> 9);
  uVar115 = uVar82 + uVar60;
  iVar13 = (uVar91 ^ local_138._4_4_ & (uVar91 ^ local_e8._4_4_)) +
           uVar125 + (0x4d3986ea < uVar124) + 0xbef9a3f7 +
           uVar111 + CARRY4(uVar124 + 0xb2c67915,uVar132) + (uint)CARRY4(uVar108,uVar92) +
           ((local_138._4_4_ >> 0xe | (uint)local_138 << 0x12) ^
            (local_138._4_4_ >> 0x12 | (uint)local_138 << 0xe) ^
           (local_138._4_4_ << 0x17 | (uint)local_138 >> 9)) + (uint)CARRY4(uVar82,uVar60);
  uVar138 = VectorAdd(local_e0,CONCAT44(iVar13,uVar115),8);
  uVar60 = (uVar32 * 0x40000000 | uVar14 >> 2) ^ (uVar32 >> 0x1c | uVar14 * 0x10) ^
           (uVar32 * 0x2000000 | uVar14 >> 7);
  uVar92 = uVar107 & uVar79 | uVar32 & (uVar107 | uVar79);
  uVar108 = (uVar21 >> 1 | uVar34 * -0x80000000) ^ (uVar21 >> 8 | uVar34 * 0x1000000) ^
            (uVar21 >> 7 | uVar34 * 0x2000000);
  uVar90 = uVar120 + uVar108;
  uVar111 = uVar92 + uVar60;
  uVar121 = uVar51 + uVar90;
  uVar107 = (uVar69 >> 0x13 | uVar50 * 0x2000) ^ (uVar69 * 8 | uVar50 >> 0x1d) ^
            (uVar69 >> 6 | uVar50 * 0x4000000);
  uVar82 = uVar115 + uVar111;
  uVar115 = iVar13 + (uVar24 & uVar80 | uVar14 & (uVar24 | uVar80)) +
                     ((uVar14 * 0x40000000 | uVar32 >> 2) ^ (uVar14 >> 0x1c | uVar32 * 0x10) ^
                     (uVar14 * 0x2000000 | uVar32 >> 7)) + (uint)CARRY4(uVar92,uVar60) +
                     (uint)CARRY4(uVar115,uVar111);
  uVar104 = uVar121 + uVar107;
  uVar123 = uVar81 + uVar75 + ((uVar34 >> 1 | uVar21 * -0x80000000) ^
                               (uVar34 >> 8 | uVar21 * 0x1000000) ^ uVar34 >> 7) +
                              (uint)CARRY4(uVar120,uVar108) + (uint)CARRY4(uVar51,uVar90) +
            ((uVar50 >> 0x13 | uVar69 * 0x2000) ^ (uVar50 * 8 | uVar69 >> 0x1d) ^ uVar50 >> 6) +
            (uint)CARRY4(uVar121,uVar107);
  local_e0._0_4_ = (uint)uVar138;
  local_e0._4_4_ = (uint)((ulonglong)uVar138 >> 0x20);
  local_f8 = CONCAT44(uVar115,uVar82);
  uVar92 = uVar58 + uVar104 + 0xe372532b;
  uVar24 = ((uint)local_e0 >> 0x12 | local_e0._4_4_ << 0xe) ^
           ((uint)local_e0 >> 0xe | local_e0._4_4_ << 0x12) ^
           ((uint)local_e0 << 0x17 | local_e0._4_4_ >> 9);
  uVar107 = (uint)local_e8 ^ (uint)local_e0 & ((uint)local_138 ^ (uint)local_e8);
  uVar108 = uVar92 + uVar107;
  uVar60 = uVar108 + uVar24;
  iVar13 = uVar91 + uVar123 + (0x1c8dacd4 < uVar104) + -0x398e870e +
                    (uint)CARRY4(uVar58,uVar104 + 0xe372532b) +
           (local_e8._4_4_ ^ local_e0._4_4_ & (local_138._4_4_ ^ local_e8._4_4_)) +
           (uint)CARRY4(uVar92,uVar107) +
           ((local_e0._4_4_ >> 0x12 | (uint)local_e0 << 0xe) ^
            (local_e0._4_4_ >> 0xe | (uint)local_e0 << 0x12) ^
           (local_e0._4_4_ << 0x17 | (uint)local_e0 >> 9)) + (uint)CARRY4(uVar108,uVar24);
  uVar92 = (uVar82 >> 0x1c | uVar115 * 0x10) ^ (uVar82 * 0x40000000 | uVar115 >> 2) ^
           (uVar82 * 0x2000000 | uVar115 >> 7);
  uVar107 = uVar82 & (uVar32 | uVar79) | uVar32 & uVar79;
  uVar79 = (uVar2 >> 1 | uVar4 * -0x80000000) ^ (uVar2 >> 8 | uVar4 * 0x1000000) ^
           (uVar2 >> 7 | uVar4 * 0x2000000);
  uVar24 = uVar21 + uVar79;
  uVar108 = uVar107 + uVar92;
  uVar58 = uVar52 + uVar24;
  uVar138 = VectorAdd(local_c0,CONCAT44(iVar13,uVar60),8);
  uVar120 = (uVar124 >> 0x13 | uVar125 * 0x2000) ^ (uVar124 * 8 | uVar125 >> 0x1d) ^
            (uVar124 >> 6 | uVar125 * 0x4000000);
  uVar111 = uVar60 + uVar108;
  uVar92 = iVar13 + (uVar115 & (uVar14 | uVar80) | uVar14 & uVar80) +
                    ((uVar115 >> 0x1c | uVar82 * 0x10) ^ (uVar115 * 0x40000000 | uVar82 >> 2) ^
                    (uVar115 * 0x2000000 | uVar82 >> 7)) + (uint)CARRY4(uVar107,uVar92) +
           (uint)CARRY4(uVar60,uVar108);
  uVar107 = uVar58 + uVar120;
  uVar34 = uVar25 + uVar34 + ((uVar4 >> 1 | uVar2 * -0x80000000) ^ (uVar4 >> 8 | uVar2 * 0x1000000)
                             ^ uVar4 >> 7) + (uint)CARRY4(uVar21,uVar79) +
                    (uint)CARRY4(uVar52,uVar24) +
           ((uVar125 >> 0x13 | uVar124 * 0x2000) ^ (uVar125 * 8 | uVar124 >> 0x1d) ^ uVar125 >> 6) +
           (uint)CARRY4(uVar58,uVar120);
  local_c0._0_4_ = (uint)uVar138;
  local_c0._4_4_ = (uint)((ulonglong)uVar138 >> 0x20);
  uVar24 = (uint)local_e8 + uVar107 + 0xea26619c;
  uVar21 = ((uint)local_c0 >> 0xe | local_c0._4_4_ << 0x12) ^
           ((uint)local_c0 >> 0x12 | local_c0._4_4_ << 0xe) ^
           ((uint)local_c0 << 0x17 | local_c0._4_4_ >> 9);
  uVar60 = (uint)local_138 ^ (uint)local_c0 & ((uint)local_138 ^ (uint)local_e0);
  uVar108 = uVar24 + uVar60;
  uVar79 = uVar108 + uVar21;
  iVar13 = local_e8._4_4_ +
           uVar34 + 0xca273ece + (uint)(0x15d99e63 < uVar107) +
           (uint)CARRY4((uint)local_e8,uVar107 + 0xea26619c) +
           (local_138._4_4_ ^ local_c0._4_4_ & (local_138._4_4_ ^ local_e0._4_4_)) +
           (uint)CARRY4(uVar24,uVar60) +
           ((local_c0._4_4_ >> 0xe | (uint)local_c0 << 0x12) ^
            (local_c0._4_4_ >> 0x12 | (uint)local_c0 << 0xe) ^
           (local_c0._4_4_ << 0x17 | (uint)local_c0 >> 9)) + (uint)CARRY4(uVar108,uVar21);
  uVar108 = (uVar111 >> 0x1c | uVar92 * 0x10) ^ (uVar111 * 0x40000000 | uVar92 >> 2) ^
            (uVar111 * 0x2000000 | uVar92 >> 7);
  uVar21 = uVar111 & (uVar32 | uVar82) | uVar32 & uVar82;
  uVar32 = (uVar22 >> 1 | uVar109 * -0x80000000) ^ (uVar22 >> 8 | uVar109 * 0x1000000) ^
           (uVar22 >> 7 | uVar109 * 0x2000000);
  uVar60 = uVar2 + uVar32;
  uVar24 = uVar21 + uVar108;
  uVar58 = uVar106 + uVar60;
  uVar120 = (uVar104 >> 0x13 | uVar123 * 0x2000) ^ (uVar104 * 8 | uVar123 >> 0x1d) ^
            (uVar104 >> 6 | uVar123 * 0x4000000);
  uVar138 = VectorAdd(local_a8,CONCAT44(iVar13,uVar79),8);
  uVar80 = uVar79 + uVar24;
  uVar79 = iVar13 + (uVar92 & (uVar14 | uVar115) | uVar14 & uVar115) +
                    ((uVar92 >> 0x1c | uVar111 * 0x10) ^ (uVar92 * 0x40000000 | uVar111 >> 2) ^
                    (uVar92 * 0x2000000 | uVar111 >> 7)) + (uint)CARRY4(uVar21,uVar108) +
           (uint)CARRY4(uVar79,uVar24);
  uVar75 = uVar58 + uVar120;
  local_168 = CONCAT44(uVar79,uVar80);
  uVar128 = uVar110 + uVar4 + ((uVar109 >> 1 | uVar22 * -0x80000000) ^
                               (uVar109 >> 8 | uVar22 * 0x1000000) ^ uVar109 >> 7) +
                              (uint)CARRY4(uVar2,uVar32) + (uint)CARRY4(uVar106,uVar60) +
            ((uVar123 >> 0x13 | uVar104 * 0x2000) ^ (uVar123 * 8 | uVar104 >> 0x1d) ^ uVar123 >> 6)
            + (uint)CARRY4(uVar58,uVar120);
  local_e8._0_4_ = (uint)uVar138;
  local_e8._4_4_ = (uint)((ulonglong)uVar138 >> 0x20);
  uVar21 = (uint)local_138 + uVar75 + 0x21c0c207;
  uVar2 = ((uint)local_e8 >> 0xe | local_e8._4_4_ << 0x12) ^
          ((uint)local_e8 >> 0x12 | local_e8._4_4_ << 0xe) ^
          ((uint)local_e8 << 0x17 | local_e8._4_4_ >> 9);
  uVar108 = (uint)local_e0 ^ (uint)local_e8 & ((uint)local_c0 ^ (uint)local_e0);
  uVar60 = uVar21 + uVar108;
  uVar24 = uVar60 + uVar2;
  iVar13 = local_138._4_4_ + uVar128 + (0xde3f3df8 < uVar75) + 0xd186b8c7 +
           (uint)CARRY4((uint)local_138,uVar75 + 0x21c0c207) +
           (local_e0._4_4_ ^ local_e8._4_4_ & (local_c0._4_4_ ^ local_e0._4_4_)) +
           (uint)CARRY4(uVar21,uVar108) +
           ((local_e8._4_4_ >> 0xe | (uint)local_e8 << 0x12) ^
            (local_e8._4_4_ >> 0x12 | (uint)local_e8 << 0xe) ^
           (local_e8._4_4_ << 0x17 | (uint)local_e8 >> 9)) + (uint)CARRY4(uVar60,uVar2);
  uVar4 = (uVar80 * 0x2000000 | uVar79 >> 7) ^
          (uVar80 >> 0x1c | uVar79 * 0x10) ^ (uVar80 * 0x40000000 | uVar79 >> 2);
  uVar82 = uVar80 & (uVar111 | uVar82) | uVar111 & uVar82;
  uVar14 = (uVar113 >> 1 | uVar114 * -0x80000000) ^ (uVar113 >> 8 | uVar114 * 0x1000000) ^
           (uVar113 >> 7 | uVar114 * 0x2000000);
  uVar2 = uVar22 + uVar14;
  uVar21 = uVar82 + uVar4;
  uVar108 = (uVar107 * 8 | uVar34 >> 0x1d) ^ (uVar107 >> 0x13 | uVar34 * 0x2000) ^
            (uVar107 >> 6 | uVar34 * 0x4000000);
  uVar60 = uVar112 + uVar2;
  uVar138 = VectorAdd(local_128,CONCAT44(iVar13,uVar24),8);
  uVar32 = uVar24 + uVar21;
  uVar82 = iVar13 + (uVar79 & (uVar92 | uVar115) | uVar92 & uVar115) +
                    ((uVar79 * 0x2000000 | uVar80 >> 7) ^
                    (uVar79 >> 0x1c | uVar80 * 0x10) ^ (uVar79 * 0x40000000 | uVar80 >> 2)) +
                    (uint)CARRY4(uVar82,uVar4) + (uint)CARRY4(uVar24,uVar21);
  uVar21 = uVar60 + uVar108;
  uVar4 = uVar127 + uVar109 + ((uVar114 >> 1 | uVar113 * -0x80000000) ^
                               (uVar114 >> 8 | uVar113 * 0x1000000) ^ uVar114 >> 7) +
                              (uint)CARRY4(uVar22,uVar14) + (uint)CARRY4(uVar112,uVar2) +
          ((uVar34 * 8 | uVar107 >> 0x1d) ^ (uVar34 >> 0x13 | uVar107 * 0x2000) ^ uVar34 >> 6) +
          (uint)CARRY4(uVar60,uVar108);
  local_a8._0_4_ = (uint)uVar138;
  local_a8._4_4_ = (uint)((ulonglong)uVar138 >> 0x20);
  uVar60 = (uint)local_e0 + uVar21 + 0xcde0eb1e;
  uVar22 = ((uint)local_a8 >> 0xe | local_a8._4_4_ << 0x12) ^
           ((uint)local_a8 >> 0x12 | local_a8._4_4_ << 0xe) ^
           ((uint)local_a8 << 0x17 | local_a8._4_4_ >> 9);
  uVar108 = (uint)local_c0 ^ (uint)local_a8 & ((uint)local_c0 ^ (uint)local_e8);
  uVar2 = uVar60 + uVar108;
  uVar24 = uVar2 + uVar22;
  iVar13 = local_e0._4_4_ +
           uVar4 + (0x321f14e1 < uVar21) + 0xeada7dd6 +
           (uint)CARRY4((uint)local_e0,uVar21 + 0xcde0eb1e) +
           (local_c0._4_4_ ^ local_a8._4_4_ & (local_c0._4_4_ ^ local_e8._4_4_)) +
           (uint)CARRY4(uVar60,uVar108) +
           ((local_a8._4_4_ >> 0xe | (uint)local_a8 << 0x12) ^
            (local_a8._4_4_ >> 0x12 | (uint)local_a8 << 0xe) ^
           (local_a8._4_4_ << 0x17 | (uint)local_a8 >> 9)) + (uint)CARRY4(uVar2,uVar22);
  local_80 = CONCAT44(iVar13,uVar24);
  uVar109 = (uVar32 * 0x2000000 | uVar82 >> 7) ^
            (uVar32 >> 0x1c | uVar82 * 0x10) ^ (uVar32 * 0x40000000 | uVar82 >> 2);
  uVar14 = uVar32 & (uVar111 | uVar80) | uVar111 & uVar80;
  uVar2 = (uVar53 >> 1 | uVar78 * -0x80000000) ^ (uVar53 >> 8 | uVar78 * 0x1000000) ^
          (uVar53 >> 7 | uVar78 * 0x2000000);
  uVar22 = uVar113 + uVar2;
  uVar108 = uVar109 + uVar14;
  uVar58 = uVar93 + uVar22;
  uVar60 = (uVar75 * 8 | uVar128 >> 0x1d) ^ (uVar75 >> 0x13 | uVar128 * 0x2000) ^
           (uVar75 >> 6 | uVar128 * 0x4000000);
  uVar138 = VectorAdd(local_f8,local_80,8);
  uVar121 = uVar24 + uVar108;
  uVar91 = iVar13 + ((uVar82 * 0x2000000 | uVar32 >> 7) ^
                    (uVar82 >> 0x1c | uVar32 * 0x10) ^ (uVar82 * 0x40000000 | uVar32 >> 2)) +
                    (uVar82 & (uVar92 | uVar79) | uVar92 & uVar79) + (uint)CARRY4(uVar109,uVar14) +
                    (uint)CARRY4(uVar24,uVar108);
  local_f8 = CONCAT44(uVar91,uVar121);
  uVar115 = uVar58 + uVar60;
  local_a0._0_4_ = (uint)uVar138;
  local_a0._4_4_ = (uint)((ulonglong)uVar138 >> 0x20);
  uVar90 = uVar26 + uVar114 + ((uVar78 >> 1 | uVar53 * -0x80000000) ^
                               (uVar78 >> 8 | uVar53 * 0x1000000) ^ uVar78 >> 7) +
                    (uint)CARRY4(uVar113,uVar2) + (uint)CARRY4(uVar93,uVar22) +
           ((uVar128 * 8 | uVar75 >> 0x1d) ^ (uVar128 >> 0x13 | uVar75 * 0x2000) ^ uVar128 >> 6) +
           (uint)CARRY4(uVar58,uVar60);
  uVar22 = (uint)local_c0 + uVar115 + 0xee6ed178;
  uVar60 = (uint)local_e8 ^ ((uint)local_a8 ^ (uint)local_e8) & (uint)local_a0;
  uVar109 = ((uint)local_a0 >> 0xe | local_a0._4_4_ << 0x12) ^
            ((uint)local_a0 >> 0x12 | local_a0._4_4_ << 0xe) ^
            ((uint)local_a0 << 0x17 | local_a0._4_4_ >> 9);
  uVar2 = uVar22 + uVar60;
  uVar108 = uVar121 & (uVar32 | uVar80) | uVar32 & uVar80;
  uVar24 = uVar109 + uVar2;
  iVar13 = ((local_a0._4_4_ >> 0xe | (uint)local_a0 << 0x12) ^
            (local_a0._4_4_ >> 0x12 | (uint)local_a0 << 0xe) ^
           (local_a0._4_4_ << 0x17 | (uint)local_a0 >> 9)) +
           local_c0._4_4_ +
           uVar90 + (0x11912e87 < uVar115) + 0xf57d4f7f +
           (uint)CARRY4((uint)local_c0,uVar115 + 0xee6ed178) +
           (local_e8._4_4_ ^ (local_a8._4_4_ ^ local_e8._4_4_) & local_a0._4_4_) +
           (uint)CARRY4(uVar22,uVar60) + (uint)CARRY4(uVar109,uVar2);
  uVar109 = (uVar121 * 0x2000000 | uVar91 >> 7) ^
            (uVar121 >> 0x1c | uVar91 * 0x10) ^ (uVar121 * 0x40000000 | uVar91 >> 2);
  uVar60 = uVar108 + uVar109;
  uVar2 = uVar111 + uVar24;
  uVar92 = uVar92 + iVar13 + (uint)CARRY4(uVar111,uVar24);
  uVar22 = uVar60 + uVar24;
  uVar109 = (uVar91 & (uVar82 | uVar79) | uVar82 & uVar79) +
            ((uVar91 * 0x2000000 | uVar121 >> 7) ^
            (uVar91 >> 0x1c | uVar121 * 0x10) ^ (uVar91 * 0x40000000 | uVar121 >> 2)) +
            (uint)CARRY4(uVar108,uVar109) + iVar13 + (uint)CARRY4(uVar60,uVar24);
  local_128 = CONCAT44(uVar109,uVar22);
  uVar14 = (uVar74 >> 8 | uVar76 * 0x1000000) ^ (uVar74 >> 1 | uVar76 * -0x80000000) ^
           (uVar74 >> 7 | uVar76 * 0x2000000);
  uVar79 = uVar53 + uVar14;
  uVar24 = (uVar21 >> 0x13 | uVar4 * 0x2000) ^ (uVar21 * 8 | uVar4 >> 0x1d) ^
           (uVar21 >> 6 | uVar4 * 0x4000000);
  uVar60 = uVar69 + uVar79;
  uVar108 = uVar60 + uVar24;
  uVar78 = uVar50 + uVar78 + ((uVar76 >> 8 | uVar74 * 0x1000000) ^
                              (uVar76 >> 1 | uVar74 * -0x80000000) ^ uVar76 >> 7) +
                             (uint)CARRY4(uVar53,uVar14) + (uint)CARRY4(uVar69,uVar79) +
           ((uVar4 >> 0x13 | uVar21 * 0x2000) ^ (uVar4 * 8 | uVar21 >> 0x1d) ^ uVar4 >> 6) +
           (uint)CARRY4(uVar60,uVar24);
  uVar80 = (uint)local_e8 + uVar108 + 0x72176fba;
  uVar53 = (uint)local_a8 ^ uVar2 & ((uint)local_a8 ^ (uint)local_a0);
  uVar60 = (uVar2 >> 0x12 | uVar92 * 0x4000) ^ (uVar2 >> 0xe | uVar92 * 0x40000) ^
           (uVar2 * 0x800000 | uVar92 >> 9);
  uVar111 = uVar80 + uVar53;
  uVar24 = (uVar122 >> 8 | uVar131 * 0x1000000) ^ (uVar122 >> 1 | uVar131 * -0x80000000) ^
           (uVar122 >> 7 | uVar131 * 0x2000000);
  uVar79 = uVar74 + uVar24;
  uVar14 = uVar111 + uVar60;
  iVar13 = local_e8._4_4_ +
           uVar78 + 0x6f067aa + (uint)(0x8de89045 < uVar108) +
           (uint)CARRY4((uint)local_e8,uVar108 + 0x72176fba) +
           (local_a8._4_4_ ^ uVar92 & (local_a8._4_4_ ^ local_a0._4_4_)) +
           (uint)CARRY4(uVar80,uVar53) +
           ((uVar92 >> 0x12 | uVar2 * 0x4000) ^ (uVar92 >> 0xe | uVar2 * 0x40000) ^
           (uVar92 * 0x800000 | uVar2 >> 9)) + (uint)CARRY4(uVar111,uVar60);
  local_c0 = CONCAT44(iVar13,uVar14);
  uVar111 = uVar124 + uVar79;
  uVar138 = VectorAdd(local_168,local_c0,8);
  uVar60 = (uVar115 >> 0x13 | uVar90 * 0x2000) ^ (uVar115 * 8 | uVar90 >> 0x1d) ^
           (uVar115 >> 6 | uVar90 * 0x4000000);
  uVar53 = (uVar22 * 0x40000000 | uVar109 >> 2) ^ (uVar22 >> 0x1c | uVar109 * 0x10) ^
           (uVar22 * 0x2000000 | uVar109 >> 7);
  uVar113 = uVar111 + uVar60;
  uVar58 = uVar125 + uVar76 + ((uVar131 >> 8 | uVar122 * 0x1000000) ^
                               (uVar131 >> 1 | uVar122 * -0x80000000) ^ uVar131 >> 7) +
                     (uint)CARRY4(uVar74,uVar24) + (uint)CARRY4(uVar124,uVar79) +
           ((uVar90 >> 0x13 | uVar115 * 0x2000) ^ (uVar90 * 8 | uVar115 >> 0x1d) ^ uVar90 >> 6) +
           (uint)CARRY4(uVar111,uVar60);
  uVar60 = uVar22 & (uVar32 | uVar121) | uVar32 & uVar121;
  uVar24 = uVar60 + uVar53;
  local_110._0_4_ = (uint)uVar138;
  local_110._4_4_ = (uint)((ulonglong)uVar138 >> 0x20);
  uVar114 = uVar14 + uVar24;
  uVar120 = iVar13 + (uVar109 & (uVar82 | uVar91) | uVar82 & uVar91) +
                     ((uVar109 * 0x40000000 | uVar22 >> 2) ^ (uVar109 >> 0x1c | uVar22 * 0x10) ^
                     (uVar109 * 0x2000000 | uVar22 >> 7)) + (uint)CARRY4(uVar60,uVar53) +
                     (uint)CARRY4(uVar14,uVar24);
  uVar79 = (uint)local_a8 + uVar113 + 0xa2c898a6;
  uVar53 = (uint)local_a0 ^ (uint)local_110 & (uVar2 ^ (uint)local_a0);
  uVar60 = ((uint)local_110 >> 0xe | local_110._4_4_ << 0x12) ^
           ((uint)local_110 >> 0x12 | local_110._4_4_ << 0xe) ^
           ((uint)local_110 << 0x17 | local_110._4_4_ >> 9);
  uVar24 = uVar79 + uVar53;
  uVar111 = uVar24 + uVar60;
  iVar13 = local_a8._4_4_ +
           uVar58 + (0x5d376759 < uVar113) + 0xa637dc5 +
           (uint)CARRY4((uint)local_a8,uVar113 + 0xa2c898a6) +
           (local_a0._4_4_ ^ local_110._4_4_ & (uVar92 ^ local_a0._4_4_)) +
           (uint)CARRY4(uVar79,uVar53) +
           ((local_110._4_4_ >> 0xe | (uint)local_110 << 0x12) ^
            (local_110._4_4_ >> 0x12 | (uint)local_110 << 0xe) ^
           (local_110._4_4_ << 0x17 | (uint)local_110 >> 9)) + (uint)CARRY4(uVar24,uVar60);
  uVar138 = VectorAdd(CONCAT44(uVar82,uVar32),CONCAT44(iVar13,uVar111),8);
  local_168._0_4_ = (uint)uVar138;
  local_168._4_4_ = (uint)((ulonglong)uVar138 >> 0x20);
  uVar53 = (uVar94 >> 1 | uVar95 * -0x80000000) ^ (uVar94 >> 8 | uVar95 * 0x1000000) ^
           (uVar94 >> 7 | uVar95 * 0x2000000);
  uVar24 = uVar122 + uVar53;
  uVar79 = uVar104 + uVar24;
  uVar60 = (uVar114 * 0x2000000 | uVar120 >> 7) ^
           (uVar114 * 0x40000000 | uVar120 >> 2) ^ (uVar114 >> 0x1c | uVar120 * 0x10);
  uVar32 = (uVar108 >> 0x13 | uVar78 * 0x2000) ^ (uVar108 * 8 | uVar78 >> 0x1d) ^
           (uVar108 >> 6 | uVar78 * 0x4000000);
  uVar14 = uVar22 & uVar121 | uVar114 & (uVar22 | uVar121);
  uVar121 = uVar79 + uVar32;
  uVar122 = uVar123 + uVar131 + ((uVar95 >> 1 | uVar94 * -0x80000000) ^
                                 (uVar95 >> 8 | uVar94 * 0x1000000) ^ uVar95 >> 7) +
                      (uint)CARRY4(uVar122,uVar53) + (uint)CARRY4(uVar104,uVar24) +
            ((uVar78 >> 0x13 | uVar108 * 0x2000) ^ (uVar78 * 8 | uVar108 >> 0x1d) ^ uVar78 >> 6) +
            (uint)CARRY4(uVar79,uVar32);
  uVar24 = uVar60 + uVar14;
  local_a8 = CONCAT44(uVar122,uVar121);
  uVar53 = uVar111 + uVar24;
  uVar32 = iVar13 + ((uVar120 * 0x2000000 | uVar114 >> 7) ^
                    (uVar120 * 0x40000000 | uVar114 >> 2) ^ (uVar120 >> 0x1c | uVar114 * 0x10)) +
                    (uVar109 & uVar91 | uVar120 & (uVar109 | uVar91)) + (uint)CARRY4(uVar60,uVar14)
           + (uint)CARRY4(uVar111,uVar24);
  uVar79 = (uint)local_a0 + uVar121 + 0xbef90dae;
  uVar60 = uVar2 ^ (uint)local_168 & (uVar2 ^ (uint)local_110);
  uVar14 = uVar60 + uVar79;
  uVar24 = ((uint)local_168 >> 0xe | local_168._4_4_ << 0x12) ^
           ((uint)local_168 >> 0x12 | local_168._4_4_ << 0xe) ^
           ((uint)local_168 << 0x17 | local_168._4_4_ >> 9);
  uVar111 = uVar14 + uVar24;
  iVar13 = (uVar92 ^ local_168._4_4_ & (uVar92 ^ local_110._4_4_)) +
           local_a0._4_4_ +
           uVar122 + (0x4106f251 < uVar121) + 0x113f9804 +
           (uint)CARRY4((uint)local_a0,uVar121 + 0xbef90dae) + (uint)CARRY4(uVar60,uVar79) +
           ((local_168._4_4_ >> 0xe | (uint)local_168 << 0x12) ^
            (local_168._4_4_ >> 0x12 | (uint)local_168 << 0xe) ^
           (local_168._4_4_ << 0x17 | (uint)local_168 >> 9)) + (uint)CARRY4(uVar14,uVar24);
  local_90 = CONCAT44(iVar13,uVar111);
  uVar138 = VectorAdd(local_f8,local_90,8);
  uVar14 = (uVar53 * 0x40000000 | uVar32 >> 2) ^ (uVar53 >> 0x1c | uVar32 * 0x10) ^
           (uVar53 * 0x2000000 | uVar32 >> 7);
  uVar22 = uVar22 & uVar114 | uVar53 & (uVar22 | uVar114);
  uVar24 = (uVar51 >> 1 | uVar81 * -0x80000000) ^ (uVar51 >> 8 | uVar81 * 0x1000000) ^
           (uVar51 >> 7 | uVar81 * 0x2000000);
  uVar79 = uVar94 + uVar24;
  uVar60 = uVar22 + uVar14;
  uVar80 = (uVar113 >> 0x13 | uVar58 * 0x2000) ^ (uVar113 * 8 | uVar58 >> 0x1d) ^
           (uVar113 >> 6 | uVar58 * 0x4000000);
  uVar82 = uVar107 + uVar79;
  uVar74 = uVar111 + uVar60;
  uVar111 = iVar13 + (uVar109 & uVar120 | uVar32 & (uVar109 | uVar120)) +
                     ((uVar32 * 0x40000000 | uVar53 >> 2) ^ (uVar32 >> 0x1c | uVar53 * 0x10) ^
                     (uVar32 * 0x2000000 | uVar53 >> 7)) + (uint)CARRY4(uVar22,uVar14) +
                     (uint)CARRY4(uVar111,uVar60);
  uVar14 = uVar82 + uVar80;
  uVar80 = uVar34 + uVar95 + ((uVar81 >> 1 | uVar51 * -0x80000000) ^
                              (uVar81 >> 8 | uVar51 * 0x1000000) ^ uVar81 >> 7) +
                    (uint)CARRY4(uVar94,uVar24) + (uint)CARRY4(uVar107,uVar79) +
           ((uVar58 >> 0x13 | uVar113 * 0x2000) ^ (uVar58 * 8 | uVar113 >> 0x1d) ^ uVar58 >> 6) +
           (uint)CARRY4(uVar82,uVar80);
  local_c8._0_4_ = (uint)uVar138;
  local_c8._4_4_ = (uint)((ulonglong)uVar138 >> 0x20);
  uVar79 = uVar2 + uVar14 + 0x131c471b;
  uVar22 = ((uint)local_c8 >> 0x12 | local_c8._4_4_ << 0xe) ^
           ((uint)local_c8 >> 0xe | local_c8._4_4_ << 0x12) ^
           ((uint)local_c8 << 0x17 | local_c8._4_4_ >> 9);
  uVar60 = (uint)local_110 ^ (uint)local_c8 & ((uint)local_168 ^ (uint)local_110);
  uVar109 = uVar79 + uVar60;
  uVar24 = uVar109 + uVar22;
  iVar13 = uVar92 + uVar80 + 0x1b710b35 + (uint)(0xece3b8e4 < uVar14) +
                    (uint)CARRY4(uVar2,uVar14 + 0x131c471b) +
           (local_110._4_4_ ^ local_c8._4_4_ & (local_168._4_4_ ^ local_110._4_4_)) +
           (uint)CARRY4(uVar79,uVar60) +
           ((local_c8._4_4_ >> 0x12 | (uint)local_c8 << 0xe) ^
            (local_c8._4_4_ >> 0xe | (uint)local_c8 << 0x12) ^
           (local_c8._4_4_ << 0x17 | (uint)local_c8 >> 9)) + (uint)CARRY4(uVar109,uVar22);
  uVar92 = (uVar74 * 0x2000000 | uVar111 >> 7) ^
           (uVar74 >> 0x1c | uVar111 * 0x10) ^ (uVar74 * 0x40000000 | uVar111 >> 2);
  uVar109 = uVar74 & (uVar53 | uVar114) | uVar53 & uVar114;
  uVar60 = (uVar52 >> 8 | uVar25 * 0x1000000) ^ (uVar52 >> 1 | uVar25 * -0x80000000) ^
           (uVar52 >> 7 | uVar25 * 0x2000000);
  uVar2 = uVar51 + uVar60;
  uVar22 = uVar109 + uVar92;
  uVar79 = uVar75 + uVar2;
  uVar138 = VectorAdd(local_128,CONCAT44(iVar13,uVar24),8);
  uVar94 = (uVar121 >> 0x13 | uVar122 * 0x2000) ^ (uVar121 * 8 | uVar122 >> 0x1d) ^
           (uVar121 >> 6 | uVar122 * 0x4000000);
  uVar76 = uVar24 + uVar22;
  uVar91 = iVar13 + (uVar111 & (uVar32 | uVar120) | uVar32 & uVar120) +
                    ((uVar111 * 0x2000000 | uVar74 >> 7) ^
                    (uVar111 >> 0x1c | uVar74 * 0x10) ^ (uVar111 * 0x40000000 | uVar74 >> 2)) +
                    (uint)CARRY4(uVar109,uVar92) + (uint)CARRY4(uVar24,uVar22);
  uVar22 = uVar79 + uVar94;
  uVar24 = uVar128 + uVar81 + ((uVar25 >> 8 | uVar52 * 0x1000000) ^
                               (uVar25 >> 1 | uVar52 * -0x80000000) ^ uVar25 >> 7) +
                     (uint)CARRY4(uVar51,uVar60) + (uint)CARRY4(uVar75,uVar2) +
           ((uVar122 >> 0x13 | uVar121 * 0x2000) ^ (uVar122 * 8 | uVar121 >> 0x1d) ^ uVar122 >> 6) +
           (uint)CARRY4(uVar79,uVar94);
  local_128._0_4_ = (uint)uVar138;
  local_128._4_4_ = (uint)((ulonglong)uVar138 >> 0x20);
  uVar2 = (uint)local_110 + uVar22 + 0x23047d84;
  uVar81 = ((uint)local_128 >> 0xe | local_128._4_4_ << 0x12) ^
           ((uint)local_128 >> 0x12 | local_128._4_4_ << 0xe) ^
           ((uint)local_128 << 0x17 | local_128._4_4_ >> 9);
  uVar79 = (uint)local_168 ^ (uint)local_128 & ((uint)local_168 ^ (uint)local_c8);
  uVar109 = uVar2 + uVar79;
  uVar94 = (uVar76 >> 0x1c | uVar91 * 0x10) ^ (uVar76 * 0x40000000 | uVar91 >> 2) ^
           (uVar76 * 0x2000000 | uVar91 >> 7);
  uVar95 = (uVar106 >> 7 | uVar110 * 0x2000000) ^
           (uVar106 >> 1 | uVar110 * -0x80000000) ^ (uVar106 >> 8 | uVar110 * 0x1000000);
  uVar92 = uVar53 & uVar74 | uVar76 & (uVar53 | uVar74);
  uVar51 = uVar52 + uVar95;
  uVar60 = uVar81 + uVar109;
  iVar13 = ((local_128._4_4_ >> 0xe | (uint)local_128 << 0x12) ^
            (local_128._4_4_ >> 0x12 | (uint)local_128 << 0xe) ^
           (local_128._4_4_ << 0x17 | (uint)local_128 >> 9)) +
           local_110._4_4_ +
           uVar24 + (0xdcfb827b < uVar22) + 0x28db77f5 +
           (uint)CARRY4((uint)local_110,uVar22 + 0x23047d84) +
           (local_168._4_4_ ^ local_128._4_4_ & (local_168._4_4_ ^ local_c8._4_4_)) +
           (uint)CARRY4(uVar2,uVar79) + (uint)CARRY4(uVar81,uVar109);
  uVar2 = uVar94 + uVar92;
  uVar82 = (uVar14 >> 0x13 | uVar80 * 0x2000) ^ (uVar14 * 8 | uVar80 >> 0x1d) ^
           (uVar14 >> 6 | uVar80 * 0x4000000);
  uVar121 = uVar21 + uVar51;
  uVar109 = uVar114 + uVar60;
  uVar79 = uVar120 + iVar13 + (uint)CARRY4(uVar114,uVar60);
  uVar81 = uVar2 + uVar60;
  uVar92 = ((uVar91 >> 0x1c | uVar76 * 0x10) ^ (uVar91 * 0x40000000 | uVar76 >> 2) ^
           (uVar91 * 0x2000000 | uVar76 >> 7)) + (uVar32 & uVar111 | uVar91 & (uVar32 | uVar111)) +
           (uint)CARRY4(uVar94,uVar92) + iVar13 + (uint)CARRY4(uVar2,uVar60);
  local_140 = CONCAT44(uVar92,uVar81);
  uVar2 = uVar121 + uVar82;
  uVar52 = uVar4 + uVar25 + (uVar110 >> 7 ^
                            (uVar110 >> 1 | uVar106 * -0x80000000) ^
                            (uVar110 >> 8 | uVar106 * 0x1000000)) + (uint)CARRY4(uVar52,uVar95) +
                   (uint)CARRY4(uVar21,uVar51) +
           ((uVar80 >> 0x13 | uVar14 * 0x2000) ^ (uVar80 * 8 | uVar14 >> 0x1d) ^ uVar80 >> 6) +
           (uint)CARRY4(uVar121,uVar82);
  uVar94 = (uint)local_168 + uVar2 + 0x40c72493;
  uVar95 = (uint)local_c8 ^ uVar109 & ((uint)local_128 ^ (uint)local_c8);
  uVar82 = uVar95 + uVar94;
  uVar51 = (uVar109 * 0x800000 | uVar79 >> 9) ^
           (uVar109 >> 0x12 | uVar79 * 0x4000) ^ (uVar109 >> 0xe | uVar79 * 0x40000);
  uVar60 = (uVar112 >> 7 | uVar127 * 0x2000000) ^
           (uVar112 >> 1 | uVar127 * -0x80000000) ^ (uVar112 >> 8 | uVar127 * 0x1000000);
  uVar114 = (uVar81 >> 0x1c | uVar92 * 0x10) ^ (uVar81 * 0x40000000 | uVar92 >> 2) ^
            (uVar81 * 0x2000000 | uVar92 >> 7);
  uVar21 = uVar81 & (uVar76 | uVar74) | uVar76 & uVar74;
  uVar4 = uVar106 + uVar60;
  uVar25 = uVar82 + uVar51;
  iVar13 = (local_c8._4_4_ ^ uVar79 & (local_128._4_4_ ^ local_c8._4_4_)) +
           local_168._4_4_ +
           uVar52 + (0xbf38db6c < uVar2) + 0x32caab7b +
           (uint)CARRY4((uint)local_168,uVar2 + 0x40c72493) + (uint)CARRY4(uVar95,uVar94) +
           ((uVar79 * 0x800000 | uVar109 >> 9) ^
           (uVar79 >> 0x12 | uVar109 * 0x4000) ^ (uVar79 >> 0xe | uVar109 * 0x40000)) +
           (uint)CARRY4(uVar82,uVar51);
  uVar51 = uVar114 + uVar21;
  uVar95 = uVar115 + uVar4;
  uVar82 = (uVar22 * 8 | uVar24 >> 0x1d) ^ (uVar22 >> 0x13 | uVar24 * 0x2000) ^
           (uVar22 >> 6 | uVar24 * 0x4000000);
  uVar75 = uVar53 + uVar25;
  uVar32 = uVar32 + iVar13 + (uint)CARRY4(uVar53,uVar25);
  uVar120 = uVar51 + uVar25;
  uVar121 = ((uVar92 >> 0x1c | uVar81 * 0x10) ^ (uVar92 * 0x40000000 | uVar81 >> 2) ^
            (uVar92 * 0x2000000 | uVar81 >> 7)) +
            (uVar92 & (uVar91 | uVar111) | uVar91 & uVar111) + (uint)CARRY4(uVar114,uVar21) +
            iVar13 + (uint)CARRY4(uVar51,uVar25);
  local_150 = CONCAT44(uVar121,uVar120);
  uVar94 = uVar95 + uVar82;
  uVar110 = uVar90 + uVar110 + (uVar127 >> 7 ^
                               (uVar127 >> 1 | uVar112 * -0x80000000) ^
                               (uVar127 >> 8 | uVar112 * 0x1000000)) + (uint)CARRY4(uVar106,uVar60)
                     + (uint)CARRY4(uVar115,uVar4) +
            ((uVar24 * 8 | uVar22 >> 0x1d) ^ (uVar24 >> 0x13 | uVar22 * 0x2000) ^ uVar24 >> 6) +
            (uint)CARRY4(uVar95,uVar82);
  uVar4 = uVar94 + 0x15c9bebc + (uint)local_c8;
  uVar51 = (uint)local_128 ^ uVar75 & ((uint)local_128 ^ uVar109);
  uVar60 = (uVar75 * 0x800000 | uVar32 >> 9) ^
           (uVar75 >> 0xe | uVar32 * 0x40000) ^ (uVar75 >> 0x12 | uVar32 * 0x4000);
  uVar114 = (uVar93 >> 1 | uVar26 * -0x80000000) ^ (uVar93 >> 8 | uVar26 * 0x1000000) ^
            (uVar93 >> 7 | uVar26 * 0x2000000);
  uVar25 = uVar51 + uVar4;
  uVar106 = (uVar120 >> 0x1c | uVar121 * 0x10) ^ (uVar120 * 0x40000000 | uVar121 >> 2) ^
            (uVar120 * 0x2000000 | uVar121 >> 7);
  uVar53 = uVar76 & uVar81 | uVar120 & (uVar76 | uVar81);
  uVar21 = uVar112 + uVar114;
  uVar82 = uVar60 + uVar25;
  iVar13 = ((uVar32 * 0x800000 | uVar75 >> 9) ^
           (uVar32 >> 0xe | uVar75 * 0x40000) ^ (uVar32 >> 0x12 | uVar75 * 0x4000)) +
           (local_128._4_4_ ^ uVar32 & (local_128._4_4_ ^ uVar79)) +
           uVar110 + 0x3c9ebe0a + (uint)(0xea364143 < uVar94) + local_c8._4_4_ +
           (uint)CARRY4(uVar94 + 0x15c9bebc,(uint)local_c8) + (uint)CARRY4(uVar51,uVar4) +
           (uint)CARRY4(uVar60,uVar25);
  uVar60 = uVar53 + uVar106;
  uVar95 = (uVar2 * 8 | uVar52 >> 0x1d) ^ (uVar2 >> 0x13 | uVar52 * 0x2000) ^
           (uVar2 >> 6 | uVar52 * 0x4000000);
  uVar4 = uVar108 + uVar21;
  uVar25 = uVar74 + uVar82;
  uVar111 = uVar111 + iVar13 + (uint)CARRY4(uVar74,uVar82);
  uVar51 = uVar60 + uVar82;
  uVar60 = (uVar91 & uVar92 | uVar121 & (uVar91 | uVar92)) +
           ((uVar121 >> 0x1c | uVar120 * 0x10) ^ (uVar121 * 0x40000000 | uVar120 >> 2) ^
           (uVar121 * 0x2000000 | uVar120 >> 7)) + (uint)CARRY4(uVar53,uVar106) +
           iVar13 + (uint)CARRY4(uVar60,uVar82);
  uVar53 = uVar4 + uVar95;
  uVar52 = uVar78 + uVar127 + ((uVar26 >> 1 | uVar93 * -0x80000000) ^
                               (uVar26 >> 8 | uVar93 * 0x1000000) ^ uVar26 >> 7) +
                    (uint)CARRY4(uVar112,uVar114) + (uint)CARRY4(uVar108,uVar21) +
           ((uVar52 * 8 | uVar2 >> 0x1d) ^ (uVar52 >> 0x13 | uVar2 * 0x2000) ^ uVar52 >> 6) +
           (uint)CARRY4(uVar4,uVar95);
  uVar21 = (uint)local_128 + uVar53 + 0x9c100d4c;
  uVar2 = uVar109 ^ (uVar75 ^ uVar109) & uVar25;
  uVar106 = uVar51 & (uVar120 | uVar81) | uVar120 & uVar81;
  uVar81 = (uVar25 * 0x800000 | uVar111 >> 9) ^
           (uVar25 >> 0xe | uVar111 * 0x40000) ^ (uVar25 >> 0x12 | uVar111 * 0x4000);
  uVar78 = (uVar51 * 0x2000000 | uVar60 >> 7) ^
           (uVar51 * 0x40000000 | uVar60 >> 2) ^ (uVar51 >> 0x1c | uVar60 * 0x10);
  uVar108 = uVar21 + uVar2;
  uVar4 = uVar108 + uVar81;
  iVar13 = local_128._4_4_ + uVar52 + (0x63eff2b3 < uVar53) + 0x431d67c4 +
           (uint)CARRY4((uint)local_128,uVar53 + 0x9c100d4c) +
           (uVar79 ^ (uVar32 ^ uVar79) & uVar111) + (uint)CARRY4(uVar21,uVar2) +
           ((uVar111 * 0x800000 | uVar25 >> 9) ^
           (uVar111 >> 0xe | uVar25 * 0x40000) ^ (uVar111 >> 0x12 | uVar25 * 0x4000)) +
           (uint)CARRY4(uVar108,uVar81);
  uVar2 = uVar106 + uVar78;
  uVar138 = VectorAdd(CONCAT44(uVar91,uVar76),CONCAT44(iVar13,uVar4),8);
  uVar21 = uVar4 + uVar2;
  uVar106 = iVar13 + (uVar60 & (uVar121 | uVar92) | uVar121 & uVar92) +
                     ((uVar60 * 0x2000000 | uVar51 >> 7) ^
                     (uVar60 * 0x40000000 | uVar51 >> 2) ^ (uVar60 >> 0x1c | uVar51 * 0x10)) +
                     (uint)CARRY4(uVar106,uVar78) + (uint)CARRY4(uVar4,uVar2);
  uVar78 = (uVar69 >> 8 | uVar50 * 0x1000000) ^ (uVar69 >> 1 | uVar50 * -0x80000000) ^
           (uVar69 >> 7 | uVar50 * 0x2000000);
  uVar108 = uVar93 + uVar78;
  uVar2 = (uVar94 >> 0x13 | uVar110 * 0x2000) ^ (uVar94 * 8 | uVar110 >> 0x1d) ^
          (uVar94 >> 6 | uVar110 * 0x4000000);
  local_128._0_4_ = (uint)uVar138;
  uVar4 = uVar113 + uVar108;
  uVar81 = uVar4 + uVar2;
  uVar4 = uVar58 + uVar26 + ((uVar50 >> 8 | uVar69 * 0x1000000) ^
                             (uVar50 >> 1 | uVar69 * -0x80000000) ^ uVar50 >> 7) +
                            (uint)CARRY4(uVar93,uVar78) + (uint)CARRY4(uVar113,uVar108) +
          ((uVar110 >> 0x13 | uVar94 * 0x2000) ^ (uVar110 * 8 | uVar94 >> 0x1d) ^ uVar110 >> 6) +
          (uint)CARRY4(uVar4,uVar2);
  local_128._4_4_ = (uint)((ulonglong)uVar138 >> 0x20);
  local_118 = CONCAT44(uVar32 ^ local_128._4_4_ & (uVar32 ^ uVar111),
                       uVar75 ^ (uint)local_128 & (uVar75 ^ uVar25));
  local_98 = CONCAT44(uVar4 + (0x34c1bd49 < uVar81) + 0x4cc5d4be +
                      uVar79 + CARRY4(uVar81 + 0xcb3e42b6,uVar109),uVar81 + 0xcb3e42b6 + uVar109);
  local_e0 = CONCAT44((uVar125 >> 8 | uVar124 * 0x1000000) ^ (uVar125 >> 1 | uVar124 * -0x80000000)
                      ^ uVar125 >> 7,
                      (uVar124 >> 8 | uVar125 * 0x1000000) ^ (uVar124 >> 1 | uVar125 * -0x80000000)
                      ^ (uVar124 >> 7 | uVar125 * 0x2000000));
  uVar93 = ((uint)local_128 << 0x17 | local_128._4_4_ >> 9) ^
           ((uint)local_128 >> 0xe | local_128._4_4_ << 0x12) ^
           ((uint)local_128 >> 0x12 | local_128._4_4_ << 0xe);
  uVar138 = VectorAdd(local_118,local_98,8);
  uVar109 = (uVar21 >> 0x1c | uVar106 * 0x10) ^ (uVar21 * 0x40000000 | uVar106 >> 2) ^
            (uVar21 * 0x2000000 | uVar106 >> 7);
  local_130._0_4_ = (uint)uVar138;
  local_130._4_4_ = (uint)((ulonglong)uVar138 >> 0x20);
  uVar138 = VectorAdd(local_e0,local_100,8);
  uVar2 = uVar93 + (uint)local_130;
  iVar13 = ((local_128._4_4_ << 0x17 | (uint)local_128 >> 9) ^
           (local_128._4_4_ >> 0xe | (uint)local_128 << 0x12) ^
           (local_128._4_4_ >> 0x12 | (uint)local_128 << 0xe)) + local_130._4_4_ +
           (uint)CARRY4(uVar93,(uint)local_130);
  local_108 = CONCAT44(iVar13,uVar2);
  uVar78 = uVar21 & (uVar120 | uVar51) | uVar120 & uVar51;
  uVar138 = VectorAdd(uVar138,local_a8,8);
  uVar108 = (uVar53 >> 6 | uVar52 * 0x4000000) ^
            (uVar53 >> 0x13 | uVar52 * 0x2000) ^ (uVar53 * 8 | uVar52 >> 0x1d);
  uVar139 = VectorAdd(local_140,local_108,8);
  uVar93 = uVar109 + uVar78;
  local_158._0_4_ = (uint)uVar139;
  uVar110 = (uint)uVar138 + uVar108;
  uVar26 = (int)((ulonglong)uVar138 >> 0x20) +
           (uVar52 >> 6 ^ (uVar52 >> 0x13 | uVar53 * 0x2000) ^ (uVar52 * 8 | uVar53 >> 0x1d)) +
           (uint)CARRY4((uint)uVar138,uVar108);
  local_158._4_4_ = (uint)((ulonglong)uVar139 >> 0x20);
  uVar108 = uVar2 + uVar93;
  uVar109 = iVar13 + ((uVar106 >> 0x1c | uVar21 * 0x10) ^ (uVar106 * 0x40000000 | uVar21 >> 2) ^
                     (uVar106 * 0x2000000 | uVar21 >> 7)) +
                     (uVar106 & (uVar121 | uVar60) | uVar121 & uVar60) +
                     (uint)CARRY4(uVar109,uVar78) + (uint)CARRY4(uVar2,uVar93);
  local_e0 = CONCAT44(uVar111 ^ local_158._4_4_ & (local_128._4_4_ ^ uVar111),
                      uVar25 ^ (uint)local_158 & ((uint)local_128 ^ uVar25));
  local_c8 = CONCAT44((local_158._4_4_ << 0x17 | (uint)local_158 >> 9) ^
                      (local_158._4_4_ >> 0xe | (uint)local_158 << 0x12) ^
                      (local_158._4_4_ >> 0x12 | (uint)local_158 << 0xe),
                      ((uint)local_158 << 0x17 | local_158._4_4_ >> 9) ^
                      ((uint)local_158 >> 0xe | local_158._4_4_ << 0x12) ^
                      ((uint)local_158 >> 0x12 | local_158._4_4_ << 0xe));
  uVar78 = (uVar104 >> 7 | uVar123 * 0x2000000) ^
           (uVar104 >> 1 | uVar123 * -0x80000000) ^ (uVar104 >> 8 | uVar123 * 0x1000000);
  uVar138 = VectorAdd(local_e0,CONCAT44(uVar32 + uVar26 + 0x597f299c + (uint)(0x39a81d5 < uVar110) +
                                                 (uint)CARRY4(uVar75,uVar110 + 0xfc657e2a),
                                        uVar75 + uVar110 + 0xfc657e2a),8);
  uVar138 = VectorAdd(uVar138,local_c8,8);
  uVar93 = (uVar108 >> 0x1c | uVar109 * 0x10) ^ (uVar108 * 0x40000000 | uVar109 >> 2) ^
           (uVar108 * 0x2000000 | uVar109 >> 7);
  uVar53 = (uVar21 | uVar51) & uVar108 | uVar21 & uVar51;
  uVar2 = uVar124 + 0x3ad6faec + uVar78;
  uVar139 = VectorAdd(local_150,uVar138,8);
  uVar52 = uVar53 + uVar93;
  uVar94 = (uVar81 * 8 | uVar4 >> 0x1d) ^ (uVar81 >> 0x13 | uVar4 * 0x2000) ^
           (uVar81 >> 6 | uVar4 * 0x4000000);
  local_130._0_4_ = (uint)uVar139;
  uVar92 = uVar14 + uVar2;
  local_130._4_4_ = (uint)((ulonglong)uVar139 >> 0x20);
  uVar32 = (uint)uVar138 + uVar52;
  uVar79 = (int)((ulonglong)uVar138 >> 0x20) +
           ((uVar106 | uVar60) & uVar109 | uVar106 & uVar60) +
           ((uVar109 >> 0x1c | uVar108 * 0x10) ^ (uVar109 * 0x40000000 | uVar108 >> 2) ^
           (uVar109 * 0x2000000 | uVar108 >> 7)) + (uint)CARRY4(uVar53,uVar93) +
           (uint)CARRY4((uint)uVar138,uVar52);
  uVar52 = uVar92 + uVar94;
  uVar93 = uVar25 + uVar52;
  uVar53 = (uint)local_128 ^ (uint)local_130 & ((uint)local_128 ^ (uint)local_158);
  local_e0 = CONCAT44(uVar111 + uVar80 + uVar125 + 0x5fcb6fab + (uint)(0xc5290513 < uVar124) +
                                         (uVar123 >> 7 ^
                                         (uVar123 >> 1 | uVar104 * -0x80000000) ^
                                         (uVar123 >> 8 | uVar104 * 0x1000000)) +
                                         (uint)CARRY4(uVar124 + 0x3ad6faec,uVar78) +
                                (uint)CARRY4(uVar14,uVar2) +
                                ((uVar4 * 8 | uVar81 >> 0x1d) ^ (uVar4 >> 0x13 | uVar81 * 0x2000) ^
                                uVar4 >> 6) + (uint)CARRY4(uVar92,uVar94) +
                      (uint)CARRY4(uVar25,uVar52) +
                      (local_128._4_4_ ^ local_130._4_4_ & (local_128._4_4_ ^ local_158._4_4_)) +
                      (uint)CARRY4(uVar93,uVar53),uVar93 + uVar53);
  uVar52 = uVar32 & (uVar21 | uVar108) | uVar21 & uVar108;
  uVar2 = (uVar32 * 0x2000000 | uVar79 >> 7) ^
          (uVar32 * 0x40000000 | uVar79 >> 2) ^ (uVar32 >> 0x1c | uVar79 * 0x10);
  uVar138 = VectorAdd(local_e0,CONCAT44((local_130._4_4_ << 0x17 | (uint)local_130 >> 9) ^
                                        (local_130._4_4_ >> 0xe | (uint)local_130 << 0x12) ^
                                        (local_130._4_4_ >> 0x12 | (uint)local_130 << 0xe),
                                        ((uint)local_130 << 0x17 | local_130._4_4_ >> 9) ^
                                        ((uint)local_130 >> 0xe | local_130._4_4_ << 0x12) ^
                                        ((uint)local_130 >> 0x12 | local_130._4_4_ << 0xe)),8);
  uVar92 = (uVar107 >> 7 | uVar34 * 0x2000000) ^
           (uVar107 >> 1 | uVar34 * -0x80000000) ^ (uVar107 >> 8 | uVar34 * 0x1000000);
  uVar53 = uVar2 + uVar52;
  uVar111 = uVar92 + uVar104 + 0x4a475817;
  iVar13 = (int)((ulonglong)uVar138 >> 0x20);
  uVar4 = (uint)uVar138;
  uVar93 = uVar51 + uVar4;
  uVar60 = uVar60 + iVar13 + (uint)CARRY4(uVar51,uVar4);
  uVar80 = uVar4 + uVar53;
  uVar95 = iVar13 + ((uVar79 * 0x2000000 | uVar32 >> 7) ^
                    (uVar79 * 0x40000000 | uVar32 >> 2) ^ (uVar79 >> 0x1c | uVar32 * 0x10)) +
                    (uVar79 & (uVar106 | uVar109) | uVar106 & uVar109) + (uint)CARRY4(uVar2,uVar52)
                    + (uint)CARRY4(uVar4,uVar53);
  uVar2 = (uVar110 * 8 | uVar26 >> 0x1d) ^ (uVar110 >> 0x13 | uVar26 * 0x2000) ^
          (uVar110 >> 6 | uVar26 * 0x4000000);
  uVar81 = uVar22 + uVar111;
  uVar51 = uVar2 + uVar81;
  uVar53 = (uint)local_158 ^ ((uint)local_130 ^ (uint)local_158) & uVar93;
  uVar4 = (uint)local_128 + uVar51;
  uVar25 = uVar32 & uVar108 | (uVar32 | uVar108) & uVar80;
  uVar78 = (uVar93 * 0x800000 | uVar60 >> 9) ^
           (uVar93 >> 0xe | uVar60 * 0x40000) ^ (uVar93 >> 0x12 | uVar60 * 0x4000);
  uVar14 = uVar4 + uVar53;
  uVar94 = uVar105 + uVar25;
  uVar52 = uVar14 + uVar78;
  iVar13 = local_128._4_4_ +
           ((uVar26 * 8 | uVar110 >> 0x1d) ^ (uVar26 >> 0x13 | uVar110 * 0x2000) ^ uVar26 >> 6) +
           uVar24 + (uVar34 >> 7 ^
                    (uVar34 >> 1 | uVar107 * -0x80000000) ^ (uVar34 >> 8 | uVar107 * 0x1000000)) +
                    uVar123 + (0xb5b8a7e8 < uVar104) + 0x6c44198c +
                    (uint)CARRY4(uVar92,uVar104 + 0x4a475817) + (uint)CARRY4(uVar22,uVar111) +
           (uint)CARRY4(uVar2,uVar81) + (uint)CARRY4((uint)local_128,uVar51) +
           (local_158._4_4_ ^ (local_130._4_4_ ^ local_158._4_4_) & uVar60) +
           (uint)CARRY4(uVar4,uVar53) +
           ((uVar60 * 0x800000 | uVar93 >> 9) ^
           (uVar60 >> 0xe | uVar93 * 0x40000) ^ (uVar60 >> 0x12 | uVar93 * 0x4000)) +
           (uint)CARRY4(uVar14,uVar78);
  param_1[10] = uVar20 + uVar93;
  param_1[0xb] = uVar29 + uVar60 + (uint)CARRY4(uVar20,uVar93);
  param_1[0xc] = uVar19 + (uint)local_130;
  param_1[0xd] = uVar28 + local_130._4_4_ + (uint)CARRY4(uVar19,(uint)local_130);
  param_1[4] = uVar63 + uVar32;
  param_1[5] = uVar71 + uVar79 + (uint)CARRY4(uVar63,uVar32);
  param_1[6] = uVar23 + uVar108;
  param_1[7] = param_1[7] + uVar109 + (uint)CARRY4(uVar23,uVar108);
  param_1[0xe] = uVar77 + (uint)local_158;
  param_1[0xf] = param_1[0xf] + local_158._4_4_ + (uint)CARRY4(uVar77,(uint)local_158);
  param_1[2] = uVar62 + uVar80;
  param_1[3] = uVar70 + uVar95 + CARRY4(uVar62,uVar80);
  param_1[8] = uVar18 + uVar21 + uVar52;
  param_1[9] = uVar27 + uVar106 + CARRY4(uVar18,uVar21) +
               iVar13 + (uint)CARRY4(uVar18 + uVar21,uVar52);
  uVar21 = (uVar80 >> 0x1c | uVar95 * 0x10) ^ (uVar80 * 0x40000000 | uVar95 >> 2) ^
           (uVar80 * 0x2000000 | uVar95 >> 7);
  uVar2 = uVar94 + uVar21;
  *param_1 = uVar52 + uVar2;
  param_1[1] = iVar13 + uVar126 + (uVar79 & uVar109 | (uVar79 | uVar109) & uVar95) +
                                  (uint)CARRY4(uVar105,uVar25) +
                        ((uVar95 >> 0x1c | uVar80 * 0x10) ^ (uVar95 * 0x40000000 | uVar80 >> 2) ^
                        (uVar95 * 0x2000000 | uVar80 >> 7)) + (uint)CARRY4(uVar94,uVar21) +
                        (uint)CARRY4(uVar52,uVar2);
  return;
}



/* FUNCTION av_sha512_alloc @ 0003c5e8 */

void av_sha512_alloc(void)

{
  av_mallocz(0xd0);
  return;
}



/* FUNCTION av_sha512_update @ 0003c5f0 */

void av_sha512_update(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  uint uVar2;
  size_t __n;
  uint uVar3;
  
  uVar2 = *(uint *)(param_1 + 8);
  uVar3 = uVar2 & 0x7f;
  *(uint *)(param_1 + 8) = uVar2 + param_3;
  *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar2,param_3);
  if (uVar3 + param_3 < 0x80) {
    iVar1 = uVar3 + 0x10;
  }
  else {
    __n = 0x80 - uVar3;
    memcpy((void *)(uVar3 + 0x10 + param_1),param_2,__n);
    FUN_000318b0(param_1 + 0x90,param_1 + 0x10);
    if (0xff - uVar3 < param_3) {
      do {
        FUN_000318b0(param_1 + 0x90,(int)param_2 + __n);
        uVar2 = __n + 0xff;
        __n = __n + 0x80;
      } while (uVar2 < param_3);
      param_2 = (void *)((int)param_2 + __n);
      param_3 = param_3 - __n;
      iVar1 = 0x10;
    }
    else {
      param_2 = (void *)((int)param_2 + __n);
      param_3 = param_3 + (uVar3 - 0x80);
      iVar1 = 0x10;
    }
  }
  memcpy((void *)(iVar1 + param_1),param_2,param_3);
  return;
}



/* FUNCTION av_sha512_final @ 0003c680 */

void av_sha512_final(byte *param_1,uint *param_2)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  bool bVar7;
  undefined8 local_30;
  uint local_28;
  uint uStack_24;
  
  uVar3 = *(uint *)(param_1 + 8);
  uVar5 = *(uint *)(param_1 + 0xc);
  local_28 = ((uVar5 & 0x1f) << 3 | uVar3 >> 0x1d) << 0x18 |
             ((uVar5 & 0x1fffffff) >> 5 & 0xff) << 0x10 | ((uVar5 & 0x1fffffff) >> 0xd & 0xff) << 8
             | (uVar5 & 0x1fffffff) >> 0x15;
  local_30 = 0;
  uStack_24 = uVar3 << 0x1b | ((uVar3 & 0x1fffffff) >> 5 & 0xff) << 0x10 |
              ((uVar3 & 0x1fffffff) >> 0xd & 0xff) << 8 | (uVar3 & 0x1fffffff) >> 0x15;
  av_sha512_update(param_1,&DAT_00043b90,1);
  uVar3 = *(uint *)(param_1 + 8);
  while ((uVar3 & 0x7f) != 0x70) {
    av_sha512_update(param_1,"",1);
    uVar3 = *(uint *)(param_1 + 8);
  }
  av_sha512_update(param_1,&local_30,8);
  av_sha512_update(param_1,&local_28);
  if (*param_1 != 0) {
    uVar3 = 0;
    iVar1 = 0;
    puVar2 = param_2;
    puVar6 = (uint *)(param_1 + 0x88);
    do {
      uVar4 = puVar6[2];
      bVar7 = 0xfffffffe < uVar3;
      uVar3 = uVar3 + 1;
      iVar1 = iVar1 + (uint)bVar7;
      uVar5 = puVar6[3];
      puVar2[1] = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                  uVar4 >> 0x18;
      *puVar2 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                uVar5 >> 0x18;
      puVar2 = puVar2 + 2;
      puVar6 = puVar6 + 2;
    } while (iVar1 == 0 && uVar3 < *param_1);
    if ((int)((uint)*param_1 << 0x1f) < 0) {
      uVar5 = *(uint *)(param_1 + uVar3 * 8 + 0x94);
      param_2[uVar3 * 2] =
           uVar5 >> 8 & 0xff00 | uVar5 >> 0x18 | ((uVar5 & 0xffff) >> 8 | uVar5 << 8) << 0x10;
    }
  }
  return;
}



/* FUNCTION av_stereo3d_alloc @ 0003c770 */

void av_stereo3d_alloc(void)

{
  av_mallocz(8);
  return;
}



/* FUNCTION av_stereo3d_create_side_data @ 0003c778 */

undefined4
av_stereo3d_create_side_data
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = av_frame_new_side_data(param_1,2,8,param_4,param_4);
  uVar2 = 0;
  if (iVar1 != 0) {
    **(undefined8 **)(iVar1 + 4) = 0;
    uVar2 = *(undefined4 *)(iVar1 + 4);
  }
  return uVar2;
}



/* FUNCTION av_thread_message_queue_alloc @ 0003c794 */

int av_thread_message_queue_alloc(undefined4 *param_1,uint param_2,int param_3)

{
  uint uVar1;
  int *__ptr;
  int iVar2;
  int iVar3;
  pthread_mutex_t *__mutex;
  
  uVar1 = FUN_0003e158(0x7fffffff,param_3);
  if (uVar1 < param_2) {
    iVar2 = -0x16;
  }
  else {
    __ptr = (int *)av_mallocz(0x60);
    if (__ptr == (int *)0x0) {
      iVar2 = -0xc;
    }
    else {
      __mutex = (pthread_mutex_t *)(__ptr + 1);
      iVar2 = pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
      if (iVar2 != 0) {
        av_free(__ptr);
        return -iVar2;
      }
      iVar2 = pthread_cond_init((pthread_cond_t *)(__ptr + 8),(pthread_condattr_t *)0x0);
      if (iVar2 != 0) {
        pthread_mutex_destroy(__mutex);
        av_free(__ptr);
        return -iVar2;
      }
      iVar3 = av_fifo_alloc(param_2 * param_3);
      *__ptr = iVar3;
      iVar2 = 0;
      if (iVar3 == 0) {
        pthread_cond_destroy((pthread_cond_t *)(__ptr + 8));
        pthread_mutex_destroy(__mutex);
        av_free(__ptr);
      }
      else {
        __ptr[0x16] = param_3;
        *param_1 = __ptr;
      }
    }
  }
  return iVar2;
}



/* FUNCTION av_thread_message_queue_free @ 0003c834 */

void av_thread_message_queue_free(int *param_1)

{
  if (*param_1 == 0) {
    return;
  }
  av_fifo_freep();
  pthread_cond_destroy((pthread_cond_t *)(*param_1 + 0x20));
  pthread_mutex_destroy((pthread_mutex_t *)(*param_1 + 4));
  av_freep(param_1);
  return;
}



/* FUNCTION av_thread_message_queue_send @ 0003c85c */

int av_thread_message_queue_send(undefined4 *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  pthread_mutex_t *__mutex;
  
  __mutex = (pthread_mutex_t *)(param_1 + 1);
  pthread_mutex_lock(__mutex);
  iVar3 = param_1[0x14];
  if (iVar3 == 0) {
    if (param_3 << 0x1f < 0) {
      uVar1 = av_fifo_space(*param_1);
      uVar2 = param_1[0x16];
      if (uVar1 < uVar2) {
        pthread_mutex_unlock(__mutex);
        return -0xb;
      }
LAB_0003c896:
      iVar3 = param_1[0x14];
      if (iVar3 == 0) {
        av_fifo_generic_write(*param_1,param_2,uVar2,0);
        pthread_cond_signal((pthread_cond_t *)(param_1 + 8));
      }
    }
    else {
      do {
        uVar1 = av_fifo_space(*param_1);
        uVar2 = param_1[0x16];
        if (uVar2 <= uVar1) goto LAB_0003c896;
        pthread_cond_wait((pthread_cond_t *)(param_1 + 8),__mutex);
        iVar3 = param_1[0x14];
      } while (iVar3 == 0);
    }
  }
  pthread_mutex_unlock(__mutex);
  return iVar3;
}



/* FUNCTION av_thread_message_queue_recv @ 0003c8d8 */

undefined4
av_thread_message_queue_recv(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  pthread_mutex_t *__mutex;
  
  __mutex = (pthread_mutex_t *)(param_1 + 1);
  pthread_mutex_lock(__mutex);
  if (param_1[0x15] == 0) {
    if (param_3 << 0x1f < 0) {
      uVar1 = av_fifo_size(*param_1);
      if (uVar1 < (uint)param_1[0x16]) {
        pthread_mutex_unlock(__mutex);
        return 0xfffffff5;
      }
    }
    else {
      do {
        uVar1 = av_fifo_size(*param_1);
        if ((uint)param_1[0x16] <= uVar1) break;
        pthread_cond_wait((pthread_cond_t *)(param_1 + 8),__mutex);
      } while (param_1[0x15] == 0);
    }
  }
  uVar1 = av_fifo_size(*param_1);
  if (uVar1 < (uint)param_1[0x16]) {
    uVar2 = param_1[0x15];
    pthread_mutex_unlock(__mutex);
    return uVar2;
  }
  av_fifo_generic_read(*param_1,param_2,param_1[0x16],0,param_4);
  pthread_cond_signal((pthread_cond_t *)(param_1 + 8));
  pthread_mutex_unlock(__mutex);
  return 0;
}



/* FUNCTION av_thread_message_queue_set_err_send @ 0003c964 */

void av_thread_message_queue_set_err_send(int param_1,undefined4 param_2)

{
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 4));
  *(undefined4 *)(param_1 + 0x50) = param_2;
  pthread_cond_broadcast((pthread_cond_t *)(param_1 + 0x20));
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 4));
  return;
}



/* FUNCTION av_thread_message_queue_set_err_recv @ 0003c988 */

void av_thread_message_queue_set_err_recv(int param_1,undefined4 param_2)

{
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 4));
  *(undefined4 *)(param_1 + 0x54) = param_2;
  pthread_cond_broadcast((pthread_cond_t *)(param_1 + 0x20));
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 4));
  return;
}



/* FUNCTION av_gettime @ 0003c9ac */

longlong av_gettime(void)

{
  timeval local_10;
  
  gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  return (longlong)local_10.tv_sec * 1000000 + (longlong)local_10.tv_usec;
}



/* FUNCTION av_gettime_relative @ 0003c9d0 */

longlong av_gettime_relative(void)

{
  timespec local_18;
  
  clock_gettime(1,&local_18);
  return (longlong)local_18.tv_sec * 1000000 + (longlong)(local_18.tv_nsec / 1000);
}



/* FUNCTION av_gettime_relative_is_monotonic @ 0003ca04 */

undefined4 av_gettime_relative_is_monotonic(void)

{
  return 1;
}



/* FUNCTION av_usleep @ 0003ca08 */

undefined4 av_usleep(uint param_1)

{
  int *piVar1;
  int iVar2;
  timespec local_18;
  
  local_18.tv_sec = param_1 / 1000000;
  local_18.tv_nsec = (param_1 % 1000000) * 1000;
  do {
    iVar2 = nanosleep(&local_18,&local_18);
    if (-1 < iVar2) {
      return 0;
    }
    piVar1 = __errno_location();
  } while (*piVar1 == 4);
  return 0;
}



/* FUNCTION av_timecode_adjust_ntsc_framenum2 @ 0003ca54 */

int av_timecode_adjust_ntsc_framenum2(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  if (param_2 == 0x1e) {
    uVar4 = 0x706;
    uVar2 = 0x463e;
    iVar3 = 2;
  }
  else {
    if (param_2 != 0x3c) {
      return param_1;
    }
    uVar4 = 0xe0c;
    uVar2 = 0x8c7c;
    iVar3 = 4;
  }
  uVar5 = FUN_0003e664(param_1,uVar2);
  iVar1 = FUN_0003e3d0((int)((ulonglong)uVar5 >> 0x20) - iVar3,uVar4);
  return iVar3 * iVar1 + param_1 + iVar3 * (int)uVar5 * 9;
}



/* FUNCTION av_timecode_get_smpte_from_framenum @ 0003ca98 */

uint av_timecode_get_smpte_from_framenum(int *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  
  uVar5 = param_1[1];
  iVar6 = param_1[4];
  param_2 = param_2 + *param_1;
  if ((uVar5 & 1) != 0) {
    param_2 = av_timecode_adjust_ntsc_framenum2(param_2,iVar6);
  }
  uVar7 = FUN_0003e3b4(param_2,iVar6);
  iVar4 = (int)((ulonglong)uVar7 >> 0x20);
  uVar1 = (uint)uVar7;
  uVar2 = FUN_0003e158(param_2,iVar6 * 0x3c,uVar1,uVar1 * -0x77777777);
  uVar3 = FUN_0003e158(param_2,iVar6 * 0xe10,uVar2 * -0x77777777);
  return (iVar4 % 10) * 0x1000000 | (iVar4 / 10) * 0x10000000 | (uVar5 & 1) << 0x1e |
         (uVar3 % 0x18) % 10 | (uVar1 % 0x3c) / 10 << 0x14 | ((uVar1 % 0x3c) % 10) * 0x10000 |
         (uVar2 % 0x3c) / 10 << 0xc | ((uVar2 % 0x3c) % 10) * 0x100 | (uVar3 % 0x18) / 10 << 4;
}



/* FUNCTION av_timecode_make_string @ 0003cb80 */

char * av_timecode_make_string(int *param_1,char *param_2,int param_3)

{
  int iVar1;
  char *param3;
  int param6;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int param8;
  undefined8 uVar5;
  
  uVar2 = param_1[1];
  uVar3 = uVar2 & 1;
  iVar4 = param_1[4];
  param_3 = param_3 + *param_1;
  if (uVar3 != 0) {
    param_3 = av_timecode_adjust_ntsc_framenum2(param_3,iVar4);
    uVar2 = param_1[1];
  }
  if (param_3 < 0) {
    param_3 = -param_3;
    uVar5 = FUN_0003e664(param_3,iVar4);
    param8 = (int)((ulonglong)uVar5 >> 0x20);
    param6 = (int)uVar5 % 0x3c;
    iVar1 = FUN_0003e3d0(param_3,iVar4 * 0x3c);
    iVar1 = iVar1 % 0x3c;
    iVar4 = FUN_0003e3d0(param_3,iVar4 * 0xe10);
    if ((int)(uVar2 << 0x1e) < 0) {
      iVar4 = iVar4 % 0x18;
    }
    if ((uVar2 & 4) != 0) {
      param3 = "-";
      goto LAB_0003cc1e;
    }
  }
  else {
    uVar5 = FUN_0003e664(param_3,iVar4);
    param8 = (int)((ulonglong)uVar5 >> 0x20);
    param6 = (int)uVar5 % 0x3c;
    iVar1 = FUN_0003e3d0(param_3,iVar4 * 0x3c);
    iVar1 = iVar1 % 0x3c;
    iVar4 = FUN_0003e3d0(param_3,iVar4 * 0xe10);
    if (-1 < (int)(uVar2 << 0x1e)) {
      param3 = "";
      goto LAB_0003cc1e;
    }
    iVar4 = iVar4 % 0x18;
  }
  param3 = "";
LAB_0003cc1e:
  snprintf(param_2,0x10,"%s%02d:%02d:%02d%c%02d",param3,iVar4,iVar1,param6,(char)uVar3 + ':',param8)
  ;
  return param_2;
}



/* FUNCTION av_timecode_make_smpte_tc_string @ 0003ccf0 */

char * av_timecode_make_smpte_tc_string(char *param_1,uint param_2,int param_3,uint param_4)

{
  char *pcVar1;
  uchar param6;
  uint param3;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = param_2 & 0xf;
  if (uVar2 < 10) {
    param_4 = param_2 & 0xff;
  }
  uVar3 = (param_2 & 0xfffff) >> 0x10;
  if (uVar2 < 10) {
    param3 = (param_4 & 0x3f) >> 4;
    pcVar1 = (char *)0xa;
  }
  else {
    param3 = 0;
    pcVar1 = param_1;
  }
  uVar4 = (param_2 & 0xfffffff) >> 0x18;
  if (uVar2 < 10) {
    param3 = (int)(short)pcVar1 * (int)(short)param3 + uVar2;
  }
  uVar2 = (param_2 & 0xfff) >> 8;
  if (uVar2 < 10) {
    uVar2 = (short)(((param_2 & 0xffff) >> 8 & 0x7f) >> 4) * 10 + uVar2;
  }
  else {
    uVar2 = 0;
  }
  if (uVar3 < 10) {
    uVar3 = (short)(((param_2 & 0xffffff) >> 0x10 & 0x7f) >> 4) * 10 + uVar3;
  }
  else {
    uVar3 = 0;
  }
  if (uVar4 < 10) {
    uVar4 = (short)((param_2 >> 0x18 & 0x3f) >> 4) * 10 + uVar4;
  }
  else {
    uVar4 = 0;
  }
  if (((uint)(param_3 == 0) & param_2 >> 0x1e) == 0) {
    param6 = ':';
  }
  else {
    param6 = ';';
  }
  snprintf(param_1,0x10,"%02u:%02u:%02u%c%02u",param3,uVar2,uVar3,param6,uVar4);
  return param_1;
}



/* FUNCTION av_timecode_make_mpeg_tc_string @ 0003cd90 */

char * av_timecode_make_mpeg_tc_string(char *param_1,uint param_2)

{
  uchar param6;
  
  if ((param_2 & 0x1000000) == 0) {
    param6 = ':';
  }
  else {
    param6 = ';';
  }
  snprintf(param_1,0x10,"%02u:%02u:%02u%c%02u",(param_2 & 0xffffff) >> 0x13,
           (param_2 & 0x7ffff) >> 0xd,(param_2 & 0xfff) >> 6,param6,param_2 & 0x3f);
  return param_1;
}



/* FUNCTION av_timecode_check_frame_rate @ 0003cdd0 */

undefined4 av_timecode_check_frame_rate(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0 || param_2 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_0003e3d0(param_1 + param_2 / 2);
    if ((((iVar1 == 0x18) || (iVar1 == 0x19)) || (iVar1 == 0x1e)) ||
       ((iVar1 == 0x30 || (iVar1 == 0x32)))) {
      return 0;
    }
  }
  uVar2 = 0;
  if (iVar1 != 0x3c) {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* FUNCTION av_timecode_init @ 0003ce2c */

undefined4
av_timecode_init(undefined4 *param_1,int param_2,int param_3,uint param_4,undefined4 param_5,
                undefined4 param_6)

{
  int iVar1;
  
  *param_1 = param_5;
  param_1[1] = param_4;
  param_1[2] = param_2;
  param_1[3] = param_3;
  if (param_3 == 0 || param_2 == 0) {
    param_1[4] = 0xffffffff;
    if ((int)(param_4 << 0x1f) < 0) goto LAB_0003cebe;
  }
  else {
    iVar1 = FUN_0003e3d0(param_2 + param_3 / 2,param_3);
    param_1[4] = iVar1;
    if (iVar1 == 0) {
      av_log(param_6,0x10,"Timecode frame rate must be specified\n");
      return 0xffffffea;
    }
    if (((iVar1 != 0x3c && iVar1 != 0x1e) & param_4) != 0) {
LAB_0003cebe:
      av_log(param_6,0x10,"Drop frame is only allowed with 30000/1001 or 60000/1001 FPS\n");
      return 0xffffffea;
    }
    if ((((iVar1 == 0x18) || (iVar1 == 0x19)) || (iVar1 == 0x1e)) ||
       (((iVar1 == 0x30 || (iVar1 == 0x32)) || (iVar1 == 0x3c)))) {
      return 0;
    }
  }
  av_log(param_6,0x10,"Timecode frame rate %d/%d not supported\n",param_2,param_3);
  return 0xbaa8beb0;
}



/* FUNCTION av_timecode_init_from_string @ 0003cef0 */

undefined4
av_timecode_init_from_string
          (int *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  char local_29;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  
  iVar1 = __isoc99_sscanf(param_4,"%d:%d:%d%c%d",&local_28,&local_24,&local_20,&local_29,&local_1c);
  if (iVar1 != 5) {
    av_log(param_5,0x10,"Unable to parse timecode, syntax: hh:mm:ss[:;.]ff\n");
    return 0xbebbb1b7;
  }
  *param_1 = 0;
  param_1[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[3] = 0;
  param_1[4] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[1] = (uint)(local_29 != ':');
  param_1[2] = param_2;
  param_1[3] = param_3;
  if (param_3 == 0 || param_2 == 0) {
    param_1[4] = -1;
    if (local_29 != ':') goto LAB_0003d008;
  }
  else {
    iVar1 = FUN_0003e3d0(param_2 + param_3 / 2,param_3);
    param_1[4] = iVar1;
    if (iVar1 == 0) {
      av_log(param_5,0x10,"Timecode frame rate must be specified\n");
      return 0xffffffea;
    }
    if (local_29 != ':' && (iVar1 != 0x3c && iVar1 != 0x1e)) {
LAB_0003d008:
      av_log(param_5,0x10,"Drop frame is only allowed with 30000/1001 or 60000/1001 FPS\n");
      return 0xffffffea;
    }
    if ((((iVar1 == 0x18) || (iVar1 == 0x19)) || (iVar1 == 0x1e)) ||
       (((iVar1 == 0x30 || (iVar1 == 0x32)) || (iVar1 == 0x3c)))) {
      local_1c = iVar1 * (local_28 * 0xe10 + local_24 * 0x3c + local_20) + local_1c;
      if (local_29 == ':') {
        *param_1 = local_1c;
        return 0;
      }
      local_24 = local_28 * 0x3c + local_24;
      *param_1 = local_1c + local_24 * -2 + (local_24 / 10) * 2;
      return 0;
    }
  }
  av_log(param_5,0x10,"Timecode frame rate %d/%d not supported\n",param_2,param_3);
  return 0xbaa8beb0;
}



/* FUNCTION av_tree_node_alloc @ 0003d058 */

void av_tree_node_alloc(void)

{
  av_mallocz(0x10);
  return;
}



/* FUNCTION av_tree_find @ 0003d060 */

undefined4 av_tree_find(undefined4 *param_1,undefined4 param_2,code *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  pcVar3 = param_3;
  iVar4 = param_4;
  iVar5 = param_4;
  if (param_4 == 0) {
    do {
      uVar2 = (*param_3)(param_2,param_1[2]);
      if (uVar2 == 0) {
LAB_0003d0a4:
        return param_1[2];
      }
      param_1 = (undefined4 *)param_1[uVar2 >> 0x1f ^ 1];
    } while (param_1 != (undefined4 *)0x0);
  }
  else {
    do {
      iVar1 = (*param_3)(param_2,param_1[2],pcVar3,iVar4,iVar5);
      if (iVar1 == 0) {
        av_tree_find(*param_1,param_2,param_3,param_4);
        av_tree_find(param_1[1],param_2,param_3,param_4);
        goto LAB_0003d0a4;
      }
      iVar4 = param_1[2];
      pcVar3 = (code *)(-(iVar1 >> 0x1f) ^ 1);
      *(int *)(param_4 + (iVar1 >> 0x1f) * -4) = iVar4;
      param_1 = (undefined4 *)param_1[(int)pcVar3];
    } while (param_1 != (undefined4 *)0x0);
  }
  return 0;
}



/* FUNCTION av_tree_insert @ 0003d0c8 */

int av_tree_insert(int *param_1,int param_2,code *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int aiStack_28 [3];
  
  piVar7 = (int *)*param_1;
  if (piVar7 == (int *)0x0) {
    *param_1 = *param_4;
    *param_4 = 0;
    if (*param_1 == 0) {
      return param_2;
    }
    *(int *)(*param_1 + 8) = param_2;
    return 0;
  }
  iVar1 = (*param_3)(piVar7[2]);
  if (iVar1 == 0) {
    if (*param_4 != 0) {
      return piVar7[2];
    }
    if ((*piVar7 == 0) && (piVar7[1] == 0)) {
      *param_4 = (int)piVar7;
      *param_1 = 0;
      return 0;
    }
    uVar6 = (uint)(*piVar7 == 0);
    av_tree_find(piVar7[uVar6],param_2,param_3,aiStack_28);
    iVar1 = -uVar6;
    param_2 = aiStack_28[uVar6];
    piVar7[2] = param_2;
  }
  iVar2 = av_tree_insert(piVar7 + -(iVar1 >> 0x1f),param_2,param_3,param_4);
  if (iVar2 != 0) {
    return iVar2;
  }
  uVar9 = (uint)(*param_4 != 0);
  uVar10 = uVar9 ^ -(iVar1 >> 0x1f);
  uVar3 = uVar10 * 2 + -1 + piVar7[3];
  piVar7[3] = uVar3;
  uVar6 = ~uVar3 & 1;
  if (uVar3 == 0) {
    uVar6 = 0;
  }
  if (uVar6 == 0) {
    uVar6 = (uint)(*(int *)(*param_1 + 0xc) == 0);
  }
  else {
    iVar1 = piVar7[uVar10];
    if (*(int *)(iVar1 + 0xc) * -2 == uVar3) {
      uVar3 = uVar10 ^ 1;
      iVar1 = *(int *)(iVar1 + uVar3 * 4);
      *param_1 = iVar1;
      *(undefined4 *)(piVar7[uVar10] + uVar3 * 4) = *(undefined4 *)(iVar1 + uVar10 * 4);
      *(int *)(*param_1 + uVar10 * 4) = piVar7[uVar10];
      piVar7[uVar10] = *(int *)(*param_1 + uVar3 * 4);
      *(int **)(*param_1 + uVar3 * 4) = piVar7;
      param_1 = (int *)*param_1;
      uVar9 = (uint)(*param_4 != 0);
      iVar1 = param_1[1];
      uVar5 = 0xffffffff;
      if (param_1[3] < 1) {
        uVar5 = 0;
      }
      *(undefined4 *)(*param_1 + 0xc) = uVar5;
      *(uint *)(iVar1 + 0xc) = (uint)param_1[3] >> 0x1f;
      param_1[3] = 0;
    }
    else {
      *param_1 = iVar1;
      piVar7[uVar10] = *(int *)(piVar7[uVar10] + (uVar10 ^ 1) * 4);
      *(int **)(*param_1 + (uVar10 ^ 1) * 4) = piVar7;
      iVar1 = *param_1;
      if (*(int *)(iVar1 + 0xc) == 0) {
        iVar4 = (int)uVar3 >> 1;
        iVar2 = -iVar4;
        uVar6 = (uint)(iVar4 == 0);
      }
      else {
        iVar4 = 0;
        iVar2 = 0;
      }
      iVar8 = *param_4;
      piVar7[3] = iVar4;
      *(int *)(iVar1 + 0xc) = iVar2;
      uVar9 = (uint)(iVar8 != 0);
    }
  }
  iVar1 = 0;
  if (uVar6 != uVar9) {
    iVar1 = param_2;
  }
  return iVar1;
}



/* FUNCTION av_tree_destroy @ 0003d23c */

void av_tree_destroy(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  av_tree_destroy(*param_1);
  av_tree_destroy(param_1[1]);
  av_free(param_1);
  return;
}



/* FUNCTION av_tree_enumerate @ 0003d25c */

void av_tree_enumerate(undefined4 *param_1,undefined4 param_2,code *param_3,code *param_4)

{
  int iVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  if (param_3 == (code *)0x0) {
    do {
      av_tree_enumerate(*param_1,param_2,0,param_4);
      (*param_4)(param_2,param_1[2]);
      param_1 = (undefined4 *)param_1[1];
    } while (param_1 != (undefined4 *)0x0);
  }
  else {
    do {
      iVar1 = (*param_3)(param_2,param_1[2]);
      if (-1 < iVar1) {
        av_tree_enumerate(*param_1,param_2,param_3,param_4);
        if (iVar1 != 0) {
          return;
        }
        (*param_4)(param_2,param_1[2]);
      }
      param_1 = (undefined4 *)param_1[1];
    } while (param_1 != (undefined4 *)0x0);
  }
  return;
}



/* FUNCTION avutil_version @ 0003d2b0 */

undefined4 avutil_version(void)

{
  if (DAT_0006a008 == 0) {
    DAT_0006a008 = 1;
  }
  return 0x360f64;
}



/* FUNCTION avutil_configuration @ 0003d2cc */

char * avutil_configuration(void)

{
  return 
  "--prefix=/home/l.wang/prebuilt_1118/prebuiltsrc/thirdparty/ffmpeg-2.5.3-modified/_install//usr/local --arch=armv7-a --enable-cross-compile --cross-prefix=arm-none-linux-gnueabihf- --enable-neon --target-os=linux --enable-shared --disable-yasm --disable-asm --disable-static --disable-muxers --disable-encoders --disable-hwaccels --disable-devices --disable-debug --disable-avdevice --disable-postproc --disable-postproc --disable-ffprobe --disable-ffserver --enable-libopus --enable-decoder=libopus --enable-encoder=libopus --enable-decoder=aac --enable-encoder=aac --enable-libfdk-aac --enable-decoder=libfdk_aac --enable-encoder=libfdk_aac --extra-cflags=\'-march=armv7-a -mfpu=neon -mthumb -mthumb-interwork -DLINUX -I/home/l.wang/prebuilt_1118/prebuiltsrc/thirdparty/..//../prebuilt/common/usr/local/include -I/home/l.wang/prebuilt_1118/prebuiltsrc/thirdparty/..//../prebuilt/common/usr/local/include/opus\' --extra-cxxflags=\'-march=armv7-a -mfpu=neon -mthumb -mthumb-interwork\' --extra-ldflags=\' -L/home/l.wang/prebuilt_1118/prebuiltsrc/thirdparty/..//../prebuilt/common/usr/local/lib -lopus -lfdk-aac\'"
  ;
}



/* FUNCTION avutil_license @ 0003d2d8 */

char * avutil_license(void)

{
  return "LGPL version 2.1 or later";
}



/* FUNCTION av_get_media_type_string @ 0003d2e4 */

char * av_get_media_type_string(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return "video";
  case 1:
    return "audio";
  case 2:
    return "data";
  case 3:
    return "subtitle";
  case 4:
    return "attachment";
  default:
    return (char *)0x0;
  }
}



/* FUNCTION av_get_picture_type_char @ 0003d328 */

undefined1 av_get_picture_type_char(int param_1)

{
  if (param_1 - 1U < 7) {
    return (&DAT_00045c13)[param_1];
  }
  return 0x3f;
}



/* FUNCTION av_int_list_length_for_size @ 0003d340 */

byte * av_int_list_length_for_size(undefined4 param_1,uint *param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  uint *puVar2;
  ushort uVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  
  if (param_2 == (uint *)0x0) {
    return (byte *)0x0;
  }
  switch(param_1) {
  case 1:
    if ((uint)(byte)*param_2 == (param_3 & 0xff)) {
      return (byte *)0x0;
    }
    iVar6 = 1 - (int)param_2;
    do {
      pbVar4 = (byte *)(iVar6 + (int)param_2);
      param_2 = (uint *)((int)param_2 + 1);
    } while ((uint)*(byte *)param_2 != (param_3 & 0xff));
    return pbVar4;
  case 2:
    uVar3 = (ushort)*param_2;
    pbVar5 = (byte *)0x0;
    while ((pbVar4 = pbVar5, (uint)uVar3 != (param_3 & 0xffff) &&
           (pbVar4 = pbVar5 + 1, (uint)*(ushort *)((int)param_2 + 2) != (param_3 & 0xffff)))) {
      param_2 = param_2 + 1;
      uVar3 = (ushort)*param_2;
      pbVar5 = pbVar5 + 2;
    }
    break;
  default:
    av_log(0,0,"Assertion %s failed at %s:%d\n","!\"valid element size\"","libavutil/utils.c",0x73);
                    /* WARNING: Subroutine does not return */
    abort();
  case 4:
    uVar7 = *param_2;
    pbVar5 = (byte *)0x0;
    while ((pbVar4 = pbVar5, param_3 != uVar7 && (pbVar4 = pbVar5 + 1, param_2[1] != param_3))) {
      param_2 = param_2 + 2;
      uVar7 = *param_2;
      pbVar5 = pbVar5 + 2;
    }
    break;
  case 8:
    pbVar4 = (byte *)0x0;
    if (param_4 != param_2[1] || param_3 != *param_2) {
      do {
        puVar1 = param_2 + 2;
        puVar2 = param_2 + 3;
        pbVar4 = pbVar4 + 1;
        param_2 = puVar1;
      } while (*puVar2 != param_4 || *puVar1 != param_3);
    }
  }
  return pbVar4;
}



/* FUNCTION av_get_time_base_q @ 0003d408 */

undefined4 * av_get_time_base_q(undefined4 *param_1)

{
  *param_1 = 1;
  param_1[1] = 1000000;
  return param_1;
}



/* FUNCTION FUN_0003d420 @ 0003d420 */

void FUN_0003d420(uint *param_1,uint *param_2,uint *param_3,int param_4,uint *param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar7 = param_3[1];
  uVar6 = *param_3;
  uVar4 = *param_1;
  uVar3 = param_1[1];
  uVar8 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18;
  uVar5 = param_1[2];
  uVar1 = param_1[3];
  uVar2 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18;
  if (param_4 == 0) {
    uVar2 = uVar2 + ((uVar8 >> 5 ^ uVar8 << 4) + uVar8 ^ uVar4);
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar1 + 0x9e3779b9) + uVar8;
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar3 + 0x9e3779b9) + uVar2;
    uVar8 = uVar8 + ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar5 + 0x3c6ef372);
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar5 + 0x3c6ef372) + uVar2;
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar3 + 0xdaa66d2b) + uVar8;
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar1 + 0xdaa66d2b) + uVar2;
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar4 + 0x78dde6e4) + uVar8;
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar4 + 0x78dde6e4) + uVar2;
    uVar8 = (uVar4 + 0x1715609d ^ (uVar2 >> 5 ^ uVar2 * 0x10) + uVar2) + uVar8;
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar3 + 0x1715609d) + uVar2;
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar1 + 0xb54cda56) + uVar8;
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar5 + 0xb54cda56) + uVar2;
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar5 + 0x5384540f) + uVar8;
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar1 + 0x5384540f) + uVar2;
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar3 + 0xf1bbcdc8) + uVar8;
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar4 + 0xf1bbcdc8) + uVar2;
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar4 + 0x8ff34781) + uVar8;
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar3 + 0x8ff34781) + uVar2;
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar4 + 0x2e2ac13a) + uVar8;
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar5 + 0x2e2ac13a) + uVar2;
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar1 + 0xcc623af3) + uVar8;
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar1 + 0xcc623af3) + uVar2;
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar5 + 0x6a99b4ac) + uVar8;
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar4 + 0x6a99b4ac) + uVar2;
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar3 + 0x8d12e65) + uVar8;
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar3 + 0x8d12e65) + uVar2;
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar3 + 0xa708a81e) + uVar8;
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar5 + 0xa708a81e) + uVar2;
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar4 + 0x454021d7) + uVar8;
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar1 + 0x454021d7) + uVar2;
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar1 + 0xe3779b90) + uVar8;
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar4 + 0xe3779b90) + uVar2;
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar5 + 0x81af1549) + uVar8;
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar3 + 0x81af1549) + uVar2;
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar3 + 0x1fe68f02) + uVar8;
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar5 + 0x1fe68f02) + uVar2;
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar3 + 0xbe1e08bb) + uVar8;
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar1 + 0xbe1e08bb) + uVar2;
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar4 + 0x5c558274) + uVar8;
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar4 + 0x5c558274) + uVar2;
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar1 + 0xfa8cfc2d) + uVar8;
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar3 + 0xfa8cfc2d) + uVar2;
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar5 + 0x98c475e6) + uVar8;
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar5 + 0x98c475e6) + uVar2;
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar3 + 0x36fbef9f) + uVar8;
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar1 + 0x36fbef9f) + uVar2;
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar3 + 0xd5336958) + uVar8;
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar4 + 0xd5336958) + uVar2;
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar4 + 0x736ae311) + uVar8;
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar3 + 0x736ae311) + uVar2;
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar1 + 0x11a25cca) + uVar8;
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar5 + 0x11a25cca) + uVar2;
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar5 + 0xafd9d683) + uVar8;
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar1 + 0xafd9d683) + uVar2;
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar5 + 0x4e11503c) + uVar8;
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar4 + 0x4e11503c) + uVar2;
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar3 + 0xec48c9f5) + uVar8;
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar3 + 0xec48c9f5) + uVar2;
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar4 + 0x8a8043ae) + uVar8;
    uVar2 = uVar2 + ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar5 + 0x8a8043ae);
    uVar8 = uVar8 + ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar1 + 0x28b7bd67);
    uVar2 = ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar1 + 0x28b7bd67) + uVar2;
    *param_2 = uVar2 * 0x1000000 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
               uVar2 >> 0x18;
    uVar8 = ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar5 + 0xc6ef3720) + uVar8;
    param_2[1] = uVar8 * 0x1000000 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                 uVar8 >> 0x18;
    return;
  }
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 << 4) + uVar2 ^ uVar5 + 0xc6ef3720);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar1 + 0x28b7bd67);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar1 + 0x28b7bd67);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar5 + 0x8a8043ae);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar4 + 0x8a8043ae);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar3 + 0xec48c9f5);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar3 + 0xec48c9f5);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar4 + 0x4e11503c);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar5 + 0x4e11503c);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar1 + 0xafd9d683);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar5 + 0xafd9d683);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar5 + 0x11a25cca);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar1 + 0x11a25cca);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar3 + 0x736ae311);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar4 + 0x736ae311);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar4 + 0xd5336958);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar3 + 0xd5336958);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar1 + 0x36fbef9f);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar3 + 0x36fbef9f);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar5 + 0x98c475e6);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar5 + 0x98c475e6);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar3 + 0xfa8cfc2d);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar1 + 0xfa8cfc2d);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar4 + 0x5c558274);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar4 + 0x5c558274);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar1 + 0xbe1e08bb);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar3 + 0xbe1e08bb);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar5 + 0x1fe68f02);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar3 + 0x1fe68f02);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar3 + 0x81af1549);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar5 + 0x81af1549);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar4 + 0xe3779b90);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar1 + 0xe3779b90);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar1 + 0x454021d7);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar4 + 0x454021d7);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar5 + 0xa708a81e);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar3 + 0xa708a81e);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar3 + 0x8d12e65);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar3 + 0x8d12e65);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar4 + 0x6a99b4ac);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar5 + 0x6a99b4ac);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar1 + 0xcc623af3);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar1 + 0xcc623af3);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar5 + 0x2e2ac13a);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar4 + 0x2e2ac13a);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar3 + 0x8ff34781);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar4 + 0x8ff34781);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar4 + 0xf1bbcdc8);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar3 + 0xf1bbcdc8);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar1 + 0x5384540f);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar5 + 0x5384540f);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar5 + 0xb54cda56);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar1 + 0xb54cda56);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar3 + 0x1715609d);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar4 + 0x1715609d);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar4 + 0x78dde6e4);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar4 + 0x78dde6e4);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar1 + 0xdaa66d2b);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar3 + 0xdaa66d2b);
  uVar2 = uVar2 - ((uVar8 >> 5 ^ uVar8 * 0x10) + uVar8 ^ uVar5 + 0x3c6ef372);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar5 + 0x3c6ef372);
  uVar2 = uVar2 - (uVar3 + 0x9e3779b9 ^ (uVar8 >> 5 ^ uVar8 * 0x10) + uVar8);
  uVar8 = uVar8 - ((uVar2 >> 5 ^ uVar2 * 0x10) + uVar2 ^ uVar1 + 0x9e3779b9);
  uVar2 = uVar2 - (uVar4 ^ (uVar8 >> 5 ^ uVar8 * 0x10) + uVar8);
  if (param_5 != (uint *)0x0) {
    uVar1 = *param_5;
    uVar3 = param_5[1];
    *param_5 = uVar6;
    uVar2 = uVar2 ^ (uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                    uVar1 >> 0x18);
    uVar8 = uVar8 ^ (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                    uVar3 >> 0x18);
    param_5[1] = uVar7;
  }
  *param_2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
             uVar2 >> 0x18;
  param_2[1] = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
               uVar8 >> 0x18;
  return;
}



/* FUNCTION av_xtea_init @ 0003e040 */

void av_xtea_init(uint *param_1,uint *param_2)

{
  uint uVar1;
  
  uVar1 = *param_2;
  *param_1 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
             uVar1 >> 0x18;
  uVar1 = param_2[1];
  param_1[1] = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
               uVar1 >> 0x18;
  uVar1 = param_2[2];
  param_1[2] = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
               uVar1 >> 0x18;
  uVar1 = param_2[3];
  param_1[3] = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
               uVar1 >> 0x18;
  return;
}



/* FUNCTION av_xtea_crypt @ 0003e05c */

void av_xtea_crypt(undefined4 param_1,byte *param_2,byte *param_3,int param_4,byte *param_5,
                  int param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = param_4 + -1;
  if (param_6 == 0) {
    while (iVar1 = iVar2, param_4 != 0) {
      if (param_5 == (byte *)0x0) {
        FUN_0003d420(param_1,param_2,param_3,0,0);
      }
      else {
        *param_2 = *param_3 ^ *param_5;
        param_2[1] = param_3[1] ^ param_5[1];
        param_2[2] = param_3[2] ^ param_5[2];
        param_2[3] = param_3[3] ^ param_5[3];
        param_2[4] = param_3[4] ^ param_5[4];
        param_2[5] = param_3[5] ^ param_5[5];
        param_2[6] = param_3[6] ^ param_5[6];
        param_2[7] = param_3[7] ^ param_5[7];
        FUN_0003d420(param_1,param_2,param_2,0,0);
        uVar3 = *(undefined4 *)(param_2 + 4);
        *(undefined4 *)param_5 = *(undefined4 *)param_2;
        *(undefined4 *)(param_5 + 4) = uVar3;
      }
      param_3 = param_3 + 8;
      param_2 = param_2 + 8;
      iVar2 = iVar1 + -1;
      param_4 = iVar1;
    }
  }
  else {
    while (iVar1 = iVar2, param_4 != 0) {
      FUN_0003d420(param_1,param_2,param_3,param_6,param_5);
      param_3 = param_3 + 8;
      param_2 = param_2 + 8;
      iVar2 = iVar1 + -1;
      param_4 = iVar1;
    }
  }
  return;
}



/* FUNCTION FUN_0003e158 @ 0003e158 */

ulonglong FUN_0003e158(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x0003e188. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(code *)(&UNK_0003e190 + (0x1f - (LZCOUNT(param_2) - LZCOUNT(param_1))) * 0x10))
                    (param_1,param_2,0);
  return uVar2;
}



/* FUNCTION FUN_0003e3b4 @ 0003e3b4 */

void FUN_0003e3b4(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_0003e158();
  return;
}



/* FUNCTION FUN_0003e3d0 @ 0003e3d0 */

ulonglong FUN_0003e3d0(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x0003e410. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (*(code *)(&UNK_0003e418 + (0x1f - (LZCOUNT(uVar2) - LZCOUNT(uVar1))) * 0x10))(0);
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



/* FUNCTION FUN_0003e3d6 @ 0003e3d6 */

uint FUN_0003e3d6(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x0003e410. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)(&UNK_0003e418 + (0x1f - (LZCOUNT(uVar1) - LZCOUNT(uVar2))) * 0x10))(0);
    return uVar1;
  }
  uVar2 = uVar2 >> (0x1fU - LZCOUNT(uVar1) & 0xff);
  if ((int)uVar3 < 0) {
    uVar2 = -uVar2;
  }
  return uVar2;
}



/* FUNCTION FUN_0003e664 @ 0003e664 */

void FUN_0003e664(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_0003e3d6();
  return;
}



/* FUNCTION FUN_0003e98c @ 0003e98c */

ulonglong FUN_0003e98c(uint param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  bool bVar11;
  
  if (param_1 == 0 && param_2 == 0) {
    return CONCAT44(param_2,param_1);
  }
  iVar8 = 0x432;
  uVar9 = 0;
  if (param_2 >> 0x16 != 0) {
    iVar8 = 3;
    if (param_2 >> 0x19 != 0) {
      iVar8 = 6;
    }
    if (param_2 >> 0x1c != 0) {
      iVar8 = iVar8 + 3;
    }
    uVar5 = iVar8 - ((int)param_2 >> 0x1f);
    uVar9 = param_1 << (0x20 - uVar5 & 0xff);
    param_1 = param_1 >> (uVar5 & 0xff) | param_2 << (0x20 - uVar5 & 0xff);
    param_2 = param_2 >> (uVar5 & 0xff);
    iVar8 = uVar5 + 0x432;
  }
  if (0xfffff < param_2) {
    if (0x1fffff < param_2) {
      uVar5 = param_2 & 1;
      param_2 = param_2 >> 1;
      bVar1 = (byte)param_1;
      param_1 = (uint)(uVar5 != 0) << 0x1f | param_1 >> 1;
      uVar9 = (uint)(bVar1 & 1) << 0x1f | uVar9 >> 1;
      iVar8 = iVar8 + 1;
      if (0xffbfffff < (uint)(iVar8 * 0x200000)) {
        return 0x7ff0000000000000;
      }
    }
LAB_0003e798:
    bVar10 = 0x7fffffff < uVar9;
    if (uVar9 == 0x80000000) {
      bVar10 = (param_1 & 1) != 0;
    }
    return CONCAT44(param_2 + iVar8 * 0x100000 + (uint)CARRY4(param_1,(uint)bVar10),param_1 + bVar10
                   );
  }
  bVar11 = (uVar9 & 0x80000000) != 0;
  uVar9 = uVar9 << 1;
  uVar5 = param_1 * 2;
  bVar10 = CARRY4(param_1,param_1);
  param_1 = param_1 * 2 + (uint)bVar11;
  param_2 = param_2 * 2 + (uint)(bVar10 || CARRY4(uVar5,(uint)bVar11));
  bVar10 = iVar8 != 0;
  iVar8 = iVar8 + -1;
  if (bVar10 && 0xfffff < param_2) goto LAB_0003e798;
  uVar2 = param_1;
  uVar5 = param_2;
  if (param_2 == 0) {
    uVar2 = 0;
    uVar5 = param_1;
  }
  iVar6 = LZCOUNT(uVar5);
  if (param_2 == 0) {
    iVar6 = iVar6 + 0x20;
  }
  uVar7 = iVar6 - 0xb;
  bVar11 = SBORROW4(uVar7,0x20);
  uVar3 = iVar6 - 0x2b;
  bVar10 = uVar3 == 0;
  uVar4 = uVar3;
  if ((int)uVar7 < 0x20) {
    bVar11 = SCARRY4(uVar3,0xc);
    uVar4 = iVar6 - 0x1f;
    bVar10 = uVar4 == 0;
    if (!bVar10 && -0xd < (int)uVar3) {
      uVar2 = uVar5 << (uVar7 & 0xff);
      uVar5 = uVar5 >> (0xc - uVar4 & 0xff);
      goto LAB_0003e810;
    }
    uVar3 = uVar7;
  }
  if (bVar10 || (int)uVar4 < 0 != bVar11) {
    uVar9 = 0x20 - uVar3;
  }
  uVar5 = uVar5 << (uVar3 & 0xff);
  if (bVar10 || (int)uVar4 < 0 != bVar11) {
    uVar5 = uVar5 | uVar2 >> (uVar9 & 0xff);
    uVar2 = uVar2 << (uVar3 & 0xff);
  }
LAB_0003e810:
  if ((int)uVar7 <= iVar8) {
    return CONCAT44(uVar5 + (iVar8 - uVar7) * 0x100000,uVar2);
  }
  uVar9 = ~(iVar8 - uVar7);
  if (0x1e < (int)uVar9) {
    return (ulonglong)(uVar5 >> (uVar9 - 0x1f & 0xff));
  }
  if (uVar9 - 0x13 == 0 || (int)(uVar9 - 0x1f) < -0xc) {
    uVar9 = uVar9 + 1;
    return CONCAT44(uVar5 >> (uVar9 & 0xff),uVar2 >> (uVar9 & 0xff) | uVar5 << (0x20 - uVar9 & 0xff)
                   );
  }
  uVar9 = 0xc - (uVar9 - 0x13);
  return (ulonglong)(uVar2 >> (0x20 - uVar9 & 0xff) | uVar5 << (uVar9 & 0xff));
}



/* FUNCTION FUN_0003e99c @ 0003e99c */

ulonglong FUN_0003e99c(uint param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  bool bVar12;
  
  if (param_1 == 0 && param_2 == 0) {
    return CONCAT44(param_2,param_1);
  }
  uVar9 = param_2 & 0x80000000;
  uVar3 = param_2;
  if ((int)uVar9 < 0) {
    bVar11 = param_1 != 0;
    param_1 = -param_1;
    uVar3 = -param_2 - (uint)bVar11;
  }
  iVar8 = 0x432;
  uVar10 = 0;
  if (uVar3 >> 0x16 != 0) {
    iVar8 = 3;
    if (uVar3 >> 0x19 != 0) {
      iVar8 = 6;
    }
    if (uVar3 >> 0x1c != 0) {
      iVar8 = iVar8 + 3;
    }
    uVar5 = iVar8 - ((int)uVar3 >> 0x1f);
    uVar10 = param_1 << (0x20 - uVar5 & 0xff);
    param_1 = param_1 >> (uVar5 & 0xff) | uVar3 << (0x20 - uVar5 & 0xff);
    uVar3 = uVar3 >> (uVar5 & 0xff);
    iVar8 = uVar5 + 0x432;
  }
  if (0xfffff < uVar3) {
    if (0x1fffff < uVar3) {
      uVar5 = uVar3 & 1;
      uVar3 = uVar3 >> 1;
      bVar1 = (byte)param_1;
      param_1 = (uint)(uVar5 != 0) << 0x1f | param_1 >> 1;
      uVar10 = (uint)(bVar1 & 1) << 0x1f | uVar10 >> 1;
      iVar8 = iVar8 + 1;
      if (0xffbfffff < (uint)(iVar8 * 0x200000)) {
        return (ulonglong)(uVar9 | 0x7ff00000) << 0x20;
      }
    }
LAB_0003e798:
    bVar11 = 0x7fffffff < uVar10;
    if (uVar10 == 0x80000000) {
      bVar11 = (param_1 & 1) != 0;
    }
    return CONCAT44(uVar3 + iVar8 * 0x100000 + (uint)CARRY4(param_1,(uint)bVar11) | uVar9,
                    param_1 + bVar11);
  }
  bVar12 = (uVar10 & 0x80000000) != 0;
  uVar10 = uVar10 << 1;
  uVar5 = param_1 * 2;
  bVar11 = CARRY4(param_1,param_1);
  param_1 = param_1 * 2 + (uint)bVar12;
  uVar3 = uVar3 * 2 + (uint)(bVar11 || CARRY4(uVar5,(uint)bVar12));
  bVar11 = iVar8 != 0;
  iVar8 = iVar8 + -1;
  if (bVar11 && 0xfffff < uVar3) goto LAB_0003e798;
  uVar2 = param_1;
  uVar5 = uVar3;
  if (uVar3 == 0) {
    uVar2 = 0;
    uVar5 = param_1;
  }
  iVar6 = LZCOUNT(uVar5);
  if (uVar3 == 0) {
    iVar6 = iVar6 + 0x20;
  }
  uVar7 = iVar6 - 0xb;
  bVar12 = SBORROW4(uVar7,0x20);
  uVar3 = iVar6 - 0x2b;
  bVar11 = uVar3 == 0;
  uVar4 = uVar3;
  if ((int)uVar7 < 0x20) {
    bVar12 = SCARRY4(uVar3,0xc);
    uVar4 = iVar6 - 0x1f;
    bVar11 = uVar4 == 0;
    if (!bVar11 && -0xd < (int)uVar3) {
      uVar2 = uVar5 << (uVar7 & 0xff);
      uVar5 = uVar5 >> (0xc - uVar4 & 0xff);
      goto LAB_0003e810;
    }
    uVar3 = uVar7;
  }
  if (bVar11 || (int)uVar4 < 0 != bVar12) {
    uVar10 = 0x20 - uVar3;
  }
  uVar5 = uVar5 << (uVar3 & 0xff);
  if (bVar11 || (int)uVar4 < 0 != bVar12) {
    uVar5 = uVar5 | uVar2 >> (uVar10 & 0xff);
    uVar2 = uVar2 << (uVar3 & 0xff);
  }
LAB_0003e810:
  if ((int)uVar7 <= iVar8) {
    return CONCAT44(uVar5 + (iVar8 - uVar7) * 0x100000 | uVar9,uVar2);
  }
  uVar3 = ~(iVar8 - uVar7);
  if (0x1e < (int)uVar3) {
    return CONCAT44(param_2,uVar5 >> (uVar3 - 0x1f & 0xff)) & 0x80000000ffffffff;
  }
  if (uVar3 - 0x13 == 0 || (int)(uVar3 - 0x1f) < -0xc) {
    uVar3 = uVar3 + 1;
    return CONCAT44(uVar9 | uVar5 >> (uVar3 & 0xff),
                    uVar2 >> (uVar3 & 0xff) | uVar5 << (0x20 - uVar3 & 0xff));
  }
  uVar3 = 0xc - (uVar3 - 0x13);
  return CONCAT44(param_2,uVar2 >> (0x20 - uVar3 & 0xff) | uVar5 << (uVar3 & 0xff)) &
         0x80000000ffffffff;
}



/* FUNCTION FUN_0003e9f8 @ 0003e9f8 */

undefined8 FUN_0003e9f8(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined8 uVar2;
  int local_8;
  
  if ((param_4 == 0) && (param_3 == 0)) {
    if (param_2 < 0) {
      param_2 = -0x80000000;
    }
    else if (param_2 != 0 || param_1 != 0) {
      param_2 = 0x7fffffff;
    }
    local_8 = param_2;
    iVar1 = raise(8);
    return CONCAT44(local_8,iVar1);
  }
  if (param_2 < 0) {
    iVar1 = -param_2 - (uint)(param_1 != 0);
    if (param_4 < 0) {
      uVar2 = FUN_0003eb20(-param_1,iVar1,-param_3,-param_4 - (uint)(param_3 != 0),&local_8);
      return uVar2;
    }
    uVar2 = FUN_0003eb20(-param_1,iVar1,param_3,param_4,&local_8);
    return CONCAT44(-(int)((ulonglong)uVar2 >> 0x20) - (uint)((int)uVar2 != 0),-(int)uVar2);
  }
  if (param_4 < 0) {
    uVar2 = FUN_0003eb20(param_1,param_2,-param_3,-param_4 - (uint)(param_3 != 0),&local_8);
    return CONCAT44(-(int)((ulonglong)uVar2 >> 0x20) - (uint)((int)uVar2 != 0),-(int)uVar2);
  }
  uVar2 = FUN_0003eb20();
  return uVar2;
}



/* FUNCTION FUN_0003eaa4 @ 0003eaa4 */

int FUN_0003eaa4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  double dVar2;
  
  if (0.0 <= (double)CONCAT44(param_2,param_1)) {
    iVar1 = FUN_0003ead8();
    return iVar1;
  }
  dVar2 = -(double)CONCAT44(param_2,param_1);
  iVar1 = FUN_0003ead8(SUB84(dVar2,0),(int)((ulonglong)dVar2 >> 0x20));
  return -iVar1;
}



/* FUNCTION FUN_0003ead8 @ 0003ead8 */

undefined8 FUN_0003ead8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint in_fpscr;
  double dVar2;
  
  dVar2 = (double)CONCAT44(param_2,param_1) * 2.3283064365386963e-10;
  iVar1 = (uint)(0.0 < dVar2) * (int)(longlong)dVar2;
  dVar2 = (double)VectorUnsignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
  dVar2 = (double)CONCAT44(param_2,param_1) - dVar2 * 4294967296.0;
  return CONCAT44(iVar1,(uint)(0.0 < dVar2) * (int)(longlong)dVar2);
}



/* FUNCTION FUN_0003eb20 @ 0003eb20 */

undefined8 FUN_0003eb20(uint param_1,uint param_2,uint param_3,uint param_4,uint *param_5)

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
          if (uVar5 == 0) goto LAB_0003ebcc;
        }
        bVar10 = param_1 < uVar8;
        uVar7 = param_1 - uVar8;
        param_1 = uVar7 * 2 + 1;
        param_2 = ((param_2 - uVar9) - (uint)bVar10) * 2 + (uint)CARRY4(uVar7,uVar7) +
                  (uint)(0xfffffffe < uVar7 * 2);
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
LAB_0003ebcc:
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



/* FUNCTION _DT_FINI @ 0003ec34 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION pthread_mutex_unlock @ 0006b000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fdopen @ 0006b004 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fdopen(int __fd,char *__modes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strstr @ 0006b008 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strstr(char *__haystack,char *__needle)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION raise @ 0006b00c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_cond_broadcast @ 0006b010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_broadcast(pthread_cond_t *__cond)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION gmtime_r @ 0006b014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * gmtime_r(time_t *__timer,tm *__tp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 0006b018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 0006b01c */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtol @ 0006b020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 0006b024 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcspn @ 0006b028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strcspn(char *__s,char *__reject)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION trunc @ 0006b02c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double trunc(double __x)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION read @ 0006b030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_destroy @ 0006b034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_destroy(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mktime @ 0006b038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t mktime(tm *__tp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memmove @ 0006b03c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION free @ 0006b040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_lock @ 0006b044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nanosleep @ 0006b048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int nanosleep(timespec *__requested_time,timespec *__remaining)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION clock_gettime @ 0006b04c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int clock_gettime(clockid_t __clock_id,timespec *__tp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 0006b050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mmap64 @ 0006b054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * mmap64(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off64_t __offset)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_init @ 0006b058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_init(pthread_mutex_t *__mutex,pthread_mutexattr_t *__mutexattr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION time @ 0006b05c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t time(time_t *__timer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pow @ 0006b060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double pow(double __x,double __y)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcmp @ 0006b064 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sincos @ 0006b068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void sincos(double __x,double *__sinx,double *__cosx)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION llrint @ 0006b06c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

longlong llrint(double __x)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_cond_init @ 0006b070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_init(pthread_cond_t *__cond,pthread_condattr_t *__cond_attr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sysconf @ 0006b074 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long sysconf(int __name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION realloc @ 0006b078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * realloc(void *__ptr,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION localtime_r @ 0006b07c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * localtime_r(time_t *__timer,tm *__tp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_cond_destroy @ 0006b080 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_destroy(pthread_cond_t *__cond)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __fxstat64 @ 0006b084 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int __fxstat64(int __ver,int __fildes,stat64 *__stat_buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION hypot @ 0006b08c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double hypot(double __x,double __y)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtoll @ 0006b090 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

longlong strtoll(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION log @ 0006b094 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double log(double __x)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcpy @ 0006b098 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION gettimeofday @ 0006b09c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION floor @ 0006b0a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double floor(double __x)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION open64 @ 0006b0a4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open64(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION acos @ 0006b0a8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double acos(double __x)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getenv @ 0006b0ac */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mkstemp64 @ 0006b0b0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int mkstemp64(char *__template)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strftime @ 0006b0b4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strftime(char *__s,size_t __maxsize,char *__format,tm *__tp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 0006b0b8 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION clock @ 0006b0bc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

clock_t clock(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sin @ 0006b0c0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double sin(double __x)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtoul @ 0006b0c4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strlen @ 0006b0c8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strchr @ 0006b0cc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strchr(char *__s,int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fprintf @ 0006b0d0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION posix_memalign @ 0006b0d4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int posix_memalign(void **__memptr,size_t __alignment,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __errno_location @ 0006b0d8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION snprintf @ 0006b0dc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __isoc99_sscanf @ 0006b0e0 */

/* WARNING: Control flow encountered bad instruction data */

void __isoc99_sscanf(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION tan @ 0006b0e4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double tan(double __x)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 0006b0e8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION tanh @ 0006b0ec */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double tanh(double __x)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtod @ 0006b0f0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double strtod(char *__nptr,char **__endptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION atan @ 0006b0f4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double atan(double __x)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION asin @ 0006b0f8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double asin(double __x)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION cosh @ 0006b0fc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double cosh(double __x)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ceil @ 0006b100 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double ceil(double __x)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memchr @ 0006b104 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memchr(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION munmap @ 0006b108 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int munmap(void *__addr,size_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fcntl64 @ 0006b10c */

/* WARNING: Control flow encountered bad instruction data */

void fcntl64(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __xpg_strerror_r @ 0006b110 */

/* WARNING: Control flow encountered bad instruction data */

void __xpg_strerror_r(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strrchr @ 0006b114 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strrchr(char *__s,int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION vsnprintf @ 0006b118 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fabs @ 0006b11c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double fabs(double __x)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_cond_wait @ 0006b120 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_wait(pthread_cond_t *__cond,pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 0006b124 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sinh @ 0006b128 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double sinh(double __x)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION isatty @ 0006b12c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int isatty(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fputs @ 0006b130 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputs(char *__s,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strncmp @ 0006b134 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_cond_signal @ 0006b138 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_cond_signal(pthread_cond_t *__cond)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 0006b13c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION close @ 0006b140 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION exp @ 0006b144 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double exp(double __x)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION atan2 @ 0006b148 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double atan2(double __y,double __x)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strspn @ 0006b14c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strspn(char *__s,char *__accept)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION cos @ 0006b150 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double cos(double __x)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


