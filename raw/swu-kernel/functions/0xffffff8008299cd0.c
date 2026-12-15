// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff8008299cd0
// address: 0xffffff8008299cd0
// body: available
// range: 0xffffff8008299cd0-0xffffff8008299d2b inclusive
// range: 0xffffff8008299d30-0xffffff8008299d4f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008299cd0(undefined8 param_1,ushort param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  ushort uVar5;
  int *piVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  undefined1 auVar11 [16];
  
  if (param_2 < 0x81) {
    if (param_2 < 9) {
      FUN_ffffff80081032d0(param_1,DAT_ffffff80089f1740);
      return;
    }
    uVar2 = (uint)param_2;
    FUN_ffffff80081032d0
              (param_1,(&DAT_ffffff80089f1740)
                       [(ulong)((-(uint)((uVar2 - 1 & uVar2) == 0) - (int)LZCOUNT(uVar2)) + 0x1d) *
                        4]);
    return;
  }
  uVar5 = FUN_ffffff8008299cc8();
  if (0x80 < uVar5) {
    auVar11 = FUN_ffffff8008299cc8();
    uVar8 = auVar11._8_8_;
    piVar6 = auVar11._0_8_;
    *piVar6 = auVar11._8_4_;
    uVar2 = 1 << (ulong)(piVar6[1] & 0x1f);
    uVar4 = 0;
    if (uVar2 != 0) {
      uVar4 = ((uVar2 - 1) + auVar11._8_4_) / uVar2;
    }
    piVar6[2] = uVar4;
    if (uVar4 != 0) {
      lVar9 = *(long *)(piVar6 + 4);
      uVar10 = 0;
      do {
        lVar3 = uVar10 * 0x80;
        uVar7 = (uint)uVar8;
        uVar4 = uVar2;
        if (uVar7 < uVar2) {
          uVar4 = uVar7;
        }
        uVar1 = (int)uVar10 + 1;
        uVar10 = (ulong)uVar1;
        *(ulong *)(lVar9 + lVar3 + 8) = (ulong)uVar4;
        lVar9 = *(long *)(piVar6 + 4);
        uVar8 = (ulong)(uVar7 - (int)*(undefined8 *)(lVar9 + lVar3 + 8));
      } while (uVar1 < (uint)piVar6[2]);
    }
    return;
  }
  if (uVar5 < 9) {
    FUN_ffffff8008102d48(DAT_ffffff80089f1740);
    return;
  }
  uVar2 = (uint)uVar5;
  FUN_ffffff8008102d48
            ((&DAT_ffffff80089f1740)
             [(ulong)((-(uint)((uVar2 - 1 & uVar2) == 0) - (int)LZCOUNT(uVar2)) + 0x1d) * 4]);
  return;
}

