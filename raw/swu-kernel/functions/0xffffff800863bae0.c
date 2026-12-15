// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800863bae0
// address: 0xffffff800863bae0
// body: available
// range: 0xffffff800863bae0-0xffffff800863bcab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800863bae0
               (long param_1,long *param_2,int param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6,undefined4 param_7,undefined4 *param_8,undefined4 param_9)

{
  long lVar1;
  code *pcVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  lVar4 = FUN_ffffff80084cc840(param_3 + 0x77U & 0xfffffffc,param_9,0,0xffffffff);
  if (lVar4 == 0) {
    return 0;
  }
  lVar5 = FUN_ffffff8008512bb0(lVar4,param_4,param_5,&DAT_ffffff8008a78b40,0,param_6);
  if (lVar5 != 0) {
    local_8 = CONCAT44(local_8._4_4_,*(undefined4 *)(param_1 + 0x6c));
    iVar3 = FUN_ffffff8008298b38(lVar4,1,4,&local_8);
    if (iVar3 == 0) {
      if (param_8 != (undefined4 *)0x0) {
        local_8 = CONCAT44(local_8._4_4_,*param_8);
        iVar3 = FUN_ffffff8008298b38(lVar4,0xc3,4,&local_8);
        if (iVar3 != 0) goto LAB_ffffff800863bc80;
        local_8 = CONCAT44(local_8._4_4_,param_8[1]);
        iVar3 = FUN_ffffff8008298b38(lVar4,0xc4,4,&local_8);
        if (iVar3 != 0) goto LAB_ffffff800863bc80;
      }
      if (param_2 != (long *)0x0) {
        if (*param_2 == 0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800863bcac);
          (*pcVar2)();
        }
        local_8 = CONCAT44(*(undefined4 *)(*param_2 + -0x234),(int)param_2[5]);
        iVar3 = FUN_ffffff8008298a58(lVar4,0x99,8,&local_8,0xe5);
        if (iVar3 != 0) goto LAB_ffffff800863bc80;
        if (param_2[4] != 0) {
          local_8 = CONCAT44(local_8._4_4_,*(undefined4 *)(param_2[4] + 0x128));
          iVar3 = FUN_ffffff8008298b38(lVar4,3,4,&local_8);
          if (iVar3 != 0) goto LAB_ffffff800863bc80;
        }
      }
      lVar1 = *(long *)(lVar4 + 0xc0) + (ulong)*(uint *)(lVar4 + 0xb8);
      iVar3 = FUN_ffffff8008298b38(lVar4,param_7,0,0);
      if ((lVar1 != 0 && iVar3 < 0) == (lVar1 == 0)) {
        *(long *)(lVar4 + 0x28) = param_1;
        *(long *)(lVar4 + 0x30) = lVar5;
        *(long *)(lVar4 + 0x38) = lVar1;
        return lVar4;
      }
    }
  }
LAB_ffffff800863bc80:
  FUN_ffffff80084c9b70(lVar4);
  return 0;
}

