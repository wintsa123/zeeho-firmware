// 功能：功能未能确认；可见将 0xffffff 写入 param_1 偏移 0x400 处的操作。
// rea decompile_all
// name: FUN_ffffff80082ed99c
// address: 0xffffff80082ed99c
// body: available
// range: 0xffffff80082ed99c-0xffffff80082ed99f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80082ed99c(long param_1)

{
  ulong uVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  uint uVar20;
  uint uVar21;
  byte *pbVar22;
  byte abStack_87 [7];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  
  FUN_ffffff8008014090();
  uVar19 = DAT_ffffff80086d68c0;
  uVar18 = DAT_ffffff80086d68b8;
  uVar17 = DAT_ffffff80086d68b0;
  uVar16 = DAT_ffffff80086d68a8;
  uVar15 = DAT_ffffff80086d68a0;
  uVar14 = DAT_ffffff80086d6898;
  uVar13 = DAT_ffffff80086d6890;
  uVar12 = DAT_ffffff80086d6888;
  uVar11 = DAT_ffffff80086d6880;
  uVar10 = DAT_ffffff80086d6878;
  uVar9 = DAT_ffffff80086d6870;
  uVar8 = DAT_ffffff80086d6868;
  uStack_68 = DAT_ffffff80086d6860;
  uStack_80 = DAT_ffffff80086d6848;
  uStack_78 = DAT_ffffff80086d6850;
  uStack_70 = DAT_ffffff80086d6858;
  pbVar22 = abStack_87;
  uVar20 = (uint)(byte)DAT_ffffff80086d6840;
  do {
    bVar3 = pbVar22[1];
    uVar6 = bVar3 - uVar20;
    if (uVar6 != 0) {
      bVar4 = *pbVar22;
      uVar2 = uVar6 + uVar20;
      bVar5 = pbVar22[2];
      uVar21 = 0;
      do {
        uVar7 = 0;
        if (uVar6 != 0) {
          uVar7 = uVar21 / uVar6;
        }
        uVar1 = (ulong)uVar20;
        uVar20 = uVar20 + 1;
        uVar21 = uVar21 + ((uint)bVar5 - (uint)bVar4);
        *(uint *)(param_1 + uVar1 * 4 + 4) = (uVar7 + bVar4) * 0x10101;
      } while (uVar2 != uVar20);
    }
    pbVar22 = pbVar22 + 2;
    uVar20 = (uint)bVar3;
  } while (pbVar22 != (byte *)((long)&uStack_68 + 3));
  *(undefined4 *)(param_1 + 0x400) = 0xffffff;
  *(undefined8 *)(param_1 + 0x408) = uVar8;
  *(undefined8 *)(param_1 + 0x410) = uVar9;
  *(undefined8 *)(param_1 + 0x428) = uVar12;
  *(undefined8 *)(param_1 + 0x430) = uVar13;
  *(undefined8 *)(param_1 + 0x418) = uVar10;
  *(undefined8 *)(param_1 + 0x420) = uVar11;
  *(undefined8 *)(param_1 + 0x438) = uVar14;
  *(undefined8 *)(param_1 + 0x440) = uVar15;
  *(undefined8 *)(param_1 + 0x448) = uVar16;
  *(undefined8 *)(param_1 + 0x450) = uVar17;
  *(undefined8 *)(param_1 + 0x458) = uVar18;
  *(undefined8 *)(param_1 + 0x460) = uVar19;
  return;
}

