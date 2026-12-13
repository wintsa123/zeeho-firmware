/* Ghidra decompilation; not original vendor source. */
/* Program: as_spaudiotrack | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010de4 */

void _DT_INIT(void)

{
  FUN_00011edc();
  return;
}



/* FUNCTION strerror @ 00010e04 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
  char *pcVar1;
  
  pcVar1 = strerror(__errnum);
  return pcVar1;
}



/* FUNCTION abort @ 00010e10 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION operator.new[] @ 00010e1c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new__(uint param_1)

{
  void *pvVar1;
  
  pvVar1 = operator_new__(param_1);
  return pvVar1;
}



/* FUNCTION __libc_start_main @ 00010e28 */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION operator.delete[] @ 00010e34 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete__(void *param_1)

{
  operator_delete__(param_1);
  return;
}



/* FUNCTION strncpy @ 00010e4c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
  char *pcVar1;
  
  pcVar1 = strncpy(__dest,__src,__n);
  return pcVar1;
}



/* FUNCTION fclose @ 00010e58 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fclose(__stream);
  return iVar1;
}



/* FUNCTION strcasecmp @ 00010e64 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcasecmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcasecmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION sem_init @ 00010e70 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_init(sem_t *__sem,int __pshared,uint __value)

{
  int iVar1;
  
  iVar1 = sem_init(__sem,__pshared,__value);
  return iVar1;
}



/* FUNCTION fopen @ 00010e7c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
  FILE *pFVar1;
  
  pFVar1 = fopen(__filename,__modes);
  return pFVar1;
}



/* FUNCTION memset @ 00010e88 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}



/* FUNCTION create @ 00010e94 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void audio::SPAudioTrack::create
               (char *param_1,char *param_2,int param_3,int param_4,int param_5,int param_6)

{
  create(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}



/* FUNCTION sem_destroy @ 00010ea0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_destroy(sem_t *__sem)

{
  int iVar1;
  
  iVar1 = sem_destroy(__sem);
  return iVar1;
}



/* FUNCTION strrchr @ 00010eac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strrchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = strrchr(__s,__c);
  return pcVar1;
}



/* FUNCTION perror @ 00010eb8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void perror(char *__s)

{
  perror(__s);
  return;
}



/* FUNCTION backtrace_symbols @ 00010ec4 */

void backtrace_symbols(void)

{
  backtrace_symbols();
  return;
}



/* FUNCTION __cxa_pure_virtual @ 00010ed0 */

void __cxa_pure_virtual(void)

{
  __cxa_pure_virtual();
  return;
}



/* FUNCTION usleep @ 00010edc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int usleep(__useconds_t __useconds)

{
  int iVar1;
  
  iVar1 = usleep(__useconds);
  return iVar1;
}



/* FUNCTION free @ 00010ee8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION fseek @ 00010ef4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fseek(FILE *__stream,long __off,int __whence)

{
  int iVar1;
  
  iVar1 = fseek(__stream,__off,__whence);
  return iVar1;
}



/* FUNCTION __gxx_personality_v0 @ 00010f00 */

void __gxx_personality_v0(void)

{
  __gxx_personality_v0();
  return;
}



/* FUNCTION memcpy @ 00010f0c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION feof @ 00010f18 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int feof(FILE *__stream)

{
  int iVar1;
  
  iVar1 = feof(__stream);
  return iVar1;
}



/* FUNCTION strtol @ 00010f34 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
  long lVar1;
  
  lVar1 = strtol(__nptr,__endptr,__base);
  return lVar1;
}



/* FUNCTION sem_post @ 00010f40 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_post(sem_t *__sem)

{
  int iVar1;
  
  iVar1 = sem_post(__sem);
  return iVar1;
}



/* FUNCTION backtrace @ 00010f58 */

void backtrace(void)

{
  backtrace();
  return;
}



/* FUNCTION create @ 00010f64 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void audio::SPAudioTrack::create
               (char *param_1,char *param_2,audio_decoder_parameter_t *param_3,int param_4)

{
  create(param_1,param_2,param_3,param_4);
  return;
}



/* FUNCTION fwrite @ 00010f74 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  size_t sVar1;
  
  sVar1 = fwrite(__ptr,__size,__n,__s);
  return sVar1;
}



/* FUNCTION destroy @ 00010f80 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void audio::SPAudioTrack::destroy(SPAudioTrack *param_1)

{
  destroy(param_1);
  return;
}



/* FUNCTION fprintf @ 00010f90 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = fprintf(__stream,__format);
  return iVar1;
}



/* FUNCTION malloc @ 00010f9c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}



/* FUNCTION sigaction @ 00010fa8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigaction(int __sig,sigaction *__act,sigaction *__oact)

{
  int iVar1;
  
  iVar1 = sigaction(__sig,__act,__oact);
  return iVar1;
}



/* FUNCTION fputc @ 00010fb8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputc(int __c,FILE *__stream)

{
  int iVar1;
  
  iVar1 = fputc(__c,__stream);
  return iVar1;
}



/* FUNCTION sleep @ 00010fc4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint sleep(uint __seconds)

{
  uint uVar1;
  
  uVar1 = sleep(__seconds);
  return uVar1;
}



/* FUNCTION prctl @ 00010fd0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int prctl(int __option,...)

{
  int iVar1;
  
  iVar1 = prctl(__option);
  return iVar1;
}



/* FUNCTION __aeabi_idiv @ 00010fdc */

void __aeabi_idiv(void)

{
  __aeabi_idiv();
  return;
}



/* FUNCTION strncmp @ 00010ff8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = strncmp(__s1,__s2,__n);
  return iVar1;
}



/* FUNCTION operator.delete @ 00011004 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1,uint param_2)

{
  operator_delete(param_1,param_2);
  return;
}



/* FUNCTION operator.new @ 00011010 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new(uint param_1)

{
  void *pvVar1;
  
  pvVar1 = operator_new(param_1);
  return pvVar1;
}



/* FUNCTION sem_wait @ 0001101c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_wait(sem_t *__sem)

{
  int iVar1;
  
  iVar1 = sem_wait(__sem);
  return iVar1;
}



/* FUNCTION strcmp @ 00011028 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION exit @ 00011034 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Subroutine does not return */
  exit(__status);
}



/* FUNCTION __errno_location @ 00011040 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = __errno_location();
  return piVar1;
}



/* FUNCTION entry @ 00011eac */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(&LAB_0001104c_1,in_stack_00000000,&uStack00000004,&LAB_00014ae0_1,&DAT_00014b21,
                    param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_00011edc @ 00011edc */

/* WARNING: Removing unreachable block (ram,0x00011ef0) */

void FUN_00011edc(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00011f00 @ 00011f00 */

/* WARNING: Removing unreachable block (ram,0x00011f14) */
/* WARNING: Removing unreachable block (ram,0x00011f1e) */

void FUN_00011f00(void)

{
  return;
}



/* FUNCTION FUN_00011f24 @ 00011f24 */

/* WARNING: Removing unreachable block (ram,0x00011f40) */
/* WARNING: Removing unreachable block (ram,0x00011f4a) */

void FUN_00011f24(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00011f50 */

void _FINI_0(void)

{
  if (DAT_00028130 == '\0') {
    FUN_00011f00();
    DAT_00028130 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00011f68 */

/* WARNING: Removing unreachable block (ram,0x00011f40) */
/* WARNING: Removing unreachable block (ram,0x00011f4a) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00011fac @ 00011fac */

undefined4 * FUN_00011fac(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00011fac_1_00027da0;
  FUN_00012a04();
  return param_1;
}



/* FUNCTION FUN_00011fcc @ 00011fcc */

void * FUN_00011fcc(void *param_1)

{
  FUN_00011fac();
  operator_delete(param_1,0x9c);
  return param_1;
}



/* FUNCTION FUN_00011fe0 @ 00011fe0 */

undefined4 FUN_00011fe0(int *param_1)

{
  undefined1 uVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 local_25;
  int *local_24 [2];
  
  local_24[0] = param_1 + 0x12;
  local_25 = 8;
  uVar2 = FUN_000142e8(local_24,0xc,&local_25,"syncWord",1);
  *(ushort *)(param_1 + 0x14) = uVar2;
  if (uVar2 == 0xfff) {
    iVar5 = FUN_000142e8(local_24,1,&local_25,&DAT_00014b74,0);
    param_1[0x15] = iVar5;
    uVar1 = FUN_000142e8(local_24,2,&local_25,"layer",0);
    *(undefined1 *)(param_1 + 0x16) = uVar1;
    iVar5 = FUN_000142e8(local_24,1,&local_25,"protectionAbsent",0);
    *(bool *)((int)param_1 + 0x59) = iVar5 != 0;
    iVar5 = FUN_000142e8(local_24,2,&local_25,"profile",0);
    param_1[0x17] = iVar5;
    uVar1 = FUN_000142e8(local_24,4,&local_25,"samplingFrequencyIndex",0);
    *(undefined1 *)(param_1 + 0x18) = uVar1;
    uVar1 = FUN_000142e8(local_24,1,&local_25,"reserved",0);
    *(undefined1 *)((int)param_1 + 0x61) = uVar1;
    uVar1 = FUN_000142e8(local_24,3,&local_25,"channelConfiguration",0);
    *(undefined1 *)((int)param_1 + 0x62) = uVar1;
    iVar5 = FUN_000142e8(local_24,1,&local_25,"originalCopy",0);
    *(bool *)((int)param_1 + 99) = iVar5 != 0;
    iVar5 = FUN_000142e8(local_24,1,&local_25,&DAT_00014be8,0);
    *(bool *)(param_1 + 0x19) = iVar5 != 0;
    iVar5 = FUN_000142e8(local_24,1,&local_25,"copyrightIdentificationBit",0);
    *(bool *)(param_1 + 0x1a) = iVar5 != 0;
    iVar5 = FUN_000142e8(local_24,1,&local_25,"copyrightIdentificationStart",0);
    *(bool *)((int)param_1 + 0x69) = iVar5 != 0;
    uVar3 = FUN_000142e8(local_24,0xd,&local_25,"frameLength",0);
    *(undefined2 *)((int)param_1 + 0x6a) = uVar3;
    uVar3 = FUN_000142e8(local_24,0xb,&local_25,"adtsBufferFullness",0);
    *(undefined2 *)(param_1 + 0x1b) = uVar3;
    uVar1 = FUN_000142e8(local_24,2,&local_25,"numberOfRawDataBlocksInFrame",0);
    *(undefined1 *)((int)param_1 + 0x6e) = uVar1;
    (**(code **)(*param_1 + 8))(param_1,(char)param_1[0x18]);
    (**(code **)(*param_1 + 0xc))(param_1,*(undefined1 *)((int)param_1 + 0x62));
    if (param_1[5] < 0) {
      fwrite("[AST][ERR]Failed to map sample rate.\n",1,0x25,stdout);
      uVar4 = 0;
    }
    else {
      uVar4 = 1;
    }
  }
  else {
    fprintf(stdout,"[AST][ERR]AAC file ADTS sync word error(syncWord=%03X).\n",(uint)uVar2);
    uVar4 = 0;
  }
  return uVar4;
}



/* FUNCTION FUN_00012224 @ 00012224 */

undefined4 FUN_00012224(int param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined1 local_1d;
  int local_1c [2];
  
  local_1c[0] = param_1 + 0x48;
  local_1d = 8;
  uVar1 = FUN_000142e8(local_1c,0xb,&local_1d,"syncWord",1);
  *(ushort *)(param_1 + 0x70) = uVar1;
  if (uVar1 == 0x2b7) {
    uVar2 = FUN_000142e8(local_1c,0xd,&local_1d,"audioMuxLength",0);
    *(undefined2 *)(param_1 + 0x72) = uVar2;
    return 1;
  }
  fprintf(stdout,"[AST][ERR]AAC file LOAS sync word error(syncWord=%03X).\n",(uint)uVar1);
  return 0;
}



/* FUNCTION FUN_000122b0 @ 000122b0 */

int FUN_000122b0(int param_1)

{
  byte bVar1;
  uint param2;
  int iVar2;
  int iVar3;
  uint uVar4;
  size_t __n;
  uint param2_00;
  
  uVar4 = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (*(int *)(param_1 + 0x98) == 1) {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x44) + 0x18))
                      (*(int **)(param_1 + 0x44),param_1 + 0x48,7);
    if (iVar2 != 7) {
      iVar3 = (**(code **)(**(int **)(param_1 + 0x44) + 0x20))();
      if (iVar3 == 0) {
        fprintf(stdout,"[AST][ERR]Failed to read:%d.\n",iVar2);
      }
      else {
        fprintf(stdout,"[AST][INF]Reached end of data:%d.\n",iVar2);
      }
      goto LAB_00012368;
    }
    bVar1 = FUN_00011fe0(param_1);
    *(byte *)(param_1 + 4) = bVar1 ^ 1;
    if ((bVar1 ^ 1) != 0) {
      fwrite("[AST][ERR]Failed to parse ADTS header.\n",1,0x27,stdout);
      goto LAB_00012368;
    }
    param2_00 = (uint)*(ushort *)(param_1 + 0x6a);
    if (param2_00 < 7) {
      fprintf(stdout,"[AST][ERR]Invalid frame length(%d).\n",param2_00);
      goto LAB_00012330;
    }
    uVar4 = param2_00 - 7;
    __n = 7;
  }
  else if (*(int *)(param_1 + 0x98) == 2) {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x44) + 0x18))
                      (*(int **)(param_1 + 0x44),param_1 + 0x48,3);
    if (iVar2 != 3) {
      iVar3 = (**(code **)(**(int **)(param_1 + 0x44) + 0x20))();
      if (iVar3 == 0) {
        fprintf(stdout,"[AST][ERR]Failed to read:%d.\n",iVar2);
      }
      else {
        fprintf(stdout,"[AST][INF]Reached end of data:%d.\n",iVar2);
      }
      goto LAB_00012368;
    }
    bVar1 = FUN_00012224(param_1);
    *(byte *)(param_1 + 4) = bVar1 ^ 1;
    if ((bVar1 ^ 1) != 0) {
      fwrite("[AST][ERR]Failed to parse LOAS header.\n",1,0x27,stdout);
      goto LAB_00012330;
    }
    uVar4 = (uint)*(ushort *)(param_1 + 0x72);
    param2_00 = uVar4 + 3;
    __n = 3;
  }
  else {
    param2_00 = 0;
    __n = 0;
  }
  FUN_00012940(param_1,param2_00);
  memcpy(*(void **)(param_1 + 8),(void *)(param_1 + 0x48),__n);
  param2 = (**(code **)(**(int **)(param_1 + 0x44) + 0x18))
                     (*(int **)(param_1 + 0x44),*(int *)(param_1 + 8) + __n,uVar4);
  if (param2 != uVar4) {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x44) + 0x20))();
    if (iVar2 == 0) {
      fprintf(stdout,"[AST][ERR]Failed to read:%d.\n",param2);
    }
    else {
      fprintf(stdout,"[AST][INF]Reached end of data:%d.\n",param2);
    }
    iVar2 = (**(code **)(**(int **)(param_1 + 0x44) + 0x20))();
    if (iVar2 == 0) {
LAB_00012368:
      return param_1 + 8;
    }
    param2_00 = __n + param2;
  }
  *(uint *)(param_1 + 0xc) = param2_00;
LAB_00012330:
  return param_1 + 8;
}



/* FUNCTION FUN_00012488 @ 00012488 */

/* WARNING: Type propagation algorithm not settling */

bool FUN_00012488(int *param_1,undefined4 param_2)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined1 local_2d;
  undefined4 local_2c [2];
  
  local_2d = 8;
  local_2c[0] = param_2;
  bVar1 = FUN_000142e8(local_2c,1,&local_2d,"useSameStreamMux",0);
  *(byte *)(param_1 + 0x1d) = bVar1;
  if (bVar1 != 0) {
    fprintf(stdout,"[AST][ERR]Failed to parse LOAS frame, useSameStreamMux=%d.\n",(uint)bVar1);
    return false;
  }
  cVar2 = FUN_000142e8(local_2c,1,&local_2d,"audioMuxVersion",0);
  *(byte *)((int)param_1 + 0x76) = bVar1;
  *(char *)((int)param_1 + 0x75) = cVar2;
  if (cVar2 == '\x01') {
    bVar1 = FUN_000142e8(local_2c,1,&local_2d,"audioMuxVersionA",0);
    *(byte *)((int)param_1 + 0x76) = bVar1;
    if (bVar1 != 0) {
      fprintf(stdout,"[AST][ERR]Failed to parse LOAS frame, audioMuxVersionA=%d.\n",(uint)bVar1);
      return false;
    }
    uVar3 = FUN_000142e8(local_2c,2,&local_2d,"taraBufferFullness.bytesForValue",0);
    *(undefined1 *)((int)param_1 + 0x77) = uVar3;
    uVar5 = 0;
    uVar6 = 0;
    do {
      uVar5 = uVar5 + 1;
      uVar3 = FUN_000142e8(local_2c,8,&local_2d,"taraBufferFullness.bytes",0);
      *(undefined1 *)((int)param_1 + uVar6 + 0x78) = uVar3;
      uVar6 = uVar5 & 0xff;
    } while ((uVar5 & 0xff) <= (uint)*(byte *)((int)param_1 + 0x77));
  }
  uVar3 = FUN_000142e8(local_2c,1,&local_2d,"allStreamsSameTimeFraming",0);
  *(undefined1 *)(param_1 + 0x1f) = uVar3;
  uVar3 = FUN_000142e8(local_2c,6,&local_2d,"numSubFrames",0);
  *(undefined1 *)((int)param_1 + 0x7d) = uVar3;
  uVar3 = FUN_000142e8(local_2c,4,&local_2d,"numProgram",0);
  *(undefined1 *)((int)param_1 + 0x7e) = uVar3;
  uVar3 = FUN_000142e8(local_2c,3,&local_2d,"numberLayer",0);
  *(undefined1 *)((int)param_1 + 0x7f) = uVar3;
  if (*(char *)((int)param_1 + 0x75) == '\x01') {
    uVar3 = FUN_000142e8(local_2c,2,&local_2d,"ascLen.bytesForValue",0);
    bVar1 = 0;
    *(undefined1 *)(param_1 + 0x20) = uVar3;
    uVar5 = 0;
    do {
      bVar1 = bVar1 + 1;
      uVar3 = FUN_000142e8(local_2c,8,&local_2d,"ascLen.bytes",0);
      *(undefined1 *)((int)param_1 + uVar5 + 0x81) = uVar3;
      uVar5 = (uint)bVar1;
    } while ((uint)bVar1 <= (uint)*(byte *)(param_1 + 0x20));
  }
  bVar1 = FUN_000142e8(local_2c,5,&local_2d,"audioObjectType.type",0);
  *(byte *)((int)param_1 + 0x85) = bVar1;
  param_1[0x22] = (uint)bVar1;
  if (bVar1 == 0x1f) {
    bVar1 = FUN_000142e8(local_2c,6,&local_2d,"audioObjectType.typeExt",0);
    *(byte *)((int)param_1 + 0x86) = bVar1;
    param_1[0x22] = bVar1 + 0x20;
  }
  cVar2 = FUN_000142e8(local_2c,4,&local_2d,"samplingFrequencyIndex",0);
  *(char *)(param_1 + 0x23) = cVar2;
  if (cVar2 == '\x0f') {
    iVar4 = FUN_000142e8(local_2c,0x18,&local_2d,"samplingFrequency",0);
    param_1[0x24] = iVar4;
  }
  uVar3 = FUN_000142e8(local_2c,4,&local_2d,"channelConfiguration",0);
  *(undefined1 *)(param_1 + 0x25) = uVar3;
  (**(code **)(*param_1 + 8))(param_1,(char)param_1[0x23]);
  (**(code **)(*param_1 + 0xc))(param_1,(char)param_1[0x25]);
  iVar4 = param_1[5];
  if (-1 >= iVar4) {
    fwrite("[AST][ERR]Failed to map sample rate.\n",1,0x25,stdout);
  }
  return -1 < iVar4;
}



/* FUNCTION FUN_00012734 @ 00012734 */

undefined4 * FUN_00012734(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  void *pvVar7;
  uint param2;
  
  FUN_00012998();
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0x26] = 1;
  *param_1 = &PTR_FUN_00011fac_1_00027da0;
  param_1[0x12] = 0;
  *(undefined4 *)((int)param_1 + 0x4b) = 0;
  param_1[0x14] = 0;
  param_1[0x15] = uVar1;
  param_1[0x16] = uVar2;
  param_1[0x17] = uVar3;
  param_1[0x18] = 0;
  param_1[0x19] = uVar1;
  param_1[0x1a] = uVar2;
  param_1[0x1b] = uVar3;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = uVar1;
  param_1[0x1f] = uVar2;
  param_1[0x20] = uVar3;
  param_1[0x21] = 0;
  param_1[0x22] = uVar1;
  param_1[0x23] = uVar2;
  param_1[0x24] = uVar3;
  param_1[0x24] = 0;
  param_1[0x25] = uVar1;
  iVar5 = (**(code **)(*(int *)param_1[0x11] + 0x24))();
  if (iVar5 == 0) {
    return param_1;
  }
  iVar5 = (**(code **)(*(int *)param_1[0x11] + 0x18))((int *)param_1[0x11],param_1 + 0x12,7);
  if (iVar5 != 7) {
    iVar6 = (**(code **)(*(int *)param_1[0x11] + 0x20))();
    if (iVar6 == 0) {
      fprintf(stdout,"[AST][ERR]Failed to read:%d.\n",iVar5);
    }
    else {
      fprintf(stdout,"[AST][INF]Reached end of data:%d.\n",iVar5);
    }
    goto LAB_000127c0;
  }
  iVar5 = FUN_00011fe0(param_1);
  if (iVar5 == 0) {
    iVar5 = FUN_00012224(param_1);
    if (iVar5 != 0) {
      param_1[0x26] = 2;
      iVar5 = (**(code **)(*(int *)param_1[0x11] + 0x14))((int *)param_1[0x11],3,0);
      if (iVar5 == 0) {
        fprintf(stdout,"[AST][ERR]Failed to seek to %d from %d, ret=%d.\n",3,0,0);
        goto LAB_000127c0;
      }
      pvVar7 = operator_new__((uint)*(ushort *)((int)param_1 + 0x72));
      param2 = (**(code **)(*(int *)param_1[0x11] + 0x18))
                         ((int *)param_1[0x11],pvVar7,*(undefined2 *)((int)param_1 + 0x72));
      if (*(ushort *)((int)param_1 + 0x72) != param2) {
        iVar5 = (**(code **)(*(int *)param_1[0x11] + 0x20))();
        if (iVar5 == 0) {
          fprintf(stdout,"[AST][ERR]Failed to read:%d.\n",param2);
        }
        else {
          fprintf(stdout,"[AST][INF]Reached end of data:%d.\n",param2);
        }
        operator_delete__(pvVar7);
        goto LAB_000127c0;
      }
      bVar4 = FUN_00012488(param_1,pvVar7);
      *(byte *)(param_1 + 1) = bVar4 ^ 1;
      operator_delete__(pvVar7);
    }
    if (*(char *)(param_1 + 1) == '\0') goto LAB_000127ec;
  }
  else {
    param_1[0x26] = 1;
    *(undefined1 *)(param_1 + 1) = 0;
LAB_000127ec:
    fwrite("[AST][INF]parseAacHeader:\n",1,0x1a,stdout);
    fprintf(stdout,"[AST][INF]sampleFrequency=%d\n",param_1[5]);
    fprintf(stdout,"[AST][INF]channelMap=%d(1-Mono/2-Stereo)\n",param_1[6]);
  }
  iVar5 = (**(code **)(*(int *)param_1[0x11] + 0x14))((int *)param_1[0x11],0);
  if (iVar5 != 0) {
    return param_1;
  }
  fprintf(stdout,"[AST][ERR]Failed to seek to %d from %d, ret=%d.\n",0,0,0);
LAB_000127c0:
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}



/* FUNCTION FUN_0001293c @ 0001293c */

undefined1 FUN_0001293c(int param_1)

{
  return *(undefined1 *)(param_1 + 4);
}



/* FUNCTION FUN_00012940 @ 00012940 */

void FUN_00012940(int param_1,size_t param_2)

{
  void *__dest;
  size_t __n;
  void *__src;
  
  *(undefined4 *)(param_1 + 0xc) = 0;
  if ((int)param_2 < 1) {
    if (*(void **)(param_1 + 8) != (void *)0x0) {
      free(*(void **)(param_1 + 8));
    }
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    return;
  }
  __n = *(size_t *)(param_1 + 0x10);
  if ((int)param_2 <= (int)__n) {
    return;
  }
  __dest = malloc(param_2);
  __src = *(void **)(param_1 + 8);
  if (__dest != (void *)0x0 && __src != (void *)0x0) {
    memcpy(__dest,__src,__n);
    free(__src);
  }
  *(void **)(param_1 + 8) = __dest;
  *(size_t *)(param_1 + 0x10) = param_2;
  return;
}



/* FUNCTION FUN_00012998 @ 00012998 */

undefined4 * FUN_00012998(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *param_1 = &DAT_00027dc8;
  *(undefined1 *)(param_1 + 1) = 1;
  param_1[5] = 0;
  param_1[6] = uVar1;
  param_1[7] = uVar2;
  param_1[8] = uVar3;
  param_1[9] = 0;
  param_1[10] = uVar1;
  param_1[0xb] = uVar2;
  param_1[0xc] = uVar3;
  param_1[0xd] = 0;
  param_1[0xe] = uVar1;
  param_1[0xf] = uVar2;
  param_1[0x10] = uVar3;
  FUN_00012940(param_1,0,1,param_1 + 0xd,param_4);
  puVar4 = operator_new(0xc);
  param_1[0x11] = puVar4;
  *puVar4 = &PTR_LAB_00012a78_1_00027e80;
  puVar4[1] = 0;
  *(undefined2 *)(puVar4 + 2) = 4;
  if (param_2 != 0) {
    FUN_000144c0(puVar4,param_2,5);
  }
  return param_1;
}



/* FUNCTION FUN_00012a04 @ 00012a04 */

undefined4 *
FUN_00012a04(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  *param_1 = &DAT_00027dc8;
  FUN_00012940(param_1,0,param_3,&DAT_00027dc8,param_4);
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 0xc))();
    piVar1 = (int *)param_1[0x11];
    if (piVar1 != (int *)0x0) {
      if (*(code **)(*piVar1 + 4) == FUN_00012a68 + 1) {
        operator_delete(piVar1,0xc);
      }
      else {
        (**(code **)(*piVar1 + 4))();
      }
    }
  }
  return param_1;
}



/* FUNCTION FUN_00012a64 @ 00012a64 */

int FUN_00012a64(int param_1)

{
  return param_1 + 0x14;
}



/* FUNCTION FUN_00012a68 @ 00012a68 */

void * FUN_00012a68(void *param_1)

{
  operator_delete(param_1,0xc);
  return param_1;
}



/* FUNCTION FUN_00012ad8 @ 00012ad8 */

int FUN_00012ad8(int param_1)

{
  byte bVar1;
  short sVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  short local_248 [16];
  undefined1 auStack_228 [516];
  
  bVar1 = *(byte *)(param_1 + 0xf1);
  uVar6 = *(uint *)(param_1 + 0xe8);
  uVar5 = *(uint *)(param_1 + 0xec);
  local_248[0] = -1;
  local_248[1] = 0x240;
  local_248[2] = 0x480;
  local_248[3] = 0x180;
  local_248[4] = -1;
  local_248[5] = -1;
  local_248[6] = -1;
  local_248[7] = -1;
  local_248[8] = -1;
  local_248[9] = 0x240;
  local_248[10] = 0x480;
  local_248[0xb] = 0x180;
  local_248[0xc] = -1;
  local_248[0xd] = 0x480;
  local_248[0xe] = 0x480;
  local_248[0xf] = 0x180;
  pvVar3 = memset(auStack_228,0,0x200);
  *(undefined4 *)((int)pvVar3 + 0x34) = 0x200008;
  *(undefined4 *)((int)pvVar3 + 0x54) = 0x300010;
  *(undefined4 *)((int)pvVar3 + 0x44) = 0x400030;
  *(undefined4 *)((int)pvVar3 + 0x5c) = 0x400030;
  *(undefined4 *)((int)pvVar3 + 0x74) = 0x380018;
  *(undefined4 *)((int)pvVar3 + 0x58) = 0x28ffff;
  *(undefined4 *)((int)pvVar3 + 0x94) = 0x400020;
  *(undefined4 *)((int)pvVar3 + 0x20) = 0x8ffff;
  *(undefined4 *)((int)pvVar3 + 0x30) = 0x8ffff;
  *(undefined4 *)((int)pvVar3 + 0x28) = 0xffffffff;
  *(undefined4 *)((int)pvVar3 + 0x2c) = 0xffffffff;
  *(undefined4 *)((int)pvVar3 + 0x48) = 0xffffffff;
  *(undefined4 *)((int)pvVar3 + 0x4c) = 0xffffffff;
  *(undefined4 *)((int)pvVar3 + 0x68) = 0xffffffff;
  *(undefined4 *)((int)pvVar3 + 0x6c) = 0xffffffff;
  *(undefined4 *)((int)pvVar3 + 0x88) = 0xffffffff;
  *(undefined4 *)((int)pvVar3 + 0x8c) = 0xffffffff;
  *(undefined4 *)((int)pvVar3 + 0x24) = 0x200020;
  *(undefined4 *)((int)pvVar3 + 0x3c) = 0x200020;
  *(undefined4 *)((int)pvVar3 + 0x38) = 0x20ffff;
  *(undefined4 *)((int)pvVar3 + 0x80) = 0x20ffff;
  *(undefined4 *)((int)pvVar3 + 0x90) = 0x20ffff;
  *(undefined4 *)((int)pvVar3 + 0x40) = 0x10ffff;
  *(undefined4 *)((int)pvVar3 + 0x50) = 0x10ffff;
  *(undefined4 *)((int)pvVar3 + 0x60) = 0x18ffff;
  *(undefined4 *)((int)pvVar3 + 0x70) = 0x18ffff;
  *(undefined4 *)((int)pvVar3 + 100) = 0x600038;
  *(undefined4 *)((int)pvVar3 + 0x7c) = 0x600038;
  *(undefined4 *)((int)pvVar3 + 0x78) = 0x30ffff;
  *(undefined4 *)((int)pvVar3 + 0x84) = 0x800040;
  *(undefined4 *)((int)pvVar3 + 0x9c) = 0x800040;
  *(undefined4 *)((int)pvVar3 + 0x98) = 0x38ffff;
  *(undefined4 *)((int)pvVar3 + 0xa0) = 0x40ffff;
  *(undefined4 *)((int)pvVar3 + 0xd0) = 0x30ffff;
  *(undefined4 *)((int)pvVar3 + 0xa8) = 0xffffffff;
  *(undefined4 *)((int)pvVar3 + 0xac) = 0xffffffff;
  *(undefined4 *)((int)pvVar3 + 200) = 0xffffffff;
  *(undefined4 *)((int)pvVar3 + 0xcc) = 0xffffffff;
  *(undefined4 *)((int)pvVar3 + 0xe8) = 0xffffffff;
  *(undefined4 *)((int)pvVar3 + 0xec) = 0xffffffff;
  *(undefined4 *)((int)pvVar3 + 0x108) = 0xffffffff;
  *(undefined4 *)((int)pvVar3 + 0x10c) = 0xffffffff;
  *(undefined4 *)((int)pvVar3 + 0xb0) = 0x28ffff;
  *(undefined4 *)((int)pvVar3 + 0xb8) = 0x40ffff;
  *(undefined4 *)((int)pvVar3 + 0xe0) = 0x38ffff;
  *(undefined4 *)((int)pvVar3 + 0xf0) = 0x38ffff;
  *(undefined4 *)((int)pvVar3 + 0x100) = 0x40ffff;
  *(undefined4 *)((int)pvVar3 + 0x110) = 0x40ffff;
  *(undefined4 *)((int)pvVar3 + 0x114) = 0x800040;
  *(undefined4 *)((int)pvVar3 + 0xb4) = 0x500028;
  *(undefined4 *)((int)pvVar3 + 0xd4) = 0x600030;
  *(undefined4 *)((int)pvVar3 + 0xf4) = 0x700038;
  *(undefined4 *)((int)pvVar3 + 0x104) = 0x1000080;
  *(undefined2 *)((int)pvVar3 + 0x11c) = 0x80;
  *(undefined2 *)((int)pvVar3 + 0x11e) = 0x100;
  *(undefined4 *)((int)pvVar3 + 0xa4) = 0xa00050;
  *(undefined4 *)((int)pvVar3 + 0xbc) = 0xa00050;
  *(undefined4 *)((int)pvVar3 + 0xc0) = 0x50ffff;
  *(undefined4 *)((int)pvVar3 + 0xd8) = 0x50ffff;
  *(undefined4 *)((int)pvVar3 + 0xc4) = 0xc00060;
  *(undefined4 *)((int)pvVar3 + 0xdc) = 0xc00060;
  *(undefined4 *)((int)pvVar3 + 0xe4) = 0xe00070;
  *(undefined4 *)((int)pvVar3 + 0xfc) = 0xe00070;
  *(undefined4 *)((int)pvVar3 + 0xf8) = 0x60ffff;
  *(undefined4 *)((int)pvVar3 + 0x118) = 0x70ffff;
  *(undefined4 *)((int)pvVar3 + 0x120) = 0x80ffff;
  *(undefined4 *)((int)pvVar3 + 0x128) = 0xffffffff;
  *(undefined4 *)((int)pvVar3 + 300) = 0xffffffff;
  *(undefined4 *)((int)pvVar3 + 0x148) = 0xffffffff;
  *(undefined4 *)((int)pvVar3 + 0x14c) = 0xffffffff;
  *(undefined4 *)((int)pvVar3 + 0x168) = 0xffffffff;
  *(undefined4 *)((int)pvVar3 + 0x16c) = 0xffffffff;
  *(undefined4 *)((int)pvVar3 + 0x188) = 0xffffffff;
  *(undefined4 *)((int)pvVar3 + 0x18c) = 0xffffffff;
  *(undefined4 *)((int)pvVar3 + 0x130) = 0x50ffff;
  *(undefined4 *)((int)pvVar3 + 0x138) = 0x80ffff;
  *(undefined4 *)((int)pvVar3 + 0x150) = 0x60ffff;
  *(undefined4 *)((int)pvVar3 + 0x160) = 0x70ffff;
  *(undefined4 *)((int)pvVar3 + 0x170) = 0x70ffff;
  *(undefined4 *)((int)pvVar3 + 0x180) = 0x80ffff;
  *(undefined4 *)((int)pvVar3 + 400) = 0x80ffff;
  *(undefined4 *)((int)pvVar3 + 0x134) = 0x900050;
  *(undefined4 *)((int)pvVar3 + 0x154) = 0xa00060;
  *(undefined4 *)((int)pvVar3 + 0x174) = 0xb00070;
  *(undefined4 *)((int)pvVar3 + 0x178) = 0xc0ffff;
  *(undefined4 *)((int)pvVar3 + 0x194) = 0xc00080;
  *(undefined4 *)((int)pvVar3 + 0x198) = 0xe0ffff;
  *(undefined4 *)((int)pvVar3 + 0x124) = 0x12000a0;
  *(undefined4 *)((int)pvVar3 + 0x13c) = 0x12000a0;
  *(undefined4 *)((int)pvVar3 + 0x140) = 0xa0ffff;
  *(undefined4 *)((int)pvVar3 + 0x158) = 0xa0ffff;
  *(undefined4 *)((int)pvVar3 + 0x144) = 0x14000c0;
  *(undefined4 *)((int)pvVar3 + 0x15c) = 0x14000c0;
  *(undefined4 *)((int)pvVar3 + 0x164) = 0x16000e0;
  *(undefined4 *)((int)pvVar3 + 0x17c) = 0x16000e0;
  *(undefined4 *)((int)pvVar3 + 0x184) = 0x1800100;
  *(undefined4 *)((int)pvVar3 + 0x19c) = 0x1800100;
  *(undefined4 *)((int)pvVar3 + 0x1a0) = 0x100ffff;
  *(undefined4 *)((int)pvVar3 + 0x1a4) = 0x1a00140;
  sVar2 = local_248[(uVar6 & 0xff) * 4 + (uVar5 & 0xff)];
  *(undefined4 *)((int)pvVar3 + 0x1b8) = 0x100ffff;
  *(undefined4 *)((int)pvVar3 + 0x1bc) = 0x1a00140;
  *(undefined4 *)((int)pvVar3 + 0x1d0) = 0xa0ffff;
  *(undefined4 *)((int)pvVar3 + 0x1a8) = 0xffffffff;
  *(undefined4 *)((int)pvVar3 + 0x1ac) = 0xffffffff;
  *(undefined4 *)((int)pvVar3 + 0x1c8) = 0xffffffff;
  *(undefined4 *)((int)pvVar3 + 0x1cc) = 0xffffffff;
  *(undefined4 *)((int)pvVar3 + 0x1e0) = 0xffffffff;
  *(undefined4 *)((int)pvVar3 + 0x1e4) = 0xffffffff;
  *(undefined4 *)((int)pvVar3 + 0x1e8) = 0xffffffff;
  *(undefined4 *)((int)pvVar3 + 0x1ec) = 0xffffffff;
  *(undefined4 *)((int)pvVar3 + 0x1f0) = 0xffffffff;
  *(undefined4 *)((int)pvVar3 + 500) = 0xffffffff;
  *(undefined4 *)((int)pvVar3 + 0x1f8) = 0xffffffff;
  *(undefined4 *)((int)pvVar3 + 0x1fc) = 0xffffffff;
  *(undefined4 *)((int)pvVar3 + 0x1b0) = 0x90ffff;
  *(undefined4 *)((int)pvVar3 + 0x1b4) = 0xe00090;
  *(undefined4 *)((int)pvVar3 + 0x1d4) = 0x10000a0;
  *(undefined4 *)((int)pvVar3 + 0x1c0) = 0x140ffff;
  *(undefined4 *)((int)pvVar3 + 0x1d8) = 0x140ffff;
  *(undefined4 *)((int)pvVar3 + 0x1c4) = 0x1c00180;
  *(undefined4 *)((int)pvVar3 + 0x1dc) = 0x1c00180;
  iVar4 = __aeabi_idiv((int)*(short *)((int)pvVar3 +
                                      (((uint)bVar1 * 4 + (uVar6 & 0xff)) * 4 + (uVar5 & 0xff)) * 2)
                       * (int)sVar2 * 1000 >> 3,*(undefined4 *)(param_1 + 0x14));
  return iVar4 + (uint)*(byte *)(param_1 + 0xf3);
}



/* FUNCTION FUN_00012e44 @ 00012e44 */

undefined4 * FUN_00012e44(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00012e44_1_00027df4;
  FUN_00012a04();
  return param_1;
}



/* FUNCTION FUN_00012e64 @ 00012e64 */

void * FUN_00012e64(void *param_1)

{
  FUN_00012e44();
  operator_delete(param_1,0x104);
  return param_1;
}



/* FUNCTION FUN_00012e7c @ 00012e7c */

undefined4 FUN_00012e7c(int param_1,int param_2)

{
  int iVar1;
  int *__dest;
  int *piVar3;
  int *piVar2;
  int aiStack_284 [63];
  int aiStack_188 [92];
  
  __dest = aiStack_284;
  memcpy(__dest,&DAT_000153c8,0xfc);
  memcpy(aiStack_188,
         "CNEACIPAMMOCRMOCRCNEAUQEOCTEBOEGDIRGSLPIKNILIDCMTLLMENWOVIRPTNCPMPOPSSOPFUBRDAVRBRVRTLYSCTYSBLATMPBTMOCTNOCTPOCTTADTYLDTCNETTXETTLFTEMIT1TIT2TIT3TITYEKTNALTNELTDEMTLAOTNFOTYLOTEPOTYROTNWOT1EPT2EPT3EPT4EPTSOPTBUPTKCRTADRTNSRTOSRTZISTCRSTESSTREYTXXXTDIFURESUTLSUMOCWPOCWFAOWRAOWSAOWSROWYAPWBUPWXXXWIPSA2UQE2AVRKEESNGISNEDTRODTCRDTLRDTGTDTLPITLCMTOOMTORPTAOSTPOSTTOSTTSST18Mp3AudioDataReader"
         ,0x170);
  if (param_2 == 2) {
    iVar1 = 0x3f;
  }
  else {
    iVar1 = 0x5c;
    __dest = aiStack_188;
  }
  piVar2 = __dest;
  do {
    piVar3 = piVar2 + 1;
    if (*piVar2 == param_1) {
      return 1;
    }
    piVar2 = piVar3;
  } while (piVar3 != __dest + iVar1);
  return 0;
}



/* FUNCTION FUN_00012ee0 @ 00012ee0 */

void FUN_00012ee0(int param_1)

{
  *(undefined4 *)(param_1 + 0x28) = 2;
  if (*(char *)(param_1 + 0xec) == '\x02') {
    *(undefined4 *)(param_1 + 0x28) = 1;
    return;
  }
  if (*(char *)(param_1 + 0xec) == '\x03') {
    *(undefined4 *)(param_1 + 0x28) = 0;
    return;
  }
  return;
}



/* FUNCTION FUN_00012f00 @ 00012f00 */

undefined4 FUN_00012f00(int param_1)

{
  *(undefined1 *)(param_1 + 0x68) = 0;
  *(undefined1 *)(param_1 + 0x86) = 0;
  *(undefined1 *)(param_1 + 0xa4) = 0;
  *(undefined1 *)(param_1 + 0xa8) = 0;
  *(undefined1 *)(param_1 + 0xc4) = 0;
  if (((*(char *)(param_1 + 0x48) == 'T') && (*(char *)(param_1 + 0x49) == 'A')) &&
     (*(char *)(param_1 + 0x4a) == 'G')) {
    fprintf(stdout,"[AST][INF]ID3V1, title:%s\n",(char *)(param_1 + 0x4b));
    fprintf(stdout,"[AST][INF]ID3V1, artist:%s\n",(char *)(param_1 + 0x69));
    fprintf(stdout,"[AST][INF]ID3V1, album:%s\n",(char *)(param_1 + 0x87));
    fprintf(stdout,"[AST][INF]ID3V1, year:%s\n",(char *)(param_1 + 0xa5));
    fprintf(stdout,"[AST][INF]ID3V1, comment:%s\n",(char *)(param_1 + 0xa9));
    fprintf(stdout,"[AST][INF]ID3V1, track:%d\n",(uint)*(byte *)(param_1 + 0xc6));
    fprintf(stdout,"[AST][INF]ID3V1, genre:%d\n",(uint)*(byte *)(param_1 + 199));
    return 1;
  }
  fprintf(stdout,"[AST][ERR]Mismatched \'TAG\' chunk:%c%c%c\n",*(uchar *)(param_1 + 0x48),
          *(uchar *)(param_1 + 0x49),*(uchar *)(param_1 + 0x4a));
  return 0;
}



/* FUNCTION FUN_00012ff0 @ 00012ff0 */

undefined4 FUN_00012ff0(int param_1)

{
  byte bVar1;
  byte bVar2;
  int param2;
  int iVar3;
  uint uVar4;
  byte *local_30;
  byte local_2c [16];
  
  local_30 = local_2c;
  local_2c[8] = 0;
  local_2c[9] = 0;
  local_2c[0] = 0;
  local_2c[1] = 0;
  local_2c[2] = 0;
  local_2c[3] = 0;
  local_2c[4] = 0;
  local_2c[5] = 0;
  local_2c[6] = 0;
  local_2c[7] = 0;
  param2 = (**(code **)(**(int **)(param_1 + 0x44) + 0x18))(*(int **)(param_1 + 0x44),local_30,10);
  if (param2 == 10) {
    bVar1 = local_30[2];
    *(undefined2 *)(param_1 + 200) = *(undefined2 *)local_30;
    *(byte *)(param_1 + 0xca) = bVar1;
    uVar4 = FUN_000143d4(&local_30,3,1,"magicID3",1);
    if (uVar4 == 0x494433) {
      bVar2 = *local_30;
      *(byte *)(param_1 + 0xcb) = bVar2;
      bVar1 = local_30[1];
      *(byte *)(param_1 + 0xcc) = bVar1;
      *(byte *)(param_1 + 0xcd) = local_30[2];
      uVar4 = (local_30[3] & 0x7f) << 0x15 | (local_30[4] & 0x7f) << 0xe | local_30[6] & 0x7f |
              (local_30[5] & 0x7f) << 7;
      *(uint *)(param_1 + 0xd0) = uVar4;
      local_30 = local_30 + 3;
      fprintf(stdout,"[AST][INF]Version: ID3V2.%d.%d headerSize=%d\n",(uint)bVar2,(uint)bVar1,uVar4)
      ;
      return 1;
    }
    fprintf(stdout,"[AST][INF]MP3 file magic(ID3) mismatch(%08X != %08X).\n",uVar4,0x494433);
    return 0;
  }
  iVar3 = (**(code **)(**(int **)(param_1 + 0x44) + 0x20))();
  if (iVar3 == 0) {
    fprintf(stdout,"[AST][ERR]Failed to read:%d.\n",param2);
    return 0;
  }
  fprintf(stdout,"[AST][INF]Reached end of data:%d.\n",param2);
  return 0;
}



/* FUNCTION FUN_00013130 @ 00013130 */

void FUN_00013130(int param_1,undefined4 *param_2,int param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *local_1c;
  
  *(undefined4 *)(param_1 + 0xd4) = *param_2;
  local_1c = param_2;
  uVar2 = FUN_000143d4(&local_1c,4,1,"tagId",1);
  if (param_3 == 2) {
    uVar3 = FUN_000143d4(&local_1c,2,1,&DAT_000151b4,0);
    *(undefined4 *)(param_1 + 0xd8) = uVar3;
    FUN_00012e7c(uVar2,2);
    return;
  }
  uVar3 = FUN_000143d4(&local_1c,4,1,&DAT_000151b4,0);
  *(undefined4 *)(param_1 + 0xd8) = uVar3;
  uVar1 = FUN_000143d4(&local_1c,2,1,&DAT_000151bc,1);
  *(undefined2 *)(param_1 + 0xdc) = uVar1;
  FUN_00012e7c(uVar2,param_3);
  return;
}



/* FUNCTION FUN_000131cc @ 000131cc */

undefined4 FUN_000131cc(int *param_1)

{
  undefined1 uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined1 local_25;
  int *local_24;
  
  local_24 = param_1 + 0x38;
  iVar3 = (**(code **)(*(int *)param_1[0x11] + 0x18))((int *)param_1[0x11],local_24,4);
  if (iVar3 == 4) {
    local_25 = 8;
    uVar2 = FUN_000142e8(&local_24,0xb,&local_25,"syncWord",1);
    *(ushort *)(param_1 + 0x39) = uVar2;
    if (uVar2 != 0x7ff) {
      fprintf(stdout,"[AST][INF]MP3 file sync word mismatch(%03X != %03X).\n",(uint)uVar2,0x7ff);
      return 0;
    }
    iVar3 = FUN_000142e8(&local_24,2,&local_25,"version",0);
    param_1[0x3a] = iVar3;
    iVar3 = FUN_000142e8(&local_24,2,&local_25,"layer",0);
    param_1[0x3b] = iVar3;
    iVar3 = FUN_000142e8(&local_24,1,&local_25,"errorProtection",0);
    *(bool *)(param_1 + 0x3c) = iVar3 != 0;
    uVar1 = FUN_000142e8(&local_24,4,&local_25,"bitRateIndex",0);
    *(undefined1 *)((int)param_1 + 0xf1) = uVar1;
    uVar1 = FUN_000142e8(&local_24,2,&local_25,"samplingFrequencyIndex",0);
    *(undefined1 *)((int)param_1 + 0xf2) = uVar1;
    uVar1 = FUN_000142e8(&local_24,1,&local_25,"padding",0);
    *(undefined1 *)((int)param_1 + 0xf3) = uVar1;
    uVar1 = FUN_000142e8(&local_24,1,&local_25,"reserved",0);
    *(undefined1 *)(param_1 + 0x3d) = uVar1;
    iVar3 = FUN_000142e8(&local_24,2,&local_25,&DAT_0001522c,0);
    param_1[0x3e] = iVar3;
    uVar1 = FUN_000142e8(&local_24,2,&local_25,"modeExtension",0);
    *(undefined1 *)(param_1 + 0x3f) = uVar1;
    iVar3 = FUN_000142e8(&local_24,1,&local_25,"copyRight",0);
    *(bool *)((int)param_1 + 0xfd) = iVar3 != 0;
    iVar3 = FUN_000142e8(&local_24,1,&local_25,"original",0);
    *(bool *)((int)param_1 + 0xfe) = iVar3 != 0;
    iVar3 = FUN_000142e8(&local_24,2,&local_25,"emphasis",0);
    pcVar5 = *(code **)(*param_1 + 8);
    param_1[0x40] = iVar3;
    (*pcVar5)(param_1,*(undefined1 *)((int)param_1 + 0xf2));
    (**(code **)(*param_1 + 0xc))(param_1,(char)param_1[0x3e]);
    FUN_00012ee0(param_1);
    if ((param_1[6] == 0) || (param_1[5] < 0)) {
      uVar6 = 0;
      fwrite("[AST][ERR]Failed to map channel and sample rate.\n",1,0x31,stdout);
    }
    else {
      uVar6 = 1;
    }
  }
  else {
    iVar4 = (**(code **)(*(int *)param_1[0x11] + 0x20))();
    if (iVar4 != 0) {
      fprintf(stdout,"[AST][INF]Reached end of data:%d.\n",iVar3);
      return 0;
    }
    fprintf(stdout,"[AST][ERR]Failed to read:%d.\n",iVar3);
    uVar6 = 0;
  }
  return uVar6;
}



/* FUNCTION FUN_00013428 @ 00013428 */

int * FUN_00013428(int *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  param_1[3] = 0;
  bVar1 = FUN_000131cc();
  *(byte *)(param_1 + 1) = bVar1 ^ 1;
  if ((bVar1 ^ 1) != 0) {
    fwrite("[AST][ERR]Failed to parse MP3 data frame header.\n",1,0x31,stdout);
    return param_1 + 2;
  }
  iVar2 = (**(code **)(*param_1 + 0x10))(param_1);
  if (iVar2 < 4) {
    fprintf(stdout,"[AST][ERR]Invalid frame length(%d).\n",iVar2);
    return param_1 + 2;
  }
  FUN_00012940(param_1,iVar2);
  *(int *)param_1[2] = param_1[0x38];
  iVar3 = (**(code **)(*(int *)param_1[0x11] + 0x18))
                    ((int *)param_1[0x11],param_1[2] + 4,iVar2 + -4);
  if (iVar2 + -4 != iVar3) {
    iVar2 = (**(code **)(*(int *)param_1[0x11] + 0x20))();
    if (iVar2 == 0) {
      fprintf(stdout,"[AST][ERR]Failed to read:%d.\n",iVar3);
    }
    else {
      fprintf(stdout,"[AST][INF]Reached end of data:%d.\n",iVar3);
    }
    iVar2 = iVar3 + 4;
    iVar3 = (**(code **)(*(int *)param_1[0x11] + 0x20))();
    if (iVar3 == 0) {
      return param_1 + 2;
    }
  }
  param_1[3] = iVar2;
  return param_1 + 2;
}



/* FUNCTION FUN_0001350c @ 0001350c */

int FUN_0001350c(int param_1,int param_2)

{
  void *pvVar1;
  int param2;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_34;
  undefined4 local_30;
  undefined2 local_2c;
  
  if (param_2 == 2) {
    iVar3 = 6;
  }
  else {
    iVar3 = 10;
  }
  iVar4 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  while( true ) {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x44) + 0x18))
                      (*(int **)(param_1 + 0x44),&local_34,iVar3);
    if (iVar3 != iVar2) {
      iVar3 = (**(code **)(**(int **)(param_1 + 0x44) + 0x20))();
      if (iVar3 == 0) {
        fprintf(stdout,"[AST][ERR]Failed to read:%d.\n",iVar2);
        return iVar4;
      }
      fprintf(stdout,"[AST][INF]Reached end of data:%d.\n",iVar2);
      return iVar4;
    }
    iVar2 = FUN_00013130(param_1,&local_34,param_2);
    if (iVar2 == 0) {
      return iVar4;
    }
    iVar2 = *(int *)(param_1 + 0xd8);
    if (iVar2 < 1) break;
    pvVar1 = operator_new__(iVar2 + 1);
    param2 = (**(code **)(**(int **)(param_1 + 0x44) + 0x18))
                       (*(int **)(param_1 + 0x44),pvVar1,iVar2);
    if (iVar2 != param2) {
      iVar3 = (**(code **)(**(int **)(param_1 + 0x44) + 0x20))(*(int **)(param_1 + 0x44),pvVar1);
      if (iVar3 == 0) {
        fprintf(stdout,"[AST][ERR]Failed to read:%d.\n",param2);
      }
      else {
        fprintf(stdout,"[AST][INF]Reached end of data:%d.\n",param2);
      }
      operator_delete__(pvVar1);
      return iVar4;
    }
    *(undefined1 *)((int)pvVar1 + iVar2) = 0;
    FUN_00014724(param_1 + 0xd4,pvVar1,iVar2);
    operator_delete__(pvVar1);
    iVar4 = iVar4 + iVar2 + iVar3;
  }
  return iVar4;
}



/* FUNCTION FUN_00013638 @ 00013638 */

byte FUN_00013638(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = (**(code **)(**(int **)(param_1 + 0x44) + 0x14))(*(int **)(param_1 + 0x44),param_2,0);
  if (iVar2 == 0) {
    fprintf(stdout,"[AST][ERR]Failed to seek to %d from %d, ret=%d.\n",param_2,0,0);
    return 0;
  }
  bVar1 = FUN_000131cc(param_1);
  return bVar1 ^ 1;
}



/* FUNCTION FUN_0001368c @ 0001368c */

undefined4 * FUN_0001368c(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_00012998();
  *param_1 = &PTR_FUN_00012e44_1_00027df4;
  memset(param_1 + 0x12,0,0x80);
  *(undefined8 *)(param_1 + 0x32) = 0;
  *(undefined8 *)(param_1 + 0x33) = 0;
  *(undefined8 *)(param_1 + 0x35) = 0;
  *(undefined8 *)(param_1 + 0x36) = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0x3b] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0x3c] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0x3d] = 0;
  param_1[0x3e] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0x3f] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0x40] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar1 = (**(code **)(*(int *)param_1[0x11] + 0x24))();
  if (iVar1 == 0) {
    return param_1;
  }
  iVar1 = FUN_00012ff0(param_1);
  if (iVar1 == 0) {
    fwrite("[AST][INF]Found no ID3V2 header, treat as raw data frame.\n",1,0x3a,stdout);
    iVar2 = FUN_00013638(param_1,0);
    iVar1 = 0;
LAB_0001373a:
    *(char *)(param_1 + 1) = (char)iVar2;
    if (iVar2 != 0) {
      *(undefined1 *)(param_1 + 1) = 1;
      return param_1;
    }
  }
  else {
    iVar1 = FUN_0001350c(param_1,*(undefined1 *)((int)param_1 + 0xcb));
    if (iVar1 < 0) goto LAB_00013714;
    iVar1 = iVar1 + 10;
    iVar2 = FUN_00013638(param_1,iVar1);
    *(char *)(param_1 + 1) = (char)iVar2;
    if (iVar2 != 0) {
      fwrite("[AST][INF]Skip fill bytes to find first data frame.\n",1,0x34,stdout);
      iVar1 = param_1[0x34] + 10;
      iVar2 = FUN_00013638(param_1,iVar1);
      goto LAB_0001373a;
    }
  }
  fwrite("[AST][INF]parseMp3DataFrameHeader:\n",1,0x23,stdout);
  fprintf(stdout,"[AST][INF]sampleFrequency=%d\n",param_1[5]);
  fprintf(stdout,"[AST][INF]channelMap=%d(1-Mono/2-Stereo)\n",param_1[6]);
  iVar2 = (**(code **)(*(int *)param_1[0x11] + 0x14))((int *)param_1[0x11],0xffffff80,2);
  if (iVar2 == 0) {
    fprintf(stdout,"[AST][ERR]Failed to seek to %d from %d, ret=%d.\n",-0x80,2,0);
  }
  else {
    iVar2 = (**(code **)(*(int *)param_1[0x11] + 0x18))((int *)param_1[0x11],param_1 + 0x12,0x80);
    if (iVar2 == 0x80) {
      FUN_00012f00(param_1);
    }
    else {
      iVar3 = (**(code **)(*(int *)param_1[0x11] + 0x20))();
      if (iVar3 == 0) {
        fprintf(stdout,"[AST][ERR]Failed to read:%d.\n",iVar2);
      }
      else {
        fprintf(stdout,"[AST][INF]Reached end of data:%d.\n",iVar2);
      }
    }
    iVar2 = (**(code **)(*(int *)param_1[0x11] + 0x14))((int *)param_1[0x11],iVar1,0);
    if (iVar2 != 0) {
      return param_1;
    }
    fprintf(stdout,"[AST][ERR]Failed to seek to %d from %d, ret=%d.\n",iVar1,0,0);
  }
LAB_00013714:
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}



/* FUNCTION FUN_0001391c @ 0001391c */

undefined4 * FUN_0001391c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0001391c_1_00027e20;
  FUN_00012a04();
  return param_1;
}



/* FUNCTION FUN_0001393c @ 0001393c */

void * FUN_0001393c(void *param_1)

{
  FUN_0001391c();
  operator_delete(param_1,0x6c);
  return param_1;
}



/* FUNCTION FUN_00013950 @ 00013950 */

void FUN_00013950(int param_1)

{
  *(undefined1 *)(param_1 + 0x2c) = 0;
  *(undefined1 *)(param_1 + 0x2d) = *(undefined1 *)(param_1 + 0x60);
  return;
}



/* FUNCTION FUN_00013960 @ 00013960 */

undefined4 FUN_00013960(int *param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  uint param2;
  code *pcVar4;
  int *piVar5;
  undefined1 local_25;
  int local_24 [2];
  
  piVar5 = param_1 + 0x12;
  iVar2 = (**(code **)(*(int *)param_1[0x11] + 0x18))((int *)param_1[0x11],piVar5,7);
  if (iVar2 != 7) {
    iVar3 = (**(code **)(*(int *)param_1[0x11] + 0x20))();
    if (iVar3 == 0) {
      fprintf(stdout,"[AST][ERR]Failed to read:%d.\n",iVar2);
      return 0;
    }
    fprintf(stdout,"[AST][INF]Reached end of data:%d.\n",iVar2);
    return 0;
  }
  param2 = (uint)*(byte *)(param_1 + 0x12);
  param_1[0x19] = 0;
  if (CONCAT11(*(byte *)(param_1 + 0x12),*(undefined1 *)((int)param_1 + 0x49)) == 0x55aa) {
    param2 = (uint)*(byte *)((int)param_1 + 0x4b);
    piVar5 = (int *)((int)param_1 + 0x4b);
    *(undefined2 *)(param_1 + 0x1a) = 0x55aa;
    param_1[0x19] = 3;
    *(bool *)((int)param_1 + 0x6a) = *(char *)((int)param_1 + 0x4a) != '\0';
    if (param2 != 0xad) goto LAB_000139c8;
    param2 = 0xad;
  }
  else if (param2 != 0xad) {
LAB_000139c8:
    if (param2 != 0x9c) {
      fprintf(stdout,"[AST][ERR]SBC/MSBC file sync word error(syncWord=%02X).\n",param2);
      return 0;
    }
    *(undefined1 *)(param_1 + 0x14) = 0x9c;
    *(undefined1 *)(param_1 + 0x18) = 0;
    local_24[0] = (int)piVar5 + 1;
    local_25 = 8;
    uVar1 = FUN_000142e8(local_24,2,&local_25,"samplingFrequencyIndex",0);
    *(undefined1 *)((int)param_1 + 0x51) = uVar1;
    uVar1 = FUN_000142e8(local_24,2,&local_25,"blocksIndex",0);
    *(undefined1 *)((int)param_1 + 0x52) = uVar1;
    iVar2 = FUN_000142e8(local_24,2,&local_25,"channelMode",0);
    param_1[0x15] = iVar2;
    iVar2 = FUN_000142e8(local_24,1,&local_25,"allocationMethod",0);
    param_1[0x16] = iVar2;
    uVar1 = FUN_000142e8(local_24,1,&local_25,"subBandsIndex",0);
    *(undefined1 *)(param_1 + 0x17) = uVar1;
    *(undefined1 *)((int)param_1 + 0x5d) = *(undefined1 *)((int)piVar5 + 2);
    uVar1 = *(undefined1 *)((int)piVar5 + 3);
    *(char *)((int)param_1 + 0x61) = (*(char *)((int)param_1 + 0x52) + '\x01') * '\x04';
    *(undefined1 *)((int)param_1 + 0x5e) = uVar1;
    goto LAB_00013ab2;
  }
  *(short *)(param_1 + 0x14) = (short)param2;
  *(undefined1 *)((int)param_1 + 0x52) = 0;
  *(undefined1 *)(param_1 + 0x18) = 1;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  *(undefined2 *)(param_1 + 0x17) = 0x1a01;
  uVar1 = *(undefined1 *)((int)piVar5 + 3);
  *(undefined1 *)((int)param_1 + 0x61) = 0xf;
  *(undefined1 *)((int)param_1 + 0x5e) = uVar1;
LAB_00013ab2:
  iVar2 = (**(code **)(*param_1 + 0x10))(param_1);
  pcVar4 = *(code **)(*param_1 + 8);
  param_1[0x19] = param_1[0x19] + iVar2;
  (*pcVar4)(param_1,*(undefined1 *)((int)param_1 + 0x51));
  (**(code **)(*param_1 + 0xc))(param_1,(char)param_1[0x15]);
  FUN_00013950(param_1);
  if (param_1[6] == 0) {
    fwrite("[AST][ERR]Failed to map channel.\n",1,0x21,stdout);
    return 0;
  }
  return 1;
}



/* FUNCTION FUN_00013b6c @ 00013b6c */

undefined4 * FUN_00013b6c(undefined4 *param_1)

{
  byte bVar1;
  int iVar2;
  
  FUN_00012998();
  param_1[0x12] = 0;
  *(undefined2 *)(param_1 + 0x18) = 0;
  *(undefined4 *)((int)param_1 + 0x4b) = 0;
  *param_1 = &PTR_FUN_0001391c_1_00027e20;
  param_1[0x19] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0x16] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0x17] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0x1a] = 0;
  iVar2 = (**(code **)(*(int *)param_1[0x11] + 0x24))();
  if (iVar2 != 0) {
    bVar1 = FUN_00013960(param_1);
    *(byte *)(param_1 + 1) = bVar1 ^ 1;
    if ((bVar1 ^ 1) == 0) {
      fwrite("[AST][INF]parseSbcSyncAndFixedHeader:\n",1,0x26,stdout);
      fprintf(stdout,"[AST][INF]sampleFrequency=%d\n",param_1[5]);
      fprintf(stdout,"[AST][INF]channelMap=%d(1-Mono/2-Stereo)\n",param_1[6]);
    }
    iVar2 = (**(code **)(*(int *)param_1[0x11] + 0x14))((int *)param_1[0x11],0);
    if (iVar2 == 0) {
      fprintf(stdout,"[AST][ERR]Failed to seek to %d from %d, ret=%d.\n",0,0,0);
      *(undefined1 *)(param_1 + 1) = 1;
      return param_1;
    }
  }
  return param_1;
}



/* FUNCTION FUN_00013c40 @ 00013c40 */

int FUN_00013c40(int param_1)

{
  undefined1 uVar1;
  byte bVar2;
  int param2;
  undefined4 *puVar3;
  int iVar4;
  
  *(undefined4 *)(param_1 + 0xc) = 0;
  bVar2 = FUN_00013960();
  *(byte *)(param_1 + 4) = bVar2 ^ 1;
  if ((bVar2 ^ 1) == 0) {
    iVar4 = *(int *)(param_1 + 100);
    if (6 < iVar4) {
      FUN_00012940(param_1,iVar4);
      puVar3 = *(undefined4 **)(param_1 + 8);
      *puVar3 = *(undefined4 *)(param_1 + 0x48);
      uVar1 = *(undefined1 *)(param_1 + 0x4e);
      *(undefined2 *)(puVar3 + 1) = *(undefined2 *)(param_1 + 0x4c);
      *(undefined1 *)((int)puVar3 + 6) = uVar1;
      param2 = (**(code **)(**(int **)(param_1 + 0x44) + 0x18))
                         (*(int **)(param_1 + 0x44),*(int *)(param_1 + 8) + 7,iVar4 + -7);
      if (iVar4 + -7 != param2) {
        iVar4 = (**(code **)(**(int **)(param_1 + 0x44) + 0x20))();
        if (iVar4 == 0) {
          fprintf(stdout,"[AST][ERR]Failed to read:%d.\n",param2);
        }
        else {
          fprintf(stdout,"[AST][INF]Reached end of data:%d.\n",param2);
        }
        iVar4 = (**(code **)(**(int **)(param_1 + 0x44) + 0x20))();
        if (iVar4 == 0) goto LAB_00013cd6;
        iVar4 = param2 + 7;
      }
      *(int *)(param_1 + 0xc) = iVar4;
      return param_1 + 8;
    }
    fprintf(stdout,"[AST][ERR]Invalid frame length(%d).\n",iVar4);
  }
LAB_00013cd6:
  return param_1 + 8;
}



/* FUNCTION FUN_00013d54 @ 00013d54 */

undefined4 * FUN_00013d54(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00013d54_1_00027e4c;
  FUN_00012a04();
  return param_1;
}



/* FUNCTION FUN_00013d74 @ 00013d74 */

void * FUN_00013d74(void *param_1)

{
  FUN_00013d54();
  operator_delete(param_1,0x78);
  return param_1;
}



/* FUNCTION FUN_00013e24 @ 00013e24 */

void FUN_00013e24(int param_1)

{
  uint uVar1;
  
  uVar1 = (uint)*(ushort *)(param_1 + 0x6a);
  if (((uVar1 != 0x10) && (uVar1 != 0x20)) && (uVar1 != 8)) {
    uVar1 = 0;
  }
  *(uint *)(param_1 + 0x1c) = uVar1;
  *(uint *)(param_1 + 0x20) = (uint)*(ushort *)(param_1 + 0x68);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 100);
  return;
}



/* FUNCTION FUN_00013e44 @ 00013e44 */

int FUN_00013e44(int *param_1)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  int *__ptr;
  size_t param2;
  int iVar4;
  size_t __size;
  int *local_38;
  int local_34 [3];
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  local_34[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_34[0] = 0;
  local_34[1] = 0;
  local_38 = local_34;
  iVar2 = (**(code **)(*(int *)param_1[0x11] + 0x18))((int *)param_1[0x11],local_38,0x14);
  if (iVar2 == 0x14) {
    param_1[0x12] = *local_38;
    uVar3 = FUN_000143d4(&local_38,4,1,"magicRIFF",1);
    if (uVar3 == 0x52494646) {
      iVar2 = FUN_000143d4(&local_38,4,0,"riffSize",0);
      param_1[0x13] = iVar2;
      param_1[0x14] = *local_38;
      uVar3 = FUN_000143d4(&local_38,4,1,"magicWAVE",1);
      if (uVar3 == 0x57415645) {
        param_1[0x15] = *local_38;
        uVar3 = FUN_000143d4(&local_38,4,1,"magicfmt ",1);
        if (uVar3 == 0x666d7420) {
          iVar2 = FUN_000143d4(&local_38,4,0,"formatSize",0);
          param_1[0x16] = iVar2;
          iVar2 = (int)(short)((short)iVar2 + -0x10);
          if (iVar2 < 0) {
            fprintf(stdout,"[AST][ERR]Extra format data length is negative:%d\n",iVar2);
          }
          else {
            __size = iVar2 + 0x18;
            __ptr = malloc(__size);
            if (__ptr == (int *)0x0) {
              fprintf(stdout,"[AST][ERR]AST assert fail, [%s][%d]\n","parseWavHeader",0xa3);
            }
            param2 = (**(code **)(*(int *)param_1[0x11] + 0x18))((int *)param_1[0x11],__ptr,__size);
            if (__size == param2) {
              local_38 = __ptr;
              uVar1 = FUN_000143d4(&local_38,2,0,"compressionCode",0);
              *(undefined2 *)(param_1 + 0x17) = uVar1;
              uVar1 = FUN_000143d4(&local_38,2,0,"numChannels",0);
              *(undefined2 *)((int)param_1 + 0x5e) = uVar1;
              iVar4 = FUN_000143d4(&local_38,4,0,"sampleRate",0);
              param_1[0x18] = iVar4;
              iVar4 = FUN_000143d4(&local_38,4,0,"bytesPerSecond",0);
              param_1[0x19] = iVar4;
              uVar1 = FUN_000143d4(&local_38,2,0,"blockAlign",0);
              *(undefined2 *)(param_1 + 0x1a) = uVar1;
              uVar1 = FUN_000143d4(&local_38,2,0,"bitsPerSample",0);
              *(undefined2 *)((int)param_1 + 0x6a) = uVar1;
              local_38 = (int *)((int)local_38 + iVar2);
              param_1[0x1b] = *local_38;
              uVar3 = FUN_000143d4(&local_38,4,1,"magicdata",1);
              if (uVar3 == 0x64617461) {
                iVar4 = FUN_000143d4(&local_38,4,0,"dataSize",0);
                param_1[0x1c] = iVar4;
                if (__ptr != (int *)0x0) {
                  free(__ptr);
                }
                (**(code **)(*param_1 + 8))(param_1,param_1[0x18]);
                (**(code **)(*param_1 + 0xc))(param_1,*(undefined1 *)((int)param_1 + 0x5e));
                FUN_00013e24(param_1);
                return iVar2 + 0x2c;
              }
              fprintf(stdout,"[AST][ERR]WAV file magic(data) error(magic=%08X).\n",uVar3);
            }
            else {
              iVar2 = (**(code **)(*(int *)param_1[0x11] + 0x20))();
              if (iVar2 == 0) {
                fprintf(stdout,"[AST][ERR]Failed to read:%d.\n",param2);
              }
              else {
                fprintf(stdout,"[AST][INF]Reached end of data:%d.\n",param2);
              }
            }
            if (__ptr != (int *)0x0) {
              free(__ptr);
            }
          }
        }
        else {
          fprintf(stdout,"[AST][ERR]WAV file magic(fmt ) error(magic=%08X).\n",uVar3);
        }
      }
      else {
        fprintf(stdout,"[AST][ERR]WAV file magic(WAVE) error(magic=%08X).\n",uVar3);
      }
    }
    else {
      fprintf(stdout,"[AST][ERR]WAV file magic(RIFF) error(magic=%08X).\n",uVar3);
    }
  }
  else {
    iVar4 = (**(code **)(*(int *)param_1[0x11] + 0x20))();
    if (iVar4 == 0) {
      fprintf(stdout,"[AST][ERR]Failed to read:%d.\n",iVar2);
    }
    else {
      fprintf(stdout,"[AST][INF]Reached end of data:%d.\n",iVar2);
    }
  }
  return -1;
}



/* FUNCTION FUN_000141a0 @ 000141a0 */

undefined4 *
FUN_000141a0(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  FILE *param0;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *param2;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  FUN_00012998();
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0x1d] = param_4;
  *param_1 = &PTR_FUN_00013d54_1_00027e4c;
  param_1[0x12] = 0;
  param_1[0x13] = uVar3;
  param_1[0x14] = uVar4;
  param_1[0x15] = uVar5;
  param_1[0x16] = 0;
  param_1[0x17] = uVar3;
  param_1[0x18] = uVar4;
  param_1[0x19] = uVar5;
  param_1[0x19] = 0;
  param_1[0x1a] = uVar3;
  param_1[0x1b] = uVar4;
  param_1[0x1c] = uVar5;
  iVar1 = (**(code **)(*(int *)param_1[0x11] + 0x24))();
  if (iVar1 != 0) {
    iVar1 = FUN_00013e44(param_1);
    if (iVar1 < 1) {
      fwrite("[AST][WRN]Treat as PCM raw data because failed to parse WAVE header.\n",1,0x45,stdout)
      ;
      puVar6 = param_1 + 5;
      puVar7 = param_3;
      do {
        puVar8 = puVar7 + 4;
        uVar3 = puVar7[1];
        uVar4 = puVar7[2];
        uVar5 = puVar7[3];
        *puVar6 = *puVar7;
        puVar6[1] = uVar3;
        puVar6[2] = uVar4;
        puVar6[3] = uVar5;
        param0 = stdout;
        puVar6 = puVar6 + 4;
        puVar7 = puVar8;
      } while (puVar8 != param_3 + 0xc);
      iVar1 = 0;
      param2 = "PCM format";
      *(undefined1 *)(param_1 + 1) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 1) = 0;
      param2 = "parseWavHeader";
      param0 = stdout;
    }
    fprintf(param0,"[AST][INF]%s:\n",param2);
    fprintf(stdout,"[AST][INF]sampleFrequency=%d\n",param_1[5]);
    fprintf(stdout,"[AST][INF]channelMap=%d(1-Mono/2-Stereo)\n",param_1[6]);
    fprintf(stdout,"[AST][INF]pcm.bitDepth=%d(8-U8/9-S8/16-S16LE/17-S16BE/32-S32LE/33-S32BE)\n",
            param_1[7]);
    fprintf(stdout,"[AST][INF]WAV header length:%d\n",iVar1);
    iVar2 = (**(code **)(*(int *)param_1[0x11] + 0x14))((int *)param_1[0x11],iVar1,0);
    if (iVar2 == 0) {
      fprintf(stdout,"[AST][ERR]Failed to seek to %d from %d, ret=%d.\n",iVar1,0,0);
      *(undefined1 *)(param_1 + 1) = 1;
      return param_1;
    }
  }
  return param_1;
}



/* FUNCTION FUN_000142e8 @ 000142e8 */

uint FUN_000142e8(undefined4 *param_1,uint param_2,byte *param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = (uint)*param_3;
  if (uVar4 < param_2) {
    uVar2 = 0;
    uVar5 = *(uint *)(&DAT_00015a04 + (uVar4 - 1) * 4);
    do {
      param_2 = param_2 - uVar4;
      uVar4 = 8;
      param_2 = param_2 & 0xff;
      uVar3 = *(byte *)*param_1 & uVar5;
      uVar5 = 0xff;
      *param_1 = (byte *)*param_1 + 1;
      *param_3 = 8;
      uVar2 = uVar2 | uVar3 << param_2;
    } while (8 < param_2);
  }
  else {
    uVar2 = 0;
  }
  uVar5 = uVar4 - param_2 & 0xff;
  *param_3 = (byte)(uVar4 - param_2);
  uVar4 = *(uint *)(&DAT_00015a04 + (param_2 - 1) * 4);
  bVar1 = *(byte *)*param_1;
  if (uVar5 == 0) {
    *param_1 = (byte *)*param_1 + 1;
    *param_3 = 8;
  }
  return uVar2 | (int)(uint)bVar1 >> uVar5 & uVar4;
}



/* FUNCTION FUN_000143d4 @ 000143d4 */

uint FUN_000143d4(int *param_1,size_t param_2,int param_3)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar4;
  byte *pbVar3;
  void *__src;
  uint local_14;
  
  uVar1 = 0;
  local_14 = 0;
  if (param_3 != 1) {
    __src = (void *)*param_1;
    memcpy(&local_14,__src,param_2);
    *param_1 = param_2 + (int)__src;
    return local_14;
  }
  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    pbVar2 = (byte *)*param_1;
    pbVar4 = pbVar2;
    do {
      pbVar3 = pbVar4 + 1;
      *param_1 = (int)pbVar3;
      uVar1 = (uint)*pbVar4 | uVar1 << 8;
      pbVar4 = pbVar3;
    } while (pbVar3 != pbVar2 + (param_2 - 1 & 0xff) + 1);
  }
  return uVar1;
}



/* FUNCTION FUN_000144c0 @ 000144c0 */

undefined4 FUN_000144c0(int param_1,char *param_2,int param_3)

{
  FILE *pFVar1;
  undefined4 uVar2;
  char *__modes;
  
  if (param_2 == (char *)0x0) {
    fwrite("[AST][ERR]File path is NULL.\n",1,0x1d,stdout);
    uVar2 = 0;
  }
  else {
    if (param_3 << 0x1f < 0) {
      __modes = "rb";
    }
    else if (param_3 << 0x1e < 0) {
      __modes = "wb";
    }
    else {
      __modes = "rb+";
    }
    pFVar1 = fopen(param_2,__modes);
    *(FILE **)(param_1 + 4) = pFVar1;
    if (pFVar1 == (FILE *)0x0) {
      fprintf(stdout,"[AST][ERR]Failed to open file \'%s\'.\n",param_2);
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
      *(short *)(param_1 + 8) = (short)param_3;
    }
  }
  return uVar2;
}



/* FUNCTION FUN_00014580 @ 00014580 */

bool FUN_00014580(int param_1,long param_2,int param_3)

{
  int iVar1;
  
  if (*(FILE **)(param_1 + 4) == (FILE *)0x0) {
    fwrite("[AST][ERR]File is NOT open.\n",1,0x1c,stdout);
    return false;
  }
  if ((param_3 != 1) && (param_3 != 2)) {
    param_3 = 0;
  }
  iVar1 = fseek(*(FILE **)(param_1 + 4),param_2,param_3);
  return iVar1 == 0;
}



/* FUNCTION FUN_00014724 @ 00014724 */

void FUN_00014724(undefined4 param_1,byte *param_2,int param_3)

{
  uint __c;
  byte *pbVar2;
  byte *pbVar1;
  bool bVar3;
  
  fprintf(stdout,"%s:",param_1);
  if (param_3 != 0) {
    pbVar2 = param_2;
    do {
      while( true ) {
        pbVar1 = pbVar2 + 1;
        __c = (uint)*pbVar2;
        bVar3 = 9 < __c;
        if (__c != 10) {
          bVar3 = 0x5d < __c - 0x20;
        }
        pbVar2 = pbVar1;
        if (bVar3 && (__c != 10 && __c - 0x20 != 0x5e)) break;
        fputc(__c,stdout);
        if (pbVar1 == param_2 + param_3) goto LAB_00010fb4;
      }
    } while (pbVar1 != param_2 + param_3);
  }
LAB_00010fb4:
  fputc(10,stdout);
  return;
}



/* FUNCTION FUN_0001487c @ 0001487c */

undefined4 FUN_0001487c(_union_1051 param_1)

{
  int iVar1;
  undefined4 uVar2;
  _union_1051 local_9c;
  undefined1 auStack_98 [128];
  undefined4 local_18;
  
  memset(auStack_98,0,0x88);
  local_18 = 4;
  local_9c.sa_handler = param_1.sa_handler;
  iVar1 = sigaction(10,(sigaction *)&local_9c,(sigaction *)0x0);
  if (iVar1 < 0) {
    perror("SIGUSR1");
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = sigaction(0xb,(sigaction *)&local_9c,(sigaction *)0x0);
    if (iVar1 < 0) {
      perror("SIGSEGV");
      uVar2 = 0xffffffff;
    }
    else {
      iVar1 = sigaction(0xf,(sigaction *)&local_9c,(sigaction *)0x0);
      if (iVar1 < 0) {
        perror("SIGTERM");
        uVar2 = 0xffffffff;
      }
      else {
        iVar1 = sigaction(2,(sigaction *)&local_9c,(sigaction *)0x0);
        if (iVar1 < 0) {
          perror("SIGINT");
          uVar2 = 0xffffffff;
        }
        else {
          iVar1 = sigaction(3,(sigaction *)&local_9c,(sigaction *)0x0);
          if (iVar1 < 0) {
            perror("SIGQUIT");
            uVar2 = 0xffffffff;
          }
          else {
            iVar1 = sigaction(6,(sigaction *)&local_9c,(sigaction *)0x0);
            if (iVar1 < 0) {
              perror("SIGABRT");
              uVar2 = 0xffffffff;
            }
            else {
              iVar1 = sigaction(7,(sigaction *)&local_9c,(sigaction *)0x0);
              if (iVar1 < 0) {
                perror("SIGBUS");
                uVar2 = 0xffffffff;
              }
              else {
                uVar2 = 0;
              }
            }
          }
        }
      }
    }
  }
  return uVar2;
}



/* FUNCTION FUN_0001497c @ 0001497c */

undefined1 FUN_0001497c(uint param_1)

{
  if (param_1 < 0x42) {
    return (&DAT_00015c94)[param_1];
  }
  return 0xc;
}



/* FUNCTION FUN_00014990 @ 00014990 */

undefined4 FUN_00014990(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 1) {
    return 0;
  }
  if (param_1 == 2) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}



/* FUNCTION FUN_000149a4 @ 000149a4 */

undefined4 FUN_000149a4(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if (param_1 != 1) {
    if (param_1 == 2) {
      uVar1 = 2;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}



/* FUNCTION FUN_000149b4 @ 000149b4 */

undefined4 FUN_000149b4(int param_1)

{
  if (param_1 - 8U < 0x1a) {
    return *(undefined4 *)(&DAT_00015cd8 + (param_1 - 8U) * 4);
  }
  return 0xffffffff;
}



/* FUNCTION FUN_000149d0 @ 000149d0 */

undefined4 FUN_000149d0(uint param_1)

{
  undefined4 uVar1;
  
  if (0x11 < param_1) {
    if (param_1 - 0x20 < 2) {
      uVar1 = 0x20;
    }
    else {
      uVar1 = 0;
    }
    return uVar1;
  }
  if (0xf < param_1) {
    return 0x10;
  }
  if (param_1 - 8 < 2) {
    uVar1 = 8;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* FUNCTION FUN_00014a78 @ 00014a78 */

undefined4 * FUN_00014a78(undefined4 *param_1)

{
  *param_1 = &DAT_00027ec4;
  sem_destroy((sem_t *)(param_1 + 1));
  operator_delete(param_1,0x14);
  return param_1;
}



/* FUNCTION _DT_FINI @ 00014b24 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __aeabi_unwind_cpp_pr0 @ 00029000 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 00029004 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr1 @ 00029014 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr1(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION malloc @ 00029018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_end_cleanup @ 0002901c */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_end_cleanup(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __errno_location @ 00029020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sem_init @ 00029024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_init(sem_t *__sem,int __pshared,uint __value)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.new @ 00029028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new(uint param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fopen @ 0002902c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.delete[] @ 00029030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete__(void *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION free @ 00029034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION backtrace @ 00029038 */

/* WARNING: Control flow encountered bad instruction data */

void backtrace(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sigaction @ 0002903c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigaction(int __sig,sigaction *__act,sigaction *__oact)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 00029040 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcasecmp @ 00029044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcasecmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION backtrace_symbols @ 00029048 */

/* WARNING: Control flow encountered bad instruction data */

void backtrace_symbols(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION perror @ 0002904c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void perror(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sem_wait @ 00029050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_wait(sem_t *__sem)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strrchr @ 00029054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strrchr(char *__s,int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION destroy @ 00029058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void audio::SPAudioTrack::destroy(SPAudioTrack *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fprintf @ 0002905c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 00029060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sem_post @ 00029064 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_post(sem_t *__sem)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_idiv @ 00029068 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_idiv(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fread @ 0002906c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fread(void *__ptr,size_t __size,size_t __n,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fseek @ 00029070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fseek(FILE *__stream,long __off,int __whence)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strerror @ 00029074 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.new[] @ 00029078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new__(uint param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION exit @ 0002907c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 00029080 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION feof @ 00029084 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int feof(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION create @ 00029088 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void audio::SPAudioTrack::create
               (char *param_1,char *param_2,audio_decoder_parameter_t *param_3,int param_4)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.delete @ 0002908c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1,uint param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strncpy @ 00029090 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION usleep @ 00029094 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int usleep(__useconds_t __useconds)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gxx_personality_v0 @ 00029098 */

/* WARNING: Control flow encountered bad instruction data */

void __gxx_personality_v0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 0002909c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sleep @ 000290a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint sleep(uint __seconds)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION create @ 000290a4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void audio::SPAudioTrack::create
               (char *param_1,char *param_2,int param_3,int param_4,int param_5,int param_6)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strncmp @ 000290a8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strncmp(char *__s1,char *__s2,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_pure_virtual @ 000290ac */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_pure_virtual(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fputc @ 000290b0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputc(int __c,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fclose @ 000290b4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 000290b8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strtol @ 000290bc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long strtol(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sem_destroy @ 000290c0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_destroy(sem_t *__sem)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION prctl @ 000290c4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int prctl(int __option,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ftell @ 000290c8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long ftell(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fwrite @ 000290cc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


