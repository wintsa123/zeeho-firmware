/* Ghidra decompilation; not original vendor source. */
/* Program: liblog.so | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 421a1018 */

void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}



/* FUNCTION pthread_mutex_unlock @ 421a1038 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_unlock(__mutex);
  return iVar1;
}



/* FUNCTION android_closeEventTagMap @ 421a1044 */

void android_closeEventTagMap(void)

{
  android_closeEventTagMap();
  return;
}



/* FUNCTION calloc @ 421a1050 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = calloc(__nmemb,__size);
  return pvVar1;
}



/* FUNCTION raise @ 421a105c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
  int iVar1;
  
  iVar1 = raise(__sig);
  return iVar1;
}



/* FUNCTION strcmp @ 421a1068 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION __android_log_buf_write @ 421a1074 */

void __android_log_buf_write(void)

{
  __android_log_buf_write();
  return;
}



/* FUNCTION __cxa_finalize @ 421a1080 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION strcspn @ 421a108c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strcspn(char *__s,char *__reject)

{
  size_t sVar1;
  
  sVar1 = strcspn(__s,__reject);
  return sVar1;
}



/* FUNCTION free @ 421a109c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION pthread_mutex_lock @ 421a10a8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock(__mutex);
  return iVar1;
}



/* FUNCTION memcpy @ 421a10b4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION __android_log_write @ 421a10c0 */

void __android_log_write(void)

{
  __android_log_write();
  return;
}



/* FUNCTION mmap64 @ 421a10cc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * mmap64(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off64_t __offset)

{
  void *pvVar1;
  
  pvVar1 = mmap64(__addr,__len,__prot,__flags,__fd,__offset);
  return pvVar1;
}



/* FUNCTION time @ 421a10d8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t time(time_t *__timer)

{
  time_t tVar1;
  
  tVar1 = time(__timer);
  return tVar1;
}



/* FUNCTION strdup @ 421a10e4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
  char *pcVar1;
  
  pcVar1 = strdup(__s);
  return pcVar1;
}



/* FUNCTION localtime_r @ 421a10f0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * localtime_r(time_t *__timer,tm *__tp)

{
  tm *ptVar1;
  
  ptVar1 = localtime_r(__timer,__tp);
  return ptVar1;
}



/* FUNCTION android_log_addFilterRule @ 421a10fc */

void android_log_addFilterRule(void)

{
  android_log_addFilterRule();
  return;
}



/* FUNCTION strcat @ 421a1108 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcat(char *__dest,char *__src)

{
  char *pcVar1;
  
  pcVar1 = strcat(__dest,__src);
  return pcVar1;
}



/* FUNCTION lseek64 @ 421a1114 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__off64_t lseek64(int __fd,__off64_t __offset,int __whence)

{
  __off64_t _Var1;
  
  _Var1 = lseek64(__fd,__offset,__whence);
  return _Var1;
}



/* FUNCTION strcpy @ 421a1120 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
  char *pcVar1;
  
  pcVar1 = strcpy(__dest,__src);
  return pcVar1;
}



/* FUNCTION open64 @ 421a112c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open64(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = open64(__file,__oflag);
  return iVar1;
}



/* FUNCTION getenv @ 421a1138 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
  char *pcVar1;
  
  pcVar1 = getenv(__name);
  return pcVar1;
}



/* FUNCTION malloc @ 421a1144 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION strerror @ 421a1150 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
  char *pcVar1;
  
  pcVar1 = strerror(__errnum);
  return pcVar1;
}



/* FUNCTION strftime @ 421a115c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strftime(char *__s,size_t __maxsize,char *__format,tm *__tp)

{
  size_t sVar1;
  
  sVar1 = strftime(__s,__maxsize,__format,__tp);
  return sVar1;
}



/* FUNCTION strsep @ 421a1168 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strsep(char **__stringp,char *__delim)

{
  char *pcVar1;
  
  pcVar1 = strsep(__stringp,__delim);
  return pcVar1;
}



/* FUNCTION __ctype_tolower_loc @ 421a1174 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__int32_t ** __ctype_tolower_loc(void)

{
  __int32_t **pp_Var1;
  
  pp_Var1 = __ctype_tolower_loc();
  return pp_Var1;
}



/* FUNCTION __ctype_b_loc @ 421a118c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort ** __ctype_b_loc(void)

{
  ushort **ppuVar1;
  
  ppuVar1 = __ctype_b_loc();
  return ppuVar1;
}



/* FUNCTION getpid @ 421a1198 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getpid(void)

{
  __pid_t _Var1;
  
  _Var1 = getpid();
  return _Var1;
}



/* FUNCTION strtoul @ 421a11a4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
  ulong uVar1;
  
  uVar1 = strtoul(__nptr,__endptr,__base);
  return uVar1;
}



/* FUNCTION strlen @ 421a11b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = strlen(__s);
  return sVar1;
}



/* FUNCTION fprintf @ 421a11bc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = fprintf(__stream,__format);
  return iVar1;
}



/* FUNCTION __errno_location @ 421a11c8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = __errno_location();
  return piVar1;
}



/* FUNCTION snprintf @ 421a11d4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
  int iVar1;
  
  iVar1 = snprintf(__s,__maxlen,__format);
  return iVar1;
}



/* FUNCTION android_lookupEventTag @ 421a11e0 */

void android_lookupEventTag(void)

{
  android_lookupEventTag();
  return;
}



/* FUNCTION write @ 421a11ec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;
  
  sVar1 = write(__fd,__buf,__n);
  return sVar1;
}



/* FUNCTION fileno @ 421a11f8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fileno(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fileno(__stream);
  return iVar1;
}



/* FUNCTION access @ 421a1204 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int access(char *__name,int __type)

{
  int iVar1;
  
  iVar1 = access(__name,__type);
  return iVar1;
}



/* FUNCTION writev @ 421a1210 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t writev(int __fd,iovec *__iovec,int __count)

{
  ssize_t sVar1;
  
  sVar1 = writev(__fd,__iovec,__count);
  return sVar1;
}



/* FUNCTION android_log_format_new @ 421a121c */

void android_log_format_new(void)

{
  android_log_format_new();
  return;
}



/* FUNCTION android_log_addFilterString @ 421a1228 */

void android_log_addFilterString(void)

{
  android_log_addFilterString();
  return;
}



/* FUNCTION munmap @ 421a1234 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int munmap(void *__addr,size_t __len)

{
  int iVar1;
  
  iVar1 = munmap(__addr,__len);
  return iVar1;
}



/* FUNCTION android_log_formatLogLine @ 421a1240 */

void android_log_formatLogLine(void)

{
  android_log_formatLogLine();
  return;
}



/* FUNCTION vsnprintf @ 421a124c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
  int iVar1;
  
  iVar1 = vsnprintf(__s,__maxlen,__format,__arg);
  return iVar1;
}



/* FUNCTION atoi @ 421a1258 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
  int iVar1;
  
  iVar1 = atoi(__nptr);
  return iVar1;
}



/* FUNCTION qsort @ 421a1264 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void qsort(void *__base,size_t __nmemb,size_t __size,__compar_fn_t __compar)

{
  qsort(__base,__nmemb,__size,__compar);
  return;
}



/* FUNCTION strncat @ 421a1270 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncat(char *__dest,char *__src,size_t __n)

{
  char *pcVar1;
  
  pcVar1 = strncat(__dest,__src,__n);
  return pcVar1;
}



/* FUNCTION fputs @ 421a1280 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputs(char *__s,FILE *__stream)

{
  int iVar1;
  
  iVar1 = fputs(__s,__stream);
  return iVar1;
}



/* FUNCTION strncmp @ 421a128c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = strncmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION close @ 421a1298 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = close(__fd);
  return iVar1;
}



/* FUNCTION entry @ 421a12a8 */

/* WARNING: Removing unreachable block (ram,0x421a12bc) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_421a12cc @ 421a12cc */

/* WARNING: Removing unreachable block (ram,0x421a12dc) */
/* WARNING: Removing unreachable block (ram,0x421a12e2) */

void FUN_421a12cc(void)

{
  return;
}



/* FUNCTION FUN_421a12f8 @ 421a12f8 */

/* WARNING: Removing unreachable block (ram,0x421a1310) */
/* WARNING: Removing unreachable block (ram,0x421a1316) */

void FUN_421a12f8(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 421a132c */

void _FINI_0(void)

{
  if (DAT_421b4110 == '\0') {
    __cxa_finalize(DAT_421b40f8);
    FUN_421a12cc();
    DAT_421b4110 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 421a136c */

/* WARNING: Removing unreachable block (ram,0x421a1310) */
/* WARNING: Removing unreachable block (ram,0x421a1316) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_421a1378 @ 421a1378 */

void FUN_421a1378(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  pthread_mutex_lock((pthread_mutex_t *)&DAT_421b4118);
  if (DAT_421b410c != FUN_421a1378 + 1) goto LAB_421a1400;
  DAT_421b40fc = open64("/dev/log_main",0x80001);
  DAT_421b4100 = open64("/dev/log_radio",0x80001);
  DAT_421b4104 = open64("/dev/log_events",0x80001);
  DAT_421b4108 = open64("/dev/log_system",0x80001);
  DAT_421b410c = (code *)&LAB_421a148c_1;
  if (DAT_421b40fc < 0) {
    if (DAT_421b4100 < 0) {
      if (DAT_421b4104 < 0) {
        if (DAT_421b4108 < 0) {
          DAT_421b410c = (code *)&LAB_421a1370_1;
LAB_421a1422:
          DAT_421b4108 = DAT_421b40fc;
          goto LAB_421a142e;
        }
      }
      else if (DAT_421b4108 < 0) goto LAB_421a1422;
      goto LAB_421a13ee;
    }
    if (DAT_421b4108 < 0) goto LAB_421a1422;
  }
  else {
    if (DAT_421b4108 < 0) goto LAB_421a1422;
LAB_421a142e:
    if (DAT_421b4100 < 0) {
LAB_421a13ee:
      DAT_421b4100 = DAT_421b40fc;
    }
  }
  if (DAT_421b4104 < 0) {
    DAT_421b4104 = DAT_421b40fc;
  }
LAB_421a1400:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_421b4118);
                    /* WARNING: Could not recover jumptable at 0x421a1418. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_421b410c)(param_1,param_2,param_3);
  return;
}



/* FUNCTION __android_log_dev_available @ 421a14c4 */

bool __android_log_dev_available(void)

{
  int iVar1;
  
  if (DAT_421b4114 == 0) {
    iVar1 = access("/dev/log_main",2);
    if (iVar1 == 0) {
      DAT_421b4114 = 2;
    }
    else {
      DAT_421b4114 = 1;
    }
  }
  return DAT_421b4114 == 2;
}



/* FUNCTION __android_log_write @ 421a14fc */

void __android_log_write(undefined4 param_1,char *param_2,char *param_3)

{
  int iVar1;
  size_t sVar2;
  undefined4 uVar3;
  undefined4 local_4c;
  undefined4 *local_48;
  undefined4 local_44;
  char *pcStack_40;
  int local_3c;
  char *pcStack_38;
  int local_34;
  char acStack_30 [32];
  
  local_4c = param_1;
  if (param_2 == (char *)0x0) {
    param_2 = "";
LAB_421a153e:
    iVar1 = strcmp(param_2,"GSM");
    if (((iVar1 != 0) && (iVar1 = strcmp(param_2,"STK"), iVar1 != 0)) &&
       ((iVar1 = strcmp(param_2,"CDMA"), iVar1 != 0 &&
        ((iVar1 = strcmp(param_2,"PHONE"), iVar1 != 0 && (iVar1 = strcmp(param_2,"SMS"), iVar1 != 0)
         ))))) {
      uVar3 = 0;
      goto LAB_421a158e;
    }
  }
  else {
    iVar1 = strcmp(param_2,"HTC_RIL");
    if ((((iVar1 != 0) && (iVar1 = strncmp(param_2,"RIL",3), iVar1 != 0)) &&
        (iVar1 = strncmp(param_2,"IMS",3), iVar1 != 0)) &&
       (iVar1 = strcmp(param_2,"AT"), iVar1 != 0)) goto LAB_421a153e;
  }
  uVar3 = 1;
  snprintf(acStack_30,0x20,"use-Rlog/RLOG-%s",param_2);
  param_2 = acStack_30;
LAB_421a158e:
  local_48 = &local_4c;
  local_44 = 1;
  pcStack_40 = param_2;
  sVar2 = strlen(param_2);
  local_3c = sVar2 + 1;
  pcStack_38 = param_3;
  sVar2 = strlen(param_3);
  local_34 = sVar2 + 1;
  (*DAT_421b410c)(uVar3,&local_48,3);
  return;
}



/* FUNCTION __android_log_buf_write @ 421a15fc */

void __android_log_buf_write(int param_1,undefined4 param_2,char *param_3,char *param_4)

{
  int iVar1;
  size_t sVar2;
  char *param3;
  undefined4 local_4c;
  undefined4 *local_48;
  undefined4 local_44;
  char *pcStack_40;
  int local_3c;
  char *pcStack_38;
  int local_34;
  char acStack_30 [32];
  
  local_4c = param_2;
  if (param_3 == (char *)0x0) {
    if (param_1 == 1) {
      param_3 = "";
      goto LAB_421a1694;
    }
    param_3 = "";
LAB_421a1644:
    iVar1 = strcmp(param_3,"GSM");
    param3 = param_3;
    if (((iVar1 != 0) && (iVar1 = strcmp(param_3,"STK"), iVar1 != 0)) &&
       ((iVar1 = strcmp(param_3,"CDMA"), iVar1 != 0 &&
        ((iVar1 = strcmp(param_3,"PHONE"), iVar1 != 0 && (iVar1 = strcmp(param_3,"SMS"), iVar1 != 0)
         ))))) goto LAB_421a1694;
  }
  else {
    if (param_1 == 1) goto LAB_421a1694;
    iVar1 = strcmp(param_3,"HTC_RIL");
    param3 = param_3;
    if ((((iVar1 != 0) && (iVar1 = strncmp(param_3,"RIL",3), iVar1 != 0)) &&
        (iVar1 = strncmp(param_3,"IMS",3), iVar1 != 0)) &&
       (iVar1 = strcmp(param_3,"AT"), iVar1 != 0)) goto LAB_421a1644;
  }
  param_3 = acStack_30;
  param_1 = 1;
  snprintf(param_3,0x20,"use-Rlog/RLOG-%s",param3);
LAB_421a1694:
  local_48 = &local_4c;
  local_44 = 1;
  pcStack_40 = param_3;
  sVar2 = strlen(param_3);
  local_3c = sVar2 + 1;
  pcStack_38 = param_4;
  sVar2 = strlen(param_4);
  local_34 = sVar2 + 1;
  (*DAT_421b410c)(param_1,&local_48,3);
  return;
}



/* FUNCTION __android_log_vprint @ 421a170c */

void __android_log_vprint
               (undefined4 param_1,undefined4 param_2,char *param_3,__gnuc_va_list param_4)

{
  char acStack_410 [1024];
  
  vsnprintf(acStack_410,0x400,param_3,param_4);
  __android_log_write(param_1,param_2,acStack_410);
  return;
}



/* FUNCTION __android_log_print @ 421a1732 */

void __android_log_print(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  char acStack_418 [1024];
  undefined4 uStack_4;
  
  uStack_4 = param_4;
  vsnprintf(acStack_418,0x400,param_3,&uStack_4);
  __android_log_write(param_1,param_2,acStack_418);
  return;
}



/* FUNCTION __android_log_buf_print @ 421a176a */

void __android_log_buf_print
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4,
               undefined1 param_5)

{
  undefined1 uStack00000000;
  char acStack_418 [1024];
  
  vsnprintf(acStack_418,0x400,param_4,&param_5);
  __android_log_buf_write(param_1,param_2,param_3,acStack_418);
  return;
}



/* FUNCTION __android_log_assert @ 421a17a8 */

void __android_log_assert(char *param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  code *pcVar1;
  char acStack_410 [1028];
  undefined4 uStack_4;
  
  uStack_4 = param_4;
  if (param_3 == (char *)0x0) {
    if (param_1 == (char *)0x0) {
      strcpy(acStack_410,"Unspecified assertion failed");
    }
    else {
      snprintf(acStack_410,0x400,"Assertion failed: %s",param_1);
    }
  }
  else {
    vsnprintf(acStack_410,0x400,param_3,&uStack_4);
  }
  __android_log_write(7,param_2,acStack_410);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0x421a17d6);
  (*pcVar1)();
}



/* FUNCTION __android_log_bwrite @ 421a1800 */

void __android_log_bwrite(undefined4 param_1)

{
  undefined4 local_1c;
  undefined4 *local_18;
  undefined4 local_14;
  
  local_18 = &local_1c;
  local_14 = 4;
  local_1c = param_1;
  (*DAT_421b410c)(2,&local_18,2,DAT_421b410c,param_1);
  return;
}



/* FUNCTION __android_log_btwrite @ 421a1828 */

void __android_log_btwrite
               (undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 local_25;
  undefined4 local_24;
  undefined4 *local_20;
  undefined4 local_1c;
  undefined1 *local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 local_c;
  
  local_20 = &local_24;
  local_1c = 4;
  local_18 = &local_25;
  local_14 = 1;
  local_25 = param_2;
  local_24 = param_1;
  uStack_10 = param_3;
  local_c = param_4;
  (*DAT_421b410c)(2,&local_20,3);
  return;
}



/* FUNCTION __android_log_bswrite @ 421a1860 */

void __android_log_bswrite(undefined4 param_1,char *param_2)

{
  undefined4 local_3c;
  undefined1 local_35;
  size_t local_34;
  undefined4 *local_30;
  undefined4 local_2c;
  undefined1 *local_28;
  undefined4 local_24;
  size_t *local_20;
  undefined4 uStack_1c;
  char *local_18;
  size_t sStack_14;
  
  local_35 = 2;
  local_3c = param_1;
  local_34 = strlen(param_2);
  local_30 = &local_3c;
  local_28 = &local_35;
  local_24 = 1;
  local_20 = &local_34;
  uStack_1c = 4;
  local_2c = 4;
  local_18 = param_2;
  sStack_14 = local_34;
  (*DAT_421b410c)(2,&local_30);
  return;
}



/* FUNCTION FUN_421a18a8 @ 421a18a8 */

undefined4 FUN_421a18a8(undefined4 *param_1)

{
  return *param_1;
}



/* FUNCTION FUN_421a18ac @ 421a18ac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_421a18ac(undefined4 *param_1,uint *param_2,undefined4 *param_3,size_t *param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  size_t __n;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  char *__s;
  undefined8 uVar7;
  byte *local_38;
  uint local_34;
  char *local_30;
  size_t local_2c [2];
  
  uVar4 = *param_2;
  __s = (char *)*param_3;
  local_2c[0] = *param_4;
  pbVar6 = (byte *)*param_1;
  if (uVar4 == 0) {
    return -1;
  }
  local_38 = pbVar6 + 1;
  local_34 = uVar4 - 1;
  local_30 = __s;
  switch((uint)*pbVar6) {
  case 0:
    if (local_34 < 4) {
      return -1;
    }
    uVar7 = FUN_421a18a8();
    local_38 = pbVar6 + 5;
    local_34 = uVar4 - 5;
    uVar4 = snprintf(__s,(size_t)((ulonglong)uVar7 >> 0x20),"%d",(int)uVar7);
    break;
  case 1:
    if (local_34 < 8) {
      return -1;
    }
    uVar7 = *(undefined8 *)local_38;
    local_38 = pbVar6 + 9;
    uVar3 = local_34;
    local_34 = uVar4 - 9;
    uVar4 = snprintf(__s,local_2c[0],"%lld",uVar3,uVar7);
    break;
  case 2:
    if (local_34 < 4) {
      return -1;
    }
    uVar7 = FUN_421a18a8();
    __n = (size_t)((ulonglong)uVar7 >> 0x20);
    uVar3 = (uint)uVar7;
    local_34 = uVar4 - 5;
    local_38 = pbVar6 + 5;
    if (local_34 < uVar3) {
      return -1;
    }
    if (uVar3 < __n) {
      memcpy(__s,local_38,uVar3);
      local_30 = local_30 + uVar3;
      local_2c[0] = local_2c[0] - uVar3;
    }
    else if (__n != 0) {
      memcpy(__s,local_38,__n);
      local_30 = local_30 + local_2c[0];
      local_2c[0] = 0;
      goto LAB_421a19b6;
    }
    local_38 = local_38 + uVar3;
    local_34 = local_34 - uVar3;
    goto LAB_421a1922;
  case 3:
    if (local_34 == 0) {
      return -1;
    }
    local_38 = pbVar6 + 2;
    local_34 = uVar4 - 2;
    bVar1 = pbVar6[1];
    if (local_2c[0] != 0) {
      local_30 = __s + 1;
      *__s = '[';
      local_2c[0] = local_2c[0] - 1;
      for (iVar5 = 0; iVar5 < (int)(uint)bVar1; iVar5 = iVar5 + 1) {
        iVar2 = FUN_421a18ac(&local_38,&local_34,&local_30,local_2c);
        if (iVar2 != 0) goto LAB_421a1924;
        if (iVar5 < (int)(bVar1 - 1)) {
          if (local_2c[0] == 0) goto LAB_421a19b6;
          *local_30 = ',';
          local_2c[0] = local_2c[0] - 1;
          local_30 = local_30 + 1;
        }
      }
      if (local_2c[0] != 0) {
        *local_30 = ']';
        local_2c[0] = local_2c[0] - 1;
        local_30 = local_30 + 1;
        goto LAB_421a1922;
      }
    }
    goto LAB_421a19b6;
  default:
    fprintf(_DAT_840172c8,"Unknown binary event type %d\n",(uint)*pbVar6);
    return -1;
  }
  if (uVar4 < local_2c[0]) {
    local_30 = local_30 + uVar4;
    local_2c[0] = local_2c[0] - uVar4;
LAB_421a1922:
    iVar2 = 0;
  }
  else {
LAB_421a19b6:
    iVar2 = 1;
  }
LAB_421a1924:
  *param_1 = local_38;
  *param_2 = local_34;
  *param_3 = local_30;
  *param_4 = local_2c[0];
  return iVar2;
}



/* FUNCTION android_log_shouldPrintLine @ 421a1a60 */

bool android_log_shouldPrintLine(uint *param_1,char *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)param_1[1];
  do {
    if (puVar3 == (undefined4 *)0x0) {
LAB_421a1a7c:
      uVar2 = *param_1;
LAB_421a1a7e:
      return uVar2 <= param_3;
    }
    iVar1 = strcmp(param_2,(char *)*puVar3);
    if (iVar1 == 0) {
      uVar2 = puVar3[1];
      if (uVar2 != 1) goto LAB_421a1a7e;
      goto LAB_421a1a7c;
    }
    puVar3 = (undefined4 *)puVar3[2];
  } while( true );
}



/* FUNCTION android_log_format_new @ 421a1a8c */

void android_log_format_new(void)

{
  undefined4 *puVar1;
  
  puVar1 = calloc(1,0xc);
  *puVar1 = 2;
  puVar1[2] = 1;
  return;
}



/* FUNCTION android_log_format_free @ 421a1aa0 */

void android_log_format_free(void *param_1)

{
  void *__ptr;
  void *pvVar1;
  
  __ptr = *(void **)((int)param_1 + 4);
  while (__ptr != (void *)0x0) {
    pvVar1 = *(void **)((int)__ptr + 8);
    free(__ptr);
    __ptr = pvVar1;
  }
  free(param_1);
  return;
}



/* FUNCTION android_log_setPrintFormat @ 421a1abc */

void android_log_setPrintFormat(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



/* FUNCTION android_log_formatFromString @ 421a1ac0 */

undefined4 android_log_formatFromString(char *param_1)

{
  int iVar1;
  
  iVar1 = strcmp(param_1,"brief");
  if (iVar1 == 0) {
    DAT_421b4130 = 1;
  }
  else {
    iVar1 = strcmp(param_1,"process");
    if (iVar1 == 0) {
      DAT_421b4130 = 2;
    }
    else {
      iVar1 = strcmp(param_1,"tag");
      if (iVar1 == 0) {
        DAT_421b4130 = 3;
      }
      else {
        iVar1 = strcmp(param_1,"thread");
        if (iVar1 == 0) {
          DAT_421b4130 = 4;
        }
        else {
          iVar1 = strcmp(param_1,"raw");
          if (iVar1 == 0) {
            DAT_421b4130 = 5;
          }
          else {
            iVar1 = strcmp(param_1,"time");
            if (iVar1 == 0) {
              DAT_421b4130 = 6;
            }
            else {
              iVar1 = strcmp(param_1,"threadtime");
              if (iVar1 == 0) {
                DAT_421b4130 = 7;
              }
              else {
                iVar1 = strcmp(param_1,"long");
                if (iVar1 == 0) {
                  DAT_421b4130 = 8;
                }
                else {
                  DAT_421b4130 = 0;
                }
              }
            }
          }
        }
      }
    }
  }
  return DAT_421b4130;
}



/* FUNCTION android_log_addFilterRule @ 421a1bbc */

undefined4 android_log_addFilterRule(uint *param_1,char *param_2)

{
  size_t __n;
  __int32_t **pp_Var1;
  int iVar2;
  char *__s;
  undefined4 *puVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  
  __n = strcspn(param_2,":");
  if (__n == 0) {
    return 0xffffffff;
  }
  if (param_2[__n] == ':') {
    pp_Var1 = __ctype_tolower_loc();
    uVar5 = (uint)*(byte *)(*pp_Var1 + (byte)param_2[__n + 1]);
    uVar6 = uVar5 - 0x30;
    if ((uVar6 & 0xff) < 10) {
      if (uVar5 < 0x38) {
        if (uVar6 == 0) {
          return 0xffffffff;
        }
        goto LAB_421a1c1e;
      }
    }
    else if (uVar5 != 0x76) {
      if (uVar5 == 100) {
        uVar6 = 3;
        goto LAB_421a1c1e;
      }
      if (uVar5 == 0x69) {
        uVar6 = 4;
        goto LAB_421a1c1e;
      }
      if (uVar5 == 0x77) {
        uVar6 = 5;
        goto LAB_421a1c1e;
      }
      if (uVar5 == 0x65) {
        uVar6 = 6;
        goto LAB_421a1c1e;
      }
      if (uVar5 == 0x66) {
        uVar6 = 7;
        goto LAB_421a1c1e;
      }
      if (uVar5 == 0x73) {
        uVar6 = 8;
        goto LAB_421a1c1e;
      }
      if (uVar5 != 0x2a) {
        return 0xffffffff;
      }
      goto LAB_421a1c1c;
    }
    uVar6 = 2;
  }
  else {
LAB_421a1c1c:
    uVar6 = 1;
  }
LAB_421a1c1e:
  iVar2 = strncmp("*",param_2,__n);
  if (iVar2 == 0) {
    if (uVar6 == 1) {
      uVar6 = 3;
    }
    *param_1 = uVar6;
  }
  else {
    if (uVar6 == 1) {
      uVar6 = 2;
    }
    __s = strdup(param_2);
    __s[__n] = '\0';
    puVar3 = calloc(1,0xc);
    pcVar4 = strdup(__s);
    *puVar3 = pcVar4;
    puVar3[1] = uVar6;
    free(__s);
    uVar5 = param_1[1];
    param_1[1] = (uint)puVar3;
    puVar3[2] = uVar5;
  }
  return 0;
}



/* FUNCTION android_log_addFilterString @ 421a1c94 */

undefined4 android_log_addFilterString(undefined4 param_1,char *param_2)

{
  char *__ptr;
  char *pcVar1;
  int iVar2;
  undefined4 extraout_r2;
  undefined4 uVar3;
  char *local_1c;
  
  uVar3 = param_1;
  local_1c = param_2;
  __ptr = strdup(param_2);
  local_1c = __ptr;
  do {
    pcVar1 = strsep(&local_1c," \t,");
    if (pcVar1 == (char *)0x0) {
      free(__ptr);
      return 0;
    }
  } while ((*pcVar1 == '\0') ||
          (iVar2 = android_log_addFilterRule(param_1,pcVar1,extraout_r2,*pcVar1,uVar3), -1 < iVar2))
  ;
  free(__ptr);
  return 0xffffffff;
}



/* FUNCTION android_log_processLogBuffer @ 421a1ce8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 android_log_processLogBuffer(ushort *param_1,undefined4 *param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  char *pcVar8;
  
  *param_2 = *(undefined4 *)(param_1 + 6);
  uVar5 = *(undefined4 *)(param_1 + 0xc);
  uVar7 = *(undefined4 *)(param_1 + 0xe);
  param_2[1] = *(undefined4 *)(param_1 + 8);
  uVar2 = *(undefined4 *)(param_1 + 2);
  param_2[2] = uVar5;
  param_2[3] = uVar7;
  uVar6 = (uint)*param_1;
  param_2[5] = uVar2;
  param_2[6] = *(undefined4 *)(param_1 + 4);
  if (uVar6 < 3) {
    fputs("+++ LOG: entry too small\n",_DAT_840172c8);
    uVar2 = 0xffffffff;
  }
  else {
    iVar3 = -1;
    pcVar8 = (char *)((int)param_1 + 0x21);
    for (iVar4 = 1; iVar4 < (int)uVar6; iVar4 = iVar4 + 1) {
      if (*pcVar8 == '\0') {
        if (iVar3 != -1) goto LAB_421a1d2a;
        iVar3 = iVar4 + 1;
      }
      pcVar8 = pcVar8 + 1;
    }
    if (iVar3 == -1) {
      param_2[4] = 3;
      param_2[8] = uVar6;
      param_2[9] = param_1 + 0x10;
      param_2[7] = &DAT_421a3109;
    }
    else {
      iVar4 = uVar6 - 1;
      *(undefined1 *)((int)param_1 + uVar6 + 0x1f) = 0;
LAB_421a1d2a:
      uVar1 = param_1[0x10];
      param_2[7] = (char *)((int)param_1 + 0x21);
      param_2[8] = iVar4 - iVar3;
      param_2[4] = (uint)(byte)uVar1;
      param_2[9] = (int)(param_1 + 0x10) + iVar3;
    }
    uVar2 = 0;
  }
  return uVar2;
}



/* FUNCTION android_log_processBinaryLogBuffer @ 421a1d84 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
android_log_processBinaryLogBuffer
          (ushort *param_1,undefined4 *param_2,undefined4 param_3,char *param_4,size_t param_5)

{
  int iVar1;
  int extraout_r2;
  int extraout_r3;
  undefined8 uVar2;
  size_t local_30;
  ushort *local_2c;
  char *local_28;
  int local_24 [2];
  
  local_2c = param_1 + 0x10;
  *param_2 = *(undefined4 *)(param_1 + 6);
  param_2[1] = *(undefined4 *)(param_1 + 8);
  param_2[4] = 4;
  param_2[5] = *(undefined4 *)(param_1 + 2);
  param_2[6] = *(undefined4 *)(param_1 + 4);
  local_30 = (size_t)*param_1;
  if (local_30 < 4) {
    return 0xffffffff;
  }
  uVar2 = FUN_421a18a8();
  local_2c = param_1 + 0x12;
  local_30 = extraout_r3 - 4;
  if (extraout_r2 == 0) {
    *(undefined4 *)((int)((ulonglong)uVar2 >> 0x20) + 0x1c) = 0;
LAB_421a1dda:
    iVar1 = snprintf(param_4,param_5,"[%d]",(int)uVar2);
    param_2[7] = param_4;
    param_4 = param_4 + iVar1 + 1;
    param_5 = param_5 - (iVar1 + 1);
  }
  else {
    iVar1 = android_lookupEventTag(extraout_r2,(int)uVar2);
    param_2[7] = iVar1;
    if (iVar1 == 0) goto LAB_421a1dda;
  }
  local_24[0] = param_5 - 1;
  local_28 = param_4;
  iVar1 = FUN_421a18ac(&local_2c,&local_30,&local_28,local_24);
  if (iVar1 < 0) {
    fputs("Binary log entry conversion failed\n",_DAT_840172c8);
    return 0xffffffff;
  }
  if (iVar1 == 1) {
    if (param_4 < local_28) {
      local_28[-1] = '!';
    }
    else {
      *local_28 = '!';
      local_24[0] = local_24[0] + -1;
      local_28 = local_28 + 1;
    }
  }
  else {
    if ((local_30 != 1) || ((char)*local_2c != '\n')) goto LAB_421a1e44;
    local_2c = (ushort *)((int)local_2c + 1);
  }
  local_30 = 0;
LAB_421a1e44:
  if (local_30 != 0) {
    fprintf(_DAT_840172c8,"Warning: leftover binary log data (%zu bytes)\n",local_30);
  }
  *local_28 = '\0';
  param_2[8] = (int)local_28 - (int)param_4;
  param_2[9] = param_4;
  return 0;
}



/* FUNCTION android_log_formatLogLine @ 421a1e98 */

char * android_log_formatLogLine
                 (int param_1,char *param_2,uint param_3,time_t *param_4,int *param_5)

{
  char cVar1;
  tm *__tp;
  char *pcVar2;
  size_t __size;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_r2;
  int iVar6;
  char *pcVar7;
  uchar param3;
  undefined4 extraout_r3;
  int iVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  char *pcVar12;
  undefined4 uVar13;
  ulonglong param4;
  ulonglong param3_00;
  char acStack_17c [32];
  tm tStack_15c;
  char local_130 [128];
  char acStack_b0 [132];
  
  if (param_4[4] - 2U < 7) {
    uVar9 = (uint)(byte)"tests complete\n"[param_4[4] + 0xe];
  }
  else {
    uVar9 = 0x3f;
  }
  __tp = localtime_r(param_4,&tStack_15c);
  strftime(acStack_17c,0x20,"%m-%d %H:%M:%S",__tp);
  uVar4 = (undefined4)((ulonglong)*(undefined8 *)(param_4 + 2) >> 0x20);
  uVar13 = (undefined4)*(undefined8 *)(param_4 + 2);
  FUN_421a2e98(uVar13,uVar4,1000000000,0);
  param4 = FUN_421a2e98(extraout_r2,extraout_r3,1000,0);
  param3_00 = FUN_421a2e98(uVar13,uVar4,1000000000,0);
  param3 = (uchar)uVar9;
  switch(*(undefined4 *)(param_1 + 8)) {
  case 2:
    uVar9 = snprintf(local_130,0x80,"%c(%5d) ",uVar9,param_4[5]);
    uVar10 = snprintf(acStack_b0,0x80,"  (%s)\n",(char *)param_4[7]);
    goto LAB_421a1f64;
  case 3:
    uVar9 = snprintf(local_130,0x80,"%c/%-8s: ",param3,(char *)param_4[7]);
    break;
  case 4:
    uVar9 = snprintf(local_130,0x80,"%c(%5d:%5d) ",param3,param_4[5],param_4[6]);
    break;
  case 5:
    uVar9 = 0;
    local_130[0] = '\0';
    break;
  case 6:
    uVar9 = snprintf(local_130,0x80,"[%5llu.%06llu] %s.%03ld %c/%-8s(%5d): ",param3_00,param4,
                     acStack_17c,param_4[1] / 1000000,param3,(char *)param_4[7],param_4[5]);
    break;
  case 7:
    uVar9 = snprintf(local_130,0x80,"[%5llu.%06llu] %s.%03ld %5d %5d %c %-8s: ",param3_00,param4,
                     acStack_17c,param_4[1] / 1000000,param_4[5],param_4[6],param3,
                     (char *)param_4[7]);
    break;
  case 8:
    uVar10 = 2;
    bVar11 = true;
    uVar9 = snprintf(local_130,0x80,"[%5llu.%06llu %s.%03ld %5d:%5d %c/%-8s ]\n",param3_00,param4,
                     acStack_17c,param_4[1] / 1000000,param_4[5],param_4[6],param3,
                     (char *)param_4[7]);
    strcpy(acStack_b0,"\n\n");
    goto LAB_421a2048;
  default:
    uVar9 = snprintf(local_130,0x80,"%c/%-8s(%5d): ",param3,(char *)param_4[7],param_4[5]);
  }
  strcpy(acStack_b0,"\n");
  uVar10 = 1;
LAB_421a1f64:
  bVar11 = false;
LAB_421a2048:
  iVar5 = param_4[8];
  if (0x7e < uVar9) {
    uVar9 = 0x7f;
  }
  if (0x7e < uVar10) {
    uVar10 = 0x7f;
  }
  if (bVar11) {
    iVar6 = 1;
  }
  else {
    pcVar2 = (char *)param_4[9];
    iVar6 = 0;
    pcVar3 = pcVar2;
    while (pcVar3 < pcVar2 + iVar5) {
      pcVar12 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar12;
      if (cVar1 == '\n') {
        iVar6 = iVar6 + 1;
      }
    }
    iVar8 = iVar5;
    if (pcVar2 + iVar5 < pcVar2) {
      iVar8 = 0;
    }
    if ((pcVar2 < pcVar2 + iVar8) && ((pcVar2 + iVar8)[-1] != '\n')) {
      iVar6 = iVar6 + 1;
    }
  }
  __size = iVar6 * (uVar10 + uVar9) + iVar5 + 1;
  if ((__size <= param_3) || (param_2 = malloc(__size), param_2 != (char *)0x0)) {
    *param_2 = '\0';
    if (bVar11) {
      strcat(param_2,local_130);
      strncat(param_2 + uVar9,(char *)param_4[9],param_4[8]);
      pcVar3 = strcat(param_2 + uVar9 + param_4[8],acStack_b0);
      pcVar3 = pcVar3 + uVar10;
    }
    else {
      pcVar3 = param_2;
      pcVar2 = (char *)param_4[9];
      while (pcVar2 < (char *)(param_4[9] + param_4[8])) {
        pcVar12 = pcVar2;
        do {
          pcVar7 = pcVar12 + 1;
          if (*pcVar12 == '\n') break;
          pcVar12 = pcVar7;
        } while ((char *)(param_4[9] + param_4[8]) != pcVar7);
        pcVar3 = strcat(pcVar3,local_130);
        pcVar3 = strncat(pcVar3 + uVar9,pcVar2,(int)pcVar12 - (int)pcVar2);
        pcVar3 = strcat(pcVar3 + ((int)pcVar12 - (int)pcVar2),acStack_b0);
        if (*pcVar12 == '\n') {
          pcVar12 = pcVar12 + 1;
        }
        pcVar3 = pcVar3 + uVar10;
        pcVar2 = pcVar12;
      }
    }
    if (param_5 != (int *)0x0) {
      *param_5 = (int)pcVar3 - (int)param_2;
    }
  }
  return param_2;
}



/* FUNCTION android_log_printLogLine @ 421a21b8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint android_log_printLogLine(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined1 *__buf;
  uint param2;
  int *piVar1;
  size_t local_224;
  undefined1 auStack_220 [516];
  
  __buf = (undefined1 *)android_log_formatLogLine(param_1,auStack_220,0x200,param_3,&local_224);
  if (__buf == (undefined1 *)0x0) {
    param2 = 0xffffffff;
  }
  else {
    do {
      param2 = write(param_2,__buf,local_224);
      if (-1 < (int)param2) {
        if (param2 < local_224) {
          fprintf(_DAT_840172c8,"+++ LOG: write partial (%d of %d)\n",param2,local_224);
        }
        goto LAB_421a2224;
      }
      piVar1 = __errno_location();
    } while (*piVar1 == 4);
    param2 = 0;
    fprintf(_DAT_840172c8,"+++ LOG: write failed (errno=%d)\n",*piVar1);
LAB_421a2224:
    if (__buf != auStack_220) {
      free(__buf);
    }
  }
  return param2;
}



/* FUNCTION logprint_run_tests @ 421a2248 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void logprint_run_tests(void)

{
  undefined4 uVar1;
  
  uVar1 = android_log_format_new();
  fputs("running tests\n",_DAT_840172c8);
  android_log_addFilterRule(uVar1,&DAT_421a326e);
  android_log_addFilterRule(uVar1,&DAT_421a329d);
  android_log_addFilterRule(uVar1,&DAT_421a3272);
  android_log_addFilterRule(uVar1,&DAT_421a326e);
  android_log_addFilterRule(uVar1,"random");
  android_log_addFilterRule(uVar1,"random:v");
  android_log_addFilterRule(uVar1,"random:d");
  android_log_addFilterRule(uVar1,"random:w");
  android_log_addFilterRule(uVar1,&DAT_421a3298);
  android_log_addFilterRule(uVar1,"random:z");
  android_log_addFilterString(uVar1,&DAT_421a3185);
  android_log_addFilterString(uVar1,"*:s random:d ");
  android_log_addFilterString(uVar1,"*:s random:z");
  fputs("tests complete\n",_DAT_840172c8);
  return;
}



/* FUNCTION FUN_421a233c @ 421a233c */

uint FUN_421a233c(int param_1)

{
  uint uVar1;
  
  uVar1 = param_1 - 9U & 0xff;
  if (uVar1 < 0x18) {
    uVar1 = ~(0x800013U >> uVar1) & 1;
  }
  else {
    uVar1 = 1;
  }
  return uVar1 ^ 1;
}



/* FUNCTION android_closeEventTagMap @ 421a235c */

void android_closeEventTagMap(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  munmap((void *)*param_1,param_1[1]);
  free(param_1);
  return;
}



/* FUNCTION android_openEventTagMap @ 421a2378 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * android_openEventTagMap(char *param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  int __fd;
  int *piVar3;
  char *pcVar4;
  byte *__nptr;
  void *pvVar5;
  ulong uVar6;
  char *__format;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *extraout_r2;
  uint uVar10;
  size_t extraout_r2_00;
  byte *pbVar11;
  int iVar12;
  int param3;
  FILE *__stream;
  int iVar13;
  size_t __nmemb;
  size_t sVar14;
  bool bVar15;
  __off64_t _Var16;
  byte *local_2c [2];
  
  puVar2 = calloc(1,0x10);
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  __fd = open64(param_1,0);
  __stream = _DAT_840172c8;
  if (__fd < 0) {
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    __format = "%s: unable to open map \'%s\': %s\n";
  }
  else {
    _Var16 = lseek64(__fd,0,2);
    sVar14 = (size_t)_Var16;
    iVar13 = 0;
    lseek64(__fd,0,0);
    if (_Var16 < 0) {
      fprintf(_DAT_840172c8,"%s: unable to seek map \'%s\'\n","EventTagMap",param_1);
      goto LAB_421a2402;
    }
    __nptr = mmap64((void *)0x0,sVar14,3,2,__fd,0);
    *puVar2 = __nptr;
    __stream = _DAT_840172c8;
    if (__nptr != (byte *)0xffffffff) {
      pbVar11 = __nptr + sVar14;
      puVar2[1] = sVar14;
      pbVar8 = __nptr;
      do {
        bVar15 = true;
        pbVar9 = pbVar8;
        while( true ) {
          if (pbVar11 <= pbVar9) {
            puVar2[3] = iVar13;
            pvVar5 = calloc(1,iVar13 << 3);
            puVar2[2] = pvVar5;
            if (pvVar5 == (void *)0x0) goto LAB_421a2402;
            if (pbVar11[-1] != 10) {
              fprintf(_DAT_840172c8,"%s: map file missing EOL on last line\n","EventTagMap");
              goto LAB_421a24ae;
            }
            __nmemb = 0;
            sVar14 = 1;
            bVar15 = true;
            goto LAB_421a2598;
          }
          pbVar8 = pbVar9 + 1;
          bVar1 = *pbVar9;
          if (bVar1 == 10) break;
          pbVar9 = pbVar8;
          if (bVar15) {
            if (bVar1 - 0x30 < 10) {
              iVar13 = iVar13 + 1;
              bVar15 = false;
            }
            else {
              iVar7 = FUN_421a233c();
              bVar15 = iVar7 != 0;
              pbVar9 = extraout_r2;
            }
          }
        }
      } while( true );
    }
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    __format = "%s: mmap(%s) failed: %s\n";
  }
  fprintf(__stream,__format,"EventTagMap",param_1,pcVar4);
  goto LAB_421a2402;
LAB_421a2598:
  if (pbVar11 <= __nptr) goto code_r0x421a259e;
  uVar10 = (uint)*__nptr;
  if (uVar10 == 10) {
    sVar14 = sVar14 + 1;
    bVar15 = true;
  }
  else if (bVar15) {
    if (uVar10 == 0x23) {
      bVar15 = false;
    }
    else if (uVar10 - 0x30 < 10) {
      if ((int)puVar2[3] <= (int)__nmemb) {
        pcVar4 = "%s: more tags than expected (%d)\n";
        sVar14 = __nmemb;
LAB_421a2506:
        fprintf(_DAT_840172c8,pcVar4,"EventTagMap",sVar14);
        goto LAB_421a24ae;
      }
      iVar13 = puVar2[2];
      pbVar8 = __nptr;
      do {
        pbVar8 = pbVar8 + 1;
      } while (*pbVar8 - 0x30 < 10);
      *pbVar8 = 0;
      uVar6 = strtoul((char *)__nptr,(char **)local_2c,10);
      if (pbVar8 != local_2c[0]) {
        fputs("ARRRRGH\n",_DAT_840172c8);
      }
      *(ulong *)(iVar13 + __nmemb * 8) = uVar6;
      do {
        pbVar8 = pbVar8 + 1;
        if (*pbVar8 == 10) {
          pcVar4 = "%s: missing tag string on line %d\n";
          goto LAB_421a2506;
        }
        iVar7 = FUN_421a233c();
      } while (iVar7 != 0);
      *(byte **)(iVar13 + __nmemb * 8 + 4) = pbVar8;
      while( true ) {
        uVar10 = (uint)pbVar8[1];
        __nptr = pbVar8 + 1;
        if (((0x19 < (uVar10 & 0xffffffdf) - 0x41) && (9 < uVar10 - 0x30)) && (uVar10 != 0x5f))
        break;
        pbVar8 = __nptr;
      }
      if (uVar10 == 10) {
        pbVar8[1] = 0;
      }
      else {
        iVar13 = FUN_421a233c();
        if (iVar13 == 0) {
          pcVar4 = "%s: invalid tag chars on line %d\n";
          goto LAB_421a2506;
        }
        pbVar8[1] = 0;
        do {
          __nptr = __nptr + 1;
        } while (*__nptr != 10);
      }
      __nmemb = __nmemb + 1;
      sVar14 = sVar14 + 1;
    }
    else {
      iVar13 = FUN_421a233c(uVar10);
      if (iVar13 == 0) {
        pcVar4 = "%s: unexpected chars (0x%02x) in tag number on line %d\n";
        __nmemb = extraout_r2_00;
        goto LAB_421a25f6;
      }
    }
  }
  __nptr = __nptr + 1;
  goto LAB_421a2598;
code_r0x421a259e:
  sVar14 = puVar2[3];
  if (__nmemb == sVar14) {
    qsort((void *)puVar2[2],__nmemb,8,(__compar_fn_t)&LAB_421a2334_1);
    iVar13 = 1;
    while( true ) {
      if ((int)puVar2[3] <= iVar13) {
        return puVar2;
      }
      iVar7 = puVar2[2];
      iVar12 = iVar13 * 8 + -8;
      param3 = *(int *)(iVar7 + iVar13 * 8);
      if (param3 == *(int *)(iVar7 + iVar12)) break;
      iVar13 = iVar13 + 1;
    }
    fprintf(_DAT_840172c8,"%s: duplicate tag entries (%d:%s and %d:%s)\n","EventTagMap",param3,
            *(char **)(iVar7 + iVar13 * 8 + 4),param3,*(char **)(iVar7 + iVar12 + 4));
  }
  else {
    pcVar4 = "%s: parsed %d tags, expected %d\n";
LAB_421a25f6:
    fprintf(_DAT_840172c8,pcVar4,"EventTagMap",__nmemb,sVar14);
LAB_421a24ae:
    fprintf(_DAT_840172c8,"%s: file parse failed\n","EventTagMap");
  }
LAB_421a2402:
  android_closeEventTagMap(puVar2);
  if (-1 < __fd) {
    close(__fd);
  }
  return (undefined4 *)0x0;
}



/* FUNCTION android_lookupEventTag @ 421a26ec */

undefined4 android_lookupEventTag(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0xc) + -1;
  iVar3 = 0;
  while( true ) {
    while( true ) {
      if (iVar1 < iVar3) {
        return 0;
      }
      iVar2 = iVar1 + iVar3 >> 1;
      iVar4 = *(int *)(*(int *)(param_1 + 8) + iVar2 * 8);
      if (-1 < iVar4 - param_2) break;
      iVar3 = iVar2 + 1;
    }
    if (iVar4 == param_2) break;
    iVar1 = iVar2 + -1;
  }
  return *(undefined4 *)(*(int *)(param_1 + 8) + iVar2 * 8 + 4);
}



/* FUNCTION FUN_421a2720 @ 421a2720 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_421a2720(undefined4 *param_1,int param_2,char *param_3,char *param_4)

{
  byte param3;
  char cVar1;
  __pid_t param5;
  tm *__tp;
  size_t sVar2;
  iovec *__iovec;
  int __fd;
  ssize_t param2;
  int *piVar3;
  size_t sVar4;
  char *pcVar5;
  iovec *piVar6;
  char *pcVar7;
  size_t sVar8;
  int param3_00;
  uint uVar9;
  char *pcVar10;
  time_t local_1a8;
  char acStack_1a4 [32];
  tm tStack_184;
  iovec local_158 [6];
  char local_128 [128];
  char acStack_a8 [132];
  
  if (param_2 - 2U < 6) {
    pcVar7 = (&PTR_s_Verbose_421b3f00)[param_2 - 2U];
  }
  else {
    pcVar7 = "?unknown?";
  }
  param3 = *pcVar7;
  local_1a8 = time((time_t *)0x0);
  param5 = getpid();
  __tp = localtime_r(&local_1a8,&tStack_184);
  strftime(acStack_1a4,0x20,"%m-%d %H:%M:%S",__tp);
  switch(*param_1) {
  case 2:
    sVar4 = snprintf(local_128,0x80,"%c(%5d) ",(uint)param3,param5);
    sVar8 = snprintf(acStack_a8,0x80,"  (%s)\n",param_3);
    goto LAB_421a27d6;
  case 3:
    sVar4 = snprintf(local_128,0x80,"%c/%-8s: ",param3,param_3);
    break;
  case 4:
    sVar4 = snprintf(local_128,0x80,"%c(%5d:%5d) ",param3,param5,param5);
    break;
  case 5:
    sVar4 = 0;
    local_128[0] = '\0';
    break;
  case 6:
    sVar4 = snprintf(local_128,0x80,"%s %-8s\n\t",acStack_1a4,param_3);
    break;
  case 7:
    sVar4 = snprintf(local_128,0x80,"%s %5d %5d %c %-8s \n\t",acStack_1a4,param5,param5,param3,
                     param_3);
    break;
  case 8:
    sVar8 = 2;
    sVar4 = snprintf(local_128,0x80,"[ %s %5d:%5d %c/%-8s ]\n",acStack_1a4,param5,param5,param3,
                     param_3);
    strcpy(acStack_a8,"\n\n");
    goto LAB_421a27d6;
  default:
    sVar4 = snprintf(local_128,0x80,"%c/%-8s(%5d): ",param3,param_3,param5);
  }
  sVar8 = 1;
  strcpy(acStack_a8,"\n");
LAB_421a27d6:
  uVar9 = 0;
  sVar2 = strlen(param_4);
  pcVar5 = param_4 + sVar2;
  pcVar7 = param_4;
  while (pcVar7 < pcVar5) {
    pcVar10 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar10;
    if (cVar1 == '\n') {
      uVar9 = uVar9 + 1;
    }
  }
  if (pcVar5 < param_4) {
    sVar2 = 0;
  }
  if ((param_4 < param_4 + sVar2) && ((param_4 + sVar2)[-1] != '\n')) {
    uVar9 = uVar9 + 1;
  }
  if (0x15555554 < uVar9) {
    uVar9 = 0x15555555;
  }
  if (uVar9 * 3 < 7) {
    __iovec = local_158;
  }
  else {
    __iovec = malloc(uVar9 * 0x18);
    if (__iovec == (iovec *)0x0) {
      __iovec = local_158;
      uVar9 = 1;
      param_4 = "LOG: write failed, no memory";
    }
  }
  param3_00 = 0;
  piVar6 = __iovec;
  while ((uVar9 != 0 && (param_4 < pcVar5))) {
    if (sVar4 != 0) {
      piVar6->iov_base = local_128;
      piVar6->iov_len = sVar4;
      param3_00 = param3_00 + sVar4;
      piVar6 = piVar6 + 1;
    }
    pcVar7 = param_4;
    do {
      pcVar10 = pcVar7 + 1;
      if (*pcVar7 == '\n') break;
      pcVar7 = pcVar10;
    } while (pcVar10 != pcVar5);
    sVar2 = (int)pcVar7 - (int)param_4;
    if (0 < (int)sVar2) {
      piVar6->iov_base = param_4;
      piVar6->iov_len = sVar2;
    }
    if (0 < (int)sVar2) {
      param3_00 = param3_00 + sVar2;
      piVar6 = piVar6 + 1;
    }
    if (*pcVar7 == '\n') {
      pcVar7 = pcVar7 + 1;
    }
    if (sVar8 != 0) {
      piVar6->iov_base = acStack_a8;
      piVar6->iov_len = sVar8;
      param3_00 = param3_00 + sVar8;
      piVar6 = piVar6 + 1;
    }
    uVar9 = uVar9 - 1;
    param_4 = pcVar7;
  }
  do {
    __fd = fileno(_DAT_840172c8);
    param2 = writev(__fd,__iovec,(int)piVar6 - (int)__iovec >> 3);
    if (param3_00 == param2) goto LAB_421a2878;
    if (-1 < param2) {
      fprintf(_DAT_840172c8,"+++ LOG: write partial (%d of %d)\n",param2,param3_00);
      goto LAB_421a2878;
    }
    piVar3 = __errno_location();
  } while (*piVar3 == 4);
  fprintf(_DAT_840172c8,"+++ LOG: write failed (errno=%d)\n",*piVar3);
LAB_421a2878:
  if (__iovec != local_158) {
    free(__iovec);
  }
  return;
}



/* FUNCTION FUN_421a2c34 @ 421a2c34 */

undefined4 FUN_421a2c34(int param_1)

{
  uint uVar1;
  void *__ptr;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_421b4134);
  uVar1 = param_1 - 10000;
  if ((uVar1 < 0x10) && (__ptr = (void *)(&DAT_421b414c)[uVar1], __ptr != (void *)0x0)) {
    (&DAT_421b414c)[uVar1] = 0;
    free(*(void **)((int)__ptr + 4));
    free(__ptr);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_421b4134);
  return 0;
}



/* FUNCTION FUN_421a2c80 @ 421a2c80 */

int FUN_421a2c80(int param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  char *__s1;
  char *__s2;
  int iVar5;
  int iVar6;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_421b4134);
  if ((param_1 - 10000U < 0x10) && (iVar4 = (&DAT_421b414c)[param_1 - 10000U], iVar4 != 0)) {
    if (*(int *)(iVar4 + 8) == 0) {
      if (param_3 != 3) goto LAB_421a2cae;
      __s1 = (char *)(iVar4 + 0x14);
      __s2 = (char *)param_2[2];
      iVar5 = *(int *)(iVar4 + 0xc);
      bVar1 = *(byte *)*param_2;
      do {
        iVar6 = *(int *)(__s1 + 0x10);
        if (iVar6 == 0) break;
        iVar3 = strcmp(__s1,__s2);
        if (iVar3 == 0) {
          iVar5 = iVar6;
          break;
        }
        __s1 = __s1 + 0x14;
      } while (__s1 != (char *)(iVar4 + 0x154));
      if (iVar5 <= (int)(uint)bVar1) {
        FUN_421a2720(iVar4 + 0x10,(uint)bVar1,__s2,param_2[4],param_4);
      }
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_421b4134);
    iVar4 = param_2[1] + param_2[3] + param_2[5];
  }
  else {
    piVar2 = __errno_location();
    *piVar2 = 9;
LAB_421a2cae:
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_421b4134);
    iVar4 = -1;
  }
  return iVar4;
}



/* FUNCTION fakeLogOpen @ 421a2d30 */

void fakeLogOpen(undefined4 param_1,undefined4 param_2)

{
  char *__s1;
  int iVar1;
  
  if (DAT_421b4190 == (code *)0x0) {
    __s1 = getenv("ANDROID_WRAPSIM");
    if ((__s1 == (char *)0x0) || (iVar1 = strcmp(__s1,"1"), iVar1 != 0)) {
      DAT_421b4190 = (code *)&LAB_421a29f8_1;
      DAT_421b418c = FUN_421a2c34 + 1;
      DAT_421b4194 = FUN_421a2c80 + 1;
    }
    else {
      DAT_421b4190 = (code *)(undefined *)0x83fb22d1;
      DAT_421b418c = (code *)(undefined *)0x83fb2d91;
      DAT_421b4194 = (code *)(undefined *)0x83fb8751;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x421a2d80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_421b4190)(param_1,param_2);
  return;
}



/* FUNCTION fakeLogClose @ 421a2de0 */

void fakeLogClose(void)

{
                    /* WARNING: Could not recover jumptable at 0x421a2de6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_421b418c)();
  return;
}



/* FUNCTION fakeLogWritev @ 421a2dec */

void fakeLogWritev(void)

{
                    /* WARNING: Could not recover jumptable at 0x421a2df2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_421b4194)();
  return;
}



/* FUNCTION FUN_421a2e98 @ 421a2e98 */

void FUN_421a2e98(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  if ((param_4 == 0) && (param_3 == 0)) {
    raise(8);
    return;
  }
  FUN_421a2ed4();
  return;
}



/* FUNCTION FUN_421a2ed4 @ 421a2ed4 */

undefined8 FUN_421a2ed4(uint param_1,uint param_2,uint param_3,uint param_4,uint *param_5)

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
          if (uVar5 == 0) goto LAB_421a2f80;
        }
        bVar10 = param_1 < uVar8;
        uVar7 = param_1 - uVar8;
        param_1 = uVar7 * 2 + 1;
        param_2 = ((param_2 - uVar9) - (uint)bVar10) * 2 + (uint)CARRY4(uVar7,uVar7) +
                  (uint)(0xfffffffe < uVar7 * 2);
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
LAB_421a2f80:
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



/* FUNCTION _DT_FINI @ 421a2fe8 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION pthread_mutex_unlock @ 421b5000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION calloc @ 421b5004 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION raise @ 421b5008 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 421b500c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 421b5010 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 421b5014 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcspn @ 421b5018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strcspn(char *__s,char *__reject)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION free @ 421b501c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_mutex_lock @ 421b5020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 421b5024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mmap64 @ 421b5028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * mmap64(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off64_t __offset)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION time @ 421b502c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t time(time_t *__timer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strdup @ 421b5030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION localtime_r @ 421b5034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

tm * localtime_r(time_t *__timer,tm *__tp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcat @ 421b503c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcat(char *__dest,char *__src)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION lseek64 @ 421b5040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__off64_t lseek64(int __fd,__off64_t __offset,int __whence)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcpy @ 421b5044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION open64 @ 421b5048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open64(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getenv @ 421b504c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION malloc @ 421b5050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strerror @ 421b5054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strftime @ 421b5058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strftime(char *__s,size_t __maxsize,char *__format,tm *__tp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strsep @ 421b505c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strsep(char **__stringp,char *__delim)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __ctype_tolower_loc @ 421b5060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__int32_t ** __ctype_tolower_loc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 421b5064 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __ctype_b_loc @ 421b5068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort ** __ctype_b_loc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getpid @ 421b506c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getpid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtoul @ 421b5070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strlen @ 421b5074 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fprintf @ 421b5078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __errno_location @ 421b507c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION snprintf @ 421b5080 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION write @ 421b5084 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fileno @ 421b5088 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fileno(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION access @ 421b508c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int access(char *__name,int __type)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION writev @ 421b5090 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t writev(int __fd,iovec *__iovec,int __count)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION munmap @ 421b5094 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int munmap(void *__addr,size_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION vsnprintf @ 421b5098 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION atoi @ 421b509c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION qsort @ 421b50a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void qsort(void *__base,size_t __nmemb,size_t __size,__compar_fn_t __compar)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 421b50a4 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strncat @ 421b50a8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncat(char *__dest,char *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fputs @ 421b50ac */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputs(char *__s,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strncmp @ 421b50b0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION close @ 421b50b4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


