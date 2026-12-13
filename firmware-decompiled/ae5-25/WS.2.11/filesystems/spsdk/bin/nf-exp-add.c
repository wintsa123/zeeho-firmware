/* Ghidra decompilation; not original vendor source. */
/* Program: nf-exp-add | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010a18 */

void _DT_INIT(void)

{
  FUN_00011200();
  return;
}



/* FUNCTION nl_cli_exp_parse_id @ 00010a38 */

void nl_cli_exp_parse_id(void)

{
  nl_cli_exp_parse_id();
  return;
}



/* FUNCTION abort @ 00010a44 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION nl_cli_fatal @ 00010a50 */

void nl_cli_fatal(void)

{
  nl_cli_fatal();
  return;
}



/* FUNCTION __libc_start_main @ 00010a5c */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION nl_cli_exp_parse_family @ 00010a74 */

void nl_cli_exp_parse_family(void)

{
  nl_cli_exp_parse_family();
  return;
}



/* FUNCTION nl_cli_exp_parse_helper_name @ 00010a80 */

void nl_cli_exp_parse_helper_name(void)

{
  nl_cli_exp_parse_helper_name();
  return;
}



/* FUNCTION entry @ 000111d0 */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(&DAT_00010b7d,in_stack_00000000,&uStack00000004,0x11291,&DAT_000112d1,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_00011200 @ 00011200 */

/* WARNING: Removing unreachable block (ram,0x00011214) */

void FUN_00011200(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00011224 @ 00011224 */

/* WARNING: Removing unreachable block (ram,0x00011238) */
/* WARNING: Removing unreachable block (ram,0x00011242) */

void FUN_00011224(void)

{
  return;
}



/* FUNCTION FUN_00011248 @ 00011248 */

/* WARNING: Removing unreachable block (ram,0x00011264) */
/* WARNING: Removing unreachable block (ram,0x0001126e) */

void FUN_00011248(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00011274 */

void _FINI_0(void)

{
  if (DAT_0002227c == '\0') {
    FUN_00011224();
    DAT_0002227c = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 0001128c */

/* WARNING: Removing unreachable block (ram,0x00011264) */
/* WARNING: Removing unreachable block (ram,0x0001126e) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00011290 @ 00011290 */

void FUN_00011290(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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



/* FUNCTION _DT_FINI @ 000112d4 */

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



/* FUNCTION nl_geterror @ 00023010 */

/* WARNING: Control flow encountered bad instruction data */

void nl_geterror(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_exp_parse_nat_dir @ 00023014 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_exp_parse_nat_dir(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_exp_parse_id @ 00023018 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_exp_parse_id(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_exp_parse_timeout @ 0002301c */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_exp_parse_timeout(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nfnl_exp_add @ 00023020 */

/* WARNING: Control flow encountered bad instruction data */

void nfnl_exp_add(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_exp_parse_dst_port @ 00023024 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_exp_parse_dst_port(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_exp_parse_helper_name @ 00023028 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_exp_parse_helper_name(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_object_dump @ 0002302c */

/* WARNING: Control flow encountered bad instruction data */

void nl_object_dump(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 00023030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION exit @ 00023034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void exit(int __status)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 00023038 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_alloc_socket @ 0002303c */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_alloc_socket(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_exp_parse_src_port @ 00023040 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_exp_parse_src_port(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION getopt_long @ 00023044 */

/* WARNING: Control flow encountered bad instruction data */

void getopt_long(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_connect @ 00023048 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_connect(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_exp_alloc @ 0002304c */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_exp_alloc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_print_version @ 00023050 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_print_version(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_exp_parse_l4protonum @ 00023054 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_exp_parse_l4protonum(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION puts @ 00023058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_exp_parse_family @ 0002305c */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_exp_parse_family(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_exp_parse_src @ 00023060 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_exp_parse_src(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_exp_parse_dst @ 00023064 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_exp_parse_dst(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_fatal @ 00023068 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_fatal(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printf @ 0002306c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nl_cli_exp_parse_flags @ 00023070 */

/* WARNING: Control flow encountered bad instruction data */

void nl_cli_exp_parse_flags(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


