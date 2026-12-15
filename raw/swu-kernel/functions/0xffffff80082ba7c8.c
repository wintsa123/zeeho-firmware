// 功能：功能未能确认；检查 uVar7 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80082ba7c8
// address: 0xffffff80082ba7c8
// body: available
// range: 0xffffff80082ba7c8-0xffffff80082babdb inclusive
// range: 0xffffff80082babe0-0xffffff80082bac9b inclusive
// range: 0xffffff80082baca0-0xffffff80082bacdb inclusive
// range: 0xffffff80082bace0-0xffffff80082bacfb inclusive
// range: 0xffffff80082bad00-0xffffff80082baf0b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80082ba7c8(long param_1,int param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  uint local_54;
  uint local_34;
  undefined8 local_20;
  uint local_18;
  
  FUN_ffffff8008014090();
  local_20 = 0;
  bVar1 = param_3 != 0;
  uVar7 = *(uint *)(param_1 + 0x34);
  uVar2 = *(uint *)(param_1 + 8);
  uVar3 = *(uint *)(param_1 + 0xc);
  uVar13 = *(uint *)(param_1 + 0x10);
  local_18 = 1;
  if ((uVar3 == 0 || uVar13 == 0) || uVar2 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa350);
    return 1;
  }
  bVar6 = (uVar2 != 0x32 && uVar2 != 0x3c) && (uVar2 != 0x55 && uVar2 != 0x46);
  if (bVar6) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa378);
  }
  uVar3 = uVar3 & 0xfffffff8;
  local_54 = uVar2;
  if ((uVar7 & 1) != 0) {
    local_18 = 2;
    local_54 = uVar2 << 1;
  }
  if ((bVar1) && (uVar2 != 0x3c)) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa3a0);
    bVar6 = true;
  }
  if (param_2 != 0) {
    uVar7 = 0;
    if (local_18 != 0) {
      uVar7 = uVar13 / local_18;
    }
    local_20 = CONCAT44((uVar7 * 0x12) / 1000,(uVar3 * 0x12) / 1000) & 0xffffffff007ffff8;
  }
  uVar7 = (uVar13 << 2) / 3;
  if ((uVar7 == uVar3) && (uVar13 * 4 == uVar3 * 3)) {
    uVar17 = 0xd;
    iVar16 = 4;
    iVar11 = 0;
  }
  else {
    uVar17 = uVar13 * 0x10;
    uVar7 = uVar17 / 9;
    if ((uVar7 == uVar3) && (uVar17 == uVar3 * 9)) {
      uVar17 = 0xe;
      iVar16 = 5;
      iVar11 = 1;
    }
    else {
      uVar7 = uVar17 / 10;
      if ((uVar7 == uVar3) && (uVar17 == uVar3 * 10)) {
        uVar17 = 0xf;
        iVar16 = 6;
        iVar11 = 2;
      }
      else {
        uVar7 = uVar13 * 5 >> 2;
        if ((uVar7 == uVar3) && ((uVar13 * 5 & 3) == 0)) {
          uVar17 = 0x10;
          iVar16 = 7;
          iVar11 = 3;
        }
        else {
          uVar7 = (uVar13 * 0xf) / 9;
          if ((uVar7 == uVar3) && (uVar13 * 0xf == uVar3 * 9)) {
            uVar17 = 0x10;
            iVar16 = 7;
            iVar11 = 4;
          }
          else {
            FUN_ffffff80080fcfec(&DAT_ffffff80087aa3e0);
            uVar17 = 0x13;
            iVar16 = 10;
            bVar6 = true;
            iVar11 = 7;
            uVar7 = uVar3;
          }
        }
      }
    }
  }
  uVar5 = 0;
  if (local_54 != 0) {
    uVar5 = 1000000000 / local_54;
  }
  iVar8 = (int)local_20 * 2 + uVar7;
  local_20._4_4_ = (int)(local_20 >> 0x20);
  if (bVar1) {
    uVar7 = 0;
    if (local_18 != 0) {
      uVar7 = uVar13 / local_18;
    }
    uVar12 = (uVar7 + local_20._4_4_ * 2) * 2;
    uVar14 = 0;
    if (uVar12 != 0) {
      uVar14 = (uVar5 - 460000) / uVar12;
    }
    uVar5 = 0;
    if (uVar14 << 1 != 0) {
      uVar5 = 460000 / (uVar14 << 1);
    }
    iVar15 = 0x80;
    uVar12 = uVar5 + 1;
    if (uVar5 + 1 < uVar17) {
      uVar12 = uVar17;
    }
    uVar12 = local_20._4_4_ * 2 + (local_18 >> 1) + uVar7 + uVar12 | local_18 >> 1;
    local_34 = 0x20;
    uVar17 = 0x50;
    uVar5 = (local_54 * (iVar8 + 0xa0) * uVar12) / 1000;
  }
  else {
    uVar7 = 0;
    if (local_18 != 0) {
      uVar7 = uVar13 / local_18;
    }
    iVar15 = (local_18 >> 1) + local_20._4_4_ * 2;
    uVar12 = (iVar15 + uVar7 + 3) * 2;
    uVar14 = 0;
    if (uVar12 != 0) {
      uVar14 = (uVar5 - 550000) / uVar12;
    }
    uVar4 = uVar14 * 2;
    uVar5 = 0;
    if (uVar4 != 0) {
      uVar5 = 550000 / uVar4;
    }
    uVar12 = uVar5 + 4;
    if (uVar5 + 4 < uVar17) {
      uVar12 = uVar17;
    }
    uVar12 = iVar15 + uVar7 + uVar12 | local_18 >> 1;
    uVar17 = 0x753000 - (uVar14 * 0x25800) / 1000 >> 8;
    if (uVar17 < 20000) {
      uVar14 = (uint)(iVar8 * 20000) / 80000;
    }
    else {
      uVar14 = 0;
      if (100000 - uVar17 != 0) {
        uVar14 = (iVar8 * uVar17) / (100000 - uVar17);
      }
    }
    uVar14 = uVar14 & 0xfffffff0;
    uVar5 = 0;
    if (uVar4 != 0) {
      uVar5 = ((iVar8 + uVar14) * 1000000) / uVar4;
    }
    uVar17 = uVar14 >> 1;
    local_34 = ((iVar8 + uVar14) * 8) / 100;
    iVar15 = uVar14 - (local_34 & 0x7fffff8);
    local_34 = local_34 & 0x7fffff8;
  }
  lVar10 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24080c0,0x100);
  if (lVar10 != 0) {
    uVar14 = 0;
    if (local_18 != 0) {
      uVar14 = uVar13 / local_18;
    }
    uVar4 = (uVar14 * uVar3) / 1000000;
    uVar14 = ((uVar14 * uVar3) % 1000000) / 1000;
    iVar8 = FUN_ffffff800827cb48
                      (lVar10,0xff,s_fbcvt___dx_d__d__CVT_Name___ffffff80087aa408,uVar3,uVar13,uVar2
                      );
    iVar18 = 0xff - iVar8;
    if (bVar6) {
      FUN_ffffff800827cb48
                (lVar10 + iVar8,(long)iVar18,s_Not_a_CVT_standard____d__03d_Meg_ffffff80087aa428,
                 uVar4,uVar14);
    }
    else {
      if (uVar4 != 0) {
        iVar9 = FUN_ffffff800827cb48
                          (lVar10 + iVar8,(long)iVar18,
                           s_bad_padding_length__d____d_ffffff800879e9f8 + 0x18,uVar4);
        iVar18 = iVar18 - iVar9;
        iVar8 = iVar8 + iVar9;
      }
      iVar9 = FUN_ffffff800827cb48(lVar10 + iVar8,(long)iVar18,s___03dM_ffffff80087aa458,uVar14);
      iVar18 = iVar18 - iVar9;
      iVar8 = iVar8 + iVar9;
      if (iVar11 == 0) {
        iVar9 = FUN_ffffff800827cb48(lVar10 + iVar8,(long)iVar18,s_unknown_3_ffffff8008785730 + 8);
      }
      else if (iVar11 == 3) {
        iVar9 = FUN_ffffff800827cb48(lVar10 + iVar8,(long)iVar18,s_biovec_64_ffffff80087a3890 + 8);
      }
      else if (iVar11 == 1 || iVar11 == 4) {
        iVar9 = FUN_ffffff800827cb48
                          (lVar10 + iVar8,(long)iVar18,
                           s_ARM_errata_826319__827319__82406_ffffff80087839b8 + 0x20);
      }
      else {
        iVar9 = 0;
        if (iVar11 == 2) {
          iVar9 = FUN_ffffff800827cb48(lVar10 + iVar8,(long)iVar18,s_CLEAR_ACA_ffffff80087bec90 + 8)
          ;
        }
      }
      if (bVar1) {
        FUN_ffffff800827cb48(lVar10 + (iVar8 + iVar9),(long)(iVar18 - iVar9),&DAT_ffffff80087aa460);
      }
    }
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa468,lVar10);
    FUN_ffffff8008151e68(lVar10);
  }
  uVar3 = *(uint *)(param_1 + 0x30) & 0xfffffffc;
  uVar2 = 0;
  uVar13 = ((uVar5 / 0xfa) * 250000) / 1000;
  if (uVar13 != 0) {
    uVar2 = 1000000000 / uVar13;
  }
  *(uint *)(param_1 + 8) = local_54;
  *(uint *)(param_1 + 0x1c) = ((int)local_20 * 2 + iVar15) - ((int)local_20 + uVar17);
  *(uint *)(param_1 + 0x20) = ((uVar12 - uVar7) - (local_20._4_4_ + 3)) - iVar16;
  *(int *)(param_1 + 0x24) = local_20._4_4_ + 3;
  *(uint *)(param_1 + 0x28) = local_34;
  *(uint *)(param_1 + 0x14) = uVar2;
  *(uint *)(param_1 + 0x18) = (int)local_20 + uVar17;
  *(uint *)(param_1 + 0x30) = uVar3;
  *(int *)(param_1 + 0x2c) = iVar16;
  if (!bVar1) {
    *(uint *)(param_1 + 0x30) = uVar3 | 2;
    return 0;
  }
  *(uint *)(param_1 + 0x30) = uVar3 | 1;
  return 0;
}

