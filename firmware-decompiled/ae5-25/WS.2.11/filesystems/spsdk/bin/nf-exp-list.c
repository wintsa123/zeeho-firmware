/* Ghidra decompilation; not original vendor source. */
/* Program: nf-exp-list | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 000109a0 */

void _DT_INIT(void)

{
  FUN_00010d88();
  return;
}



/* FUNCTION nl_cli_exp_parse_id @ 000109c0 */

void nl_cli_exp_parse_id(void)

{
  nl_cli_exp_parse_id();
  return;
}



/* FUNCTION abort @ 000109cc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION nl_cache_dump_filter @ 000109d8 */

void nl_cache_dump_filter(void)

{
  nl_cache_dump_filter();
  return;
}



/* FUNCTION __libc_start_main @ 000109e4 */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION nl_cli_exp_parse_family @ 000109fc */

void nl_cli_exp_parse_family(void)

{
  nl_cli_exp_parse_family();
  return;
}



/* FUNCTION nl_cli_exp_parse_helper_name @ 00010a08 */

void nl_cli_exp_parse_helper_name(void)

{
  nl_cli_exp_parse_helper_name();
  return;
}



/* FUNCTION nl_cli_print_version @ 00010a14 */

void nl_cli_print_version(void)

{
  nl_cli_print_version();
  return;
}



/* FUNCTION nl_cli_alloc_socket @ 00010a20 */

void nl_cli_alloc_socket(void)

{
  nl_cli_alloc_socket();
  return;
}



/* FUNCTION nl_cli_exp_parse_l4protonum @ 00010a2c */

void nl_cli_exp_parse_l4protonum(void)

{
  nl_cli_exp_parse_l4protonum();
  return;
}



/* FUNCTION nfnl_exp_set_family @ 00010a38 */

void nfnl_exp_set_family(void)

{
  nfnl_exp_set_family();
  return;
}



/* FUNCTION nl_cli_exp_alloc @ 00010a44 */

void nl_cli_exp_alloc(void)

{
  nl_cli_exp_alloc();
  return;
}



/* FUNCTION nl_cli_exp_parse_src @ 00010a50 */

void nl_cli_exp_parse_src(void)

{
  nl_cli_exp_parse_src();
  return;
}



/* FUNCTION getopt_long @ 00010a5c */

void getopt_long(void)

{
  getopt_long();
  return;
}



/* FUNCTION nl_cli_exp_parse_timeout @ 00010a68 */

void nl_cli_exp_parse_timeout(void)

{
  nl_cli_exp_parse_timeout();
  return;
}



/* FUNCTION nl_cli_exp_parse_src_port @ 00010a74 */

void nl_cli_exp_parse_src_port(void)

{
  nl_cli_exp_parse_src_port();
  return;
}



/* FUNCTION nl_cli_parse_dumptype @ 00010a80 */

void nl_cli_parse_dumptype(void)

{
  nl_cli_parse_dumptype();
  return;
}



/* FUNCTION nl_cli_exp_alloc_cache @ 00010a8c */

void nl_cli_exp_alloc_cache(void)

{
  nl_cli_exp_alloc_cache();
  return;
}



/* FUNCTION nl_cli_exp_parse_dst_port @ 00010a98 */

void nl_cli_exp_parse_dst_port(void)

{
  nl_cli_exp_parse_dst_port();
  return;
}



/* FUNCTION nl_cli_exp_parse_dst @ 00010aa4 */

void nl_cli_exp_parse_dst(void)

{
  nl_cli_exp_parse_dst();
  return;
}



/* FUNCTION nl_cli_exp_parse_flags @ 00010ab0 */

void nl_cli_exp_parse_flags(void)

{
  nl_cli_exp_parse_flags();
  return;
}



/* FUNCTION puts @ 00010abc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}



/* FUNCTION nl_cli_connect @ 00010ac8 */

void nl_cli_connect(void)

{
  nl_cli_connect();
  return;
}



/* FUNCTION exit @ 00010ad4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Subroutine does not return */
  exit(__status);
}



/* FUNCTION entry @ 00010d58 */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(&LAB_00010ae0_1,in_stack_00000000,&uStack00000004,0x10e19,&DAT_00010e59,param_1)
  ;
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_00010d88 @ 00010d88 */

/* WARNING: Removing unreachable block (ram,0x00010d9c) */

void FUN_00010d88(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010dac @ 00010dac */

/* WARNING: Removing unreachable block (ram,0x00010dc0) */
/* WARNING: Removing unreachable block (ram,0x00010dca) */

void FUN_00010dac(void)

{
  return;
}



/* FUNCTION FUN_00010dd0 @ 00010dd0 */

/* WARNING: Removing unreachable block (ram,0x00010dec) */
/* WARNING: Removing unreachable block (ram,0x00010df6) */

void FUN_00010dd0(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010dfc */

void _FINI_0(void)

{
  if (DAT_000221b0 == '\0') {
    FUN_00010dac();
    DAT_000221b0 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010e14 */

/* WARNING: Removing unreachable block (ram,0x00010dec) */
/* WARNING: Removing unreachable block (ram,0x00010df6) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00010e18 @ 00010e18 */

void FUN_00010e18(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DT_INIT();
  puVar2 = (undefined4 *)0x21ebc;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}



/* FUNCTION _DT_FINI @ 00010e5c */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __gmon_start__ @ 00023000 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nfnl_exp_set_family @ 0002300c */

/* WARNING: Control flow encountered bad instruction data */

void nfnl_exp_set_family(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_exp_parse_id @ 00023010 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_exp_parse_id(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_exp_parse_timeout @ 00023014 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_exp_parse_timeout(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_exp_parse_dst_port @ 00023018 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_exp_parse_dst_port(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cache_dump_filter @ 0002301c */

/* WARNING: Control flow encountered bad instruction data */

void nl_cache_dump_filter(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_exp_parse_helper_name @ 00023020 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_exp_parse_helper_name(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_parse_dumptype @ 00023024 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_parse_dumptype(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 00023028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION exit @ 0002302c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 00023030 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_alloc_socket @ 00023034 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_alloc_socket(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_exp_parse_src_port @ 00023038 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_exp_parse_src_port(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_exp_alloc_cache @ 0002303c */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_exp_alloc_cache(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getopt_long @ 00023040 */

/* WARNING: Control flow encountered bad instruction data */

void getopt_long(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_connect @ 00023044 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_connect(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_exp_alloc @ 00023048 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_exp_alloc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_print_version @ 0002304c */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_print_version(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_exp_parse_l4protonum @ 00023050 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_exp_parse_l4protonum(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION puts @ 00023054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_exp_parse_family @ 00023058 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_exp_parse_family(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_exp_parse_src @ 0002305c */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_exp_parse_src(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_exp_parse_dst @ 00023060 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_exp_parse_dst(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_exp_parse_flags @ 00023064 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_exp_parse_flags(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


