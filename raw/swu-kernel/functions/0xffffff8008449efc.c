// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x798 处的操作。
// rea decompile_all
// name: FUN_ffffff8008449efc
// address: 0xffffff8008449efc
// body: available
// range: 0xffffff8008449efc-0xffffff8008449eff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_ffffff8008449efc(long param_1)

{
  undefined1 *puVar1;
  long lVar2;
  byte bVar3;
  undefined1 uVar4;
  short sVar5;
  int iVar6;
  ulong uVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  int iVar11;
  undefined1 *puVar12;
  byte *pbVar13;
  undefined1 *puVar14;
  long lVar15;
  long lVar16;
  undefined2 *puVar17;
  uint uVar18;
  byte bStack_18;
  byte abStack_17 [16];
  byte abStack_7 [7];
  
  FUN_ffffff8008014090();
  iVar10 = *(int *)(param_1 + 0x38);
  uVar18 = 0;
  uVar7 = (ulong)*(uint *)(param_1 + 0x18);
  lVar15 = *(long *)(param_1 + 0x10);
  iVar11 = iVar10 + -1;
  do {
    pbVar13 = *(byte **)(param_1 + 0x30);
    pbVar9 = pbVar13 + 1;
    *(byte **)(param_1 + 0x30) = pbVar9;
    uVar18 = (uint)*pbVar13 | uVar18 << 8;
    if ((byte *)(lVar15 + uVar7) <= pbVar9) {
      *(long *)(param_1 + 0x30) = lVar15;
    }
    *(int *)(param_1 + 0x38) = iVar11;
    iVar11 = iVar11 + -1;
  } while (iVar10 + -3 != iVar11);
  iVar11 = uVar18 - 2;
  iVar10 = iVar10 + -2;
  *(undefined2 *)(param_1 + 0x798) = 1;
  if (iVar11 < 0x11) {
LAB_ffffff800844a130:
    return iVar11 == 0;
  }
  do {
    pbVar13 = *(byte **)(param_1 + 0x30);
    pbVar9 = pbVar13 + 1;
    *(byte **)(param_1 + 0x30) = pbVar9;
    bVar3 = *pbVar13;
    if ((byte *)(lVar15 + uVar7) <= pbVar9) {
      *(long *)(param_1 + 0x30) = lVar15;
    }
    *(int *)(param_1 + 0x38) = iVar10 + -1;
    if ((bVar3 >> 4 & 1) == 0) {
      lVar15 = param_1 + (ulong)bVar3 * 0x130 + 0x2c4;
      if (1 < bVar3) {
        return false;
      }
    }
    else {
      lVar15 = param_1 + (long)(int)(bVar3 - 0x10) * 0x130 + 0x524;
      if (1 < bVar3 - 0x10) {
        return false;
      }
    }
    puVar12 = (undefined1 *)(lVar15 + 0x20);
    iVar10 = 0;
    pbVar9 = abStack_17;
    do {
      *puVar12 = (char)iVar10;
      puVar12 = puVar12 + 1;
      pbVar8 = *(byte **)(param_1 + 0x30);
      uVar7 = (ulong)*(uint *)(param_1 + 0x18);
      lVar16 = *(long *)(param_1 + 0x10);
      pbVar13 = pbVar8 + 1;
      *(byte **)(param_1 + 0x30) = pbVar13;
      bVar3 = *pbVar8;
      if ((byte *)(lVar16 + uVar7) <= pbVar13) {
        *(long *)(param_1 + 0x30) = lVar16;
      }
      iVar6 = *(int *)(param_1 + 0x38);
      iVar10 = iVar10 + (uint)bVar3;
      pbVar13 = pbVar9 + 1;
      *pbVar9 = bVar3;
      iVar6 = iVar6 + -1;
      *(int *)(param_1 + 0x38) = iVar6;
      pbVar9 = pbVar13;
    } while (pbVar13 != abStack_7);
    if (0x100 < iVar10 || iVar11 + -0x11 < iVar10) {
      return false;
    }
    if (iVar10 != 0) {
      puVar12 = (undefined1 *)(lVar15 + 0x30);
      while( true ) {
        puVar14 = *(undefined1 **)(param_1 + 0x30);
        puVar1 = puVar14 + 1;
        *(undefined1 **)(param_1 + 0x30) = puVar1;
        uVar4 = *puVar14;
        if ((undefined1 *)(lVar16 + uVar7) <= puVar1) {
          *(long *)(param_1 + 0x30) = lVar16;
        }
        *(int *)(param_1 + 0x38) = iVar6 + -1;
        *puVar12 = uVar4;
        if ((undefined1 *)(lVar15 + (ulong)(iVar10 - 1) + 0x31) == puVar12 + 1) break;
        uVar7 = (ulong)*(uint *)(param_1 + 0x18);
        iVar6 = *(int *)(param_1 + 0x38);
        lVar16 = *(long *)(param_1 + 0x10);
        puVar12 = puVar12 + 1;
      }
    }
    iVar11 = (iVar11 + -0x11) - iVar10;
    sVar5 = 0;
    lVar16 = 0;
    do {
      *(short *)(lVar15 + lVar16 * 2) = sVar5;
      lVar2 = lVar16 + 1;
      sVar5 = ((ushort)abStack_17[lVar16] + sVar5) * 2;
      lVar16 = lVar2;
    } while (lVar2 != 0x10);
    pbVar9 = abStack_17 + 0xf;
    puVar17 = (undefined2 *)(lVar15 + 0x1e);
    do {
      bVar3 = *pbVar9;
      pbVar9 = pbVar9 + -1;
      if (bVar3 != 0) break;
      *puVar17 = 0xffff;
      puVar17 = puVar17 + -1;
    } while (pbVar9 != &bStack_18);
    if (iVar11 < 0x11) goto LAB_ffffff800844a130;
    uVar7 = (ulong)*(uint *)(param_1 + 0x18);
    iVar10 = *(int *)(param_1 + 0x38);
    lVar15 = *(long *)(param_1 + 0x10);
  } while( true );
}

