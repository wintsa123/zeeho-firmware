/* Ghidra decompilation; not original vendor source. */
/* Program: libpcprofile.so | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 000103ac */

void _DT_INIT(void)

{
  FUN_000104b4();
  return;
}



/* FUNCTION __cxa_finalize @ 000103cc */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION getenv @ 000103d8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
  char *pcVar1;
  
  pcVar1 = getenv(__name);
  return pcVar1;
}



/* FUNCTION open @ 000103f0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = open(__file,__oflag);
  return iVar1;
}



/* FUNCTION __errno_location @ 000103fc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = __errno_location();
  return piVar1;
}



/* FUNCTION write @ 00010408 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;
  
  sVar1 = write(__fd,__buf,__n);
  return sVar1;
}



/* FUNCTION close @ 00010418 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = close(__fd);
  return iVar1;
}



/* FUNCTION entry @ 00010424 */

void processEntry entry(void)

{
  if (DAT_00021044 == 0) {
    return;
  }
  close(DAT_00021040);
  return;
}



/* FUNCTION _INIT_1 @ 00010438 */

void _INIT_1(void)

{
  char *__file;
  int *piVar1;
  ssize_t sVar2;
  undefined4 local_14 [2];
  
  __file = getenv("PCPROFILE_OUTPUT");
  if (((__file != (char *)0x0) && (*__file != '\0')) &&
     (DAT_00021040 = open(__file,0x42,0x1b6), DAT_00021040 != -1)) {
    DAT_00021044 = 1;
    local_14[0] = 0xdeb00004;
    do {
      sVar2 = write(DAT_00021040,local_14,4);
      if (sVar2 != -1) {
        if (sVar2 == 4) {
          return;
        }
        break;
      }
      piVar1 = __errno_location();
    } while (*piVar1 == 4);
    close(DAT_00021040);
    DAT_00021040 = -1;
    DAT_00021044 = 0;
  }
  return;
}



/* FUNCTION FUN_000104b4 @ 000104b4 */

/* WARNING: Removing unreachable block (ram,0x000104c8) */

void FUN_000104b4(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_000104d8 @ 000104d8 */

/* WARNING: Removing unreachable block (ram,0x000104e8) */
/* WARNING: Removing unreachable block (ram,0x000104ee) */

void FUN_000104d8(void)

{
  return;
}



/* FUNCTION FUN_00010504 @ 00010504 */

/* WARNING: Removing unreachable block (ram,0x0001051c) */
/* WARNING: Removing unreachable block (ram,0x00010522) */

void FUN_00010504(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010538 */

void _FINI_0(void)

{
  if (DAT_0002103c == '\0') {
    __cxa_finalize(DAT_00021038);
    FUN_000104d8();
    DAT_0002103c = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010578 */

/* WARNING: Removing unreachable block (ram,0x0001051c) */
/* WARNING: Removing unreachable block (ram,0x00010522) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION __cyg_profile_func_exit @ 0001057c */

void __cyg_profile_func_exit(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 uStack_c;
  
  if (DAT_00021044 == 0) {
    return;
  }
  local_10 = param_1;
  uStack_c = param_2;
  write(DAT_00021040,&local_10,8);
  return;
}



/* FUNCTION _DT_FINI @ 000105a4 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __cxa_finalize @ 00022000 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 00022004 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getenv @ 00022008 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 0002200c */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION open @ 00022010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __errno_location @ 00022014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION write @ 00022018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 0002201c */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION close @ 00022020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


