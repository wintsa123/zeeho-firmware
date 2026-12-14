/* Ghidra decompilation; not original vendor source. */
/* Program: libbt_log.so | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010300 */

void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}



/* FUNCTION __cxa_finalize @ 0001032c */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION entry @ 00010338 */

/* WARNING: Removing unreachable block (ram,0x0001034c) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_0001035c @ 0001035c */

/* WARNING: Removing unreachable block (ram,0x0001036c) */
/* WARNING: Removing unreachable block (ram,0x00010372) */

void FUN_0001035c(void)

{
  return;
}



/* FUNCTION FUN_00010388 @ 00010388 */

/* WARNING: Removing unreachable block (ram,0x000103a0) */
/* WARNING: Removing unreachable block (ram,0x000103a6) */

void FUN_00010388(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 000103bc */

void _FINI_0(void)

{
  if (DAT_0002102c == '\0') {
    __cxa_finalize(DAT_00021024);
    FUN_0001035c();
    DAT_0002102c = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 000103fc */

/* WARNING: Removing unreachable block (ram,0x000103a0) */
/* WARNING: Removing unreachable block (ram,0x000103a6) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION logsystem_set_level @ 00010400 */

undefined4 logsystem_set_level(undefined4 param_1)

{
  DAT_00021028 = param_1;
  return 0;
}



/* FUNCTION logsystem_get_level @ 00010410 */

undefined4 logsystem_get_level(void)

{
  return DAT_00021028;
}



/* FUNCTION _DT_FINI @ 0001041c */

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



/* FUNCTION _ITM_deregisterTMCloneTable @ 00022004 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 00022008 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 0002200c */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


