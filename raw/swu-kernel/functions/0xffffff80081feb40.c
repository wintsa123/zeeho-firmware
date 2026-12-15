// 功能：功能未能确认；可见将 0x100 写入 param_1 偏移 0x1b2 处的操作。
// rea decompile_all
// name: FUN_ffffff80081feb40
// address: 0xffffff80081feb40
// body: available
// range: 0xffffff80081feb40-0xffffff80081ff41b inclusive
// range: 0xffffff80081ff420-0xffffff80081ff443 inclusive
// range: 0xffffff80081ff448-0xffffff80081ff483 inclusive
// range: 0xffffff80081ff488-0xffffff80081ff503 inclusive
// range: 0xffffff80081ff508-0xffffff80081ff60f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80081feb40(long *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  undefined8 uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  int iVar19;
  int local_c;
  undefined4 local_8;
  int iStack_4;
  
  FUN_ffffff8008014090();
  if ((*(byte *)(param_1 + 0x1b9) & 1) != 0) {
    iVar15 = *(int *)((long)param_1 + 0x994);
    *(undefined4 *)((long)param_1 + 0x96c) = 8;
    if (iVar15 < 0x19999999) {
      iVar14 = (iVar15 * 5) / 100;
      if (iVar14 < 5) {
        iVar14 = 5;
      }
    }
    else {
      iVar14 = (iVar15 / 100) * 5;
    }
    iVar13 = *(int *)((long)param_1 + 0x984);
    if ((0x2000000 < iVar13 * iVar14) && (iVar14 = 0, iVar13 != 0)) {
      iVar14 = 0x2000000 / iVar13;
    }
    iVar19 = 0;
    if (iVar13 != 0) {
      iVar19 = (iVar13 + iVar14 * (int)param_1[0x149] * 2 + -1) / iVar13;
    }
    if (iVar15 + -0x11 < 9) {
      iVar19 = iVar19 + 1;
      iVar13 = 0x11;
    }
    else {
      iVar19 = iVar19 + 2;
      iVar13 = 0x12;
    }
    iVar14 = iVar14 - iVar19;
    if (iVar14 < 3) {
      iVar14 = 3;
    }
    iVar13 = (1 < iVar15 - iVar13) + 1;
    *(undefined4 *)(param_1 + 0x1b2) = 0x100;
    local_c = ((iVar15 + -3) - iVar19) - iVar13;
    *(int *)(param_1 + 0x133) = iVar15;
    uVar10 = FUN_ffffff8008212e90(param_1,&local_c,iVar19 + 3,&local_8,&iStack_4);
    iVar15 = local_c;
    if ((int)uVar10 != 0) {
      return uVar10;
    }
    iVar1 = *(int *)((long)param_1 + 0x994);
    lVar11 = FUN_ffffff8008150d68
                       ((long)(int)(*(int *)((long)param_1 + 0x974) + 0xfffU &
                                   -*(int *)((long)param_1 + 0x974)),0x24080c0);
    if (lVar11 == 0) {
      return 0xfffffff4;
    }
    *(undefined1 *)(lVar11 + 0x1a) = 0;
    uVar2 = *(undefined4 *)((long)param_1 + 0x994);
    *(undefined1 *)(lVar11 + 0x14) = 6;
    *(int *)(lVar11 + 0x40) = iVar13;
    iVar13 = *(int *)((long)param_1 + 0x984);
    uVar3 = *(undefined4 *)((long)param_1 + 0x974);
    *(int *)(lVar11 + 0x24) = iVar13;
    *(undefined4 *)(lVar11 + 0x28) = uVar2;
    lVar18 = param_1[0x133];
    *(int *)(lVar11 + 0x38) = iVar19;
    *(undefined4 *)(lVar11 + 0x3c) = local_8;
    *(int *)(lVar11 + 0x2c) = (int)lVar18;
    *(long *)(lVar11 + 0x30) = (long)iVar14 * (long)iVar13;
    *(uint *)(lVar11 + 0x1c) = (uint)(iStack_4 != 0) << 1;
    *(undefined4 *)(lVar11 + 0x20) = uVar3;
    lVar18 = param_1[0x1b2];
    bVar7 = *(byte *)(param_1 + 0x1c4);
    *(undefined4 *)(lVar11 + 0x48) = 8;
    *(int *)(lVar11 + 0x4c) = (int)lVar18;
    *(undefined4 *)(lVar11 + 0x68) = 1000000000;
    *(undefined4 *)(lVar11 + 0x44) = 1;
    *(undefined4 *)(lVar11 + 0x50) = 4;
    if ((bVar7 >> 6 & 1) == 0) {
      *(undefined2 *)(lVar11 + 0x54) = 1;
    }
    else {
      *(ushort *)(lVar11 + 0x54) = *(ushort *)(param_1 + 0x1c4) >> 7 & 3;
    }
    FUN_ffffff8008280df8(lVar11 + 0x6c);
    lVar18 = (long)local_c * (long)*(int *)((long)param_1 + 0x984);
    *(undefined4 *)(lVar11 + 0x7c) = 0;
    uVar10 = (ulong)(lVar18 * 5) / 100;
    if (0x500000 < uVar10) {
      uVar10 = 0x500000;
    }
    *(ulong *)(lVar11 + 0x60) = uVar10;
    uVar9 = FUN_ffffff8008201400(param_1,lVar11,0x1000,0,0);
    FUN_ffffff8008151e68(lVar11);
    if (uVar9 != 0) {
      return (ulong)uVar9;
    }
    uVar10 = FUN_ffffff8008150d68((long)*(int *)((long)param_1 + 0xa4c),0x24080c0);
    if (uVar10 == 0) {
      return 0xfffffff4;
    }
    iVar13 = *(int *)((long)param_1 + 0x96c);
    iVar1 = iVar1 - iVar15;
    *(undefined1 *)(uVar10 + 0x14) = 7;
    iVar14 = *(int *)((long)param_1 + 0x974);
    iVar15 = iVar13 + 0x28;
    *(undefined4 *)(uVar10 + 0x34) = 0;
    *(int *)(uVar10 + 0x38) = iVar15;
    lVar16 = (long)(int)(iVar13 + 0x2fU & 0xfffffff8);
    uVar9 = iVar14 + -1 + iVar15 & -iVar14;
    *(undefined8 *)(uVar10 + 0x18) = 0x40;
    *(int *)(uVar10 + 0x40) = iVar1;
    *(uint *)(uVar10 + 0x44) = uVar9;
    *(int *)(uVar10 + 0x9c) = local_c + -2;
    lVar11 = param_1[0x195];
    *(long *)(uVar10 + 0x48) = lVar16;
    *(int *)(uVar10 + 0x78) = (int)lVar11;
    uVar2 = *(undefined4 *)((long)param_1 + 0xcac);
    *(undefined8 *)(uVar10 + 0x20) = 0;
    *(undefined4 *)(uVar10 + 0x7c) = uVar2;
    lVar11 = param_1[0x196];
    *(undefined4 *)(uVar10 + 0x2c) = 3;
    *(int *)(uVar10 + 0x30) = iVar1;
    *(int *)(uVar10 + 0x80) = (int)lVar11;
    uVar2 = *(undefined4 *)((long)param_1 + 0xcb4);
    *(int *)(uVar10 + 0x98) = iVar1;
    *(undefined4 *)(uVar10 + 0x84) = uVar2;
    *(int *)(uVar10 + 0x88) = (int)param_1[0x1af];
    *(undefined4 *)(uVar10 + 0x8c) = *(undefined4 *)((long)param_1 + 0xd7c);
    *(undefined4 *)(uVar10 + 0x90) = *(undefined4 *)((long)param_1 + 0xd94);
    *(int *)(uVar10 + 0x94) = (int)param_1[0x1b3];
    *(int *)(uVar10 + 0x3c) = iVar1 + 2;
    *(undefined4 *)(uVar10 + 0xa0) = 1;
    iVar15 = *(int *)((long)param_1 + 0x944);
    iVar13 = *(int *)((long)param_1 + 0xa6c);
    *(long *)(uVar10 + 0x58) =
         ((long)(int)uVar9 + (long)(int)((iVar14 + 0x9fU & -iVar14) - 0xa0)) - lVar16;
    *(undefined8 *)(uVar10 + 0x60) = 0xa0;
    uVar2 = *(undefined4 *)((long)param_1 + 0x994);
    *(long *)(uVar10 + 0x70) = (long)(iVar15 + -1) * (long)iVar13;
    *(undefined4 *)(uVar10 + 0xa4) = uVar2;
    *(ulong *)(uVar10 + 0x50) = (lVar18 - (int)uVar9) - ((long)iVar14 + 0x9fU & -(long)iVar14);
    uVar9 = FUN_ffffff8008201400(param_1,uVar10,0x200,1,0);
    uVar17 = (ulong)uVar9;
    if (uVar9 != 0) goto LAB_ffffff80081ff3c4;
    uVar9 = FUN_ffffff8008201400(param_1,uVar10,0x200,2,0);
    FUN_ffffff8008151e68(uVar10);
    if (uVar9 != 0) {
      return (ulong)uVar9;
    }
    iVar15 = *(int *)((long)param_1 + 0x96c) + 0x28;
    lVar11 = FUN_ffffff8008150d68
                       ((long)(*(int *)((long)param_1 + 0x974) + -1 + iVar15 &
                              -*(int *)((long)param_1 + 0x974)),0x24080c0);
    if (lVar11 == 0) {
      return 0xfffffff4;
    }
    param_1[300] = (long)&LAB_ffffff80081fe868;
    *(undefined1 *)(lVar11 + 0x14) = 9;
    *(undefined2 *)(lVar11 + 0x18) = 1;
    *(undefined4 *)(param_1 + 0x12d) = 0;
    *(int *)(lVar11 + 0x1c) = iVar1 + 1;
    *(undefined4 *)(lVar11 + 0x24) = 0xa0;
    *(undefined4 *)(lVar11 + 0x28) = 1;
    *(undefined4 *)(lVar11 + 0x2c) = 0;
    uVar9 = FUN_ffffff8008201400(param_1,lVar11,iVar15,iVar1,0);
    FUN_ffffff8008151e68(lVar11);
    if (uVar9 != 0) {
      return (ulong)uVar9;
    }
    lVar11 = FUN_ffffff8008150d68
                       ((long)(int)(*(int *)((long)param_1 + 0x974) + 0x9fU &
                                   -*(int *)((long)param_1 + 0x974)),0x24080c0);
    if (lVar11 == 0) {
      return 0xfffffff4;
    }
    *(undefined1 *)(lVar11 + 0x14) = 0;
    lVar18 = param_1[0x5c];
    *(undefined4 *)(lVar11 + 0x5c) = 2;
    *(undefined4 *)(lVar11 + 0x18) = 1;
    *(undefined4 *)(lVar11 + 0x1c) = 0;
    param_1[0x5c] = lVar18 + 1;
    *(undefined8 *)(lVar11 + 0x20) = 0;
    *(long *)(lVar11 + 0x28) = lVar18 + 1;
    uVar12 = FUN_ffffff80080996d0();
    *(undefined8 *)(lVar11 + 0x30) = 0xa0;
    *(undefined8 *)(lVar11 + 0x38) = uVar12;
    *(undefined8 *)(lVar11 + 0x40) = uVar12;
    *(undefined8 *)(lVar11 + 0x48) = uVar12;
    *(undefined4 *)(lVar11 + 0x68) = 0x41ed;
    *(undefined4 *)(lVar11 + 0x6c) = 1;
    *(undefined4 *)(lVar11 + 0x50) = 0;
    *(undefined4 *)(lVar11 + 0x54) = 0;
    *(undefined4 *)(lVar11 + 0x58) = 0;
    uVar9 = FUN_ffffff8008201400(param_1,lVar11,0xa0,iVar1 + 1,0);
    FUN_ffffff8008151e68(lVar11);
    if (uVar9 != 0) {
      return (ulong)uVar9;
    }
    lVar11 = FUN_ffffff8008150d68
                       ((long)(int)(*(int *)((long)param_1 + 0x974) + 0x1fU &
                                   -*(int *)((long)param_1 + 0x974)),0x24080c0);
    if (lVar11 == 0) {
      return 0xfffffff4;
    }
    *(undefined1 *)(lVar11 + 0x14) = 10;
    uVar9 = FUN_ffffff8008201400(param_1,lVar11,0x20,3,0);
    FUN_ffffff8008151e68(lVar11);
    if (uVar9 != 0) {
      return (ulong)uVar9;
    }
    FUN_ffffff8008223948(param_1,s_default_file_system_created_ffffff800879e2f0);
  }
  uVar10 = FUN_ffffff80081fea40(param_1);
  if (0xfffffffffffff000 < uVar10) {
    return uVar10;
  }
  iVar15 = *(int *)(uVar10 + 0x50);
  *(int *)((long)param_1 + 0x2f4) = iVar15;
  iVar14 = *(int *)(uVar10 + 0x7c);
  *(int *)(param_1 + 0x5f) = iVar14;
  if (4 < iVar15) {
    bVar7 = *(byte *)(param_1 + 0x134);
    if ((bVar7 & 3) == 1) {
      lVar11 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_ubifs_read_superblock_ffffff80086b95a0,0x225,
                 *(undefined4 *)(lVar11 + 0x408));
      FUN_ffffff8008271810();
      bVar7 = *(byte *)(param_1 + 0x134);
      iVar15 = *(int *)((long)param_1 + 0x2f4);
      iVar14 = (int)param_1[0x5f];
    }
    if (((bVar7 >> 1 & 1) == 0) || (0 < iVar14)) {
      uVar17 = 0xffffffea;
      FUN_ffffff80082239b8
                (param_1,s_on_flash_format_version_is_w_d_r_ffffff800879dc20,iVar15,iVar14,4,0);
      if ((int)param_1[0x5f] < 1) {
        uVar17 = 0xffffffe2;
        FUN_ffffff8008223948(param_1,s_only_R_O_mounting_is_possible_ffffff800879e310);
      }
      goto LAB_ffffff80081ff3c4;
    }
    *(byte *)(param_1 + 0x7c) = *(byte *)(param_1 + 0x7c) | 0x40;
  }
  if (iVar15 < 3) {
    uVar17 = 0xffffffea;
    FUN_ffffff80082239b8(param_1,s_on_flash_format_version__d_is_no_ffffff800879e330);
  }
  else {
    if (*(char *)(uVar10 + 0x1a) == '\0') {
      *(undefined1 *)(param_1 + 299) = 0;
      param_1[300] = (long)&LAB_ffffff80081fe868;
    }
    else if (*(char *)(uVar10 + 0x1a) == '\x01') {
      *(undefined1 *)(param_1 + 299) = 1;
      param_1[300] = (long)FUN_ffffff80081fe8b0;
    }
    bVar7 = *(byte *)(uVar10 + 0x1b);
    *(uint *)(param_1 + 0x12d) = (uint)bVar7;
    if (bVar7 == 0) {
      *(undefined4 *)((long)param_1 + 0x96c) = 8;
      *(undefined4 *)((long)param_1 + 0x994) = *(undefined4 *)(uVar10 + 0x28);
      *(undefined4 *)(param_1 + 0x133) = *(undefined4 *)(uVar10 + 0x2c);
      param_1[0x6e] = *(long *)(uVar10 + 0x30);
      *(undefined4 *)(param_1 + 0x123) = *(undefined4 *)(uVar10 + 0x38);
      *(undefined4 *)((long)param_1 + 0x92c) = *(undefined4 *)(uVar10 + 0x3c);
      *(undefined4 *)(param_1 + 0x127) = *(undefined4 *)(uVar10 + 0x40);
      *(int *)((long)param_1 + 0x364) = *(int *)(uVar10 + 0x44) + 2;
      *(undefined4 *)(param_1 + 0x12e) = *(undefined4 *)(uVar10 + 0x48);
      *(undefined4 *)(param_1 + 0x1b2) = *(undefined4 *)(uVar10 + 0x4c);
      param_1[0x1b6] = *(long *)(uVar10 + 0x60);
      *(undefined4 *)(param_1 + 0x1b8) = *(undefined4 *)(uVar10 + 0x58);
      *(undefined4 *)((long)param_1 + 0xdc4) = *(undefined4 *)(uVar10 + 0x5c);
      uVar9 = *(uint *)(uVar10 + 0x1c);
      if ((*(byte *)(param_1 + 0x1c4) >> 6 & 1) == 0) {
        *(byte *)(param_1 + 0x7c) =
             *(byte *)(param_1 + 0x7c) & 0xc0 |
             *(byte *)(param_1 + 0x7c) & 0xf | (byte)((*(ushort *)(uVar10 + 0x54) & 3) << 4);
      }
      *(undefined4 *)(*param_1 + 0x468) = *(undefined4 *)(uVar10 + 0x68);
      uVar12 = *(undefined8 *)(uVar10 + 0x74);
      *(undefined8 *)((long)param_1 + 0x2fc) = *(undefined8 *)(uVar10 + 0x6c);
      *(undefined8 *)((long)param_1 + 0x304) = uVar12;
      iVar15 = *(int *)((long)param_1 + 0x994);
      iVar14 = (int)param_1[0x161];
      *(int *)((long)param_1 + 0x99c) = iVar15;
      *(byte *)(param_1 + 0x7c) =
           *(byte *)(param_1 + 0x7c) & 0xfc | (byte)(uVar9 >> 1) & 1 | (byte)((uVar9 >> 2 & 1) << 1)
      ;
      if ((iVar15 < iVar14) && (iVar13 = (int)param_1[0x133], iVar15 < iVar13)) {
        iVar15 = iVar14;
        if (iVar13 < iVar14) {
          iVar15 = iVar13;
        }
        *(int *)((long)param_1 + 0x994) = iVar15;
        if ((*(byte *)(param_1 + 0x134) >> 1 & 1) == 0) {
          *(int *)(uVar10 + 0x28) = iVar15;
          uVar9 = FUN_ffffff80081fead8(param_1,uVar10);
          uVar17 = (ulong)uVar9;
          if (uVar9 != 0) goto LAB_ffffff80081ff3c4;
          iVar15 = *(int *)((long)param_1 + 0x994);
          *(int *)((long)param_1 + 0x99c) = iVar15;
        }
      }
      iVar19 = (int)param_1[0x123];
      iVar1 = *(int *)((long)param_1 + 0x984);
      iVar4 = *(int *)((long)param_1 + 0x92c);
      *(int *)(param_1 + 0x125) = iVar19 + 2;
      iVar14 = iVar19 + 3;
      iVar5 = (int)param_1[0x127];
      iVar13 = iVar14 + iVar4;
      *(int *)((long)param_1 + 0x93c) = iVar13;
      param_1[0x124] = (long)iVar19 * (long)iVar1;
      *(int *)((long)param_1 + 0x934) = iVar13 + -1;
      iVar8 = (iVar15 + -3) - (iVar19 + iVar4 + iVar5);
      *(int *)(param_1 + 0x126) = iVar14;
      *(int *)(param_1 + 0x128) = iVar13 + iVar5 + -1;
      *(int *)((long)param_1 + 0x944) = iVar8;
      *(int *)(param_1 + 0x129) = iVar15 - iVar8;
      if (param_1[300] == 0) {
        uVar12 = 2;
      }
      else if (*(char *)(uVar10 + 0x1b) == '\0') {
        if (*(int *)(uVar10 + 0x20) == *(int *)((long)param_1 + 0x974)) {
          iVar6 = *(int *)(uVar10 + 0x24);
          if (iVar6 == iVar1) {
            if ((iVar19 < 2 || iVar4 < 2) || (iVar8 < 9 || iVar5 < 1)) {
              uVar12 = 4;
            }
            else if ((iVar15 < iVar4 + iVar5 + *(int *)((long)param_1 + 0x364) + 6 + iVar14) ||
                    ((int)param_1[0x161] < iVar15)) {
              FUN_ffffff80082239b8
                        (param_1,s_bad_LEB_count___d_in_superblock__ffffff800879e3e0,iVar15);
              uVar12 = 1;
            }
            else {
              iVar14 = (int)param_1[0x133];
              if (iVar14 < iVar15) {
                FUN_ffffff80082239b8
                          (param_1,s_max__LEB_count__d_less_than_LEB_c_ffffff800879e428,iVar14,
                           iVar15);
                uVar12 = 1;
              }
              else {
                lVar11 = param_1[0x6e];
                if (lVar11 < (long)iVar6 * 3) {
                  FUN_ffffff80082239b8
                            (param_1,s_too_small_journal___lld_bytes___m_ffffff800879e458,lVar11);
                  uVar12 = 1;
                }
                else {
                  lVar18 = (long)iVar1 * (long)iVar8;
                  if (lVar18 < lVar11) {
                    FUN_ffffff80082239b8
                              (param_1,s_too_large_journal_size___lld_byt_ffffff800879e498,lVar11);
                    uVar12 = 1;
                  }
                  else if (*(int *)((long)param_1 + 0x364) == 3) {
                    if (((int)param_1[0x12e] < 3) ||
                       (iVar1 < (int)param_1[0x12e] * (*(int *)((long)param_1 + 0x96c) + 0xc) + 0x1c
                       )) {
                      uVar12 = 10;
                    }
                    else {
                      iVar1 = (int)param_1[0x1b2];
                      if ((iVar1 < 0) ||
                         ((0x100 < iVar1 && ((((iVar14 + -3) - iVar19) - iVar4) - iVar5 < iVar1))))
                      {
                        uVar12 = 0xb;
                      }
                      else if (iVar15 == iVar13 + iVar5 + iVar8) {
                        if ((*(byte *)(param_1 + 0x7c) >> 4 & 3) == 3) {
                          uVar12 = 0xd;
                        }
                        else {
                          lVar11 = param_1[0x1b6];
                          if ((lVar18 >= lVar11 && lVar11 < 0) == lVar18 < lVar11) {
                            uVar17 = 0;
                            uVar12 = 0xf;
                            if (*(int *)(uVar10 + 0x68) - 1U < 1000000000)
                            goto LAB_ffffff80081ff3c4;
                          }
                          else {
                            uVar12 = 0xe;
                          }
                        }
                      }
                      else {
                        uVar12 = 0xc;
                      }
                    }
                  }
                  else {
                    uVar12 = 9;
                  }
                }
              }
            }
          }
          else {
            FUN_ffffff80082239b8
                      (param_1,s_LEB_size_mismatch___d_in_superbl_ffffff800879e3b0,iVar6,iVar1);
            uVar12 = 1;
          }
        }
        else {
          FUN_ffffff80082239b8(param_1,s_min__I_O_unit_mismatch___d_in_su_ffffff800879e378);
          uVar12 = 1;
        }
      }
      else {
        uVar12 = 3;
      }
      FUN_ffffff80082239b8(param_1,s_bad_superblock__error__d_ffffff800879e4e8,uVar12);
      FUN_ffffff800821f968(param_1,uVar10);
      FUN_ffffff8008151e68(uVar10);
      return 0xffffffea;
    }
    uVar17 = 0xffffffea;
    FUN_ffffff80082239b8(param_1,s_unsupported_key_format_ffffff800879e360);
  }
LAB_ffffff80081ff3c4:
  FUN_ffffff8008151e68(uVar10);
  return uVar17;
}

