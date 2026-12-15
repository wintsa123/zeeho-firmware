// 功能：功能未能确认；检查 uVar16 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008279380
// address: 0xffffff8008279380
// body: available
// range: 0xffffff8008279380-0xffffff8008279593 inclusive
// range: 0xffffff8008279598-0xffffff80082795a3 inclusive
// range: 0xffffff80082795a8-0xffffff8008279613 inclusive
// range: 0xffffff8008279618-0xffffff800827963b inclusive
// range: 0xffffff8008279640-0xffffff800827966b inclusive
// range: 0xffffff8008279670-0xffffff80082796c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_ffffff8008279380(byte *param_1,byte *param_2,ulong param_3,ulong param_4)

{
  byte *pbVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  byte *pbVar9;
  ulong uVar10;
  byte *pbVar11;
  int iVar12;
  uint uVar13;
  byte *extraout_x13;
  int iVar14;
  int extraout_w14;
  byte *extraout_x15;
  byte bVar15;
  ulong uVar16;
  ulong extraout_x18;
  byte bVar17;
  int iVar18;
  byte local_18 [24];
  
  uVar16 = param_4 >> 0x20 & 0xff;
  bVar3 = (byte)(param_4 >> 0x28);
  iVar14 = (int)param_4 >> 8;
  uVar2 = (uint)(bVar3 != 10) & (uint)(uVar16 >> 6) & 1;
  bVar15 = (byte)(param_4 >> 0x20);
  bVar5 = bVar15 & 0x20;
  if (((uint)uVar16 >> 1 & 1) != 0) {
    uVar16 = (ulong)(bVar15 & 0xef);
  }
  bVar15 = (byte)uVar16;
  uVar10 = param_3;
  if ((uVar16 & 1) == 0) {
LAB_ffffff8008279598:
    bVar17 = 0;
  }
  else if ((long)param_3 < 0) {
    iVar14 = iVar14 + -1;
    uVar10 = -param_3;
    bVar17 = 0x2d;
  }
  else if (((uint)uVar16 >> 2 & 1) == 0) {
    if (((uint)uVar16 >> 3 & 1) == 0) goto LAB_ffffff8008279598;
    iVar14 = iVar14 + -1;
    bVar17 = 0x20;
  }
  else {
    iVar14 = iVar14 + -1;
    bVar17 = 0x2b;
  }
  iVar18 = (int)(short)(param_4 >> 0x30);
  if (uVar2 == 0) {
LAB_ffffff800827940c:
    if (uVar10 < (param_4 >> 0x28 & 0xff)) goto LAB_ffffff80082795a8;
    if (bVar3 != 10) {
      uVar13 = bVar3 - 1;
      iVar12 = (bVar3 == 0x10) + 3;
      goto LAB_ffffff800827942c;
    }
    iVar7 = FUN_ffffff80082792c8(local_18);
    iVar7 = iVar7 - (int)local_18;
    iVar6 = iVar7 + -1;
    param_1 = extraout_x13;
    param_2 = extraout_x15;
    uVar16 = extraout_x18;
    iVar14 = extraout_w14;
  }
  else {
    if (bVar3 != 0x10) {
      iVar14 = iVar14 - (uint)(param_3 != 0);
      goto LAB_ffffff800827940c;
    }
    iVar14 = iVar14 + -2;
    if (0xf < uVar10) {
      uVar13 = 0xf;
      iVar12 = 4;
LAB_ffffff800827942c:
      lVar8 = 0;
      do {
        bVar4 = (byte)uVar10;
        uVar10 = uVar10 >> iVar12;
        iVar6 = (int)lVar8;
        iVar7 = iVar6 + 1;
        local_18[lVar8] = bVar5 | s_0123456789ABCDEF_ffffff80086beae8[(int)(bVar4 & uVar13)];
        lVar8 = lVar8 + 1;
      } while (uVar10 != 0);
      iVar12 = iVar7;
      if (iVar7 < iVar18) {
        iVar12 = iVar18;
      }
      uVar13 = iVar14 - iVar12;
      goto joined_r0xffffff80082795d8;
    }
LAB_ffffff80082795a8:
    iVar6 = 0;
    iVar7 = 1;
    local_18[0] = bVar5 | s_0123456789ABCDEF_ffffff80086beae8[uVar10];
  }
  bVar15 = (byte)uVar16;
  iVar12 = iVar7;
  if (iVar7 < iVar18) {
    iVar12 = iVar18;
  }
  uVar13 = iVar14 - iVar12;
joined_r0xffffff80082795d8:
  if (((uVar16 & 0x12) == 0) && (uVar13 = uVar13 - 1, -1 < (int)uVar13)) {
    pbVar9 = param_1 + (ulong)uVar13 + 1;
    do {
      if (param_1 < param_2) {
        *param_1 = 0x20;
      }
      param_1 = param_1 + 1;
    } while (param_1 != pbVar9);
    uVar13 = 0xffffffff;
  }
  if (bVar17 != 0) {
    if (param_1 < param_2) {
      *param_1 = bVar17;
    }
    param_1 = param_1 + 1;
  }
  pbVar9 = param_1;
  if ((uVar2 != 0) && (param_3 != 0 || bVar3 == 0x10)) {
    if (param_1 < param_2) {
      *param_1 = 0x30;
    }
    pbVar9 = param_1 + 1;
    if (bVar3 == 0x10) {
      if (pbVar9 < param_2) {
        param_1[1] = bVar5 | 0x58;
      }
      pbVar9 = param_1 + 2;
    }
  }
  if ((param_4 >> 0x20 & 2) == 0) {
    uVar13 = uVar13 - 1;
    if (-1 < (int)uVar13) {
      pbVar11 = pbVar9 + (ulong)uVar13 + 1;
      do {
        if (pbVar9 < param_2) {
          *pbVar9 = (bVar15 & 0x10) + 0x20;
        }
        pbVar9 = pbVar9 + 1;
      } while (pbVar11 != pbVar9);
      uVar13 = 0xffffffff;
    }
  }
  while (iVar12 = iVar12 + -1, iVar7 <= iVar12) {
    if (pbVar9 < param_2) {
      *pbVar9 = 0x30;
    }
    pbVar9 = pbVar9 + 1;
  }
  if (-1 < iVar6) {
    pbVar11 = pbVar9;
    iVar14 = iVar6;
    do {
      lVar8 = (long)iVar14;
      iVar14 = iVar14 + -1;
      if (pbVar11 < param_2) {
        *pbVar11 = local_18[lVar8];
      }
      pbVar11 = pbVar11 + 1;
    } while (iVar14 != -1);
    pbVar9 = pbVar9 + (long)iVar6 + 1;
  }
  if (-1 < (int)(uVar13 - 1)) {
    pbVar1 = pbVar9 + (ulong)(uVar13 - 1) + 1;
    pbVar11 = pbVar9;
    do {
      if (pbVar11 < param_2) {
        *pbVar11 = 0x20;
      }
      pbVar11 = pbVar11 + 1;
      pbVar9 = pbVar1;
    } while (pbVar1 != pbVar11);
  }
  return pbVar9;
}

