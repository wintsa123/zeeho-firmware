/* Ghidra decompilation; not original vendor source. */
/* Program: thermal | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 000104f8 */

void _DT_INIT(void)

{
  FUN_00010654();
  return;
}



/* FUNCTION abort @ 00010518 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION __libc_start_main @ 00010524 */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION __android_log_print @ 00010540 */

void __android_log_print(void)

{
  __android_log_print();
  return;
}



/* FUNCTION open64 @ 0001054c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open64(char *__file,int __oflag,...)

{
  int iVar1;
  
  iVar1 = open64(__file,__oflag);
  return iVar1;
}



/* FUNCTION raise @ 00010558 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
  int iVar1;
  
  iVar1 = raise(__sig);
  return iVar1;
}



/* FUNCTION close @ 00010564 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
  int iVar1;
  
  iVar1 = close(__fd);
  return iVar1;
}



/* FUNCTION mmap64 @ 00010570 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * mmap64(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off64_t __offset)

{
  void *pvVar1;
  
  pvVar1 = mmap64(__addr,__len,__prot,__flags,__fd,__offset);
  return pvVar1;
}



/* FUNCTION sleep @ 0001057c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint sleep(uint __seconds)

{
  uint uVar1;
  
  uVar1 = sleep(__seconds);
  return uVar1;
}



/* FUNCTION puts @ 00010588 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}



/* FUNCTION munmap @ 00010594 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int munmap(void *__addr,size_t __len)

{
  int iVar1;
  
  iVar1 = munmap(__addr,__len);
  return iVar1;
}



/* FUNCTION getpagesize @ 000105a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getpagesize(void)

{
  int iVar1;
  
  iVar1 = getpagesize();
  return iVar1;
}



/* FUNCTION entry @ 00010624 */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(&LAB_000105b0_1,in_stack_00000000,&uStack00000004,0x10a3d,&DAT_00010a7d,param_1)
  ;
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_00010654 @ 00010654 */

/* WARNING: Removing unreachable block (ram,0x00010668) */

void FUN_00010654(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010678 @ 00010678 */

/* WARNING: Removing unreachable block (ram,0x0001068c) */
/* WARNING: Removing unreachable block (ram,0x00010696) */

void FUN_00010678(void)

{
  return;
}



/* FUNCTION FUN_0001069c @ 0001069c */

/* WARNING: Removing unreachable block (ram,0x000106b8) */
/* WARNING: Removing unreachable block (ram,0x000106c2) */

void FUN_0001069c(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 000106c8 */

void _FINI_0(void)

{
  if (DAT_0002104c == '\0') {
    FUN_00010678();
    DAT_0002104c = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 000106e0 */

/* WARNING: Removing unreachable block (ram,0x000106b8) */
/* WARNING: Removing unreachable block (ram,0x000106c2) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_000106e4 @ 000106e4 */

void FUN_000106e4(void)

{
  int iVar1;
  undefined4 in_r3;
  
  iVar1 = munmap(DAT_00021058,DAT_00021050);
  if (iVar1 < 0) {
    __android_log_print(6,"THERMAL","Error: Memory unmap failed\n",in_r3);
    return;
  }
  return;
}



/* FUNCTION FUN_00010728 @ 00010728 */

int FUN_00010728(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = getpagesize();
  iVar2 = 0;
  DAT_00021054 = iVar1;
  if (iVar1 != 0) {
    uVar4 = param_3 * 4 + -0x64000000 + param_2 * 0x80;
    uVar3 = iVar1 - 1U & uVar4;
    iVar2 = FUN_000107b8(uVar3 + 4,iVar1);
    DAT_00021050 = iVar2 * iVar1 + iVar1;
    DAT_00021058 = mmap64((void *)0x0,DAT_00021050,3,1,param_1,(ulonglong)(uVar4 & ~(iVar1 - 1U)));
    if (DAT_00021058 == (void *)0xffffffff) {
      puts("Mapping fail!");
      iVar2 = 0;
    }
    else {
      iVar2 = (int)DAT_00021058 + uVar3;
    }
  }
  return iVar2;
}



/* FUNCTION FUN_000107b8 @ 000107b8 */

ulonglong FUN_000107b8(uint param_1,uint param_2)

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
                    /* WARNING: Could not recover jumptable at 0x000107e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(code *)(&UNK_000107f0 + (0x1f - (LZCOUNT(param_2) - LZCOUNT(param_1))) * 0x10))
                    (param_1,param_2,0);
  return uVar2;
}



/* FUNCTION FUN_00010a3c @ 00010a3c */

void FUN_00010a3c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DT_INIT();
  puVar2 = (undefined4 *)0x20ed4;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}



/* FUNCTION _DT_FINI @ 00010a80 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __gmon_start__ @ 00022000 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sleep @ 0002200c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint sleep(uint __seconds)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION puts @ 00022010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getpagesize @ 00022014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getpagesize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 00022018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __android_log_print @ 0002201c */

/* WARNING: Control flow encountered bad instruction data */

void __android_log_print(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION raise @ 00022020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION close @ 00022024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 00022028 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION open64 @ 0002202c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open64(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mmap64 @ 00022030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * mmap64(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off64_t __offset)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION munmap @ 00022034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int munmap(void *__addr,size_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


