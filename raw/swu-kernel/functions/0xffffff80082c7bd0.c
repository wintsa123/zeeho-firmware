// 功能：功能未能确认；检查条件 param_4 == 1。
// rea decompile_all
// name: FUN_ffffff80082c7bd0
// address: 0xffffff80082c7bd0
// body: available
// range: 0xffffff80082c7bd0-0xffffff80082c7d33 inclusive
// range: 0xffffff80082c7d38-0xffffff80082c7d83 inclusive
// range: 0xffffff80082c7d88-0xffffff80082c7dff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff80082c7bd0(undefined8 param_1,undefined8 param_2,long param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined1 auStack_20 [32];
  
  FUN_ffffff8008014090();
  uVar1 = FUN_ffffff800827cc18(auStack_20,s_allwinner_sunxi__s_ffffff80087ac718,param_1);
  if (0x20 < uVar1) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_sys_script_get_item_ffffff80086cba50,0xc3);
    FUN_ffffff80080fcfec(&DAT_ffffff80087ac730);
  }
  lVar3 = FUN_ffffff800846d2a0(0,0,auStack_20);
  if (lVar3 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_sys_script_get_item_ffffff80086cba50,199);
    FUN_ffffff80080fcfec(&DAT_ffffff80087ac758,auStack_20);
    return 0;
  }
  if (param_4 == 1) {
    iVar2 = FUN_ffffff800846bb20(lVar3,param_2,param_3,1,0);
    if (-1 < iVar2) {
      return 1;
    }
    iVar2 = FUN_ffffff80082ca668();
    if (iVar2 != 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_sys_script_get_item_ffffff80086cba50,0xce);
      FUN_ffffff80080fcfec(&DAT_ffffff80087ac780,param_1,param_2);
      return 0;
    }
  }
  else {
    if (param_4 == 2) {
      iVar2 = FUN_ffffff800846ca58(lVar3,param_2,&local_38);
      if (iVar2 == 0) {
        lVar3 = FUN_ffffff8008270990(CONCAT44(uStack_34,local_38));
        FUN_ffffff8008270300(param_3,CONCAT44(uStack_34,local_38),lVar3 + 1);
        return 2;
      }
      iVar2 = FUN_ffffff80082ca668();
      if (iVar2 == 0) {
        return 0;
      }
      FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_sys_script_get_item_ffffff80086cba50,0xd6);
      FUN_ffffff80080fcfec(&DAT_ffffff80087ac7b0,param_1,param_2);
      return 0;
    }
    if ((param_4 == 3) && (uVar1 = FUN_ffffff80082aee78(lVar3,param_2,0,&local_38), uVar1 < 0x200))
    {
      *(undefined4 *)(param_3 + 0x28) = uStack_34;
      *(undefined4 *)(param_3 + 0x2c) = local_30;
      *(undefined4 *)(param_3 + 0x30) = uStack_2c;
      *(undefined4 *)(param_3 + 0x34) = local_28;
      *(undefined4 *)(param_3 + 0x38) = local_38;
      lVar3 = FUN_ffffff8008270990(param_2);
      FUN_ffffff8008270300(param_3,param_2,lVar3 + 1);
      iVar2 = FUN_ffffff80082ca668();
      if (iVar2 == 0) {
        return 3;
      }
      FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_sys_script_get_item_ffffff80086cba50,0xed);
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087ac7d8,param_1,param_2,*(undefined4 *)(param_3 + 0x38),
                 *(undefined4 *)(param_3 + 0x28),*(undefined4 *)(param_3 + 0x34));
      return 3;
    }
  }
  return 0;
}

