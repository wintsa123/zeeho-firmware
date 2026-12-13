/* Ghidra decompilation; not original vendor source. */
/* Program: libitm.so.1.0.0 | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 000139a4 */

void _DT_INIT(void)

{
  FUN_00013d7c();
  return;
}



/* FUNCTION calloc @ 000139c4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = calloc(__nmemb,__size);
  return pvVar1;
}



/* FUNCTION __cxa_finalize @ 000139d0 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION read @ 000139dc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;
  
  sVar1 = read(__fd,__buf,__nbytes);
  return sVar1;
}



/* FUNCTION memmove @ 000139ec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memmove(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION free @ 000139fc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION __cxa_allocate_exception @ 00013a18 */

void __cxa_allocate_exception(void)

{
  __cxa_allocate_exception();
  return;
}



/* FUNCTION memcpy @ 00013a28 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION isspace @ 00013a34 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int isspace(int param_1)

{
  int iVar1;
  
  iVar1 = isspace(param_1);
  return iVar1;
}



/* FUNCTION pthread_key_create @ 00013a40 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_key_create(pthread_key_t *__key,__destr_function *__destr_function)

{
  int iVar1;
  
  iVar1 = pthread_key_create(__key,__destr_function);
  return iVar1;
}



/* FUNCTION realloc @ 00013a4c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * realloc(void *__ptr,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = realloc(__ptr,__size);
  return pvVar1;
}



/* FUNCTION operator.new @ 00013a58 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new(uint param_1,nothrow_t *param_2)

{
  void *pvVar1;
  
  pvVar1 = operator_new(param_1,param_2);
  return pvVar1;
}



/* FUNCTION operator.new @ 00013a64 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new(uint param_1)

{
  void *pvVar1;
  
  pvVar1 = operator_new(param_1);
  return pvVar1;
}



/* FUNCTION fwrite @ 00013a70 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  size_t sVar1;
  
  sVar1 = fwrite(__ptr,__size,__n,__s);
  return sVar1;
}



/* FUNCTION getenv @ 00013a7c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
  char *pcVar1;
  
  pcVar1 = getenv(__name);
  return pcVar1;
}



/* FUNCTION malloc @ 00013a88 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION operator.new[] @ 00013a94 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new__(uint param_1,nothrow_t *param_2)

{
  void *pvVar1;
  
  pvVar1 = operator_new__(param_1,param_2);
  return pvVar1;
}



/* FUNCTION strerror @ 00013aa0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
  char *pcVar1;
  
  pcVar1 = strerror(__errnum);
  return pcVar1;
}



/* FUNCTION pthread_once @ 00013aac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_once(pthread_once_t *__once_control,__init_routine *__init_routine)

{
  int iVar1;
  
  iVar1 = pthread_once(__once_control,__init_routine);
  return iVar1;
}



/* FUNCTION open @ 00013ac4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = open(__file,__oflag);
  return iVar1;
}



/* FUNCTION exit @ 00013ad0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Subroutine does not return */
  exit(__status);
}



/* FUNCTION syscall @ 00013adc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long syscall(long __sysno,...)

{
  long lVar1;
  
  lVar1 = syscall(__sysno);
  return lVar1;
}



/* FUNCTION __cxa_get_globals @ 00013ae8 */

void __cxa_get_globals(void)

{
  __cxa_get_globals();
  return;
}



/* FUNCTION posix_memalign @ 00013af4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int posix_memalign(void **__memptr,size_t __alignment,size_t __size)

{
  int iVar1;
  
  iVar1 = posix_memalign(__memptr,__alignment,__size);
  return iVar1;
}



/* FUNCTION __errno_location @ 00013b00 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = __errno_location();
  return piVar1;
}



/* FUNCTION operator.new[] @ 00013b0c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new__(uint param_1)

{
  void *pvVar1;
  
  pvVar1 = operator_new__(param_1);
  return pvVar1;
}



/* FUNCTION memset @ 00013b1c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}



/* FUNCTION __cxa_throw @ 00013b48 */

void __cxa_throw(void)

{
                    /* WARNING: Subroutine does not return */
  __cxa_throw();
  return;
}



/* FUNCTION __cxa_throw @ 00013b4c */

void __cxa_throw(void)

{
                    /* WARNING: Subroutine does not return */
  __cxa_throw();
}



/* FUNCTION pthread_setspecific @ 00013b68 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_setspecific(pthread_key_t __key,void *__pointer)

{
  int iVar1;
  
  iVar1 = pthread_setspecific(__key,__pointer);
  return iVar1;
}



/* FUNCTION vfprintf @ 00013b74 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vfprintf(FILE *__s,char *__format,__gnuc_va_list __arg)

{
  int iVar1;
  
  iVar1 = vfprintf(__s,__format,__arg);
  return iVar1;
}



/* FUNCTION qsort @ 00013ba0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void qsort(void *__base,size_t __nmemb,size_t __size,__compar_fn_t __compar)

{
  qsort(__base,__nmemb,__size,__compar);
  return;
}



/* FUNCTION __cxa_tm_cleanup @ 00013bb0 */

void __cxa_tm_cleanup(void)

{
  __cxa_tm_cleanup();
  return;
}



/* FUNCTION _Unwind_DeleteException @ 00013bbc */

void _Unwind_DeleteException(void)

{
  _Unwind_DeleteException();
  return;
}



/* FUNCTION strncmp @ 00013bc8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = strncmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION abort @ 00013bd4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION close @ 00013be0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = close(__fd);
  return iVar1;
}



/* FUNCTION __assert_fail @ 00013bec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __assert_fail(char *__assertion,char *__file,uint __line,char *__function)

{
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,__file,__line,__function);
}



/* FUNCTION _ITM_error @ 00013bf8 */

void processEntry _ITM_error(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION _INIT_1 @ 00013c0c */

void _INIT_1(void)

{
  DAT_00030144 = DAT_000300f4;
  DAT_00030148 = DAT_000300f8;
  DAT_0003014c = 0;
  return;
}



/* FUNCTION _INIT_2 @ 00013c30 */

void _INIT_2(void)

{
  DAT_000301c0 = 0;
  DAT_000301c4 = 0;
  DAT_000301c8 = 0;
  DAT_000301cc = 0;
  return;
}



/* FUNCTION _INIT_3 @ 00013c44 */

void _INIT_3(void)

{
  DAT_0003022c = &DAT_00030114;
  DAT_0003020c = &DAT_00030110;
  DAT_000301fc = &DAT_00030110;
  DAT_0003021c = &DAT_00030110;
  DAT_00030204 = 0x10100;
  DAT_00030200 = &PTR_LAB_0001715c_1_0002f870;
  DAT_000301f4 = 0x1000100;
  DAT_000301f8 = 1;
  DAT_000301f0 = &PTR_LAB_0001715c_1_0002f9b0;
  DAT_00030210 = &PTR_LAB_0001715c_1_0002faf0;
  DAT_00030218 = 0;
  DAT_00030220 = &PTR_LAB_0001715c_1_0002f870;
  DAT_00030208 = 3;
  DAT_00030228 = 3;
  DAT_00030214 = 0x100;
  DAT_00030224 = 0x100;
  return;
}



/* FUNCTION _INIT_4 @ 00013cb0 */

void _INIT_4(void)

{
  DAT_000302cc = &DAT_00030240;
  DAT_00030240 = &PTR_LAB_00017ae4_1_0002fc58;
  DAT_000302c0 = &PTR_LAB_00017b58_1_0002fc6c;
  DAT_000302c4 = 0x100;
  DAT_000302c8 = 0;
  return;
}



/* FUNCTION _INIT_5 @ 00013ce4 */

void _INIT_5(void)

{
  DAT_000303cc = &DAT_00030300;
  DAT_00030300 = &PTR_LAB_000194a8_1_0002fdac;
  DAT_000303c0 = &PTR_LAB_000194c0_1_0002fdc0;
  DAT_000303c4 = 0x100;
  DAT_000303c8 = 0;
  return;
}



/* FUNCTION _INIT_6 @ 00013d18 */

void _INIT_6(void)

{
  int __fd;
  uint uVar1;
  uint uVar2;
  bool bVar3;
  int aiStack_1018 [1026];
  
  __fd = open("/proc/self/auxv",0);
  if (-1 < __fd) {
    uVar1 = read(__fd,aiStack_1018 + 2,0x1000);
    close(__fd);
    if ((-1 < (int)uVar1) && (uVar1 >> 3 != 0)) {
      uVar2 = 1;
      do {
        if (aiStack_1018[uVar2 * 2] == 0x10) {
          DAT_00030118 = aiStack_1018[(uVar2 - 1) * 2 + 3];
          return;
        }
        bVar3 = uVar2 != uVar1 >> 3;
        uVar2 = uVar2 + 1;
      } while (bVar3);
    }
  }
  return;
}



/* FUNCTION FUN_00013d7c @ 00013d7c */

/* WARNING: Removing unreachable block (ram,0x00013d90) */

void FUN_00013d7c(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00013da0 @ 00013da0 */

/* WARNING: Removing unreachable block (ram,0x00013db0) */
/* WARNING: Removing unreachable block (ram,0x00013db6) */
/* WARNING: Removing unreachable block (ram,0x00016048) */
/* WARNING: Removing unreachable block (ram,0x0001605a) */
/* WARNING: Removing unreachable block (ram,0x0001609a) */
/* WARNING: Removing unreachable block (ram,0x000160c4) */
/* WARNING: Removing unreachable block (ram,0x000160d0) */
/* WARNING: Removing unreachable block (ram,0x000160ae) */
/* WARNING: Removing unreachable block (ram,0x00016066) */
/* WARNING: Removing unreachable block (ram,0x0001608c) */
/* WARNING: Removing unreachable block (ram,0x00016072) */
/* WARNING: Removing unreachable block (ram,0x0001607c) */
/* WARNING: Removing unreachable block (ram,0x00016082) */
/* WARNING: Removing unreachable block (ram,0x000160b2) */
/* WARNING: Removing unreachable block (ram,0x000139f8) */
/* WARNING: Removing unreachable block (ram,0x000139fc) */

void FUN_00013da0(void)

{
  return;
}



/* FUNCTION FUN_00013dcc @ 00013dcc */

/* WARNING: Removing unreachable block (ram,0x00013de4) */
/* WARNING: Removing unreachable block (ram,0x00013dea) */
/* WARNING: Removing unreachable block (ram,0x00015fd0) */
/* WARNING: Removing unreachable block (ram,0x00016000) */
/* WARNING: Removing unreachable block (ram,0x00016008) */
/* WARNING: Removing unreachable block (ram,0x00016014) */

void FUN_00013dcc(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00013e00 */

void _FINI_0(void)

{
  if (DAT_00030140 == '\0') {
    __cxa_finalize(DAT_000300f0);
    FUN_00013da0();
    DAT_00030140 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00013e40 */

/* WARNING: Removing unreachable block (ram,0x00013de4) */
/* WARNING: Removing unreachable block (ram,0x00013dea) */
/* WARNING: Removing unreachable block (ram,0x00015fd0) */
/* WARNING: Removing unreachable block (ram,0x00016000) */
/* WARNING: Removing unreachable block (ram,0x00016008) */
/* WARNING: Removing unreachable block (ram,0x00016014) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00013ed4 @ 00013ed4 */

int * FUN_00013ed4(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  if ((uint)param_1[3] < *(uint *)(param_2 + 0xc)) {
    iVar4 = 4;
  }
  else {
    iVar4 = 0;
  }
  if (*(undefined4 **)((int)param_1 + iVar4) != &DAT_00030144) {
    param_2 = FUN_00013ed4();
  }
  *(int *)((int)param_1 + iVar4) = param_2;
  iVar4 = param_1[2];
  if (iVar4 != 0) {
    piVar3 = (int *)*param_1;
    iVar2 = piVar3[2];
    if (iVar4 == iVar2) {
      *param_1 = piVar3[1];
      piVar1 = param_1;
    }
    else {
      piVar3 = param_1;
      piVar1 = (int *)param_1[1];
    }
    if (iVar4 == iVar2) {
      piVar3[1] = (int)param_1;
      param_1 = piVar3;
    }
    if (*(int *)(piVar1[1] + 8) == iVar4) {
      iVar4 = piVar1[2];
      piVar3[1] = *piVar1;
      *piVar1 = (int)param_1;
      piVar1[2] = iVar4 + 1;
      return piVar1;
    }
  }
  return param_1;
}



/* FUNCTION FUN_00013f38 @ 00013f38 */

void FUN_00013f38(int *param_1,int param_2)

{
  int iVar1;
  
  if (*param_1 == 0) {
    *param_1 = param_2;
    return;
  }
  iVar1 = FUN_00013ed4();
  *param_1 = iVar1;
  return;
}



/* FUNCTION FUN_00013f4c @ 00013f4c */

void FUN_00013f4c(undefined4 *param_1,uint param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  
  if (param_1[3] == param_2) {
    puVar5 = (undefined4 *)*param_1;
    puVar1 = (undefined4 *)param_1[1];
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = param_1;
    }
    if (puVar5 == &DAT_00030144) {
      if (puVar1 == &DAT_00030144) {
        return;
      }
      iVar8 = 1;
      iVar2 = 0;
    }
    else {
      iVar8 = 0;
      iVar2 = 1;
      puVar1 = puVar5;
    }
    puVar5 = puVar1;
    do {
      param_1 = puVar5;
      puVar5 = (undefined4 *)param_1[iVar2];
    } while ((undefined4 *)param_1[iVar2] != &DAT_00030144);
    uVar3 = FUN_00013f4c(puVar1,param_1[3],0,&DAT_00030144,param_4);
    param_1[iVar8] = uVar3;
  }
  else {
    if ((uint)param_1[3] < param_2) {
      iVar2 = 4;
    }
    else {
      iVar2 = 0;
    }
    uVar3 = FUN_00013f4c(*(undefined4 *)((int)param_1 + iVar2));
    *(undefined4 *)((int)param_1 + iVar2) = uVar3;
  }
  puVar1 = (undefined4 *)*param_1;
  puVar5 = (undefined4 *)param_1[1];
  uVar7 = puVar1[2];
  uVar4 = puVar5[2];
  if (uVar4 <= uVar7) {
    uVar7 = uVar4;
  }
  uVar7 = uVar7 + 1;
  uVar6 = param_1[2];
  if (uVar7 < (uint)param_1[2]) {
    param_1[2] = uVar7;
    if (uVar7 < uVar4) {
      puVar5[2] = uVar7;
      uVar6 = param_1[2];
    }
    else {
      uVar6 = uVar7;
    }
  }
  if ((uVar6 == 0) || (puVar1[2] != uVar6)) {
    puVar10 = (undefined4 *)*puVar5;
    puVar1 = param_1;
    uVar7 = puVar5[2];
    if (puVar5[2] == 0) goto LAB_00013fc4;
  }
  else {
    puVar10 = (undefined4 *)puVar1[1];
    *param_1 = puVar10;
    puVar1[1] = param_1;
    puVar5 = param_1;
    uVar7 = uVar6;
  }
  if (puVar10[2] == uVar7) {
    *puVar5 = puVar10[1];
    puVar10[1] = puVar5;
    puVar5 = puVar10;
  }
LAB_00013fc4:
  puVar1[1] = puVar5;
  puVar10 = (undefined4 *)puVar5[1];
  if (puVar10[2] != 0) {
    puVar9 = (undefined4 *)*puVar10;
    if (puVar10[2] == puVar9[2]) {
      *puVar10 = puVar9[1];
      puVar9[1] = puVar10;
      puVar10 = puVar9;
    }
  }
  puVar5[1] = puVar10;
  puVar9 = (undefined4 *)puVar1[1];
  puVar10 = (undefined4 *)puVar9[1];
  puVar5 = puVar9;
  if ((uVar6 != 0) && (uVar6 == puVar10[2])) {
    iVar2 = puVar9[2];
    puVar1[1] = *puVar9;
    puVar5 = (undefined4 *)puVar9[1];
    *puVar9 = puVar1;
    puVar9[2] = iVar2 + 1;
    puVar10 = (undefined4 *)puVar5[1];
    puVar1 = puVar9;
  }
  if ((puVar5[2] != 0) && (puVar5[2] == *(int *)(puVar10[1] + 8))) {
    iVar2 = puVar10[2];
    puVar5[1] = *puVar10;
    *puVar10 = puVar5;
    puVar10[2] = iVar2 + 1;
    puVar5 = puVar10;
  }
  puVar1[1] = puVar5;
  return;
}



/* FUNCTION FUN_00014064 @ 00014064 */

undefined4 FUN_00014064(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 local_c;
  
  local_c = 0;
  if (*param_1 != 0) {
    local_c = 0;
    puVar1 = (undefined4 *)FUN_00013f4c(*param_1,param_2,&local_c);
    if (puVar1 == &DAT_00030144) {
      puVar1 = (undefined4 *)0x0;
    }
    *param_1 = (int)puVar1;
  }
  return local_c;
}



/* FUNCTION FUN_00014108 @ 00014108 */

void FUN_00014108(undefined4 *param_1)

{
  if ((undefined4 *)*param_1 != &DAT_00030144) {
    FUN_00014108();
  }
  if ((undefined4 *)param_1[1] != &DAT_00030144) {
    FUN_00014108();
  }
  free(param_1);
  return;
}



/* FUNCTION FUN_0001413c @ 0001413c */

void FUN_0001413c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00016fac(0x20,0,param_3,param_4,param_4);
  puVar2[3] = param_2;
  puVar2[2] = 1;
  uVar1 = DAT_00030100;
  *puVar2 = DAT_000300fc;
  puVar2[1] = uVar1;
  FUN_00013f38(param_1 + 0xbc,puVar2);
  puVar2[4] = param_3;
  *(undefined1 *)(puVar2 + 7) = 1;
  puVar2[5] = 0;
  return;
}



/* FUNCTION FUN_00014200 @ 00014200 */

void FUN_00014200(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int local_10;
  undefined1 local_c;
  
  iVar1 = *(int *)(param_1 + 0xbc);
  if (param_3 == 0) {
    if (iVar1 == 0) {
      return;
    }
    FUN_0001425c(iVar1,&LAB_00014090_1,param_2);
    puVar2 = *(undefined4 **)(param_1 + 0xbc);
  }
  else {
    local_c = (undefined1)param_2;
    if (iVar1 == 0) {
      return;
    }
    local_10 = param_3;
    FUN_0001425c(iVar1,&LAB_000140ac_1,&local_10);
    puVar2 = *(undefined4 **)(param_1 + 0xbc);
  }
  if ((puVar2 != (undefined4 *)0x0) &&
     (*(undefined4 *)(param_1 + 0xbc) = 0, puVar2 != &DAT_00030144)) {
    FUN_00014108();
  }
  return;
}



/* FUNCTION FUN_0001425c @ 0001425c */

void FUN_0001425c(undefined4 *param_1,code *param_2,undefined4 param_3)

{
  if (param_1 != &DAT_00030144) {
    do {
      (*param_2)(param_1[3],param_1 + 4,param_3);
      FUN_0001425c(*param_1,param_2,param_3);
      param_1 = (undefined4 *)param_1[1];
    } while (param_1 != &DAT_00030144);
  }
  return;
}



/* FUNCTION _ITM_malloc @ 0001428c */

void * _ITM_malloc(size_t param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  pvVar1 = malloc(param_1);
  if (pvVar1 != (void *)0x0) {
    puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    FUN_0001413c(*puVar2,pvVar1,free,(undefined *)0x0,param_4);
  }
  return pvVar1;
}



/* FUNCTION _ITM_calloc @ 000142c0 */

void * _ITM_calloc(size_t param_1,size_t param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  pvVar1 = calloc(param_1,param_2);
  if (pvVar1 != (void *)0x0) {
    puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    FUN_0001413c(*puVar2,pvVar1,free,(undefined *)0x0,param_4);
  }
  return pvVar1;
}



/* FUNCTION _ITM_free @ 000142f4 */

void _ITM_free(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (param_1 == 0) {
    return;
  }
  piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar3 = *piVar4;
  puVar2 = (undefined4 *)FUN_00016fac(0x20,0,free,0x30000,0x30000);
  puVar2[3] = param_1;
  puVar2[2] = 1;
  uVar1 = DAT_00030100;
  *puVar2 = DAT_000300fc;
  puVar2[1] = uVar1;
  FUN_00013f38(iVar3 + 0xbc,puVar2);
  puVar2[4] = free;
  puVar2[5] = 0;
  *(undefined1 *)(puVar2 + 7) = 0;
  return;
}



/* FUNCTION _ITM_dropReferences @ 00014324 */

void _ITM_dropReferences(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_00016f94(0x1d9c0);
}



/* FUNCTION new @ 0001434c */

/* operator new(unsigned int) */

void * new(uint param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  pvVar1 = operator_new(param_1);
  if (pvVar1 != (void *)0x0) {
    puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    FUN_0001413c(*puVar2,pvVar1,operator_delete);
  }
  return pvVar1;
}



/* FUNCTION nothrow_t_const&) @ 00014380 */

/* transaction clone for operator new(unsigned int, std::nothrow_t const&) */

void * operator_new(unsigned_int,std::nothrow_t_const__(uint param_1,nothrow_t *param_2)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  pvVar1 = operator_new(param_1,param_2);
  if (pvVar1 != (void *)0x0) {
    puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    FUN_0001413c(*puVar2,pvVar1,&LAB_00014334_1);
  }
  return pvVar1;
}



/* FUNCTION new[] @ 000143ac */

/* operator new[](unsigned int) */

void * new__(uint param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  pvVar1 = operator_new__(param_1);
  if (pvVar1 != (void *)0x0) {
    puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    FUN_0001413c(*puVar2,pvVar1,operator_delete__);
  }
  return pvVar1;
}



/* FUNCTION nothrow_t_const&) @ 000143e0 */

/* transaction clone for operator new[](unsigned int, std::nothrow_t const&) */

void * operator_new[](unsigned_int,std::nothrow_t_const__(uint param_1,nothrow_t *param_2)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  pvVar1 = operator_new__(param_1,param_2);
  if (pvVar1 != (void *)0x0) {
    puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    FUN_0001413c(*puVar2,pvVar1,&LAB_0001433c_1);
  }
  return pvVar1;
}



/* FUNCTION delete @ 0001440c */

/* operator delete(void*) */

void delete(void *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (param_1 == (void *)0x0) {
    return;
  }
  piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar3 = *piVar4;
  puVar2 = (undefined4 *)FUN_00016fac(0x20,0,operator_delete,0x30000,0x30000);
  puVar2[3] = param_1;
  puVar2[2] = 1;
  uVar1 = DAT_00030100;
  *puVar2 = DAT_000300fc;
  puVar2[1] = uVar1;
  FUN_00013f38(iVar3 + 0xbc,puVar2);
  puVar2[4] = operator_delete;
  puVar2[5] = 0;
  *(undefined1 *)(puVar2 + 7) = 0;
  return;
}



/* FUNCTION nothrow_t_const&) @ 0001443c */

/* transaction clone for operator delete(void*, std::nothrow_t const&) */

void operator_delete(void*,std::nothrow_t_const__(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (param_1 == 0) {
    return;
  }
  piVar3 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar4 = *piVar3;
  puVar2 = (undefined4 *)FUN_00016fac(0x20,0,&LAB_00014334_1,(undefined *)0x0,(undefined *)0x0);
  puVar2[3] = param_1;
  puVar2[2] = 1;
  uVar1 = DAT_00030100;
  *puVar2 = DAT_000300fc;
  puVar2[1] = uVar1;
  FUN_00013f38(iVar4 + 0xbc,puVar2);
  puVar2[4] = &LAB_00014334_1;
  puVar2[5] = 0;
  *(undefined1 *)(puVar2 + 7) = 0;
  return;
}



/* FUNCTION delete[] @ 00014460 */

/* operator delete[](void*) */

void delete__(void *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (param_1 == (void *)0x0) {
    return;
  }
  piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar3 = *piVar4;
  puVar2 = (undefined4 *)FUN_00016fac(0x20,0,operator_delete__,0x30000,0x30000);
  puVar2[3] = param_1;
  puVar2[2] = 1;
  uVar1 = DAT_00030100;
  *puVar2 = DAT_000300fc;
  puVar2[1] = uVar1;
  FUN_00013f38(iVar3 + 0xbc,puVar2);
  puVar2[4] = operator_delete__;
  puVar2[5] = 0;
  *(undefined1 *)(puVar2 + 7) = 0;
  return;
}



/* FUNCTION nothrow_t_const&) @ 00014490 */

/* transaction clone for operator delete[](void*, std::nothrow_t const&) */

void operator_delete[](void*,std::nothrow_t_const__(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (param_1 == 0) {
    return;
  }
  piVar3 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar4 = *piVar3;
  puVar2 = (undefined4 *)FUN_00016fac(0x20,0,&LAB_0001433c_1,(undefined *)0x0,(undefined *)0x0);
  puVar2[3] = param_1;
  puVar2[2] = 1;
  uVar1 = DAT_00030100;
  *puVar2 = DAT_000300fc;
  puVar2[1] = uVar1;
  FUN_00013f38(iVar4 + 0xbc,puVar2);
  puVar2[4] = &LAB_0001433c_1;
  puVar2[5] = 0;
  *(undefined1 *)(puVar2 + 7) = 0;
  return;
}



/* FUNCTION delete @ 000144b4 */

/* operator delete(void*, unsigned int) */

void delete(void *param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (param_1 == (void *)0x0) {
    return;
  }
  piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar3 = *piVar4;
  puVar2 = (undefined4 *)FUN_00016fac(0x20,0);
  puVar2[3] = param_1;
  puVar2[2] = 1;
  uVar1 = DAT_00030100;
  *puVar2 = DAT_000300fc;
  puVar2[1] = uVar1;
  FUN_00013f38(iVar3 + 0xbc,puVar2);
  puVar2[5] = operator_delete;
  puVar2[6] = param_2;
  puVar2[4] = 0;
  *(undefined1 *)(puVar2 + 7) = 0;
  return;
}



/* FUNCTION nothrow_t_const&) @ 000144f0 */

/* transaction clone for operator delete(void*, unsigned int, std::nothrow_t const&) */

void operator_delete(void*,unsigned_int,std::nothrow_t_const__(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (param_1 == 0) {
    return;
  }
  piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar3 = *piVar4;
  puVar2 = (undefined4 *)FUN_00016fac(0x20,0);
  puVar2[3] = param_1;
  puVar2[2] = 1;
  uVar1 = DAT_00030100;
  *puVar2 = DAT_000300fc;
  puVar2[1] = uVar1;
  FUN_00013f38(iVar3 + 0xbc,puVar2);
  puVar2[5] = &UNK_00014345;
  puVar2[6] = param_2;
  puVar2[4] = 0;
  *(undefined1 *)(puVar2 + 7) = 0;
  return;
}



/* FUNCTION FUN_0001451c @ 0001451c */

void FUN_0001451c(uint param_1,uint param_2,int param_3)

{
  bool bVar1;
  
  if (param_2 < param_1) {
    bVar1 = param_1 < param_2 + param_3;
  }
  else if (param_2 < param_1 + param_3) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_00016f94(0x1d9e8);
  }
  return;
}



/* FUNCTION _ITM_RU1 @ 00014564 */

void _ITM_RU1(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x00014578. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0x18))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_RaRU1 @ 00014580 */

void _ITM_RaRU1(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x00014594. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0x1c))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_RaWU1 @ 0001459c */

void _ITM_RaWU1(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x000145b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0x20))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_RfWU1 @ 000145b8 */

void _ITM_RfWU1(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x000145cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0x24))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_WU1 @ 000145d4 */

void _ITM_WU1(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x000145f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0x28))(*(int **)(iVar1 + 4),param_1,param_2);
  return;
}



/* FUNCTION _ITM_WaRU1 @ 000145f8 */

void _ITM_WaRU1(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x00014614. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0x2c))(*(int **)(iVar1 + 4),param_1,param_2);
  return;
}



/* FUNCTION _ITM_WaWU1 @ 0001461c */

void _ITM_WaWU1(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x00014638. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0x30))(*(int **)(iVar1 + 4),param_1,param_2);
  return;
}



/* FUNCTION _ITM_RU2 @ 00014640 */

void _ITM_RU2(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x00014654. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0x34))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_RaRU2 @ 0001465c */

void _ITM_RaRU2(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x00014670. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0x38))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_RaWU2 @ 00014678 */

void _ITM_RaWU2(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x0001468c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0x3c))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_RfWU2 @ 00014694 */

void _ITM_RfWU2(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x000146a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0x40))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_WU2 @ 000146b0 */

void _ITM_WU2(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x000146cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0x44))(*(int **)(iVar1 + 4),param_1,param_2);
  return;
}



/* FUNCTION _ITM_WaRU2 @ 000146d4 */

void _ITM_WaRU2(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x000146f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0x48))(*(int **)(iVar1 + 4),param_1,param_2);
  return;
}



/* FUNCTION _ITM_WaWU2 @ 000146f8 */

void _ITM_WaWU2(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x00014714. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0x4c))(*(int **)(iVar1 + 4),param_1,param_2);
  return;
}



/* FUNCTION _ITM_RU4 @ 0001471c */

void _ITM_RU4(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x00014730. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0x50))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_RaRU4 @ 00014738 */

void _ITM_RaRU4(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x0001474c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0x54))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_RaWU4 @ 00014754 */

void _ITM_RaWU4(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x00014768. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0x58))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_RfWU4 @ 00014770 */

void _ITM_RfWU4(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x00014784. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0x5c))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_WU4 @ 0001478c */

void _ITM_WU4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x000147a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0x60))(*(int **)(iVar1 + 4),param_1,param_2);
  return;
}



/* FUNCTION _ITM_WaRU4 @ 000147b0 */

void _ITM_WaRU4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x000147cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 100))(*(int **)(iVar1 + 4),param_1,param_2);
  return;
}



/* FUNCTION _ITM_WaWU4 @ 000147d4 */

void _ITM_WaWU4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x000147f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0x68))(*(int **)(iVar1 + 4),param_1,param_2);
  return;
}



/* FUNCTION _ITM_RU8 @ 000147f8 */

void _ITM_RU8(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x0001480c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0x6c))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_RaRU8 @ 00014814 */

void _ITM_RaRU8(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x00014828. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0x70))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_RaWU8 @ 00014830 */

void _ITM_RaWU8(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x00014844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0x74))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_RfWU8 @ 0001484c */

void _ITM_RfWU8(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x00014860. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0x78))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_WU8 @ 00014868 */

void _ITM_WU8(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x00014882. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0x7c))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_WaRU8 @ 00014888 */

void _ITM_WaRU8(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x000148a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0x80))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_WaWU8 @ 000148ac */

void _ITM_WaWU8(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x000148c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0x84))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_RF @ 000148d0 */

void _ITM_RF(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x000148e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0x88))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_RaRF @ 000148ec */

void _ITM_RaRF(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x00014902. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0x8c))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_RaWF @ 00014908 */

void _ITM_RaWF(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x0001491e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0x90))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_RfWF @ 00014924 */

void _ITM_RfWF(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x0001493a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0x94))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_WF @ 00014940 */

void _ITM_WF(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x00014956. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0x98))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_WaRF @ 0001495c */

void _ITM_WaRF(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x00014972. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0x9c))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_WaWF @ 00014978 */

void _ITM_WaWF(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x0001498e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0xa0))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_RD @ 00014994 */

void _ITM_RD(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x000149aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0xa4))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_RaRD @ 000149b0 */

void _ITM_RaRD(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x000149c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0xa8))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_RaWD @ 000149cc */

void _ITM_RaWD(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x000149e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0xac))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_RfWD @ 000149e8 */

void _ITM_RfWD(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x000149fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0xb0))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_WD @ 00014a04 */

void _ITM_WD(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x00014a1a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0xb4))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_WaRD @ 00014a20 */

void _ITM_WaRD(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x00014a36. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0xb8))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_WaWD @ 00014a3c */

void _ITM_WaWD(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x00014a52. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0xbc))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_RE @ 00014a58 */

void _ITM_RE(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x00014a6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0xc0))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_RaRE @ 00014a74 */

void _ITM_RaRE(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x00014a8a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0xc4))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_RaWE @ 00014a90 */

void _ITM_RaWE(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x00014aa6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 200))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_RfWE @ 00014aac */

void _ITM_RfWE(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x00014ac2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0xcc))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_WE @ 00014ac8 */

void _ITM_WE(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x00014ade. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0xd0))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_WaRE @ 00014ae4 */

void _ITM_WaRE(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x00014afa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0xd4))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_WaWE @ 00014b00 */

void _ITM_WaWE(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x00014b16. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0xd8))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_RCF @ 00014b1c */

void _ITM_RCF(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x00014b32. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0xdc))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_RaRCF @ 00014b38 */

void _ITM_RaRCF(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x00014b4e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0xe0))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_RaWCF @ 00014b54 */

void _ITM_RaWCF(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x00014b6a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0xe4))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_RfWCF @ 00014b70 */

void _ITM_RfWCF(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x00014b86. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0xe8))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_WCF @ 00014b8c */

void _ITM_WCF(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x00014ba2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0xec))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_WaRCF @ 00014ba8 */

void _ITM_WaRCF(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x00014bbe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0xf0))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_WaWCF @ 00014bc4 */

void _ITM_WaWCF(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x00014bda. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0xf4))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_RCD @ 00014be0 */

void _ITM_RCD(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x00014bf6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0xf8))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_RaRCD @ 00014bfc */

void _ITM_RaRCD(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x00014c12. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0xfc))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_RaWCD @ 00014c18 */

void _ITM_RaWCD(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x00014c2e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0x100))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_RfWCD @ 00014c34 */

void _ITM_RfWCD(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x00014c4a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0x104))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_WCD @ 00014c50 */

void _ITM_WCD(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x00014c66. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0x108))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_WaRCD @ 00014c6c */

void _ITM_WaRCD(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x00014c82. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0x10c))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_WaWCD @ 00014c88 */

void _ITM_WaWCD(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x00014c9e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0x110))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_RCE @ 00014ca4 */

void _ITM_RCE(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x00014cba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0x114))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_RaRCE @ 00014cc0 */

void _ITM_RaRCE(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x00014cd6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0x118))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_RaWCE @ 00014cdc */

void _ITM_RaWCE(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x00014cf2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0x11c))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_RfWCE @ 00014cf8 */

void _ITM_RfWCE(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x00014d0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0x120))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_WCE @ 00014d14 */

void _ITM_WCE(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x00014d2a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0x124))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_WaRCE @ 00014d30 */

void _ITM_WaRCE(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x00014d46. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0x128))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_WaWCE @ 00014d4c */

void _ITM_WaWCE(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x00014d62. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 300))(*(int **)(iVar1 + 4),param_1);
  return;
}



/* FUNCTION _ITM_memcpyRnWt @ 00014d68 */

void _ITM_memcpyRnWt(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  (**(code **)(**(int **)(iVar1 + 4) + 0x130))(*(int **)(iVar1 + 4),param_1,param_2,param_3,0,5,0);
  return;
}



/* FUNCTION _ITM_memmoveRnWt @ 00014d9c */

void _ITM_memmoveRnWt(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar1 = FUN_0001451c();
  (**(code **)(**(int **)(iVar2 + 4) + 0x130))
            (*(int **)(iVar2 + 4),param_1,param_2,param_3,uVar1,5,0);
  return;
}



/* FUNCTION _ITM_memcpyRnWtaR @ 00014de0 */

void _ITM_memcpyRnWtaR(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  (**(code **)(**(int **)(iVar1 + 4) + 0x130))(*(int **)(iVar1 + 4),param_1,param_2,param_3,0,6,0);
  return;
}



/* FUNCTION _ITM_memmoveRnWtaR @ 00014e14 */

void _ITM_memmoveRnWtaR(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar1 = FUN_0001451c();
  (**(code **)(**(int **)(iVar2 + 4) + 0x130))
            (*(int **)(iVar2 + 4),param_1,param_2,param_3,uVar1,6,0);
  return;
}



/* FUNCTION _ITM_memcpyRnWtaW @ 00014e58 */

void _ITM_memcpyRnWtaW(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  (**(code **)(**(int **)(iVar1 + 4) + 0x130))(*(int **)(iVar1 + 4),param_1,param_2,param_3,0,7,0);
  return;
}



/* FUNCTION _ITM_memmoveRnWtaW @ 00014e8c */

void _ITM_memmoveRnWtaW(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar1 = FUN_0001451c();
  (**(code **)(**(int **)(iVar2 + 4) + 0x130))
            (*(int **)(iVar2 + 4),param_1,param_2,param_3,uVar1,7,0);
  return;
}



/* FUNCTION _ITM_memcpyRtWn @ 00014ed0 */

void _ITM_memcpyRtWn(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  (**(code **)(**(int **)(iVar1 + 4) + 0x130))(*(int **)(iVar1 + 4),param_1,param_2,param_3,0,0,1);
  return;
}



/* FUNCTION _ITM_memmoveRtWn @ 00014f04 */

void _ITM_memmoveRtWn(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar1 = FUN_0001451c();
  (**(code **)(**(int **)(iVar2 + 4) + 0x130))
            (*(int **)(iVar2 + 4),param_1,param_2,param_3,uVar1,0,1);
  return;
}



/* FUNCTION _ITM_memcpyRtWt @ 00014f48 */

void _ITM_memcpyRtWt(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  (**(code **)(**(int **)(iVar1 + 4) + 0x130))(*(int **)(iVar1 + 4),param_1,param_2,param_3,0,5,1);
  return;
}



/* FUNCTION _ITM_memmoveRtWt @ 00014f80 */

void _ITM_memmoveRtWt(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  (**(code **)(**(int **)(iVar1 + 4) + 0x130))(*(int **)(iVar1 + 4),param_1,param_2,param_3,1,5,1);
  return;
}



/* FUNCTION _ITM_memcpyRtWtaR @ 00014fb4 */

void _ITM_memcpyRtWtaR(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  (**(code **)(**(int **)(iVar1 + 4) + 0x130))(*(int **)(iVar1 + 4),param_1,param_2,param_3,0,6,1);
  return;
}



/* FUNCTION _ITM_memmoveRtWtaR @ 00014fec */

void _ITM_memmoveRtWtaR(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  (**(code **)(**(int **)(iVar1 + 4) + 0x130))(*(int **)(iVar1 + 4),param_1,param_2,param_3,1,6,1);
  return;
}



/* FUNCTION _ITM_memcpyRtWtaW @ 00015020 */

void _ITM_memcpyRtWtaW(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  (**(code **)(**(int **)(iVar1 + 4) + 0x130))(*(int **)(iVar1 + 4),param_1,param_2,param_3,0,7,1);
  return;
}



/* FUNCTION _ITM_memmoveRtWtaW @ 00015058 */

void _ITM_memmoveRtWtaW(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  (**(code **)(**(int **)(iVar1 + 4) + 0x130))(*(int **)(iVar1 + 4),param_1,param_2,param_3,1,7,1);
  return;
}



/* FUNCTION _ITM_memcpyRtaRWn @ 0001508c */

void _ITM_memcpyRtaRWn(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  (**(code **)(**(int **)(iVar1 + 4) + 0x130))(*(int **)(iVar1 + 4),param_1,param_2,param_3,0,0,2);
  return;
}



/* FUNCTION _ITM_memmoveRtaRWn @ 000150c0 */

void _ITM_memmoveRtaRWn(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar1 = FUN_0001451c();
  (**(code **)(**(int **)(iVar2 + 4) + 0x130))
            (*(int **)(iVar2 + 4),param_1,param_2,param_3,uVar1,0,2);
  return;
}



/* FUNCTION _ITM_memcpyRtaRWt @ 00015104 */

void _ITM_memcpyRtaRWt(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  (**(code **)(**(int **)(iVar1 + 4) + 0x130))(*(int **)(iVar1 + 4),param_1,param_2,param_3,0,5,2);
  return;
}



/* FUNCTION _ITM_memmoveRtaRWt @ 0001513c */

void _ITM_memmoveRtaRWt(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  (**(code **)(**(int **)(iVar1 + 4) + 0x130))(*(int **)(iVar1 + 4),param_1,param_2,param_3,1,5,2);
  return;
}



/* FUNCTION _ITM_memcpyRtaRWtaR @ 00015174 */

void _ITM_memcpyRtaRWtaR(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  (**(code **)(**(int **)(iVar1 + 4) + 0x130))(*(int **)(iVar1 + 4),param_1,param_2,param_3,0,6,2);
  return;
}



/* FUNCTION _ITM_memmoveRtaRWtaR @ 000151ac */

void _ITM_memmoveRtaRWtaR(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  (**(code **)(**(int **)(iVar1 + 4) + 0x130))(*(int **)(iVar1 + 4),param_1,param_2,param_3,1,6,2);
  return;
}



/* FUNCTION _ITM_memcpyRtaRWtaW @ 000151e4 */

void _ITM_memcpyRtaRWtaW(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  (**(code **)(**(int **)(iVar1 + 4) + 0x130))(*(int **)(iVar1 + 4),param_1,param_2,param_3,0,7,2);
  return;
}



/* FUNCTION _ITM_memmoveRtaRWtaW @ 0001521c */

void _ITM_memmoveRtaRWtaW(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  (**(code **)(**(int **)(iVar1 + 4) + 0x130))(*(int **)(iVar1 + 4),param_1,param_2,param_3,1,7,2);
  return;
}



/* FUNCTION _ITM_memcpyRtaWWn @ 00015254 */

void _ITM_memcpyRtaWWn(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  (**(code **)(**(int **)(iVar1 + 4) + 0x130))(*(int **)(iVar1 + 4),param_1,param_2,param_3,0,0,3);
  return;
}



/* FUNCTION _ITM_memmoveRtaWWn @ 00015288 */

void _ITM_memmoveRtaWWn(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar1 = FUN_0001451c();
  (**(code **)(**(int **)(iVar2 + 4) + 0x130))
            (*(int **)(iVar2 + 4),param_1,param_2,param_3,uVar1,0,3);
  return;
}



/* FUNCTION _ITM_memcpyRtaWWt @ 000152cc */

void _ITM_memcpyRtaWWt(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  (**(code **)(**(int **)(iVar1 + 4) + 0x130))(*(int **)(iVar1 + 4),param_1,param_2,param_3,0,5,3);
  return;
}



/* FUNCTION _ITM_memmoveRtaWWt @ 00015304 */

void _ITM_memmoveRtaWWt(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  (**(code **)(**(int **)(iVar1 + 4) + 0x130))(*(int **)(iVar1 + 4),param_1,param_2,param_3,1,5,3);
  return;
}



/* FUNCTION _ITM_memcpyRtaWWtaR @ 0001533c */

void _ITM_memcpyRtaWWtaR(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  (**(code **)(**(int **)(iVar1 + 4) + 0x130))(*(int **)(iVar1 + 4),param_1,param_2,param_3,0,6,3);
  return;
}



/* FUNCTION _ITM_memmoveRtaWWtaR @ 00015374 */

void _ITM_memmoveRtaWWtaR(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  (**(code **)(**(int **)(iVar1 + 4) + 0x130))(*(int **)(iVar1 + 4),param_1,param_2,param_3,1,6,3);
  return;
}



/* FUNCTION _ITM_memcpyRtaWWtaW @ 000153ac */

void _ITM_memcpyRtaWWtaW(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  (**(code **)(**(int **)(iVar1 + 4) + 0x130))(*(int **)(iVar1 + 4),param_1,param_2,param_3,0,7,3);
  return;
}



/* FUNCTION _ITM_memmoveRtaWWtaW @ 000153e4 */

void _ITM_memmoveRtaWWtaW(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  (**(code **)(**(int **)(iVar1 + 4) + 0x130))(*(int **)(iVar1 + 4),param_1,param_2,param_3,1,7,3);
  return;
}



/* FUNCTION _ITM_memsetW @ 0001541c */

void _ITM_memsetW(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  (**(code **)(**(int **)(iVar1 + 4) + 0x134))(*(int **)(iVar1 + 4),param_1,param_2,param_3,5);
  return;
}



/* FUNCTION _ITM_memsetWaR @ 0001544c */

void _ITM_memsetWaR(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  (**(code **)(**(int **)(iVar1 + 4) + 0x134))(*(int **)(iVar1 + 4),param_1,param_2,param_3,6);
  return;
}



/* FUNCTION _ITM_memsetWaW @ 0001547c */

void _ITM_memsetWaW(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  (**(code **)(**(int **)(iVar1 + 4) + 0x134))(*(int **)(iVar1 + 4),param_1,param_2,param_3,7);
  return;
}



/* FUNCTION FUN_000154d4 @ 000154d4 */

void FUN_000154d4(undefined4 *param_1)

{
  if ((undefined4 *)*param_1 != &DAT_00030144) {
    FUN_000154d4();
  }
  if ((undefined4 *)param_1[1] != &DAT_00030144) {
    FUN_000154d4();
  }
  free(param_1);
  return;
}



/* FUNCTION FUN_00015508 @ 00015508 */

void * FUN_00015508(int param_1)

{
  void *__s;
  
  if (param_1 != 0x180) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("s == sizeof(gtm_thread)",
                  "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libitm/beginend.cc"
                  ,0x40,"static void* GTM::gtm_thread::operator new(size_t)");
  }
  __s = (void *)FUN_00016fac(0x180,1);
  memset(__s,0,0x180);
  return __s;
}



/* FUNCTION FUN_00015548 @ 00015548 */

int FUN_00015548(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0xdc) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00016f94("Thread exit while a transaction is still active.");
  }
  FUN_00016dbc(&DAT_000301c0);
  if (DAT_00030184 != 0) {
    iVar3 = DAT_00030184;
    if (param_1 == DAT_00030184) {
      puVar1 = &DAT_00030184;
    }
    else {
      do {
        iVar2 = iVar3;
        iVar3 = *(int *)(iVar2 + 0x140);
        if (iVar3 == 0) goto LAB_00015578;
      } while (iVar3 != param_1);
      puVar1 = (undefined4 *)(iVar2 + 0x140);
    }
    *puVar1 = *(undefined4 *)(iVar3 + 0x140);
  }
LAB_00015578:
  DAT_000301d0 = DAT_000301d0 + -1;
  FUN_00016994(param_1);
  FUN_00016c6c(&DAT_000301c0);
  if (*(int *)(param_1 + 0x100) != 0) {
    free(*(void **)(param_1 + 0x108));
  }
  if (*(int *)(param_1 + 0xc0) != 0) {
    free(*(void **)(param_1 + 200));
  }
  puVar1 = *(undefined4 **)(param_1 + 0xbc);
  if ((puVar1 != (undefined4 *)0x0) &&
     (*(undefined4 *)(param_1 + 0xbc) = 0, puVar1 != &DAT_00030144)) {
    FUN_000154d4();
  }
  if (*(int *)(param_1 + 0xb0) != 0) {
    free(*(void **)(param_1 + 0xb8));
  }
  if (*(int *)(param_1 + 0xa4) != 0) {
    free(*(void **)(param_1 + 0xac));
  }
  if (*(int *)(param_1 + 0x98) == 0) {
    return param_1;
  }
  free(*(void **)(param_1 + 0xa0));
  return param_1;
}



/* FUNCTION FUN_00015658 @ 00015658 */

void * FUN_00015658(void *param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  
  *(undefined4 *)((int)param_1 + 0x9c) = 0;
  *(undefined4 *)((int)param_1 + 0x98) = 0x20;
  uVar2 = FUN_00016fac(0x80,1);
  *(undefined4 *)((int)param_1 + 0xa4) = 0x20;
  *(undefined4 *)((int)param_1 + 0xa8) = 0;
  *(undefined4 *)((int)param_1 + 0xa0) = uVar2;
  uVar2 = FUN_00016fac(0x100,1);
  *(undefined4 *)((int)param_1 + 0xb0) = 0x20;
  *(undefined4 *)((int)param_1 + 0xb4) = 0;
  *(undefined4 *)((int)param_1 + 0xac) = uVar2;
  uVar2 = FUN_00016fac(0x100,1);
  *(undefined4 *)((int)param_1 + 0xbc) = 0;
  *(undefined4 *)((int)param_1 + 0xc0) = 0x20;
  *(undefined4 *)((int)param_1 + 0xc4) = 0;
  *(undefined4 *)((int)param_1 + 0xb8) = uVar2;
  uVar2 = FUN_00016fac(0x300,1);
  *(undefined4 *)((int)param_1 + 0x100) = 0x20;
  *(undefined4 *)((int)param_1 + 0x104) = 0;
  *(undefined4 *)((int)param_1 + 200) = uVar2;
  uVar2 = FUN_00016fac(0x1900,1);
  *(undefined4 *)((int)param_1 + 0x108) = uVar2;
  *(undefined4 *)((int)param_1 + 0x144) = 0xffffffff;
  FUN_00016dbc(&DAT_000301c0);
  DAT_000301d0 = DAT_000301d0 + 1;
  pvVar1 = param_1;
  *(void **)((int)param_1 + 0x140) = DAT_00030184;
  DAT_00030184 = pvVar1;
  FUN_00016994(param_1);
  FUN_00016c6c(&DAT_000301c0);
  FUN_000161a0(param_1);
  iVar3 = pthread_once((pthread_once_t *)&DAT_000301d4,(__init_routine *)&LAB_000154ac_1);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00016f94("Initializing thread release TLS key failed.");
  }
  iVar3 = pthread_setspecific(DAT_00030180,param_1);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00016f94("Setting thread release TLS key failed.");
  }
  return param_1;
}



/* FUNCTION FUN_000157d0 @ 000157d0 */

void FUN_000157d0(void *param_1,void *param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  void *__src;
  int iVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (param_2 == (void *)0x0) {
    FUN_0001623c((int)param_1 + 0x98,param_1,0,param_4,param_4);
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    (**(code **)(**(int **)(iVar3 + 4) + 8))(*(int **)(iVar3 + 4),0);
    FUN_00016dc4(param_1,0);
    FUN_00014200(param_1,1,0);
    FUN_000161d0(param_1,0);
    if (*(int *)((int)param_1 + 0x104) != 0) {
      __src = *(void **)((int)param_1 + 0x108);
      memcpy(param_1,__src,0x98);
      uVar1 = *(undefined4 *)((int)__src + 0xac);
      uVar2 = *(undefined4 *)((int)__src + 0xb0);
      *(undefined4 *)((int)param_1 + 0xd0) = *(undefined4 *)((int)__src + 0xa8);
      *(undefined4 *)((int)param_1 + 0xd4) = uVar1;
      *(undefined4 *)((int)param_1 + 0xd8) = uVar2;
    }
    *(uint *)((int)param_1 + 0xdc) = param_3 ^ 1;
    *(undefined4 *)((int)param_1 + 0x104) = 0;
  }
  else {
    FUN_0001623c((int)param_1 + 0x98,param_1,*(undefined4 *)((int)param_2 + 0x98),param_4,param_4);
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    (**(code **)(**(int **)(iVar3 + 4) + 8))(*(int **)(iVar3 + 4),param_2);
    FUN_00016dc4(param_1,*(undefined4 *)((int)param_2 + 0xa0));
    FUN_00014200(param_1,1,(int)param_2 + 0x9c);
    FUN_000161d0(param_1,param_2);
    if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("aborting",
                    "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libitm/beginend.cc"
                    ,0x1e6,"void GTM::gtm_thread::rollback(GTM::gtm_transaction_cp*, bool)");
    }
    memcpy(param_1,param_2,0x98);
    uVar1 = *(undefined4 *)((int)param_2 + 0xa8);
    uVar2 = *(undefined4 *)((int)param_2 + 0xac);
    *(undefined4 *)((int)param_1 + 0xd8) = *(undefined4 *)((int)param_2 + 0xb0);
    *(undefined4 *)((int)param_1 + 0xd0) = uVar1;
    *(undefined4 *)((int)param_1 + 0xd4) = uVar2;
    if (*(int *)((int)param_2 + 0xbc) != *(int *)(iVar3 + 4)) {
      *(int *)(iVar3 + 4) = *(int *)((int)param_2 + 0xbc);
    }
    uVar1 = *(undefined4 *)((int)param_2 + 0xc0);
    *(undefined4 *)((int)param_1 + 0xbc) = *(undefined4 *)((int)param_2 + 0x9c);
    *(undefined4 *)((int)param_1 + 0xdc) = uVar1;
  }
  if (*(int *)((int)param_1 + 0xfc) != 0) {
    _Unwind_DeleteException();
    *(undefined4 *)((int)param_1 + 0xfc) = 0;
  }
  return;
}



/* FUNCTION FUN_00015914 @ 00015914 */

int FUN_00015914(void *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  void *pvVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_20;
  undefined4 local_1c;
  
  uVar6 = *(int *)((int)param_1 + 0xdc) - 1;
  *(uint *)((int)param_1 + 0xdc) = uVar6;
  if (uVar6 != 0) {
    if (*(int *)((int)param_1 + 0x104) != 0) {
      iVar4 = *(int *)((int)param_1 + 0x104) + -1;
      pvVar8 = (void *)(iVar4 * 200 + *(int *)((int)param_1 + 0x108));
      if (uVar6 <= *(uint *)((int)pvVar8 + 0xc0)) {
        *(int *)((int)param_1 + 0x104) = iVar4;
        FUN_00014200(param_1,0,(int)pvVar8 + 0x9c);
        memcpy(param_1,pvVar8,0x98);
        uVar2 = *(undefined4 *)((int)pvVar8 + 0xa8);
        uVar3 = *(undefined4 *)((int)pvVar8 + 0xac);
        uVar5 = *(undefined4 *)((int)pvVar8 + 0xb0);
        *(undefined4 *)((int)param_1 + 0xbc) = *(undefined4 *)((int)pvVar8 + 0x9c);
        *(undefined4 *)((int)param_1 + 0xd0) = uVar2;
        *(undefined4 *)((int)param_1 + 0xd4) = uVar3;
        *(undefined4 *)((int)param_1 + 0xd8) = uVar5;
        return 1;
      }
    }
    return 1;
  }
  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  local_20 = uVar6;
  iVar4 = (**(code **)(**(int **)(iVar4 + 4) + 4))(*(int **)(iVar4 + 4),&local_20);
  if (iVar4 == 0) {
    return 0;
  }
  if ((*(uint *)((int)param_1 + 0xe0) & 1) != 0) {
    FUN_00016c6c(&DAT_000301c0);
    *(undefined4 *)((int)param_1 + 0xe0) = 0;
    *(undefined4 *)((int)param_1 + 0x9c) = 0;
    *(undefined4 *)((int)param_1 + 0xf0) = 0;
    *(undefined4 *)((int)param_1 + 0x134) = 0;
    local_20 = uVar6;
    goto LAB_00015a40;
  }
  if (local_20 == 0) {
    FUN_00016c44(&DAT_000301c0,param_1);
    *(undefined4 *)((int)param_1 + 0xe0) = 0;
    *(undefined4 *)((int)param_1 + 0x9c) = 0;
    *(undefined4 *)((int)param_1 + 0xf0) = 0;
    *(undefined4 *)((int)param_1 + 0x134) = 0;
    if ((local_20 == 0) || (iVar7 = 0, pvVar8 = DAT_00030184, DAT_00030184 == (void *)0x0))
    goto LAB_00015a40;
LAB_00015a10:
    do {
      if (param_1 != pvVar8) {
        while (DataMemoryBarrier(0x1b), *(uint *)((int)pvVar8 + 0x144) < local_20) {
          DataMemoryBarrier(0x1b);
        }
      }
      puVar1 = (undefined4 *)((int)pvVar8 + 0x140);
      pvVar8 = (void *)*puVar1;
    } while ((void *)*puVar1 != (void *)0x0);
    if (iVar7 == 0) goto LAB_00015a40;
  }
  else {
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    *(undefined4 *)((int)param_1 + 0x144) = 0xfffffffe;
    *(undefined4 *)((int)param_1 + 0xe0) = 0;
    *(undefined4 *)((int)param_1 + 0x9c) = 0;
    *(undefined4 *)((int)param_1 + 0xf0) = 0;
    *(undefined4 *)((int)param_1 + 0x134) = 0;
    local_1c = 0;
    if ((local_20 != 0) && (DataMemoryBarrier(0x1b), DAT_00030184 != (void *)0x0)) {
      pvVar8 = DAT_00030184;
      iVar7 = iVar4;
      goto LAB_00015a10;
    }
  }
  FUN_00016c44(&DAT_000301c0,param_1);
LAB_00015a40:
  FUN_00016e08(param_1);
  FUN_00014200(param_1,0);
  return iVar4;
}



/* FUNCTION FUN_00015a88 @ 00015a88 */

void FUN_00015a88(int param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  FUN_000157d0(param_1,0,0,param_4,param_4);
  if (param_3 != 0) goto LAB_00015aea;
  do {
    FUN_000167e0(param_1,param_2);
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    param_2 = *(undefined4 **)(iVar3 + 4);
    while (iVar1 = (**(code **)*param_2)(param_2), iVar1 != 10) {
      FUN_000167e0(param_1,iVar1);
      param_2 = *(undefined4 **)(iVar3 + 4);
    }
    if (*(int *)(param_1 + 0xd8) << 0x1e < 0) {
      uVar2 = 10;
      if (*(char *)((int)param_2 + 6) == '\0') {
        uVar2 = 9;
      }
    }
    else {
      uVar2 = 9;
    }
    FUN_00017070(uVar2,param_1);
LAB_00015aea:
    FUN_00016c34(&DAT_000301c0,param_1);
  } while( true );
}



/* FUNCTION _ITM_abortTransaction @ 00015b04 */

void _ITM_abortTransaction(uint param_1)

{
  undefined4 *puVar1;
  int iVar2;
  void *__src;
  int iVar3;
  int iVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_b0 [152];
  
  if ((param_1 & 0xffffffef) != 1) {
LAB_00015b92:
                    /* WARNING: Subroutine does not return */
    __assert_fail("reason == userAbort || reason == (userAbort | outerAbort)",
                  "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libitm/beginend.cc"
                  ,0x20f,"void _ITM_abortTransaction(_ITM_abortReason)");
  }
  puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  __src = (void *)*puVar1;
  iVar3 = *(int *)((int)__src + 0xd8);
  if (iVar3 << 0x1c < 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(tx->prop & pr_hasNoAbort) == 0",
                  "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libitm/beginend.cc"
                  ,0x210,"void _ITM_abortTransaction(_ITM_abortReason)");
  }
  if (-1 < *(int *)((int)__src + 0xe0) << 0x1e) {
    if ((*(int *)((int)__src + 0x104) == 0) || ((int)(param_1 << 0x1b) < 0)) {
      FUN_000157d0(__src,0,1);
      if (*(int *)((int)__src + 0xe0) << 0x1f < 0) {
        FUN_00016c6c(&DAT_000301c0);
      }
      else {
        FUN_00016c44(&DAT_000301c0,__src);
      }
      *(undefined4 *)((int)__src + 0xe0) = 0;
      FUN_00017070(0x18,__src,*(undefined4 *)((int)__src + 0xd8));
      goto LAB_00015b92;
    }
    if (*(char *)(puVar1[1] + 7) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_00015a88(__src,8);
    }
    iVar4 = *(int *)((int)__src + 0x108);
    iVar2 = *(int *)((int)__src + 0x104) + -1;
    *(int *)((int)__src + 0x104) = iVar2;
    memcpy(auStack_b0,__src,0x98);
    FUN_000157d0(__src,iVar2 * 200 + iVar4,1);
    FUN_00017070(0x18,auStack_b0,iVar3);
  }
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION _ITM_commitTransaction @ 00015c10 */

void _ITM_commitTransaction(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar3 = *puVar2;
  iVar1 = FUN_00015914(uVar3);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00015a88(uVar3,5,0);
  }
  return;
}



/* FUNCTION _ITM_commitTransactionEH @ 00015c38 */

void _ITM_commitTransactionEH(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  piVar2 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar3 = *piVar2;
  iVar1 = FUN_00015914(iVar3);
  if (iVar1 == 0) {
    *(undefined4 *)(iVar3 + 0xfc) = param_1;
                    /* WARNING: Subroutine does not return */
    FUN_00015a88(iVar3,5,0);
  }
  return;
}



/* FUNCTION FUN_00015c6c @ 00015c6c */

uint FUN_00015c6c(int param_1,void *param_2)

{
  char cVar1;
  bool bVar2;
  void *pvVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  void *__src;
  int *piVar11;
  int iVar12;
  undefined4 uVar13;
  bool bVar14;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined8 uVar15;
  
  if (param_1 << 0x15 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00016f94("pr_undoLogCode not supported");
  }
  piVar11 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  __src = (void *)*piVar11;
  if (__src == (void *)0x0) {
    __src = (void *)FUN_00015508(0x180);
    FUN_00015658();
    *piVar11 = (int)__src;
  }
  iVar12 = *(int *)((int)__src + 0xdc);
  if (iVar12 == 0) {
    piVar10 = (int *)FUN_00016740(__src,param_1);
    iVar12 = *(int *)((int)__src + 0xdc);
    piVar11[1] = (int)piVar10;
  }
  else {
    if (param_1 << 0x1c < 0) {
      if ((-1 < param_1 << 0x1f) && ((*(uint *)((int)__src + 0xe0) & 3) != 3)) {
        FUN_00017204(__src);
        iVar12 = *(int *)((int)__src + 0xdc);
      }
      *(int *)((int)__src + 0xdc) = iVar12 + 1;
      if (-1 < param_1 << 0x1e) {
        return 1;
      }
      if (*(char *)(piVar11[1] + 6) == '\0') {
        uVar5 = 1;
      }
      else {
        uVar5 = 2;
      }
      return uVar5;
    }
    if (-1 < param_1 << 0x1f) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("prop & pr_instrumentedCode",
                    "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libitm/beginend.cc"
                    ,0x15a,
                    "static uint32_t GTM::gtm_thread::begin_transaction(uint32_t, const gtm_jmpbuf*)"
                   );
    }
    iVar8 = *(int *)((int)__src + 0x104);
    if (iVar8 == *(int *)((int)__src + 0x100)) {
      FUN_00015ed0((int)__src + 0x100);
      iVar12 = *(int *)((int)__src + 0xdc);
      iVar8 = *(int *)((int)__src + 0x104);
    }
    *(int *)((int)__src + 0x104) = iVar8 + 1;
    pvVar3 = memcpy((void *)(iVar8 * 200 + *(int *)((int)__src + 0x108)),__src,0x98);
    uVar15 = *(undefined8 *)((int)__src + 0xd0);
    uVar13 = *(undefined4 *)((int)__src + 0xbc);
    uVar7 = *(undefined4 *)((int)__src + 0xd8);
    uVar9 = *(undefined4 *)((int)__src + 0xf0);
    *(undefined4 *)((int)pvVar3 + 0x98) = *(undefined4 *)((int)__src + 0x9c);
    uVar4 = *(undefined4 *)((int)__src + 0xc4);
    *(undefined4 *)((int)pvVar3 + 0xb0) = uVar7;
    *(undefined4 *)((int)pvVar3 + 0xa0) = uVar4;
    uVar4 = *(undefined4 *)((int)__src + 0xf8);
    *(undefined8 *)((int)pvVar3 + 0xa8) = uVar15;
    *(undefined4 *)((int)pvVar3 + 0x9c) = uVar13;
    *(undefined4 *)((int)pvVar3 + 0xb4) = uVar9;
    *(undefined4 *)((int)pvVar3 + 0xb8) = uVar4;
    *(int *)((int)pvVar3 + 0xc0) = iVar12;
    piVar10 = (int *)piVar11[1];
    cVar1 = *(char *)((int)piVar10 + 7);
    *(int **)((int)pvVar3 + 0xbc) = piVar10;
    *(undefined4 *)((int)__src + 0xbc) = 0;
    if ((cVar1 == '\0') && (*(code **)(*piVar10 + 0x10) != (code *)&LAB_00015ecc_1)) {
      piVar6 = (int *)(**(code **)(*piVar10 + 0x10))(piVar10);
      if (piVar6 == (int *)0x0) {
        iVar12 = *(int *)((int)__src + 0xdc);
      }
      else {
        iVar12 = *(int *)((int)__src + 0xdc);
        piVar11[1] = (int)piVar6;
        piVar10 = piVar6;
      }
    }
  }
  *(int *)((int)__src + 0xd8) = param_1;
  *(int *)((int)__src + 0xdc) = iVar12 + 1;
  memcpy(__src,param_2,0x98);
  uVar5 = *(uint *)((int)__src + 0xe8);
  iVar12 = *(int *)((int)__src + 0xec);
  if ((*(uint *)((int)__src + 0xe8) & 0xffff) == 0) {
    do {
      ExclusiveAccess(0x301d8);
      bVar14 = 0xfffeffff < DAT_000301d8;
      bVar2 = (bool)hasExclusiveAccess(0x301d8);
    } while (!bVar2);
    uVar5 = DAT_000301d8;
    iVar12 = DAT_000301dc;
    DAT_000301d8 = DAT_000301d8 + 0x10000;
    DAT_000301dc = DAT_000301dc + (uint)bVar14;
  }
  *(uint *)((int)__src + 0xd0) = uVar5;
  *(int *)((int)__src + 0xd4) = iVar12;
  *(uint *)((int)__src + 0xe8) = uVar5 + 1;
  *(uint *)((int)__src + 0xec) = iVar12 + (uint)(0xfffffffe < uVar5);
  if (*(undefined4 **)((int)__src + 0xf4) != (undefined4 *)0x0) {
    *(undefined4 *)((int)__src + 0xf8) = **(undefined4 **)((int)__src + 0xf4);
  }
  while (iVar12 = (**(code **)*piVar10)(piVar10), iVar12 != 10) {
    FUN_000167e0(__src,iVar12);
    piVar10 = (int *)piVar11[1];
  }
  if (param_1 << 0x1e < 0) {
    if (*(char *)((int)piVar10 + 6) == '\0') {
      uVar5 = 1;
    }
    else {
      uVar5 = 2;
    }
  }
  else {
    uVar5 = 1;
  }
  if (-1 < *(int *)((int)__src + 0xe0) << 0x1e) {
    uVar5 = uVar5 | 4;
  }
  return uVar5;
}



/* FUNCTION FUN_00015ed0 @ 00015ed0 */

void FUN_00015ed0(uint *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = *param_1;
  uVar3 = uVar1 + 1;
  if (uVar3 < 0x801) {
    if (uVar1 < uVar3) {
      do {
        uVar1 = uVar1 * 2;
      } while (uVar1 < uVar3);
      *param_1 = uVar1;
      goto joined_r0x00015f12;
    }
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = uVar1 + 0x800 & 0xfffff800;
    *param_1 = uVar1;
joined_r0x00015f12:
    if (uVar1 < 0x20) {
      iVar2 = 0x1900;
      *param_1 = 0x20;
      goto LAB_00015ef8;
    }
  }
  iVar2 = uVar1 * 200;
LAB_00015ef8:
  uVar1 = FUN_0001700c(param_1[2],iVar2,1);
  param_1[2] = uVar1;
  return;
}



/* FUNCTION FUN_00015f24 @ 00015f24 */

uint FUN_00015f24(uint param_1)

{
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  piVar2 = DAT_000301e0;
  if (DAT_000301e0 == (int *)0x0) {
    return 0;
  }
  while ((puVar3 = (uint *)*piVar2, param_1 < *puVar3 ||
         (puVar3[(piVar2[1] + 0x1fffffffU) * 2] < param_1))) {
    piVar1 = piVar2 + 2;
    piVar2 = (int *)*piVar1;
    if ((int *)*piVar1 == (int *)0x0) {
      return 0;
    }
  }
  uVar6 = 0;
  uVar5 = piVar2[1];
  while( true ) {
    do {
      uVar4 = uVar5;
      uVar5 = uVar6 + uVar4 >> 1;
      if (uVar4 <= uVar6) {
        return 0;
      }
    } while (param_1 < puVar3[uVar5 * 2]);
    if (param_1 <= puVar3[uVar5 * 2]) break;
    uVar6 = uVar5 + 1;
    uVar5 = uVar4;
  }
  return puVar3[uVar5 * 2 + 1];
}



/* FUNCTION _ITM_getTMCloneOrIrrevocable @ 00015f9c */

int _ITM_getTMCloneOrIrrevocable(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = FUN_00015f24();
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    FUN_00017204(*puVar2);
    return param_1;
  }
  return iVar1;
}



/* FUNCTION _ITM_getTMCloneSafe @ 00015fc0 */

void _ITM_getTMCloneSafe(void)

{
  int iVar1;
  
  iVar1 = FUN_00015f24();
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}



/* FUNCTION _ITM_registerTMCloneTable @ 00015fd0 */

void _ITM_registerTMCloneTable(void *param_1,size_t param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  puVar1 = (undefined4 *)FUN_00016fac(0xc,0);
  *puVar1 = param_1;
  puVar1[1] = param_2;
  qsort(param_1,param_2,8,(__compar_fn_t)&LAB_00015f84_1);
  piVar2 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if ((*piVar2 == 0) || (-1 < *(int *)(*piVar2 + 0xe0) << 0x1f)) {
    FUN_00016dbc(&DAT_000301c0);
    puVar1[2] = DAT_000301e0;
    DAT_000301e0 = puVar1;
    FUN_00016c6c(&DAT_000301c0);
    return;
  }
  puVar1[2] = DAT_000301e0;
  DAT_000301e0 = puVar1;
  return;
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 00016048 */

void _ITM_deregisterTMCloneTable(int param_1)

{
  int *piVar1;
  int *__ptr;
  int *piVar2;
  int iVar3;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  piVar2 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if ((*piVar2 == 0) || ((~*(uint *)(*piVar2 + 0xe0) & 1) != 0)) {
    FUN_00016dbc(&DAT_000301c0);
    if (param_1 != *DAT_000301e0) {
      bVar4 = true;
      iVar3 = *(int *)DAT_000301e0[2];
      piVar1 = (int *)DAT_000301e0[2];
      piVar2 = DAT_000301e0;
      goto joined_r0x000160ce;
    }
    __ptr = DAT_000301e0;
    DAT_000301e0 = (int *)DAT_000301e0[2];
  }
  else {
    bVar4 = false;
    __ptr = DAT_000301e0;
    if (param_1 == *DAT_000301e0) {
      DAT_000301e0 = (int *)DAT_000301e0[2];
      goto LAB_000139f8;
    }
    do {
      iVar3 = *(int *)__ptr[2];
      piVar1 = (int *)__ptr[2];
      piVar2 = __ptr;
joined_r0x000160ce:
      __ptr = piVar1;
    } while (iVar3 != param_1);
    piVar2[2] = __ptr[2];
    if (!bVar4) {
      goto LAB_000139f8;
    }
  }
  FUN_00016c6c(&DAT_000301c0);
LAB_000139f8:
  free(__ptr);
  return;
}



/* FUNCTION _ITM_cxa_allocate_exception @ 000160f4 */

undefined4 _ITM_cxa_allocate_exception(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  uVar1 = __cxa_allocate_exception();
  puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  FUN_0001413c(*puVar2,uVar1,&LAB_000160e8_1);
  return uVar1;
}



/* FUNCTION _ITM_cxa_free_exception @ 00016120 */

void _ITM_cxa_free_exception(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar3 = *piVar4;
  puVar2 = (undefined4 *)FUN_00016fac(0x20,0,&LAB_000160e8_1,(undefined *)0x0,(undefined *)0x0);
  puVar2[3] = param_1;
  puVar2[2] = 1;
  uVar1 = DAT_00030100;
  *puVar2 = DAT_000300fc;
  puVar2[1] = uVar1;
  FUN_00013f38(iVar3 + 0xbc,puVar2);
  puVar2[4] = &LAB_000160e8_1;
  puVar2[5] = 0;
  *(undefined1 *)(puVar2 + 7) = 0;
  return;
}



/* FUNCTION _ITM_cxa_throw @ 00016144 */

void _ITM_cxa_throw(void)

{
                    /* WARNING: Subroutine does not return */
  __cxa_throw();
  return;
}



/* FUNCTION _ITM_cxa_begin_catch @ 00016148 */

void _ITM_cxa_begin_catch(undefined4 param_1)

{
  void *__ptr;
  int *piVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar2 = *piVar1;
  __ptr = (void *)FUN_00014064(iVar2 + 0xbc,param_1);
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  *(int *)(iVar2 + 0xf0) = *(int *)(iVar2 + 0xf0) + 1;
  __cxa_begin_catch(param_1);
  return;
}



/* FUNCTION _ITM_cxa_end_catch @ 00016180 */

void _ITM_cxa_end_catch(void)

{
  int *piVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(int *)(*piVar1 + 0xf0) = *(int *)(*piVar1 + 0xf0) + -1;
  __cxa_end_catch();
  return;
}



/* FUNCTION FUN_000161a0 @ 000161a0 */

void FUN_000161a0(int param_1)

{
  int iVar1;
  
  iVar1 = __cxa_get_globals();
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0xf4) = 0;
    return;
  }
  iVar1 = __cxa_get_globals();
  *(int *)(param_1 + 0xf4) = iVar1 + 4;
  return;
}



/* FUNCTION FUN_000161d0 @ 000161d0 */

void FUN_000161d0(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0xf0);
  if (param_2 == 0) {
    if (uVar1 != 0) {
      __cxa_tm_cleanup(0);
      *(undefined4 *)(param_1 + 0xf0) = 0;
    }
  }
  else {
    if (uVar1 < *(uint *)(param_2 + 0xb4)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("cxa_catch_count >= cp->cxa_catch_count",
                    "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libitm/eh_cpp.cc"
                    ,0xc2,"void GTM::gtm_thread::revert_cpp_exceptions(GTM::gtm_transaction_cp*)");
    }
    if (uVar1 != *(uint *)(param_2 + 0xb4)) {
      __cxa_tm_cleanup(0);
      *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(param_2 + 0xb4);
    }
  }
  if (*(undefined4 **)(param_1 + 0xf4) != (undefined4 *)0x0) {
    **(undefined4 **)(param_1 + 0xf4) = *(undefined4 *)(param_1 + 0xf8);
  }
  *(undefined4 *)(param_1 + 0xfc) = 0;
  return;
}



/* FUNCTION FUN_0001623c @ 0001623c */

void FUN_0001623c(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  void *__dest;
  int iVar2;
  size_t __n;
  uint uVar3;
  void *pvVar4;
  
  uVar3 = *(uint *)(param_1 + 4);
  pvVar4 = *(void **)(param_2 + 0x90);
  uVar1 = FUN_000170b0(param_2);
  if (uVar3 != 0) {
    while (param_3 < uVar3) {
      iVar2 = *(int *)(param_1 + 8);
      __n = *(size_t *)(iVar2 + (uVar3 - 2) * 4);
      __dest = *(void **)(iVar2 + (uVar3 - 1) * 4);
      uVar3 = (uVar3 - 2) - (__n + 3 >> 2);
      if ((pvVar4 < __dest) || ((int)__dest + __n <= uVar1)) {
        memcpy(__dest,(void *)(iVar2 + uVar3 * 4),__n);
      }
    }
    *(uint *)(param_1 + 4) = param_3;
  }
  return;
}



/* FUNCTION _ITM_LB @ 00016298 */

void _ITM_LB(void *param_1,size_t param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar6 = param_2 + 3 >> 2;
  iVar7 = uVar6 + 2;
  iVar5 = *piVar4;
  iVar1 = *(int *)(iVar5 + 0x9c);
  uVar3 = iVar7 + iVar1;
  if (*(uint *)(iVar5 + 0x98) < uVar3) {
    FUN_00016690(iVar5 + 0x98,iVar7,param_3,*(uint *)(iVar5 + 0x98),param_4);
    iVar1 = *(int *)(iVar5 + 0x9c);
    uVar3 = iVar7 + iVar1;
  }
  *(uint *)(iVar5 + 0x9c) = uVar3;
  pvVar2 = memcpy((void *)(*(int *)(iVar5 + 0xa0) + iVar1 * 4),param_1,param_2);
  *(size_t *)((int)pvVar2 + (param_2 + 3 & 0xfffffffc)) = param_2;
  *(void **)((int)pvVar2 + (uVar6 + 1) * 4) = param_1;
  return;
}



/* FUNCTION _ITM_LE @ 00016304 */

void _ITM_LE(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar5 = *piVar1;
  iVar4 = *(int *)(iVar5 + 0x9c);
  uVar2 = iVar4 + 4;
  if (*(uint *)(iVar5 + 0x98) < uVar2) {
    FUN_00016690(iVar5 + 0x98,4);
    iVar4 = *(int *)(iVar5 + 0x9c);
    uVar2 = iVar4 + 4;
  }
  *(uint *)(iVar5 + 0x9c) = uVar2;
  iVar3 = *(int *)(iVar5 + 0xa0) + iVar4 * 4;
  uVar6 = param_1[1];
  *(undefined4 *)(*(int *)(iVar5 + 0xa0) + iVar4 * 4) = *param_1;
  *(undefined4 *)(iVar3 + 4) = uVar6;
  *(undefined4 *)(iVar3 + 8) = 8;
  *(undefined4 **)(iVar3 + 0xc) = param_1;
  return;
}



/* FUNCTION _ITM_LU1 @ 00016354 */

void _ITM_LU1(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar5 = *piVar1;
  iVar4 = *(int *)(iVar5 + 0x9c);
  uVar2 = iVar4 + 3;
  if (*(uint *)(iVar5 + 0x98) < uVar2) {
    FUN_00016690(iVar5 + 0x98,3,uVar2,iVar4,param_4);
    iVar4 = *(int *)(iVar5 + 0x9c);
    uVar2 = iVar4 + 3;
  }
  *(uint *)(iVar5 + 0x9c) = uVar2;
  iVar3 = *(int *)(iVar5 + 0xa0) + iVar4 * 4;
  *(undefined1 *)(*(int *)(iVar5 + 0xa0) + iVar4 * 4) = *param_1;
  *(undefined4 *)(iVar3 + 4) = 1;
  *(undefined1 **)(iVar3 + 8) = param_1;
  return;
}



/* FUNCTION _ITM_LU2 @ 000163a0 */

void _ITM_LU2(undefined2 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar5 = *piVar1;
  iVar4 = *(int *)(iVar5 + 0x9c);
  uVar2 = iVar4 + 3;
  if (*(uint *)(iVar5 + 0x98) < uVar2) {
    FUN_00016690(iVar5 + 0x98,3,uVar2,iVar4,param_4);
    iVar4 = *(int *)(iVar5 + 0x9c);
    uVar2 = iVar4 + 3;
  }
  *(uint *)(iVar5 + 0x9c) = uVar2;
  iVar3 = *(int *)(iVar5 + 0xa0) + iVar4 * 4;
  *(undefined2 *)(*(int *)(iVar5 + 0xa0) + iVar4 * 4) = *param_1;
  *(undefined4 *)(iVar3 + 4) = 2;
  *(undefined2 **)(iVar3 + 8) = param_1;
  return;
}



/* FUNCTION _ITM_LU4 @ 000163ec */

void _ITM_LU4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar5 = *piVar1;
  iVar4 = *(int *)(iVar5 + 0x9c);
  uVar2 = iVar4 + 3;
  if (*(uint *)(iVar5 + 0x98) < uVar2) {
    FUN_00016690(iVar5 + 0x98,3,uVar2,iVar4,param_4);
    iVar4 = *(int *)(iVar5 + 0x9c);
    uVar2 = iVar4 + 3;
  }
  *(uint *)(iVar5 + 0x9c) = uVar2;
  iVar3 = *(int *)(iVar5 + 0xa0) + iVar4 * 4;
  *(undefined4 *)(*(int *)(iVar5 + 0xa0) + iVar4 * 4) = *param_1;
  *(undefined4 *)(iVar3 + 4) = 4;
  *(undefined4 **)(iVar3 + 8) = param_1;
  return;
}



/* FUNCTION _ITM_LU8 @ 00016438 */

void _ITM_LU8(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar5 = *piVar1;
  iVar4 = *(int *)(iVar5 + 0x9c);
  uVar2 = iVar4 + 4;
  if (*(uint *)(iVar5 + 0x98) < uVar2) {
    FUN_00016690(iVar5 + 0x98,4);
    iVar4 = *(int *)(iVar5 + 0x9c);
    uVar2 = iVar4 + 4;
  }
  *(uint *)(iVar5 + 0x9c) = uVar2;
  iVar3 = *(int *)(iVar5 + 0xa0) + iVar4 * 4;
  uVar6 = param_1[1];
  *(undefined4 *)(*(int *)(iVar5 + 0xa0) + iVar4 * 4) = *param_1;
  *(undefined4 *)(iVar3 + 4) = uVar6;
  *(undefined4 *)(iVar3 + 8) = 8;
  *(undefined4 **)(iVar3 + 0xc) = param_1;
  return;
}



/* FUNCTION _ITM_LD @ 00016488 */

void _ITM_LD(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar5 = *piVar1;
  iVar4 = *(int *)(iVar5 + 0x9c);
  uVar2 = iVar4 + 4;
  if (*(uint *)(iVar5 + 0x98) < uVar2) {
    FUN_00016690(iVar5 + 0x98,4);
    iVar4 = *(int *)(iVar5 + 0x9c);
    uVar2 = iVar4 + 4;
  }
  *(uint *)(iVar5 + 0x9c) = uVar2;
  iVar3 = *(int *)(iVar5 + 0xa0) + iVar4 * 4;
  uVar6 = param_1[1];
  *(undefined4 *)(*(int *)(iVar5 + 0xa0) + iVar4 * 4) = *param_1;
  *(undefined4 *)(iVar3 + 4) = uVar6;
  *(undefined4 *)(iVar3 + 8) = 8;
  *(undefined4 **)(iVar3 + 0xc) = param_1;
  return;
}



/* FUNCTION _ITM_LCE @ 000164d8 */

void _ITM_LCE(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar5 = *piVar1;
  iVar2 = *(int *)(iVar5 + 0x9c);
  uVar3 = iVar2 + 6;
  if (*(uint *)(iVar5 + 0x98) < uVar3) {
    FUN_00016690(iVar5 + 0x98,6,iVar2,uVar3,param_4);
    iVar2 = *(int *)(iVar5 + 0x9c);
    uVar3 = iVar2 + 6;
  }
  *(uint *)(iVar5 + 0x9c) = uVar3;
  iVar4 = *(int *)(iVar5 + 0xa0) + iVar2 * 4;
  uVar8 = param_1[1];
  uVar7 = param_1[2];
  uVar6 = param_1[3];
  *(undefined4 *)(*(int *)(iVar5 + 0xa0) + iVar2 * 4) = *param_1;
  *(undefined4 *)(iVar4 + 4) = uVar8;
  *(undefined4 *)(iVar4 + 8) = uVar7;
  *(undefined4 *)(iVar4 + 0xc) = uVar6;
  *(undefined4 *)(iVar4 + 0x10) = 0x10;
  *(undefined4 **)(iVar4 + 0x14) = param_1;
  return;
}



/* FUNCTION _ITM_LCD @ 00016530 */

void _ITM_LCD(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar5 = *piVar1;
  iVar2 = *(int *)(iVar5 + 0x9c);
  uVar3 = iVar2 + 6;
  if (*(uint *)(iVar5 + 0x98) < uVar3) {
    FUN_00016690(iVar5 + 0x98,6,iVar2,uVar3,param_4);
    iVar2 = *(int *)(iVar5 + 0x9c);
    uVar3 = iVar2 + 6;
  }
  *(uint *)(iVar5 + 0x9c) = uVar3;
  iVar4 = *(int *)(iVar5 + 0xa0) + iVar2 * 4;
  uVar8 = param_1[1];
  uVar7 = param_1[2];
  uVar6 = param_1[3];
  *(undefined4 *)(*(int *)(iVar5 + 0xa0) + iVar2 * 4) = *param_1;
  *(undefined4 *)(iVar4 + 4) = uVar8;
  *(undefined4 *)(iVar4 + 8) = uVar7;
  *(undefined4 *)(iVar4 + 0xc) = uVar6;
  *(undefined4 *)(iVar4 + 0x10) = 0x10;
  *(undefined4 **)(iVar4 + 0x14) = param_1;
  return;
}



/* FUNCTION _ITM_LCF @ 00016588 */

void _ITM_LCF(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar5 = *piVar1;
  iVar4 = *(int *)(iVar5 + 0x9c);
  uVar2 = iVar4 + 4;
  if (*(uint *)(iVar5 + 0x98) < uVar2) {
    FUN_00016690(iVar5 + 0x98,4);
    iVar4 = *(int *)(iVar5 + 0x9c);
    uVar2 = iVar4 + 4;
  }
  *(uint *)(iVar5 + 0x9c) = uVar2;
  iVar3 = *(int *)(iVar5 + 0xa0) + iVar4 * 4;
  uVar6 = param_1[1];
  *(undefined4 *)(*(int *)(iVar5 + 0xa0) + iVar4 * 4) = *param_1;
  *(undefined4 *)(iVar3 + 4) = uVar6;
  *(undefined4 *)(iVar3 + 8) = 8;
  *(undefined4 **)(iVar3 + 0xc) = param_1;
  return;
}



/* FUNCTION _ITM_LF @ 000165d8 */

void _ITM_LF(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar5 = *piVar1;
  iVar4 = *(int *)(iVar5 + 0x9c);
  uVar2 = iVar4 + 3;
  if (*(uint *)(iVar5 + 0x98) < uVar2) {
    FUN_00016690(iVar5 + 0x98,3,uVar2,iVar4,param_4);
    iVar4 = *(int *)(iVar5 + 0x9c);
    uVar2 = iVar4 + 3;
  }
  *(uint *)(iVar5 + 0x9c) = uVar2;
  iVar3 = *(int *)(iVar5 + 0xa0) + iVar4 * 4;
  *(undefined4 *)(*(int *)(iVar5 + 0xa0) + iVar4 * 4) = *param_1;
  *(undefined4 *)(iVar3 + 4) = 4;
  *(undefined4 **)(iVar3 + 8) = param_1;
  return;
}



/* FUNCTION FUN_00016624 @ 00016624 */

void FUN_00016624(void *param_1,size_t param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar6 = param_2 + 3 >> 2;
  iVar7 = uVar6 + 2;
  iVar5 = *piVar4;
  iVar1 = *(int *)(iVar5 + 0x9c);
  uVar3 = iVar7 + iVar1;
  if (*(uint *)(iVar5 + 0x98) < uVar3) {
    FUN_00016690(iVar5 + 0x98,iVar7,param_3,*(uint *)(iVar5 + 0x98),param_4);
    iVar1 = *(int *)(iVar5 + 0x9c);
    uVar3 = iVar7 + iVar1;
  }
  *(uint *)(iVar5 + 0x9c) = uVar3;
  pvVar2 = memcpy((void *)(*(int *)(iVar5 + 0xa0) + iVar1 * 4),param_1,param_2);
  *(size_t *)((int)pvVar2 + (param_2 + 3 & 0xfffffffc)) = param_2;
  *(void **)((int)pvVar2 + (uVar6 + 1) * 4) = param_1;
  return;
}



/* FUNCTION FUN_00016690 @ 00016690 */

void FUN_00016690(uint *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = *param_1;
  uVar1 = param_2 + uVar3;
  if (uVar1 < 0x801) {
    if (uVar3 < uVar1) {
      do {
        uVar3 = uVar3 * 2;
      } while (uVar3 < uVar1);
      *param_1 = uVar3;
    }
  }
  else {
    uVar3 = uVar1 + 0x7ff & 0xfffff800;
    *param_1 = uVar3;
  }
  if (uVar3 < 0x20) {
    iVar2 = 0x80;
    *param_1 = 0x20;
  }
  else {
    iVar2 = uVar3 << 2;
  }
  uVar1 = FUN_0001700c(param_1[2],iVar2,1);
  param_1[2] = uVar1;
  return;
}



/* FUNCTION _ITM_versionCompatible @ 000166d8 */

bool _ITM_versionCompatible(int param_1)

{
  return param_1 == 0x5a;
}



/* FUNCTION _ITM_libraryVersion @ 000166e4 */

char * _ITM_libraryVersion(void)

{
  return "GNU libitm 0.90 (Feb 29 2008)";
}



/* FUNCTION _ITM_inTransaction @ 000166f0 */

undefined4 _ITM_inTransaction(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  piVar2 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar3 = *piVar2;
  if ((iVar3 == 0) || (*(int *)(iVar3 + 0xdc) == 0)) {
    return 0;
  }
  if ((*(uint *)(iVar3 + 0xe0) & 2) == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}



/* FUNCTION _ITM_getTransactionId @ 0001671c */

undefined8 _ITM_getTransactionId(void)

{
  int *piVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar2 = *piVar1;
  if ((iVar2 == 0) || (*(int *)(iVar2 + 0xdc) == 0)) {
    return 1;
  }
  return *(undefined8 *)(iVar2 + 0xd0);
}



/* FUNCTION FUN_00016740 @ 00016740 */

int * FUN_00016740(int param_1,uint param_2)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar2 = DAT_000301e4;
  if ((param_2 & 0x41) == 1) {
    if (((((int)(param_2 << 0x1c) < 0) || (*(char *)((int)DAT_000301e4 + 7) != '\0')) ||
        (*(code **)(*DAT_000301e4 + 0x10) == (code *)&LAB_00015ecc_1)) ||
       (iVar4 = (**(code **)(*DAT_000301e4 + 0x10))(DAT_000301e4), iVar4 == 0)) {
      piVar3 = piVar2;
    }
    else {
      if (*(code **)(*piVar2 + 0x10) == (code *)&LAB_00015ecc_1) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0x167c4);
        (*pcVar1)();
      }
      piVar3 = (int *)(**(code **)(*piVar2 + 0x10))(piVar2);
    }
    if (piVar3[2] << 0x1f < 0) goto LAB_00016756;
    FUN_00016bb8(&DAT_000301c0,param_1);
    if (piVar2 == DAT_000301e4) {
      return piVar3;
    }
    FUN_00016c44(&DAT_000301c0,param_1);
  }
  piVar3 = (int *)FUN_000171d4();
LAB_00016756:
  FUN_00016dbc(&DAT_000301c0);
  *(int *)(param_1 + 0xe0) = piVar3[2];
  return piVar3;
}



/* FUNCTION FUN_000167e0 @ 000167e0 */

void FUN_000167e0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  int *piVar4;
  int iVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar2 = param_1 + param_2 * 4;
  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(int *)(iVar2 + 0x10c) = *(int *)(iVar2 + 0x10c) + 1;
  iVar2 = *(int *)(iVar5 + 4);
  uVar3 = *(int *)(param_1 + 0x134) + 1;
  *(uint *)(param_1 + 0x134) = uVar3;
  if (param_2 == 9) {
    if (*(int *)(param_1 + 0xe0) << 0x1f < 0) {
      piVar4 = *(int **)(iVar2 + 0xc);
      UNRECOVERED_JUMPTABLE = *(code **)(*piVar4 + 8);
      if (UNRECOVERED_JUMPTABLE == (code *)&LAB_00016b9c_1) {
        (**(code **)(*piVar4 + 4))(piVar4);
        UNRECOVERED_JUMPTABLE = *(code **)*piVar4;
      }
                    /* WARNING: Could not recover jumptable at 0x00016894. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(piVar4);
      return;
    }
    FUN_00016c44(&DAT_000301c0,param_1);
    FUN_00016dbc(&DAT_000301c0);
    piVar4 = *(int **)(iVar2 + 0xc);
    if (piVar4 == *(int **)(DAT_000301e4 + 0xc)) {
      UNRECOVERED_JUMPTABLE = *(code **)(*piVar4 + 8);
      if (UNRECOVERED_JUMPTABLE == (code *)&LAB_00016b9c_1) {
        (**(code **)(*piVar4 + 4))(piVar4);
        (**(code **)*piVar4)(piVar4);
      }
      else {
        (*UNRECOVERED_JUMPTABLE)(piVar4);
      }
    }
    FUN_00016c6c(&DAT_000301c0);
    uVar1 = FUN_00016740(param_1,*(undefined4 *)(param_1 + 0xd8));
    *(undefined4 *)(iVar5 + 4) = uVar1;
  }
  else if (100 < uVar3 || (param_2 - 6U & 0xfffffffd) == 0) {
    if (-1 < (int)(*(uint *)(param_1 + 0xe0) << 0x1f)) {
      *(uint *)(param_1 + 0xe0) = *(uint *)(param_1 + 0xe0) | 1;
      FUN_00016c44(&DAT_000301c0,param_1);
      FUN_00016dbc(&DAT_000301c0);
    }
    if ((((uint)(param_2 != 8) & *(uint *)(param_1 + 0xd8) >> 3) == 0) && (param_2 != 6)) {
      uVar1 = FUN_000171e0();
      *(undefined4 *)(iVar5 + 4) = uVar1;
      return;
    }
    *(undefined4 *)(param_1 + 0xe0) = 3;
    uVar1 = FUN_000171d4();
    *(undefined4 *)(iVar5 + 4) = uVar1;
  }
  return;
}



/* FUNCTION FUN_00016994 @ 00016994 */

int * FUN_00016994(int *param_1,int *param_2,uint param_3)

{
  byte bVar1;
  int *piVar2;
  byte *pbVar3;
  int *piVar4;
  int iVar5;
  byte *pbVar6;
  
  piVar4 = param_1;
  if (param_2 == (int *)0x0) {
    piVar2 = DAT_000301ec;
    if (DAT_000301e8 == '\0') {
      DAT_000301e8 = '\x01';
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      DAT_000301e4 = param_2;
      pbVar3 = (byte *)getenv("ITM_DEFAULT_METHOD");
      piVar4 = (int *)0x0;
      piVar2 = (int *)0x0;
      if (pbVar3 != (byte *)0x0) {
        do {
          pbVar6 = pbVar3;
          bVar1 = *pbVar6;
          iVar5 = isspace((uint)bVar1);
          pbVar3 = pbVar6 + 1;
        } while (iVar5 != 0);
        iVar5 = strncmp((char *)pbVar6,"serialirr_onwrite",0x11);
        if (iVar5 == 0) {
          piVar2 = (int *)FUN_000171ec();
          pbVar6 = pbVar6 + 0x11;
LAB_00016ac4:
          pbVar6 = pbVar6 + -1;
          do {
            pbVar6 = pbVar6 + 1;
            bVar1 = *pbVar6;
            iVar5 = isspace((uint)bVar1);
          } while (iVar5 != 0);
          piVar4 = (int *)0x0;
          if (bVar1 == 0) goto joined_r0x00016aec;
        }
        else {
          iVar5 = strncmp((char *)pbVar6,"serialirr",9);
          if (iVar5 == 0) {
            piVar2 = (int *)FUN_000171d4();
            pbVar6 = pbVar6 + 9;
            goto LAB_00016ac4;
          }
          iVar5 = strncmp((char *)pbVar6,"serial",6);
          if (iVar5 == 0) {
            piVar2 = (int *)FUN_000171e0();
            pbVar6 = pbVar6 + 6;
            goto LAB_00016ac4;
          }
          iVar5 = strncmp((char *)pbVar6,"gl_wt",5);
          if (iVar5 == 0) {
            piVar2 = (int *)FUN_00017bf4();
            pbVar6 = pbVar6 + 5;
            goto LAB_00016ac4;
          }
          iVar5 = strncmp((char *)pbVar6,"ml_wt",5);
          if (iVar5 == 0) {
            piVar2 = (int *)FUN_000196ac();
            pbVar6 = pbVar6 + 5;
            goto LAB_00016ac4;
          }
          if (((bVar1 == 0x68) && (pbVar6[1] == 0x74)) && (pbVar6[2] == 0x6d)) {
            piVar2 = (int *)FUN_000171f8();
            pbVar6 = pbVar6 + 3;
            goto LAB_00016ac4;
          }
        }
        piVar4 = (int *)FUN_00016f78(
                                    "Unknown TM method in environment variable ITM_DEFAULT_METHOD\n"
                                    );
        piVar2 = (int *)0x0;
      }
    }
joined_r0x00016aec:
    DAT_000301ec = piVar2;
    if (param_3 == 1) goto LAB_000169f0;
LAB_000169b6:
    if ((int *)0x1 < param_2 || param_3 < 2) {
      return piVar4;
    }
    if ((DAT_000301ec != (int *)0x0) &&
       ((*(code **)(*DAT_000301ec + 0x14) == (code *)&LAB_00016bb4_1 ||
        (iVar5 = (**(code **)(*DAT_000301ec + 0x14))(DAT_000301ec,param_3), iVar5 != 0)))) {
      piVar4 = DAT_000301ec;
      goto LAB_00016950;
    }
    piVar4 = (int *)FUN_000196ac();
    if ((*(code **)(*piVar4 + 0x14) == (code *)&LAB_00016bb4_1) ||
       (iVar5 = (**(code **)(*piVar4 + 0x14))(piVar4,param_3), iVar5 != 0)) goto LAB_00016950;
  }
  else if (param_3 != 0) {
    if (param_3 != 1) goto LAB_000169b6;
LAB_000169f0:
    if (DAT_000301ec != (int *)0x0) {
      if (*(code **)(*DAT_000301ec + 0x14) == (code *)&LAB_00016bb4_1) {
        piVar4 = DAT_000301ec;
        goto LAB_00016950;
      }
      iVar5 = (**(code **)(*DAT_000301ec + 0x14))(DAT_000301ec,param_3);
      if (iVar5 != 0) {
        piVar4 = DAT_000301ec;
        goto LAB_00016950;
      }
    }
  }
  piVar4 = (int *)FUN_000171d4();
LAB_00016950:
  if (piVar4 == DAT_000301e4) {
    return param_1;
  }
  if (DAT_000301e4 == (int *)0x0) {
    piVar2 = (int *)(*(code *)**(undefined4 **)piVar4[3])();
  }
  else {
    piVar2 = (int *)DAT_000301e4[3];
    if (piVar2 != (int *)piVar4[3]) {
      (**(code **)(*piVar2 + 4))();
      piVar2 = (int *)(*(code *)**(undefined4 **)piVar4[3])();
    }
  }
  DAT_000301e4 = piVar4;
  return piVar2;
}



/* FUNCTION FUN_00016bb8 @ 00016bb8 */

void FUN_00016bb8(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = param_1 + 3;
LAB_00016bc8:
  do {
    *(undefined4 *)(param_2 + 0x144) = 0;
    DataMemoryBarrier(0x1b);
    if (*param_1 == 0) {
      return;
    }
    *(undefined4 *)(param_2 + 0x144) = 0xffffffff;
    DataMemoryBarrier(0x1b);
    if (0 < param_1[2]) {
      param_1[2] = 0;
      FUN_0001d938(param_1 + 2,1);
    }
    while (*param_1 != 0) {
      *piVar2 = 1;
      DataMemoryBarrier(0x1b);
      iVar1 = *param_1;
      while (iVar1 != 0) {
        FUN_0001d898(piVar2,1);
        if (*param_1 == 0) goto LAB_00016bc8;
        *piVar2 = 1;
        DataMemoryBarrier(0x1b);
        iVar1 = *param_1;
      }
      *piVar2 = 0;
      FUN_0001d938(piVar2,0x7fffffff);
    }
  } while( true );
}



/* FUNCTION FUN_00016c34 @ 00016c34 */

void FUN_00016c34(undefined4 param_1,int param_2)

{
  DataMemoryBarrier(0x1b);
  *(undefined4 *)(param_2 + 0x144) = 0xffffffff;
  return;
}



/* FUNCTION FUN_00016c44 @ 00016c44 */

void FUN_00016c44(int param_1,int param_2)

{
  DataMemoryBarrier(0x1b);
  *(undefined4 *)(param_2 + 0x144) = 0xffffffff;
  DataMemoryBarrier(0x1b);
  if (*(int *)(param_1 + 8) < 1) {
    return;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  FUN_0001d938(param_1 + 8,1);
  return;
}



/* FUNCTION FUN_00016c6c @ 00016c6c */

void FUN_00016c6c(int *param_1)

{
  bool bVar1;
  int iVar2;
  
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = 0;
  if ((iVar2 == 2) && (iVar2 = FUN_0001d938(param_1,1), 0 < iVar2)) {
    return;
  }
  DataMemoryBarrier(0x1b);
  if (param_1[3] < 1) {
    return;
  }
  param_1[3] = 0;
  FUN_0001d938(param_1 + 3,0x7fffffff);
  return;
}



/* FUNCTION FUN_00016cb4 @ 00016cb4 */

undefined4 FUN_00016cb4(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar5 = iVar2 == 0;
    if (!bVar5) goto LAB_00016cd0;
    bVar5 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar5);
  *param_1 = 1;
  bVar5 = true;
LAB_00016cd0:
  if (!bVar5) {
    if (param_2 != 0) {
      return 0;
    }
    if (iVar2 != 2) {
      do {
        ExclusiveAccess(param_1);
        iVar2 = *param_1;
        bVar5 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar5);
      *param_1 = 2;
      if (iVar2 == 0) goto LAB_00016cda;
    }
    do {
      FUN_0001d898(param_1,2);
      do {
        ExclusiveAccess(param_1);
        iVar2 = *param_1;
        bVar5 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar5);
      *param_1 = 2;
    } while (iVar2 != 0);
  }
LAB_00016cda:
  DataMemoryBarrier(0x1b);
  if (DAT_00030184 != 0) {
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar2 = DAT_00030184;
    do {
      if (param_2 != iVar2) {
        piVar4 = param_1 + 2;
        while( true ) {
          DataMemoryBarrier(0x1b);
          DataMemoryBarrier(0x1b);
          if (*(int *)(iVar2 + 0x144) == -1) break;
          if (param_2 == 0) {
            *piVar4 = 1;
            DataMemoryBarrier(0x1b);
            DataMemoryBarrier(0x1b);
            DataMemoryBarrier(0x1b);
            if (*(int *)(iVar2 + 0x144) == -1) {
              *piVar4 = 0;
            }
            else {
              FUN_0001d898(piVar4);
            }
          }
          else {
            iVar1 = (**(code **)(**(int **)(iVar3 + 4) + 0xc))();
            if (iVar1 == 0) {
              FUN_00016c6c(param_1);
              return 0;
            }
          }
        }
      }
      iVar2 = *(int *)(iVar2 + 0x140);
    } while (iVar2 != 0);
  }
  return 1;
}



/* FUNCTION FUN_00016dbc @ 00016dbc */

void FUN_00016dbc(undefined4 param_1)

{
  FUN_00016cb4(param_1,0);
  return;
}



/* FUNCTION thunk_FUN_00016cb4 @ 00016dc0 */

undefined4 thunk_FUN_00016cb4(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar5 = iVar2 == 0;
    if (!bVar5) goto LAB_00016cd0;
    bVar5 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar5);
  *param_1 = 1;
  bVar5 = true;
LAB_00016cd0:
  if (!bVar5) {
    if (param_2 != 0) {
      return 0;
    }
    if (iVar2 != 2) {
      do {
        ExclusiveAccess(param_1);
        iVar2 = *param_1;
        bVar5 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar5);
      *param_1 = 2;
      if (iVar2 == 0) goto LAB_00016cda;
    }
    do {
      FUN_0001d898(param_1,2);
      do {
        ExclusiveAccess(param_1);
        iVar2 = *param_1;
        bVar5 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar5);
      *param_1 = 2;
    } while (iVar2 != 0);
  }
LAB_00016cda:
  DataMemoryBarrier(0x1b);
  if (DAT_00030184 != 0) {
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar2 = DAT_00030184;
    do {
      if (param_2 != iVar2) {
        piVar4 = param_1 + 2;
        while( true ) {
          DataMemoryBarrier(0x1b);
          DataMemoryBarrier(0x1b);
          if (*(int *)(iVar2 + 0x144) == -1) break;
          if (param_2 == 0) {
            *piVar4 = 1;
            DataMemoryBarrier(0x1b);
            DataMemoryBarrier(0x1b);
            DataMemoryBarrier(0x1b);
            if (*(int *)(iVar2 + 0x144) == -1) {
              *piVar4 = 0;
            }
            else {
              FUN_0001d898(piVar4);
            }
          }
          else {
            iVar1 = (**(code **)(**(int **)(iVar3 + 4) + 0xc))();
            if (iVar1 == 0) {
              FUN_00016c6c(param_1);
              return 0;
            }
          }
        }
      }
      iVar2 = *(int *)(iVar2 + 0x140);
    } while (iVar2 != 0);
  }
  return 1;
}



/* FUNCTION FUN_00016dc4 @ 00016dc4 */

void FUN_00016dc4(int param_1,uint param_2)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  uVar3 = *(uint *)(param_1 + 0xc4);
  if (param_2 < uVar3) {
    iVar6 = ~param_2 + uVar3;
    iVar5 = 0;
    while( true ) {
      if (uVar3 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0x16e04);
        (*pcVar1)();
      }
      *(uint *)(param_1 + 0xc4) = uVar3 - 1;
      iVar4 = (uVar3 - 1) * 0x18;
      iVar2 = *(int *)(param_1 + 200) + iVar4;
      if (*(char *)(iVar2 + 8) == '\0') {
        (**(code **)(*(int *)(param_1 + 200) + iVar4))(*(undefined4 *)(iVar2 + 4));
      }
      if (iVar5 == iVar6) break;
      uVar3 = *(uint *)(param_1 + 0xc4);
      iVar5 = iVar5 + 1;
    }
  }
  return;
}



/* FUNCTION FUN_00016e08 @ 00016e08 */

void FUN_00016e08(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 200);
  puVar2 = puVar1 + *(int *)(param_1 + 0xc4) * 6;
  for (; puVar1 != puVar2; puVar1 = puVar1 + 6) {
    if (*(char *)(puVar1 + 2) != '\0') {
      (*(code *)*puVar1)(puVar1[1]);
    }
  }
  *(undefined4 *)(param_1 + 0xc4) = 0;
  return;
}



/* FUNCTION _ITM_addUserCommitAction @ 00016e34 */

void _ITM_addUserCommitAction
               (undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar4 = *piVar1;
  if (param_4 != 0 || param_3 != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_00016f94("resumingTransactionId in _ITM_addUserCommitAction must be _ITM_noTransactionId");
  }
  iVar2 = *(int *)(iVar4 + 0xc4);
  if (iVar2 == *(int *)(iVar4 + 0xc0)) {
    FUN_00016ee4(iVar4 + 0xc0);
    iVar2 = *(int *)(iVar4 + 0xc4);
  }
  *(int *)(iVar4 + 0xc4) = iVar2 + 1;
  iVar3 = *(int *)(iVar4 + 200) + iVar2 * 0x18;
  *(undefined4 *)(*(int *)(iVar4 + 200) + iVar2 * 0x18) = param_1;
  *(undefined1 *)(iVar3 + 8) = 1;
  *(undefined4 *)(iVar3 + 0x10) = 1;
  *(undefined4 *)(iVar3 + 0x14) = 0;
  *(undefined4 *)(iVar3 + 4) = param_5;
  return;
}



/* FUNCTION _ITM_addUserUndoAction @ 00016e9c */

void _ITM_addUserUndoAction(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar4 = *piVar1;
  iVar2 = *(int *)(iVar4 + 0xc4);
  if (iVar2 == *(int *)(iVar4 + 0xc0)) {
    FUN_00016ee4(iVar4 + 0xc0);
    iVar2 = *(int *)(iVar4 + 0xc4);
  }
  *(int *)(iVar4 + 0xc4) = iVar2 + 1;
  iVar3 = *(int *)(iVar4 + 200) + iVar2 * 0x18;
  *(undefined4 *)(*(int *)(iVar4 + 200) + iVar2 * 0x18) = param_1;
  *(undefined4 *)(iVar3 + 4) = param_2;
  *(undefined1 *)(iVar3 + 8) = 0;
  return;
}



/* FUNCTION FUN_00016ee4 @ 00016ee4 */

void FUN_00016ee4(uint *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = *param_1;
  uVar3 = uVar1 + 1;
  if (uVar3 < 0x801) {
    if (uVar1 < uVar3) {
      do {
        uVar1 = uVar1 * 2;
      } while (uVar1 < uVar3);
      *param_1 = uVar1;
      goto joined_r0x00016f26;
    }
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = uVar1 + 0x800 & 0xfffff800;
    *param_1 = uVar1;
joined_r0x00016f26:
    if (uVar1 < 0x20) {
      iVar2 = 0x300;
      *param_1 = 0x20;
      goto LAB_00016f0c;
    }
  }
  iVar2 = uVar1 * 0x18;
LAB_00016f0c:
  uVar1 = FUN_0001700c(param_1[2],iVar2,1);
  param_1[2] = uVar1;
  return;
}



/* FUNCTION FUN_00016f38 @ 00016f38 */

void FUN_00016f38(char *param_1,__gnuc_va_list param_2)

{
  fwrite("\nlibitm: ",1,9,stderr);
  vfprintf(stderr,param_1,param_2);
  fputc(10,stderr);
  return;
}



/* FUNCTION FUN_00016f78 @ 00016f78 */

void FUN_00016f78(undefined4 param_1)

{
  FUN_00016f38(param_1);
  return;
}



/* FUNCTION FUN_00016f94 @ 00016f94 */

void FUN_00016f94(undefined4 param_1)

{
  FUN_00016f38(param_1);
                    /* WARNING: Subroutine does not return */
  exit(1);
}



/* FUNCTION FUN_00016fac @ 00016fac */

void * FUN_00016fac(size_t param_1,int param_2)

{
  int iVar1;
  void *local_c;
  
  if (param_2 == 0) {
    local_c = malloc(param_1);
    if (local_c == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00016f94("Out of memory allocating %lu bytes",param_1);
    }
  }
  else {
    iVar1 = posix_memalign(&local_c,0x40,param_1);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00016f94("Out of memory allocating %lu bytes aligned on cache line",param_1);
    }
  }
  return local_c;
}



/* FUNCTION FUN_00016fec @ 00016fec */

void FUN_00016fec(size_t param_1)

{
  void *pvVar1;
  
  pvVar1 = calloc(1,param_1);
  if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00016f94("Out of memory allocating %lu bytes",param_1);
  }
  return;
}



/* FUNCTION FUN_0001700c @ 0001700c */

void FUN_0001700c(void *param_1,size_t param_2)

{
  void *pvVar1;
  
  pvVar1 = realloc(param_1,param_2);
  if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00016f94("Out of memory allocating %lu bytes",param_2);
  }
  return;
}



/* FUNCTION _ITM_beginTransaction @ 00017028 */

void _ITM_beginTransaction(undefined4 param_1)

{
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined4 in_cr14;
  undefined4 in_cr15;
  undefined1 auStack_118 [128];
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];
  
  if ((DAT_00030118 & 0x200) != 0) {
    coprocessor_storelong(1,in_cr10,auStack_58);
    coprocessor_storelong(1,in_cr11,auStack_50);
    coprocessor_storelong(1,in_cr12,auStack_48);
    coprocessor_storelong(1,in_cr13,auStack_40);
    coprocessor_storelong(1,in_cr14,auStack_38);
    coprocessor_storelong(1,in_cr15,auStack_30);
  }
  FUN_00015c6c(param_1,auStack_118 + 0x80);
  return;
}



/* FUNCTION FUN_00017070 @ 00017070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0001707c) */
/* WARNING: Removing unreachable block (ram,0x00017074) */

void FUN_00017070(undefined4 param_1,undefined4 param_2,int param_3)

{
  int in_r12;
  bool in_ZR;
  bool in_OV;
  undefined4 in_cr13;
  
                    /* WARNING: Could not recover jumptable at 0x00017070. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (in_ZR) {
    (*(code *)(in_r12 + -0x6ffffffc))();
    return;
  }
                    /* WARNING: Jumptable at 0x00017074 did not pass sanity check. */
                    /* WARNING: Treating indirect jump as call */
  if (in_OV) {
    param_2 = *(undefined4 *)(param_3 + -0x18);
  }
  coprocessor_load(0,in_cr13,param_2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION FUN_000170b0 @ 000170b0 */

undefined1 * FUN_000170b0(void)

{
  undefined1 auStack_100 [256];
  
  return auStack_100;
}



/* FUNCTION FUN_000171d4 @ 000171d4 */

undefined4 * FUN_000171d4(void)

{
  return &DAT_00030200;
}



/* FUNCTION FUN_000171e0 @ 000171e0 */

undefined4 * FUN_000171e0(void)

{
  return &DAT_000301f0;
}



/* FUNCTION FUN_000171ec @ 000171ec */

undefined4 * FUN_000171ec(void)

{
  return &DAT_00030210;
}



/* FUNCTION FUN_000171f8 @ 000171f8 */

undefined4 * FUN_000171f8(void)

{
  return &DAT_00030220;
}



/* FUNCTION FUN_00017204 @ 00017204 */

void FUN_00017204(int param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_1c;
  
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar5 = *(uint *)(param_1 + 0xe0) & 1;
  piVar4 = *(int **)(iVar3 + 4);
  if (uVar5 == 0) {
    iVar1 = thunk_FUN_00016cb4(&DAT_000301c0,param_1);
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00015a88(param_1,6,0);
    }
    pcVar2 = *(code **)(*piVar4 + 4);
    *(uint *)(param_1 + 0xe0) = *(uint *)(param_1 + 0xe0) | 1;
    local_1c = uVar5;
    iVar1 = (*pcVar2)(piVar4,&local_1c);
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00015a88(param_1,6,1);
    }
    FUN_00016c34(&DAT_000301c0,param_1);
  }
  else {
    local_1c = *(uint *)(param_1 + 0xe0) & 2;
    if (local_1c != 0) {
      return;
    }
    iVar1 = (**(code **)(*piVar4 + 4))(piVar4,&local_1c);
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("ok",
                    "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libitm/method-serial.cc"
                    ,0x137,"void GTM::gtm_thread::serialirr_mode()");
    }
  }
  *(uint *)(param_1 + 0xe0) = *(uint *)(param_1 + 0xe0) | 3;
  *(undefined4 **)(iVar3 + 4) = &DAT_00030200;
  return;
}



/* FUNCTION FUN_000172d8 @ 000172d8 */

void FUN_000172d8(undefined4 param_1,void *param_2,int param_3,size_t param_4)

{
  int *piVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if ((*(uint *)(*piVar1 + 0xe0) & 3) == 0) {
    FUN_00017204();
  }
  memset(param_2,param_3,param_4);
  return;
}



/* FUNCTION FUN_00017524 @ 00017524 */

void FUN_00017524(undefined4 param_1,undefined2 *param_2,undefined2 param_3)

{
  int *piVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if ((*(uint *)(*piVar1 + 0xe0) & 3) == 0) {
    FUN_00017204();
    *param_2 = param_3;
    return;
  }
  *param_2 = param_3;
  return;
}



/* FUNCTION _ITM_changeTransactionMode @ 00017584 */

void _ITM_changeTransactionMode
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (param_1 != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("state == modeSerialIrrevocable",
                  "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libitm/method-serial.cc"
                  ,0x151,"void _ITM_changeTransactionMode(_ITM_transactionState)");
  }
  puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  FUN_00017204(*puVar1,param_2,puVar1,param_4);
  return;
}



/* FUNCTION FUN_000175c0 @ 000175c0 */

void FUN_000175c0(undefined4 param_1,void *param_2,void *param_3,size_t param_4,char param_5,
                 int param_6)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (param_4 == 0) {
    return;
  }
  if (param_6 != 7 && param_6 != 0) {
    piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar6 = param_4 + 3 >> 2;
    iVar5 = *piVar4;
    iVar7 = uVar6 + 2;
    iVar1 = *(int *)(iVar5 + 0x9c);
    uVar3 = iVar7 + iVar1;
    if (*(uint *)(iVar5 + 0x98) < uVar3) {
      FUN_00016690(iVar5 + 0x98,iVar7,piVar4,*(uint *)(iVar5 + 0x98),param_4);
      iVar1 = *(int *)(iVar5 + 0x9c);
      uVar3 = iVar1 + iVar7;
    }
    *(uint *)(iVar5 + 0x9c) = uVar3;
    pvVar2 = memcpy((void *)(*(int *)(iVar5 + 0xa0) + iVar1 * 4),param_2,param_4);
    *(size_t *)((int)pvVar2 + (param_4 + 3 & 0xfffffffc)) = param_4;
    *(void **)((int)pvVar2 + (uVar6 + 1) * 4) = param_2;
  }
  if (param_5 == '\0') {
    memcpy(param_2,param_3,param_4);
    return;
  }
  memmove(param_2,param_3,param_4);
  return;
}



/* FUNCTION FUN_000176ac @ 000176ac */

void FUN_000176ac(undefined4 param_1,undefined2 *param_2,undefined2 param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar5 = *piVar1;
  iVar4 = *(int *)(iVar5 + 0x9c);
  uVar2 = iVar4 + 3;
  if (*(uint *)(iVar5 + 0x98) < uVar2) {
    FUN_00016690(iVar5 + 0x98,3);
    iVar4 = *(int *)(iVar5 + 0x9c);
    uVar2 = iVar4 + 3;
  }
  *(uint *)(iVar5 + 0x9c) = uVar2;
  iVar3 = *(int *)(iVar5 + 0xa0) + iVar4 * 4;
  *(undefined2 *)(*(int *)(iVar5 + 0xa0) + iVar4 * 4) = *param_2;
  *(undefined4 *)(iVar3 + 4) = 2;
  *(undefined2 **)(iVar3 + 8) = param_2;
  *param_2 = param_3;
  return;
}



/* FUNCTION FUN_000179fc @ 000179fc */

void FUN_000179fc(undefined4 param_1,void *param_2,int param_3,size_t param_4,int param_5)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (param_4 == 0) {
    return;
  }
  if (param_5 != 7) {
    piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar6 = param_4 + 3 >> 2;
    iVar5 = *piVar4;
    iVar7 = uVar6 + 2;
    iVar1 = *(int *)(iVar5 + 0x9c);
    uVar3 = iVar7 + iVar1;
    if (*(uint *)(iVar5 + 0x98) < uVar3) {
      FUN_00016690(iVar5 + 0x98,iVar7);
      iVar1 = *(int *)(iVar5 + 0x9c);
      uVar3 = iVar7 + iVar1;
    }
    *(uint *)(iVar5 + 0x9c) = uVar3;
    pvVar2 = memcpy((void *)(*(int *)(iVar5 + 0xa0) + iVar1 * 4),param_2,param_4);
    *(size_t *)((int)pvVar2 + (param_4 + 3 & 0xfffffffc)) = param_4;
    *(void **)((int)pvVar2 + (uVar6 + 1) * 4) = param_2;
  }
  memset(param_2,param_3,param_4);
  return;
}



/* FUNCTION FUN_00017bf4 @ 00017bf4 */

undefined4 * FUN_00017bf4(void)

{
  return &DAT_000302c0;
}



/* FUNCTION FUN_00017cc8 @ 00017cc8 */

void FUN_00017cc8(undefined4 param_1,undefined1 *param_2,undefined1 param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  uVar2 = DAT_00030280;
  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar6 = *piVar1;
  uVar4 = *(uint *)(iVar6 + 0x144);
  if (-1 < (int)uVar4) {
    if (0x7ffffffd < uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_00015a88(iVar6,9,0);
    }
    if (uVar4 != DAT_00030280) {
                    /* WARNING: Subroutine does not return */
      FUN_00015a88(iVar6,4,0);
    }
    do {
      ExclusiveAccess(0x30280);
      bVar7 = DAT_00030280 == uVar4;
      if (!bVar7) goto LAB_00017d3e;
      bVar7 = (bool)hasExclusiveAccess(0x30280);
    } while (!bVar7);
    bVar7 = true;
    DAT_00030280 = uVar4 | 0x80000000;
LAB_00017d3e:
    DataMemoryBarrier(0x1b);
    if (!bVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_00015a88(iVar6,2,bVar7);
    }
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    *(uint *)(iVar6 + 0x144) = uVar2 | 0x80000000;
  }
  iVar5 = *(int *)(iVar6 + 0x9c);
  uVar2 = iVar5 + 3;
  if (*(uint *)(iVar6 + 0x98) < uVar2) {
    FUN_00016690(iVar6 + 0x98,3);
    iVar5 = *(int *)(iVar6 + 0x9c);
    uVar2 = iVar5 + 3;
  }
  *(uint *)(iVar6 + 0x9c) = uVar2;
  iVar3 = *(int *)(iVar6 + 0xa0) + iVar5 * 4;
  *(undefined1 *)(*(int *)(iVar6 + 0xa0) + iVar5 * 4) = *param_2;
  *(undefined4 *)(iVar3 + 4) = 1;
  *(undefined1 **)(iVar3 + 8) = param_2;
  *param_2 = param_3;
  return;
}



/* FUNCTION FUN_00018604 @ 00018604 */

undefined2 FUN_00018604(undefined4 param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  uVar5 = DAT_00030280;
  piVar3 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar7 = *piVar3;
  uVar4 = *(uint *)(iVar7 + 0x144);
  if (-1 < (int)uVar4) {
    if (0x7ffffffd < uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_00015a88(iVar7,9,0);
    }
    if (uVar4 != DAT_00030280) {
                    /* WARNING: Subroutine does not return */
      FUN_00015a88(iVar7,4,0);
    }
    do {
      ExclusiveAccess(0x30280);
      bVar8 = DAT_00030280 == uVar4;
      if (!bVar8) goto LAB_00018688;
      bVar8 = (bool)hasExclusiveAccess(0x30280);
    } while (!bVar8);
    bVar8 = true;
    DAT_00030280 = uVar4 | 0x80000000;
LAB_00018688:
    DataMemoryBarrier(0x1b);
    if (!bVar8) {
                    /* WARNING: Subroutine does not return */
      FUN_00015a88(iVar7,2,bVar8);
    }
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    *(uint *)(iVar7 + 0x144) = uVar5 | 0x80000000;
  }
  iVar2 = *(int *)(iVar7 + 0x9c);
  uVar5 = iVar2 + 3;
  if (*(uint *)(iVar7 + 0x98) < uVar5) {
    FUN_00016690(iVar7 + 0x98,3);
    iVar2 = *(int *)(iVar7 + 0x9c);
    uVar5 = iVar2 + 3;
  }
  *(uint *)(iVar7 + 0x9c) = uVar5;
  iVar6 = *(int *)(iVar7 + 0xa0) + iVar2 * 4;
  *(undefined2 *)(*(int *)(iVar7 + 0xa0) + iVar2 * 4) = *param_2;
  *(undefined2 **)(iVar6 + 8) = param_2;
  uVar1 = *param_2;
  *(undefined4 *)(iVar6 + 4) = 2;
  return uVar1;
}



/* FUNCTION FUN_00019124 @ 00019124 */

void FUN_00019124(undefined4 param_1,void *param_2,int param_3,size_t param_4,int param_5)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  uVar3 = DAT_00030280;
  if (param_4 == 0) {
    return;
  }
  if (param_5 != 7) {
    piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar6 = *piVar4;
    uVar5 = *(uint *)(iVar6 + 0x144);
    if (-1 < (int)uVar5) {
      if (0x7ffffffd < uVar5) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(iVar6,9,0);
      }
      if (uVar5 != DAT_00030280) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(iVar6,4,0);
      }
      do {
        ExclusiveAccess(0x30280);
        bVar8 = DAT_00030280 == uVar5;
        if (!bVar8) goto LAB_000191d8;
        bVar8 = (bool)hasExclusiveAccess(0x30280);
      } while (!bVar8);
      bVar8 = true;
      DAT_00030280 = uVar5 | 0x80000000;
LAB_000191d8:
      DataMemoryBarrier(0x1b);
      if (!bVar8) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(iVar6,2,bVar8);
      }
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      *(uint *)(iVar6 + 0x144) = uVar3 | 0x80000000;
    }
    iVar1 = *(int *)(iVar6 + 0x9c);
    uVar5 = param_4 + 3 >> 2;
    iVar7 = uVar5 + 2;
    uVar3 = iVar7 + iVar1;
    if (*(uint *)(iVar6 + 0x98) < uVar3) {
      FUN_00016690(iVar6 + 0x98,iVar7);
      iVar1 = *(int *)(iVar6 + 0x9c);
      uVar3 = iVar7 + iVar1;
    }
    *(uint *)(iVar6 + 0x9c) = uVar3;
    pvVar2 = memcpy((void *)(*(int *)(iVar6 + 0xa0) + iVar1 * 4),param_2,param_4);
    *(size_t *)((int)pvVar2 + (param_4 + 3 & 0xfffffffc)) = param_4;
    *(void **)((int)pvVar2 + (uVar5 + 1) * 4) = param_2;
  }
  memset(param_2,param_3,param_4);
  return;
}



/* FUNCTION FUN_00019230 @ 00019230 */

void FUN_00019230(undefined4 param_1,void *param_2,void *param_3,size_t param_4,char param_5,
                 int param_6,int param_7)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  uVar6 = DAT_00030280;
  if (param_4 != 0) {
    piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar7 = *piVar4;
    if (param_6 != 0 && param_6 != 7) {
      uVar5 = *(uint *)(iVar7 + 0x144);
      if (-1 < (int)uVar5) {
        if (0x7ffffffd < uVar5) goto LAB_00019404;
        if (uVar5 != DAT_00030280) goto LAB_0001940e;
        do {
          ExclusiveAccess(0x30280);
          bVar8 = DAT_00030280 == uVar5;
          if (!bVar8) goto LAB_00019370;
          bVar8 = (bool)hasExclusiveAccess(0x30280);
        } while (!bVar8);
        bVar8 = true;
        DAT_00030280 = uVar5 | 0x80000000;
LAB_00019370:
        DataMemoryBarrier(0x1b);
        if (!bVar8) goto LAB_00019418;
        DataMemoryBarrier(0x1b);
        DataMemoryBarrier(0x1b);
        *(uint *)(iVar7 + 0x144) = uVar6 | 0x80000000;
      }
      iVar1 = *(int *)(iVar7 + 0x9c);
      uVar5 = param_4 + 3 >> 2;
      iVar3 = uVar5 + 2;
      uVar6 = iVar3 + iVar1;
      if (*(uint *)(iVar7 + 0x98) < uVar6) {
        FUN_00016690(iVar7 + 0x98);
        iVar1 = *(int *)(iVar7 + 0x9c);
        uVar6 = iVar3 + iVar1;
      }
      *(uint *)(iVar7 + 0x9c) = uVar6;
      pvVar2 = memcpy((void *)(*(int *)(iVar7 + 0xa0) + iVar1 * 4),param_2,param_4);
      *(size_t *)((int)pvVar2 + (param_4 + 3 & 0xfffffffc)) = param_4;
      *(void **)((int)pvVar2 + (uVar5 + 1) * 4) = param_2;
    }
    uVar6 = DAT_00030280;
    if (param_7 == 4) {
      uVar5 = *(uint *)(iVar7 + 0x144);
      if (-1 < (int)uVar5) {
        if (0x7ffffffd < uVar5) {
LAB_00019404:
                    /* WARNING: Subroutine does not return */
          FUN_00015a88(iVar7,9,0);
        }
        if (uVar5 != DAT_00030280) {
LAB_0001940e:
                    /* WARNING: Subroutine does not return */
          FUN_00015a88(iVar7,4,0);
        }
        do {
          ExclusiveAccess(0x30280);
          bVar8 = DAT_00030280 == uVar5;
          if (!bVar8) goto LAB_000193d2;
          bVar8 = (bool)hasExclusiveAccess(0x30280);
        } while (!bVar8);
        bVar8 = true;
        DAT_00030280 = uVar5 | 0x80000000;
LAB_000193d2:
        DataMemoryBarrier(0x1b);
        if (!bVar8) {
LAB_00019418:
                    /* WARNING: Subroutine does not return */
          FUN_00015a88(iVar7,2,bVar8);
        }
        DataMemoryBarrier(0x1b);
        DataMemoryBarrier(0x1b);
        *(uint *)(iVar7 + 0x144) = uVar6 | 0x80000000;
      }
      iVar1 = *(int *)(iVar7 + 0x9c);
      uVar5 = param_4 + 3 >> 2;
      iVar3 = uVar5 + 2;
      uVar6 = iVar3 + iVar1;
      if (*(uint *)(iVar7 + 0x98) < uVar6) {
        FUN_00016690(iVar7 + 0x98);
        iVar1 = *(int *)(iVar7 + 0x9c);
        uVar6 = iVar1 + iVar3;
      }
      *(uint *)(iVar7 + 0x9c) = uVar6;
      pvVar2 = memcpy((void *)(*(int *)(iVar7 + 0xa0) + iVar1 * 4),param_3,param_4);
      *(size_t *)((int)pvVar2 + (param_4 + 3 & 0xfffffffc)) = param_4;
      *(void **)((int)pvVar2 + (uVar5 + 1) * 4) = param_3;
    }
    if (param_5 == '\0') {
      memcpy(param_2,param_3,param_4);
    }
    else {
      memmove(param_2,param_3,param_4);
    }
    if ((param_7 != 0 && (1 < param_7 - 3U && param_6 != 7)) &&
       (DAT_00030280 != *(uint *)(iVar7 + 0x144))) {
                    /* WARNING: Subroutine does not return */
      FUN_00015a88(iVar7,3,0);
    }
  }
  return;
}



/* FUNCTION FUN_000196ac @ 000196ac */

undefined4 * FUN_000196ac(void)

{
  return &DAT_000303c0;
}



/* FUNCTION FUN_000196b8 @ 000196b8 */

void FUN_000196b8(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  bool bVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_3c;
  
  uVar8 = ((uint)param_2 >> 5) * 0x13c6f;
  puVar1 = (uint *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar7 = *puVar1;
  local_3c = *(uint *)(uVar7 + 0x144);
  uVar9 = uVar7 >> 1 | 0x80000000;
  do {
    iVar10 = (uVar8 >> 0x10) * 4;
    uVar2 = *(uint *)(DAT_00030380 + (uVar8 >> 0x10) * 4);
    if (uVar9 != uVar2) {
      if ((int)uVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar7,2,0);
      }
      if (local_3c < uVar2 >> 3) {
        local_3c = DAT_00030340;
        DataMemoryBarrier(0x1b);
        puVar5 = *(undefined4 **)(uVar7 + 0xac);
        puVar11 = puVar5 + *(int *)(uVar7 + 0xa8) * 2;
        for (; puVar5 != puVar11; puVar5 = puVar5 + 2) {
          if (uVar9 != *(uint *)*puVar5 && (uint)puVar5[1] >> 3 != *(uint *)*puVar5 >> 3) {
                    /* WARNING: Subroutine does not return */
            FUN_00015a88(uVar7,3,0);
          }
        }
        DataMemoryBarrier(0x1b);
        *(uint *)(uVar7 + 0x144) = DAT_00030340;
      }
      puVar1 = (uint *)(DAT_00030380 + iVar10);
      do {
        ExclusiveAccess(puVar1);
        uVar4 = *puVar1;
        bVar12 = uVar4 == uVar2;
        if (!bVar12) goto LAB_00019740;
        bVar12 = (bool)hasExclusiveAccess(puVar1);
      } while (!bVar12);
      *puVar1 = uVar9;
      bVar12 = true;
LAB_00019740:
      DataMemoryBarrier(0x1b);
      if (!bVar12) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar7,2,bVar12);
      }
      DataMemoryBarrier(0x1b);
      iVar6 = *(int *)(uVar7 + 0xb4);
      if (iVar6 == *(int *)(uVar7 + 0xb0)) {
        FUN_0001d848(uVar7 + 0xb0);
        iVar6 = *(int *)(uVar7 + 0xb4);
      }
      iVar3 = *(int *)(uVar7 + 0xb8);
      *(int *)(uVar7 + 0xb4) = iVar6 + 1;
      *(int *)(iVar3 + iVar6 * 8) = DAT_00030380 + iVar10;
      *(uint *)(iVar3 + iVar6 * 8 + 4) = uVar4;
    }
    uVar8 = uVar8 + 0x13c6f;
    if (((int)param_2 + 0x23U >> 5) * 0x13c6f >> 0x10 == uVar8 >> 0x10) {
      iVar10 = *(int *)(uVar7 + 0x9c);
      uVar8 = iVar10 + 3;
      if (*(uint *)(uVar7 + 0x98) < uVar8) {
        FUN_00016690(uVar7 + 0x98,3);
        iVar10 = *(int *)(uVar7 + 0x9c);
        uVar8 = iVar10 + 3;
      }
      *(uint *)(uVar7 + 0x9c) = uVar8;
      iVar6 = *(int *)(uVar7 + 0xa0) + iVar10 * 4;
      *(undefined4 *)(*(int *)(uVar7 + 0xa0) + iVar10 * 4) = *param_2;
      *(undefined4 *)(iVar6 + 4) = 4;
      *(undefined4 **)(iVar6 + 8) = param_2;
      *param_2 = param_3;
      return;
    }
  } while( true );
}



/* FUNCTION FUN_00019840 @ 00019840 */

void FUN_00019840(undefined4 param_1,undefined1 *param_2,undefined1 param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  bool bVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_3c;
  
  uVar8 = ((uint)param_2 >> 5) * 0x13c6f;
  puVar1 = (uint *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar7 = *puVar1;
  local_3c = *(uint *)(uVar7 + 0x144);
  uVar9 = uVar7 >> 1 | 0x80000000;
  do {
    iVar10 = (uVar8 >> 0x10) * 4;
    uVar2 = *(uint *)(DAT_00030380 + (uVar8 >> 0x10) * 4);
    if (uVar9 != uVar2) {
      if ((int)uVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar7,2,0);
      }
      if (local_3c < uVar2 >> 3) {
        local_3c = DAT_00030340;
        DataMemoryBarrier(0x1b);
        puVar5 = *(undefined4 **)(uVar7 + 0xac);
        puVar11 = puVar5 + *(int *)(uVar7 + 0xa8) * 2;
        for (; puVar5 != puVar11; puVar5 = puVar5 + 2) {
          if (uVar9 != *(uint *)*puVar5 && (uint)puVar5[1] >> 3 != *(uint *)*puVar5 >> 3) {
                    /* WARNING: Subroutine does not return */
            FUN_00015a88(uVar7,3,0);
          }
        }
        DataMemoryBarrier(0x1b);
        *(uint *)(uVar7 + 0x144) = DAT_00030340;
      }
      puVar1 = (uint *)(DAT_00030380 + iVar10);
      do {
        ExclusiveAccess(puVar1);
        uVar4 = *puVar1;
        bVar12 = uVar4 == uVar2;
        if (!bVar12) goto LAB_000198c8;
        bVar12 = (bool)hasExclusiveAccess(puVar1);
      } while (!bVar12);
      *puVar1 = uVar9;
      bVar12 = true;
LAB_000198c8:
      DataMemoryBarrier(0x1b);
      if (!bVar12) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar7,2,bVar12);
      }
      DataMemoryBarrier(0x1b);
      iVar6 = *(int *)(uVar7 + 0xb4);
      if (iVar6 == *(int *)(uVar7 + 0xb0)) {
        FUN_0001d848(uVar7 + 0xb0);
        iVar6 = *(int *)(uVar7 + 0xb4);
      }
      iVar3 = *(int *)(uVar7 + 0xb8);
      *(int *)(uVar7 + 0xb4) = iVar6 + 1;
      *(int *)(iVar3 + iVar6 * 8) = DAT_00030380 + iVar10;
      *(uint *)(iVar3 + iVar6 * 8 + 4) = uVar4;
    }
    uVar8 = uVar8 + 0x13c6f;
    if (((uint)(param_2 + 0x20) >> 5) * 0x13c6f >> 0x10 == uVar8 >> 0x10) {
      iVar10 = *(int *)(uVar7 + 0x9c);
      uVar8 = iVar10 + 3;
      if (*(uint *)(uVar7 + 0x98) < uVar8) {
        FUN_00016690(uVar7 + 0x98,3);
        iVar10 = *(int *)(uVar7 + 0x9c);
        uVar8 = iVar10 + 3;
      }
      *(uint *)(uVar7 + 0x9c) = uVar8;
      iVar6 = *(int *)(uVar7 + 0xa0) + iVar10 * 4;
      *(undefined1 *)(*(int *)(uVar7 + 0xa0) + iVar10 * 4) = *param_2;
      *(undefined4 *)(iVar6 + 4) = 1;
      *(undefined1 **)(iVar6 + 8) = param_2;
      *param_2 = param_3;
      return;
    }
  } while( true );
}



/* FUNCTION FUN_000199c8 @ 000199c8 */

void FUN_000199c8(undefined4 param_1,undefined2 *param_2,undefined2 param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  bool bVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_3c;
  
  uVar8 = ((uint)param_2 >> 5) * 0x13c6f;
  puVar1 = (uint *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar7 = *puVar1;
  local_3c = *(uint *)(uVar7 + 0x144);
  uVar9 = uVar7 >> 1 | 0x80000000;
  do {
    iVar10 = (uVar8 >> 0x10) * 4;
    uVar2 = *(uint *)(DAT_00030380 + (uVar8 >> 0x10) * 4);
    if (uVar9 != uVar2) {
      if ((int)uVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar7,2,0);
      }
      if (local_3c < uVar2 >> 3) {
        local_3c = DAT_00030340;
        DataMemoryBarrier(0x1b);
        puVar5 = *(undefined4 **)(uVar7 + 0xac);
        puVar11 = puVar5 + *(int *)(uVar7 + 0xa8) * 2;
        for (; puVar5 != puVar11; puVar5 = puVar5 + 2) {
          if (uVar9 != *(uint *)*puVar5 && (uint)puVar5[1] >> 3 != *(uint *)*puVar5 >> 3) {
                    /* WARNING: Subroutine does not return */
            FUN_00015a88(uVar7,3,0);
          }
        }
        DataMemoryBarrier(0x1b);
        *(uint *)(uVar7 + 0x144) = DAT_00030340;
      }
      puVar1 = (uint *)(DAT_00030380 + iVar10);
      do {
        ExclusiveAccess(puVar1);
        uVar4 = *puVar1;
        bVar12 = uVar4 == uVar2;
        if (!bVar12) goto LAB_00019a50;
        bVar12 = (bool)hasExclusiveAccess(puVar1);
      } while (!bVar12);
      *puVar1 = uVar9;
      bVar12 = true;
LAB_00019a50:
      DataMemoryBarrier(0x1b);
      if (!bVar12) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar7,2,bVar12);
      }
      DataMemoryBarrier(0x1b);
      iVar6 = *(int *)(uVar7 + 0xb4);
      if (iVar6 == *(int *)(uVar7 + 0xb0)) {
        FUN_0001d848(uVar7 + 0xb0);
        iVar6 = *(int *)(uVar7 + 0xb4);
      }
      iVar3 = *(int *)(uVar7 + 0xb8);
      *(int *)(uVar7 + 0xb4) = iVar6 + 1;
      *(int *)(iVar3 + iVar6 * 8) = DAT_00030380 + iVar10;
      *(uint *)(iVar3 + iVar6 * 8 + 4) = uVar4;
    }
    uVar8 = uVar8 + 0x13c6f;
    if (((int)param_2 + 0x21U >> 5) * 0x13c6f >> 0x10 == uVar8 >> 0x10) {
      iVar10 = *(int *)(uVar7 + 0x9c);
      uVar8 = iVar10 + 3;
      if (*(uint *)(uVar7 + 0x98) < uVar8) {
        FUN_00016690(uVar7 + 0x98,3);
        iVar10 = *(int *)(uVar7 + 0x9c);
        uVar8 = iVar10 + 3;
      }
      *(uint *)(uVar7 + 0x9c) = uVar8;
      iVar6 = *(int *)(uVar7 + 0xa0) + iVar10 * 4;
      *(undefined2 *)(*(int *)(uVar7 + 0xa0) + iVar10 * 4) = *param_2;
      *(undefined4 *)(iVar6 + 4) = 2;
      *(undefined2 **)(iVar6 + 8) = param_2;
      *param_2 = param_3;
      return;
    }
  } while( true );
}



/* FUNCTION FUN_00019ce0 @ 00019ce0 */

void FUN_00019ce0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  bool bVar13;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_40;
  
  uVar9 = ((uint)param_4 >> 5) * 0x13c6f;
  puVar3 = (uint *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar7 = *puVar3;
  local_40 = *(uint *)(uVar7 + 0x144);
  uVar10 = uVar7 >> 1 | 0x80000000;
  do {
    iVar11 = (uVar9 >> 0x10) * 4;
    uVar1 = *(uint *)(DAT_00030380 + (uVar9 >> 0x10) * 4);
    if (uVar10 != uVar1) {
      if ((int)uVar1 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar7,2,0);
      }
      if (local_40 < uVar1 >> 3) {
        local_40 = DAT_00030340;
        DataMemoryBarrier(0x1b);
        puVar5 = *(undefined4 **)(uVar7 + 0xac);
        puVar12 = puVar5 + *(int *)(uVar7 + 0xa8) * 2;
        for (; puVar5 != puVar12; puVar5 = puVar5 + 2) {
          if (uVar10 != *(uint *)*puVar5 && (uint)puVar5[1] >> 3 != *(uint *)*puVar5 >> 3) {
                    /* WARNING: Subroutine does not return */
            FUN_00015a88(uVar7,3,0);
          }
        }
        DataMemoryBarrier(0x1b);
        *(uint *)(uVar7 + 0x144) = DAT_00030340;
      }
      puVar3 = (uint *)(DAT_00030380 + iVar11);
      do {
        ExclusiveAccess(puVar3);
        uVar4 = *puVar3;
        bVar13 = uVar4 == uVar1;
        if (!bVar13) goto LAB_00019d6e;
        bVar13 = (bool)hasExclusiveAccess(puVar3);
      } while (!bVar13);
      *puVar3 = uVar10;
      bVar13 = true;
LAB_00019d6e:
      DataMemoryBarrier(0x1b);
      if (!bVar13) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar7,2,bVar13);
      }
      DataMemoryBarrier(0x1b);
      iVar6 = *(int *)(uVar7 + 0xb4);
      if (iVar6 == *(int *)(uVar7 + 0xb0)) {
        FUN_0001d848(uVar7 + 0xb0);
        iVar6 = *(int *)(uVar7 + 0xb4);
      }
      iVar2 = *(int *)(uVar7 + 0xb8);
      *(int *)(uVar7 + 0xb4) = iVar6 + 1;
      *(int *)(iVar2 + iVar6 * 8) = DAT_00030380 + iVar11;
      *(uint *)(iVar2 + iVar6 * 8 + 4) = uVar4;
    }
    uVar9 = uVar9 + 0x13c6f;
    if (((int)param_4 + 0x27U >> 5) * 0x13c6f >> 0x10 == uVar9 >> 0x10) {
      iVar11 = *(int *)(uVar7 + 0x9c);
      uVar9 = iVar11 + 4;
      if (*(uint *)(uVar7 + 0x98) < uVar9) {
        FUN_00016690(uVar7 + 0x98,4);
        iVar11 = *(int *)(uVar7 + 0x9c);
        uVar9 = iVar11 + 4;
      }
      *(uint *)(uVar7 + 0x9c) = uVar9;
      iVar6 = *(int *)(uVar7 + 0xa0) + iVar11 * 4;
      uVar8 = param_4[1];
      *(undefined4 *)(*(int *)(uVar7 + 0xa0) + iVar11 * 4) = *param_4;
      *(undefined4 *)(iVar6 + 4) = uVar8;
      *(undefined4 *)(iVar6 + 8) = 8;
      *(undefined4 **)(iVar6 + 0xc) = param_4;
      *param_4 = param_1;
      param_4[1] = param_2;
      return;
    }
  } while( true );
}



/* FUNCTION FUN_00019e80 @ 00019e80 */

void FUN_00019e80(undefined4 param_1,undefined8 *param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  bool bVar13;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined8 in_d0;
  uint local_40;
  
  puVar3 = (uint *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar9 = *puVar3;
  uVar7 = ((uint)param_2 >> 5) * 0x13c6f;
  local_40 = *(uint *)(uVar9 + 0x144);
  uVar10 = uVar9 >> 1 | 0x80000000;
  do {
    iVar11 = (uVar7 >> 0x10) * 4;
    uVar1 = *(uint *)(DAT_00030380 + (uVar7 >> 0x10) * 4);
    if (uVar10 != uVar1) {
      if ((int)uVar1 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar9,2,0);
      }
      if (local_40 < uVar1 >> 3) {
        local_40 = DAT_00030340;
        DataMemoryBarrier(0x1b);
        puVar5 = *(undefined4 **)(uVar9 + 0xac);
        puVar12 = puVar5 + *(int *)(uVar9 + 0xa8) * 2;
        for (; puVar5 != puVar12; puVar5 = puVar5 + 2) {
          if (uVar10 != *(uint *)*puVar5 && (uint)puVar5[1] >> 3 != *(uint *)*puVar5 >> 3) {
                    /* WARNING: Subroutine does not return */
            FUN_00015a88(uVar9,3,0);
          }
        }
        DataMemoryBarrier(0x1b);
        *(uint *)(uVar9 + 0x144) = DAT_00030340;
      }
      puVar3 = (uint *)(DAT_00030380 + iVar11);
      do {
        ExclusiveAccess(puVar3);
        uVar4 = *puVar3;
        bVar13 = uVar4 == uVar1;
        if (!bVar13) goto LAB_00019f10;
        bVar13 = (bool)hasExclusiveAccess(puVar3);
      } while (!bVar13);
      *puVar3 = uVar10;
      bVar13 = true;
LAB_00019f10:
      DataMemoryBarrier(0x1b);
      if (!bVar13) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar9,2,bVar13);
      }
      DataMemoryBarrier(0x1b);
      iVar6 = *(int *)(uVar9 + 0xb4);
      if (iVar6 == *(int *)(uVar9 + 0xb0)) {
        FUN_0001d848(uVar9 + 0xb0);
        iVar6 = *(int *)(uVar9 + 0xb4);
      }
      iVar2 = *(int *)(uVar9 + 0xb8);
      *(int *)(uVar9 + 0xb4) = iVar6 + 1;
      *(int *)(iVar2 + iVar6 * 8) = DAT_00030380 + iVar11;
      *(uint *)(iVar2 + iVar6 * 8 + 4) = uVar4;
    }
    uVar7 = uVar7 + 0x13c6f;
    if (((int)param_2 + 0x27U >> 5) * 0x13c6f >> 0x10 == uVar7 >> 0x10) {
      iVar11 = *(int *)(uVar9 + 0x9c);
      uVar7 = iVar11 + 4;
      if (*(uint *)(uVar9 + 0x98) < uVar7) {
        FUN_00016690(uVar9 + 0x98,4);
        iVar11 = *(int *)(uVar9 + 0x9c);
        uVar7 = iVar11 + 4;
      }
      *(uint *)(uVar9 + 0x9c) = uVar7;
      iVar6 = *(int *)(uVar9 + 0xa0) + iVar11 * 4;
      uVar8 = *(undefined4 *)((int)param_2 + 4);
      *(undefined4 *)(*(int *)(uVar9 + 0xa0) + iVar11 * 4) = *(undefined4 *)param_2;
      *(undefined4 *)(iVar6 + 4) = uVar8;
      *(undefined4 *)(iVar6 + 8) = 8;
      *(undefined8 **)(iVar6 + 0xc) = param_2;
      *param_2 = in_d0;
      return;
    }
  } while( true );
}



/* FUNCTION FUN_0001a018 @ 0001a018 */

void FUN_0001a018(undefined4 param_1,undefined8 *param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  bool bVar13;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined8 in_d0;
  uint local_40;
  
  puVar3 = (uint *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar9 = *puVar3;
  uVar7 = ((uint)param_2 >> 5) * 0x13c6f;
  local_40 = *(uint *)(uVar9 + 0x144);
  uVar10 = uVar9 >> 1 | 0x80000000;
  do {
    iVar11 = (uVar7 >> 0x10) * 4;
    uVar1 = *(uint *)(DAT_00030380 + (uVar7 >> 0x10) * 4);
    if (uVar10 != uVar1) {
      if ((int)uVar1 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar9,2,0);
      }
      if (local_40 < uVar1 >> 3) {
        local_40 = DAT_00030340;
        DataMemoryBarrier(0x1b);
        puVar5 = *(undefined4 **)(uVar9 + 0xac);
        puVar12 = puVar5 + *(int *)(uVar9 + 0xa8) * 2;
        for (; puVar5 != puVar12; puVar5 = puVar5 + 2) {
          if (uVar10 != *(uint *)*puVar5 && (uint)puVar5[1] >> 3 != *(uint *)*puVar5 >> 3) {
                    /* WARNING: Subroutine does not return */
            FUN_00015a88(uVar9,3,0);
          }
        }
        DataMemoryBarrier(0x1b);
        *(uint *)(uVar9 + 0x144) = DAT_00030340;
      }
      puVar3 = (uint *)(DAT_00030380 + iVar11);
      do {
        ExclusiveAccess(puVar3);
        uVar4 = *puVar3;
        bVar13 = uVar4 == uVar1;
        if (!bVar13) goto LAB_0001a0a8;
        bVar13 = (bool)hasExclusiveAccess(puVar3);
      } while (!bVar13);
      *puVar3 = uVar10;
      bVar13 = true;
LAB_0001a0a8:
      DataMemoryBarrier(0x1b);
      if (!bVar13) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar9,2,bVar13);
      }
      DataMemoryBarrier(0x1b);
      iVar6 = *(int *)(uVar9 + 0xb4);
      if (iVar6 == *(int *)(uVar9 + 0xb0)) {
        FUN_0001d848(uVar9 + 0xb0);
        iVar6 = *(int *)(uVar9 + 0xb4);
      }
      iVar2 = *(int *)(uVar9 + 0xb8);
      *(int *)(uVar9 + 0xb4) = iVar6 + 1;
      *(int *)(iVar2 + iVar6 * 8) = DAT_00030380 + iVar11;
      *(uint *)(iVar2 + iVar6 * 8 + 4) = uVar4;
    }
    uVar7 = uVar7 + 0x13c6f;
    if (((int)param_2 + 0x27U >> 5) * 0x13c6f >> 0x10 == uVar7 >> 0x10) {
      iVar11 = *(int *)(uVar9 + 0x9c);
      uVar7 = iVar11 + 4;
      if (*(uint *)(uVar9 + 0x98) < uVar7) {
        FUN_00016690(uVar9 + 0x98,4);
        iVar11 = *(int *)(uVar9 + 0x9c);
        uVar7 = iVar11 + 4;
      }
      *(uint *)(uVar9 + 0x9c) = uVar7;
      iVar6 = *(int *)(uVar9 + 0xa0) + iVar11 * 4;
      uVar8 = *(undefined4 *)((int)param_2 + 4);
      *(undefined4 *)(*(int *)(uVar9 + 0xa0) + iVar11 * 4) = *(undefined4 *)param_2;
      *(undefined4 *)(iVar6 + 4) = uVar8;
      *(undefined4 *)(iVar6 + 8) = 8;
      *(undefined8 **)(iVar6 + 0xc) = param_2;
      *param_2 = in_d0;
      return;
    }
  } while( true );
}



/* FUNCTION FUN_0001a6a0 @ 0001a6a0 */

void FUN_0001a6a0(undefined4 param_1,void *param_2,void *param_3,size_t param_4,char param_5,
                 int param_6,uint param_7)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined4 *puVar15;
  bool bVar16;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint *local_38;
  
  if (param_4 == 0) {
    return;
  }
  if (param_7 == 4) {
    puVar11 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar12 = ((uint)param_3 >> 5) * 0x13c6f;
    puVar11 = (undefined4 *)*puVar11;
    local_38 = puVar11 + 0x51;
    uVar14 = (uint)puVar11 >> 1 | 0x80000000;
    uVar7 = puVar11[0x51];
    do {
      uVar3 = DAT_00030340;
      iVar10 = (uVar12 >> 0x10) * 4;
      uVar5 = *(uint *)(DAT_00030380 + (uVar12 >> 0x10) * 4);
      if (uVar14 != uVar5) {
        if ((int)uVar5 < 0) goto LAB_0001aa5c;
        if (uVar7 < uVar5 >> 3) {
          DataMemoryBarrier(0x1b);
          puVar9 = (undefined4 *)puVar11[0x2b];
          puVar4 = puVar9 + puVar11[0x2a] * 2;
          for (; puVar9 != puVar4; puVar9 = puVar9 + 2) {
            if (uVar14 != *(uint *)*puVar9 && (uint)puVar9[1] >> 3 != *(uint *)*puVar9 >> 3)
            goto LAB_0001a736;
          }
          DataMemoryBarrier(0x1b);
          *local_38 = DAT_00030340;
          uVar7 = uVar3;
        }
        puVar8 = (uint *)(DAT_00030380 + iVar10);
        do {
          ExclusiveAccess(puVar8);
          uVar3 = *puVar8;
          bVar16 = uVar3 == uVar5;
          if (!bVar16) goto LAB_0001a8ac;
          bVar16 = (bool)hasExclusiveAccess(puVar8);
        } while (!bVar16);
        *puVar8 = uVar14;
        bVar16 = true;
LAB_0001a8ac:
        DataMemoryBarrier(0x1b);
        if (!bVar16) goto LAB_0001aa66;
        DataMemoryBarrier(0x1b);
        iVar6 = puVar11[0x2d];
        if (iVar6 == puVar11[0x2c]) {
          FUN_0001d848(puVar11 + 0x2c);
          iVar6 = puVar11[0x2d];
        }
        iVar1 = puVar11[0x2e];
        puVar11[0x2d] = iVar6 + 1;
        *(int *)(iVar1 + iVar6 * 8) = iVar10 + DAT_00030380;
        *(uint *)(iVar1 + iVar6 * 8 + 4) = uVar3;
      }
      uVar12 = uVar12 + 0x13c6f;
    } while (((int)param_3 + param_4 + 0x1f >> 5) * 0x13c6f >> 0x10 != uVar12 >> 0x10);
    iVar10 = puVar11[0x27];
    uVar12 = param_4 + 3 >> 2;
    iVar6 = uVar12 + 2;
    uVar7 = iVar6 + iVar10;
    if ((uint)puVar11[0x26] < uVar7) {
      FUN_00016690(puVar11 + 0x26,iVar6);
      iVar10 = puVar11[0x27];
      uVar7 = iVar6 + iVar10;
    }
    puVar11[0x27] = uVar7;
    pvVar2 = memcpy((void *)(puVar11[0x28] + iVar10 * 4),param_3,param_4);
    *(size_t *)((int)pvVar2 + (param_4 + 3 & 0xfffffffc)) = param_4;
    uVar7 = 1;
    *(void **)((int)pvVar2 + (uVar12 + 1) * 4) = param_3;
    puVar9 = (undefined4 *)0x0;
    if (param_6 == 0 || param_6 == 7) goto LAB_0001a6f0;
    puVar9 = (undefined4 *)0x0;
  }
  else {
    uVar12 = param_7;
    if (param_7 != 0) {
      uVar12 = 1;
    }
    if (param_7 == 3) {
      uVar7 = 0;
    }
    else {
      uVar7 = uVar12 & 1;
    }
    if (uVar7 == 0) {
      puVar11 = (undefined4 *)0x0;
      puVar9 = (undefined4 *)0x0;
      uVar7 = uVar12;
      if (param_6 == 0 || param_6 == 7) goto LAB_0001a6f0;
      if (param_7 == 0 || param_7 == 3) {
        puVar11 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        puVar11 = (undefined4 *)*puVar11;
        local_38 = puVar11 + 0x51;
        uVar14 = (uint)puVar11 >> 1 | 0x80000000;
        puVar9 = (undefined4 *)0x0;
      }
      else {
        puVar11 = (undefined4 *)0x0;
        uVar14 = 0x80000000;
        local_38 = (uint *)&DAT_00000144;
        puVar9 = puVar11;
      }
    }
    else {
      puVar11 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      puVar11 = (undefined4 *)*puVar11;
      uVar3 = ((uint)param_3 >> 5) * 0x13c6f;
      local_38 = puVar11 + 0x51;
      iVar10 = puVar11[0x2a];
      uVar14 = (uint)puVar11 >> 1 | 0x80000000;
      uVar12 = puVar11[0x51];
      do {
        uVar5 = DAT_00030340;
        uVar13 = *(uint *)(DAT_00030380 + (uVar3 >> 0x10) * 4);
        DataMemoryBarrier(0x1b);
        if (uVar12 < uVar13 >> 3) {
          if (-1 < (int)uVar13) {
            DataMemoryBarrier(0x1b);
            puVar9 = (undefined4 *)puVar11[0x2b];
            puVar4 = puVar9 + puVar11[0x2a] * 2;
            for (; puVar9 != puVar4; puVar9 = puVar9 + 2) {
              if (uVar14 != *(uint *)*puVar9 && (uint)puVar9[1] >> 3 != *(uint *)*puVar9 >> 3)
              goto LAB_0001a736;
            }
            DataMemoryBarrier(0x1b);
            *local_38 = DAT_00030340;
            uVar12 = uVar5;
            goto LAB_0001a79e;
          }
          if (uVar14 != uVar13) {
                    /* WARNING: Subroutine does not return */
            FUN_00015a88(puVar11,1,0);
          }
        }
        else {
LAB_0001a79e:
          iVar6 = puVar11[0x2a];
          if (iVar6 == puVar11[0x29]) {
            FUN_0001d848(puVar11 + 0x29);
            iVar6 = puVar11[0x2a];
          }
          iVar1 = puVar11[0x2b];
          puVar11[0x2a] = iVar6 + 1;
          *(uint *)(iVar1 + iVar6 * 8) = DAT_00030380 + (uVar3 >> 0x10) * 4;
          *(uint *)(iVar1 + iVar6 * 8 + 4) = uVar13;
        }
        uVar3 = uVar3 + 0x13c6f;
      } while (((int)param_3 + param_4 + 0x1f >> 5) * 0x13c6f >> 0x10 != uVar3 >> 0x10);
      puVar9 = (undefined4 *)(puVar11[0x2b] + iVar10 * 8);
      if (param_6 == 0 || param_6 == 7) goto LAB_0001a6f0;
    }
  }
  uVar12 = ((uint)param_2 >> 5) * 0x13c6f;
  uVar7 = *local_38;
  do {
    uVar3 = DAT_00030340;
    iVar10 = (uVar12 >> 0x10) * 4;
    uVar5 = *(uint *)(DAT_00030380 + (uVar12 >> 0x10) * 4);
    if (uVar14 != uVar5) {
      if ((int)uVar5 < 0) {
LAB_0001aa5c:
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(puVar11,2,0);
      }
      if (uVar7 < uVar5 >> 3) {
        DataMemoryBarrier(0x1b);
        puVar4 = (undefined4 *)puVar11[0x2b];
        puVar15 = puVar4 + puVar11[0x2a] * 2;
        for (; puVar4 != puVar15; puVar4 = puVar4 + 2) {
          if (uVar14 != *(uint *)*puVar4 && (uint)puVar4[1] >> 3 != *(uint *)*puVar4 >> 3)
          goto LAB_0001a736;
        }
        DataMemoryBarrier(0x1b);
        *local_38 = DAT_00030340;
        uVar7 = uVar3;
      }
      puVar8 = (uint *)(DAT_00030380 + iVar10);
      do {
        ExclusiveAccess(puVar8);
        uVar3 = *puVar8;
        bVar16 = uVar3 == uVar5;
        if (!bVar16) goto LAB_0001a9c4;
        bVar16 = (bool)hasExclusiveAccess(puVar8);
      } while (!bVar16);
      *puVar8 = uVar14;
      bVar16 = true;
LAB_0001a9c4:
      DataMemoryBarrier(0x1b);
      if (!bVar16) {
LAB_0001aa66:
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(puVar11,2,bVar16);
      }
      DataMemoryBarrier(0x1b);
      iVar6 = puVar11[0x2d];
      if (iVar6 == puVar11[0x2c]) {
        FUN_0001d848(puVar11 + 0x2c);
        iVar6 = puVar11[0x2d];
      }
      iVar1 = puVar11[0x2e];
      puVar11[0x2d] = iVar6 + 1;
      *(int *)(iVar1 + iVar6 * 8) = iVar10 + DAT_00030380;
      *(uint *)(iVar1 + iVar6 * 8 + 4) = uVar3;
    }
    uVar12 = uVar12 + 0x13c6f;
  } while (((int)param_2 + param_4 + 0x1f >> 5) * 0x13c6f >> 0x10 != uVar12 >> 0x10);
  iVar10 = puVar11[0x27];
  uVar12 = param_4 + 3 >> 2;
  iVar6 = uVar12 + 2;
  uVar7 = iVar6 + iVar10;
  if ((uint)puVar11[0x26] < uVar7) {
    FUN_00016690(puVar11 + 0x26,iVar6);
    iVar10 = puVar11[0x27];
    uVar7 = iVar10 + iVar6;
  }
  puVar11[0x27] = uVar7;
  uVar7 = param_7;
  if (param_7 != 0) {
    uVar7 = 1;
  }
  pvVar2 = memcpy((void *)(puVar11[0x28] + iVar10 * 4),param_2,param_4);
  *(size_t *)((int)pvVar2 + (param_4 + 3 & 0xfffffffc)) = param_4;
  *(void **)((int)pvVar2 + (uVar12 + 1) * 4) = param_2;
LAB_0001a6f0:
  if (param_5 == '\0') {
    memcpy(param_2,param_3,param_4);
  }
  else {
    memmove(param_2,param_3,param_4);
  }
  if (param_7 - 3 < 2) {
    uVar7 = 0;
  }
  else {
    uVar7 = uVar7 & 1;
  }
  if (uVar7 != 0) {
    DataMemoryBarrier(0x1b);
    for (; (undefined4 *)(puVar11[0x2b] + puVar11[0x2a] * 8) != puVar9; puVar9 = puVar9 + 2) {
      if (*(int *)*puVar9 != puVar9[1]) {
LAB_0001a736:
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(puVar11,3,0);
      }
    }
  }
  return;
}



/* FUNCTION FUN_0001abd8 @ 0001abd8 */

void FUN_0001abd8(undefined4 param_1,void *param_2,int param_3,size_t param_4,int param_5)

{
  int iVar1;
  void *pvVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined4 *puVar13;
  bool bVar14;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  if (param_4 == 0) {
    return;
  }
  if (param_5 != 7) {
    puVar3 = (uint *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar9 = ((uint)param_2 >> 5) * 0x13c6f;
    uVar11 = *puVar3;
    uVar12 = uVar11 >> 1 | 0x80000000;
    uVar4 = *(uint *)(uVar11 + 0x144);
    do {
      uVar5 = DAT_00030340;
      iVar10 = (uVar9 >> 0x10) * 4;
      uVar7 = *(uint *)(DAT_00030380 + (uVar9 >> 0x10) * 4);
      if (uVar12 != uVar7) {
        if ((int)uVar7 < 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00015a88(uVar11,2,0);
        }
        if (uVar4 < uVar7 >> 3) {
          DataMemoryBarrier(0x1b);
          puVar6 = *(undefined4 **)(uVar11 + 0xac);
          puVar13 = puVar6 + *(int *)(uVar11 + 0xa8) * 2;
          for (; puVar6 != puVar13; puVar6 = puVar6 + 2) {
            if (uVar12 != *(uint *)*puVar6 && (uint)puVar6[1] >> 3 != *(uint *)*puVar6 >> 3) {
                    /* WARNING: Subroutine does not return */
              FUN_00015a88(uVar11,3,0);
            }
          }
          DataMemoryBarrier(0x1b);
          *(uint *)(uVar11 + 0x144) = DAT_00030340;
          uVar4 = uVar5;
        }
        puVar3 = (uint *)(DAT_00030380 + iVar10);
        do {
          ExclusiveAccess(puVar3);
          uVar5 = *puVar3;
          bVar14 = uVar5 == uVar7;
          if (!bVar14) goto LAB_0001ac86;
          bVar14 = (bool)hasExclusiveAccess(puVar3);
        } while (!bVar14);
        *puVar3 = uVar12;
        bVar14 = true;
LAB_0001ac86:
        DataMemoryBarrier(0x1b);
        if (!bVar14) {
                    /* WARNING: Subroutine does not return */
          FUN_00015a88(uVar11,2,bVar14);
        }
        DataMemoryBarrier(0x1b);
        iVar8 = *(int *)(uVar11 + 0xb4);
        if (iVar8 == *(int *)(uVar11 + 0xb0)) {
          FUN_0001d848(uVar11 + 0xb0);
          iVar8 = *(int *)(uVar11 + 0xb4);
        }
        iVar1 = *(int *)(uVar11 + 0xb8);
        *(int *)(uVar11 + 0xb4) = iVar8 + 1;
        *(int *)(iVar1 + iVar8 * 8) = iVar10 + DAT_00030380;
        *(uint *)(iVar1 + iVar8 * 8 + 4) = uVar5;
      }
      uVar9 = uVar9 + 0x13c6f;
    } while (((int)param_2 + param_4 + 0x1f >> 5) * 0x13c6f >> 0x10 != uVar9 >> 0x10);
    iVar10 = *(int *)(uVar11 + 0x9c);
    uVar9 = param_4 + 3 >> 2;
    iVar8 = uVar9 + 2;
    uVar4 = iVar8 + iVar10;
    if (*(uint *)(uVar11 + 0x98) < uVar4) {
      FUN_00016690(uVar11 + 0x98,iVar8);
      iVar10 = *(int *)(uVar11 + 0x9c);
      uVar4 = iVar10 + iVar8;
    }
    *(uint *)(uVar11 + 0x9c) = uVar4;
    pvVar2 = memcpy((void *)(*(int *)(uVar11 + 0xa0) + iVar10 * 4),param_2,param_4);
    *(size_t *)((int)pvVar2 + (param_4 + 3 & 0xfffffffc)) = param_4;
    *(void **)((int)pvVar2 + (uVar9 + 1) * 4) = param_2;
  }
  memset(param_2,param_3,param_4);
  return;
}



/* FUNCTION FUN_0001ad98 @ 0001ad98 */

void FUN_0001ad98(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  uVar8 = ((uint)param_3 >> 5) * 0x13c6f;
  puVar2 = (uint *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar7 = *puVar2;
  iVar3 = *(int *)(uVar7 + 0xa8);
  uVar9 = uVar7 >> 1 | 0x80000000;
  uVar11 = *(uint *)(uVar7 + 0x144);
  do {
    uVar1 = DAT_00030340;
    uVar10 = *(uint *)(DAT_00030380 + (uVar8 >> 0x10) * 4);
    DataMemoryBarrier(0x1b);
    if (uVar11 < uVar10 >> 3) {
      if (-1 < (int)uVar10) {
        DataMemoryBarrier(0x1b);
        puVar6 = *(undefined4 **)(uVar7 + 0xac);
        puVar12 = puVar6 + *(int *)(uVar7 + 0xa8) * 2;
        for (; puVar6 != puVar12; puVar6 = puVar6 + 2) {
          if (uVar9 != *(uint *)*puVar6 && (uint)puVar6[1] >> 3 != *(uint *)*puVar6 >> 3)
          goto LAB_0001aed2;
        }
        DataMemoryBarrier(0x1b);
        *(uint *)(uVar7 + 0x144) = DAT_00030340;
        uVar11 = uVar1;
        goto LAB_0001adf4;
      }
      if (uVar9 != uVar10) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar7,1,0);
      }
    }
    else {
LAB_0001adf4:
      iVar5 = *(int *)(uVar7 + 0xa8);
      if (iVar5 == *(int *)(uVar7 + 0xa4)) {
        param_1 = FUN_0001d848();
        iVar5 = *(int *)(uVar7 + 0xa8);
      }
      iVar4 = *(int *)(uVar7 + 0xac);
      *(int *)(uVar7 + 0xa8) = iVar5 + 1;
      *(uint *)(iVar4 + iVar5 * 8) = DAT_00030380 + (uVar8 >> 0x10) * 4;
      *(uint *)(iVar4 + iVar5 * 8 + 4) = uVar10;
    }
    uVar8 = uVar8 + 0x13c6f;
    if (((int)param_3 + 0x23U >> 5) * 0x13c6f >> 0x10 == uVar8 >> 0x10) {
      param_1 = *param_3;
      DataMemoryBarrier(0x1b);
      puVar6 = (undefined4 *)(*(int *)(uVar7 + 0xac) + iVar3 * 8);
      while( true ) {
        if ((undefined4 *)(*(int *)(uVar7 + 0xac) + *(int *)(uVar7 + 0xa8) * 8) == puVar6) {
          return;
        }
        if (*(int *)*puVar6 != puVar6[1]) break;
        puVar6 = puVar6 + 2;
      }
LAB_0001aed2:
                    /* WARNING: Subroutine does not return */
      FUN_00015a88(param_1,uVar7,3,0);
    }
  } while( true );
}



/* FUNCTION FUN_0001aeec @ 0001aeec */

undefined4 FUN_0001aeec(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  uVar8 = ((uint)param_2 >> 5) * 0x13c6f;
  puVar2 = (uint *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar7 = *puVar2;
  iVar3 = *(int *)(uVar7 + 0xa8);
  uVar9 = uVar7 >> 1 | 0x80000000;
  uVar11 = *(uint *)(uVar7 + 0x144);
  do {
    uVar1 = DAT_00030340;
    uVar10 = *(uint *)(DAT_00030380 + (uVar8 >> 0x10) * 4);
    DataMemoryBarrier(0x1b);
    if (uVar11 < uVar10 >> 3) {
      if (-1 < (int)uVar10) {
        DataMemoryBarrier(0x1b);
        puVar6 = *(undefined4 **)(uVar7 + 0xac);
        puVar12 = puVar6 + *(int *)(uVar7 + 0xa8) * 2;
        for (; puVar6 != puVar12; puVar6 = puVar6 + 2) {
          if (uVar9 != *(uint *)*puVar6 && (uint)puVar6[1] >> 3 != *(uint *)*puVar6 >> 3)
          goto LAB_0001b020;
        }
        DataMemoryBarrier(0x1b);
        *(uint *)(uVar7 + 0x144) = DAT_00030340;
        uVar11 = uVar1;
        goto LAB_0001af48;
      }
      if (uVar9 != uVar10) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar7,1,0);
      }
    }
    else {
LAB_0001af48:
      iVar5 = *(int *)(uVar7 + 0xa8);
      if (iVar5 == *(int *)(uVar7 + 0xa4)) {
        FUN_0001d848();
        iVar5 = *(int *)(uVar7 + 0xa8);
      }
      iVar4 = *(int *)(uVar7 + 0xac);
      *(int *)(uVar7 + 0xa8) = iVar5 + 1;
      *(uint *)(iVar4 + iVar5 * 8) = DAT_00030380 + (uVar8 >> 0x10) * 4;
      *(uint *)(iVar4 + iVar5 * 8 + 4) = uVar10;
    }
    uVar8 = uVar8 + 0x13c6f;
    if (((int)param_2 + 0x23U >> 5) * 0x13c6f >> 0x10 == uVar8 >> 0x10) {
      DataMemoryBarrier(0x1b);
      puVar6 = (undefined4 *)(*(int *)(uVar7 + 0xac) + iVar3 * 8);
      while( true ) {
        if ((undefined4 *)(*(int *)(uVar7 + 0xac) + *(int *)(uVar7 + 0xa8) * 8) == puVar6) {
          return *param_2;
        }
        if (*(int *)*puVar6 != puVar6[1]) break;
        puVar6 = puVar6 + 2;
      }
LAB_0001b020:
                    /* WARNING: Subroutine does not return */
      FUN_00015a88(uVar7,3,0);
    }
  } while( true );
}



/* FUNCTION FUN_0001b038 @ 0001b038 */

undefined1 FUN_0001b038(undefined4 param_1,undefined1 *param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  uVar8 = ((uint)param_2 >> 5) * 0x13c6f;
  puVar2 = (uint *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar7 = *puVar2;
  iVar3 = *(int *)(uVar7 + 0xa8);
  uVar9 = uVar7 >> 1 | 0x80000000;
  uVar11 = *(uint *)(uVar7 + 0x144);
  do {
    uVar1 = DAT_00030340;
    uVar10 = *(uint *)(DAT_00030380 + (uVar8 >> 0x10) * 4);
    DataMemoryBarrier(0x1b);
    if (uVar11 < uVar10 >> 3) {
      if (-1 < (int)uVar10) {
        DataMemoryBarrier(0x1b);
        puVar6 = *(undefined4 **)(uVar7 + 0xac);
        puVar12 = puVar6 + *(int *)(uVar7 + 0xa8) * 2;
        for (; puVar6 != puVar12; puVar6 = puVar6 + 2) {
          if (uVar9 != *(uint *)*puVar6 && (uint)puVar6[1] >> 3 != *(uint *)*puVar6 >> 3)
          goto LAB_0001b16c;
        }
        DataMemoryBarrier(0x1b);
        *(uint *)(uVar7 + 0x144) = DAT_00030340;
        uVar11 = uVar1;
        goto LAB_0001b094;
      }
      if (uVar9 != uVar10) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar7,1,0);
      }
    }
    else {
LAB_0001b094:
      iVar5 = *(int *)(uVar7 + 0xa8);
      if (iVar5 == *(int *)(uVar7 + 0xa4)) {
        FUN_0001d848();
        iVar5 = *(int *)(uVar7 + 0xa8);
      }
      iVar4 = *(int *)(uVar7 + 0xac);
      *(int *)(uVar7 + 0xa8) = iVar5 + 1;
      *(uint *)(iVar4 + iVar5 * 8) = DAT_00030380 + (uVar8 >> 0x10) * 4;
      *(uint *)(iVar4 + iVar5 * 8 + 4) = uVar10;
    }
    uVar8 = uVar8 + 0x13c6f;
    if (((uint)(param_2 + 0x20) >> 5) * 0x13c6f >> 0x10 == uVar8 >> 0x10) {
      DataMemoryBarrier(0x1b);
      puVar6 = (undefined4 *)(*(int *)(uVar7 + 0xac) + iVar3 * 8);
      while( true ) {
        if ((undefined4 *)(*(int *)(uVar7 + 0xac) + *(int *)(uVar7 + 0xa8) * 8) == puVar6) {
          return *param_2;
        }
        if (*(int *)*puVar6 != puVar6[1]) break;
        puVar6 = puVar6 + 2;
      }
LAB_0001b16c:
                    /* WARNING: Subroutine does not return */
      FUN_00015a88(uVar7,3,0);
    }
  } while( true );
}



/* FUNCTION FUN_0001b184 @ 0001b184 */

undefined2 FUN_0001b184(undefined4 param_1,undefined2 *param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  uVar8 = ((uint)param_2 >> 5) * 0x13c6f;
  puVar2 = (uint *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar7 = *puVar2;
  iVar3 = *(int *)(uVar7 + 0xa8);
  uVar9 = uVar7 >> 1 | 0x80000000;
  uVar11 = *(uint *)(uVar7 + 0x144);
  do {
    uVar1 = DAT_00030340;
    uVar10 = *(uint *)(DAT_00030380 + (uVar8 >> 0x10) * 4);
    DataMemoryBarrier(0x1b);
    if (uVar11 < uVar10 >> 3) {
      if (-1 < (int)uVar10) {
        DataMemoryBarrier(0x1b);
        puVar6 = *(undefined4 **)(uVar7 + 0xac);
        puVar12 = puVar6 + *(int *)(uVar7 + 0xa8) * 2;
        for (; puVar6 != puVar12; puVar6 = puVar6 + 2) {
          if (uVar9 != *(uint *)*puVar6 && (uint)puVar6[1] >> 3 != *(uint *)*puVar6 >> 3)
          goto LAB_0001b2b8;
        }
        DataMemoryBarrier(0x1b);
        *(uint *)(uVar7 + 0x144) = DAT_00030340;
        uVar11 = uVar1;
        goto LAB_0001b1e0;
      }
      if (uVar9 != uVar10) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar7,1,0);
      }
    }
    else {
LAB_0001b1e0:
      iVar5 = *(int *)(uVar7 + 0xa8);
      if (iVar5 == *(int *)(uVar7 + 0xa4)) {
        FUN_0001d848();
        iVar5 = *(int *)(uVar7 + 0xa8);
      }
      iVar4 = *(int *)(uVar7 + 0xac);
      *(int *)(uVar7 + 0xa8) = iVar5 + 1;
      *(uint *)(iVar4 + iVar5 * 8) = DAT_00030380 + (uVar8 >> 0x10) * 4;
      *(uint *)(iVar4 + iVar5 * 8 + 4) = uVar10;
    }
    uVar8 = uVar8 + 0x13c6f;
    if (((int)param_2 + 0x21U >> 5) * 0x13c6f >> 0x10 == uVar8 >> 0x10) {
      DataMemoryBarrier(0x1b);
      puVar6 = (undefined4 *)(*(int *)(uVar7 + 0xac) + iVar3 * 8);
      while( true ) {
        if ((undefined4 *)(*(int *)(uVar7 + 0xac) + *(int *)(uVar7 + 0xa8) * 8) == puVar6) {
          return *param_2;
        }
        if (*(int *)*puVar6 != puVar6[1]) break;
        puVar6 = puVar6 + 2;
      }
LAB_0001b2b8:
                    /* WARNING: Subroutine does not return */
      FUN_00015a88(uVar7,3,0);
    }
  } while( true );
}



/* FUNCTION FUN_0001b2d0 @ 0001b2d0 */

undefined1 FUN_0001b2d0(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  bool bVar13;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_38;
  
  uVar9 = ((uint)param_2 >> 5) * 0x13c6f;
  puVar3 = (uint *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar8 = *puVar3;
  local_38 = *(uint *)(uVar8 + 0x144);
  uVar10 = uVar8 >> 1 | 0x80000000;
  do {
    iVar4 = (uVar9 >> 0x10) * 4;
    uVar5 = *(uint *)(DAT_00030380 + (uVar9 >> 0x10) * 4);
    if (uVar10 != uVar5) {
      if ((int)uVar5 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar8,2,0);
      }
      if (local_38 < uVar5 >> 3) {
        local_38 = DAT_00030340;
        DataMemoryBarrier(0x1b);
        puVar12 = *(undefined4 **)(uVar8 + 0xac);
        puVar7 = puVar12 + *(int *)(uVar8 + 0xa8) * 2;
        if (puVar12 != puVar7) {
          do {
            if (uVar10 != *(uint *)*puVar12 && (uint)puVar12[1] >> 3 != *(uint *)*puVar12 >> 3) {
                    /* WARNING: Subroutine does not return */
              FUN_00015a88(uVar8,3,0);
            }
            puVar12 = puVar12 + 2;
          } while (puVar7 != puVar12);
        }
        DataMemoryBarrier(0x1b);
        *(uint *)(uVar8 + 0x144) = DAT_00030340;
      }
      puVar3 = (uint *)(DAT_00030380 + iVar4);
      do {
        ExclusiveAccess(puVar3);
        uVar6 = *puVar3;
        bVar13 = uVar6 == uVar5;
        if (!bVar13) goto LAB_0001b356;
        bVar13 = (bool)hasExclusiveAccess(puVar3);
      } while (!bVar13);
      *puVar3 = uVar10;
      bVar13 = true;
LAB_0001b356:
      DataMemoryBarrier(0x1b);
      if (!bVar13) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar8,2,bVar13);
      }
      DataMemoryBarrier(0x1b);
      iVar2 = *(int *)(uVar8 + 0xb4);
      if (iVar2 == *(int *)(uVar8 + 0xb0)) {
        FUN_0001d848(uVar8 + 0xb0);
        iVar2 = *(int *)(uVar8 + 0xb4);
      }
      iVar1 = DAT_00030380;
      iVar11 = *(int *)(uVar8 + 0xb8);
      *(int *)(uVar8 + 0xb4) = iVar2 + 1;
      *(int *)(iVar11 + iVar2 * 8) = iVar4 + iVar1;
      *(uint *)(iVar11 + iVar2 * 8 + 4) = uVar6;
    }
    uVar9 = uVar9 + 0x13c6f;
    if (((uint)(param_2 + 0x20) >> 5) * 0x13c6f >> 0x10 == uVar9 >> 0x10) {
      iVar4 = *(int *)(uVar8 + 0x9c);
      uVar9 = iVar4 + 3;
      if (*(uint *)(uVar8 + 0x98) < uVar9) {
        FUN_00016690(uVar8 + 0x98,3);
        iVar4 = *(int *)(uVar8 + 0x9c);
        uVar9 = iVar4 + 3;
      }
      *(uint *)(uVar8 + 0x9c) = uVar9;
      iVar2 = *(int *)(uVar8 + 0xa0) + iVar4 * 4;
      *(undefined1 *)(*(int *)(uVar8 + 0xa0) + iVar4 * 4) = *param_2;
      *(undefined4 *)(iVar2 + 4) = 1;
      *(undefined1 **)(iVar2 + 8) = param_2;
      return *param_2;
    }
  } while( true );
}



/* FUNCTION FUN_0001b460 @ 0001b460 */

undefined1 FUN_0001b460(undefined4 param_1,undefined1 *param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  uVar8 = ((uint)param_2 >> 5) * 0x13c6f;
  puVar2 = (uint *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar7 = *puVar2;
  iVar3 = *(int *)(uVar7 + 0xa8);
  uVar9 = uVar7 >> 1 | 0x80000000;
  uVar11 = *(uint *)(uVar7 + 0x144);
  do {
    uVar1 = DAT_00030340;
    uVar10 = *(uint *)(DAT_00030380 + (uVar8 >> 0x10) * 4);
    DataMemoryBarrier(0x1b);
    if (uVar11 < uVar10 >> 3) {
      if (-1 < (int)uVar10) {
        DataMemoryBarrier(0x1b);
        puVar6 = *(undefined4 **)(uVar7 + 0xac);
        puVar12 = puVar6 + *(int *)(uVar7 + 0xa8) * 2;
        for (; puVar6 != puVar12; puVar6 = puVar6 + 2) {
          if (uVar9 != *(uint *)*puVar6 && (uint)puVar6[1] >> 3 != *(uint *)*puVar6 >> 3)
          goto LAB_0001b594;
        }
        DataMemoryBarrier(0x1b);
        *(uint *)(uVar7 + 0x144) = DAT_00030340;
        uVar11 = uVar1;
        goto LAB_0001b4bc;
      }
      if (uVar9 != uVar10) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar7,1,0);
      }
    }
    else {
LAB_0001b4bc:
      iVar5 = *(int *)(uVar7 + 0xa8);
      if (iVar5 == *(int *)(uVar7 + 0xa4)) {
        FUN_0001d848();
        iVar5 = *(int *)(uVar7 + 0xa8);
      }
      iVar4 = *(int *)(uVar7 + 0xac);
      *(int *)(uVar7 + 0xa8) = iVar5 + 1;
      *(uint *)(iVar4 + iVar5 * 8) = DAT_00030380 + (uVar8 >> 0x10) * 4;
      *(uint *)(iVar4 + iVar5 * 8 + 4) = uVar10;
    }
    uVar8 = uVar8 + 0x13c6f;
    if (((uint)(param_2 + 0x20) >> 5) * 0x13c6f >> 0x10 == uVar8 >> 0x10) {
      DataMemoryBarrier(0x1b);
      puVar6 = (undefined4 *)(*(int *)(uVar7 + 0xac) + iVar3 * 8);
      while( true ) {
        if ((undefined4 *)(*(int *)(uVar7 + 0xac) + *(int *)(uVar7 + 0xa8) * 8) == puVar6) {
          return *param_2;
        }
        if (*(int *)*puVar6 != puVar6[1]) break;
        puVar6 = puVar6 + 2;
      }
LAB_0001b594:
                    /* WARNING: Subroutine does not return */
      FUN_00015a88(uVar7,3,0);
    }
  } while( true );
}



/* FUNCTION FUN_0001b5ac @ 0001b5ac */

undefined4 FUN_0001b5ac(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  uVar8 = ((uint)param_2 >> 5) * 0x13c6f;
  puVar2 = (uint *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar7 = *puVar2;
  iVar3 = *(int *)(uVar7 + 0xa8);
  uVar9 = uVar7 >> 1 | 0x80000000;
  uVar11 = *(uint *)(uVar7 + 0x144);
  do {
    uVar1 = DAT_00030340;
    uVar10 = *(uint *)(DAT_00030380 + (uVar8 >> 0x10) * 4);
    DataMemoryBarrier(0x1b);
    if (uVar11 < uVar10 >> 3) {
      if (-1 < (int)uVar10) {
        DataMemoryBarrier(0x1b);
        puVar6 = *(undefined4 **)(uVar7 + 0xac);
        puVar12 = puVar6 + *(int *)(uVar7 + 0xa8) * 2;
        for (; puVar6 != puVar12; puVar6 = puVar6 + 2) {
          if (uVar9 != *(uint *)*puVar6 && (uint)puVar6[1] >> 3 != *(uint *)*puVar6 >> 3)
          goto LAB_0001b6e0;
        }
        DataMemoryBarrier(0x1b);
        *(uint *)(uVar7 + 0x144) = DAT_00030340;
        uVar11 = uVar1;
        goto LAB_0001b608;
      }
      if (uVar9 != uVar10) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar7,1,0);
      }
    }
    else {
LAB_0001b608:
      iVar5 = *(int *)(uVar7 + 0xa8);
      if (iVar5 == *(int *)(uVar7 + 0xa4)) {
        FUN_0001d848();
        iVar5 = *(int *)(uVar7 + 0xa8);
      }
      iVar4 = *(int *)(uVar7 + 0xac);
      *(int *)(uVar7 + 0xa8) = iVar5 + 1;
      *(uint *)(iVar4 + iVar5 * 8) = DAT_00030380 + (uVar8 >> 0x10) * 4;
      *(uint *)(iVar4 + iVar5 * 8 + 4) = uVar10;
    }
    uVar8 = uVar8 + 0x13c6f;
    if (((int)param_2 + 0x23U >> 5) * 0x13c6f >> 0x10 == uVar8 >> 0x10) {
      DataMemoryBarrier(0x1b);
      puVar6 = (undefined4 *)(*(int *)(uVar7 + 0xac) + iVar3 * 8);
      while( true ) {
        if ((undefined4 *)(*(int *)(uVar7 + 0xac) + *(int *)(uVar7 + 0xa8) * 8) == puVar6) {
          return *param_2;
        }
        if (*(int *)*puVar6 != puVar6[1]) break;
        puVar6 = puVar6 + 2;
      }
LAB_0001b6e0:
                    /* WARNING: Subroutine does not return */
      FUN_00015a88(uVar7,3,0);
    }
  } while( true );
}



/* FUNCTION FUN_0001b6f8 @ 0001b6f8 */

undefined4 FUN_0001b6f8(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  bool bVar13;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_38;
  
  uVar9 = ((uint)param_2 >> 5) * 0x13c6f;
  puVar3 = (uint *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar8 = *puVar3;
  local_38 = *(uint *)(uVar8 + 0x144);
  uVar10 = uVar8 >> 1 | 0x80000000;
  do {
    iVar4 = (uVar9 >> 0x10) * 4;
    uVar5 = *(uint *)(DAT_00030380 + (uVar9 >> 0x10) * 4);
    if (uVar10 != uVar5) {
      if ((int)uVar5 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar8,2,0);
      }
      if (local_38 < uVar5 >> 3) {
        local_38 = DAT_00030340;
        DataMemoryBarrier(0x1b);
        puVar12 = *(undefined4 **)(uVar8 + 0xac);
        puVar7 = puVar12 + *(int *)(uVar8 + 0xa8) * 2;
        if (puVar12 != puVar7) {
          do {
            if (uVar10 != *(uint *)*puVar12 && (uint)puVar12[1] >> 3 != *(uint *)*puVar12 >> 3) {
                    /* WARNING: Subroutine does not return */
              FUN_00015a88(uVar8,3,0);
            }
            puVar12 = puVar12 + 2;
          } while (puVar7 != puVar12);
        }
        DataMemoryBarrier(0x1b);
        *(uint *)(uVar8 + 0x144) = DAT_00030340;
      }
      puVar3 = (uint *)(DAT_00030380 + iVar4);
      do {
        ExclusiveAccess(puVar3);
        uVar6 = *puVar3;
        bVar13 = uVar6 == uVar5;
        if (!bVar13) goto LAB_0001b77e;
        bVar13 = (bool)hasExclusiveAccess(puVar3);
      } while (!bVar13);
      *puVar3 = uVar10;
      bVar13 = true;
LAB_0001b77e:
      DataMemoryBarrier(0x1b);
      if (!bVar13) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar8,2,bVar13);
      }
      DataMemoryBarrier(0x1b);
      iVar2 = *(int *)(uVar8 + 0xb4);
      if (iVar2 == *(int *)(uVar8 + 0xb0)) {
        FUN_0001d848(uVar8 + 0xb0);
        iVar2 = *(int *)(uVar8 + 0xb4);
      }
      iVar1 = DAT_00030380;
      iVar11 = *(int *)(uVar8 + 0xb8);
      *(int *)(uVar8 + 0xb4) = iVar2 + 1;
      *(int *)(iVar11 + iVar2 * 8) = iVar4 + iVar1;
      *(uint *)(iVar11 + iVar2 * 8 + 4) = uVar6;
    }
    uVar9 = uVar9 + 0x13c6f;
    if (((int)param_2 + 0x23U >> 5) * 0x13c6f >> 0x10 == uVar9 >> 0x10) {
      iVar4 = *(int *)(uVar8 + 0x9c);
      uVar9 = iVar4 + 3;
      if (*(uint *)(uVar8 + 0x98) < uVar9) {
        FUN_00016690(uVar8 + 0x98,3);
        iVar4 = *(int *)(uVar8 + 0x9c);
        uVar9 = iVar4 + 3;
      }
      *(uint *)(uVar8 + 0x9c) = uVar9;
      iVar2 = *(int *)(uVar8 + 0xa0) + iVar4 * 4;
      *(undefined4 *)(*(int *)(uVar8 + 0xa0) + iVar4 * 4) = *param_2;
      *(undefined4 *)(iVar2 + 4) = 4;
      *(undefined4 **)(iVar2 + 8) = param_2;
      return *param_2;
    }
  } while( true );
}



/* FUNCTION FUN_0001b88c @ 0001b88c */

undefined2 FUN_0001b88c(undefined4 param_1,undefined2 *param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  uVar8 = ((uint)param_2 >> 5) * 0x13c6f;
  puVar2 = (uint *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar7 = *puVar2;
  iVar3 = *(int *)(uVar7 + 0xa8);
  uVar9 = uVar7 >> 1 | 0x80000000;
  uVar11 = *(uint *)(uVar7 + 0x144);
  do {
    uVar1 = DAT_00030340;
    uVar10 = *(uint *)(DAT_00030380 + (uVar8 >> 0x10) * 4);
    DataMemoryBarrier(0x1b);
    if (uVar11 < uVar10 >> 3) {
      if (-1 < (int)uVar10) {
        DataMemoryBarrier(0x1b);
        puVar6 = *(undefined4 **)(uVar7 + 0xac);
        puVar12 = puVar6 + *(int *)(uVar7 + 0xa8) * 2;
        for (; puVar6 != puVar12; puVar6 = puVar6 + 2) {
          if (uVar9 != *(uint *)*puVar6 && (uint)puVar6[1] >> 3 != *(uint *)*puVar6 >> 3)
          goto LAB_0001b9c0;
        }
        DataMemoryBarrier(0x1b);
        *(uint *)(uVar7 + 0x144) = DAT_00030340;
        uVar11 = uVar1;
        goto LAB_0001b8e8;
      }
      if (uVar9 != uVar10) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar7,1,0);
      }
    }
    else {
LAB_0001b8e8:
      iVar5 = *(int *)(uVar7 + 0xa8);
      if (iVar5 == *(int *)(uVar7 + 0xa4)) {
        FUN_0001d848();
        iVar5 = *(int *)(uVar7 + 0xa8);
      }
      iVar4 = *(int *)(uVar7 + 0xac);
      *(int *)(uVar7 + 0xa8) = iVar5 + 1;
      *(uint *)(iVar4 + iVar5 * 8) = DAT_00030380 + (uVar8 >> 0x10) * 4;
      *(uint *)(iVar4 + iVar5 * 8 + 4) = uVar10;
    }
    uVar8 = uVar8 + 0x13c6f;
    if (((int)param_2 + 0x21U >> 5) * 0x13c6f >> 0x10 == uVar8 >> 0x10) {
      DataMemoryBarrier(0x1b);
      puVar6 = (undefined4 *)(*(int *)(uVar7 + 0xac) + iVar3 * 8);
      while( true ) {
        if ((undefined4 *)(*(int *)(uVar7 + 0xac) + *(int *)(uVar7 + 0xa8) * 8) == puVar6) {
          return *param_2;
        }
        if (*(int *)*puVar6 != puVar6[1]) break;
        puVar6 = puVar6 + 2;
      }
LAB_0001b9c0:
                    /* WARNING: Subroutine does not return */
      FUN_00015a88(uVar7,3,0);
    }
  } while( true );
}



/* FUNCTION FUN_0001b9d8 @ 0001b9d8 */

undefined4 FUN_0001b9d8(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  bool bVar13;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_38;
  
  uVar9 = ((uint)param_2 >> 5) * 0x13c6f;
  puVar3 = (uint *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar8 = *puVar3;
  local_38 = *(uint *)(uVar8 + 0x144);
  uVar10 = uVar8 >> 1 | 0x80000000;
  do {
    iVar4 = (uVar9 >> 0x10) * 4;
    uVar5 = *(uint *)(DAT_00030380 + (uVar9 >> 0x10) * 4);
    if (uVar10 != uVar5) {
      if ((int)uVar5 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar8,2,0);
      }
      if (local_38 < uVar5 >> 3) {
        local_38 = DAT_00030340;
        DataMemoryBarrier(0x1b);
        puVar12 = *(undefined4 **)(uVar8 + 0xac);
        puVar7 = puVar12 + *(int *)(uVar8 + 0xa8) * 2;
        if (puVar12 != puVar7) {
          do {
            if (uVar10 != *(uint *)*puVar12 && (uint)puVar12[1] >> 3 != *(uint *)*puVar12 >> 3) {
                    /* WARNING: Subroutine does not return */
              FUN_00015a88(uVar8,3,0);
            }
            puVar12 = puVar12 + 2;
          } while (puVar7 != puVar12);
        }
        DataMemoryBarrier(0x1b);
        *(uint *)(uVar8 + 0x144) = DAT_00030340;
      }
      puVar3 = (uint *)(DAT_00030380 + iVar4);
      do {
        ExclusiveAccess(puVar3);
        uVar6 = *puVar3;
        bVar13 = uVar6 == uVar5;
        if (!bVar13) goto LAB_0001ba5e;
        bVar13 = (bool)hasExclusiveAccess(puVar3);
      } while (!bVar13);
      *puVar3 = uVar10;
      bVar13 = true;
LAB_0001ba5e:
      DataMemoryBarrier(0x1b);
      if (!bVar13) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar8,2,bVar13);
      }
      DataMemoryBarrier(0x1b);
      iVar2 = *(int *)(uVar8 + 0xb4);
      if (iVar2 == *(int *)(uVar8 + 0xb0)) {
        FUN_0001d848(uVar8 + 0xb0);
        iVar2 = *(int *)(uVar8 + 0xb4);
      }
      iVar1 = DAT_00030380;
      iVar11 = *(int *)(uVar8 + 0xb8);
      *(int *)(uVar8 + 0xb4) = iVar2 + 1;
      *(int *)(iVar11 + iVar2 * 8) = iVar4 + iVar1;
      *(uint *)(iVar11 + iVar2 * 8 + 4) = uVar6;
    }
    uVar9 = uVar9 + 0x13c6f;
    if (((int)param_2 + 0x23U >> 5) * 0x13c6f >> 0x10 == uVar9 >> 0x10) {
      iVar4 = *(int *)(uVar8 + 0x9c);
      uVar9 = iVar4 + 3;
      if (*(uint *)(uVar8 + 0x98) < uVar9) {
        FUN_00016690(uVar8 + 0x98,3);
        iVar4 = *(int *)(uVar8 + 0x9c);
        uVar9 = iVar4 + 3;
      }
      *(uint *)(uVar8 + 0x9c) = uVar9;
      iVar2 = *(int *)(uVar8 + 0xa0) + iVar4 * 4;
      *(undefined4 *)(*(int *)(uVar8 + 0xa0) + iVar4 * 4) = *param_2;
      *(undefined4 *)(iVar2 + 4) = 4;
      *(undefined4 **)(iVar2 + 8) = param_2;
      return *param_2;
    }
  } while( true );
}



/* FUNCTION FUN_0001bb74 @ 0001bb74 */

void FUN_0001bb74(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  uVar8 = ((uint)param_3 >> 5) * 0x13c6f;
  puVar2 = (uint *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar7 = *puVar2;
  iVar3 = *(int *)(uVar7 + 0xa8);
  uVar9 = uVar7 >> 1 | 0x80000000;
  uVar11 = *(uint *)(uVar7 + 0x144);
  do {
    uVar1 = DAT_00030340;
    uVar10 = *(uint *)(DAT_00030380 + (uVar8 >> 0x10) * 4);
    DataMemoryBarrier(0x1b);
    if (uVar11 < uVar10 >> 3) {
      if (-1 < (int)uVar10) {
        DataMemoryBarrier(0x1b);
        puVar6 = *(undefined4 **)(uVar7 + 0xac);
        puVar12 = puVar6 + *(int *)(uVar7 + 0xa8) * 2;
        for (; puVar6 != puVar12; puVar6 = puVar6 + 2) {
          if (uVar9 != *(uint *)*puVar6 && (uint)puVar6[1] >> 3 != *(uint *)*puVar6 >> 3)
          goto LAB_0001bcae;
        }
        DataMemoryBarrier(0x1b);
        *(uint *)(uVar7 + 0x144) = DAT_00030340;
        uVar11 = uVar1;
        goto LAB_0001bbd0;
      }
      if (uVar9 != uVar10) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar7,1,0);
      }
    }
    else {
LAB_0001bbd0:
      iVar5 = *(int *)(uVar7 + 0xa8);
      if (iVar5 == *(int *)(uVar7 + 0xa4)) {
        param_1 = FUN_0001d848();
        iVar5 = *(int *)(uVar7 + 0xa8);
      }
      iVar4 = *(int *)(uVar7 + 0xac);
      *(int *)(uVar7 + 0xa8) = iVar5 + 1;
      *(uint *)(iVar4 + iVar5 * 8) = DAT_00030380 + (uVar8 >> 0x10) * 4;
      *(uint *)(iVar4 + iVar5 * 8 + 4) = uVar10;
    }
    uVar8 = uVar8 + 0x13c6f;
    if (((int)param_3 + 0x23U >> 5) * 0x13c6f >> 0x10 == uVar8 >> 0x10) {
      param_1 = *param_3;
      DataMemoryBarrier(0x1b);
      puVar6 = (undefined4 *)(*(int *)(uVar7 + 0xac) + iVar3 * 8);
      while( true ) {
        if ((undefined4 *)(*(int *)(uVar7 + 0xac) + *(int *)(uVar7 + 0xa8) * 8) == puVar6) {
          return;
        }
        if (*(int *)*puVar6 != puVar6[1]) break;
        puVar6 = puVar6 + 2;
      }
LAB_0001bcae:
                    /* WARNING: Subroutine does not return */
      FUN_00015a88(param_1,uVar7,3,0);
    }
  } while( true );
}



/* FUNCTION FUN_0001bcc4 @ 0001bcc4 */

undefined2 FUN_0001bcc4(undefined4 param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  bool bVar14;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_38;
  
  uVar10 = ((uint)param_2 >> 5) * 0x13c6f;
  puVar4 = (uint *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar9 = *puVar4;
  local_38 = *(uint *)(uVar9 + 0x144);
  uVar11 = uVar9 >> 1 | 0x80000000;
  do {
    iVar5 = (uVar10 >> 0x10) * 4;
    uVar6 = *(uint *)(DAT_00030380 + (uVar10 >> 0x10) * 4);
    if (uVar11 != uVar6) {
      if ((int)uVar6 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar9,2,0);
      }
      if (local_38 < uVar6 >> 3) {
        local_38 = DAT_00030340;
        DataMemoryBarrier(0x1b);
        puVar13 = *(undefined4 **)(uVar9 + 0xac);
        puVar8 = puVar13 + *(int *)(uVar9 + 0xa8) * 2;
        if (puVar13 != puVar8) {
          do {
            if (uVar11 != *(uint *)*puVar13 && (uint)puVar13[1] >> 3 != *(uint *)*puVar13 >> 3) {
                    /* WARNING: Subroutine does not return */
              FUN_00015a88(uVar9,3,0);
            }
            puVar13 = puVar13 + 2;
          } while (puVar8 != puVar13);
        }
        DataMemoryBarrier(0x1b);
        *(uint *)(uVar9 + 0x144) = DAT_00030340;
      }
      puVar4 = (uint *)(DAT_00030380 + iVar5);
      do {
        ExclusiveAccess(puVar4);
        uVar7 = *puVar4;
        bVar14 = uVar7 == uVar6;
        if (!bVar14) goto LAB_0001bd4a;
        bVar14 = (bool)hasExclusiveAccess(puVar4);
      } while (!bVar14);
      *puVar4 = uVar11;
      bVar14 = true;
LAB_0001bd4a:
      DataMemoryBarrier(0x1b);
      if (!bVar14) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar9,2,bVar14);
      }
      DataMemoryBarrier(0x1b);
      iVar3 = *(int *)(uVar9 + 0xb4);
      if (iVar3 == *(int *)(uVar9 + 0xb0)) {
        FUN_0001d848(uVar9 + 0xb0);
        iVar3 = *(int *)(uVar9 + 0xb4);
      }
      iVar2 = DAT_00030380;
      iVar12 = *(int *)(uVar9 + 0xb8);
      *(int *)(uVar9 + 0xb4) = iVar3 + 1;
      *(int *)(iVar12 + iVar3 * 8) = iVar5 + iVar2;
      *(uint *)(iVar12 + iVar3 * 8 + 4) = uVar7;
    }
    uVar10 = uVar10 + 0x13c6f;
    if (((int)param_2 + 0x21U >> 5) * 0x13c6f >> 0x10 == uVar10 >> 0x10) {
      iVar5 = *(int *)(uVar9 + 0x9c);
      uVar10 = iVar5 + 3;
      if (*(uint *)(uVar9 + 0x98) < uVar10) {
        FUN_00016690(uVar9 + 0x98,3);
        iVar5 = *(int *)(uVar9 + 0x9c);
        uVar10 = iVar5 + 3;
      }
      *(uint *)(uVar9 + 0x9c) = uVar10;
      iVar3 = *(int *)(uVar9 + 0xa0) + iVar5 * 4;
      *(undefined2 *)(*(int *)(uVar9 + 0xa0) + iVar5 * 4) = *param_2;
      *(undefined2 **)(iVar3 + 8) = param_2;
      uVar1 = *param_2;
      *(undefined4 *)(iVar3 + 4) = 2;
      return uVar1;
    }
  } while( true );
}



/* FUNCTION FUN_0001be58 @ 0001be58 */

undefined8 FUN_0001be58(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  bool bVar14;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_38;
  
  uVar10 = ((uint)param_2 >> 5) * 0x13c6f;
  puVar3 = (uint *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar8 = *puVar3;
  local_38 = *(uint *)(uVar8 + 0x144);
  uVar11 = uVar8 >> 1 | 0x80000000;
  do {
    iVar4 = (uVar10 >> 0x10) * 4;
    uVar5 = *(uint *)(DAT_00030380 + (uVar10 >> 0x10) * 4);
    if (uVar11 != uVar5) {
      if ((int)uVar5 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar8,2,0);
      }
      if (local_38 < uVar5 >> 3) {
        local_38 = DAT_00030340;
        DataMemoryBarrier(0x1b);
        puVar13 = *(undefined4 **)(uVar8 + 0xac);
        puVar7 = puVar13 + *(int *)(uVar8 + 0xa8) * 2;
        if (puVar13 != puVar7) {
          do {
            if (uVar11 != *(uint *)*puVar13 && (uint)puVar13[1] >> 3 != *(uint *)*puVar13 >> 3) {
                    /* WARNING: Subroutine does not return */
              FUN_00015a88(uVar8,3,0);
            }
            puVar13 = puVar13 + 2;
          } while (puVar7 != puVar13);
        }
        DataMemoryBarrier(0x1b);
        *(uint *)(uVar8 + 0x144) = DAT_00030340;
      }
      puVar3 = (uint *)(DAT_00030380 + iVar4);
      do {
        ExclusiveAccess(puVar3);
        uVar6 = *puVar3;
        bVar14 = uVar6 == uVar5;
        if (!bVar14) goto LAB_0001bede;
        bVar14 = (bool)hasExclusiveAccess(puVar3);
      } while (!bVar14);
      *puVar3 = uVar11;
      bVar14 = true;
LAB_0001bede:
      DataMemoryBarrier(0x1b);
      if (!bVar14) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar8,2,bVar14);
      }
      DataMemoryBarrier(0x1b);
      iVar2 = *(int *)(uVar8 + 0xb4);
      if (iVar2 == *(int *)(uVar8 + 0xb0)) {
        FUN_0001d848(uVar8 + 0xb0);
        iVar2 = *(int *)(uVar8 + 0xb4);
      }
      iVar1 = DAT_00030380;
      iVar12 = *(int *)(uVar8 + 0xb8);
      *(int *)(uVar8 + 0xb4) = iVar2 + 1;
      *(int *)(iVar12 + iVar2 * 8) = iVar4 + iVar1;
      *(uint *)(iVar12 + iVar2 * 8 + 4) = uVar6;
    }
    uVar10 = uVar10 + 0x13c6f;
    if (((int)param_2 + 0x27U >> 5) * 0x13c6f >> 0x10 == uVar10 >> 0x10) {
      iVar4 = *(int *)(uVar8 + 0x9c);
      uVar10 = iVar4 + 4;
      if (*(uint *)(uVar8 + 0x98) < uVar10) {
        FUN_00016690(uVar8 + 0x98,4);
        iVar4 = *(int *)(uVar8 + 0x9c);
        uVar10 = iVar4 + 4;
      }
      *(uint *)(uVar8 + 0x9c) = uVar10;
      iVar2 = *(int *)(uVar8 + 0xa0) + iVar4 * 4;
      uVar9 = param_2[1];
      *(undefined4 *)(*(int *)(uVar8 + 0xa0) + iVar4 * 4) = *param_2;
      *(undefined4 *)(iVar2 + 4) = uVar9;
      uVar9 = *param_2;
      *(undefined4 *)(iVar2 + 8) = 8;
      *(undefined4 **)(iVar2 + 0xc) = param_2;
      return CONCAT44(param_2[1],uVar9);
    }
  } while( true );
}



/* FUNCTION FUN_0001c008 @ 0001c008 */

undefined8 FUN_0001c008(undefined4 param_1,undefined8 *param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  uVar8 = ((uint)param_2 >> 5) * 0x13c6f;
  puVar2 = (uint *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar7 = *puVar2;
  iVar3 = *(int *)(uVar7 + 0xa8);
  uVar9 = uVar7 >> 1 | 0x80000000;
  uVar11 = *(uint *)(uVar7 + 0x144);
  do {
    uVar1 = DAT_00030340;
    uVar10 = *(uint *)(DAT_00030380 + (uVar8 >> 0x10) * 4);
    DataMemoryBarrier(0x1b);
    if (uVar11 < uVar10 >> 3) {
      if (-1 < (int)uVar10) {
        DataMemoryBarrier(0x1b);
        puVar6 = *(undefined4 **)(uVar7 + 0xac);
        puVar12 = puVar6 + *(int *)(uVar7 + 0xa8) * 2;
        for (; puVar6 != puVar12; puVar6 = puVar6 + 2) {
          if (uVar9 != *(uint *)*puVar6 && (uint)puVar6[1] >> 3 != *(uint *)*puVar6 >> 3)
          goto LAB_0001c14a;
        }
        DataMemoryBarrier(0x1b);
        *(uint *)(uVar7 + 0x144) = DAT_00030340;
        uVar11 = uVar1;
        goto LAB_0001c064;
      }
      if (uVar9 != uVar10) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar7,1,0);
      }
    }
    else {
LAB_0001c064:
      iVar5 = *(int *)(uVar7 + 0xa8);
      if (iVar5 == *(int *)(uVar7 + 0xa4)) {
        FUN_0001d848();
        iVar5 = *(int *)(uVar7 + 0xa8);
      }
      iVar4 = *(int *)(uVar7 + 0xac);
      *(int *)(uVar7 + 0xa8) = iVar5 + 1;
      *(uint *)(iVar4 + iVar5 * 8) = DAT_00030380 + (uVar8 >> 0x10) * 4;
      *(uint *)(iVar4 + iVar5 * 8 + 4) = uVar10;
    }
    uVar8 = uVar8 + 0x13c6f;
    if (((int)param_2 + 0x27U >> 5) * 0x13c6f >> 0x10 == uVar8 >> 0x10) {
      puVar6 = (undefined4 *)(*(int *)(uVar7 + 0xac) + iVar3 * 8);
      DataMemoryBarrier(0x1b);
      while( true ) {
        if ((undefined4 *)(*(int *)(uVar7 + 0xac) + *(int *)(uVar7 + 0xa8) * 8) == puVar6) {
          return *param_2;
        }
        if (*(int *)*puVar6 != puVar6[1]) break;
        puVar6 = puVar6 + 2;
      }
LAB_0001c14a:
                    /* WARNING: Subroutine does not return */
      FUN_00015a88(uVar7,3,0);
    }
  } while( true );
}



/* FUNCTION FUN_0001c160 @ 0001c160 */

undefined4 FUN_0001c160(undefined4 param_1,undefined8 *param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  uVar8 = ((uint)param_2 >> 5) * 0x13c6f;
  puVar2 = (uint *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar7 = *puVar2;
  iVar3 = *(int *)(uVar7 + 0xa8);
  uVar9 = uVar7 >> 1 | 0x80000000;
  uVar11 = *(uint *)(uVar7 + 0x144);
  do {
    uVar1 = DAT_00030340;
    uVar10 = *(uint *)(DAT_00030380 + (uVar8 >> 0x10) * 4);
    DataMemoryBarrier(0x1b);
    if (uVar11 < uVar10 >> 3) {
      if (-1 < (int)uVar10) {
        DataMemoryBarrier(0x1b);
        puVar6 = *(undefined4 **)(uVar7 + 0xac);
        puVar12 = puVar6 + *(int *)(uVar7 + 0xa8) * 2;
        for (; puVar6 != puVar12; puVar6 = puVar6 + 2) {
          if (uVar9 != *(uint *)*puVar6 && (uint)puVar6[1] >> 3 != *(uint *)*puVar6 >> 3)
          goto LAB_0001c29a;
        }
        DataMemoryBarrier(0x1b);
        *(uint *)(uVar7 + 0x144) = DAT_00030340;
        uVar11 = uVar1;
        goto LAB_0001c1bc;
      }
      if (uVar9 != uVar10) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar7,1,0);
      }
    }
    else {
LAB_0001c1bc:
      iVar5 = *(int *)(uVar7 + 0xa8);
      if (iVar5 == *(int *)(uVar7 + 0xa4)) {
        FUN_0001d848();
        iVar5 = *(int *)(uVar7 + 0xa8);
      }
      iVar4 = *(int *)(uVar7 + 0xac);
      *(int *)(uVar7 + 0xa8) = iVar5 + 1;
      *(uint *)(iVar4 + iVar5 * 8) = DAT_00030380 + (uVar8 >> 0x10) * 4;
      *(uint *)(iVar4 + iVar5 * 8 + 4) = uVar10;
    }
    uVar8 = uVar8 + 0x13c6f;
    if (((int)param_2 + 0x27U >> 5) * 0x13c6f >> 0x10 == uVar8 >> 0x10) {
      DataMemoryBarrier(0x1b);
      puVar6 = (undefined4 *)(*(int *)(uVar7 + 0xac) + iVar3 * 8);
      while( true ) {
        if ((undefined4 *)(*(int *)(uVar7 + 0xac) + *(int *)(uVar7 + 0xa8) * 8) == puVar6) {
          return (int)*param_2;
        }
        if (*(int *)*puVar6 != puVar6[1]) break;
        puVar6 = puVar6 + 2;
      }
LAB_0001c29a:
                    /* WARNING: Subroutine does not return */
      FUN_00015a88(uVar7,3,0);
    }
  } while( true );
}



/* FUNCTION FUN_0001c2b0 @ 0001c2b0 */

undefined4 FUN_0001c2b0(undefined4 param_1,undefined8 *param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  uVar8 = ((uint)param_2 >> 5) * 0x13c6f;
  puVar2 = (uint *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar7 = *puVar2;
  iVar3 = *(int *)(uVar7 + 0xa8);
  uVar9 = uVar7 >> 1 | 0x80000000;
  uVar11 = *(uint *)(uVar7 + 0x144);
  do {
    uVar1 = DAT_00030340;
    uVar10 = *(uint *)(DAT_00030380 + (uVar8 >> 0x10) * 4);
    DataMemoryBarrier(0x1b);
    if (uVar11 < uVar10 >> 3) {
      if (-1 < (int)uVar10) {
        DataMemoryBarrier(0x1b);
        puVar6 = *(undefined4 **)(uVar7 + 0xac);
        puVar12 = puVar6 + *(int *)(uVar7 + 0xa8) * 2;
        for (; puVar6 != puVar12; puVar6 = puVar6 + 2) {
          if (uVar9 != *(uint *)*puVar6 && (uint)puVar6[1] >> 3 != *(uint *)*puVar6 >> 3)
          goto LAB_0001c3ea;
        }
        DataMemoryBarrier(0x1b);
        *(uint *)(uVar7 + 0x144) = DAT_00030340;
        uVar11 = uVar1;
        goto LAB_0001c30c;
      }
      if (uVar9 != uVar10) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar7,1,0);
      }
    }
    else {
LAB_0001c30c:
      iVar5 = *(int *)(uVar7 + 0xa8);
      if (iVar5 == *(int *)(uVar7 + 0xa4)) {
        FUN_0001d848();
        iVar5 = *(int *)(uVar7 + 0xa8);
      }
      iVar4 = *(int *)(uVar7 + 0xac);
      *(int *)(uVar7 + 0xa8) = iVar5 + 1;
      *(uint *)(iVar4 + iVar5 * 8) = DAT_00030380 + (uVar8 >> 0x10) * 4;
      *(uint *)(iVar4 + iVar5 * 8 + 4) = uVar10;
    }
    uVar8 = uVar8 + 0x13c6f;
    if (((int)param_2 + 0x27U >> 5) * 0x13c6f >> 0x10 == uVar8 >> 0x10) {
      DataMemoryBarrier(0x1b);
      puVar6 = (undefined4 *)(*(int *)(uVar7 + 0xac) + iVar3 * 8);
      while( true ) {
        if ((undefined4 *)(*(int *)(uVar7 + 0xac) + *(int *)(uVar7 + 0xa8) * 8) == puVar6) {
          return (int)*param_2;
        }
        if (*(int *)*puVar6 != puVar6[1]) break;
        puVar6 = puVar6 + 2;
      }
LAB_0001c3ea:
                    /* WARNING: Subroutine does not return */
      FUN_00015a88(uVar7,3,0);
    }
  } while( true );
}



/* FUNCTION FUN_0001c400 @ 0001c400 */

undefined8 FUN_0001c400(undefined4 param_1,undefined8 *param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  uVar8 = ((uint)param_2 >> 5) * 0x13c6f;
  puVar2 = (uint *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar7 = *puVar2;
  iVar3 = *(int *)(uVar7 + 0xa8);
  uVar9 = uVar7 >> 1 | 0x80000000;
  uVar11 = *(uint *)(uVar7 + 0x144);
  do {
    uVar1 = DAT_00030340;
    uVar10 = *(uint *)(DAT_00030380 + (uVar8 >> 0x10) * 4);
    DataMemoryBarrier(0x1b);
    if (uVar11 < uVar10 >> 3) {
      if (-1 < (int)uVar10) {
        DataMemoryBarrier(0x1b);
        puVar6 = *(undefined4 **)(uVar7 + 0xac);
        puVar12 = puVar6 + *(int *)(uVar7 + 0xa8) * 2;
        for (; puVar6 != puVar12; puVar6 = puVar6 + 2) {
          if (uVar9 != *(uint *)*puVar6 && (uint)puVar6[1] >> 3 != *(uint *)*puVar6 >> 3)
          goto LAB_0001c542;
        }
        DataMemoryBarrier(0x1b);
        *(uint *)(uVar7 + 0x144) = DAT_00030340;
        uVar11 = uVar1;
        goto LAB_0001c45c;
      }
      if (uVar9 != uVar10) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar7,1,0);
      }
    }
    else {
LAB_0001c45c:
      iVar5 = *(int *)(uVar7 + 0xa8);
      if (iVar5 == *(int *)(uVar7 + 0xa4)) {
        FUN_0001d848();
        iVar5 = *(int *)(uVar7 + 0xa8);
      }
      iVar4 = *(int *)(uVar7 + 0xac);
      *(int *)(uVar7 + 0xa8) = iVar5 + 1;
      *(uint *)(iVar4 + iVar5 * 8) = DAT_00030380 + (uVar8 >> 0x10) * 4;
      *(uint *)(iVar4 + iVar5 * 8 + 4) = uVar10;
    }
    uVar8 = uVar8 + 0x13c6f;
    if (((int)param_2 + 0x27U >> 5) * 0x13c6f >> 0x10 == uVar8 >> 0x10) {
      puVar6 = (undefined4 *)(*(int *)(uVar7 + 0xac) + iVar3 * 8);
      DataMemoryBarrier(0x1b);
      while( true ) {
        if ((undefined4 *)(*(int *)(uVar7 + 0xac) + *(int *)(uVar7 + 0xa8) * 8) == puVar6) {
          return *param_2;
        }
        if (*(int *)*puVar6 != puVar6[1]) break;
        puVar6 = puVar6 + 2;
      }
LAB_0001c542:
                    /* WARNING: Subroutine does not return */
      FUN_00015a88(uVar7,3,0);
    }
  } while( true );
}



/* FUNCTION FUN_0001c558 @ 0001c558 */

undefined8 FUN_0001c558(undefined4 param_1,undefined8 *param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  uVar8 = ((uint)param_2 >> 5) * 0x13c6f;
  puVar2 = (uint *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar7 = *puVar2;
  iVar3 = *(int *)(uVar7 + 0xa8);
  uVar9 = uVar7 >> 1 | 0x80000000;
  uVar11 = *(uint *)(uVar7 + 0x144);
  do {
    uVar1 = DAT_00030340;
    uVar10 = *(uint *)(DAT_00030380 + (uVar8 >> 0x10) * 4);
    DataMemoryBarrier(0x1b);
    if (uVar11 < uVar10 >> 3) {
      if (-1 < (int)uVar10) {
        DataMemoryBarrier(0x1b);
        puVar6 = *(undefined4 **)(uVar7 + 0xac);
        puVar12 = puVar6 + *(int *)(uVar7 + 0xa8) * 2;
        for (; puVar6 != puVar12; puVar6 = puVar6 + 2) {
          if (uVar9 != *(uint *)*puVar6 && (uint)puVar6[1] >> 3 != *(uint *)*puVar6 >> 3)
          goto LAB_0001c692;
        }
        DataMemoryBarrier(0x1b);
        *(uint *)(uVar7 + 0x144) = DAT_00030340;
        uVar11 = uVar1;
        goto LAB_0001c5b4;
      }
      if (uVar9 != uVar10) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar7,1,0);
      }
    }
    else {
LAB_0001c5b4:
      iVar5 = *(int *)(uVar7 + 0xa8);
      if (iVar5 == *(int *)(uVar7 + 0xa4)) {
        FUN_0001d848();
        iVar5 = *(int *)(uVar7 + 0xa8);
      }
      iVar4 = *(int *)(uVar7 + 0xac);
      *(int *)(uVar7 + 0xa8) = iVar5 + 1;
      *(uint *)(iVar4 + iVar5 * 8) = DAT_00030380 + (uVar8 >> 0x10) * 4;
      *(uint *)(iVar4 + iVar5 * 8 + 4) = uVar10;
    }
    uVar8 = uVar8 + 0x13c6f;
    if (((int)param_2 + 0x27U >> 5) * 0x13c6f >> 0x10 == uVar8 >> 0x10) {
      DataMemoryBarrier(0x1b);
      puVar6 = (undefined4 *)(*(int *)(uVar7 + 0xac) + iVar3 * 8);
      while( true ) {
        if ((undefined4 *)(*(int *)(uVar7 + 0xac) + *(int *)(uVar7 + 0xa8) * 8) == puVar6) {
          return *param_2;
        }
        if (*(int *)*puVar6 != puVar6[1]) break;
        puVar6 = puVar6 + 2;
      }
LAB_0001c692:
                    /* WARNING: Subroutine does not return */
      FUN_00015a88(uVar7,3,0);
    }
  } while( true );
}



/* FUNCTION FUN_0001c6b8 @ 0001c6b8 */

undefined4 FUN_0001c6b8(undefined4 param_1,undefined8 *param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  uVar8 = ((uint)param_2 >> 5) * 0x13c6f;
  puVar2 = (uint *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar7 = *puVar2;
  iVar3 = *(int *)(uVar7 + 0xa8);
  uVar9 = uVar7 >> 1 | 0x80000000;
  uVar11 = *(uint *)(uVar7 + 0x144);
  do {
    uVar1 = DAT_00030340;
    uVar10 = *(uint *)(DAT_00030380 + (uVar8 >> 0x10) * 4);
    DataMemoryBarrier(0x1b);
    if (uVar11 < uVar10 >> 3) {
      if (-1 < (int)uVar10) {
        DataMemoryBarrier(0x1b);
        puVar6 = *(undefined4 **)(uVar7 + 0xac);
        puVar12 = puVar6 + *(int *)(uVar7 + 0xa8) * 2;
        for (; puVar6 != puVar12; puVar6 = puVar6 + 2) {
          if (uVar9 != *(uint *)*puVar6 && (uint)puVar6[1] >> 3 != *(uint *)*puVar6 >> 3)
          goto LAB_0001c7f2;
        }
        DataMemoryBarrier(0x1b);
        *(uint *)(uVar7 + 0x144) = DAT_00030340;
        uVar11 = uVar1;
        goto LAB_0001c714;
      }
      if (uVar9 != uVar10) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar7,1,0);
      }
    }
    else {
LAB_0001c714:
      iVar5 = *(int *)(uVar7 + 0xa8);
      if (iVar5 == *(int *)(uVar7 + 0xa4)) {
        FUN_0001d848();
        iVar5 = *(int *)(uVar7 + 0xa8);
      }
      iVar4 = *(int *)(uVar7 + 0xac);
      *(int *)(uVar7 + 0xa8) = iVar5 + 1;
      *(uint *)(iVar4 + iVar5 * 8) = DAT_00030380 + (uVar8 >> 0x10) * 4;
      *(uint *)(iVar4 + iVar5 * 8 + 4) = uVar10;
    }
    uVar8 = uVar8 + 0x13c6f;
    if (((int)param_2 + 0x27U >> 5) * 0x13c6f >> 0x10 == uVar8 >> 0x10) {
      DataMemoryBarrier(0x1b);
      puVar6 = (undefined4 *)(*(int *)(uVar7 + 0xac) + iVar3 * 8);
      while( true ) {
        if ((undefined4 *)(*(int *)(uVar7 + 0xac) + *(int *)(uVar7 + 0xa8) * 8) == puVar6) {
          return (int)*param_2;
        }
        if (*(int *)*puVar6 != puVar6[1]) break;
        puVar6 = puVar6 + 2;
      }
LAB_0001c7f2:
                    /* WARNING: Subroutine does not return */
      FUN_00015a88(uVar7,3,0);
    }
  } while( true );
}



/* FUNCTION FUN_0001c810 @ 0001c810 */

undefined4 FUN_0001c810(undefined4 param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  bool bVar14;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_38;
  
  uVar10 = ((uint)param_2 >> 5) * 0x13c6f;
  puVar3 = (uint *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar8 = *puVar3;
  local_38 = *(uint *)(uVar8 + 0x144);
  uVar11 = uVar8 >> 1 | 0x80000000;
  do {
    iVar4 = (uVar10 >> 0x10) * 4;
    uVar5 = *(uint *)(DAT_00030380 + (uVar10 >> 0x10) * 4);
    if (uVar11 != uVar5) {
      if ((int)uVar5 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar8,2,0);
      }
      if (local_38 < uVar5 >> 3) {
        local_38 = DAT_00030340;
        DataMemoryBarrier(0x1b);
        puVar13 = *(undefined4 **)(uVar8 + 0xac);
        puVar7 = puVar13 + *(int *)(uVar8 + 0xa8) * 2;
        if (puVar13 != puVar7) {
          do {
            if (uVar11 != *(uint *)*puVar13 && (uint)puVar13[1] >> 3 != *(uint *)*puVar13 >> 3) {
                    /* WARNING: Subroutine does not return */
              FUN_00015a88(uVar8,3,0);
            }
            puVar13 = puVar13 + 2;
          } while (puVar7 != puVar13);
        }
        DataMemoryBarrier(0x1b);
        *(uint *)(uVar8 + 0x144) = DAT_00030340;
      }
      puVar3 = (uint *)(DAT_00030380 + iVar4);
      do {
        ExclusiveAccess(puVar3);
        uVar6 = *puVar3;
        bVar14 = uVar6 == uVar5;
        if (!bVar14) goto LAB_0001c896;
        bVar14 = (bool)hasExclusiveAccess(puVar3);
      } while (!bVar14);
      *puVar3 = uVar11;
      bVar14 = true;
LAB_0001c896:
      DataMemoryBarrier(0x1b);
      if (!bVar14) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar8,2,bVar14);
      }
      DataMemoryBarrier(0x1b);
      iVar2 = *(int *)(uVar8 + 0xb4);
      if (iVar2 == *(int *)(uVar8 + 0xb0)) {
        FUN_0001d848(uVar8 + 0xb0);
        iVar2 = *(int *)(uVar8 + 0xb4);
      }
      iVar1 = DAT_00030380;
      iVar12 = *(int *)(uVar8 + 0xb8);
      *(int *)(uVar8 + 0xb4) = iVar2 + 1;
      *(int *)(iVar12 + iVar2 * 8) = iVar4 + iVar1;
      *(uint *)(iVar12 + iVar2 * 8 + 4) = uVar6;
    }
    uVar10 = uVar10 + 0x13c6f;
    if (((int)param_2 + 0x27U >> 5) * 0x13c6f >> 0x10 == uVar10 >> 0x10) {
      iVar4 = *(int *)(uVar8 + 0x9c);
      uVar10 = iVar4 + 4;
      if (*(uint *)(uVar8 + 0x98) < uVar10) {
        FUN_00016690(uVar8 + 0x98,4);
        iVar4 = *(int *)(uVar8 + 0x9c);
        uVar10 = iVar4 + 4;
      }
      *(uint *)(uVar8 + 0x9c) = uVar10;
      iVar2 = *(int *)(uVar8 + 0xa0) + iVar4 * 4;
      uVar9 = *(undefined4 *)((int)param_2 + 4);
      *(undefined4 *)(*(int *)(uVar8 + 0xa0) + iVar4 * 4) = *(undefined4 *)param_2;
      *(undefined4 *)(iVar2 + 4) = uVar9;
      *(undefined4 *)(iVar2 + 8) = 8;
      *(undefined8 **)(iVar2 + 0xc) = param_2;
      return (int)*param_2;
    }
  } while( true );
}



/* FUNCTION FUN_0001c9a8 @ 0001c9a8 */

undefined8 FUN_0001c9a8(undefined4 param_1,undefined8 *param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  uVar8 = ((uint)param_2 >> 5) * 0x13c6f;
  puVar2 = (uint *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar7 = *puVar2;
  iVar3 = *(int *)(uVar7 + 0xa8);
  uVar9 = uVar7 >> 1 | 0x80000000;
  uVar11 = *(uint *)(uVar7 + 0x144);
  do {
    uVar1 = DAT_00030340;
    uVar10 = *(uint *)(DAT_00030380 + (uVar8 >> 0x10) * 4);
    DataMemoryBarrier(0x1b);
    if (uVar11 < uVar10 >> 3) {
      if (-1 < (int)uVar10) {
        DataMemoryBarrier(0x1b);
        puVar6 = *(undefined4 **)(uVar7 + 0xac);
        puVar12 = puVar6 + *(int *)(uVar7 + 0xa8) * 2;
        for (; puVar6 != puVar12; puVar6 = puVar6 + 2) {
          if (uVar9 != *(uint *)*puVar6 && (uint)puVar6[1] >> 3 != *(uint *)*puVar6 >> 3)
          goto LAB_0001cae2;
        }
        DataMemoryBarrier(0x1b);
        *(uint *)(uVar7 + 0x144) = DAT_00030340;
        uVar11 = uVar1;
        goto LAB_0001ca04;
      }
      if (uVar9 != uVar10) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar7,1,0);
      }
    }
    else {
LAB_0001ca04:
      iVar5 = *(int *)(uVar7 + 0xa8);
      if (iVar5 == *(int *)(uVar7 + 0xa4)) {
        FUN_0001d848();
        iVar5 = *(int *)(uVar7 + 0xa8);
      }
      iVar4 = *(int *)(uVar7 + 0xac);
      *(int *)(uVar7 + 0xa8) = iVar5 + 1;
      *(uint *)(iVar4 + iVar5 * 8) = DAT_00030380 + (uVar8 >> 0x10) * 4;
      *(uint *)(iVar4 + iVar5 * 8 + 4) = uVar10;
    }
    uVar8 = uVar8 + 0x13c6f;
    if (((int)param_2 + 0x27U >> 5) * 0x13c6f >> 0x10 == uVar8 >> 0x10) {
      DataMemoryBarrier(0x1b);
      puVar6 = (undefined4 *)(*(int *)(uVar7 + 0xac) + iVar3 * 8);
      while( true ) {
        if ((undefined4 *)(*(int *)(uVar7 + 0xac) + *(int *)(uVar7 + 0xa8) * 8) == puVar6) {
          return *param_2;
        }
        if (*(int *)*puVar6 != puVar6[1]) break;
        puVar6 = puVar6 + 2;
      }
LAB_0001cae2:
                    /* WARNING: Subroutine does not return */
      FUN_00015a88(uVar7,3,0);
    }
  } while( true );
}



/* FUNCTION FUN_0001caf8 @ 0001caf8 */

undefined4 FUN_0001caf8(undefined4 param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  bool bVar14;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_38;
  
  uVar10 = ((uint)param_2 >> 5) * 0x13c6f;
  puVar3 = (uint *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar8 = *puVar3;
  local_38 = *(uint *)(uVar8 + 0x144);
  uVar11 = uVar8 >> 1 | 0x80000000;
  do {
    iVar4 = (uVar10 >> 0x10) * 4;
    uVar5 = *(uint *)(DAT_00030380 + (uVar10 >> 0x10) * 4);
    if (uVar11 != uVar5) {
      if ((int)uVar5 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar8,2,0);
      }
      if (local_38 < uVar5 >> 3) {
        local_38 = DAT_00030340;
        DataMemoryBarrier(0x1b);
        puVar13 = *(undefined4 **)(uVar8 + 0xac);
        puVar7 = puVar13 + *(int *)(uVar8 + 0xa8) * 2;
        if (puVar13 != puVar7) {
          do {
            if (uVar11 != *(uint *)*puVar13 && (uint)puVar13[1] >> 3 != *(uint *)*puVar13 >> 3) {
                    /* WARNING: Subroutine does not return */
              FUN_00015a88(uVar8,3,0);
            }
            puVar13 = puVar13 + 2;
          } while (puVar7 != puVar13);
        }
        DataMemoryBarrier(0x1b);
        *(uint *)(uVar8 + 0x144) = DAT_00030340;
      }
      puVar3 = (uint *)(DAT_00030380 + iVar4);
      do {
        ExclusiveAccess(puVar3);
        uVar6 = *puVar3;
        bVar14 = uVar6 == uVar5;
        if (!bVar14) goto LAB_0001cb7e;
        bVar14 = (bool)hasExclusiveAccess(puVar3);
      } while (!bVar14);
      *puVar3 = uVar11;
      bVar14 = true;
LAB_0001cb7e:
      DataMemoryBarrier(0x1b);
      if (!bVar14) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar8,2,bVar14);
      }
      DataMemoryBarrier(0x1b);
      iVar2 = *(int *)(uVar8 + 0xb4);
      if (iVar2 == *(int *)(uVar8 + 0xb0)) {
        FUN_0001d848(uVar8 + 0xb0);
        iVar2 = *(int *)(uVar8 + 0xb4);
      }
      iVar1 = DAT_00030380;
      iVar12 = *(int *)(uVar8 + 0xb8);
      *(int *)(uVar8 + 0xb4) = iVar2 + 1;
      *(int *)(iVar12 + iVar2 * 8) = iVar4 + iVar1;
      *(uint *)(iVar12 + iVar2 * 8 + 4) = uVar6;
    }
    uVar10 = uVar10 + 0x13c6f;
    if (((int)param_2 + 0x27U >> 5) * 0x13c6f >> 0x10 == uVar10 >> 0x10) {
      iVar4 = *(int *)(uVar8 + 0x9c);
      uVar10 = iVar4 + 4;
      if (*(uint *)(uVar8 + 0x98) < uVar10) {
        FUN_00016690(uVar8 + 0x98,4);
        iVar4 = *(int *)(uVar8 + 0x9c);
        uVar10 = iVar4 + 4;
      }
      *(uint *)(uVar8 + 0x9c) = uVar10;
      iVar2 = *(int *)(uVar8 + 0xa0) + iVar4 * 4;
      uVar9 = *(undefined4 *)((int)param_2 + 4);
      *(undefined4 *)(*(int *)(uVar8 + 0xa0) + iVar4 * 4) = *(undefined4 *)param_2;
      *(undefined4 *)(iVar2 + 4) = uVar9;
      *(undefined4 *)(iVar2 + 8) = 8;
      *(undefined8 **)(iVar2 + 0xc) = param_2;
      return (int)*param_2;
    }
  } while( true );
}



/* FUNCTION FUN_0001cc90 @ 0001cc90 */

undefined4 FUN_0001cc90(undefined4 param_1,undefined8 *param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  uVar8 = ((uint)param_2 >> 5) * 0x13c6f;
  puVar2 = (uint *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar7 = *puVar2;
  iVar3 = *(int *)(uVar7 + 0xa8);
  uVar9 = uVar7 >> 1 | 0x80000000;
  uVar11 = *(uint *)(uVar7 + 0x144);
  do {
    uVar1 = DAT_00030340;
    uVar10 = *(uint *)(DAT_00030380 + (uVar8 >> 0x10) * 4);
    DataMemoryBarrier(0x1b);
    if (uVar11 < uVar10 >> 3) {
      if (-1 < (int)uVar10) {
        DataMemoryBarrier(0x1b);
        puVar6 = *(undefined4 **)(uVar7 + 0xac);
        puVar12 = puVar6 + *(int *)(uVar7 + 0xa8) * 2;
        for (; puVar6 != puVar12; puVar6 = puVar6 + 2) {
          if (uVar9 != *(uint *)*puVar6 && (uint)puVar6[1] >> 3 != *(uint *)*puVar6 >> 3)
          goto LAB_0001cdca;
        }
        DataMemoryBarrier(0x1b);
        *(uint *)(uVar7 + 0x144) = DAT_00030340;
        uVar11 = uVar1;
        goto LAB_0001ccec;
      }
      if (uVar9 != uVar10) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar7,1,0);
      }
    }
    else {
LAB_0001ccec:
      iVar5 = *(int *)(uVar7 + 0xa8);
      if (iVar5 == *(int *)(uVar7 + 0xa4)) {
        FUN_0001d848();
        iVar5 = *(int *)(uVar7 + 0xa8);
      }
      iVar4 = *(int *)(uVar7 + 0xac);
      *(int *)(uVar7 + 0xa8) = iVar5 + 1;
      *(uint *)(iVar4 + iVar5 * 8) = DAT_00030380 + (uVar8 >> 0x10) * 4;
      *(uint *)(iVar4 + iVar5 * 8 + 4) = uVar10;
    }
    uVar8 = uVar8 + 0x13c6f;
    if (((int)param_2 + 0x27U >> 5) * 0x13c6f >> 0x10 == uVar8 >> 0x10) {
      DataMemoryBarrier(0x1b);
      puVar6 = (undefined4 *)(*(int *)(uVar7 + 0xac) + iVar3 * 8);
      while( true ) {
        if ((undefined4 *)(*(int *)(uVar7 + 0xac) + *(int *)(uVar7 + 0xa8) * 8) == puVar6) {
          return (int)*param_2;
        }
        if (*(int *)*puVar6 != puVar6[1]) break;
        puVar6 = puVar6 + 2;
      }
LAB_0001cdca:
                    /* WARNING: Subroutine does not return */
      FUN_00015a88(uVar7,3,0);
    }
  } while( true );
}



/* FUNCTION FUN_0001cde0 @ 0001cde0 */

undefined8 FUN_0001cde0(undefined4 param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  bool bVar14;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_38;
  
  uVar10 = ((uint)param_2 >> 5) * 0x13c6f;
  puVar3 = (uint *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar8 = *puVar3;
  local_38 = *(uint *)(uVar8 + 0x144);
  uVar11 = uVar8 >> 1 | 0x80000000;
  do {
    iVar4 = (uVar10 >> 0x10) * 4;
    uVar5 = *(uint *)(DAT_00030380 + (uVar10 >> 0x10) * 4);
    if (uVar11 != uVar5) {
      if ((int)uVar5 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar8,2,0);
      }
      if (local_38 < uVar5 >> 3) {
        local_38 = DAT_00030340;
        DataMemoryBarrier(0x1b);
        puVar13 = *(undefined4 **)(uVar8 + 0xac);
        puVar7 = puVar13 + *(int *)(uVar8 + 0xa8) * 2;
        if (puVar13 != puVar7) {
          do {
            if (uVar11 != *(uint *)*puVar13 && (uint)puVar13[1] >> 3 != *(uint *)*puVar13 >> 3) {
                    /* WARNING: Subroutine does not return */
              FUN_00015a88(uVar8,3,0);
            }
            puVar13 = puVar13 + 2;
          } while (puVar7 != puVar13);
        }
        DataMemoryBarrier(0x1b);
        *(uint *)(uVar8 + 0x144) = DAT_00030340;
      }
      puVar3 = (uint *)(DAT_00030380 + iVar4);
      do {
        ExclusiveAccess(puVar3);
        uVar6 = *puVar3;
        bVar14 = uVar6 == uVar5;
        if (!bVar14) goto LAB_0001ce66;
        bVar14 = (bool)hasExclusiveAccess(puVar3);
      } while (!bVar14);
      *puVar3 = uVar11;
      bVar14 = true;
LAB_0001ce66:
      DataMemoryBarrier(0x1b);
      if (!bVar14) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar8,2,bVar14);
      }
      DataMemoryBarrier(0x1b);
      iVar2 = *(int *)(uVar8 + 0xb4);
      if (iVar2 == *(int *)(uVar8 + 0xb0)) {
        FUN_0001d848(uVar8 + 0xb0);
        iVar2 = *(int *)(uVar8 + 0xb4);
      }
      iVar1 = DAT_00030380;
      iVar12 = *(int *)(uVar8 + 0xb8);
      *(int *)(uVar8 + 0xb4) = iVar2 + 1;
      *(int *)(iVar12 + iVar2 * 8) = iVar4 + iVar1;
      *(uint *)(iVar12 + iVar2 * 8 + 4) = uVar6;
    }
    uVar10 = uVar10 + 0x13c6f;
    if (((int)param_2 + 0x27U >> 5) * 0x13c6f >> 0x10 == uVar10 >> 0x10) {
      iVar4 = *(int *)(uVar8 + 0x9c);
      uVar10 = iVar4 + 4;
      if (*(uint *)(uVar8 + 0x98) < uVar10) {
        FUN_00016690(uVar8 + 0x98,4);
        iVar4 = *(int *)(uVar8 + 0x9c);
        uVar10 = iVar4 + 4;
      }
      *(uint *)(uVar8 + 0x9c) = uVar10;
      iVar2 = *(int *)(uVar8 + 0xa0) + iVar4 * 4;
      uVar9 = *(undefined4 *)((int)param_2 + 4);
      *(undefined4 *)(*(int *)(uVar8 + 0xa0) + iVar4 * 4) = *(undefined4 *)param_2;
      *(undefined4 *)(iVar2 + 4) = uVar9;
      *(undefined4 *)(iVar2 + 8) = 8;
      *(undefined8 **)(iVar2 + 0xc) = param_2;
      return *param_2;
    }
  } while( true );
}



/* FUNCTION FUN_0001cf78 @ 0001cf78 */

undefined4 FUN_0001cf78(undefined4 param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 *puVar15;
  bool bVar16;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined8 uVar17;
  uint local_38;
  
  uVar10 = ((uint)param_2 >> 5) * 0x13c6f;
  puVar3 = (uint *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar8 = *puVar3;
  local_38 = *(uint *)(uVar8 + 0x144);
  uVar12 = uVar8 >> 1 | 0x80000000;
  do {
    iVar4 = (uVar10 >> 0x10) * 4;
    uVar5 = *(uint *)(DAT_00030380 + (uVar10 >> 0x10) * 4);
    if (uVar12 != uVar5) {
      if ((int)uVar5 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar8,2,0);
      }
      if (local_38 < uVar5 >> 3) {
        local_38 = DAT_00030340;
        DataMemoryBarrier(0x1b);
        puVar15 = *(undefined4 **)(uVar8 + 0xac);
        puVar7 = puVar15 + *(int *)(uVar8 + 0xa8) * 2;
        if (puVar15 != puVar7) {
          do {
            if (uVar12 != *(uint *)*puVar15 && (uint)puVar15[1] >> 3 != *(uint *)*puVar15 >> 3) {
                    /* WARNING: Subroutine does not return */
              FUN_00015a88(uVar8,3,0);
            }
            puVar15 = puVar15 + 2;
          } while (puVar7 != puVar15);
        }
        DataMemoryBarrier(0x1b);
        *(uint *)(uVar8 + 0x144) = DAT_00030340;
      }
      puVar3 = (uint *)(DAT_00030380 + iVar4);
      do {
        ExclusiveAccess(puVar3);
        uVar6 = *puVar3;
        bVar16 = uVar6 == uVar5;
        if (!bVar16) goto LAB_0001cffe;
        bVar16 = (bool)hasExclusiveAccess(puVar3);
      } while (!bVar16);
      *puVar3 = uVar12;
      bVar16 = true;
LAB_0001cffe:
      DataMemoryBarrier(0x1b);
      if (!bVar16) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar8,2,bVar16);
      }
      DataMemoryBarrier(0x1b);
      iVar2 = *(int *)(uVar8 + 0xb4);
      if (iVar2 == *(int *)(uVar8 + 0xb0)) {
        FUN_0001d848(uVar8 + 0xb0);
        iVar2 = *(int *)(uVar8 + 0xb4);
      }
      iVar1 = DAT_00030380;
      iVar14 = *(int *)(uVar8 + 0xb8);
      *(int *)(uVar8 + 0xb4) = iVar2 + 1;
      *(int *)(iVar14 + iVar2 * 8) = iVar4 + iVar1;
      *(uint *)(iVar14 + iVar2 * 8 + 4) = uVar6;
    }
    uVar10 = uVar10 + 0x13c6f;
    if (((int)param_2 + 0x2fU >> 5) * 0x13c6f >> 0x10 == uVar10 >> 0x10) {
      iVar4 = *(int *)(uVar8 + 0x9c);
      uVar10 = iVar4 + 6;
      if (*(uint *)(uVar8 + 0x98) < uVar10) {
        FUN_00016690(uVar8 + 0x98,6);
        iVar4 = *(int *)(uVar8 + 0x9c);
        uVar10 = iVar4 + 6;
      }
      *(uint *)(uVar8 + 0x9c) = uVar10;
      iVar2 = *(int *)(uVar8 + 0xa0) + iVar4 * 4;
      uVar13 = *(undefined4 *)((int)param_2 + 4);
      uVar11 = *(undefined4 *)(param_2 + 1);
      uVar9 = *(undefined4 *)((int)param_2 + 0xc);
      *(undefined4 *)(*(int *)(uVar8 + 0xa0) + iVar4 * 4) = *(undefined4 *)param_2;
      *(undefined4 *)(iVar2 + 4) = uVar13;
      *(undefined4 *)(iVar2 + 8) = uVar11;
      *(undefined4 *)(iVar2 + 0xc) = uVar9;
      uVar17 = *param_2;
      *(undefined4 *)(iVar2 + 0x10) = 0x10;
      *(undefined8 **)(iVar2 + 0x14) = param_2;
      return (int)uVar17;
    }
  } while( true );
}



/* FUNCTION FUN_0001d130 @ 0001d130 */

undefined4 FUN_0001d130(undefined4 param_1,undefined8 *param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  uVar8 = ((uint)param_2 >> 5) * 0x13c6f;
  puVar2 = (uint *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar7 = *puVar2;
  iVar3 = *(int *)(uVar7 + 0xa8);
  uVar9 = uVar7 >> 1 | 0x80000000;
  uVar11 = *(uint *)(uVar7 + 0x144);
  do {
    uVar1 = DAT_00030340;
    uVar10 = *(uint *)(DAT_00030380 + (uVar8 >> 0x10) * 4);
    DataMemoryBarrier(0x1b);
    if (uVar11 < uVar10 >> 3) {
      if (-1 < (int)uVar10) {
        DataMemoryBarrier(0x1b);
        puVar6 = *(undefined4 **)(uVar7 + 0xac);
        puVar12 = puVar6 + *(int *)(uVar7 + 0xa8) * 2;
        for (; puVar6 != puVar12; puVar6 = puVar6 + 2) {
          if (uVar9 != *(uint *)*puVar6 && (uint)puVar6[1] >> 3 != *(uint *)*puVar6 >> 3)
          goto LAB_0001d272;
        }
        DataMemoryBarrier(0x1b);
        *(uint *)(uVar7 + 0x144) = DAT_00030340;
        uVar11 = uVar1;
        goto LAB_0001d18c;
      }
      if (uVar9 != uVar10) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar7,1,0);
      }
    }
    else {
LAB_0001d18c:
      iVar5 = *(int *)(uVar7 + 0xa8);
      if (iVar5 == *(int *)(uVar7 + 0xa4)) {
        FUN_0001d848();
        iVar5 = *(int *)(uVar7 + 0xa8);
      }
      iVar4 = *(int *)(uVar7 + 0xac);
      *(int *)(uVar7 + 0xa8) = iVar5 + 1;
      *(uint *)(iVar4 + iVar5 * 8) = DAT_00030380 + (uVar8 >> 0x10) * 4;
      *(uint *)(iVar4 + iVar5 * 8 + 4) = uVar10;
    }
    uVar8 = uVar8 + 0x13c6f;
    if (((int)param_2 + 0x2fU >> 5) * 0x13c6f >> 0x10 == uVar8 >> 0x10) {
      puVar6 = (undefined4 *)(*(int *)(uVar7 + 0xac) + iVar3 * 8);
      DataMemoryBarrier(0x1b);
      while( true ) {
        if ((undefined4 *)(*(int *)(uVar7 + 0xac) + *(int *)(uVar7 + 0xa8) * 8) == puVar6) {
          return (int)*param_2;
        }
        if (*(int *)*puVar6 != puVar6[1]) break;
        puVar6 = puVar6 + 2;
      }
LAB_0001d272:
                    /* WARNING: Subroutine does not return */
      FUN_00015a88(uVar7,3,0);
    }
  } while( true );
}



/* FUNCTION FUN_0001d288 @ 0001d288 */

undefined4 FUN_0001d288(undefined4 param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 *puVar15;
  bool bVar16;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined8 uVar17;
  uint local_38;
  
  uVar10 = ((uint)param_2 >> 5) * 0x13c6f;
  puVar3 = (uint *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar8 = *puVar3;
  local_38 = *(uint *)(uVar8 + 0x144);
  uVar12 = uVar8 >> 1 | 0x80000000;
  do {
    iVar4 = (uVar10 >> 0x10) * 4;
    uVar5 = *(uint *)(DAT_00030380 + (uVar10 >> 0x10) * 4);
    if (uVar12 != uVar5) {
      if ((int)uVar5 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar8,2,0);
      }
      if (local_38 < uVar5 >> 3) {
        local_38 = DAT_00030340;
        DataMemoryBarrier(0x1b);
        puVar15 = *(undefined4 **)(uVar8 + 0xac);
        puVar7 = puVar15 + *(int *)(uVar8 + 0xa8) * 2;
        if (puVar15 != puVar7) {
          do {
            if (uVar12 != *(uint *)*puVar15 && (uint)puVar15[1] >> 3 != *(uint *)*puVar15 >> 3) {
                    /* WARNING: Subroutine does not return */
              FUN_00015a88(uVar8,3,0);
            }
            puVar15 = puVar15 + 2;
          } while (puVar7 != puVar15);
        }
        DataMemoryBarrier(0x1b);
        *(uint *)(uVar8 + 0x144) = DAT_00030340;
      }
      puVar3 = (uint *)(DAT_00030380 + iVar4);
      do {
        ExclusiveAccess(puVar3);
        uVar6 = *puVar3;
        bVar16 = uVar6 == uVar5;
        if (!bVar16) goto LAB_0001d30e;
        bVar16 = (bool)hasExclusiveAccess(puVar3);
      } while (!bVar16);
      *puVar3 = uVar12;
      bVar16 = true;
LAB_0001d30e:
      DataMemoryBarrier(0x1b);
      if (!bVar16) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar8,2,bVar16);
      }
      DataMemoryBarrier(0x1b);
      iVar2 = *(int *)(uVar8 + 0xb4);
      if (iVar2 == *(int *)(uVar8 + 0xb0)) {
        FUN_0001d848(uVar8 + 0xb0);
        iVar2 = *(int *)(uVar8 + 0xb4);
      }
      iVar1 = DAT_00030380;
      iVar14 = *(int *)(uVar8 + 0xb8);
      *(int *)(uVar8 + 0xb4) = iVar2 + 1;
      *(int *)(iVar14 + iVar2 * 8) = iVar4 + iVar1;
      *(uint *)(iVar14 + iVar2 * 8 + 4) = uVar6;
    }
    uVar10 = uVar10 + 0x13c6f;
    if (((int)param_2 + 0x2fU >> 5) * 0x13c6f >> 0x10 == uVar10 >> 0x10) {
      iVar4 = *(int *)(uVar8 + 0x9c);
      uVar10 = iVar4 + 6;
      if (*(uint *)(uVar8 + 0x98) < uVar10) {
        FUN_00016690(uVar8 + 0x98,6);
        iVar4 = *(int *)(uVar8 + 0x9c);
        uVar10 = iVar4 + 6;
      }
      *(uint *)(uVar8 + 0x9c) = uVar10;
      iVar2 = *(int *)(uVar8 + 0xa0) + iVar4 * 4;
      uVar13 = *(undefined4 *)((int)param_2 + 4);
      uVar11 = *(undefined4 *)(param_2 + 1);
      uVar9 = *(undefined4 *)((int)param_2 + 0xc);
      *(undefined4 *)(*(int *)(uVar8 + 0xa0) + iVar4 * 4) = *(undefined4 *)param_2;
      *(undefined4 *)(iVar2 + 4) = uVar13;
      *(undefined4 *)(iVar2 + 8) = uVar11;
      *(undefined4 *)(iVar2 + 0xc) = uVar9;
      uVar17 = *param_2;
      *(undefined4 *)(iVar2 + 0x10) = 0x10;
      *(undefined8 **)(iVar2 + 0x14) = param_2;
      return (int)uVar17;
    }
  } while( true );
}



/* FUNCTION FUN_0001d434 @ 0001d434 */

undefined4 FUN_0001d434(undefined4 param_1,undefined8 *param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  uVar8 = ((uint)param_2 >> 5) * 0x13c6f;
  puVar2 = (uint *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar7 = *puVar2;
  iVar3 = *(int *)(uVar7 + 0xa8);
  uVar9 = uVar7 >> 1 | 0x80000000;
  uVar11 = *(uint *)(uVar7 + 0x144);
  do {
    uVar1 = DAT_00030340;
    uVar10 = *(uint *)(DAT_00030380 + (uVar8 >> 0x10) * 4);
    DataMemoryBarrier(0x1b);
    if (uVar11 < uVar10 >> 3) {
      if (-1 < (int)uVar10) {
        DataMemoryBarrier(0x1b);
        puVar6 = *(undefined4 **)(uVar7 + 0xac);
        puVar12 = puVar6 + *(int *)(uVar7 + 0xa8) * 2;
        for (; puVar6 != puVar12; puVar6 = puVar6 + 2) {
          if (uVar9 != *(uint *)*puVar6 && (uint)puVar6[1] >> 3 != *(uint *)*puVar6 >> 3)
          goto LAB_0001d576;
        }
        DataMemoryBarrier(0x1b);
        *(uint *)(uVar7 + 0x144) = DAT_00030340;
        uVar11 = uVar1;
        goto LAB_0001d490;
      }
      if (uVar9 != uVar10) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar7,1,0);
      }
    }
    else {
LAB_0001d490:
      iVar5 = *(int *)(uVar7 + 0xa8);
      if (iVar5 == *(int *)(uVar7 + 0xa4)) {
        FUN_0001d848();
        iVar5 = *(int *)(uVar7 + 0xa8);
      }
      iVar4 = *(int *)(uVar7 + 0xac);
      *(int *)(uVar7 + 0xa8) = iVar5 + 1;
      *(uint *)(iVar4 + iVar5 * 8) = DAT_00030380 + (uVar8 >> 0x10) * 4;
      *(uint *)(iVar4 + iVar5 * 8 + 4) = uVar10;
    }
    uVar8 = uVar8 + 0x13c6f;
    if (((int)param_2 + 0x2fU >> 5) * 0x13c6f >> 0x10 == uVar8 >> 0x10) {
      puVar6 = (undefined4 *)(*(int *)(uVar7 + 0xac) + iVar3 * 8);
      DataMemoryBarrier(0x1b);
      while( true ) {
        if ((undefined4 *)(*(int *)(uVar7 + 0xac) + *(int *)(uVar7 + 0xa8) * 8) == puVar6) {
          return (int)*param_2;
        }
        if (*(int *)*puVar6 != puVar6[1]) break;
        puVar6 = puVar6 + 2;
      }
LAB_0001d576:
                    /* WARNING: Subroutine does not return */
      FUN_00015a88(uVar7,3,0);
    }
  } while( true );
}



/* FUNCTION FUN_0001d58c @ 0001d58c */

undefined4 FUN_0001d58c(undefined4 param_1,undefined8 *param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  uVar8 = ((uint)param_2 >> 5) * 0x13c6f;
  puVar2 = (uint *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar7 = *puVar2;
  iVar3 = *(int *)(uVar7 + 0xa8);
  uVar9 = uVar7 >> 1 | 0x80000000;
  uVar11 = *(uint *)(uVar7 + 0x144);
  do {
    uVar1 = DAT_00030340;
    uVar10 = *(uint *)(DAT_00030380 + (uVar8 >> 0x10) * 4);
    DataMemoryBarrier(0x1b);
    if (uVar11 < uVar10 >> 3) {
      if (-1 < (int)uVar10) {
        DataMemoryBarrier(0x1b);
        puVar6 = *(undefined4 **)(uVar7 + 0xac);
        puVar12 = puVar6 + *(int *)(uVar7 + 0xa8) * 2;
        for (; puVar6 != puVar12; puVar6 = puVar6 + 2) {
          if (uVar9 != *(uint *)*puVar6 && (uint)puVar6[1] >> 3 != *(uint *)*puVar6 >> 3)
          goto LAB_0001d6ce;
        }
        DataMemoryBarrier(0x1b);
        *(uint *)(uVar7 + 0x144) = DAT_00030340;
        uVar11 = uVar1;
        goto LAB_0001d5e8;
      }
      if (uVar9 != uVar10) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar7,1,0);
      }
    }
    else {
LAB_0001d5e8:
      iVar5 = *(int *)(uVar7 + 0xa8);
      if (iVar5 == *(int *)(uVar7 + 0xa4)) {
        FUN_0001d848();
        iVar5 = *(int *)(uVar7 + 0xa8);
      }
      iVar4 = *(int *)(uVar7 + 0xac);
      *(int *)(uVar7 + 0xa8) = iVar5 + 1;
      *(uint *)(iVar4 + iVar5 * 8) = DAT_00030380 + (uVar8 >> 0x10) * 4;
      *(uint *)(iVar4 + iVar5 * 8 + 4) = uVar10;
    }
    uVar8 = uVar8 + 0x13c6f;
    if (((int)param_2 + 0x2fU >> 5) * 0x13c6f >> 0x10 == uVar8 >> 0x10) {
      puVar6 = (undefined4 *)(*(int *)(uVar7 + 0xac) + iVar3 * 8);
      DataMemoryBarrier(0x1b);
      while( true ) {
        if ((undefined4 *)(*(int *)(uVar7 + 0xac) + *(int *)(uVar7 + 0xa8) * 8) == puVar6) {
          return (int)*param_2;
        }
        if (*(int *)*puVar6 != puVar6[1]) break;
        puVar6 = puVar6 + 2;
      }
LAB_0001d6ce:
                    /* WARNING: Subroutine does not return */
      FUN_00015a88(uVar7,3,0);
    }
  } while( true );
}



/* FUNCTION FUN_0001d6f0 @ 0001d6f0 */

undefined4 FUN_0001d6f0(undefined4 param_1,undefined8 *param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  uVar8 = ((uint)param_2 >> 5) * 0x13c6f;
  puVar2 = (uint *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar7 = *puVar2;
  iVar3 = *(int *)(uVar7 + 0xa8);
  uVar9 = uVar7 >> 1 | 0x80000000;
  uVar11 = *(uint *)(uVar7 + 0x144);
  do {
    uVar1 = DAT_00030340;
    uVar10 = *(uint *)(DAT_00030380 + (uVar8 >> 0x10) * 4);
    DataMemoryBarrier(0x1b);
    if (uVar11 < uVar10 >> 3) {
      if (-1 < (int)uVar10) {
        DataMemoryBarrier(0x1b);
        puVar6 = *(undefined4 **)(uVar7 + 0xac);
        puVar12 = puVar6 + *(int *)(uVar7 + 0xa8) * 2;
        for (; puVar6 != puVar12; puVar6 = puVar6 + 2) {
          if (uVar9 != *(uint *)*puVar6 && (uint)puVar6[1] >> 3 != *(uint *)*puVar6 >> 3)
          goto LAB_0001d832;
        }
        DataMemoryBarrier(0x1b);
        *(uint *)(uVar7 + 0x144) = DAT_00030340;
        uVar11 = uVar1;
        goto LAB_0001d74c;
      }
      if (uVar9 != uVar10) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(uVar7,1,0);
      }
    }
    else {
LAB_0001d74c:
      iVar5 = *(int *)(uVar7 + 0xa8);
      if (iVar5 == *(int *)(uVar7 + 0xa4)) {
        FUN_0001d848();
        iVar5 = *(int *)(uVar7 + 0xa8);
      }
      iVar4 = *(int *)(uVar7 + 0xac);
      *(int *)(uVar7 + 0xa8) = iVar5 + 1;
      *(uint *)(iVar4 + iVar5 * 8) = DAT_00030380 + (uVar8 >> 0x10) * 4;
      *(uint *)(iVar4 + iVar5 * 8 + 4) = uVar10;
    }
    uVar8 = uVar8 + 0x13c6f;
    if (((int)param_2 + 0x2fU >> 5) * 0x13c6f >> 0x10 == uVar8 >> 0x10) {
      puVar6 = (undefined4 *)(*(int *)(uVar7 + 0xac) + iVar3 * 8);
      DataMemoryBarrier(0x1b);
      while( true ) {
        if ((undefined4 *)(*(int *)(uVar7 + 0xac) + *(int *)(uVar7 + 0xa8) * 8) == puVar6) {
          return (int)*param_2;
        }
        if (*(int *)*puVar6 != puVar6[1]) break;
        puVar6 = puVar6 + 2;
      }
LAB_0001d832:
                    /* WARNING: Subroutine does not return */
      FUN_00015a88(uVar7,3,0);
    }
  } while( true );
}



/* FUNCTION FUN_0001d848 @ 0001d848 */

void FUN_0001d848(uint *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = *param_1;
  uVar3 = uVar1 + 1;
  if (uVar3 < 0x801) {
    if (uVar1 < uVar3) {
      do {
        uVar1 = uVar1 * 2;
      } while (uVar1 < uVar3);
      *param_1 = uVar1;
      goto joined_r0x0001d88a;
    }
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = uVar1 + 0x800 & 0xfffff800;
    *param_1 = uVar1;
joined_r0x0001d88a:
    if (uVar1 < 0x20) {
      iVar2 = 0x100;
      *param_1 = 0x20;
      goto LAB_0001d870;
    }
  }
  iVar2 = uVar1 << 3;
LAB_0001d870:
  uVar1 = FUN_0001700c(param_1[2],iVar2,1);
  param_1[2] = uVar1;
  return;
}



/* FUNCTION FUN_0001d898 @ 0001d898 */

void FUN_0001d898(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  
  iVar1 = syscall(0xf0,param_1,DAT_0003011c,param_2,0);
  if (iVar1 == -1) {
    piVar2 = __errno_location();
    iVar1 = -*piVar2;
  }
  if (iVar1 == -0x26) {
    DAT_0003011c = 0;
    DAT_00030120 = 1;
    iVar1 = syscall(0xf0,param_1,0,param_2,0);
    if (iVar1 == -1) {
      piVar2 = __errno_location();
      iVar1 = -*piVar2;
    }
  }
  if ((-1 < iVar1) || (iVar1 == -0xb || iVar1 == -0x6e)) {
    return;
  }
  if (iVar1 == -0xe) {
                    /* WARNING: Subroutine does not return */
    FUN_00016f94("futex failed (EFAULT %p)",param_1);
  }
  pcVar3 = strerror(-iVar1);
                    /* WARNING: Subroutine does not return */
  FUN_00016f94("futex failed (%s)",pcVar3);
}



/* FUNCTION FUN_0001d938 @ 0001d938 */

void FUN_0001d938(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  
  iVar1 = syscall(0xf0,param_1,DAT_00030120,param_2,0);
  if (iVar1 == -1) {
    piVar2 = __errno_location();
    iVar1 = -*piVar2;
  }
  if (iVar1 == -0x26) {
    DAT_0003011c = 0;
    DAT_00030120 = 1;
    iVar1 = syscall(0xf0,param_1,1,param_2,0);
    if (iVar1 == -1) {
      piVar2 = __errno_location();
      iVar1 = -*piVar2;
    }
  }
  if (iVar1 < 0) {
    pcVar3 = strerror(-iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_00016f94("futex failed (%s)",pcVar3);
  }
  return;
}



/* FUNCTION _DT_FINI @ 0001d9b8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _DT_FINI(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 in_r3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 unaff_r7;
  int in_stack_00000004;
  int in_stack_00000008;
  int in_stack_0000000c;
  
  *(undefined4 *)(in_stack_00000004 + 0x44) = unaff_r7;
  uVar3 = *(undefined4 *)(in_stack_0000000c + 0x74);
  *(undefined2 *)(_DT_FINI + in_stack_0000000c + 6) = in_r3;
  builtin_strncpy((char *)(in_stack_00000008 + 100),"whil",4);
  *(undefined1 *)(in_stack_00000008 + 9) = 0x77;
  iVar5 = *(int *)(in_stack_00000008 + 100);
  *(int *)(in_stack_00000008 + 0x54) = in_stack_00000004;
  *(undefined1 *)(iVar5 + 0xd) = 0xbe;
  uVar2 = *(undefined4 *)(in_stack_00000008 + 0x60);
  *(char *)(iVar5 + 0x11) = (char)unaff_r7;
  *(char *)(in_stack_00000008 + 0xc) = (char)uVar2;
  *(char *)(in_stack_0000000c + 1) = (char)iVar5;
  *(char *)(in_stack_0000000c + 0x11) = (char)uVar3;
  *(int *)(in_stack_00000008 + 0x44) = iVar5;
  iVar6 = *(int *)(*(int *)(in_stack_00000008 + 0x54) + 0x74);
  *(int *)(in_stack_0000000c + 0x54) = in_stack_0000000c;
  *(int *)(in_stack_0000000c + 0x54) = in_stack_0000000c;
  uVar3 = *(undefined4 *)(in_stack_0000000c + 0x44);
  *(undefined1 *)(in_stack_00000008 + 1) = 0x53;
  uVar2 = *(undefined4 *)(in_stack_0000000c + 0x14);
  *(int *)(iVar6 + 0x74) = in_stack_0000000c;
  *(undefined4 *)(in_stack_00000008 + 0x10) = uVar2;
  *(int *)(iVar6 + 0x44) = in_stack_0000000c;
  *(char *)(in_stack_00000008 + 0x10) = (char)uVar2;
  *(undefined1 *)(iVar6 + 0xd) = 0x53;
  iVar5 = *(int *)(in_stack_00000008 + 0x60);
  uVar1 = (undefined1)*(undefined4 *)(iVar6 + 0x60);
  *(undefined1 *)(iVar6 + 0x11) = uVar1;
  *(int *)(in_stack_00000008 + 0x10) = iVar5;
  iVar4 = *(int *)(iVar6 + 0x44);
  *(undefined1 *)(iVar6 + 0x1d) = uVar1;
  *(int *)(iVar4 + 0x44) = iVar6;
  *(char *)(iVar5 + 9) = (char)in_stack_00000004;
  *(int *)(iVar4 + 0x14) = iVar6;
  iVar4 = *(int *)(in_stack_0000000c + 0x14);
  *(int *)(iVar6 + 0x74) = in_stack_0000000c;
  *(char *)(iVar4 + 0x10) = (char)iVar5;
  *(char *)(iVar6 + 9) = (char)iVar5;
  *(int *)(iVar4 + 0x14) = iVar6;
  *(undefined4 *)(in_stack_0000000c + 0x54) = uVar3;
  *(int *)(iVar6 + 0x54) = iVar4;
  *(undefined1 *)(iVar4 + 0xd) = 0x53;
  *(int *)(iVar6 + 0x54) = in_stack_00000004;
  _DAT_656c6975 = in_stack_0000000c;
  _DAT_656c69a5 = iVar6;
  *(char *)(iVar6 + 0x11) = (char)in_stack_00000004;
  DAT_656c6972 = (undefined1)*(undefined4 *)(iVar6 + 0x44);
  *(undefined4 *)(iVar6 + 0x34) = *(undefined4 *)(iVar6 + 0x44);
  DAT_656c6979 = 0x79;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr0 @ 00031000 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION calloc @ 00031004 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 00031008 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.delete @ 0003100c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* operator delete(void*) */

void operator_delete(void *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION read @ 00031010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memmove @ 00031014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION free @ 00031018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_end_catch @ 0003101c */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_end_catch(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_allocate_exception @ 00031020 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_allocate_exception(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 00031024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.delete @ 00031028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* operator delete(void*, unsigned int) */

void operator_delete(void *param_1,uint param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION isspace @ 0003102c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int isspace(int param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_key_create @ 00031030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_key_create(pthread_key_t *__key,__destr_function *__destr_function)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION realloc @ 00031034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * realloc(void *__ptr,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.new @ 00031038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new(uint param_1,nothrow_t *param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.new @ 00031040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new(uint param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fwrite @ 00031044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getenv @ 00031048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION malloc @ 0003104c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.new[] @ 00031050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new__(uint param_1,nothrow_t *param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strerror @ 00031054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_once @ 00031058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_once(pthread_once_t *__once_control,__init_routine *__init_routine)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 0003105c */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION open @ 00031060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION exit @ 00031064 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION syscall @ 00031068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long syscall(long __sysno,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_get_globals @ 0003106c */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_get_globals(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION posix_memalign @ 00031070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int posix_memalign(void **__memptr,size_t __alignment,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.delete[] @ 00031074 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* operator delete[](void*) */

void operator_delete__(void *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __errno_location @ 00031078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr1 @ 0003107c */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr1(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.new[] @ 00031080 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new__(uint param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 00031084 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.delete[] @ 00031088 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete__(void *param_1,nothrow_t *param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_begin_catch @ 0003108c */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_begin_catch(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_throw @ 00031090 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_throw(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.delete @ 00031094 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1,nothrow_t *param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION pthread_setspecific @ 00031098 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_setspecific(pthread_key_t __key,void *__pointer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION vfprintf @ 0003109c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int vfprintf(FILE *__s,char *__format,__gnuc_va_list __arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fputc @ 000310a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputc(int __c,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.delete @ 000310a4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1,uint param_2,nothrow_t *param_3)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION qsort @ 000310a8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void qsort(void *__base,size_t __nmemb,size_t __size,__compar_fn_t __compar)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_tm_cleanup @ 000310ac */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_tm_cleanup(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _Unwind_DeleteException @ 000310b0 */

/* WARNING: Control flow encountered bad instruction data */

void _Unwind_DeleteException(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strncmp @ 000310b4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 000310b8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION close @ 000310bc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __assert_fail @ 000310c0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __assert_fail(char *__assertion,char *__file,uint __line,char *__function)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


