/* Ghidra decompilation; not original vendor source. */
/* Program: fq_codel.so | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010510 */

void _DT_INIT(void)

{
  FUN_000105e8();
  return;
}



/* FUNCTION rtnl_qdisc_fq_codel_set_quantum @ 00010530 */

void rtnl_qdisc_fq_codel_set_quantum(void)

{
  rtnl_qdisc_fq_codel_set_quantum();
  return;
}



/* FUNCTION __cxa_finalize @ 0001054c */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION rtnl_qdisc_fq_codel_set_flows @ 00010558 */

void rtnl_qdisc_fq_codel_set_flows(void)

{
  rtnl_qdisc_fq_codel_set_flows();
  return;
}



/* FUNCTION nl_cli_parse_u32 @ 00010564 */

void nl_cli_parse_u32(void)

{
  nl_cli_parse_u32();
  return;
}



/* FUNCTION rtnl_qdisc_fq_codel_set_interval @ 00010570 */

void rtnl_qdisc_fq_codel_set_interval(void)

{
  rtnl_qdisc_fq_codel_set_interval();
  return;
}



/* FUNCTION rtnl_qdisc_fq_codel_set_limit @ 0001057c */

void rtnl_qdisc_fq_codel_set_limit(void)

{
  rtnl_qdisc_fq_codel_set_limit();
  return;
}



/* FUNCTION puts @ 00010588 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}



/* FUNCTION getopt_long @ 000105a0 */

void getopt_long(void)

{
  getopt_long();
  return;
}



/* FUNCTION rtnl_qdisc_fq_codel_set_target @ 000105ac */

void rtnl_qdisc_fq_codel_set_target(void)

{
  rtnl_qdisc_fq_codel_set_target();
  return;
}



/* FUNCTION entry @ 000105c8 */

void processEntry entry(void)

{
  (*(code *)&LAB_000105bc)(0x210c4);
  return;
}



/* FUNCTION _INIT_1 @ 000105d8 */

void _INIT_1(void)

{
  (*(code *)&LAB_00010540)(0x210c4);
  return;
}



/* FUNCTION FUN_000105e8 @ 000105e8 */

/* WARNING: Removing unreachable block (ram,0x000105fc) */

void FUN_000105e8(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_0001060c @ 0001060c */

/* WARNING: Removing unreachable block (ram,0x0001061c) */
/* WARNING: Removing unreachable block (ram,0x00010622) */

void FUN_0001060c(void)

{
  return;
}



/* FUNCTION FUN_00010638 @ 00010638 */

/* WARNING: Removing unreachable block (ram,0x00010650) */
/* WARNING: Removing unreachable block (ram,0x00010656) */

void FUN_00010638(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 0001066c */

void _FINI_0(void)

{
  if (DAT_000210dc == '\0') {
    __cxa_finalize(DAT_00021050);
    FUN_0001060c();
    DAT_000210dc = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 000106ac */

/* WARNING: Removing unreachable block (ram,0x00010650) */
/* WARNING: Removing unreachable block (ram,0x00010656) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_000106b0 @ 000106b0 */

void FUN_000106b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_2c [2];
  
  while( true ) {
    local_2c[0] = 0;
    iVar1 = getopt_long(param_2,param_3,&DAT_000107a0,&DAT_00021054,local_2c);
    if (iVar1 == -1) {
      return;
    }
    if (iVar1 == 0x68) break;
    switch(iVar1) {
    case 0x101:
      uVar2 = nl_cli_parse_u32(optarg);
      rtnl_qdisc_fq_codel_set_limit(param_1,uVar2);
      break;
    case 0x102:
      uVar2 = nl_cli_parse_u32(optarg);
      rtnl_qdisc_fq_codel_set_quantum(param_1,uVar2);
      break;
    case 0x103:
      uVar2 = nl_cli_parse_u32(optarg);
      rtnl_qdisc_fq_codel_set_flows(param_1,uVar2);
      break;
    case 0x104:
      uVar2 = nl_cli_parse_u32(optarg);
      rtnl_qdisc_fq_codel_set_interval(param_1,uVar2);
      break;
    case 0x105:
      uVar2 = nl_cli_parse_u32(optarg);
      rtnl_qdisc_fq_codel_set_target(param_1,uVar2);
    }
  }
  puts(
      "Usage: nl-qdisc-add [...] fq_codel [OPTIONS]...\n\nOPTIONS\n     --help                Show this help text.\n     --limit=LIMIT         Maximum queue length in number of bytes.\n     --quantum=SIZE        Amount of bytes to serve at once.\n     --flows=N             Number of flows.\n     --interval=N          The interval in usec.\n     --target=N            The minimum delay in usec.\n\nEXAMPLE    # Attach fq_codel with a 4096 packets limit to eth1\n    nl-qdisc-add --dev=eth1 --parent=root fq_codel --limit=4096"
      );
  return;
}



/* FUNCTION _DT_FINI @ 00010798 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION rtnl_qdisc_fq_codel_set_quantum @ 00022000 */

/* WARNING: Control flow encountered bad instruction data */

void rtnl_qdisc_fq_codel_set_quantum(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_tc_register @ 00022004 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_tc_register(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 00022008 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 0002200c */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION rtnl_qdisc_fq_codel_set_flows @ 00022010 */

/* WARNING: Control flow encountered bad instruction data */

void rtnl_qdisc_fq_codel_set_flows(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_parse_u32 @ 00022014 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_parse_u32(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION rtnl_qdisc_fq_codel_set_interval @ 00022018 */

/* WARNING: Control flow encountered bad instruction data */

void rtnl_qdisc_fq_codel_set_interval(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION rtnl_qdisc_fq_codel_set_limit @ 0002201c */

/* WARNING: Control flow encountered bad instruction data */

void rtnl_qdisc_fq_codel_set_limit(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION puts @ 00022020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 00022024 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getopt_long @ 00022028 */

/* WARNING: Control flow encountered bad instruction data */

void getopt_long(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION rtnl_qdisc_fq_codel_set_target @ 0002202c */

/* WARNING: Control flow encountered bad instruction data */

void rtnl_qdisc_fq_codel_set_target(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 00022030 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_tc_unregister @ 00022034 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_tc_unregister(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


