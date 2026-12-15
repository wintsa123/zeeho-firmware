// 功能：功能未能确认；可见将 0 写入 param_1 偏移 7 处的操作。
// rea decompile_all
// name: FUN_ffffff80082518f8
// address: 0xffffff80082518f8
// body: available
// range: 0xffffff80082518f8-0xffffff8008251c6b inclusive
// range: 0xffffff8008251c70-0xffffff8008251c93 inclusive
// range: 0xffffff8008251c98-0xffffff8008251ca3 inclusive
// range: 0xffffff8008251ca8-0xffffff8008251cb3 inclusive
// range: 0xffffff8008251cb8-0xffffff8008251cc3 inclusive
// range: 0xffffff8008251cc8-0xffffff8008251cd3 inclusive
// range: 0xffffff8008251cd8-0xffffff8008251ce3 inclusive
// range: 0xffffff8008251ce8-0xffffff8008251cf3 inclusive
// range: 0xffffff8008251cf8-0xffffff8008251d03 inclusive
// range: 0xffffff8008251d08-0xffffff8008251d13 inclusive
// range: 0xffffff8008251d18-0xffffff8008251d63 inclusive
// range: 0xffffff8008251d68-0xffffff8008251daf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082518f8(ulong *param_1,ulong *param_2,ulong param_3)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  ulong uVar10;
  ulong uVar11;
  int iVar12;
  ulong uVar13;
  uint uVar14;
  undefined8 uVar15;
  
  FUN_ffffff8008014090();
  uVar8 = *(uint *)((long)param_1 + 0x24);
  uVar7 = *(uint *)((long)param_2 + 0x24);
  uVar6 = uVar7;
  if (((uVar8 != 0) && (uVar6 = uVar8, uVar7 != 0)) && (uVar7 < uVar8)) {
    uVar6 = uVar7;
  }
  *(uint *)((long)param_1 + 0x24) = uVar6;
  uVar8 = (uint)param_1[3];
  uVar7 = (uint)param_2[3];
  uVar6 = uVar7;
  if (((uVar8 != 0) && (uVar6 = uVar8, uVar7 != 0)) && (uVar7 < uVar8)) {
    uVar6 = uVar7;
  }
  *(uint *)(param_1 + 3) = uVar6;
  uVar8 = *(uint *)((long)param_1 + 0x1c);
  uVar7 = *(uint *)((long)param_2 + 0x1c);
  uVar6 = uVar7;
  if (((uVar8 != 0) && (uVar6 = uVar8, uVar7 != 0)) && (uVar7 < uVar8)) {
    uVar6 = uVar7;
  }
  *(uint *)((long)param_1 + 0x1c) = uVar6;
  uVar13 = *param_1;
  uVar6 = *(uint *)((long)param_1 + 0x44);
  if (*(uint *)((long)param_2 + 0x44) < *(uint *)((long)param_1 + 0x44)) {
    uVar6 = *(uint *)((long)param_2 + 0x44);
  }
  *(uint *)((long)param_1 + 0x44) = uVar6;
  uVar10 = *param_2;
  uVar11 = uVar10;
  if (((uVar13 != 0) && (uVar11 = uVar13, uVar10 != 0)) && (uVar10 < uVar13)) {
    uVar11 = uVar10;
  }
  *param_1 = uVar11;
  uVar10 = param_1[1];
  uVar11 = param_2[1];
  uVar13 = uVar11;
  if (((uVar10 != 0) && (uVar13 = uVar10, uVar11 != 0)) && (uVar11 < uVar10)) {
    uVar13 = uVar11;
  }
  param_1[1] = uVar13;
  uVar11 = param_1[2];
  uVar10 = param_2[2];
  uVar13 = uVar10;
  if (((uVar11 != 0) && (uVar13 = uVar11, uVar10 != 0)) && (uVar10 < uVar11)) {
    uVar13 = uVar10;
  }
  uVar5 = *(ushort *)((long)param_1 + 0x52);
  param_1[2] = uVar13;
  uVar4 = *(ushort *)((long)param_2 + 0x52);
  if (uVar5 != 0) {
    if (uVar4 == 0) {
      uVar4 = uVar5;
    }
    else if (uVar5 < uVar4) {
      uVar4 = uVar5;
    }
  }
  uVar2 = *(ushort *)((long)param_1 + 0x54);
  *(ushort *)((long)param_1 + 0x52) = uVar4;
  uVar5 = *(ushort *)((long)param_2 + 0x54);
  if (uVar2 != 0) {
    if (uVar5 == 0) {
      uVar5 = uVar2;
    }
    else if (uVar2 < uVar5) {
      uVar5 = uVar2;
    }
  }
  *(ushort *)((long)param_1 + 0x54) = uVar5;
  uVar8 = (uint)param_1[5];
  uVar7 = (uint)param_2[5];
  uVar6 = uVar7;
  if (((uVar8 != 0) && (uVar6 = uVar8, uVar7 != 0)) && (uVar7 < uVar8)) {
    uVar6 = uVar7;
  }
  *(uint *)(param_1 + 5) = uVar6;
  iVar12 = (int)param_1[6];
  *(byte *)((long)param_1 + 0x56) =
       *(byte *)((long)param_1 + 0x56) | *(byte *)((long)param_2 + 0x56);
  uVar6 = *(uint *)((long)param_2 + 0x34);
  if (*(uint *)((long)param_2 + 0x34) < *(uint *)((long)param_2 + 0x2c)) {
    uVar6 = *(uint *)((long)param_2 + 0x2c);
  }
  uVar8 = uVar6 >> 9;
  iVar9 = 0;
  if ((ulong)uVar8 != 0) {
    iVar9 = (int)(param_3 / uVar8);
  }
  uVar8 = uVar6 + (int)param_2[6] + ((int)param_3 - iVar9 * uVar8) * -0x200;
  uVar7 = 0;
  if (uVar6 != 0) {
    uVar7 = uVar8 / uVar6;
  }
  iVar9 = uVar8 - uVar7 * uVar6;
  if (iVar12 == iVar9) {
    uVar15 = 0;
    uVar8 = *(uint *)((long)param_1 + 0x2c);
    uVar7 = *(uint *)((long)param_1 + 0x34);
  }
  else {
    uVar8 = *(uint *)((long)param_1 + 0x2c);
    uVar6 = uVar6 + iVar9;
    uVar7 = *(uint *)((long)param_1 + 0x34);
    uVar14 = uVar8;
    if (uVar8 < uVar7) {
      uVar14 = uVar7;
    }
    uVar14 = uVar14 + iVar12;
    uVar3 = uVar14;
    if (uVar14 < uVar6) {
      uVar3 = uVar6;
    }
    if (uVar6 < uVar14) {
      uVar14 = uVar6;
    }
    uVar6 = 0;
    if (uVar14 != 0) {
      uVar6 = uVar3 / uVar14;
    }
    if (uVar3 == uVar6 * uVar14) {
      uVar15 = 0;
    }
    else {
      uVar15 = 0xffffffff;
      *(undefined1 *)((long)param_1 + 0x56) = 1;
    }
  }
  uVar5 = (ushort)param_2[10];
  if ((ushort)param_2[10] < (ushort)param_1[10]) {
    uVar5 = (ushort)param_1[10];
  }
  uVar6 = (uint)uVar5;
  *(ushort *)(param_1 + 10) = uVar5;
  uVar14 = *(uint *)((long)param_2 + 0x2c);
  if (*(uint *)((long)param_2 + 0x2c) < uVar8) {
    uVar14 = uVar8;
  }
  *(uint *)((long)param_1 + 0x2c) = uVar14;
  uVar8 = *(uint *)((long)param_2 + 0x34);
  if (*(uint *)((long)param_2 + 0x34) < uVar7) {
    uVar8 = uVar7;
  }
  *(uint *)((long)param_1 + 0x34) = uVar8;
  uVar7 = FUN_ffffff80082809a0((int)param_1[7],(int)param_2[7]);
  *(uint *)(param_1 + 7) = uVar7;
  *(byte *)(param_1 + 0xb) = (byte)param_1[0xb] & (byte)param_2[0xb];
  *(byte *)((long)param_1 + 0x59) =
       *(byte *)((long)param_1 + 0x59) & *(byte *)((long)param_2 + 0x59);
  if ((uVar14 & uVar6 - 1) != 0) {
    uVar15 = 0xffffffff;
    *(uint *)((long)param_1 + 0x2c) = uVar6;
    *(undefined1 *)((long)param_1 + 0x56) = 1;
    uVar14 = uVar6;
  }
  if ((uVar8 & uVar14 - 1) != 0) {
    uVar15 = 0xffffffff;
    *(uint *)((long)param_1 + 0x34) = uVar14;
    *(undefined1 *)((long)param_1 + 0x56) = 1;
    uVar8 = uVar14;
  }
  if ((uVar14 - 1 & uVar7) != 0) {
    uVar15 = 0xffffffff;
    *(undefined4 *)(param_1 + 7) = 0;
    *(undefined1 *)((long)param_1 + 0x56) = 1;
  }
  bVar1 = *(byte *)((long)param_2 + 0x5a);
  if (*(byte *)((long)param_2 + 0x5a) < *(byte *)((long)param_1 + 0x5a)) {
    bVar1 = *(byte *)((long)param_1 + 0x5a);
  }
  *(byte *)((long)param_1 + 0x5a) = bVar1;
  uVar13 = FUN_ffffff80082809a0(iVar12,iVar9);
  if (uVar8 < uVar14) {
    uVar8 = uVar14;
  }
  iVar12 = 0;
  if ((ulong)uVar8 != 0) {
    iVar12 = (int)(uVar13 / uVar8);
  }
  uVar8 = (int)uVar13 - iVar12 * uVar8;
  *(uint *)(param_1 + 6) = uVar8;
  if ((uVar6 - 1 & uVar8) != 0) {
    uVar15 = 0xffffffff;
    *(undefined1 *)((long)param_1 + 0x56) = 1;
  }
  uVar6 = (uint)param_2[9];
  if (uVar6 == 0) {
    return uVar15;
  }
  uVar8 = *(uint *)((long)param_2 + 0x3c);
  if (uVar8 == 0) {
    iVar12 = 0;
  }
  else {
    uVar7 = uVar6 >> 9;
    if (uVar7 == 0) {
      uVar7 = (uint)param_1[9];
      iVar9 = *(int *)((long)param_1 + 0x4c);
      iVar12 = 0;
      goto joined_r0xffffff8008251d24;
    }
    iVar12 = 0;
    if ((ulong)uVar7 != 0) {
      iVar12 = (int)(param_3 / uVar7);
    }
    uVar14 = (uVar7 + (*(uint *)((long)param_2 + 0x4c) >> 9)) - ((int)param_3 - iVar12 * uVar7);
    uVar3 = 0;
    if (uVar7 != 0) {
      uVar3 = uVar14 / uVar7;
    }
    iVar12 = (uVar14 - uVar3 * uVar7) * 0x200;
  }
  uVar7 = (uint)param_1[9];
  iVar9 = *(int *)((long)param_1 + 0x4c);
joined_r0xffffff8008251d24:
  if (uVar7 != 0) {
    if (iVar9 == iVar12) {
      iVar9 = iVar12;
    }
    else {
      uVar6 = uVar6 + iVar12;
      uVar14 = uVar7 + iVar9;
      uVar3 = uVar14;
      if (uVar14 < uVar6) {
        uVar3 = uVar6;
      }
      if (uVar6 < uVar14) {
        uVar14 = uVar6;
      }
      uVar6 = 0;
      if (uVar14 != 0) {
        uVar6 = uVar3 / uVar14;
      }
      if (uVar3 != uVar6 * uVar14) {
        *(undefined1 *)((long)param_1 + 0x57) = 1;
        uVar8 = *(uint *)((long)param_2 + 0x3c);
      }
    }
  }
  uVar6 = *(uint *)((long)param_1 + 0x3c);
  if (uVar6 != 0) {
    if (uVar8 == 0) {
      uVar8 = uVar6;
    }
    else {
      if (uVar6 < uVar8) {
        uVar8 = uVar6;
      }
    }
  }
  *(uint *)((long)param_1 + 0x3c) = uVar8;
  uVar8 = (uint)param_1[8];
  uVar14 = (uint)param_2[8];
  uVar6 = uVar14;
  if (((uVar8 != 0) && (uVar6 = uVar8, uVar14 != 0)) && (uVar14 < uVar8)) {
    uVar6 = uVar14;
  }
  *(uint *)(param_1 + 8) = uVar6;
  uVar6 = (uint)param_2[9];
  if ((uint)param_2[9] < uVar7) {
    uVar6 = uVar7;
  }
  *(uint *)(param_1 + 9) = uVar6;
  uVar13 = FUN_ffffff80082809a0(iVar9,iVar12);
  iVar12 = 0;
  if ((ulong)uVar6 != 0) {
    iVar12 = (int)(uVar13 / uVar6);
  }
  *(uint *)((long)param_1 + 0x4c) = (int)uVar13 - iVar12 * uVar6;
  return uVar15;
}

