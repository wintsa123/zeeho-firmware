/* Ghidra decompilation; not original vendor source. */
/* Program: basic.so | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 000104dc */

void _DT_INIT(void)

{
  FUN_000105c0();
  return;
}



/* FUNCTION nl_geterror @ 0001050c */

void nl_geterror(void)

{
  nl_geterror();
  return;
}



/* FUNCTION __cxa_finalize @ 00010518 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION nl_cli_fatal @ 00010524 */

void nl_cli_fatal(void)

{
  nl_cli_fatal();
  return;
}



/* FUNCTION rtnl_basic_set_target @ 00010530 */

void rtnl_basic_set_target(void)

{
  rtnl_basic_set_target();
  return;
}



/* FUNCTION rtnl_basic_set_ematch @ 0001053c */

void rtnl_basic_set_ematch(void)

{
  rtnl_basic_set_ematch();
  return;
}



/* FUNCTION puts @ 00010548 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}



/* FUNCTION getopt_long @ 00010560 */

void getopt_long(void)

{
  getopt_long();
  return;
}



/* FUNCTION exit @ 0001056c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Subroutine does not return */
  exit(__status);
}



/* FUNCTION nl_cli_cls_parse_ematch @ 00010578 */

void nl_cli_cls_parse_ematch(void)

{
  nl_cli_cls_parse_ematch();
  return;
}



/* FUNCTION rtnl_tc_str2handle @ 00010584 */

void rtnl_tc_str2handle(void)

{
  rtnl_tc_str2handle();
  return;
}



/* FUNCTION entry @ 000105a0 */

void processEntry entry(void)

{
  (*(code *)&LAB_00010594)(0x21098);
  return;
}



/* FUNCTION _INIT_1 @ 000105b0 */

void _INIT_1(void)

{
  (*(code *)&LAB_00010500)(0x21098);
  return;
}



/* FUNCTION FUN_000105c0 @ 000105c0 */

/* WARNING: Removing unreachable block (ram,0x000105d4) */

void FUN_000105c0(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_000105e4 @ 000105e4 */

/* WARNING: Removing unreachable block (ram,0x000105f4) */
/* WARNING: Removing unreachable block (ram,0x000105fa) */

void FUN_000105e4(void)

{
  return;
}



/* FUNCTION FUN_00010610 @ 00010610 */

/* WARNING: Removing unreachable block (ram,0x00010628) */
/* WARNING: Removing unreachable block (ram,0x0001062e) */

void FUN_00010610(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010644 */

void _FINI_0(void)

{
  if (DAT_000210b0 == '\0') {
    __cxa_finalize(DAT_00021054);
    FUN_000105e4();
    DAT_000210b0 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010684 */

/* WARNING: Removing unreachable block (ram,0x00010628) */
/* WARNING: Removing unreachable block (ram,0x0001062e) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00010688 @ 00010688 */

int FUN_00010688(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint extraout_r2;
  undefined4 local_30;
  undefined4 local_2c [2];
  
  while( true ) {
    local_2c[0] = 0;
    iVar1 = getopt_long(param_2,param_3,"ht:e:",&DAT_00021058,local_2c);
    if (iVar1 == -1) {
      return -1;
    }
    if (iVar1 == 0x68) break;
    if (iVar1 == 0x74) {
      iVar1 = rtnl_tc_str2handle(optarg,&local_30);
      uVar2 = optarg;
      if (iVar1 < 0) {
        uVar3 = nl_geterror();
        nl_cli_fatal(iVar1,"Unable to parse target \"%s\":",uVar2,uVar3);
        return (extraout_r2 >> 5) << 1;
      }
      rtnl_basic_set_target(param_1,local_30);
    }
    else if (iVar1 == 0x65) {
      uVar2 = nl_cli_cls_parse_ematch(param_1,optarg);
      rtnl_basic_set_ematch(param_1,uVar2);
    }
  }
  puts(
      "Usage: nl-cls-add [...] basic [OPTIONS]...\n\nOPTIONS\n -h, --help                Show this help text.\n -t, --target=ID           Target class to send matching packets to\n -e, --ematch=EXPR         Ematch expression\n\nEXAMPLE    # Create a \"catch-all\" classifier, attached to \"q_root\", classyfing\n    # all not yet classified packets to class \"c_default\"\n    nl-cls-add --dev=eth0 --parent=q_root basic --target=c_default"
      );
                    /* WARNING: Subroutine does not return */
  exit(0);
}



/* FUNCTION _DT_FINI @ 00010748 */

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



/* FUNCTION nl_geterror @ 00022004 */

/* WARNING: Control flow encountered bad instruction data */

void nl_geterror(void)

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



/* FUNCTION nl_cli_fatal @ 00022010 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_fatal(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION rtnl_basic_set_target @ 00022014 */

/* WARNING: Control flow encountered bad instruction data */

void rtnl_basic_set_target(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION rtnl_basic_set_ematch @ 00022018 */

/* WARNING: Control flow encountered bad instruction data */

void rtnl_basic_set_ematch(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION puts @ 0002201c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 00022020 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getopt_long @ 00022024 */

/* WARNING: Control flow encountered bad instruction data */

void getopt_long(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION exit @ 00022028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_cls_parse_ematch @ 0002202c */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_cls_parse_ematch(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION rtnl_tc_str2handle @ 00022030 */

/* WARNING: Control flow encountered bad instruction data */

void rtnl_tc_str2handle(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 00022034 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_tc_unregister @ 00022038 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_tc_unregister(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


