// 功能：功能未能确认；可见将 param_1 写入 lVar8 偏移 0x110 处的操作。
// rea decompile_all
// name: FUN_ffffff8008139760
// address: 0xffffff8008139760
// body: available
// range: 0xffffff8008139760-0xffffff80081398cb inclusive
// range: 0xffffff80081398d0-0xffffff80081398d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008139760(ulong param_1)

{
  long lVar1;
  long lVar2;
  int iVar3;
  ulong *puVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  
  lVar2 = sp_el0;
  FUN_ffffff8008014090();
  lVar8 = *(long *)(lVar2 + 0x358);
  lVar1 = lVar8 + 0x68;
  iVar3 = FUN_ffffff8008681e38(lVar1);
  if (iVar3 != 0) {
    return 0xfffffffffffffffc;
  }
  if ((param_1 < *(ulong *)(lVar8 + 0x108)) ||
     ((uVar7 = *(ulong *)(*(long *)(lVar2 + 0x610) + 0x278), uVar7 != 0xffffffffffffffff &&
      (uVar7 < (param_1 + *(long *)(lVar8 + 0x100)) -
               (*(ulong *)(lVar8 + 0x108) + *(long *)(lVar8 + 0xf8)))))) goto LAB_ffffff800813983c;
  uVar9 = param_1 + 0xfff & 0xfffffffffffff000;
  uVar7 = *(ulong *)(lVar8 + 0x110) + 0xfff & 0xfffffffffffff000;
  if (uVar9 == uVar7) {
    *(ulong *)(lVar8 + 0x110) = param_1;
  }
  else {
    if (*(ulong *)(lVar8 + 0x110) < param_1) {
      puVar4 = (ulong *)FUN_ffffff8008136b70(lVar8,uVar7);
      if (puVar4 != (ulong *)0x0) {
        uVar5 = *puVar4;
        uVar6 = uVar5;
        if ((((uint)puVar4[10] >> 8 & 1) != 0) &&
           (uVar6 = uVar5 - DAT_ffffff80089e4d90, uVar5 < uVar6)) {
          uVar6 = 0;
        }
        if (uVar6 < uVar9 + 0x1000) goto LAB_ffffff800813983c;
      }
      iVar3 = FUN_ffffff80081394b8(uVar7,uVar9 - uVar7);
      if (iVar3 < 0) goto LAB_ffffff800813983c;
    }
    else {
      iVar3 = FUN_ffffff8008137998(lVar8,uVar9,uVar7 - uVar9);
      if (iVar3 != 0) {
LAB_ffffff800813983c:
        uVar7 = *(ulong *)(lVar8 + 0x110);
        FUN_ffffff8008071a58(lVar1);
        return uVar7;
      }
    }
    *(ulong *)(lVar8 + 0x110) = param_1;
    if ((uVar7 < uVar9) && (((uint)*(undefined8 *)(lVar8 + 0xe0) >> 0xd & 1) != 0)) {
      FUN_ffffff8008071a58(lVar1);
      FUN_ffffff800812ec80(uVar7,uVar9 - uVar7,1);
      return param_1;
    }
  }
  FUN_ffffff8008071a58(lVar1);
  return param_1;
}

