/* Ghidra decompilation; not original vendor source. */
/* Program: libpadlock.so | Language: ARM:LE:32:v8 */

/* FUNCTION _init @ 000104c8 */

int _init(EVP_PKEY_CTX *ctx)

{
  int iVar1;
  
  iVar1 = entry();
  return iVar1;
}



/* FUNCTION __cxa_finalize @ 000104f4 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION entry @ 00010500 */

/* WARNING: Removing unreachable block (ram,0x00010514) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010524 @ 00010524 */

/* WARNING: Removing unreachable block (ram,0x00010550) */
/* WARNING: Removing unreachable block (ram,0x0001055c) */
/* WARNING: Removing unreachable block (ram,0x00010560) */

void FUN_00010524(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 000105d4 */

void _FINI_0(void)

{
  if (__bss_start__ == '\0') {
    __cxa_finalize(DAT_00018844);
    FUN_00010524();
    __bss_start__ = 1;
    return;
  }
  return;
}



/* FUNCTION _INIT_0 @ 0001063c */

/* WARNING: Removing unreachable block (ram,0x000105a8) */
/* WARNING: Removing unreachable block (ram,0x000105b4) */
/* WARNING: Removing unreachable block (ram,0x000105b8) */

void _INIT_0(void)

{
  if (DAT_00018710 != 0) {
    _Jv_RegisterClasses();
  }
  return;
}



/* FUNCTION bind_engine @ 00010684 */

undefined4 bind_engine(void)

{
  return 0;
}



/* FUNCTION v_check @ 0001068c */

undefined4 v_check(uint param_1)

{
  undefined4 uVar1;
  
  if (param_1 < 0x20000) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x20000;
  }
  return uVar1;
}



/* FUNCTION _fini @ 0001069c */

void _fini(void)

{
  return;
}



/* FUNCTION __aeabi_unwind_cpp_pr0 @ 00019000 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 00019004 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _Jv_RegisterClasses @ 00019008 */

/* WARNING: Control flow encountered bad instruction data */

void _Jv_RegisterClasses(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 00019010 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr1 @ 00019014 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr1(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 00019018 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


