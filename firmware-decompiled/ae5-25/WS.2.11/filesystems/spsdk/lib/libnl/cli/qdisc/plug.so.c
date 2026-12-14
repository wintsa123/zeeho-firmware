/* Ghidra decompilation; not original vendor source. */
/* Program: plug.so | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 000104b8 */

void _DT_INIT(void)

{
  FUN_00010584();
  return;
}



/* FUNCTION __cxa_finalize @ 000104e8 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION nl_cli_parse_u32 @ 000104f4 */

void nl_cli_parse_u32(void)

{
  nl_cli_parse_u32();
  return;
}



/* FUNCTION rtnl_qdisc_plug_buffer @ 00010500 */

void rtnl_qdisc_plug_buffer(void)

{
  rtnl_qdisc_plug_buffer();
  return;
}



/* FUNCTION rtnl_qdisc_plug_release_indefinite @ 0001050c */

void rtnl_qdisc_plug_release_indefinite(void)

{
  rtnl_qdisc_plug_release_indefinite();
  return;
}



/* FUNCTION puts @ 00010518 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}



/* FUNCTION getopt_long @ 00010530 */

void getopt_long(void)

{
  getopt_long();
  return;
}



/* FUNCTION rtnl_qdisc_plug_release_one @ 0001053c */

void rtnl_qdisc_plug_release_one(void)

{
  rtnl_qdisc_plug_release_one();
  return;
}



/* FUNCTION rtnl_qdisc_plug_set_limit @ 00010558 */

void rtnl_qdisc_plug_set_limit(void)

{
  rtnl_qdisc_plug_set_limit();
  return;
}



/* FUNCTION entry @ 00010564 */

void processEntry entry(void)

{
  (*(code *)&LAB_0001054c)(0x210b0);
  return;
}



/* FUNCTION _INIT_1 @ 00010574 */

void _INIT_1(void)

{
  (*(code *)&LAB_000104dc)(0x210b0);
  return;
}



/* FUNCTION FUN_00010584 @ 00010584 */

/* WARNING: Removing unreachable block (ram,0x00010598) */

void FUN_00010584(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_000105a8 @ 000105a8 */

/* WARNING: Removing unreachable block (ram,0x000105b8) */
/* WARNING: Removing unreachable block (ram,0x000105be) */

void FUN_000105a8(void)

{
  return;
}



/* FUNCTION FUN_000105d4 @ 000105d4 */

/* WARNING: Removing unreachable block (ram,0x000105ec) */
/* WARNING: Removing unreachable block (ram,0x000105f2) */

void FUN_000105d4(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010608 */

void _FINI_0(void)

{
  if (DAT_000210c8 == '\0') {
    __cxa_finalize(DAT_0002104c);
    FUN_000105a8();
    DAT_000210c8 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010648 */

/* WARNING: Removing unreachable block (ram,0x000105ec) */
/* WARNING: Removing unreachable block (ram,0x000105f2) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_0001064c @ 0001064c */

void FUN_0001064c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_2c [2];
  
  while( true ) {
    local_2c[0] = 0;
    iVar1 = getopt_long(param_2,param_3,&DAT_000106f8,&DAT_00021050,local_2c);
    if (iVar1 == -1) {
      return;
    }
    if (iVar1 == 0x68) break;
    switch(iVar1) {
    case 0x101:
      uVar2 = nl_cli_parse_u32(optarg);
      rtnl_qdisc_plug_set_limit(param_1,uVar2);
      break;
    case 0x102:
      rtnl_qdisc_plug_buffer(param_1);
      break;
    case 0x103:
      rtnl_qdisc_plug_release_one(param_1);
      break;
    case 0x104:
      rtnl_qdisc_plug_release_indefinite(param_1);
    }
  }
  puts(
      "Usage: nl-qdisc-add [...] plug [OPTIONS]...\n\nOPTIONS\n     --help                Show this help text.\n     --limit               Maximum queue length in bytes.\n     --buffer              create a new buffer(plug) and queue incoming traffic into it.\n     --release-one         release traffic from previous buffer.\n     --release-indefinite  stop buffering and release all (buffered and new) packets.\n\nEXAMPLE    # Attach plug qdisc with 32KB queue size to ifb0\n    nl-qdisc-add --dev=ifb0 --parent=root plug --limit=32768\n    # Plug network traffic arriving at ifb0\n    nl-qdisc-add --dev=ifb0 --parent=root --update plug --buffer\n    # Unplug traffic arriving at ifb0 indefinitely\n    nl-qdisc-add --dev=ifb0 --parent=root --update plug --release-indefinite\n\n    # If operating in output buffering mode:\n    # at time t=t0, create a new output buffer b0 to hold network output\n    nl-qdisc-add --dev=ifb0 --parent=root --update plug --buffer\n\n    # at time t=t1, take a checkpoint c0, create a new output buffer b1\n    nl-qdisc-add --dev=ifb0 --parent=root --update plug --buffer\n    # at time t=t1+r, after c0 is committed, release b0\n    nl-qdisc-add --dev=ifb0 --parent=root --update plug --release-one\n\n    # at time t=t2, take a checkpoint c1, create a new output buffer b2\n    nl-qdisc-add --dev=ifb0 --parent=root --update plug --buffer\n    # at time t=t2+r, after c1 is committed, release b1\n    nl-qdisc-add --dev=ifb0 --parent=root --update plug --release-one"
      );
  return;
}



/* FUNCTION _DT_FINI @ 000106f0 */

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



/* FUNCTION nl_cli_parse_u32 @ 0002200c */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_parse_u32(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION rtnl_qdisc_plug_buffer @ 00022010 */

/* WARNING: Control flow encountered bad instruction data */

void rtnl_qdisc_plug_buffer(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION rtnl_qdisc_plug_release_indefinite @ 00022014 */

/* WARNING: Control flow encountered bad instruction data */

void rtnl_qdisc_plug_release_indefinite(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION puts @ 00022018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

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



/* FUNCTION getopt_long @ 00022020 */

/* WARNING: Control flow encountered bad instruction data */

void getopt_long(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION rtnl_qdisc_plug_release_one @ 00022024 */

/* WARNING: Control flow encountered bad instruction data */

void rtnl_qdisc_plug_release_one(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 00022028 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_tc_unregister @ 0002202c */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_tc_unregister(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION rtnl_qdisc_plug_set_limit @ 00022030 */

/* WARNING: Control flow encountered bad instruction data */

void rtnl_qdisc_plug_set_limit(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


