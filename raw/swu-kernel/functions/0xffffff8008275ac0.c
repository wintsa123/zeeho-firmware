// 功能：功能未能确认。
// rea decompile_all
// name: FUN_ffffff8008275ac0
// address: 0xffffff8008275ac0
// body: available
// range: 0xffffff8008275ac0-0xffffff8008275be3 inclusive
// range: 0xffffff8008275be8-0xffffff8008275c93 inclusive
// range: 0xffffff8008275c98-0xffffff8008275ca7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008275ac0
                (uint *param_1,ulong *param_2,ulong param_3,ulong param_4,uint param_5,uint param_6)

{
  byte *pbVar1;
  long lVar2;
  ulong *puVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  byte *pbVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  
  uVar7 = *(ulong *)(param_1 + 2);
  uVar11 = *param_2;
  if ((uVar7 & 3) == 1) {
    uVar5 = (0x40L << ((ulong)*(byte *)(uVar7 & 0xfffffffffffffffe) & 0x3f)) - 1;
    if (param_3 < uVar5) {
      uVar5 = param_3;
    }
  }
  else {
    uVar5 = 0;
  }
  uVar6 = 0;
  if (param_4 != 0 && uVar11 <= uVar5) {
    if ((1 << (ulong)(param_5 + 0x1a & 0x1f) & *param_1) == 0) {
      *param_2 = uVar5 + 1;
      return uVar6;
    }
    if ((uVar7 & 3) != 1) {
      *param_2 = uVar5 + 1;
      *param_1 = *param_1 | 1 << (ulong)(param_6 + 0x1a & 0x1f);
      return 1;
    }
    lVar4 = (ulong)param_6 * 8;
    pbVar8 = (byte *)(uVar7 & 0xfffffffffffffffe);
    uVar6 = 0;
LAB_ffffff8008275b64:
    do {
      uVar7 = (ulong)*pbVar8;
      uVar10 = uVar11 >> (uVar7 & 0x3f);
      uVar12 = (ulong)((uint)uVar10 & 0x3f);
      uVar13 = *(ulong *)(pbVar8 + uVar12 * 8 + 0x28);
      if ((uVar13 != 0) && ((*(ulong *)(pbVar8 + (ulong)param_5 * 8 + 0x228) >> uVar12 & 1) != 0)) {
        if ((uVar13 & 3) == 1) {
          pbVar8 = (byte *)(uVar13 & 0xfffffffffffffffe);
          goto LAB_ffffff8008275b64;
        }
        uVar6 = uVar6 + 1;
        *(ulong *)(pbVar8 + lVar4 + 0x228) = *(ulong *)(pbVar8 + lVar4 + 0x228) | 1L << uVar12;
        lVar9 = *(long *)(pbVar8 + 8);
        uVar7 = (ulong)pbVar8[1];
        if (lVar9 != 0) {
          uVar10 = (ulong)(pbVar8[1] >> 6);
          lVar2 = lVar9 + lVar4 + 0x220 + 8;
          puVar3 = (ulong *)(lVar2 + uVar10 * 8);
          for (uVar10 = *(ulong *)(lVar2 + uVar10 * 8) >> (uVar7 & 0x3f); (uVar10 & 1) == 0;
              uVar10 = *(ulong *)(lVar2 + uVar10 * 8) >> (uVar7 & 0x3f)) {
            *puVar3 = *puVar3 | 1L << (uVar7 & 0x3f);
            pbVar1 = (byte *)(lVar9 + 1);
            uVar7 = (ulong)*pbVar1;
            lVar9 = *(long *)(lVar9 + 8);
            uVar10 = (ulong)(*pbVar1 >> 6);
            lVar2 = lVar9 + lVar4 + 0x220 + 8;
            if (lVar9 == 0) break;
            puVar3 = (ulong *)(lVar2 + uVar10 * 8);
          }
        }
        uVar7 = (ulong)*pbVar8;
        uVar10 = uVar11 >> (uVar7 & 0x3f);
      }
      uVar11 = uVar10 + 1 << (uVar7 & 0x3f);
      if (uVar5 < uVar11 || uVar11 == 0) break;
      while ((uVar11 >> (uVar7 & 0x3f) & 0x3f) == 0) {
        pbVar8 = *(byte **)(pbVar8 + 8);
        uVar7 = (ulong)*pbVar8;
      }
    } while (uVar6 < param_4);
    if (uVar6 != 0) {
      *param_1 = *param_1 | 1 << (ulong)(param_6 + 0x1a & 0x1f);
    }
    *param_2 = uVar11;
  }
  return uVar6;
}

