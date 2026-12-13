/* Ghidra decompilation; not original vendor source. */
/* Program: blackhole.so | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010364 */

void _DT_INIT(void)

{
  FUN_000103f4();
  return;
}



/* FUNCTION __cxa_finalize @ 00010394 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION puts @ 000103a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}



/* FUNCTION getopt_long @ 000103b8 */

void getopt_long(void)

{
  getopt_long();
  return;
}



/* FUNCTION entry @ 000103d4 */

void processEntry entry(void)

{
  (*(code *)&LAB_000103c8)(0x21058);
  return;
}



/* FUNCTION _INIT_1 @ 000103e4 */

void _INIT_1(void)

{
  (*(code *)&LAB_00010388)(0x21058);
  return;
}



/* FUNCTION FUN_000103f4 @ 000103f4 */

/* WARNING: Removing unreachable block (ram,0x00010408) */

void FUN_000103f4(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010418 @ 00010418 */

/* WARNING: Removing unreachable block (ram,0x00010428) */
/* WARNING: Removing unreachable block (ram,0x0001042e) */

void FUN_00010418(void)

{
  return;
}



/* FUNCTION FUN_00010444 @ 00010444 */

/* WARNING: Removing unreachable block (ram,0x0001045c) */
/* WARNING: Removing unreachable block (ram,0x00010462) */

void FUN_00010444(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010478 */

void _FINI_0(void)

{
  if (DAT_00021070 == '\0') {
    __cxa_finalize(DAT_00021034);
    FUN_00010418();
    DAT_00021070 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 000104b8 */

/* WARNING: Removing unreachable block (ram,0x0001045c) */
/* WARNING: Removing unreachable block (ram,0x00010462) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_000104bc @ 000104bc */

void FUN_000104bc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_24 [2];
  
  do {
    local_24[0] = 0;
    iVar1 = getopt_long(param_2,param_3,&DAT_00010518,&DAT_00021038,local_24);
    if (iVar1 == -1) {
      return;
    }
  } while (iVar1 != 0x68);
  puts(
      "Usage: nl-qdisc-add [...] blackhole [OPTIONS]...\n\nOPTIONS\n     --help                Show this help text.\n\nEXAMPLE    # Drop all outgoing packets on eth1\n    nl-qdisc-add --dev=eth1 --parent=root blackhole"
      );
  return;
}



/* FUNCTION _DT_FINI @ 00010510 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION nl_cli_tc_register @ 00022000 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_tc_register(void)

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



/* FUNCTION puts @ 0002200c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 00022010 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getopt_long @ 00022014 */

/* WARNING: Control flow encountered bad instruction data */

void getopt_long(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 00022018 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_tc_unregister @ 0002201c */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_tc_unregister(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


