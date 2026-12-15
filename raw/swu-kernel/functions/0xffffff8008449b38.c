// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x786 处的操作。
// rea decompile_all
// name: FUN_ffffff8008449b38
// address: 0xffffff8008449b38
// body: available
// range: 0xffffff8008449b38-0xffffff8008449cab inclusive
// range: 0xffffff8008449cb0-0xffffff8008449d53 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008449b38(long param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined1 uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  undefined1 uVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  uint *puVar12;
  int iVar13;
  undefined1 *puVar14;
  byte *pbVar15;
  byte *pbVar16;
  uint uVar17;
  uint uVar18;
  byte *pbVar19;
  
  FUN_ffffff8008014090();
  puVar14 = *(undefined1 **)(param_1 + 0x30);
  pbVar16 = *(byte **)(param_1 + 0x10);
  pbVar15 = puVar14 + 1;
  *(byte **)(param_1 + 0x30) = pbVar15;
  pbVar2 = pbVar16 + *(uint *)(param_1 + 0x18);
  iVar13 = *(int *)(param_1 + 0x38);
  uVar3 = *puVar14;
  if (pbVar2 <= pbVar15) {
    pbVar15 = pbVar16;
  }
  pbVar19 = pbVar15 + 1;
  *(int *)(param_1 + 0x38) = iVar13 + -1;
  *(byte **)(param_1 + 0x30) = pbVar19;
  if (pbVar2 <= pbVar19) {
    pbVar19 = pbVar16;
  }
  pbVar1 = pbVar19 + 1;
  bVar4 = *pbVar15;
  *(byte **)(param_1 + 0x30) = pbVar1;
  *(int *)(param_1 + 0x38) = iVar13 + -2;
  if (pbVar2 <= pbVar1) {
    pbVar1 = pbVar16;
  }
  bVar5 = *pbVar19;
  *(byte **)(param_1 + 0x30) = pbVar1 + 1;
  *(int *)(param_1 + 0x38) = iVar13 + -3;
  bVar6 = *pbVar1;
  if (pbVar2 <= pbVar1 + 1) {
    *(byte **)(param_1 + 0x30) = pbVar16;
  }
  puVar14 = *(undefined1 **)(param_1 + 0x30);
  *(int *)(param_1 + 0x38) = iVar13 + -4;
  pbVar15 = puVar14 + 1;
  *(byte **)(param_1 + 0x30) = pbVar15;
  uVar7 = *puVar14;
  if (pbVar2 <= pbVar15) {
    *(byte **)(param_1 + 0x30) = pbVar16;
    pbVar15 = pbVar16;
  }
  pbVar19 = pbVar15 + 1;
  *(byte **)(param_1 + 0x30) = pbVar19;
  *(int *)(param_1 + 0x38) = iVar13 + -5;
  if (pbVar2 <= pbVar19) {
    pbVar19 = pbVar16;
  }
  *(uint *)(param_1 + 0x40) = (uint)CONCAT11(bVar6,uVar7);
  pbVar1 = pbVar19 + 1;
  bVar6 = *pbVar15;
  *(byte **)(param_1 + 0x30) = pbVar1;
  if (pbVar2 <= pbVar1) {
    pbVar1 = pbVar16;
  }
  *(int *)(param_1 + 0x38) = iVar13 + -6;
  bVar8 = *pbVar19;
  *(byte **)(param_1 + 0x30) = pbVar1 + 1;
  *(int *)(param_1 + 0x38) = iVar13 + -7;
  *(uint *)(param_1 + 0x3c) = (uint)CONCAT11(bVar6,bVar8);
  bVar6 = *pbVar1;
  if (pbVar2 <= pbVar1 + 1) {
    *(byte **)(param_1 + 0x30) = pbVar16;
  }
  iVar13 = iVar13 + -8;
  *(int *)(param_1 + 0x38) = iVar13;
  uVar11 = 0;
  *(uint *)(param_1 + 0x44) = (uint)bVar6;
  if ((*(char *)(param_1 + 0x786) == '\0' && bVar5 == 8) && bVar6 < 4) {
    uVar17 = (uint)bVar6;
    uVar11 = 0;
    if (CONCAT11(uVar3,bVar4) - 8 == uVar17 + (uint)bVar6 * 2) {
      if (uVar17 != 0) {
        puVar12 = (uint *)(param_1 + 0x54);
        uVar18 = 0;
        do {
          puVar12[1] = uVar18;
          iVar9 = iVar13 + -1;
          iVar10 = iVar13 + -2;
          uVar18 = uVar18 + 1;
          pbVar19 = *(byte **)(param_1 + 0x30);
          iVar13 = iVar13 + -3;
          pbVar15 = pbVar19 + 1;
          *(byte **)(param_1 + 0x30) = pbVar15;
          if (pbVar2 <= pbVar15) {
            pbVar15 = pbVar16;
          }
          bVar4 = *pbVar19;
          *(int *)(param_1 + 0x38) = iVar9;
          pbVar19 = pbVar15 + 1;
          *puVar12 = (uint)bVar4;
          *(byte **)(param_1 + 0x30) = pbVar19;
          if (pbVar2 <= pbVar19) {
            pbVar19 = pbVar16;
          }
          bVar4 = *pbVar15;
          *(int *)(param_1 + 0x38) = iVar10;
          *(ushort *)((long)puVar12 + 10) = bVar4 & 0xf;
          *(short *)(puVar12 + 2) = (short)((int)(uint)bVar4 >> 4);
          *(byte **)(param_1 + 0x30) = pbVar19 + 1;
          bVar4 = *pbVar19;
          if (pbVar2 <= pbVar19 + 1) {
            *(byte **)(param_1 + 0x30) = pbVar16;
          }
          *(int *)(param_1 + 0x38) = iVar13;
          puVar12[3] = (uint)bVar4;
          puVar12 = puVar12 + 6;
        } while ((int)uVar18 < (int)uVar17);
      }
      uVar11 = 1;
      *(undefined1 *)(param_1 + 0x786) = 1;
    }
  }
  return uVar11;
}

