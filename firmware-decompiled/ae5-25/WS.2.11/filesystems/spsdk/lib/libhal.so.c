/* Ghidra decompilation; not original vendor source. */
/* Program: libhal.so | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 000103f0 */

void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}



/* FUNCTION strcmp @ 00010410 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION __cxa_finalize @ 0001041c */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION dlclose @ 0001042c */

void dlclose(void)

{
  dlclose();
  return;
}



/* FUNCTION dlerror @ 00010438 */

void dlerror(void)

{
  dlerror();
  return;
}



/* FUNCTION dlopen @ 00010444 */

void dlopen(void)

{
  dlopen();
  return;
}



/* FUNCTION __android_log_print @ 00010450 */

void __android_log_print(void)

{
  __android_log_print();
  return;
}



/* FUNCTION dlsym @ 00010468 */

void dlsym(void)

{
  dlsym();
  return;
}



/* FUNCTION entry @ 00010474 */

/* WARNING: Removing unreachable block (ram,0x00010488) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010498 @ 00010498 */

/* WARNING: Removing unreachable block (ram,0x000104a8) */
/* WARNING: Removing unreachable block (ram,0x000104ae) */

void FUN_00010498(void)

{
  return;
}



/* FUNCTION FUN_000104c4 @ 000104c4 */

/* WARNING: Removing unreachable block (ram,0x000104dc) */
/* WARNING: Removing unreachable block (ram,0x000104e2) */

void FUN_000104c4(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 000104f8 */

void _FINI_0(void)

{
  if (DAT_00021040 == '\0') {
    __cxa_finalize(DAT_0002103c);
    FUN_00010498();
    DAT_00021040 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010538 */

/* WARNING: Removing unreachable block (ram,0x000104dc) */
/* WARNING: Removing unreachable block (ram,0x000104e2) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION init_hw_module_by_class @ 0001053c */

undefined4 init_hw_module_by_class(char *param_1,int param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  if ((param_1 == (char *)0x0) || (param_2 == 0)) {
    __android_log_print(6,&DAT_0001065f,"Invalid parameter, Break get moudule.\n");
    *param_3 = 0;
    return 0xfffffffe;
  }
  iVar1 = dlopen(param_2,2,param_3,param_4,param_1,param_2);
  if (iVar1 == 0) {
    pcVar2 = (char *)dlerror();
    if (pcVar2 == (char *)0x0) {
      pcVar2 = "unknown";
    }
    iVar5 = 0;
    __android_log_print(6,&DAT_0001065f,"load: module=%s\n%s",param_2,pcVar2);
    uVar3 = 0xffffffea;
  }
  else {
    iVar5 = dlsym(iVar1,&DAT_00010676);
    if (iVar5 == 0) {
      __android_log_print(6,&DAT_0001065f,"load: couldn\'t find symbol %s",&DAT_00010676);
    }
    else {
      pcVar2 = *(char **)(iVar5 + 8);
      iVar4 = strcmp(param_1,pcVar2);
      if (iVar4 == 0) {
        *(int *)(iVar5 + 0x18) = iVar1;
        uVar3 = 0;
        goto LAB_00010594;
      }
      __android_log_print(6,&DAT_0001065f,"load: id=%s != hmi->id=%s",param_1,pcVar2);
    }
    iVar5 = 0;
    dlclose(iVar1);
    uVar3 = 0xffffffea;
  }
LAB_00010594:
  *param_3 = iVar5;
  return uVar3;
}



/* FUNCTION uninit_hw_module @ 00010618 */

undefined4 uninit_hw_module(int param_1)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x18) == 0)) {
    return 0xffffffff;
  }
  uVar1 = dlclose();
  return uVar1;
}



/* FUNCTION _DT_FINI @ 00010628 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION strcmp @ 00022000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 00022004 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 00022008 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dlclose @ 0002200c */

/* WARNING: Control flow encountered bad instruction data */

void dlclose(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dlerror @ 00022010 */

/* WARNING: Control flow encountered bad instruction data */

void dlerror(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dlopen @ 00022014 */

/* WARNING: Control flow encountered bad instruction data */

void dlopen(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __android_log_print @ 00022018 */

/* WARNING: Control flow encountered bad instruction data */

void __android_log_print(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 0002201c */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 00022020 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION dlsym @ 00022024 */

/* WARNING: Control flow encountered bad instruction data */

void dlsym(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


