// 功能：功能未能确认；可见将 2 写入 param_1 偏移 0x92c 处的操作。
// rea decompile_all
// name: FUN_ffffff8008212e90
// address: 0xffffff8008212e90
// body: available
// range: 0xffffff8008212e90-0xffffff8008212f13 inclusive
// range: 0xffffff8008212f18-0xffffff80082131b3 inclusive
// range: 0xffffff80082131b8-0xffffff80082135f3 inclusive
// range: 0xffffff80082135f8-0xffffff800821375b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff8008212e90(long param_1,int *param_2,int param_3,undefined4 *param_4,uint *param_5)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int *piVar9;
  long lVar10;
  uint uVar11;
  long lVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  long lVar19;
  int iVar20;
  int local_14;
  int local_4;
  
  FUN_ffffff8008014090();
  *(undefined4 *)(param_1 + 0x92c) = 2;
  iVar4 = *param_2;
  *(int *)(param_1 + 0x944) = iVar4 + -2;
  if (0 < iVar4 + -2) {
    *(byte *)(param_1 + 0x3e0) = *(byte *)(param_1 + 0x3e0) & 0xfe;
    FUN_ffffff80082116e8(param_1);
    uVar15 = *(uint *)(param_1 + 0x984);
    lVar10 = *(long *)(param_1 + 0xcc8);
    lVar12 = (long)(int)uVar15;
    if (lVar12 < lVar10) {
      *(byte *)(param_1 + 0x3e0) = *(byte *)(param_1 + 0x3e0) | 1;
      FUN_ffffff80082116e8(param_1);
      uVar15 = *(uint *)(param_1 + 0x984);
      lVar10 = *(long *)(param_1 + 0xcc8);
      lVar12 = (long)(int)uVar15;
    }
    iVar4 = 0x40;
    while( true ) {
      iVar20 = 0;
      if ((ulong)uVar15 != 0) {
        iVar20 = (int)(((lVar12 + lVar10 * 4) - 1U) / (ulong)uVar15);
      }
      if (iVar20 <= *(int *)(param_1 + 0x92c)) break;
      *(int *)(param_1 + 0x92c) = iVar20;
      iVar16 = *param_2;
      *(int *)(param_1 + 0x944) = iVar16 - iVar20;
      if (iVar16 - iVar20 < 1) {
        return -0x16;
      }
      FUN_ffffff80082116e8(param_1);
      iVar4 = iVar4 + -1;
      if (iVar4 == 0) {
        return -0x16;
      }
      uVar15 = *(uint *)(param_1 + 0x984);
      lVar10 = *(long *)(param_1 + 0xcc8);
      lVar12 = (long)(int)uVar15;
    }
    if (*(int *)(param_1 + 0xc64) <= (int)uVar15) {
      *param_2 = *(int *)(param_1 + 0x944);
      *param_5 = *(byte *)(param_1 + 0x3e0) & 1;
      *param_4 = *(undefined4 *)(param_1 + 0x92c);
      *(int *)(param_1 + 0x930) = param_3;
      *(int *)(param_1 + 0x934) = param_3 + *(int *)(param_1 + 0x92c) + -1;
      *(int *)(param_1 + 0x948) = *(int *)(param_1 + 0x994) - *param_2;
      lVar10 = FUN_ffffff8008150d68((long)*(int *)(param_1 + 0xd90) << 2,0x24000c0);
      lVar12 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24080c0,0xa8);
      lVar6 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x68);
      lVar7 = FUN_ffffff8008141790((long)*(int *)(param_1 + 0x984));
      lVar8 = FUN_ffffff8008141790((long)*(int *)(param_1 + 0x92c) * 0xc);
      iVar4 = -0xc;
      if ((lVar12 != 0 && lVar6 != 0) && ((lVar7 != 0 && lVar8 != 0) && lVar10 != 0)) {
        if (*(long *)(param_1 + 0xd80) != 0) {
          lVar19 = sp_el0;
          FUN_ffffff80080fcfec
                    (&DAT_ffffff800879d660,s_ubifs_create_dflt_lpt_ffffff80086b9da0,0x281,
                     *(undefined4 *)(lVar19 + 0x408));
          FUN_ffffff8008271810();
        }
        *(long *)(param_1 + 0xd80) = lVar8;
        iVar4 = 0;
        if (0 < *(int *)(param_1 + 0x92c)) {
          do {
            lVar3 = (long)iVar4;
            iVar4 = iVar4 + 1;
            lVar19 = lVar8 + lVar3 * 0xc;
            *(undefined4 *)(lVar8 + lVar3 * 0xc) = *(undefined4 *)(param_1 + 0x984);
            *(undefined4 *)(lVar19 + 4) = 0;
            *(byte *)(lVar19 + 8) = *(byte *)(lVar19 + 8) & 0xfc;
          } while (iVar4 < *(int *)(param_1 + 0x92c));
        }
        iVar4 = *(int *)(param_1 + 0x974);
        iVar20 = *(int *)(param_1 + 0x984);
        uVar15 = *(int *)(param_1 + 0x96c) + 0x2fU & 0xfffffff8;
        uVar18 = iVar4 + -1 + uVar15 & -iVar4;
        uVar17 = iVar4 + 0x9fU & -iVar4;
        *(int *)(lVar12 + 0x68) = iVar20;
        *(int *)(lVar12 + 0x88) = iVar20;
        *(uint *)(lVar12 + 0x48) = iVar20 - uVar17;
        *(uint *)(lVar12 + 0x4c) = uVar17 - 0xa0;
        *(uint *)(lVar12 + 0x28) = iVar20 - uVar18;
        *(uint *)(lVar12 + 0x2c) = uVar18 - uVar15;
        *(undefined4 *)(lVar12 + 0x30) = 0x20;
        uVar15 = *(uint *)(param_1 + 0xc6c);
        FUN_ffffff8008212838(param_1,lVar7,lVar12);
        iVar4 = *(int *)(param_1 + 0x984);
        iVar16 = *(int *)(param_1 + 0xc60);
        *(undefined4 *)(lVar12 + 0x2c) = 0;
        *(undefined4 *)(lVar12 + 0x30) = 0;
        *(undefined4 *)(lVar12 + 0x4c) = 0;
        lVar19 = lVar7 + iVar16;
        *(int *)(lVar12 + 0x28) = iVar4;
        *(int *)(lVar12 + 0x48) = iVar4;
        *(int *)(lVar12 + 0x20) = *(int *)(lVar12 + 0x20) + 1;
        iVar20 = iVar16;
        local_4 = param_3;
        if ((int)uVar15 < 2) {
          local_14 = 0;
        }
        else {
          uVar18 = 1;
          iVar13 = iVar16;
          while( true ) {
            uVar18 = uVar18 + 1;
            if (iVar4 < iVar20 + iVar13) {
              uVar17 = *(int *)(param_1 + 0x974) + -1 + iVar20 & -*(int *)(param_1 + 0x974);
              iVar13 = uVar17 - iVar20;
              iVar20 = 0;
              FUN_ffffff8008211c28(param_1,local_4,iVar4 - uVar17,iVar13);
              FUN_ffffff8008270600(lVar19,0xff,(long)iVar13);
              iVar4 = FUN_ffffff80081ffde8(param_1,local_4,lVar7,uVar17);
              lVar19 = lVar7;
              local_4 = local_4 + 1;
              if (iVar4 != 0) goto LAB_ffffff80082135a0;
            }
            FUN_ffffff8008212838(param_1,lVar19,lVar12);
            iVar13 = *(int *)(param_1 + 0xc60);
            *(int *)(lVar12 + 0x20) = *(int *)(lVar12 + 0x20) + 1;
            iVar20 = iVar20 + iVar13;
            lVar19 = lVar19 + iVar13;
            if (uVar15 == uVar18) break;
            iVar4 = *(int *)(param_1 + 0x984);
          }
          local_14 = 0;
          iVar4 = *(int *)(param_1 + 0x984);
          if (4 < (int)uVar15) {
            iVar13 = 4;
            do {
              iVar13 = iVar13 * 4;
              local_14 = local_14 + 1;
            } while (iVar13 < (int)uVar15);
          }
        }
        iVar13 = 0;
        iVar5 = *(int *)(param_1 + 0xc5c);
        do {
          iVar2 = uVar15 + 6;
          if (-1 < (int)(uVar15 + 3)) {
            iVar2 = uVar15 + 3;
          }
          uVar18 = iVar2 >> 2;
          if ((int)uVar18 < 1) {
            iVar16 = iVar5;
          }
          else {
            uVar17 = 0;
            if (iVar4 < iVar20 + iVar5) goto LAB_ffffff80082133b0;
            while( true ) {
              if (uVar18 == 1) {
                *(int *)(param_1 + 0xcac) = iVar20;
                *(int *)(param_1 + 0xca8) = local_4;
              }
              piVar9 = (int *)(lVar6 + 0x28);
              do {
                if (uVar15 == 0) {
                  *piVar9 = 0;
                  piVar9[1] = 0;
                }
                else {
                  uVar15 = uVar15 - 1;
                  iVar4 = iVar16 + iVar13;
                  if (*(int *)(param_1 + 0x984) < iVar16 + iVar13) {
                    param_3 = param_3 + 1;
                    iVar13 = 0;
                    iVar4 = iVar16;
                  }
                  *piVar9 = param_3;
                  piVar9[1] = iVar13;
                  iVar13 = iVar4;
                }
                piVar9 = piVar9 + 4;
              } while ((int *)(lVar6 + 0x68) != piVar9);
              if (local_14 == 0) {
                uVar14 = 1;
              }
              else {
                uVar14 = 1;
                iVar4 = local_14 + -1;
                uVar11 = uVar17;
                do {
                  iVar4 = iVar4 + -1;
                  uVar1 = uVar11 & 3;
                  uVar11 = (int)uVar11 >> 2;
                  uVar14 = uVar1 | uVar14 << 2;
                } while (iVar4 != -1);
              }
              uVar17 = uVar17 + 1;
              *(uint *)(lVar6 + 0x20) = uVar14;
              FUN_ffffff8008212960(param_1,lVar19,lVar6);
              iVar5 = *(int *)(param_1 + 0xc5c);
              iVar20 = iVar20 + iVar5;
              lVar19 = lVar19 + iVar5;
              if (uVar18 == uVar17) break;
              iVar4 = *(int *)(param_1 + 0x984);
              if (iVar4 < iVar20 + iVar5) {
LAB_ffffff80082133b0:
                uVar14 = *(int *)(param_1 + 0x974) + -1 + iVar20 & -*(int *)(param_1 + 0x974);
                FUN_ffffff8008211c28(param_1,local_4,iVar4 - uVar14,uVar14 - iVar20);
                FUN_ffffff8008270600(lVar19,0xff,(long)(int)(uVar14 - iVar20));
                iVar4 = FUN_ffffff80081ffde8(param_1,local_4,lVar7,uVar14);
                if (iVar4 != 0) goto LAB_ffffff80082135a0;
                iVar20 = 0;
                lVar19 = lVar7;
                local_4 = local_4 + 1;
              }
            }
            iVar4 = *(int *)(param_1 + 0x984);
            iVar16 = iVar5;
            if (uVar18 == 1) goto LAB_ffffff8008213660;
          }
          uVar15 = uVar18;
          iVar5 = iVar16;
          local_14 = local_14 + -1;
        } while( true );
      }
      goto LAB_ffffff80082135a0;
    }
    FUN_ffffff80082239b8(param_1,s_LPT_ltab_too_big_ffffff800879f1b8);
  }
  return -0x16;
LAB_ffffff8008213660:
  if (*param_5 != 0) {
    if (iVar4 < iVar20 + *(int *)(param_1 + 0xc68)) {
      uVar15 = *(int *)(param_1 + 0x974) + -1 + iVar20 & -*(int *)(param_1 + 0x974);
      FUN_ffffff8008211c28(param_1,local_4,iVar4 - uVar15,uVar15 - iVar20);
      FUN_ffffff8008270600(lVar19,0xff,(long)(int)(uVar15 - iVar20));
      iVar4 = FUN_ffffff80081ffde8(param_1,local_4,lVar7,uVar15);
      if (iVar4 != 0) goto LAB_ffffff80082135a0;
      iVar20 = 0;
      lVar19 = lVar7;
      local_4 = local_4 + 1;
    }
    iVar4 = *(int *)(param_1 + 0xd90);
    *(int *)(param_1 + 0xd98) = iVar20;
    *(int *)(param_1 + 0xd94) = local_4;
    if (0 < iVar4) {
      iVar16 = *param_2;
      if (iVar16 < 1) {
        iVar5 = *(int *)(param_1 + 0x948);
        iVar13 = 0;
      }
      else {
        iVar13 = 0;
        iVar5 = *(int *)(param_1 + 0x948);
        do {
          *(int *)(lVar10 + (long)iVar13 * 4) = iVar5 + iVar13;
          iVar13 = iVar13 + 1;
          if (iVar4 <= iVar13) goto LAB_ffffff8008213468;
        } while (iVar13 < iVar16);
      }
      do {
        *(int *)(lVar10 + (long)iVar13 * 4) = iVar5;
        iVar13 = iVar13 + 1;
      } while (iVar13 < iVar4);
    }
LAB_ffffff8008213468:
    FUN_ffffff8008212b58(param_1,lVar19,lVar10);
    iVar4 = *(int *)(param_1 + 0x984);
    iVar20 = iVar20 + *(int *)(param_1 + 0xc68);
    lVar19 = lVar19 + *(int *)(param_1 + 0xc68);
  }
  iVar16 = iVar20 + *(int *)(param_1 + 0xc64);
  if (iVar4 < iVar16) {
    uVar15 = *(int *)(param_1 + 0x974) + -1 + iVar20 & -*(int *)(param_1 + 0x974);
    FUN_ffffff8008211c28(param_1,local_4,iVar4 - uVar15,uVar15 - iVar20);
    FUN_ffffff8008270600(lVar19,0xff,(long)(int)(uVar15 - iVar20));
    iVar4 = FUN_ffffff80081ffde8(param_1,local_4,lVar7,uVar15);
    if (iVar4 != 0) goto LAB_ffffff80082135a0;
    iVar4 = *(int *)(param_1 + 0x984);
    iVar20 = 0;
    iVar16 = *(int *)(param_1 + 0xc64);
    lVar19 = lVar7;
    local_4 = local_4 + 1;
  }
  uVar15 = *(int *)(param_1 + 0x974) + -1 + iVar16 & -*(int *)(param_1 + 0x974);
  *(int *)(param_1 + 0xd78) = local_4;
  *(int *)(param_1 + 0xd7c) = iVar20;
  FUN_ffffff8008211c28(param_1,local_4,iVar4 - uVar15,uVar15 - iVar16);
  FUN_ffffff8008212a68(param_1,lVar19,lVar8);
  FUN_ffffff8008270600(lVar19 + *(int *)(param_1 + 0xc64),0xff,(long)(int)(uVar15 - iVar16));
  iVar4 = FUN_ffffff80081ffde8(param_1,local_4,lVar7,uVar15);
  if (iVar4 == 0) {
    *(int *)(param_1 + 0xcb0) = local_4;
    *(int *)(param_1 + 0xcb4) = *(int *)(param_1 + 0x974) + -1 + iVar16 & -*(int *)(param_1 + 0x974)
    ;
  }
LAB_ffffff80082135a0:
  *(undefined8 *)(param_1 + 0xd80) = 0;
  FUN_ffffff8008151e68(lVar10);
  FUN_ffffff8008140e08(lVar8);
  FUN_ffffff8008140e08(lVar7);
  FUN_ffffff8008151e68(lVar6);
  FUN_ffffff8008151e68(lVar12);
  return iVar4;
}

