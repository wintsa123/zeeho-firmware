/* Ghidra decompilation; not original vendor source. */
/* Program: gio-querymodules | Language: ARM:LE:32:v8 */

/* FUNCTION _init @ 00008ac4 */

int _init(EVP_PKEY_CTX *ctx)

{
  int iVar1;
  
  iVar1 = FUN_00008c64();
  return iVar1;
}



/* FUNCTION g_free @ 00008ae4 */

void g_free(void)

{
  g_free();
  return;
}



/* FUNCTION abort @ 00008af0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION g_unlink @ 00008afc */

void g_unlink(void)

{
  g_unlink();
  return;
}



/* FUNCTION g_dir_close @ 00008b08 */

void g_dir_close(void)

{
  g_dir_close();
  return;
}



/* FUNCTION __libc_start_main @ 00008b14 */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION g_dir_read_name @ 00008b20 */

void g_dir_read_name(void)

{
  g_dir_read_name();
  return;
}



/* FUNCTION g_print @ 00008b2c */

void g_print(void)

{
  g_print();
  return;
}



/* FUNCTION g_module_close @ 00008b44 */

void g_module_close(void)

{
  g_module_close();
  return;
}



/* FUNCTION g_printerr @ 00008b50 */

void g_printerr(void)

{
  g_printerr();
  return;
}



/* FUNCTION g_string_new @ 00008b5c */

void g_string_new(void)

{
  g_string_new();
  return;
}



/* FUNCTION g_string_free @ 00008b68 */

void g_string_free(void)

{
  g_string_free();
  return;
}



/* FUNCTION g_type_ensure @ 00008b74 */

void g_type_ensure(void)

{
  g_type_ensure();
  return;
}



/* FUNCTION g_module_symbol @ 00008b80 */

void g_module_symbol(void)

{
  g_module_symbol();
  return;
}



/* FUNCTION g_str_has_prefix @ 00008b8c */

void g_str_has_prefix(void)

{
  g_str_has_prefix();
  return;
}



/* FUNCTION g_module_supported @ 00008b98 */

void g_module_supported(void)

{
  g_module_supported();
  return;
}



/* FUNCTION g_build_filename @ 00008ba4 */

void g_build_filename(void)

{
  g_build_filename();
  return;
}



/* FUNCTION g_file_set_contents @ 00008bb0 */

void g_file_set_contents(void)

{
  g_file_set_contents();
  return;
}



/* FUNCTION g_module_open @ 00008bbc */

void g_module_open(void)

{
  g_module_open();
  return;
}



/* FUNCTION g_strerror @ 00008bc8 */

void g_strerror(void)

{
  g_strerror();
  return;
}



/* FUNCTION g_error_free @ 00008bd4 */

void g_error_free(void)

{
  g_error_free();
  return;
}



/* FUNCTION g_strfreev @ 00008be0 */

void g_strfreev(void)

{
  g_strfreev();
  return;
}



/* FUNCTION g_str_has_suffix @ 00008bec */

void g_str_has_suffix(void)

{
  g_str_has_suffix();
  return;
}



/* FUNCTION g_string_append @ 00008bf8 */

void g_string_append(void)

{
  g_string_append();
  return;
}



/* FUNCTION g_string_append_printf @ 00008c04 */

void g_string_append_printf(void)

{
  g_string_append_printf();
  return;
}



/* FUNCTION g_dir_open @ 00008c10 */

void g_dir_open(void)

{
  g_dir_open();
  return;
}



/* FUNCTION __errno_location @ 00008c1c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  
  piVar1 = __errno_location();
  return piVar1;
}



/* FUNCTION entry @ 00008c28 */

void processEntry entry(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  __libc_start_main(FUN_000090a0,param_2,&param_3,FUN_0000913c,&DAT_000091a0,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_00008c64 @ 00008c64 */

/* WARNING: Removing unreachable block (ram,0x00008c78) */

void FUN_00008c64(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00008c88 @ 00008c88 */

/* WARNING: Removing unreachable block (ram,0x00008ca0) */
/* WARNING: Removing unreachable block (ram,0x00008ca8) */
/* WARNING: Removing unreachable block (ram,0x00008cac) */

void FUN_00008c88(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00008d00 */

void _FINI_0(void)

{
  if (__bss_start__ == '\0') {
    FUN_00008c88();
    __bss_start__ = 1;
    return;
  }
  return;
}



/* FUNCTION _INIT_0 @ 00008d28 */

/* WARNING: Removing unreachable block (ram,0x00008ce0) */
/* WARNING: Removing unreachable block (ram,0x00008ce8) */
/* WARNING: Removing unreachable block (ram,0x00008d48) */
/* WARNING: Removing unreachable block (ram,0x00008cec) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00008d5c @ 00008d5c */

undefined4 FUN_00008d5c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = g_str_has_prefix(param_1,&DAT_000091b0);
  if ((iVar1 == 0) || (iVar1 = g_str_has_suffix(param_1,&DAT_000091b4), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}



/* FUNCTION FUN_00008dbc @ 00008dbc */

void FUN_00008dbc(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined *puVar4;
  int local_30;
  code *local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 *local_14;
  int local_10;
  int local_c;
  
  iVar1 = g_module_supported();
  if (iVar1 != 0) {
    local_30 = 0;
    local_10 = g_dir_open(param_1,0,&local_30);
    if (local_10 == 0) {
      g_printerr("Unable to open directory %s: %s\n",param_1,*(undefined4 *)(local_30 + 8));
      g_error_free(local_30);
    }
    else {
      local_14 = (undefined4 *)g_string_new(&DAT_000091dc);
      while (local_18 = g_dir_read_name(local_10), local_18 != 0) {
        iVar1 = FUN_00008d5c(local_18);
        if (iVar1 != 0) {
          local_1c = g_build_filename(param_1,local_18,0);
          local_20 = g_module_open(local_1c,3);
          g_free(local_1c);
          if (local_20 != 0) {
            g_module_symbol(local_20,"g_io_module_query",&local_2c);
            if ((local_2c != (code *)0x0) && (local_24 = (*local_2c)(), local_24 != 0)) {
              g_string_append_printf(local_14,&DAT_000091f4,local_18);
              for (local_c = 0; *(int *)(local_24 + local_c * 4) != 0; local_c = local_c + 1) {
                if (local_c == 0) {
                  puVar4 = &DAT_000091dc;
                }
                else {
                  puVar4 = &DAT_000091fc;
                }
                g_string_append_printf
                          (local_14,&DAT_00009200,puVar4,*(undefined4 *)(local_24 + local_c * 4));
              }
              g_string_append(local_14,&DAT_00009208);
              g_strfreev(local_24);
            }
            g_module_close(local_20);
          }
        }
      }
      g_dir_close(local_10);
      local_28 = g_build_filename(param_1,"giomodule.cache",0);
      if (local_14[1] == 0) {
        iVar1 = g_unlink(local_28);
        if ((iVar1 != 0) && (piVar2 = __errno_location(), *piVar2 != 2)) {
          piVar2 = __errno_location();
          uVar3 = g_strerror(*piVar2);
          g_printerr("Unable to unlink %s: %s\n",local_28,uVar3);
        }
      }
      else {
        local_30 = 0;
        iVar1 = g_file_set_contents(local_28,*local_14,local_14[1],&local_30);
        if (iVar1 == 0) {
          g_printerr("Unable to create %s: %s\n",local_28,*(undefined4 *)(local_30 + 8));
          g_error_free(local_30);
        }
      }
      g_string_free(local_14,1);
    }
  }
  return;
}



/* FUNCTION FUN_000090a0 @ 000090a0 */

undefined4 FUN_000090a0(int param_1,int param_2)

{
  undefined4 uVar1;
  int local_c;
  
  if (param_1 == 1) {
    g_print("Usage: gio-querymodules <directory1> [<directory2> ...]\n");
    g_print("Will update giomodule.cache in the listed directories\n");
    uVar1 = 1;
  }
  else {
    g_type_ensure(0x50);
    for (local_c = 1; local_c < param_1; local_c = local_c + 1) {
      FUN_00008dbc(*(undefined4 *)(param_2 + local_c * 4));
    }
    uVar1 = 0;
  }
  return uVar1;
}



/* FUNCTION FUN_0000913c @ 0000913c */

/* WARNING: Removing unreachable block (ram,0x00009168) */

void FUN_0000913c(EVP_PKEY_CTX *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  _init(param_1);
  puVar2 = (undefined4 *)0x11368;
  iVar1 = 0;
  do {
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}



/* FUNCTION _fini @ 000091a4 */

void _fini(void)

{
  return;
}



/* FUNCTION g_free @ 00012000 */

/* WARNING: Control flow encountered bad instruction data */

void g_free(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 00012004 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION g_unlink @ 00012008 */

/* WARNING: Control flow encountered bad instruction data */

void g_unlink(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION g_dir_close @ 0001200c */

/* WARNING: Control flow encountered bad instruction data */

void g_dir_close(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 00012010 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr0 @ 00012014 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION g_dir_read_name @ 00012018 */

/* WARNING: Control flow encountered bad instruction data */

void g_dir_read_name(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION g_print @ 0001201c */

/* WARNING: Control flow encountered bad instruction data */

void g_print(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 00012020 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION g_module_close @ 00012028 */

/* WARNING: Control flow encountered bad instruction data */

void g_module_close(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION g_printerr @ 0001202c */

/* WARNING: Control flow encountered bad instruction data */

void g_printerr(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION g_string_new @ 00012030 */

/* WARNING: Control flow encountered bad instruction data */

void g_string_new(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION g_string_free @ 0001203c */

/* WARNING: Control flow encountered bad instruction data */

void g_string_free(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION g_type_ensure @ 00012040 */

/* WARNING: Control flow encountered bad instruction data */

void g_type_ensure(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION g_module_symbol @ 00012044 */

/* WARNING: Control flow encountered bad instruction data */

void g_module_symbol(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION g_str_has_prefix @ 00012048 */

/* WARNING: Control flow encountered bad instruction data */

void g_str_has_prefix(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION g_module_supported @ 0001204c */

/* WARNING: Control flow encountered bad instruction data */

void g_module_supported(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION g_build_filename @ 00012050 */

/* WARNING: Control flow encountered bad instruction data */

void g_build_filename(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION g_file_set_contents @ 00012054 */

/* WARNING: Control flow encountered bad instruction data */

void g_file_set_contents(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION g_module_open @ 00012058 */

/* WARNING: Control flow encountered bad instruction data */

void g_module_open(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION g_strerror @ 0001205c */

/* WARNING: Control flow encountered bad instruction data */

void g_strerror(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION g_error_free @ 00012060 */

/* WARNING: Control flow encountered bad instruction data */

void g_error_free(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION g_strfreev @ 00012064 */

/* WARNING: Control flow encountered bad instruction data */

void g_strfreev(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION g_str_has_suffix @ 00012068 */

/* WARNING: Control flow encountered bad instruction data */

void g_str_has_suffix(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr1 @ 0001206c */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr1(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION g_string_append @ 00012070 */

/* WARNING: Control flow encountered bad instruction data */

void g_string_append(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION g_string_append_printf @ 00012074 */

/* WARNING: Control flow encountered bad instruction data */

void g_string_append_printf(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION g_dir_open @ 00012078 */

/* WARNING: Control flow encountered bad instruction data */

void g_dir_open(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __errno_location @ 0001207c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


