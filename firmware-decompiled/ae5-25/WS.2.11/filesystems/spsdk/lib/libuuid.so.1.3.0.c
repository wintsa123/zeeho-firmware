/* Ghidra decompilation; not original vendor source. */
/* Program: libuuid.so.1.3.0 | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010f74 */

void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}



/* FUNCTION fdopen @ 00010f94 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fdopen(int __fd,char *__modes)

{
  FILE *pFVar1;
  
  pFVar1 = fdopen(__fd,__modes);
  return pFVar1;
}



/* FUNCTION raise @ 00010fa0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
  int iVar1;
  
  iVar1 = raise(__sig);
  return iVar1;
}



/* FUNCTION strcmp @ 00010fac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION __cxa_finalize @ 00010fb8 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION srandom @ 00010fc4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void srandom(uint __seed)

{
  srandom(__seed);
  return;
}



/* FUNCTION __isoc99_fscanf @ 00010fd0 */

void __isoc99_fscanf(void)

{
  __isoc99_fscanf();
  return;
}



/* FUNCTION read @ 00010fdc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;
  
  sVar1 = read(__fd,__buf,__nbytes);
  return sVar1;
}



/* FUNCTION fflush @ 00010fe8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fflush(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fflush(__stream);
  return iVar1;
}



/* FUNCTION getuid @ 00010ff4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__uid_t getuid(void)

{
  __uid_t _Var1;
  
  _Var1 = getuid();
  return _Var1;
}



/* FUNCTION nanosleep @ 00011000 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int nanosleep(timespec *__requested_time,timespec *__remaining)

{
  int iVar1;
  
  iVar1 = nanosleep(__requested_time,__remaining);
  return iVar1;
}



/* FUNCTION memcpy @ 00011010 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION time @ 0001101c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t time(time_t *__timer)

{
  time_t tVar1;
  
  tVar1 = time(__timer);
  return tVar1;
}



/* FUNCTION ftruncate64 @ 00011028 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ftruncate64(int __fd,__off64_t __length)

{
  int iVar1;
  
  iVar1 = ftruncate64(__fd,__length);
  return iVar1;
}



/* FUNCTION memcmp @ 00011034 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = memcmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION jrand48 @ 00011040 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long jrand48(ushort *__xsubi)

{
  long lVar1;
  
  lVar1 = jrand48(__xsubi);
  return lVar1;
}



/* FUNCTION rewind @ 0001105c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void rewind(FILE *__stream)

{
  rewind(__stream);
  return;
}



/* FUNCTION fwrite @ 00011088 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  size_t sVar1;
  
  sVar1 = fwrite(__ptr,__size,__n,__s);
  return sVar1;
}



/* FUNCTION ioctl @ 00011094 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
  int iVar1;
  
  iVar1 = ioctl(__fd,__request);
  return iVar1;
}



/* FUNCTION gettimeofday @ 000110a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
  int iVar1;
  
  iVar1 = gettimeofday(__tv,__tz);
  return iVar1;
}



/* FUNCTION open64 @ 000110ac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open64(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = open64(__file,__oflag);
  return iVar1;
}



/* FUNCTION __ctype_b_loc @ 000110d4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort ** __ctype_b_loc(void)

{
  ushort **ppuVar1;
  
  ppuVar1 = __ctype_b_loc();
  return ppuVar1;
}



/* FUNCTION getpid @ 000110e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getpid(void)

{
  __pid_t _Var1;
  
  _Var1 = getpid();
  return _Var1;
}



/* FUNCTION syscall @ 000110ec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long syscall(long __sysno,...)

{
  long lVar1;
  
  lVar1 = syscall(__sysno);
  return lVar1;
}



/* FUNCTION flock @ 000110f8 */

void flock(void)

{
  flock();
  return;
}



/* FUNCTION strtoul @ 00011104 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
  ulong uVar1;
  
  uVar1 = strtoul(__nptr,__endptr,__base);
  return uVar1;
}



/* FUNCTION strlen @ 00011110 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
  size_t sVar1;
  
  sVar1 = strlen(__s);
  return sVar1;
}



/* FUNCTION fprintf @ 0001111c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = fprintf(__stream,__format);
  return iVar1;
}



/* FUNCTION __errno_location @ 00011138 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = __errno_location();
  return piVar1;
}



/* FUNCTION memset @ 00011148 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}



/* FUNCTION strncpy @ 00011154 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
  char *pcVar1;
  
  pcVar1 = strncpy(__dest,__src,__n);
  return pcVar1;
}



/* FUNCTION access @ 00011160 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int access(char *__name,int __type)

{
  int iVar1;
  
  iVar1 = access(__name,__type);
  return iVar1;
}



/* FUNCTION fclose @ 0001116c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fclose(__stream);
  return iVar1;
}



/* FUNCTION fcntl64 @ 00011178 */

void fcntl64(void)

{
  fcntl64();
  return;
}



/* FUNCTION __uuid_generate_random @ 00011184 */

void __uuid_generate_random(void)

{
  __uuid_generate_random();
  return;
}



/* FUNCTION getppid @ 00011190 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getppid(void)

{
  __pid_t _Var1;
  
  _Var1 = getppid();
  return _Var1;
}



/* FUNCTION socket @ 0001119c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket(int __domain,int __type,int __protocol)

{
  int iVar1;
  
  iVar1 = socket(__domain,__type,__protocol);
  return iVar1;
}



/* FUNCTION __tls_get_addr @ 000111a8 */

void __tls_get_addr(void)

{
  __tls_get_addr();
  return;
}



/* FUNCTION getrandom @ 000111b4 */

void getrandom(void)

{
  getrandom();
  return;
}



/* FUNCTION random @ 000111c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long random(void)

{
  long lVar1;
  
  lVar1 = random();
  return lVar1;
}



/* FUNCTION umask @ 000111cc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__mode_t umask(__mode_t __mask)

{
  __mode_t _Var1;
  
  _Var1 = umask(__mask);
  return _Var1;
}



/* FUNCTION close @ 000111d8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = close(__fd);
  return iVar1;
}



/* FUNCTION entry @ 000111e8 */

/* WARNING: Removing unreachable block (ram,0x000111fc) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_0001120c @ 0001120c */

/* WARNING: Removing unreachable block (ram,0x0001121c) */
/* WARNING: Removing unreachable block (ram,0x00011222) */

void FUN_0001120c(void)

{
  return;
}



/* FUNCTION FUN_00011238 @ 00011238 */

/* WARNING: Removing unreachable block (ram,0x00011250) */
/* WARNING: Removing unreachable block (ram,0x00011256) */

void FUN_00011238(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 0001126c */

void _FINI_0(void)

{
  if (DAT_000250e4 == '\0') {
    __cxa_finalize(DAT_000250e0);
    FUN_0001120c();
    DAT_000250e4 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 000112ac */

/* WARNING: Removing unreachable block (ram,0x00011250) */
/* WARNING: Removing unreachable block (ram,0x00011256) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION uuid_clear @ 000112b0 */

void uuid_clear(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  return;
}



/* FUNCTION uuid_compare @ 000112bc */

int uuid_compare(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;
  uint local_28;
  ushort local_24;
  ushort local_22;
  ushort local_20;
  undefined1 auStack_1e [6];
  uint local_18;
  ushort local_14;
  ushort local_12;
  ushort local_10;
  undefined1 auStack_e [6];
  
  FUN_00011c18(param_1,&local_28);
  FUN_00011c18(param_2,&local_18);
  bVar2 = local_18 <= local_28;
  if ((((local_28 == local_18) && (bVar2 = local_14 <= local_24, local_24 == local_14)) &&
      (bVar2 = local_12 <= local_22, local_22 == local_12)) &&
     (bVar2 = local_10 <= local_20, local_20 == local_10)) {
    iVar1 = memcmp(auStack_1e,auStack_e,6);
  }
  else if (bVar2) {
    iVar1 = 1;
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}



/* FUNCTION uuid_copy @ 0001131c */

void uuid_copy(int param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar3;
  undefined1 *puVar2;
  
  puVar1 = (undefined1 *)(param_1 + -1);
  puVar3 = param_2;
  do {
    puVar2 = puVar3 + 1;
    puVar1 = puVar1 + 1;
    *puVar1 = *puVar3;
    puVar3 = puVar2;
  } while (puVar2 != param_2 + 0x10);
  return;
}



/* FUNCTION FUN_00011330 @ 00011330 */

undefined4 FUN_00011330(void)

{
  int iVar1;
  int __fd;
  int iVar2;
  int iVar3;
  char *__src;
  int local_440;
  void *local_43c;
  char acStack_438 [18];
  undefined4 local_426;
  undefined2 local_422;
  undefined1 auStack_418 [1024];
  
  __fd = socket(2,2,0);
  if (-1 < __fd) {
    local_43c = memset(auStack_418,0,0x400);
    local_440 = 0x400;
    iVar2 = ioctl(__fd,0x8912,&local_440);
    iVar1 = local_440;
    if (-1 < iVar2) {
      if (0 < local_440) {
        iVar2 = 0;
        do {
          __src = (char *)((int)local_43c + iVar2);
          iVar2 = iVar2 + 0x20;
          strncpy(acStack_438,__src,0x10);
          iVar3 = ioctl(__fd,0x8927,acStack_438);
          if (-1 < iVar3) {
            if ((((((char)local_426 != '\0' || local_426._1_1_ != '\0') || local_426._2_1_ != '\0')
                 || local_426._3_1_ != '\0') || (char)local_422 != '\0') || local_422._1_1_ != '\0')
            {
              DAT_000250e8 = local_426;
              DAT_000250ec = local_422;
              close(__fd);
              return 1;
            }
          }
        } while (iVar2 < iVar1);
      }
      close(__fd);
      return 0;
    }
    close(__fd);
  }
  return 0xffffffff;
}



/* FUNCTION __uuid_generate_time @ 000113fc */

undefined4 __uuid_generate_time(undefined4 param_1,int *param_2)

{
  longlong lVar1;
  __time_t _Var2;
  __suseconds_t _Var3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  __mode_t __mask;
  undefined4 *puVar8;
  FILE *pFVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  ushort local_48 [2];
  int local_44;
  timeval local_40;
  int local_38;
  undefined2 local_34;
  ushort local_32;
  ushort local_30;
  uint local_2e;
  undefined2 local_2a;
  
  if (DAT_000250f0 == 0) {
    iVar10 = FUN_00011330();
    if (iVar10 < 1) {
      FUN_00011f0c(&DAT_000250e8,6);
      DAT_000250e8 = DAT_000250e8 | 1;
    }
    DAT_000250f0 = 1;
  }
  piVar4 = (int *)__tls_get_addr(&PTR_000250c8);
  iVar10 = *piVar4;
  if (iVar10 != -1) {
    if (iVar10 != -2) {
LAB_00011434:
      if (iVar10 < 0) {
        uVar11 = 0;
      }
      else {
        piVar4 = (int *)__tls_get_addr(&PTR_000250c8);
        rewind((FILE *)piVar4[1]);
        iVar10 = *piVar4;
        do {
          iVar5 = flock(iVar10,2);
          if (-1 < iVar5) {
            if (iVar10 < 0) {
              iVar10 = __tls_get_addr(&PTR_000250c8);
              local_44 = *(int *)(iVar10 + 8);
              iVar10 = *(int *)(iVar10 + 0xc);
            }
            else {
              iVar10 = __tls_get_addr(&PTR_000250c8);
              iVar5 = __isoc99_fscanf(*(undefined4 *)(iVar10 + 4),
                                      "clock: %04x tv: %lu %lu adj: %d\n",local_48,&local_44,
                                      &local_40,&local_38);
              if (iVar5 == 4) {
                *(int *)(iVar10 + 8) = local_44;
                *(__time_t *)(iVar10 + 0xc) = local_40.tv_sec;
                *(ushort *)(iVar10 + 0x10) = local_48[0] & 0x3fff;
                *(int *)(iVar10 + 0x14) = local_38;
                iVar10 = local_40.tv_sec;
              }
              else {
                local_44 = *(int *)(iVar10 + 8);
                iVar10 = *(int *)(iVar10 + 0xc);
              }
            }
            uVar11 = 0;
            if (local_44 != 0 || iVar10 != 0) goto LAB_000114ba;
            goto LAB_0001163a;
          }
          piVar4 = __errno_location();
        } while (*piVar4 == 4 || *piVar4 == 0xb);
        piVar4 = (int *)__tls_get_addr(&PTR_000250c8);
        fclose((FILE *)piVar4[1]);
        close(*piVar4);
        uVar11 = 0xffffffff;
        *piVar4 = -1;
      }
      goto LAB_0001161c;
    }
    __mask = umask(0);
    iVar10 = open64("/var/lib/libuuid/clock.txt",0x80042,0x1b0);
    *piVar4 = iVar10;
    umask(__mask);
    if (iVar10 != -1) {
      pFVar9 = fdopen(iVar10,"r+e");
      piVar4[1] = (int)pFVar9;
      if (pFVar9 != (FILE *)0x0) goto LAB_00011434;
      close(iVar10);
      *piVar4 = -1;
    }
  }
  uVar11 = 0xffffffff;
LAB_0001161c:
  iVar10 = __tls_get_addr(&PTR_000250c8);
  if (*(int *)(iVar10 + 8) == 0 && *(int *)(iVar10 + 0xc) == 0) {
LAB_0001163a:
    iVar10 = __tls_get_addr(&PTR_000250c8);
    FUN_00011f0c(iVar10 + 0x10,2);
    *(ushort *)(iVar10 + 0x10) = *(ushort *)(iVar10 + 0x10) & 0x3fff;
    gettimeofday((timeval *)(iVar10 + 8),(__timezone_ptr_t)0x0);
    *(int *)(iVar10 + 8) = *(int *)(iVar10 + 8) + -1;
  }
LAB_000114ba:
  do {
    gettimeofday(&local_40,(__timezone_ptr_t)0x0);
    iVar10 = __tls_get_addr(&PTR_000250c8);
    _Var3 = local_40.tv_usec;
    _Var2 = local_40.tv_sec;
    if (local_40.tv_sec < *(int *)(iVar10 + 8)) {
LAB_000116f8:
      iVar10 = __tls_get_addr(&PTR_000250c8);
      *(__time_t *)(iVar10 + 8) = local_40.tv_sec;
      *(__suseconds_t *)(iVar10 + 0xc) = local_40.tv_usec;
      iVar5 = 0;
      *(undefined4 *)(iVar10 + 0x14) = 0;
      *(ushort *)(iVar10 + 0x10) = *(short *)(iVar10 + 0x10) + 1U & 0x3fff;
      goto LAB_00011508;
    }
    if (local_40.tv_sec != *(int *)(iVar10 + 8)) {
LAB_000114e0:
      iVar10 = __tls_get_addr(&PTR_000250c8);
      iVar5 = 0;
      *(undefined4 *)(iVar10 + 0x14) = 0;
      *(__time_t *)(iVar10 + 8) = local_40.tv_sec;
      *(__suseconds_t *)(iVar10 + 0xc) = local_40.tv_usec;
      goto LAB_00011508;
    }
    if (local_40.tv_usec < *(int *)(iVar10 + 0xc)) goto LAB_000116f8;
    if (local_40.tv_usec != *(int *)(iVar10 + 0xc)) goto LAB_000114e0;
    if (*(int *)(iVar10 + 0x14) < 10) {
      iVar5 = *(int *)(iVar10 + 0x14) + 1;
      *(int *)(iVar10 + 0x14) = iVar5;
LAB_00011508:
      uVar12 = _Var3 * 10 + iVar5;
      lVar1 = (longlong)_Var2 * 10000000 + 0x1b21dd213814000;
      uVar6 = (uint)lVar1;
      iVar10 = (int)((ulonglong)lVar1 >> 0x20) + ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar6,uVar12);
      if ((param_2 != (int *)0x0) && (1 < *param_2)) {
        iVar5 = *param_2 + -1 + iVar5;
        iVar7 = __tls_get_addr(&PTR_000250c8);
        *(int *)(iVar7 + 0x14) = iVar5 % 10;
        iVar5 = *(int *)(iVar7 + 0xc) + iVar5 / 10;
        *(int *)(iVar7 + 8) = *(int *)(iVar7 + 8) + iVar5 / 1000000;
        *(int *)(iVar7 + 0xc) = iVar5 % 1000000;
      }
      piVar4 = (int *)__tls_get_addr(&PTR_000250c8);
      if (-1 < *piVar4) {
        rewind((FILE *)piVar4[1]);
        iVar5 = fprintf((FILE *)piVar4[1],"clock: %04x tv: %016ld %08ld adj: %08d\n",
                        (uint)*(ushort *)(piVar4 + 4),piVar4[2],piVar4[3],piVar4[5]);
        fflush((FILE *)piVar4[1]);
        iVar5 = ftruncate64(*piVar4,(longlong)iVar5);
        if (iVar5 < 0) {
          fwrite("                   \n",1,0x14,(FILE *)piVar4[1]);
          fflush((FILE *)piVar4[1]);
        }
        puVar8 = (undefined4 *)__tls_get_addr(&PTR_000250c8);
        rewind((FILE *)puVar8[1]);
        flock(*puVar8,8);
      }
      local_38 = uVar6 + uVar12;
      iVar5 = __tls_get_addr(&PTR_000250c8);
      local_34 = (undefined2)iVar10;
      local_2e = DAT_000250e8;
      local_32 = (ushort)((uint)iVar10 >> 0x10) & 0xfff | 0x1000;
      local_2a = DAT_000250ec;
      local_30 = ~((ushort)~(ushort)(((uint)*(ushort *)(iVar5 + 0x10) << 0x11) >> 0x10) >> 1);
      FUN_00011ab4(&local_38,param_1);
      return uVar11;
    }
  } while( true );
}



/* FUNCTION FUN_00011854 @ 00011854 */

/* WARNING: Removing unreachable block (ram,0x00011530) */
/* WARNING: Removing unreachable block (ram,0x00011536) */

undefined4 FUN_00011854(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  __time_t _Var2;
  __suseconds_t _Var3;
  int *piVar4;
  uint uVar5;
  __mode_t __mask;
  undefined4 *puVar6;
  FILE *pFVar7;
  int iVar8;
  time_t tVar9;
  short sVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  ushort auStack_48 [2];
  int iStack_44;
  timeval tStack_40;
  int iStack_38;
  undefined2 uStack_34;
  ushort uStack_32;
  ushort uStack_30;
  uint uStack_2e;
  undefined2 uStack_2a;
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  iVar8 = __tls_get_addr(&PTR_000250c8);
  iVar12 = *(int *)(iVar8 + 0x18);
  if ((0 < iVar12) && (tVar9 = time((time_t *)0x0), tVar9 < 2)) {
    iVar11 = *(int *)(iVar8 + 0x1c) + 1;
    *(int *)(iVar8 + 0x1c) = iVar11;
    if ((iVar11 == 0) &&
       (sVar10 = *(short *)(iVar8 + 0x20) + 1, *(short *)(iVar8 + 0x20) = sVar10, sVar10 == 0)) {
      *(short *)(iVar8 + 0x22) = *(short *)(iVar8 + 0x22) + 1;
    }
    iVar8 = __tls_get_addr(&PTR_000250c8);
    *(int *)(iVar8 + 0x18) = iVar12 + -1;
    FUN_00011ab4(iVar8 + 0x1c,param_1);
    return 0;
  }
  iVar8 = __tls_get_addr(&PTR_000250c8);
  *(undefined4 *)(iVar8 + 0x18) = 0;
  if (DAT_000250f0 == 0) {
    iVar8 = FUN_00011330();
    if (iVar8 < 1) {
      FUN_00011f0c(&DAT_000250e8,6);
      DAT_000250e8 = DAT_000250e8 | 1;
    }
    DAT_000250f0 = 1;
  }
  piVar4 = (int *)__tls_get_addr(&PTR_000250c8);
  iVar8 = *piVar4;
  if (iVar8 != -1) {
    if (iVar8 != -2) {
LAB_00011434:
      if (iVar8 < 0) {
        uVar13 = 0;
      }
      else {
        piVar4 = (int *)__tls_get_addr(&PTR_000250c8);
        rewind((FILE *)piVar4[1]);
        iVar8 = *piVar4;
        do {
          iVar12 = flock(iVar8,2);
          if (-1 < iVar12) {
            if (iVar8 < 0) {
              iVar8 = __tls_get_addr(&PTR_000250c8);
              iStack_44 = *(int *)(iVar8 + 8);
              iVar8 = *(int *)(iVar8 + 0xc);
            }
            else {
              iVar8 = __tls_get_addr(&PTR_000250c8);
              iVar12 = __isoc99_fscanf(*(undefined4 *)(iVar8 + 4),
                                       "clock: %04x tv: %lu %lu adj: %d\n",auStack_48,&iStack_44,
                                       &tStack_40,&iStack_38);
              if (iVar12 == 4) {
                *(int *)(iVar8 + 8) = iStack_44;
                *(__time_t *)(iVar8 + 0xc) = tStack_40.tv_sec;
                *(ushort *)(iVar8 + 0x10) = auStack_48[0] & 0x3fff;
                *(int *)(iVar8 + 0x14) = iStack_38;
                iVar8 = tStack_40.tv_sec;
              }
              else {
                iStack_44 = *(int *)(iVar8 + 8);
                iVar8 = *(int *)(iVar8 + 0xc);
              }
            }
            uVar13 = 0;
            if (iStack_44 == 0 && iVar8 == 0) goto LAB_0001163a;
            goto LAB_000114ba;
          }
          piVar4 = __errno_location();
        } while (*piVar4 == 4 || *piVar4 == 0xb);
        piVar4 = (int *)__tls_get_addr(&PTR_000250c8);
        fclose((FILE *)piVar4[1]);
        close(*piVar4);
        uVar13 = 0xffffffff;
        *piVar4 = -1;
      }
      goto LAB_0001161c;
    }
    __mask = umask(0);
    iVar8 = open64("/var/lib/libuuid/clock.txt",0x80042,0x1b0);
    *piVar4 = iVar8;
    umask(__mask);
    if (iVar8 != -1) {
      pFVar7 = fdopen(iVar8,"r+e");
      piVar4[1] = (int)pFVar7;
      if (pFVar7 != (FILE *)0x0) goto LAB_00011434;
      close(iVar8);
      *piVar4 = -1;
    }
  }
  uVar13 = 0xffffffff;
LAB_0001161c:
  iVar8 = __tls_get_addr(&PTR_000250c8);
  if (*(int *)(iVar8 + 8) == 0 && *(int *)(iVar8 + 0xc) == 0) {
LAB_0001163a:
    iVar8 = __tls_get_addr(&PTR_000250c8);
    FUN_00011f0c(iVar8 + 0x10,2);
    *(ushort *)(iVar8 + 0x10) = *(ushort *)(iVar8 + 0x10) & 0x3fff;
    gettimeofday((timeval *)(iVar8 + 8),(__timezone_ptr_t)0x0);
    *(int *)(iVar8 + 8) = *(int *)(iVar8 + 8) + -1;
  }
LAB_000114ba:
  do {
    gettimeofday(&tStack_40,(__timezone_ptr_t)0x0);
    iVar8 = __tls_get_addr(&PTR_000250c8);
    _Var3 = tStack_40.tv_usec;
    _Var2 = tStack_40.tv_sec;
    if (tStack_40.tv_sec < *(int *)(iVar8 + 8)) {
LAB_000116f8:
      iVar8 = __tls_get_addr(&PTR_000250c8);
      *(__time_t *)(iVar8 + 8) = tStack_40.tv_sec;
      *(__suseconds_t *)(iVar8 + 0xc) = tStack_40.tv_usec;
      iVar12 = 0;
      *(undefined4 *)(iVar8 + 0x14) = 0;
      *(ushort *)(iVar8 + 0x10) = *(short *)(iVar8 + 0x10) + 1U & 0x3fff;
      goto LAB_00011508;
    }
    if (tStack_40.tv_sec != *(int *)(iVar8 + 8)) {
LAB_000114e0:
      iVar8 = __tls_get_addr(&PTR_000250c8);
      iVar12 = 0;
      *(undefined4 *)(iVar8 + 0x14) = 0;
      *(__time_t *)(iVar8 + 8) = tStack_40.tv_sec;
      *(__suseconds_t *)(iVar8 + 0xc) = tStack_40.tv_usec;
      goto LAB_00011508;
    }
    if (tStack_40.tv_usec < *(int *)(iVar8 + 0xc)) goto LAB_000116f8;
    if (tStack_40.tv_usec != *(int *)(iVar8 + 0xc)) goto LAB_000114e0;
    if (*(int *)(iVar8 + 0x14) < 10) {
      iVar12 = *(int *)(iVar8 + 0x14) + 1;
      *(int *)(iVar8 + 0x14) = iVar12;
LAB_00011508:
      uVar14 = _Var3 * 10 + iVar12;
      lVar1 = (longlong)_Var2 * 10000000 + 0x1b21dd213814000;
      uVar5 = (uint)lVar1;
      iVar8 = (int)((ulonglong)lVar1 >> 0x20) + ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar5,uVar14);
      piVar4 = (int *)__tls_get_addr(&PTR_000250c8);
      if (-1 < *piVar4) {
        rewind((FILE *)piVar4[1]);
        iVar12 = fprintf((FILE *)piVar4[1],"clock: %04x tv: %016ld %08ld adj: %08d\n",
                         (uint)*(ushort *)(piVar4 + 4),piVar4[2],piVar4[3],piVar4[5]);
        fflush((FILE *)piVar4[1]);
        iVar12 = ftruncate64(*piVar4,(longlong)iVar12);
        if (iVar12 < 0) {
          fwrite("                   \n",1,0x14,(FILE *)piVar4[1]);
          fflush((FILE *)piVar4[1]);
        }
        puVar6 = (undefined4 *)__tls_get_addr(&PTR_000250c8);
        rewind((FILE *)puVar6[1]);
        flock(*puVar6,8);
      }
      iStack_38 = uVar5 + uVar14;
      iVar12 = __tls_get_addr(&PTR_000250c8);
      uStack_34 = (undefined2)iVar8;
      uStack_2e = DAT_000250e8;
      uStack_32 = (ushort)((uint)iVar8 >> 0x10) & 0xfff | 0x1000;
      uStack_2a = DAT_000250ec;
      uStack_30 = ~((ushort)~(ushort)(((uint)*(ushort *)(iVar12 + 0x10) << 0x11) >> 0x10) >> 1);
      FUN_00011ab4(&iStack_38,param_1);
      return uVar13;
    }
  } while( true );
}



/* FUNCTION uuid_generate_time @ 000118d4 */

/* WARNING: Removing unreachable block (ram,0x00011530) */
/* WARNING: Removing unreachable block (ram,0x00011536) */

undefined4
uuid_generate_time(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  __time_t _Var2;
  __suseconds_t _Var3;
  int *piVar4;
  uint uVar5;
  __mode_t __mask;
  undefined4 *puVar6;
  FILE *pFVar7;
  int iVar8;
  time_t tVar9;
  short sVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  ushort auStack_48 [2];
  int iStack_44;
  timeval tStack_40;
  int iStack_38;
  undefined2 uStack_34;
  ushort uStack_32;
  ushort uStack_30;
  uint uStack_2e;
  undefined2 uStack_2a;
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  iVar8 = __tls_get_addr(&PTR_000250c8);
  iVar12 = *(int *)(iVar8 + 0x18);
  if ((0 < iVar12) && (tVar9 = time((time_t *)0x0), tVar9 < 2)) {
    iVar11 = *(int *)(iVar8 + 0x1c) + 1;
    *(int *)(iVar8 + 0x1c) = iVar11;
    if ((iVar11 == 0) &&
       (sVar10 = *(short *)(iVar8 + 0x20) + 1, *(short *)(iVar8 + 0x20) = sVar10, sVar10 == 0)) {
      *(short *)(iVar8 + 0x22) = *(short *)(iVar8 + 0x22) + 1;
    }
    iVar8 = __tls_get_addr(&PTR_000250c8);
    *(int *)(iVar8 + 0x18) = iVar12 + -1;
    FUN_00011ab4(iVar8 + 0x1c,param_1);
    return 0;
  }
  iVar8 = __tls_get_addr(&PTR_000250c8);
  *(undefined4 *)(iVar8 + 0x18) = 0;
  if (DAT_000250f0 == 0) {
    iVar8 = FUN_00011330();
    if (iVar8 < 1) {
      FUN_00011f0c(&DAT_000250e8,6);
      DAT_000250e8 = DAT_000250e8 | 1;
    }
    DAT_000250f0 = 1;
  }
  piVar4 = (int *)__tls_get_addr(&PTR_000250c8);
  iVar8 = *piVar4;
  if (iVar8 != -1) {
    if (iVar8 != -2) {
LAB_00011434:
      if (iVar8 < 0) {
        uVar13 = 0;
      }
      else {
        piVar4 = (int *)__tls_get_addr(&PTR_000250c8);
        rewind((FILE *)piVar4[1]);
        iVar8 = *piVar4;
        do {
          iVar12 = flock(iVar8,2);
          if (-1 < iVar12) {
            if (iVar8 < 0) {
              iVar8 = __tls_get_addr(&PTR_000250c8);
              iStack_44 = *(int *)(iVar8 + 8);
              iVar8 = *(int *)(iVar8 + 0xc);
            }
            else {
              iVar8 = __tls_get_addr(&PTR_000250c8);
              iVar12 = __isoc99_fscanf(*(undefined4 *)(iVar8 + 4),
                                       "clock: %04x tv: %lu %lu adj: %d\n",auStack_48,&iStack_44,
                                       &tStack_40,&iStack_38);
              if (iVar12 == 4) {
                *(int *)(iVar8 + 8) = iStack_44;
                *(__time_t *)(iVar8 + 0xc) = tStack_40.tv_sec;
                *(ushort *)(iVar8 + 0x10) = auStack_48[0] & 0x3fff;
                *(int *)(iVar8 + 0x14) = iStack_38;
                iVar8 = tStack_40.tv_sec;
              }
              else {
                iStack_44 = *(int *)(iVar8 + 8);
                iVar8 = *(int *)(iVar8 + 0xc);
              }
            }
            uVar13 = 0;
            if (iStack_44 == 0 && iVar8 == 0) goto LAB_0001163a;
            goto LAB_000114ba;
          }
          piVar4 = __errno_location();
        } while (*piVar4 == 4 || *piVar4 == 0xb);
        piVar4 = (int *)__tls_get_addr(&PTR_000250c8);
        fclose((FILE *)piVar4[1]);
        close(*piVar4);
        uVar13 = 0xffffffff;
        *piVar4 = -1;
      }
      goto LAB_0001161c;
    }
    __mask = umask(0);
    iVar8 = open64("/var/lib/libuuid/clock.txt",0x80042,0x1b0);
    *piVar4 = iVar8;
    umask(__mask);
    if (iVar8 != -1) {
      pFVar7 = fdopen(iVar8,"r+e");
      piVar4[1] = (int)pFVar7;
      if (pFVar7 != (FILE *)0x0) goto LAB_00011434;
      close(iVar8);
      *piVar4 = -1;
    }
  }
  uVar13 = 0xffffffff;
LAB_0001161c:
  iVar8 = __tls_get_addr(&PTR_000250c8);
  if (*(int *)(iVar8 + 8) == 0 && *(int *)(iVar8 + 0xc) == 0) {
LAB_0001163a:
    iVar8 = __tls_get_addr(&PTR_000250c8);
    FUN_00011f0c(iVar8 + 0x10,2);
    *(ushort *)(iVar8 + 0x10) = *(ushort *)(iVar8 + 0x10) & 0x3fff;
    gettimeofday((timeval *)(iVar8 + 8),(__timezone_ptr_t)0x0);
    *(int *)(iVar8 + 8) = *(int *)(iVar8 + 8) + -1;
  }
LAB_000114ba:
  do {
    gettimeofday(&tStack_40,(__timezone_ptr_t)0x0);
    iVar8 = __tls_get_addr(&PTR_000250c8);
    _Var3 = tStack_40.tv_usec;
    _Var2 = tStack_40.tv_sec;
    if (tStack_40.tv_sec < *(int *)(iVar8 + 8)) {
LAB_000116f8:
      iVar8 = __tls_get_addr(&PTR_000250c8);
      *(__time_t *)(iVar8 + 8) = tStack_40.tv_sec;
      *(__suseconds_t *)(iVar8 + 0xc) = tStack_40.tv_usec;
      iVar12 = 0;
      *(undefined4 *)(iVar8 + 0x14) = 0;
      *(ushort *)(iVar8 + 0x10) = *(short *)(iVar8 + 0x10) + 1U & 0x3fff;
      goto LAB_00011508;
    }
    if (tStack_40.tv_sec != *(int *)(iVar8 + 8)) {
LAB_000114e0:
      iVar8 = __tls_get_addr(&PTR_000250c8);
      iVar12 = 0;
      *(undefined4 *)(iVar8 + 0x14) = 0;
      *(__time_t *)(iVar8 + 8) = tStack_40.tv_sec;
      *(__suseconds_t *)(iVar8 + 0xc) = tStack_40.tv_usec;
      goto LAB_00011508;
    }
    if (tStack_40.tv_usec < *(int *)(iVar8 + 0xc)) goto LAB_000116f8;
    if (tStack_40.tv_usec != *(int *)(iVar8 + 0xc)) goto LAB_000114e0;
    if (*(int *)(iVar8 + 0x14) < 10) {
      iVar12 = *(int *)(iVar8 + 0x14) + 1;
      *(int *)(iVar8 + 0x14) = iVar12;
LAB_00011508:
      uVar14 = _Var3 * 10 + iVar12;
      lVar1 = (longlong)_Var2 * 10000000 + 0x1b21dd213814000;
      uVar5 = (uint)lVar1;
      iVar8 = (int)((ulonglong)lVar1 >> 0x20) + ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar5,uVar14);
      piVar4 = (int *)__tls_get_addr(&PTR_000250c8);
      if (-1 < *piVar4) {
        rewind((FILE *)piVar4[1]);
        iVar12 = fprintf((FILE *)piVar4[1],"clock: %04x tv: %016ld %08ld adj: %08d\n",
                         (uint)*(ushort *)(piVar4 + 4),piVar4[2],piVar4[3],piVar4[5]);
        fflush((FILE *)piVar4[1]);
        iVar12 = ftruncate64(*piVar4,(longlong)iVar12);
        if (iVar12 < 0) {
          fwrite("                   \n",1,0x14,(FILE *)piVar4[1]);
          fflush((FILE *)piVar4[1]);
        }
        puVar6 = (undefined4 *)__tls_get_addr(&PTR_000250c8);
        rewind((FILE *)puVar6[1]);
        flock(*puVar6,8);
      }
      iStack_38 = uVar5 + uVar14;
      iVar12 = __tls_get_addr(&PTR_000250c8);
      uStack_34 = (undefined2)iVar8;
      uStack_2e = DAT_000250e8;
      uStack_32 = (ushort)((uint)iVar8 >> 0x10) & 0xfff | 0x1000;
      uStack_2a = DAT_000250ec;
      uStack_30 = ~((ushort)~(ushort)(((uint)*(ushort *)(iVar12 + 0x10) << 0x11) >> 0x10) >> 1);
      FUN_00011ab4(&iStack_38,param_1);
      return uVar13;
    }
  } while( true );
}



/* FUNCTION uuid_generate_time_safe @ 000118d8 */

/* WARNING: Removing unreachable block (ram,0x00011530) */
/* WARNING: Removing unreachable block (ram,0x00011536) */

undefined4
uuid_generate_time_safe(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  __time_t _Var2;
  __suseconds_t _Var3;
  int *piVar4;
  uint uVar5;
  __mode_t __mask;
  undefined4 *puVar6;
  FILE *pFVar7;
  int iVar8;
  time_t tVar9;
  short sVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  ushort auStack_48 [2];
  int iStack_44;
  timeval tStack_40;
  int iStack_38;
  undefined2 uStack_34;
  ushort uStack_32;
  ushort uStack_30;
  uint uStack_2e;
  undefined2 uStack_2a;
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  iVar8 = __tls_get_addr(&PTR_000250c8);
  iVar12 = *(int *)(iVar8 + 0x18);
  if ((0 < iVar12) && (tVar9 = time((time_t *)0x0), tVar9 < 2)) {
    iVar11 = *(int *)(iVar8 + 0x1c) + 1;
    *(int *)(iVar8 + 0x1c) = iVar11;
    if ((iVar11 == 0) &&
       (sVar10 = *(short *)(iVar8 + 0x20) + 1, *(short *)(iVar8 + 0x20) = sVar10, sVar10 == 0)) {
      *(short *)(iVar8 + 0x22) = *(short *)(iVar8 + 0x22) + 1;
    }
    iVar8 = __tls_get_addr(&PTR_000250c8);
    *(int *)(iVar8 + 0x18) = iVar12 + -1;
    FUN_00011ab4(iVar8 + 0x1c,param_1);
    return 0;
  }
  iVar8 = __tls_get_addr(&PTR_000250c8);
  *(undefined4 *)(iVar8 + 0x18) = 0;
  if (DAT_000250f0 == 0) {
    iVar8 = FUN_00011330();
    if (iVar8 < 1) {
      FUN_00011f0c(&DAT_000250e8,6);
      DAT_000250e8 = DAT_000250e8 | 1;
    }
    DAT_000250f0 = 1;
  }
  piVar4 = (int *)__tls_get_addr(&PTR_000250c8);
  iVar8 = *piVar4;
  if (iVar8 != -1) {
    if (iVar8 != -2) {
LAB_00011434:
      if (iVar8 < 0) {
        uVar13 = 0;
      }
      else {
        piVar4 = (int *)__tls_get_addr(&PTR_000250c8);
        rewind((FILE *)piVar4[1]);
        iVar8 = *piVar4;
        do {
          iVar12 = flock(iVar8,2);
          if (-1 < iVar12) {
            if (iVar8 < 0) {
              iVar8 = __tls_get_addr(&PTR_000250c8);
              iStack_44 = *(int *)(iVar8 + 8);
              iVar8 = *(int *)(iVar8 + 0xc);
            }
            else {
              iVar8 = __tls_get_addr(&PTR_000250c8);
              iVar12 = __isoc99_fscanf(*(undefined4 *)(iVar8 + 4),
                                       "clock: %04x tv: %lu %lu adj: %d\n",auStack_48,&iStack_44,
                                       &tStack_40,&iStack_38);
              if (iVar12 == 4) {
                *(int *)(iVar8 + 8) = iStack_44;
                *(__time_t *)(iVar8 + 0xc) = tStack_40.tv_sec;
                *(ushort *)(iVar8 + 0x10) = auStack_48[0] & 0x3fff;
                *(int *)(iVar8 + 0x14) = iStack_38;
                iVar8 = tStack_40.tv_sec;
              }
              else {
                iStack_44 = *(int *)(iVar8 + 8);
                iVar8 = *(int *)(iVar8 + 0xc);
              }
            }
            uVar13 = 0;
            if (iStack_44 == 0 && iVar8 == 0) goto LAB_0001163a;
            goto LAB_000114ba;
          }
          piVar4 = __errno_location();
        } while (*piVar4 == 4 || *piVar4 == 0xb);
        piVar4 = (int *)__tls_get_addr(&PTR_000250c8);
        fclose((FILE *)piVar4[1]);
        close(*piVar4);
        uVar13 = 0xffffffff;
        *piVar4 = -1;
      }
      goto LAB_0001161c;
    }
    __mask = umask(0);
    iVar8 = open64("/var/lib/libuuid/clock.txt",0x80042,0x1b0);
    *piVar4 = iVar8;
    umask(__mask);
    if (iVar8 != -1) {
      pFVar7 = fdopen(iVar8,"r+e");
      piVar4[1] = (int)pFVar7;
      if (pFVar7 != (FILE *)0x0) goto LAB_00011434;
      close(iVar8);
      *piVar4 = -1;
    }
  }
  uVar13 = 0xffffffff;
LAB_0001161c:
  iVar8 = __tls_get_addr(&PTR_000250c8);
  if (*(int *)(iVar8 + 8) == 0 && *(int *)(iVar8 + 0xc) == 0) {
LAB_0001163a:
    iVar8 = __tls_get_addr(&PTR_000250c8);
    FUN_00011f0c(iVar8 + 0x10,2);
    *(ushort *)(iVar8 + 0x10) = *(ushort *)(iVar8 + 0x10) & 0x3fff;
    gettimeofday((timeval *)(iVar8 + 8),(__timezone_ptr_t)0x0);
    *(int *)(iVar8 + 8) = *(int *)(iVar8 + 8) + -1;
  }
LAB_000114ba:
  do {
    gettimeofday(&tStack_40,(__timezone_ptr_t)0x0);
    iVar8 = __tls_get_addr(&PTR_000250c8);
    _Var3 = tStack_40.tv_usec;
    _Var2 = tStack_40.tv_sec;
    if (tStack_40.tv_sec < *(int *)(iVar8 + 8)) {
LAB_000116f8:
      iVar8 = __tls_get_addr(&PTR_000250c8);
      *(__time_t *)(iVar8 + 8) = tStack_40.tv_sec;
      *(__suseconds_t *)(iVar8 + 0xc) = tStack_40.tv_usec;
      iVar12 = 0;
      *(undefined4 *)(iVar8 + 0x14) = 0;
      *(ushort *)(iVar8 + 0x10) = *(short *)(iVar8 + 0x10) + 1U & 0x3fff;
      goto LAB_00011508;
    }
    if (tStack_40.tv_sec != *(int *)(iVar8 + 8)) {
LAB_000114e0:
      iVar8 = __tls_get_addr(&PTR_000250c8);
      iVar12 = 0;
      *(undefined4 *)(iVar8 + 0x14) = 0;
      *(__time_t *)(iVar8 + 8) = tStack_40.tv_sec;
      *(__suseconds_t *)(iVar8 + 0xc) = tStack_40.tv_usec;
      goto LAB_00011508;
    }
    if (tStack_40.tv_usec < *(int *)(iVar8 + 0xc)) goto LAB_000116f8;
    if (tStack_40.tv_usec != *(int *)(iVar8 + 0xc)) goto LAB_000114e0;
    if (*(int *)(iVar8 + 0x14) < 10) {
      iVar12 = *(int *)(iVar8 + 0x14) + 1;
      *(int *)(iVar8 + 0x14) = iVar12;
LAB_00011508:
      uVar14 = _Var3 * 10 + iVar12;
      lVar1 = (longlong)_Var2 * 10000000 + 0x1b21dd213814000;
      uVar5 = (uint)lVar1;
      iVar8 = (int)((ulonglong)lVar1 >> 0x20) + ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar5,uVar14);
      piVar4 = (int *)__tls_get_addr(&PTR_000250c8);
      if (-1 < *piVar4) {
        rewind((FILE *)piVar4[1]);
        iVar12 = fprintf((FILE *)piVar4[1],"clock: %04x tv: %016ld %08ld adj: %08d\n",
                         (uint)*(ushort *)(piVar4 + 4),piVar4[2],piVar4[3],piVar4[5]);
        fflush((FILE *)piVar4[1]);
        iVar12 = ftruncate64(*piVar4,(longlong)iVar12);
        if (iVar12 < 0) {
          fwrite("                   \n",1,0x14,(FILE *)piVar4[1]);
          fflush((FILE *)piVar4[1]);
        }
        puVar6 = (undefined4 *)__tls_get_addr(&PTR_000250c8);
        rewind((FILE *)puVar6[1]);
        flock(*puVar6,8);
      }
      iStack_38 = uVar5 + uVar14;
      iVar12 = __tls_get_addr(&PTR_000250c8);
      uStack_34 = (undefined2)iVar8;
      uStack_2e = DAT_000250e8;
      uStack_32 = (ushort)((uint)iVar8 >> 0x10) & 0xfff | 0x1000;
      uStack_2a = DAT_000250ec;
      uStack_30 = ~((ushort)~(ushort)(((uint)*(ushort *)(iVar12 + 0x10) << 0x11) >> 0x10) >> 1);
      FUN_00011ab4(&iStack_38,param_1);
      return uVar13;
    }
  } while( true );
}



/* FUNCTION __uuid_generate_random @ 000118dc */

void __uuid_generate_random(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [6];
  ushort local_2a;
  ushort local_28;
  
  if ((param_2 == (int *)0x0) || (iVar2 = *param_2, iVar2 == 0)) {
    iVar2 = 1;
  }
  else if (iVar2 < 1) {
    return;
  }
  iVar1 = 0;
  do {
    FUN_00011f0c(auStack_40,0x10);
    iVar1 = iVar1 + 1;
    FUN_00011c18(auStack_40,auStack_30);
    local_28 = local_28 & 0x3fff | 0x8000;
    local_2a = local_2a & 0xfff | 0x4000;
    FUN_00011ab4(auStack_30,param_1);
    param_1 = param_1 + 0x10;
  } while (iVar1 < iVar2);
  return;
}



/* FUNCTION uuid_generate_random @ 00011954 */

void uuid_generate_random(undefined4 param_1)

{
  undefined4 local_c [2];
  
  local_c[0] = 1;
  __uuid_generate_random(param_1,local_c);
  return;
}



/* FUNCTION uuid_generate @ 00011968 */

/* WARNING: Removing unreachable block (ram,0x00011530) */
/* WARNING: Removing unreachable block (ram,0x00011536) */

undefined4 uuid_generate(undefined4 param_1)

{
  longlong lVar1;
  __time_t _Var2;
  __suseconds_t _Var3;
  int *piVar4;
  uint uVar5;
  __mode_t __mask;
  undefined4 *puVar6;
  FILE *pFVar7;
  time_t tVar8;
  undefined4 uVar9;
  int iVar10;
  short sVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  ushort auStack_48 [2];
  int iStack_44;
  timeval tStack_40;
  int iStack_38;
  undefined2 uStack_34;
  ushort uStack_32;
  ushort uStack_30;
  uint uStack_2e;
  undefined2 uStack_2a;
  undefined1 auStack_28 [20];
  
  iVar10 = access("/dev/random",4);
  if ((iVar10 == 0) || (iVar10 = access("/dev/urandom",4), iVar10 == 0)) {
    uVar9 = __uuid_generate_random(param_1,auStack_28 + 0x1c);
    return uVar9;
  }
  iVar10 = __tls_get_addr(&PTR_000250c8);
  iVar13 = *(int *)(iVar10 + 0x18);
  if ((0 < iVar13) && (tVar8 = time((time_t *)0x0), tVar8 < 2)) {
    iVar12 = *(int *)(iVar10 + 0x1c) + 1;
    *(int *)(iVar10 + 0x1c) = iVar12;
    if ((iVar12 == 0) &&
       (sVar11 = *(short *)(iVar10 + 0x20) + 1, *(short *)(iVar10 + 0x20) = sVar11, sVar11 == 0)) {
      *(short *)(iVar10 + 0x22) = *(short *)(iVar10 + 0x22) + 1;
    }
    iVar10 = __tls_get_addr(&PTR_000250c8);
    *(int *)(iVar10 + 0x18) = iVar13 + -1;
    FUN_00011ab4(iVar10 + 0x1c,param_1);
    return 0;
  }
  iVar10 = __tls_get_addr(&PTR_000250c8);
  *(undefined4 *)(iVar10 + 0x18) = 0;
  if (DAT_000250f0 == 0) {
    iVar10 = FUN_00011330();
    if (iVar10 < 1) {
      FUN_00011f0c(&DAT_000250e8,6);
      DAT_000250e8 = DAT_000250e8 | 1;
    }
    DAT_000250f0 = 1;
  }
  piVar4 = (int *)__tls_get_addr(&PTR_000250c8);
  iVar10 = *piVar4;
  if (iVar10 != -1) {
    if (iVar10 != -2) {
LAB_00011434:
      if (iVar10 < 0) {
        uVar9 = 0;
      }
      else {
        piVar4 = (int *)__tls_get_addr(&PTR_000250c8);
        rewind((FILE *)piVar4[1]);
        iVar10 = *piVar4;
        do {
          iVar13 = flock(iVar10,2);
          if (-1 < iVar13) {
            if (iVar10 < 0) {
              iVar10 = __tls_get_addr(&PTR_000250c8);
              iStack_44 = *(int *)(iVar10 + 8);
              iVar10 = *(int *)(iVar10 + 0xc);
            }
            else {
              iVar10 = __tls_get_addr(&PTR_000250c8);
              iVar13 = __isoc99_fscanf(*(undefined4 *)(iVar10 + 4),
                                       "clock: %04x tv: %lu %lu adj: %d\n",auStack_48,&iStack_44,
                                       &tStack_40,&iStack_38);
              if (iVar13 == 4) {
                *(int *)(iVar10 + 8) = iStack_44;
                *(__time_t *)(iVar10 + 0xc) = tStack_40.tv_sec;
                *(ushort *)(iVar10 + 0x10) = auStack_48[0] & 0x3fff;
                *(int *)(iVar10 + 0x14) = iStack_38;
                iVar10 = tStack_40.tv_sec;
              }
              else {
                iStack_44 = *(int *)(iVar10 + 8);
                iVar10 = *(int *)(iVar10 + 0xc);
              }
            }
            uVar9 = 0;
            if (iStack_44 == 0 && iVar10 == 0) goto LAB_0001163a;
            goto LAB_000114ba;
          }
          piVar4 = __errno_location();
        } while (*piVar4 == 4 || *piVar4 == 0xb);
        piVar4 = (int *)__tls_get_addr(&PTR_000250c8);
        fclose((FILE *)piVar4[1]);
        close(*piVar4);
        uVar9 = 0xffffffff;
        *piVar4 = -1;
      }
      goto LAB_0001161c;
    }
    __mask = umask(0);
    iVar10 = open64("/var/lib/libuuid/clock.txt",0x80042,0x1b0);
    *piVar4 = iVar10;
    umask(__mask);
    if (iVar10 != -1) {
      pFVar7 = fdopen(iVar10,"r+e");
      piVar4[1] = (int)pFVar7;
      if (pFVar7 != (FILE *)0x0) goto LAB_00011434;
      close(iVar10);
      *piVar4 = -1;
    }
  }
  uVar9 = 0xffffffff;
LAB_0001161c:
  iVar10 = __tls_get_addr(&PTR_000250c8);
  if (*(int *)(iVar10 + 8) == 0 && *(int *)(iVar10 + 0xc) == 0) {
LAB_0001163a:
    iVar10 = __tls_get_addr(&PTR_000250c8);
    FUN_00011f0c(iVar10 + 0x10,2);
    *(ushort *)(iVar10 + 0x10) = *(ushort *)(iVar10 + 0x10) & 0x3fff;
    gettimeofday((timeval *)(iVar10 + 8),(__timezone_ptr_t)0x0);
    *(int *)(iVar10 + 8) = *(int *)(iVar10 + 8) + -1;
  }
LAB_000114ba:
  do {
    gettimeofday(&tStack_40,(__timezone_ptr_t)0x0);
    iVar10 = __tls_get_addr(&PTR_000250c8);
    _Var3 = tStack_40.tv_usec;
    _Var2 = tStack_40.tv_sec;
    if (tStack_40.tv_sec < *(int *)(iVar10 + 8)) {
LAB_000116f8:
      iVar10 = __tls_get_addr(&PTR_000250c8);
      *(__time_t *)(iVar10 + 8) = tStack_40.tv_sec;
      *(__suseconds_t *)(iVar10 + 0xc) = tStack_40.tv_usec;
      iVar13 = 0;
      *(undefined4 *)(iVar10 + 0x14) = 0;
      *(ushort *)(iVar10 + 0x10) = *(short *)(iVar10 + 0x10) + 1U & 0x3fff;
      goto LAB_00011508;
    }
    if (tStack_40.tv_sec != *(int *)(iVar10 + 8)) {
LAB_000114e0:
      iVar10 = __tls_get_addr(&PTR_000250c8);
      iVar13 = 0;
      *(undefined4 *)(iVar10 + 0x14) = 0;
      *(__time_t *)(iVar10 + 8) = tStack_40.tv_sec;
      *(__suseconds_t *)(iVar10 + 0xc) = tStack_40.tv_usec;
      goto LAB_00011508;
    }
    if (tStack_40.tv_usec < *(int *)(iVar10 + 0xc)) goto LAB_000116f8;
    if (tStack_40.tv_usec != *(int *)(iVar10 + 0xc)) goto LAB_000114e0;
    if (*(int *)(iVar10 + 0x14) < 10) {
      iVar13 = *(int *)(iVar10 + 0x14) + 1;
      *(int *)(iVar10 + 0x14) = iVar13;
LAB_00011508:
      uVar14 = _Var3 * 10 + iVar13;
      lVar1 = (longlong)_Var2 * 10000000 + 0x1b21dd213814000;
      uVar5 = (uint)lVar1;
      iVar10 = (int)((ulonglong)lVar1 >> 0x20) + ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar5,uVar14);
      piVar4 = (int *)__tls_get_addr(&PTR_000250c8);
      if (-1 < *piVar4) {
        rewind((FILE *)piVar4[1]);
        iVar13 = fprintf((FILE *)piVar4[1],"clock: %04x tv: %016ld %08ld adj: %08d\n",
                         (uint)*(ushort *)(piVar4 + 4),piVar4[2],piVar4[3],piVar4[5]);
        fflush((FILE *)piVar4[1]);
        iVar13 = ftruncate64(*piVar4,(longlong)iVar13);
        if (iVar13 < 0) {
          fwrite("                   \n",1,0x14,(FILE *)piVar4[1]);
          fflush((FILE *)piVar4[1]);
        }
        puVar6 = (undefined4 *)__tls_get_addr(&PTR_000250c8);
        rewind((FILE *)puVar6[1]);
        flock(*puVar6,8);
      }
      iStack_38 = uVar5 + uVar14;
      iVar13 = __tls_get_addr(&PTR_000250c8);
      uStack_34 = (undefined2)iVar10;
      uStack_2e = DAT_000250e8;
      uStack_32 = (ushort)((uint)iVar10 >> 0x10) & 0xfff | 0x1000;
      uStack_2a = DAT_000250ec;
      uStack_30 = ~((ushort)~(ushort)(((uint)*(ushort *)(iVar13 + 0x10) << 0x11) >> 0x10) >> 1);
      FUN_00011ab4(&iStack_38,param_1);
      return uVar9;
    }
  } while( true );
}



/* FUNCTION uuid_generate_md5 @ 000119a4 */

void uuid_generate_md5(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [6];
  ushort local_7a;
  ushort local_78;
  undefined1 auStack_70 [88];
  
  FUN_000120a0(auStack_70);
  FUN_00012800(auStack_70,param_2,0x10);
  FUN_00012800(auStack_70,param_3,param_4);
  FUN_000128b8(&local_a0,auStack_70);
  local_90 = local_a0;
  uStack_8c = uStack_9c;
  uStack_88 = uStack_98;
  uStack_84 = uStack_94;
  FUN_00011c18(&local_90,auStack_80);
  local_7a = local_7a & 0xfff | 0x3000;
  local_78 = ~((ushort)~(ushort)(((local_78 & 0x3fff) << 0x11) >> 0x10) >> 1);
  FUN_00011ab4(auStack_80,param_1);
  return;
}



/* FUNCTION uuid_generate_sha1 @ 00011a20 */

void uuid_generate_sha1(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [6];
  ushort local_92;
  ushort local_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_74 [92];
  
  FUN_00013914(auStack_74);
  FUN_00013950(auStack_74,param_2,0x10);
  FUN_00013950(auStack_74,param_3,param_4);
  FUN_000139e0(&local_88,auStack_74);
  local_a8 = local_88;
  uStack_a4 = uStack_84;
  uStack_a0 = uStack_80;
  uStack_9c = uStack_7c;
  FUN_00011c18(&local_a8,auStack_98);
  local_92 = local_92 & 0xfff | 0x5000;
  local_90 = ~((ushort)~(ushort)(((local_90 & 0x3fff) << 0x11) >> 0x10) >> 1);
  FUN_00011ab4(auStack_98,param_1);
  return;
}



/* FUNCTION uuid_is_null @ 00011a9c */

undefined4 uuid_is_null(char *param_1)

{
  char *pcVar2;
  char *pcVar1;
  
  pcVar2 = param_1;
  do {
    pcVar1 = pcVar2 + 1;
    if (*pcVar2 != '\0') {
      return 0;
    }
    pcVar2 = pcVar1;
  } while (pcVar1 != param_1 + 0x10);
  return 1;
}



/* FUNCTION FUN_00011ab4 @ 00011ab4 */

void FUN_00011ab4(undefined4 *param_1,undefined1 *param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar2 = *param_1;
  param_2[3] = (char)uVar2;
  param_2[2] = (char)((uint)uVar2 >> 8);
  param_2[1] = (char)((uint)uVar2 >> 0x10);
  *param_2 = (char)((uint)uVar2 >> 0x18);
  uVar1 = *(undefined2 *)(param_1 + 1);
  param_2[5] = (char)uVar1;
  param_2[4] = (char)((ushort)uVar1 >> 8);
  uVar1 = *(undefined2 *)((int)param_1 + 6);
  param_2[7] = (char)uVar1;
  param_2[6] = (char)((ushort)uVar1 >> 8);
  uVar1 = *(undefined2 *)(param_1 + 2);
  param_2[9] = (char)uVar1;
  param_2[8] = (char)((ushort)uVar1 >> 8);
  *(undefined4 *)(param_2 + 10) = *(undefined4 *)((int)param_1 + 10);
  *(undefined2 *)(param_2 + 0xe) = *(undefined2 *)((int)param_1 + 0xe);
  return;
}



/* FUNCTION uuid_parse_range @ 00011af4 */

undefined4 uuid_parse_range(char *param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  ushort **ppuVar2;
  ulong uVar3;
  uint uVar4;
  char *pcVar5;
  undefined1 *puVar6;
  char local_34;
  char local_33;
  undefined1 local_32;
  ulong local_30;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined2 local_28;
  undefined1 auStack_26 [10];
  
  if (param_2 - (int)param_1 != 0x24) {
    return 0xffffffff;
  }
  uVar4 = 0;
  pcVar5 = param_1;
  while ((int)uVar4 < 0x18) {
    if ((int)((0x842100U >> (uVar4 & 0xff)) << 0x1f) < 0) {
      cVar1 = *pcVar5;
      uVar4 = uVar4 + 1;
      pcVar5 = pcVar5 + 1;
      if (cVar1 != '-') {
        return 0xffffffff;
      }
    }
    else {
LAB_00011b1c:
      ppuVar2 = __ctype_b_loc();
      cVar1 = *pcVar5;
      uVar4 = uVar4 + 1;
      pcVar5 = pcVar5 + 1;
      if (-1 < (int)((uint)(*ppuVar2)[cVar1] << 0x13)) {
        return 0xffffffff;
      }
      if (uVar4 == 0x25) {
LAB_00011b36:
        pcVar5 = param_1 + 0x1a;
        local_30 = strtoul(param_1,(char **)0x0,0x10);
        uVar3 = strtoul(param_1 + 9,(char **)0x0,0x10);
        local_2c = (undefined2)uVar3;
        uVar3 = strtoul(param_1 + 0xe,(char **)0x0,0x10);
        local_2a = (undefined2)uVar3;
        uVar3 = strtoul(param_1 + 0x13,(char **)0x0,0x10);
        local_32 = 0;
        local_28 = (undefined2)uVar3;
        puVar6 = auStack_26;
        do {
          local_34 = pcVar5[-2];
          local_33 = pcVar5[-1];
          pcVar5 = pcVar5 + 2;
          uVar3 = strtoul(&local_34,(char **)0x0,0x10);
          *puVar6 = (char)uVar3;
          puVar6 = puVar6 + 1;
        } while (param_1 + 0x26 != pcVar5);
        FUN_00011ab4(&local_30,param_3);
        return 0;
      }
    }
  }
  if (uVar4 == 0x24) {
    cVar1 = *pcVar5;
    if ((cVar1 != 0) && (ppuVar2 = __ctype_b_loc(), -1 < (int)((uint)(*ppuVar2)[cVar1] << 0x13))) {
      return 0xffffffff;
    }
    goto LAB_00011b36;
  }
  goto LAB_00011b1c;
}



/* FUNCTION uuid_parse @ 00011bf4 */

/* WARNING: Removing unreachable block (ram,0x00011bec) */

undefined4 uuid_parse(char *param_1,undefined4 param_2)

{
  char cVar1;
  ushort **ppuVar2;
  ulong uVar3;
  size_t sVar4;
  uint uVar5;
  char *pcVar6;
  undefined1 *puVar7;
  char cStack_34;
  char cStack_33;
  undefined1 uStack_32;
  ulong uStack_30;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  undefined2 uStack_28;
  undefined1 auStack_26 [18];
  
  sVar4 = strlen(param_1);
  if (sVar4 != 0x24) {
    return 0xffffffff;
  }
  uVar5 = 0;
  pcVar6 = param_1;
  while ((int)uVar5 < 0x18) {
    if ((int)((0x842100U >> (uVar5 & 0xff)) << 0x1f) < 0) {
      cVar1 = *pcVar6;
      uVar5 = uVar5 + 1;
      pcVar6 = pcVar6 + 1;
      if (cVar1 != '-') {
        return 0xffffffff;
      }
    }
    else {
LAB_00011b1c:
      ppuVar2 = __ctype_b_loc();
      cVar1 = *pcVar6;
      uVar5 = uVar5 + 1;
      pcVar6 = pcVar6 + 1;
      if (-1 < (int)((uint)(*ppuVar2)[cVar1] << 0x13)) {
        return 0xffffffff;
      }
      if (uVar5 == 0x25) {
LAB_00011b36:
        pcVar6 = param_1 + 0x1a;
        uStack_30 = strtoul(param_1,(char **)0x0,0x10);
        uVar3 = strtoul(param_1 + 9,(char **)0x0,0x10);
        uStack_2c = (undefined2)uVar3;
        uVar3 = strtoul(param_1 + 0xe,(char **)0x0,0x10);
        uStack_2a = (undefined2)uVar3;
        uVar3 = strtoul(param_1 + 0x13,(char **)0x0,0x10);
        uStack_32 = 0;
        uStack_28 = (undefined2)uVar3;
        puVar7 = auStack_26;
        do {
          cStack_34 = pcVar6[-2];
          cStack_33 = pcVar6[-1];
          pcVar6 = pcVar6 + 2;
          uVar3 = strtoul(&cStack_34,(char **)0x0,0x10);
          *puVar7 = (char)uVar3;
          puVar7 = puVar7 + 1;
        } while (param_1 + 0x26 != pcVar6);
        FUN_00011ab4(&uStack_30,param_2);
        return 0;
      }
    }
  }
  if (uVar5 == 0x24) {
    cVar1 = *pcVar6;
    if ((cVar1 != 0) && (ppuVar2 = __ctype_b_loc(), -1 < (int)((uint)(*ppuVar2)[cVar1] << 0x13))) {
      return 0xffffffff;
    }
    goto LAB_00011b36;
  }
  goto LAB_00011b1c;
}



/* FUNCTION FUN_00011c18 @ 00011c18 */

void FUN_00011c18(ushort *param_1,uint *param_2)

{
  *param_2 = (uint)*(byte *)((int)param_1 + 3) |
             ((uint)(byte)param_1[1] | ((*param_1 & 0xff) << 8 | (uint)(*param_1 >> 8)) << 8) << 8;
  *(ushort *)(param_2 + 1) = param_1[2] << 8 | param_1[2] >> 8;
  *(ushort *)((int)param_2 + 6) = param_1[3] << 8 | param_1[3] >> 8;
  *(ushort *)(param_2 + 2) = param_1[4] << 8 | param_1[4] >> 8;
  *(undefined4 *)((int)param_2 + 10) = *(undefined4 *)(param_1 + 5);
  *(ushort *)((int)param_2 + 0xe) = param_1[7];
  return;
}



/* FUNCTION uuid_unparse_upper @ 00011c98 */

void uuid_unparse_upper(int param_1,char *param_2)

{
  char cVar1;
  byte *pbVar2;
  uint uVar3;
  char *pcVar4;
  uint uVar5;
  bool bVar6;
  
  pbVar2 = (byte *)(param_1 + -1);
  uVar5 = 0;
  do {
    uVar3 = uVar5 & 0xfffffffd;
    uVar5 = uVar5 + 1;
    bVar6 = (uVar3 - 4 & 0xfffffffb) == 0;
    pcVar4 = param_2;
    if (bVar6) {
      pcVar4 = param_2 + 1;
      *param_2 = '-';
    }
    pbVar2 = pbVar2 + 1;
    if (!bVar6) {
      pcVar4 = param_2;
    }
    cVar1 = "0123456789ABCDEF0123456789abcdefdns"[*pbVar2 & 0xf];
    param_2 = pcVar4 + 2;
    *pcVar4 = "0123456789ABCDEF0123456789abcdefdns"[*pbVar2 >> 4];
    pcVar4[1] = cVar1;
  } while (uVar5 != 0x10);
  pcVar4[2] = '\0';
  return;
}



/* FUNCTION uuid_unparse @ 00011ca4 */

void uuid_unparse(int param_1,char *param_2)

{
  char cVar1;
  byte *pbVar2;
  uint uVar3;
  char *pcVar4;
  uint uVar5;
  bool bVar6;
  
  pbVar2 = (byte *)(param_1 + -1);
  uVar5 = 0;
  do {
    uVar3 = uVar5 & 0xfffffffd;
    uVar5 = uVar5 + 1;
    bVar6 = (uVar3 - 4 & 0xfffffffb) == 0;
    pcVar4 = param_2;
    if (bVar6) {
      pcVar4 = param_2 + 1;
      *param_2 = '-';
    }
    pbVar2 = pbVar2 + 1;
    if (!bVar6) {
      pcVar4 = param_2;
    }
    cVar1 = "0123456789ABCDEF0123456789abcdefdns"[(*pbVar2 & 0xf) + 0x10];
    param_2 = pcVar4 + 2;
    *pcVar4 = "0123456789ABCDEF0123456789abcdefdns"[(*pbVar2 >> 4) + 0x10];
    pcVar4[1] = cVar1;
  } while (uVar5 != 0x10);
  pcVar4[2] = '\0';
  return;
}



/* FUNCTION uuid_unparse_lower @ 00011cb0 */

void uuid_unparse_lower(int param_1,char *param_2)

{
  char cVar1;
  byte *pbVar2;
  uint uVar3;
  char *pcVar4;
  uint uVar5;
  bool bVar6;
  
  pbVar2 = (byte *)(param_1 + -1);
  uVar5 = 0;
  do {
    uVar3 = uVar5 & 0xfffffffd;
    uVar5 = uVar5 + 1;
    bVar6 = (uVar3 - 4 & 0xfffffffb) == 0;
    pcVar4 = param_2;
    if (bVar6) {
      pcVar4 = param_2 + 1;
      *param_2 = '-';
    }
    pbVar2 = pbVar2 + 1;
    if (!bVar6) {
      pcVar4 = param_2;
    }
    cVar1 = "0123456789ABCDEF0123456789abcdefdns"[(*pbVar2 & 0xf) + 0x10];
    param_2 = pcVar4 + 2;
    *pcVar4 = "0123456789ABCDEF0123456789abcdefdns"[(*pbVar2 >> 4) + 0x10];
    pcVar4[1] = cVar1;
  } while (uVar5 != 0x10);
  pcVar4[2] = '\0';
  return;
}



/* FUNCTION uuid_time @ 00011cb8 */

undefined4 uuid_time(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar3;
  uint local_28;
  ushort local_24;
  ushort local_22;
  
  FUN_00011c18(param_1,&local_28);
  iVar3 = ((local_22 & 0xfff) << 0x10 | (uint)local_24) + 0xfe4de22d + (uint)(0x13813fff < local_28)
  ;
  uVar1 = FUN_00013e18(local_28 + 0xec7ec000,iVar3,10000000,0);
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = uVar1;
    FUN_00013e18(local_28 + 0xec7ec000,iVar3,10000000,0);
    uVar2 = FUN_00013e18(extraout_r2,extraout_r3,10,0);
    param_2[1] = uVar2;
  }
  return uVar1;
}



/* FUNCTION uuid_type @ 00011d38 */

ushort uuid_type(undefined4 param_1)

{
  undefined1 auStack_18 [6];
  ushort local_12;
  
  FUN_00011c18(param_1,auStack_18);
  return local_12 >> 0xc;
}



/* FUNCTION uuid_variant @ 00011d50 */

undefined4 uuid_variant(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 auStack_18 [8];
  ushort local_10;
  
  FUN_00011c18(param_1,auStack_18);
  if ((int)((uint)local_10 << 0x10) < 0) {
    if ((int)((uint)local_10 << 0x11) < 0) {
      if ((local_10 & 0x2000) == 0) {
        uVar1 = 2;
      }
      else {
        uVar1 = 3;
      }
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* FUNCTION uuid_get_template @ 00011d80 */

undefined * uuid_get_template(char *param_1)

{
  int iVar1;
  
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    iVar1 = strcmp(param_1,"dns");
    if (iVar1 == 0) {
      return &DAT_0001406c;
    }
    iVar1 = strcmp(param_1,"url");
    if (iVar1 == 0) {
      return &DAT_0001405c;
    }
    iVar1 = strcmp(param_1,"oid");
    if (iVar1 == 0) {
      return &DAT_0001404c;
    }
    iVar1 = strcmp(param_1,"x500");
    if (iVar1 == 0) {
      return &DAT_0001407c;
    }
    iVar1 = strcmp(param_1,"x.500");
    if (iVar1 == 0) {
      return &DAT_0001407c;
    }
  }
  return (undefined *)0x0;
}



/* FUNCTION FUN_00011e18 @ 00011e18 */

void FUN_00011e18(void)

{
  __pid_t _Var1;
  __uid_t _Var2;
  int iVar3;
  uint uVar4;
  timeval local_18;
  
  gettimeofday(&local_18,(__timezone_ptr_t)0x0);
  _Var1 = getpid();
  _Var2 = getuid();
  srandom(_Var2 ^ local_18.tv_sec ^ local_18.tv_usec ^ _Var1 << 0x10);
  _Var1 = getpid();
  iVar3 = __tls_get_addr(&PTR_000250c8);
  *(ushort *)(iVar3 + 0x2c) = (ushort)local_18.tv_sec ^ (ushort)_Var1;
  _Var1 = getppid();
  *(ushort *)(iVar3 + 0x2e) = (ushort)_Var1 ^ (ushort)local_18.tv_usec;
  *(ushort *)(iVar3 + 0x30) =
       (ushort)((uint)local_18.tv_usec >> 0x10) ^ (ushort)((uint)local_18.tv_sec >> 0x10);
  gettimeofday(&local_18,(__timezone_ptr_t)0x0);
  for (uVar4 = (local_18.tv_sec ^ local_18.tv_usec) & 0x1f; uVar4 != 0; uVar4 = uVar4 - 1) {
    random();
  }
  return;
}



/* FUNCTION FUN_00011eac @ 00011eac */

int FUN_00011eac(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = open64("/dev/urandom",0x80000);
  if (iVar1 == -1) {
    iVar1 = open64("/dev/random",0x80800);
  }
  if ((iVar1 < 0) || (uVar2 = fcntl64(iVar1,1), (int)uVar2 < 0)) {
    FUN_00011e18();
    return iVar1;
  }
  fcntl64(iVar1,2,uVar2 | 1);
  FUN_00011e18();
  return iVar1;
}



/* FUNCTION FUN_00011f0c @ 00011f0c */

void FUN_00011f0c(byte *param_1,uint param_2)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  ssize_t sVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  bool bVar9;
  timespec local_30;
  
  if (param_2 == 0) {
    piVar2 = __errno_location();
    if ((*piVar2 == 0x26) && (iVar7 = FUN_00011eac(), -1 < iVar7)) {
      close(iVar7);
    }
    FUN_00011e18();
    iVar7 = __tls_get_addr(&PTR_000250c8);
    local_30.tv_sec = *(__time_t *)(iVar7 + 0x2c);
    uVar1 = *(ushort *)(iVar7 + 0x30);
    local_30.tv_nsec = CONCAT22(local_30.tv_nsec._2_2_,(short)*(undefined4 *)(iVar7 + 0x30));
    lVar4 = syscall(0xe0);
    *(ushort *)(iVar7 + 0x30) = uVar1 ^ (ushort)lVar4;
  }
  else {
    piVar2 = __errno_location();
    iVar7 = 0;
    uVar6 = param_2;
    pbVar8 = param_1;
    do {
      while( true ) {
        *piVar2 = 0;
        iVar3 = getrandom(pbVar8,uVar6,1);
        if (0 < iVar3) break;
        iVar3 = *piVar2;
        bVar9 = iVar7 == 7;
        if (iVar7 < 8) {
          bVar9 = iVar3 == 0xb;
        }
        iVar7 = iVar7 + 1;
        if (!bVar9) goto LAB_00011f56;
        local_30.tv_sec = 0;
        local_30.tv_nsec = 125000000;
        nanosleep(&local_30,(timespec *)0x0);
      }
      uVar6 = uVar6 - iVar3;
      pbVar8 = pbVar8 + iVar3;
      iVar7 = 0;
    } while (uVar6 != 0);
    iVar3 = *piVar2;
LAB_00011f56:
    if ((iVar3 == 0x26) && (iVar7 = FUN_00011eac(), -1 < iVar7)) {
      if (uVar6 != 0) {
        iVar3 = 0;
        do {
          while (sVar5 = read(iVar7,pbVar8,uVar6), sVar5 < 1) {
            if (8 < iVar3) goto LAB_00012024;
            local_30.tv_sec = 0;
            local_30.tv_nsec = 125000000;
            iVar3 = iVar3 + 1;
            nanosleep(&local_30,(timespec *)0x0);
          }
          uVar6 = uVar6 - sVar5;
          pbVar8 = pbVar8 + sVar5;
          iVar3 = 0;
        } while (uVar6 != 0);
      }
LAB_00012024:
      close(iVar7);
    }
    FUN_00011e18();
    uVar6 = 0;
    pbVar8 = param_1;
    do {
      lVar4 = random();
      uVar6 = uVar6 + 1;
      *pbVar8 = *pbVar8 ^ (byte)(lVar4 >> 7);
      pbVar8 = pbVar8 + 1;
    } while (uVar6 < param_2);
    uVar6 = 0;
    iVar7 = __tls_get_addr(&PTR_000250c8);
    local_30.tv_sec = *(__time_t *)(iVar7 + 0x2c);
    uVar1 = *(ushort *)(iVar7 + 0x30);
    local_30.tv_nsec = CONCAT22(local_30.tv_nsec._2_2_,(short)*(undefined4 *)(iVar7 + 0x30));
    lVar4 = syscall(0xe0);
    *(ushort *)(iVar7 + 0x30) = uVar1 ^ (ushort)lVar4;
    do {
      uVar6 = uVar6 + 1;
      lVar4 = jrand48((ushort *)&local_30);
      *param_1 = *param_1 ^ (byte)(lVar4 >> 7);
      param_1 = param_1 + 1;
    } while (uVar6 < param_2);
  }
  iVar7 = __tls_get_addr(&PTR_000250c8);
  *(__time_t *)(iVar7 + 0x2c) = local_30.tv_sec;
  return;
}



/* FUNCTION FUN_000120a0 @ 000120a0 */

void FUN_000120a0(undefined4 *param_1)

{
  *param_1 = 0x67452301;
  param_1[1] = 0xefcdab89;
  param_1[2] = 0x98badcfe;
  param_1[3] = 0x10325476;
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}



/* FUNCTION FUN_000120d0 @ 000120d0 */

void FUN_000120d0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  
  iVar1 = *param_2;
  iVar10 = param_2[1];
  uVar6 = ((param_1[3] ^ param_1[2]) & param_1[1] ^ param_1[3]) + iVar1 + -0x28955b88 + *param_1;
  uVar7 = param_1[1] + (uVar6 >> 0x19 | uVar6 * 0x80);
  iVar13 = param_2[2];
  uVar6 = ((param_1[1] ^ param_1[2]) & uVar7 ^ param_1[2]) + iVar10 + -0x173848aa + param_1[3];
  iVar2 = param_2[3];
  uVar15 = uVar7 + (uVar6 >> 0x14 | uVar6 * 0x1000);
  iVar14 = param_2[4];
  uVar6 = ((param_1[1] ^ uVar7) & uVar15 ^ param_1[1]) + iVar13 + 0x242070db + param_1[2];
  uVar11 = uVar15 + (uVar6 >> 0xf | uVar6 * 0x20000);
  uVar6 = ((uVar7 ^ uVar15) & uVar11 ^ uVar7) + iVar2 + -0x3e423112 + param_1[1];
  iVar20 = param_2[7];
  uVar21 = uVar11 + (uVar6 >> 10 | uVar6 * 0x400000);
  iVar3 = param_2[5];
  uVar6 = ((uVar15 ^ uVar11) & uVar21 ^ uVar15) + uVar7 + iVar14 + -0xa83f051;
  uVar7 = uVar21 + (uVar6 >> 0x19 | uVar6 * 0x80);
  iVar8 = param_2[6];
  uVar6 = ((uVar11 ^ uVar21) & uVar7 ^ uVar11) + iVar3 + 0x4787c62a + uVar15;
  uVar6 = uVar7 + (uVar6 >> 0x14 | uVar6 * 0x1000);
  uVar11 = ((uVar21 ^ uVar7) & uVar6 ^ uVar21) + uVar11 + iVar8 + -0x57cfb9ed;
  uVar15 = uVar6 + (uVar11 >> 0xf | uVar11 * 0x20000);
  iVar9 = param_2[8];
  uVar11 = ((uVar7 ^ uVar6) & uVar15 ^ uVar7) + iVar20 + -0x2b96aff + uVar21;
  uVar21 = uVar15 + (uVar11 >> 10 | uVar11 * 0x400000);
  iVar18 = param_2[0xc];
  iVar19 = param_2[0xe];
  iVar12 = param_2[9];
  uVar7 = ((uVar6 ^ uVar15) & uVar21 ^ uVar6) + uVar7 + iVar9 + 0x698098d8;
  uVar11 = uVar21 + (uVar7 >> 0x19 | uVar7 * 0x80);
  iVar4 = param_2[10];
  uVar6 = ((uVar15 ^ uVar21) & uVar11 ^ uVar15) + iVar12 + -0x74bb0851 + uVar6;
  uVar16 = uVar11 + (uVar6 >> 0x14 | uVar6 * 0x1000);
  iVar5 = param_2[0xb];
  uVar6 = uVar15 + iVar4 + -0xa44f + ((uVar21 ^ uVar11) & uVar16 ^ uVar21);
  uVar15 = uVar16 + (uVar6 >> 0xf | uVar6 * 0x20000);
  uVar6 = ((uVar11 ^ uVar16) & uVar15 ^ uVar11) + uVar21 + iVar5 + -0x76a32842;
  iVar22 = param_2[0xd];
  uVar7 = uVar15 + (uVar6 >> 10 | uVar6 * 0x400000);
  uVar6 = ((uVar16 ^ uVar15) & uVar7 ^ uVar16) + uVar11 + iVar18 + 0x6b901122;
  uVar11 = uVar7 + (uVar6 >> 0x19 | uVar6 * 0x80);
  uVar6 = ((uVar15 ^ uVar7) & uVar11 ^ uVar15) + uVar16 + iVar22 + -0x2678e6d;
  iVar17 = param_2[0xf];
  uVar21 = uVar11 + (uVar6 >> 0x14 | uVar6 * 0x1000);
  uVar6 = ((uVar7 ^ uVar11) & uVar21 ^ uVar7) + uVar15 + iVar19 + -0x5986bc72;
  uVar6 = uVar21 + (uVar6 >> 0xf | uVar6 * 0x20000);
  uVar7 = ((uVar11 ^ uVar21) & uVar6 ^ uVar11) + uVar7 + iVar17 + 0x49b40821;
  uVar16 = uVar6 + (uVar7 >> 10 | uVar7 * 0x400000);
  uVar7 = ((uVar6 ^ uVar16) & uVar21 ^ uVar6) + uVar11 + iVar10 + -0x9e1da9e;
  uVar15 = uVar16 + (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar7 = iVar8 + -0x3fbf4cc0 + uVar21 + ((uVar16 ^ uVar15) & uVar6 ^ uVar16);
  uVar21 = uVar15 + (uVar7 >> 0x17 | uVar7 * 0x200);
  uVar6 = iVar5 + 0x265e5a51 + uVar6 + ((uVar15 ^ uVar21) & uVar16 ^ uVar15);
  uVar7 = uVar21 + (uVar6 >> 0x12 | uVar6 * 0x4000);
  uVar6 = iVar1 + -0x16493856 + uVar16 + ((uVar21 ^ uVar7) & uVar15 ^ uVar21);
  uVar11 = uVar7 + (uVar6 >> 0xc | uVar6 * 0x100000);
  uVar6 = ((uVar7 ^ uVar11) & uVar21 ^ uVar7) + iVar3 + -0x29d0efa3 + uVar15;
  uVar6 = uVar11 + (uVar6 >> 0x1b | uVar6 * 0x20);
  uVar15 = iVar4 + 0x2441453 + uVar21 + ((uVar11 ^ uVar6) & uVar7 ^ uVar11);
  uVar16 = uVar6 + (uVar15 >> 0x17 | uVar15 * 0x200);
  uVar7 = iVar17 + -0x275e197f + uVar7 + ((uVar6 ^ uVar16) & uVar11 ^ uVar6);
  uVar15 = uVar16 + (uVar7 >> 0x12 | uVar7 * 0x4000);
  uVar7 = iVar14 + -0x182c0438 + uVar11 + ((uVar16 ^ uVar15) & uVar6 ^ uVar16);
  uVar21 = uVar15 + (uVar7 >> 0xc | uVar7 * 0x100000);
  uVar6 = ((uVar15 ^ uVar21) & uVar16 ^ uVar15) + iVar12 + 0x21e1cde6 + uVar6;
  uVar7 = uVar21 + (uVar6 >> 0x1b | uVar6 * 0x20);
  uVar6 = iVar19 + -0x3cc8f82a + uVar16 + ((uVar21 ^ uVar7) & uVar15 ^ uVar21);
  uVar11 = uVar7 + (uVar6 >> 0x17 | uVar6 * 0x200);
  uVar6 = iVar2 + -0xb2af279 + uVar15 + ((uVar7 ^ uVar11) & uVar21 ^ uVar7);
  uVar6 = uVar11 + (uVar6 >> 0x12 | uVar6 * 0x4000);
  uVar15 = iVar9 + 0x455a14ed + uVar21 + ((uVar11 ^ uVar6) & uVar7 ^ uVar11);
  uVar15 = uVar6 + (uVar15 >> 0xc | uVar15 * 0x100000);
  uVar7 = ((uVar6 ^ uVar15) & uVar11 ^ uVar6) + iVar22 + -0x561c16fb + uVar7;
  uVar21 = uVar15 + (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar7 = iVar13 + -0x3105c08 + uVar11 + ((uVar15 ^ uVar21) & uVar6 ^ uVar15);
  uVar11 = uVar21 + (uVar7 >> 0x17 | uVar7 * 0x200);
  uVar6 = iVar20 + 0x676f02d9 + uVar6 + ((uVar21 ^ uVar11) & uVar15 ^ uVar21);
  uVar7 = uVar11 + (uVar6 >> 0x12 | uVar6 * 0x4000);
  uVar6 = iVar18 + -0x72d5b376 + uVar15 + (uVar21 & (uVar11 ^ uVar7) ^ uVar11);
  uVar15 = uVar7 + (uVar6 >> 0xc | uVar6 * 0x100000);
  uVar6 = (uVar11 ^ uVar7 ^ uVar15) + iVar3 + -0x5c6be + uVar21;
  uVar6 = uVar15 + (uVar6 >> 0x1c | uVar6 * 0x10);
  uVar11 = (uVar7 ^ uVar15 ^ uVar6) + iVar9 + -0x788e097f + uVar11;
  uVar11 = uVar6 + (uVar11 >> 0x15 | uVar11 * 0x800);
  uVar7 = (uVar15 ^ uVar6 ^ uVar11) + iVar5 + 0x6d9d6122 + uVar7;
  uVar21 = uVar11 + (uVar7 >> 0x10 | uVar7 * 0x10000);
  uVar7 = (uVar6 ^ uVar11 ^ uVar21) + iVar19 + -0x21ac7f4 + uVar15;
  uVar7 = uVar21 + (uVar7 >> 9 | uVar7 * 0x800000);
  uVar6 = (uVar11 ^ uVar21 ^ uVar7) + iVar10 + -0x5b4115bc + uVar6;
  uVar15 = uVar7 + (uVar6 >> 0x1c | uVar6 * 0x10);
  uVar6 = (uVar21 ^ uVar7 ^ uVar15) + iVar14 + 0x4bdecfa9 + uVar11;
  uVar16 = uVar15 + (uVar6 >> 0x15 | uVar6 * 0x800);
  uVar6 = (uVar7 ^ uVar15 ^ uVar16) + iVar20 + -0x944b4a0 + uVar21;
  uVar6 = uVar16 + (uVar6 >> 0x10 | uVar6 * 0x10000);
  uVar7 = (uVar15 ^ uVar16 ^ uVar6) + iVar4 + -0x41404390 + uVar7;
  uVar11 = uVar6 + (uVar7 >> 9 | uVar7 * 0x800000);
  uVar7 = (uVar16 ^ uVar6 ^ uVar11) + iVar22 + 0x289b7ec6 + uVar15;
  uVar21 = uVar11 + (uVar7 >> 0x1c | uVar7 * 0x10);
  uVar7 = (uVar6 ^ uVar11 ^ uVar21) + iVar1 + -0x155ed806 + uVar16;
  uVar7 = uVar21 + (uVar7 >> 0x15 | uVar7 * 0x800);
  uVar6 = (uVar11 ^ uVar21 ^ uVar7) + iVar2 + -0x2b10cf7b + uVar6;
  uVar15 = uVar7 + (uVar6 >> 0x10 | uVar6 * 0x10000);
  uVar6 = (uVar21 ^ uVar7 ^ uVar15) + iVar8 + 0x4881d05 + uVar11;
  uVar11 = uVar15 + (uVar6 >> 9 | uVar6 * 0x800000);
  uVar6 = (uVar7 ^ uVar15 ^ uVar11) + iVar12 + -0x262b2fc7 + uVar21;
  uVar6 = uVar11 + (uVar6 >> 0x1c | uVar6 * 0x10);
  uVar7 = (uVar15 ^ uVar11 ^ uVar6) + iVar18 + -0x1924661b + uVar7;
  uVar7 = uVar6 + (uVar7 >> 0x15 | uVar7 * 0x800);
  uVar15 = (uVar11 ^ uVar6 ^ uVar7) + iVar17 + 0x1fa27cf8 + uVar15;
  uVar15 = uVar7 + (uVar15 >> 0x10 | uVar15 * 0x10000);
  uVar11 = iVar13 + -0x3b53a99b + uVar11 + (uVar6 ^ uVar7 ^ uVar15);
  uVar21 = uVar15 + (uVar11 >> 9 | uVar11 * 0x800000);
  uVar6 = ((uVar21 | ~uVar7) ^ uVar15) + iVar1 + -0xbd6ddbc + uVar6;
  uVar11 = uVar21 + (uVar6 >> 0x1a | uVar6 * 0x40);
  uVar6 = iVar20 + 0x432aff97 + uVar7 + ((uVar11 | ~uVar15) ^ uVar21);
  uVar6 = uVar11 + (uVar6 >> 0x16 | uVar6 * 0x400);
  uVar7 = iVar19 + -0x546bdc59 + uVar15 + ((uVar6 | ~uVar21) ^ uVar11);
  uVar15 = uVar6 + (uVar7 >> 0x11 | uVar7 * 0x8000);
  uVar7 = iVar3 + -0x36c5fc7 + uVar21 + ((uVar15 | ~uVar11) ^ uVar6);
  uVar7 = uVar15 + (uVar7 >> 0xb | uVar7 * 0x200000);
  uVar11 = iVar18 + 0x655b59c3 + uVar11 + ((uVar7 | ~uVar6) ^ uVar15);
  uVar11 = uVar7 + (uVar11 >> 0x1a | uVar11 * 0x40);
  uVar6 = iVar2 + -0x70f3336e + uVar6 + ((uVar11 | ~uVar15) ^ uVar7);
  uVar21 = uVar11 + (uVar6 >> 0x16 | uVar6 * 0x400);
  uVar6 = iVar4 + -0x100b83 + uVar15 + ((uVar21 | ~uVar7) ^ uVar11);
  uVar6 = uVar21 + (uVar6 >> 0x11 | uVar6 * 0x8000);
  uVar7 = ((uVar6 | ~uVar11) ^ uVar21) + iVar10 + -0x7a7ba22f + uVar7;
  uVar15 = uVar6 + (uVar7 >> 0xb | uVar7 * 0x200000);
  uVar7 = ((uVar15 | ~uVar21) ^ uVar6) + iVar9 + 0x6fa87e4f + uVar11;
  uVar16 = uVar15 + (uVar7 >> 0x1a | uVar7 * 0x40);
  uVar7 = ((uVar16 | ~uVar6) ^ uVar15) + iVar17 + -0x1d31920 + uVar21;
  uVar11 = uVar16 + (uVar7 >> 0x16 | uVar7 * 0x400);
  uVar6 = iVar8 + -0x5cfebcec + uVar6 + ((uVar11 | ~uVar15) ^ uVar16);
  uVar21 = uVar11 + (uVar6 >> 0x11 | uVar6 * 0x8000);
  uVar6 = iVar22 + 0x4e0811a1 + uVar15 + ((uVar21 | ~uVar16) ^ uVar11);
  uVar15 = uVar21 + (uVar6 >> 0xb | uVar6 * 0x200000);
  uVar6 = iVar14 + -0x8ac817e + uVar16 + ((uVar15 | ~uVar11) ^ uVar21);
  uVar7 = uVar15 + (uVar6 >> 0x1a | uVar6 * 0x40);
  *param_1 = *param_1 + uVar7;
  uVar6 = iVar5 + -0x42c50dcb + uVar11 + ((uVar7 | ~uVar21) ^ uVar15);
  uVar11 = uVar7 + (uVar6 >> 0x16 | uVar6 * 0x400);
  param_1[3] = param_1[3] + uVar11;
  uVar6 = iVar13 + 0x2ad7d2bb + uVar21 + ((uVar11 | ~uVar15) ^ uVar7);
  uVar6 = uVar11 + (uVar6 >> 0x11 | uVar6 * 0x8000);
  uVar7 = iVar12 + -0x14792c6f + uVar15 + ((uVar6 | ~uVar7) ^ uVar11);
  param_1[2] = uVar6 + param_1[2];
  param_1[1] = param_1[1] + uVar6 + (uVar7 >> 0xb | uVar7 * 0x200000);
  return;
}



/* FUNCTION FUN_00012800 @ 00012800 */

void FUN_00012800(int param_1,undefined4 *param_2,size_t param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  
  uVar6 = *(uint *)(param_1 + 0x10);
  uVar10 = (uVar6 & 0x1ff) >> 3;
  *(size_t *)(param_1 + 0x10) = param_3 * 8 + uVar6;
  iVar4 = *(int *)(param_1 + 0x14);
  puVar9 = (undefined4 *)(param_1 + 0x18);
  if (CARRY4(param_3 * 8,uVar6)) {
    iVar4 = iVar4 + 1;
  }
  *(size_t *)(param_1 + 0x14) = iVar4 + (param_3 >> 0x1d);
  puVar7 = param_2;
  if ((uVar6 & 0x1f8) != 0) {
    uVar6 = 0x40 - uVar10;
    puVar1 = (undefined4 *)((int)puVar9 + uVar10);
    if (param_3 < uVar6) goto LAB_0001100c;
    puVar7 = (undefined4 *)((int)param_2 + uVar6);
    memcpy(puVar1,param_2,uVar6);
    FUN_000120d0(param_1,puVar9);
    param_3 = (param_3 - 0x40) + uVar10;
  }
  if (param_3 < 0x40) {
    param_2 = puVar7;
  }
  else {
    param_2 = (undefined4 *)((param_3 - 0x40 & 0xffffffc0) + 0x40 + (int)puVar7);
    do {
      puVar11 = puVar7 + 0x10;
      puVar1 = puVar9;
      puVar8 = puVar7;
      do {
        puVar7 = puVar8 + 4;
        uVar2 = puVar8[1];
        uVar5 = puVar8[2];
        uVar3 = puVar8[3];
        *puVar1 = *puVar8;
        puVar1[1] = uVar2;
        puVar1[2] = uVar5;
        puVar1[3] = uVar3;
        puVar1 = puVar1 + 4;
        puVar8 = puVar7;
      } while (puVar7 != puVar11);
      FUN_000120d0(param_1,puVar9);
    } while (puVar7 != param_2);
    param_3 = param_3 & 0x3f;
  }
  puVar1 = puVar9;
LAB_0001100c:
  memcpy(puVar1,param_2,param_3);
  return;
}



/* FUNCTION FUN_000128b8 @ 000128b8 */

void FUN_000128b8(undefined4 *param_1,undefined4 *param_2)

{
  void *__s;
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  puVar3 = param_2 + 6;
  uVar1 = (param_2[4] & 0x1ff) >> 3;
  __s = (void *)((int)puVar3 + uVar1 + 1);
  *(undefined1 *)((int)puVar3 + uVar1) = 0x80;
  if (0x3f - uVar1 < 8) {
    memset(__s,0,0x3f - uVar1);
    FUN_000120d0(param_2,puVar3);
    uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *puVar3 = 0;
    param_2[7] = uVar2;
    param_2[8] = uVar4;
    param_2[9] = uVar5;
    param_2[10] = 0;
    param_2[0xb] = uVar2;
    param_2[0xc] = uVar4;
    param_2[0xd] = uVar5;
    param_2[0xe] = 0;
    param_2[0xf] = uVar2;
    param_2[0x10] = uVar4;
    param_2[0x11] = uVar5;
    param_2[0x12] = 0;
    param_2[0x13] = uVar2;
  }
  else {
    memset(__s,0,0x37 - uVar1);
  }
  param_2[0x14] = param_2[4];
  param_2[0x15] = param_2[5];
  FUN_000120d0(param_2,puVar3);
  uVar5 = param_2[1];
  uVar4 = param_2[2];
  uVar2 = param_2[3];
  *param_1 = *param_2;
  param_1[1] = uVar5;
  param_1[2] = uVar4;
  param_1[3] = uVar2;
  memset(param_2,0,0x58);
  return;
}



/* FUNCTION FUN_00012944 @ 00012944 */

void FUN_00012944(uint *param_1,uint *param_2)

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
  uint *puVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint *puVar21;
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
  uint local_68 [7];
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  
  puVar13 = param_2;
  puVar21 = local_68;
  do {
    puVar14 = puVar13 + 4;
    uVar3 = puVar13[1];
    uVar10 = puVar13[2];
    uVar12 = puVar13[3];
    *puVar21 = *puVar13;
    puVar21[1] = uVar3;
    puVar21[2] = uVar10;
    puVar21[3] = uVar12;
    puVar13 = puVar14;
    puVar21 = puVar21 + 4;
  } while (puVar14 != param_2 + 0x10);
  uVar11 = param_1[3];
  uVar18 = param_1[2];
  uVar24 = *param_1;
  uVar15 = param_1[1];
  uVar3 = uVar15 >> 2 | uVar15 << 0x1e;
  uVar29 = local_68[0] << 0x18 | (local_68[0] >> 8 & 0xff) << 0x10 |
           (local_68[0] >> 0x10 & 0xff) << 8 | local_68[0] >> 0x18;
  uVar22 = uVar29 + ((uVar18 ^ uVar11) & uVar15 ^ uVar11) +
                    param_1[4] + 0x5a827999 + (uVar24 >> 0x1b | uVar24 << 5);
  uVar16 = local_68[1] << 0x18 | (local_68[1] >> 8 & 0xff) << 0x10 |
           (local_68[1] >> 0x10 & 0xff) << 8 | local_68[1] >> 0x18;
  uVar10 = uVar24 >> 2 | uVar24 << 0x1e;
  uVar4 = ((uVar18 ^ uVar3) & uVar24 ^ uVar18) + uVar11 + 0x5a827999 + uVar16 +
          (uVar22 >> 0x1b | uVar22 * 0x20);
  uVar12 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar17 = local_68[2] << 0x18 | (local_68[2] >> 8 & 0xff) << 0x10 |
           (local_68[2] >> 0x10 & 0xff) << 8 | local_68[2] >> 0x18;
  uVar19 = local_68[3] << 0x18 | (local_68[3] >> 8 & 0xff) << 0x10 |
           (local_68[3] >> 0x10 & 0xff) << 8 | local_68[3] >> 0x18;
  uVar28 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar22 = ((uVar3 ^ uVar10) & uVar22 ^ uVar3) + uVar18 + 0x5a827999 + uVar17 +
           (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar5 = local_68[5] << 0x18 | (local_68[5] >> 8 & 0xff) << 0x10 |
          (local_68[5] >> 0x10 & 0xff) << 8 | local_68[5] >> 0x18;
  uVar20 = local_68[4] << 0x18 | (local_68[4] >> 8 & 0xff) << 0x10 |
           (local_68[4] >> 0x10 & 0xff) << 8 | local_68[4] >> 0x18;
  uVar26 = ((uVar10 ^ uVar12) & uVar4 ^ uVar10) + uVar3 + 0x5a827999 + uVar19 +
           (uVar22 >> 0x1b | uVar22 * 0x20);
  uVar3 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar6 = local_68[6] << 0x18 | (local_68[6] >> 8 & 0xff) << 0x10 |
          (local_68[6] >> 0x10 & 0xff) << 8 | local_68[6] >> 0x18;
  uVar4 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar22 = uVar10 + 0x5a827999 + uVar20 + ((uVar12 ^ uVar28) & uVar22 ^ uVar12) +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar10 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar32 = ((uVar28 ^ uVar3) & uVar26 ^ uVar28) + uVar12 + uVar5 + 0x5a827999 +
           (uVar22 >> 0x1b | uVar22 * 0x20);
  uVar7 = local_4c << 0x18 | (local_4c >> 8 & 0xff) << 0x10 | (local_4c >> 0x10 & 0xff) << 8 |
          local_4c >> 0x18;
  uVar26 = ((uVar3 ^ uVar4) & uVar22 ^ uVar3) + uVar28 + uVar6 + 0x5a827999 +
           (uVar32 >> 0x1b | uVar32 * 0x20);
  uVar12 = uVar32 >> 2 | uVar32 * 0x40000000;
  uVar23 = local_48 << 0x18 | (local_48 >> 8 & 0xff) << 0x10 | (local_48 >> 0x10 & 0xff) << 8 |
           local_48 >> 0x18;
  uVar22 = ((uVar4 ^ uVar10) & uVar32 ^ uVar4) + uVar3 + uVar7 + 0x5a827999 +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar3 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar32 = local_44 << 0x18 | (local_44 >> 8 & 0xff) << 0x10 | (local_44 >> 0x10 & 0xff) << 8 |
           local_44 >> 0x18;
  uVar28 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar26 = ((uVar10 ^ uVar12) & uVar26 ^ uVar10) + uVar23 + 0x5a827999 + uVar4 +
           (uVar22 >> 0x1b | uVar22 * 0x20);
  uVar1 = local_40 << 0x18 | (local_40 >> 8 & 0xff) << 0x10 | (local_40 >> 0x10 & 0xff) << 8 |
          local_40 >> 0x18;
  uVar4 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar22 = ((uVar12 ^ uVar3) & uVar22 ^ uVar12) + uVar10 + uVar32 + 0x5a827999 +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar8 = local_3c << 0x18 | (local_3c >> 8 & 0xff) << 0x10 | (local_3c >> 0x10 & 0xff) << 8 |
          local_3c >> 0x18;
  uVar30 = uVar1 + 0x5a827999 + uVar12 + ((uVar3 ^ uVar28) & uVar26 ^ uVar3) +
           (uVar22 >> 0x1b | uVar22 * 0x20);
  uVar9 = local_38 << 0x18 | (local_38 >> 8 & 0xff) << 0x10 | (local_38 >> 0x10 & 0xff) << 8 |
          local_38 >> 0x18;
  uVar10 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar2 = local_34 << 0x18 | (local_34 >> 8 & 0xff) << 0x10 | (local_34 >> 0x10 & 0xff) << 8 |
          local_34 >> 0x18;
  uVar12 = uVar30 >> 2 | uVar30 * 0x40000000;
  uVar25 = local_30 << 0x18 | (local_30 >> 8 & 0xff) << 0x10 | (local_30 >> 0x10 & 0xff) << 8 |
           local_30 >> 0x18;
  uVar26 = ((uVar28 ^ uVar4) & uVar22 ^ uVar28) + uVar3 + uVar8 + 0x5a827999 +
           (uVar30 >> 0x1b | uVar30 * 0x20);
  uVar22 = ((uVar4 ^ uVar10) & uVar30 ^ uVar4) + uVar28 + uVar9 + 0x5a827999 +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar27 = uVar29 ^ uVar17 ^ uVar23 ^ uVar2;
  uVar3 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar29 = local_2c << 0x18 | (local_2c >> 8 & 0xff) << 0x10 | (local_2c >> 0x10 & 0xff) << 8 |
           local_2c >> 0x18;
  uVar26 = ((uVar10 ^ uVar12) & uVar26 ^ uVar10) + uVar2 + 0x5a827999 + uVar4 +
           (uVar22 >> 0x1b | uVar22 * 0x20);
  uVar28 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar4 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar30 = ((uVar12 ^ uVar3) & uVar22 ^ uVar12) + uVar10 + uVar25 + 0x5a827999 +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar10 = uVar27 >> 0x1f | uVar27 << 1;
  uVar22 = uVar16 ^ uVar19 ^ uVar32 ^ uVar25;
  uVar26 = (uVar3 ^ (uVar3 ^ uVar28) & uVar26) + uVar12 + uVar29 + 0x5a827999 +
           (uVar30 >> 0x1b | uVar30 * 0x20);
  uVar12 = uVar30 >> 2 | uVar30 * 0x40000000;
  uVar22 = uVar22 >> 0x1f | uVar22 << 1;
  uVar27 = ((uVar28 ^ uVar4) & uVar30 ^ uVar28) + uVar3 + uVar10 + 0x5a827999 +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar16 = uVar17 ^ uVar20 ^ uVar1 ^ uVar29;
  uVar3 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar16 = uVar16 >> 0x1f | uVar16 << 1;
  uVar17 = uVar27 >> 2 | uVar27 * 0x40000000;
  uVar19 = uVar19 ^ uVar5 ^ uVar8 ^ uVar10;
  uVar30 = ((uVar4 ^ uVar12) & uVar26 ^ uVar4) + uVar28 + uVar22 + 0x5a827999 +
           (uVar27 >> 0x1b | uVar27 * 0x20);
  uVar26 = uVar20 ^ uVar6 ^ uVar9 ^ uVar22;
  uVar28 = uVar19 >> 0x1f | uVar19 << 1;
  uVar26 = uVar26 >> 0x1f | uVar26 << 1;
  uVar5 = uVar7 ^ uVar5 ^ uVar2 ^ uVar16;
  uVar5 = uVar5 >> 0x1f | uVar5 << 1;
  uVar19 = uVar16 + 0x5a827999 + uVar4 + ((uVar12 ^ uVar3) & uVar27 ^ uVar12) +
           (uVar30 >> 0x1b | uVar30 * 0x20);
  uVar4 = uVar30 >> 2 | uVar30 * 0x40000000;
  uVar6 = uVar6 ^ uVar23 ^ uVar25 ^ uVar28;
  uVar7 = uVar7 ^ uVar32 ^ uVar29 ^ uVar26;
  uVar6 = uVar6 >> 0x1f | uVar6 << 1;
  uVar7 = uVar7 >> 0x1f | uVar7 << 1;
  uVar20 = ((uVar3 ^ uVar17) & uVar30 ^ uVar3) + uVar28 + 0x5a827999 + uVar12 +
           (uVar19 >> 0x1b | uVar19 * 0x20);
  uVar12 = uVar19 >> 2 | uVar19 * 0x40000000;
  uVar19 = uVar3 + uVar26 + 0x6ed9eba1 + (uVar17 ^ uVar4 ^ uVar19) +
           (uVar20 >> 0x1b | uVar20 * 0x20);
  uVar3 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar27 = uVar5 + 0x6ed9eba1 + uVar17 + (uVar4 ^ uVar12 ^ uVar20) +
           (uVar19 >> 0x1b | uVar19 * 0x20);
  uVar30 = uVar23 ^ uVar1 ^ uVar10 ^ uVar5;
  uVar17 = uVar19 >> 2 | uVar19 * 0x40000000;
  uVar20 = uVar4 + uVar6 + 0x6ed9eba1 + (uVar12 ^ uVar3 ^ uVar19) + (uVar27 >> 0x1b | uVar27 * 0x20)
  ;
  uVar4 = uVar27 >> 2 | uVar27 * 0x40000000;
  uVar19 = uVar30 >> 0x1f | uVar30 << 1;
  uVar30 = uVar12 + uVar7 + 0x6ed9eba1 + (uVar3 ^ uVar17 ^ uVar27) +
           (uVar20 >> 0x1b | uVar20 * 0x20);
  uVar32 = uVar32 ^ uVar8 ^ uVar22 ^ uVar6;
  uVar12 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar32 = uVar32 >> 0x1f | uVar32 << 1;
  uVar1 = uVar1 ^ uVar9 ^ uVar16 ^ uVar7;
  uVar8 = uVar8 ^ uVar2 ^ uVar28 ^ uVar19;
  uVar20 = uVar3 + uVar19 + 0x6ed9eba1 + (uVar17 ^ uVar4 ^ uVar20) +
           (uVar30 >> 0x1b | uVar30 * 0x20);
  uVar3 = uVar1 >> 0x1f | uVar1 << 1;
  uVar1 = uVar8 >> 0x1f | uVar8 << 1;
  uVar9 = uVar9 ^ uVar25 ^ uVar26 ^ uVar32;
  uVar8 = uVar30 >> 2 | uVar30 * 0x40000000;
  uVar31 = (uVar4 ^ uVar12 ^ uVar30) + uVar17 + uVar32 + 0x6ed9eba1 +
           (uVar20 >> 0x1b | uVar20 * 0x20);
  uVar30 = uVar2 ^ uVar29 ^ uVar5 ^ uVar3;
  uVar17 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar2 = uVar9 >> 0x1f | uVar9 << 1;
  uVar9 = uVar30 >> 0x1f | uVar30 << 1;
  uVar23 = uVar25 ^ uVar10 ^ uVar6 ^ uVar1;
  uVar27 = (uVar12 ^ uVar8 ^ uVar20) + uVar4 + uVar3 + 0x6ed9eba1 + (uVar31 >> 0x1b | uVar31 * 0x20)
  ;
  uVar4 = uVar31 >> 2 | uVar31 * 0x40000000;
  uVar30 = uVar12 + uVar1 + 0x6ed9eba1 + (uVar8 ^ uVar17 ^ uVar31) +
           (uVar27 >> 0x1b | uVar27 * 0x20);
  uVar12 = uVar23 >> 0x1f | uVar23 << 1;
  uVar20 = uVar27 >> 2 | uVar27 * 0x40000000;
  uVar25 = uVar10 ^ uVar16 ^ uVar19 ^ uVar9;
  uVar29 = uVar29 ^ uVar22 ^ uVar7 ^ uVar2;
  uVar23 = uVar8 + uVar2 + 0x6ed9eba1 + (uVar17 ^ uVar4 ^ uVar27) + (uVar30 >> 0x1b | uVar30 * 0x20)
  ;
  uVar10 = uVar30 >> 2 | uVar30 * 0x40000000;
  uVar8 = uVar29 >> 0x1f | uVar29 << 1;
  uVar29 = uVar25 >> 0x1f | uVar25 << 1;
  uVar30 = uVar17 + uVar9 + 0x6ed9eba1 + (uVar4 ^ uVar20 ^ uVar30) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar17 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar22 = uVar22 ^ uVar28 ^ uVar32 ^ uVar12;
  uVar31 = uVar4 + uVar12 + 0x6ed9eba1 + (uVar20 ^ uVar10 ^ uVar23) +
           (uVar30 >> 0x1b | uVar30 * 0x20);
  uVar4 = uVar30 >> 2 | uVar30 * 0x40000000;
  uVar23 = uVar16 ^ uVar26 ^ uVar3 ^ uVar8;
  uVar22 = uVar22 >> 0x1f | uVar22 << 1;
  uVar25 = uVar20 + uVar8 + 0x6ed9eba1 + (uVar10 ^ uVar17 ^ uVar30) +
           (uVar31 >> 0x1b | uVar31 * 0x20);
  uVar16 = uVar31 >> 2 | uVar31 * 0x40000000;
  uVar20 = uVar23 >> 0x1f | uVar23 << 1;
  uVar27 = uVar28 ^ uVar5 ^ uVar1 ^ uVar29;
  uVar30 = uVar10 + uVar29 + 0x6ed9eba1 + (uVar17 ^ uVar4 ^ uVar31) +
           (uVar25 >> 0x1b | uVar25 * 0x20);
  uVar10 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar26 = uVar26 ^ uVar6 ^ uVar2 ^ uVar22;
  uVar23 = uVar17 + uVar22 + 0x6ed9eba1 + (uVar4 ^ uVar16 ^ uVar25) +
           (uVar30 >> 0x1b | uVar30 * 0x20);
  uVar28 = uVar30 >> 2 | uVar30 * 0x40000000;
  uVar17 = uVar27 >> 0x1f | uVar27 << 1;
  uVar26 = uVar26 >> 0x1f | uVar26 << 1;
  uVar5 = uVar5 ^ uVar7 ^ uVar9 ^ uVar20;
  uVar5 = uVar5 >> 0x1f | uVar5 << 1;
  uVar30 = uVar4 + uVar20 + 0x6ed9eba1 + (uVar16 ^ uVar10 ^ uVar30) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar4 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar6 = uVar6 ^ uVar19 ^ uVar12 ^ uVar17;
  uVar25 = uVar16 + uVar17 + 0x6ed9eba1 + (uVar10 ^ uVar28 ^ uVar23) +
           (uVar30 >> 0x1b | uVar30 * 0x20);
  uVar16 = uVar30 >> 2 | uVar30 * 0x40000000;
  uVar7 = uVar7 ^ uVar32 ^ uVar8 ^ uVar26;
  uVar6 = uVar6 >> 0x1f | uVar6 << 1;
  uVar7 = uVar7 >> 0x1f | uVar7 << 1;
  uVar23 = uVar10 + uVar26 + 0x6ed9eba1 + (uVar28 ^ uVar4 ^ uVar30) +
           (uVar25 >> 0x1b | uVar25 * 0x20);
  uVar10 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar19 = uVar19 ^ uVar3 ^ uVar29 ^ uVar5;
  uVar19 = uVar19 >> 0x1f | uVar19 << 1;
  uVar30 = uVar28 + uVar5 + 0x6ed9eba1 + (uVar4 ^ uVar16 ^ uVar25) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar25 = uVar32 ^ uVar1 ^ uVar22 ^ uVar6;
  uVar28 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar32 = uVar4 + uVar6 + 0x6ed9eba1 + (uVar16 ^ uVar10 ^ uVar23) +
           (uVar30 >> 0x1b | uVar30 * 0x20);
  uVar23 = uVar3 ^ uVar2 ^ uVar20 ^ uVar7;
  uVar3 = uVar30 >> 2 | uVar30 * 0x40000000;
  uVar4 = uVar25 >> 0x1f | uVar25 << 1;
  uVar30 = uVar16 + uVar7 + 0x6ed9eba1 + (uVar10 ^ uVar28 ^ uVar30) +
           (uVar32 >> 0x1b | uVar32 * 0x20);
  uVar16 = uVar32 >> 2 | uVar32 * 0x40000000;
  uVar1 = uVar1 ^ uVar9 ^ uVar17 ^ uVar19;
  uVar25 = uVar10 + uVar19 + 0x8f1bbcdc + ((uVar32 | uVar3) & uVar28 | uVar32 & uVar3) +
           (uVar30 >> 0x1b | uVar30 * 0x20);
  uVar10 = uVar23 >> 0x1f | uVar23 << 1;
  uVar32 = uVar30 >> 2 | uVar30 * 0x40000000;
  uVar1 = uVar1 >> 0x1f | uVar1 << 1;
  uVar2 = uVar2 ^ uVar12 ^ uVar26 ^ uVar4;
  uVar30 = ((uVar30 | uVar16) & uVar3 | uVar30 & uVar16) + uVar28 + uVar4 + 0x8f1bbcdc +
           (uVar25 >> 0x1b | uVar25 * 0x20);
  uVar28 = uVar2 >> 0x1f | uVar2 << 1;
  uVar9 = uVar9 ^ uVar8 ^ uVar5 ^ uVar10;
  uVar2 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar25 = uVar3 + uVar10 + 0x8f1bbcdc + ((uVar25 | uVar32) & uVar16 | uVar25 & uVar32) +
           (uVar30 >> 0x1b | uVar30 * 0x20);
  uVar3 = uVar9 >> 0x1f | uVar9 << 1;
  uVar9 = uVar30 >> 2 | uVar30 * 0x40000000;
  uVar27 = uVar12 ^ uVar29 ^ uVar6 ^ uVar1;
  uVar23 = uVar16 + uVar1 + 0x8f1bbcdc + ((uVar30 | uVar2) & uVar32 | uVar30 & uVar2) +
           (uVar25 >> 0x1b | uVar25 * 0x20);
  uVar12 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar16 = uVar27 >> 0x1f | uVar27 << 1;
  uVar30 = uVar32 + uVar28 + 0x8f1bbcdc + ((uVar25 | uVar9) & uVar2 | uVar25 & uVar9) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar32 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar25 = uVar8 ^ uVar22 ^ uVar7 ^ uVar28;
  uVar27 = uVar2 + uVar3 + 0x8f1bbcdc + ((uVar23 | uVar12) & uVar9 | uVar23 & uVar12) +
           (uVar30 >> 0x1b | uVar30 * 0x20);
  uVar8 = uVar30 >> 2 | uVar30 * 0x40000000;
  uVar2 = uVar25 >> 0x1f | uVar25 << 1;
  uVar29 = uVar29 ^ uVar20 ^ uVar19 ^ uVar3;
  uVar29 = uVar29 >> 0x1f | uVar29 << 1;
  uVar23 = uVar22 ^ uVar17 ^ uVar4 ^ uVar16;
  uVar22 = uVar27 >> 2 | uVar27 * 0x40000000;
  uVar25 = ((uVar30 | uVar32) & uVar12 | uVar30 & uVar32) + uVar9 + uVar16 + 0x8f1bbcdc +
           (uVar27 >> 0x1b | uVar27 * 0x20);
  uVar9 = uVar23 >> 0x1f | uVar23 << 1;
  uVar30 = ((uVar27 | uVar8) & uVar32 | uVar27 & uVar8) + uVar2 + 0x8f1bbcdc + uVar12 +
           (uVar25 >> 0x1b | uVar25 * 0x20);
  uVar12 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar20 = uVar20 ^ uVar26 ^ uVar10 ^ uVar2;
  uVar23 = ((uVar25 | uVar22) & uVar8 | uVar25 & uVar22) + uVar32 + uVar29 + 0x8f1bbcdc +
           (uVar30 >> 0x1b | uVar30 * 0x20);
  uVar32 = uVar30 >> 2 | uVar30 * 0x40000000;
  uVar20 = uVar20 >> 0x1f | uVar20 << 1;
  uVar17 = uVar17 ^ uVar5 ^ uVar1 ^ uVar29;
  uVar17 = uVar17 >> 0x1f | uVar17 << 1;
  uVar26 = uVar26 ^ uVar6 ^ uVar28 ^ uVar9;
  uVar26 = uVar26 >> 0x1f | uVar26 << 1;
  uVar30 = ((uVar30 | uVar12) & uVar22 | uVar30 & uVar12) + uVar8 + uVar9 + 0x8f1bbcdc +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar8 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar5 = uVar5 ^ uVar7 ^ uVar3 ^ uVar20;
  uVar25 = ((uVar23 | uVar32) & uVar12 | uVar23 & uVar32) + uVar20 + 0x8f1bbcdc + uVar22 +
           (uVar30 >> 0x1b | uVar30 * 0x20);
  uVar22 = uVar30 >> 2 | uVar30 * 0x40000000;
  uVar5 = uVar5 >> 0x1f | uVar5 << 1;
  uVar6 = uVar6 ^ uVar19 ^ uVar16 ^ uVar17;
  uVar23 = ((uVar30 | uVar8) & uVar32 | uVar30 & uVar8) + uVar12 + uVar17 + 0x8f1bbcdc +
           (uVar25 >> 0x1b | uVar25 * 0x20);
  uVar12 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar6 = uVar6 >> 0x1f | uVar6 << 1;
  uVar30 = uVar7 ^ uVar4 ^ uVar2 ^ uVar26;
  uVar25 = ((uVar25 | uVar22) & uVar8 | uVar25 & uVar22) + uVar32 + uVar26 + 0x8f1bbcdc +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar7 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar32 = uVar30 >> 0x1f | uVar30 << 1;
  uVar30 = ((uVar23 | uVar12) & uVar22 | uVar23 & uVar12) + uVar5 + 0x8f1bbcdc + uVar8 +
           (uVar25 >> 0x1b | uVar25 * 0x20);
  uVar8 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar23 = uVar19 ^ uVar10 ^ uVar29 ^ uVar5;
  uVar19 = uVar4 ^ uVar1 ^ uVar9 ^ uVar6;
  uVar25 = ((uVar25 | uVar7) & uVar12 | uVar25 & uVar7) + uVar22 + uVar6 + 0x8f1bbcdc +
           (uVar30 >> 0x1b | uVar30 * 0x20);
  uVar4 = uVar23 >> 0x1f | uVar23 << 1;
  uVar22 = uVar30 >> 2 | uVar30 * 0x40000000;
  uVar23 = ((uVar30 | uVar8) & uVar7 | uVar30 & uVar8) + uVar12 + uVar32 + 0x8f1bbcdc +
           (uVar25 >> 0x1b | uVar25 * 0x20);
  uVar12 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar19 = uVar19 >> 0x1f | uVar19 << 1;
  uVar30 = uVar10 ^ uVar28 ^ uVar20 ^ uVar32;
  uVar25 = ((uVar25 | uVar22) & uVar8 | uVar25 & uVar22) + uVar4 + 0x8f1bbcdc + uVar7 +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar10 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar7 = uVar30 >> 0x1f | uVar30 << 1;
  uVar30 = uVar1 ^ uVar3 ^ uVar17 ^ uVar4;
  uVar1 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar30 = uVar30 >> 0x1f | uVar30 << 1;
  uVar8 = ((uVar23 | uVar12) & uVar22 | uVar23 & uVar12) + uVar19 + 0x8f1bbcdc + uVar8 +
          (uVar25 >> 0x1b | uVar25 * 0x20);
  uVar23 = ((uVar25 | uVar10) & uVar12 | uVar25 & uVar10) + uVar22 + uVar7 + 0x8f1bbcdc +
           (uVar8 >> 0x1b | uVar8 * 0x20);
  uVar28 = uVar28 ^ uVar16 ^ uVar26 ^ uVar19;
  uVar28 = uVar28 >> 0x1f | uVar28 << 1;
  uVar22 = uVar3 ^ uVar2 ^ uVar5 ^ uVar7;
  uVar3 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar22 = uVar22 >> 0x1f | uVar22 << 1;
  uVar16 = uVar29 ^ uVar16 ^ uVar6 ^ uVar30;
  uVar16 = uVar16 >> 0x1f | uVar16 << 1;
  uVar25 = ((uVar8 | uVar1) & uVar10 | uVar8 & uVar1) + uVar30 + 0x8f1bbcdc + uVar12 +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar12 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar8 = uVar2 ^ uVar9 ^ uVar32 ^ uVar28;
  uVar8 = uVar8 >> 0x1f | uVar8 << 1;
  uVar27 = (uVar1 ^ uVar3 ^ uVar23) + uVar10 + uVar28 + 0xca62c1d6 +
           (uVar25 >> 0x1b | uVar25 * 0x20);
  uVar2 = uVar29 ^ uVar20 ^ uVar4 ^ uVar22;
  uVar10 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar23 = (uVar3 ^ uVar12 ^ uVar25) + uVar1 + uVar22 + 0xca62c1d6 +
           (uVar27 >> 0x1b | uVar27 * 0x20);
  uVar1 = uVar27 >> 2 | uVar27 * 0x40000000;
  uVar2 = uVar2 >> 0x1f | uVar2 << 1;
  uVar29 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar25 = (uVar12 ^ uVar10 ^ uVar27) + uVar3 + uVar16 + 0xca62c1d6 +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar3 = uVar9 ^ uVar17 ^ uVar19 ^ uVar16;
  uVar3 = uVar3 >> 0x1f | uVar3 << 1;
  uVar23 = (uVar10 ^ uVar1 ^ uVar23) + uVar12 + uVar8 + 0xca62c1d6 +
           (uVar25 >> 0x1b | uVar25 * 0x20);
  uVar9 = uVar20 ^ uVar26 ^ uVar7 ^ uVar8;
  uVar12 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar20 = (uVar1 ^ uVar29 ^ uVar25) + uVar10 + uVar2 + 0xca62c1d6 +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar10 = uVar9 >> 0x1f | uVar9 << 1;
  uVar9 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar26 = uVar26 ^ uVar6 ^ uVar28 ^ uVar3;
  uVar17 = uVar17 ^ uVar5 ^ uVar30 ^ uVar2;
  uVar17 = uVar17 >> 0x1f | uVar17 << 1;
  uVar23 = uVar3 + 0xca62c1d6 + uVar1 + (uVar29 ^ uVar12 ^ uVar23) +
           (uVar20 >> 0x1b | uVar20 * 0x20);
  uVar26 = uVar26 >> 0x1f | uVar26 << 1;
  uVar1 = uVar32 ^ uVar5 ^ uVar22 ^ uVar10;
  uVar5 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar1 = uVar1 >> 0x1f | uVar1 << 1;
  uVar6 = uVar6 ^ uVar4 ^ uVar16 ^ uVar17;
  uVar29 = (uVar12 ^ uVar9 ^ uVar20) + uVar10 + 0xca62c1d6 + uVar29 +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar6 = uVar6 >> 0x1f | uVar6 << 1;
  uVar20 = uVar32 ^ uVar19 ^ uVar8 ^ uVar26;
  uVar32 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar20 = uVar20 >> 0x1f | uVar20 << 1;
  uVar23 = (uVar9 ^ uVar5 ^ uVar23) + uVar12 + uVar17 + 0xca62c1d6 +
           (uVar29 >> 0x1b | uVar29 * 0x20);
  uVar12 = uVar29 >> 2 | uVar29 * 0x40000000;
  uVar25 = uVar4 ^ uVar7 ^ uVar2 ^ uVar1;
  uVar9 = (uVar5 ^ uVar32 ^ uVar29) + uVar9 + uVar26 + 0xca62c1d6 + (uVar23 >> 0x1b | uVar23 * 0x20)
  ;
  uVar4 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar29 = (uVar32 ^ uVar12 ^ uVar23) + uVar1 + 0xca62c1d6 + uVar5 + (uVar9 >> 0x1b | uVar9 * 0x20);
  uVar5 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar23 = uVar19 ^ uVar30 ^ uVar3 ^ uVar6;
  uVar9 = (uVar12 ^ uVar4 ^ uVar9) + uVar32 + uVar6 + 0xca62c1d6 + (uVar29 >> 0x1b | uVar29 * 0x20);
  uVar19 = uVar25 >> 0x1f | uVar25 << 1;
  uVar32 = uVar29 >> 2 | uVar29 * 0x40000000;
  uVar29 = (uVar4 ^ uVar5 ^ uVar29) + uVar12 + uVar20 + 0xca62c1d6 + (uVar9 >> 0x1b | uVar9 * 0x20);
  uVar7 = uVar7 ^ uVar28 ^ uVar10 ^ uVar20;
  uVar17 = uVar30 ^ uVar22 ^ uVar17 ^ uVar19;
  uVar10 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar12 = uVar23 >> 0x1f | uVar23 << 1;
  uVar30 = uVar28 ^ uVar16 ^ uVar26 ^ uVar12;
  uVar26 = uVar4 + uVar19 + 0xca62c1d6 + (uVar5 ^ uVar32 ^ uVar9) + (uVar29 >> 0x1b | uVar29 * 0x20)
  ;
  uVar28 = uVar7 >> 0x1f | uVar7 << 1;
  uVar4 = uVar29 >> 2 | uVar29 * 0x40000000;
  uVar19 = uVar5 + uVar12 + 0xca62c1d6 + (uVar32 ^ uVar10 ^ uVar29) +
           (uVar26 >> 0x1b | uVar26 * 0x20);
  uVar12 = uVar17 >> 0x1f | uVar17 << 1;
  uVar17 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar7 = uVar32 + uVar28 + 0xca62c1d6 + (uVar10 ^ uVar4 ^ uVar26) +
          (uVar19 >> 0x1b | uVar19 * 0x20);
  uVar26 = uVar19 >> 2 | uVar19 * 0x40000000;
  uVar5 = uVar30 >> 0x1f | uVar30 << 1;
  uVar28 = uVar22 ^ uVar8 ^ uVar1 ^ uVar28;
  uVar16 = uVar2 ^ uVar16 ^ uVar6 ^ uVar12;
  uVar22 = uVar10 + uVar12 + 0xca62c1d6 + (uVar4 ^ uVar17 ^ uVar19) + (uVar7 >> 0x1b | uVar7 * 0x20)
  ;
  uVar10 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar4 = uVar4 + uVar5 + 0xca62c1d6 + (uVar17 ^ uVar26 ^ uVar7) + (uVar22 >> 0x1b | uVar22 * 0x20);
  uVar12 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar5 = uVar8 ^ uVar3 ^ uVar20 ^ uVar5;
  uVar28 = uVar17 + (uVar28 >> 0x1f | uVar28 << 1) + 0xca62c1d6 + (uVar26 ^ uVar10 ^ uVar22) +
           (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar3 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar4 = (uVar16 >> 0x1f | uVar16 << 1) + 0xca62c1d6 + uVar26 + (uVar10 ^ uVar12 ^ uVar4) +
          (uVar28 >> 0x1b | uVar28 * 0x20);
  param_1[4] = uVar12 + param_1[4];
  param_1[2] = uVar18 + (uVar28 >> 2 | uVar28 * 0x40000000);
  param_1[3] = uVar3 + uVar11;
  *param_1 = uVar10 + uVar24 + 0xca62c1d6 + (uVar5 >> 0x1f | uVar5 << 1) + (uVar12 ^ uVar3 ^ uVar28)
             + (uVar4 >> 0x1b | uVar4 * 0x20);
  param_1[1] = uVar15 + uVar4;
  return;
}



/* FUNCTION FUN_00013914 @ 00013914 */

void FUN_00013914(undefined4 *param_1)

{
  *param_1 = 0x67452301;
  param_1[1] = 0xefcdab89;
  param_1[2] = 0x98badcfe;
  param_1[3] = 0x10325476;
  param_1[4] = 0xc3d2e1f0;
  param_1[5] = 0;
  param_1[6] = 0;
  return;
}



/* FUNCTION FUN_00013950 @ 00013950 */

void FUN_00013950(int param_1,void *param_2,size_t param_3)

{
  uint uVar1;
  int iVar2;
  size_t __n;
  uint uVar3;
  
  uVar1 = *(uint *)(param_1 + 0x14);
  *(size_t *)(param_1 + 0x14) = param_3 * 8 + uVar1;
  iVar2 = *(int *)(param_1 + 0x18);
  uVar3 = (uVar1 & 0x1ff) >> 3;
  if (CARRY4(param_3 * 8,uVar1)) {
    iVar2 = iVar2 + 1;
  }
  *(size_t *)(param_1 + 0x18) = iVar2 + (param_3 >> 0x1d);
  if (param_3 + uVar3 < 0x40) {
    iVar2 = uVar3 + 0x1c;
  }
  else {
    __n = 0x40 - uVar3;
    memcpy((void *)(uVar3 + 0x1c + param_1),param_2,__n);
    FUN_00012944(param_1,param_1 + 0x1c);
    if (0x7f - uVar3 < param_3) {
      do {
        FUN_00012944(param_1,(int)param_2 + __n);
        uVar1 = __n + 0x7f;
        __n = __n + 0x40;
      } while (uVar1 < param_3);
      param_2 = (void *)((int)param_2 + __n);
      param_3 = param_3 - __n;
      iVar2 = 0x1c;
    }
    else {
      param_2 = (void *)((int)param_2 + __n);
      param_3 = param_3 + (uVar3 - 0x40);
      iVar2 = 0x1c;
    }
  }
  memcpy((void *)(iVar2 + param_1),param_2,param_3);
  return;
}



/* FUNCTION FUN_000139e0 @ 000139e0 */

void FUN_000139e0(int param_1,void *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined1 local_21;
  undefined1 auStack_20 [8];
  
  uVar3 = 0;
  puVar2 = auStack_20;
  do {
    if (uVar3 < 4) {
      iVar1 = 0x14;
    }
    else {
      iVar1 = 0x10;
    }
    uVar4 = ~uVar3;
    uVar3 = uVar3 + 1;
    *puVar2 = (char)(*(uint *)((int)param_2 + iVar1 + 4) >> ((uVar4 & 3) << 3));
    puVar2 = puVar2 + 1;
  } while (uVar3 != 8);
  local_21 = 0x80;
  FUN_00013950(param_2,&local_21,1);
  uVar3 = *(uint *)((int)param_2 + 0x14);
  while ((uVar3 & 0x1f8) != 0x1c0) {
    local_21 = 0;
    FUN_00013950(param_2,&local_21,1);
    uVar3 = *(uint *)((int)param_2 + 0x14);
  }
  FUN_00013950(param_2,auStack_20,8);
  puVar2 = (undefined1 *)(param_1 + -1);
  uVar3 = 0;
  do {
    uVar4 = uVar3 + 1;
    puVar2 = puVar2 + 1;
    *puVar2 = (char)(*(uint *)((int)param_2 + (uVar3 & 0xfffffffc)) >> ((~uVar3 & 3) << 3));
    uVar3 = uVar4;
  } while (uVar4 != 0x14);
  memset(param_2,0,0x5c);
  return;
}



/* FUNCTION FUN_00013a90 @ 00013a90 */

void FUN_00013a90(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_74 [96];
  
  FUN_00013914(auStack_74);
  if (param_3 != 0) {
    iVar1 = param_2;
    do {
      iVar2 = iVar1 + 1;
      FUN_00013950(auStack_74,iVar1);
      iVar1 = iVar2;
    } while (iVar2 != param_3 + param_2);
  }
  FUN_000139e0(param_1,auStack_74);
  *(undefined1 *)(param_1 + 0x14) = 0;
  return;
}



/* FUNCTION FUN_00013e18 @ 00013e18 */

void FUN_00013e18(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  if ((param_4 == 0) && (param_3 == 0)) {
    raise(8);
    return;
  }
  FUN_00013e54();
  return;
}



/* FUNCTION FUN_00013e54 @ 00013e54 */

undefined8 FUN_00013e54(uint param_1,uint param_2,uint param_3,uint param_4,uint *param_5)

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
          if (uVar5 == 0) goto LAB_00013f00;
        }
        bVar10 = param_1 < uVar8;
        uVar7 = param_1 - uVar8;
        param_1 = uVar7 * 2 + 1;
        param_2 = ((param_2 - uVar9) - (uint)bVar10) * 2 + (uint)CARRY4(uVar7,uVar7) +
                  (uint)(0xfffffffe < uVar7 * 2);
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
LAB_00013f00:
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



/* FUNCTION _DT_FINI @ 00013f68 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION fdopen @ 00026000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fdopen(int __fd,char *__modes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION raise @ 00026004 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 00026008 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 0002600c */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION srandom @ 00026010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void srandom(uint __seed)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 00026014 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __isoc99_fscanf @ 00026018 */

/* WARNING: Control flow encountered bad instruction data */

void __isoc99_fscanf(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION read @ 0002601c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fflush @ 00026020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fflush(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getuid @ 00026024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__uid_t getuid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nanosleep @ 00026028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int nanosleep(timespec *__requested_time,timespec *__remaining)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 0002602c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION time @ 00026030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

time_t time(time_t *__timer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ftruncate64 @ 00026034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ftruncate64(int __fd,__off64_t __length)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcmp @ 00026038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION jrand48 @ 0002603c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long jrand48(ushort *__xsubi)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dcgettext @ 00026040 */

/* WARNING: Control flow encountered bad instruction data */

void dcgettext(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION rewind @ 00026044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void rewind(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fwrite @ 00026048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ioctl @ 0002604c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION gettimeofday @ 00026050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION open64 @ 00026054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open64(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 00026058 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __ctype_b_loc @ 0002605c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort ** __ctype_b_loc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getpid @ 00026060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getpid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION syscall @ 00026064 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long syscall(long __sysno,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION flock @ 00026068 */

/* WARNING: Control flow encountered bad instruction data */

void flock(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtoul @ 0002606c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strlen @ 00026070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fprintf @ 00026074 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __errno_location @ 00026078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 0002607c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strncpy @ 00026080 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION access @ 00026084 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int access(char *__name,int __type)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fclose @ 00026088 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fcntl64 @ 0002608c */

/* WARNING: Control flow encountered bad instruction data */

void fcntl64(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getppid @ 00026090 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getppid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION socket @ 00026094 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket(int __domain,int __type,int __protocol)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 00026098 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __tls_get_addr @ 0002609c */

/* WARNING: Control flow encountered bad instruction data */

void __tls_get_addr(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getrandom @ 000260a0 */

/* WARNING: Control flow encountered bad instruction data */

void getrandom(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION random @ 000260a4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long random(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION umask @ 000260a8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__mode_t umask(__mode_t __mask)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION close @ 000260ac */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


