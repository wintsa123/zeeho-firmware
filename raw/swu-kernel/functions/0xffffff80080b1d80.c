// 功能：功能未能确认；可见对 SUB82 的调用。
// rea decompile_all
// name: FUN_ffffff80080b1d80
// address: 0xffffff80080b1d80
// body: available
// range: 0xffffff80080b1d80-0xffffff80080b1ef3 inclusive
// range: 0xffffff80080b1ef8-0xffffff80080b1f83 inclusive
// range: 0xffffff80080b1f88-0xffffff80080b1feb inclusive
// range: 0xffffff80080b1ff0-0xffffff80080b204b inclusive
// range: 0xffffff80080b2050-0xffffff80080b20ab inclusive
// range: 0xffffff80080b20b0-0xffffff80080b21ab inclusive
// range: 0xffffff80080b21b0-0xffffff80080b21fb inclusive
// range: 0xffffff80080b2200-0xffffff80080b2223 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080b1d80(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ushort uVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  uint uVar15;
  short sVar16;
  int iVar17;
  short sVar18;
  long lVar19;
  undefined8 uVar20;
  long lVar21;
  undefined8 uVar22;
  ulong uVar23;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar1 = sp_el0;
  FUN_ffffff8008014090();
  lVar19 = *(long *)(param_1 + 0x98);
  uVar20 = *(undefined8 *)(*(long *)(lVar1 + 0x610) + 0x268);
  *(undefined8 *)(*(long *)(lVar1 + 0x610) + 0x268) = 0xffffffffffffffff;
  lVar7 = FUN_ffffff8008045968(*(undefined8 *)(lVar19 + 0x98));
  iVar5 = FUN_ffffff80080b1c00(param_1);
  if (iVar5 != 0) {
    local_38 = 0;
    local_40 = 0x300;
    lVar21 = *(long *)(lVar1 + 0x610);
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    uStack_18 = 0;
    local_10 = 0;
    uStack_8 = 0;
    FUN_ffffff8008278a58(&local_10,lVar1 + 0x5c8,0x10);
    lVar8 = FUN_ffffff8008099b58();
    uVar15 = 0;
    uVar23 = lVar8 - *(long *)(*(long *)(lVar1 + 0x440) + 0x548);
    uVar9 = uVar23 / 10000000;
    if (uVar9 != 0) {
      iVar5 = 0xbe;
      do {
        uVar10 = uVar9;
        uVar9 = uVar10 * 2;
        iVar5 = iVar5 + -1;
      } while (0 < (long)uVar9);
      uVar15 = ((uint)(uVar10 >> 0x20) & 0x7fffffff) >> 7 & 0x7fffff | iVar5 * 0x800000;
    }
    local_28._4_4_ = uVar15;
    iVar5 = FUN_ffffff80080996d0();
    lVar1 = sp_el0;
    local_28 = CONCAT44(local_28._4_4_,iVar5 - (int)(uVar23 / 1000000000));
    FUN_ffffff8008683ba8(*(long *)(lVar1 + 0x618) + 0x808);
    if (*(long *)(*(long *)(lVar1 + 0x610) + 0x180) == 0) {
      uVar11 = 0;
    }
    else {
      uVar9 = FUN_ffffff800832f448();
      uVar11 = (ushort)uVar9 | (ushort)(((uint)(uVar9 >> 0x14) & 0xfff) << 8);
    }
    uVar2 = uStack_18;
    uVar22 = local_20;
    local_40._0_4_ = CONCAT22(uVar11,(undefined2)local_40);
    uVar23 = (ulong)(*(long *)(lVar21 + 0x370) * 4000000) / 10000000;
    uVar9 = uVar23 & 0xffffffff;
    sVar16 = 0;
    if (uVar9 < 0x2000) {
      sVar14 = (short)uVar23;
      sVar16 = 0;
    }
    else {
      while( true ) {
        uVar23 = uVar9 >> 3;
        if (uVar23 < 0x2000) break;
        uVar9 = uVar23;
        sVar16 = sVar16 + 1;
      }
      if ((((uint)uVar9 >> 2 & 1) == 0) || (uVar23 = uVar23 + 1, uVar23 != 0x2000)) {
        sVar14 = (short)uVar23;
        sVar16 = (sVar16 + 1) * 0x2000;
      }
      else {
        sVar14 = 0x400;
        sVar16 = (sVar16 + 2) * 0x2000;
      }
    }
    sVar12 = 0;
    uVar9 = (ulong)(*(long *)(lVar21 + 0x378) * 4000000) / 10000000;
    sVar3 = (short)uVar9;
    uVar9 = uVar9 & 0xffffffff;
    sVar13 = 0;
    if (0x1fff < uVar9) {
      while( true ) {
        uVar23 = uVar9 >> 3;
        sVar12 = sVar13 + 1;
        if (uVar23 < 0x2000) break;
        uVar9 = uVar23;
        sVar13 = sVar12;
      }
      if ((((uint)uVar9 >> 2 & 1) != 0) && (uVar23 = uVar23 + 1, uVar23 == 0x2000)) {
        sVar12 = sVar13 + 2;
        uVar23 = 0x400;
      }
      sVar3 = (short)uVar23;
      sVar12 = sVar12 << 0xd;
    }
    uVar9 = *(ulong *)(lVar21 + 0x368);
    sVar4 = (short)uVar9;
    sVar13 = 0;
    sVar18 = 0;
    if (0x1fff < uVar9) {
      while( true ) {
        uVar23 = uVar9 >> 3;
        sVar13 = sVar18 + 1;
        if (uVar23 < 0x2000) break;
        uVar9 = uVar23;
        sVar18 = sVar13;
      }
      if ((((uint)uVar9 >> 2 & 1) != 0) && (uVar23 = uVar23 + 1, uVar23 == 0x2000)) {
        sVar13 = sVar18 + 2;
        uVar23 = 0x400;
      }
      sVar4 = (short)uVar23;
      sVar13 = sVar13 << 0xd;
    }
    uVar9 = *(ulong *)(lVar21 + 0x380);
    local_20._6_2_ = SUB82(uVar22,6);
    local_20._0_6_ = CONCAT24(sVar4 + sVar13,CONCAT22(sVar3 + sVar12,sVar14 + sVar16));
    sVar16 = 0;
    sVar12 = (short)uVar9;
    sVar14 = 0;
    if (0x1fff < uVar9) {
      while( true ) {
        uVar23 = uVar9 >> 3;
        sVar16 = sVar14 + 1;
        if (uVar23 < 0x2000) break;
        uVar9 = uVar23;
        sVar14 = sVar16;
      }
      if ((((uint)uVar9 >> 2 & 1) != 0) && (uVar23 = uVar23 + 1, uVar23 == 0x2000)) {
        sVar16 = sVar14 + 2;
        uVar23 = 0x400;
      }
      sVar12 = (short)uVar23;
      sVar16 = sVar16 << 0xd;
    }
    uVar9 = *(ulong *)(lVar21 + 0x388);
    sVar14 = 0;
    sVar3 = (short)uVar9;
    sVar13 = 0;
    if (0x1fff < uVar9) {
      while( true ) {
        uVar23 = uVar9 >> 3;
        sVar14 = sVar13 + 1;
        if (uVar23 < 0x2000) break;
        uVar9 = uVar23;
        sVar13 = sVar14;
      }
      if ((((uint)uVar9 >> 2 & 1) != 0) && (uVar23 = uVar23 + 1, uVar23 == 0x2000)) {
        sVar14 = sVar13 + 2;
        uVar23 = 0x400;
      }
      sVar3 = (short)uVar23;
      sVar14 = sVar14 << 0xd;
    }
    lVar1 = sp_el0;
    uStack_18._6_2_ = SUB82(uVar2,6);
    uStack_18._0_6_ = CONCAT24(sVar3 + sVar14,CONCAT22(sVar12 + sVar16,(undefined2)uStack_18));
    local_40 = CONCAT44((int)*(undefined8 *)(lVar21 + 0x360),
                        CONCAT31((int3)((uint)(undefined4)local_40 >> 8),
                                 (char)*(undefined4 *)(lVar21 + 0x358)));
    FUN_ffffff8008684060(*(long *)(lVar1 + 0x618) + 0x808);
    iVar5 = *(int *)(lVar7 + 4);
    if (iVar5 == -1) {
      iVar17 = *(int *)(lVar7 + 8);
      iVar5 = DAT_ffffff80089cda98;
    }
    else {
      iVar17 = *(int *)(lVar7 + 8);
    }
    if (iVar17 == -1) {
      iVar17 = DAT_ffffff80089cda9c;
    }
    uVar22 = *(undefined8 *)(param_1 + 0xa0);
    lVar1 = sp_el0;
    local_38 = CONCAT44(iVar17,iVar5);
    uVar6 = FUN_ffffff80080400d8(lVar1,4,uVar22);
    local_30 = CONCAT44(local_30._4_4_,uVar6);
    FUN_ffffff8008086b80();
    uVar6 = FUN_ffffff80080400d8(*(undefined8 *)(lVar1 + 0x410),4,uVar22);
    local_30 = CONCAT44(uVar6,(undefined4)local_30);
    FUN_ffffff8008086d88();
    if (((**(ushort **)(lVar19 + 0x20) & 0xf000) != 0x8000) ||
       (iVar5 = FUN_ffffff800815e360(*(undefined8 *)(*(ushort **)(lVar19 + 0x20) + 0x14),1,0),
       iVar5 != 0)) {
      FUN_ffffff800815a228(lVar19,&local_40,0x40);
      if ((**(ushort **)(lVar19 + 0x20) & 0xf000) == 0x8000) {
        FUN_ffffff800815e2c8(*(undefined8 *)(*(ushort **)(lVar19 + 0x20) + 0x14),1);
      }
    }
  }
  lVar1 = sp_el0;
  *(undefined8 *)(*(long *)(lVar1 + 0x610) + 0x268) = uVar20;
  FUN_ffffff8008045ab8(lVar7);
  return;
}

