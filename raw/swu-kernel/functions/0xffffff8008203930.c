// 功能：功能未能确认；函数体调用了 FUN_ffffff8008270110、FUN_ffffff8008150d68。
// rea decompile_all
// name: FUN_ffffff8008203930
// address: 0xffffff8008203930
// body: available
// range: 0xffffff8008203930-0xffffff8008203a4b inclusive
// range: 0xffffff8008203a50-0xffffff8008203a93 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008203930(undefined8 param_1,long param_2,long param_3)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  
  FUN_ffffff8008014090();
  lVar6 = *(long *)(param_2 + 8);
  if (lVar6 != 0) {
LAB_ffffff8008203960:
    uVar1 = *(uint *)(param_3 + 4);
    uVar5 = (uint)*(ushort *)(lVar6 + 0x32);
    uVar3 = uVar5;
    if ((int)uVar1 < (int)(uint)*(ushort *)(lVar6 + 0x32)) {
      uVar3 = uVar1;
    }
    uVar3 = FUN_ffffff8008270110(lVar6 + 0x38,*(undefined8 *)(param_3 + 8),(long)(int)uVar3);
    if (uVar3 == 0) {
      if (uVar1 != uVar5) {
        return (uint)(uVar1 <= uVar5) << 1;
      }
      iVar4 = 1;
    }
    else {
      iVar4 = (~uVar3 >> 0x1f) << 1;
    }
    return iVar4;
  }
  lVar6 = FUN_ffffff8008150d68((long)*(int *)(param_2 + 0x18),0x2400040);
  if (lVar6 == 0) {
    return -0xc;
  }
  iVar4 = FUN_ffffff80082035c8
                    (param_1,param_2,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14)
                     ,*(undefined4 *)(param_2 + 0x18),lVar6);
  if (-1 < iVar4) {
    if (iVar4 == 0) {
      iVar4 = 3;
    }
    else {
      if (iVar4 != 1) {
        lVar2 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff800879d660,s_fallible_matches_name_ffffff80086b97f0,0x34e,
                   *(undefined4 *)(lVar2 + 0x408));
        FUN_ffffff8008271810();
      }
      iVar4 = FUN_ffffff80082030a8(param_1,param_2 + 8,param_2 + 0x18,lVar6);
      if (iVar4 == 0) goto LAB_ffffff8008203960;
    }
  }
  FUN_ffffff8008151e68(lVar6);
  return iVar4;
}

