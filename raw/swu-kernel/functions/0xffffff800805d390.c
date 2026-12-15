// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 8 处的操作。
// rea decompile_all
// name: FUN_ffffff800805d390
// address: 0xffffff800805d390
// body: available
// range: 0xffffff800805d390-0xffffff800805d483 inclusive
// range: 0xffffff800805d488-0xffffff800805d493 inclusive
// range: 0xffffff800805d498-0xffffff800805d4ab inclusive
// range: 0xffffff800805d4b0-0xffffff800805d4eb inclusive
// range: 0xffffff800805d4f0-0xffffff800805d4ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800805d390(long param_1,ulong param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  ulong *puVar4;
  ulong uVar5;
  ulong uVar6;
  byte *pbVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  int iVar11;
  byte *pbVar12;
  ulong uVar13;
  
  FUN_ffffff8008014090();
  uVar13 = *(ulong *)(param_1 + 8);
  uVar5 = param_3 - 1;
  pbVar12 = &DAT_ffffff8008699628;
  lVar10 = -0x7ff79669b8;
  iVar11 = 2;
  uVar9 = 1;
  *(ulong *)(param_1 + 8) = param_2;
  *(long *)(param_1 + 0x58) = *(long *)(param_1 + 0x58) + 1;
  puVar4 = (ulong *)(param_1 + 0x10);
  do {
    uVar3 = *puVar4;
    uVar8 = uVar13;
    if (uVar5 == 0) {
      if (uVar13 != 0) goto LAB_ffffff800805d4a0;
    }
    else if (uVar5 < *(byte *)(lVar10 + 1)) {
      if ((int)uVar9 == 1) {
        uVar3 = uVar3 >> (uVar5 & 0x3f);
        if (uVar13 != 0) {
          uVar8 = uVar13 >> (uVar5 & 0x3f);
          goto LAB_ffffff800805d4a0;
        }
      }
      else {
        uVar6 = uVar5;
        pbVar7 = pbVar12;
        do {
          if ((uVar6 & 1) != 0) {
            uVar3 = *pbVar7 * uVar3 >> 7;
          }
          uVar6 = uVar6 >> 1;
          pbVar7 = pbVar7 + 1;
        } while (uVar6 != 0);
        if (uVar13 != 0) {
          uVar6 = uVar5;
          pbVar7 = pbVar12;
          do {
            if ((uVar6 & 1) != 0) {
              uVar8 = *pbVar7 * uVar8 >> 7;
            }
            uVar6 = uVar6 >> 1;
            pbVar7 = pbVar7 + 1;
          } while (uVar6 != 0);
LAB_ffffff800805d4a0:
          uVar3 = (uVar13 + uVar3) - uVar8;
        }
      }
    }
    else {
      uVar3 = 0;
      if (uVar13 != 0) {
        uVar8 = 0;
        goto LAB_ffffff800805d4a0;
      }
    }
    iVar2 = iVar11 + -1;
    if (uVar3 < param_2) {
      uVar8 = param_2 + (long)iVar2;
    }
    else {
      uVar8 = param_2;
    }
    iVar11 = iVar11 << 1;
    pbVar12 = pbVar12 + 8;
    lVar10 = lVar10 + 1;
    uVar6 = uVar9 & 0x3f;
    uVar1 = (int)uVar9 + 1;
    uVar9 = (ulong)uVar1;
    *puVar4 = uVar8 + uVar3 * (long)iVar2 >> uVar6;
    puVar4 = puVar4 + 1;
    if (uVar1 == 5) {
      FUN_ffffff800804dfc0(param_1);
      return;
    }
  } while( true );
}

