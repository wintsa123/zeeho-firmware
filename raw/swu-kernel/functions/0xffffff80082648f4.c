// 功能：功能未能确认；可见将 0 写入 lVar10 偏移 0x5e 处的操作。
// rea decompile_all
// name: FUN_ffffff80082648f4
// address: 0xffffff80082648f4
// body: available
// range: 0xffffff80082648f4-0xffffff80082648f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80082648f4(long *param_1)

{
  long *plVar1;
  ulong uVar2;
  ushort uVar3;
  ulong uVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  char *pcVar12;
  long lVar13;
  long lVar14;
  byte *pbVar15;
  ushort uVar16;
  byte *pbVar17;
  ulong uVar18;
  uint uVar19;
  long *plStack_90;
  long *plStack_80;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long lStack_60;
  long lStack_58;
  long lStack_50;
  long lStack_48;
  long lStack_40;
  undefined1 uStack_38;
  undefined1 uStack_37;
  undefined1 uStack_36;
  undefined1 uStack_35;
  undefined1 uStack_34;
  undefined1 uStack_33;
  undefined1 uStack_32;
  undefined1 uStack_31;
  long alStack_30 [6];
  
  FUN_ffffff8008014090();
  lVar13 = *param_1;
  lVar8 = *(long *)(*(long *)(lVar13 + 0x88) + 0x3a0);
  if (lVar8 == 0) {
    uVar16 = 1;
    lVar14 = *(long *)(lVar13 + 8);
    if (!(lVar13 == 0 || lVar14 == 0)) goto LAB_ffffff8008264968;
LAB_ffffff8008264e20:
    lVar8 = 0;
  }
  else {
    uVar16 = *(ushort *)(lVar8 + 0x608) >> 9;
    if (*(ushort *)(lVar8 + 0x608) == 0) {
      uVar16 = 1;
    }
    lVar14 = *(long *)(lVar13 + 8);
    if (!(lVar13 != 0 && lVar14 != 0)) goto LAB_ffffff8008264e20;
LAB_ffffff8008264968:
    if (lVar8 == 0) {
      uVar9 = 0x200;
    }
    else {
      uVar9 = (ulong)*(ushort *)(lVar8 + 0x608);
      if (*(ushort *)(lVar8 + 0x608) == 0) {
        uVar9 = 0x200;
      }
    }
    uVar4 = 0;
    if (uVar9 != 0) {
      uVar4 = *(ulong *)(lVar14 + 0x48) / uVar9;
    }
    lVar8 = uVar4 - 1;
  }
  alStack_30[0] = 0;
  lStack_40 = 0;
  lStack_50 = 0;
  lStack_60 = 0;
  if (_DAT_ffffff8008abd188 == 0) {
    lVar13 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1340,0x24080c0,0x200);
    if (lVar13 != 0) {
      FUN_ffffff8008264478(param_1,param_1 + 7,0,lVar13,0x200);
      if (*(short *)(lVar13 + 0x1fe) == -0x55ab) {
        pcVar12 = (char *)(lVar13 + 0x1c2);
        do {
          if ((*pcVar12 == -0x12) && (*(int *)(pcVar12 + 4) == 1)) {
            FUN_ffffff8008151e68(lVar13);
            goto LAB_ffffff8008264a54;
          }
          pcVar12 = pcVar12 + 0x10;
        } while (pcVar12 != (char *)(lVar13 + 0x202));
      }
      FUN_ffffff8008151e68(lVar13);
    }
  }
  else {
LAB_ffffff8008264a54:
    iVar6 = FUN_ffffff8008264640(param_1,1,&lStack_60,&lStack_40);
    if (iVar6 != 0) {
      iVar7 = FUN_ffffff8008264640(param_1,*(undefined8 *)(lStack_60 + 0x20));
      if (iVar7 == 0) {
        if (_DAT_ffffff8008abd188 != 0) goto LAB_ffffff8008264a88;
        FUN_ffffff8008264228(lStack_60,lStack_50,lVar8);
        lVar13 = lStack_40;
        lVar8 = lStack_60;
        FUN_ffffff8008151e68(lStack_50);
        FUN_ffffff8008151e68(alStack_30[0]);
LAB_ffffff8008264e70:
        FUN_ffffff80080fcfec(&DAT_ffffff80087a4da0);
      }
      else {
        FUN_ffffff8008264228(lStack_60,lStack_50,lVar8);
        lVar13 = lStack_40;
        lVar8 = lStack_60;
        FUN_ffffff8008151e68(lStack_50);
        FUN_ffffff8008151e68(alStack_30[0]);
      }
      goto LAB_ffffff8008264b3c;
    }
    if (_DAT_ffffff8008abd188 != 0) {
LAB_ffffff8008264a88:
      plStack_80 = &lStack_50;
      plStack_90 = alStack_30;
      iVar7 = FUN_ffffff8008264640(param_1,lVar8,plStack_80,plStack_90);
      if (iVar6 != 0 || iVar7 != 0) {
        FUN_ffffff8008264228(lStack_60,lStack_50,lVar8);
        lVar10 = alStack_30[0];
        lVar13 = lStack_40;
        lVar14 = lStack_50;
        lVar8 = lStack_60;
        if (iVar6 == 0) {
          if (iVar7 == 0) goto LAB_ffffff80082649e8;
          FUN_ffffff8008151e68(lStack_60);
          FUN_ffffff8008151e68(lStack_40);
          FUN_ffffff80080fcfec(&DAT_ffffff80087a4dd0);
          lVar8 = lVar14;
          lVar13 = lVar10;
        }
        else {
          FUN_ffffff8008151e68(lStack_50);
          FUN_ffffff8008151e68(alStack_30[0]);
          if (iVar7 == 0) goto LAB_ffffff8008264e70;
        }
LAB_ffffff8008264b3c:
        plStack_80 = &lStack_50;
        plStack_90 = alStack_30;
        if (lVar8 != 0 && lVar13 != 0) {
          if ((*(int *)(lVar8 + 0x50) != 0) && (iVar6 = *(int *)((long)param_1 + 0x34), iVar6 != 1))
          {
            uVar9 = 1;
            do {
              uVar19 = (uint)uVar9;
              lVar14 = *param_1;
              plVar1 = (long *)(lVar13 + (ulong)(uVar19 - 1) * 0x80);
              uVar4 = plVar1[4];
              uVar2 = plVar1[5];
              if ((lVar14 == 0) || (*(long *)(lVar14 + 8) == 0)) {
                uVar18 = 0;
              }
              else {
                lVar10 = *(long *)(*(long *)(lVar14 + 0x88) + 0x3a0);
                if (lVar10 == 0) {
                  uVar11 = 0x200;
                }
                else {
                  uVar3 = *(ushort *)(lVar10 + 0x608);
                  uVar11 = (ulong)uVar3;
                  if (uVar3 == 0) {
                    uVar11 = 0x200;
                  }
                }
                uVar18 = 0;
                if (uVar11 != 0) {
                  uVar18 = *(ulong *)(*(long *)(lVar14 + 8) + 0x48) / uVar11;
                }
                uVar18 = uVar18 - 1;
              }
              lStack_60 = *plVar1;
              lStack_58 = plVar1[1];
              uStack_70 = 0;
              uStack_68 = 0;
              iVar7 = FUN_ffffff8008270110(&lStack_60,&uStack_70,0x10);
              if ((iVar7 != 0 && uVar4 <= uVar18) && uVar2 <= uVar18) {
                if ((int)uVar19 < iVar6) {
                  uVar18 = (ulong)uVar16;
                  uVar11 = -(uVar9 >> 0x1f) & 0xffffff8000000000 | uVar9 << 7;
                  *(ulong *)(param_1[5] + uVar11) = uVar4 * uVar18;
                  *(ulong *)(param_1[5] + uVar11 + 8) = uVar18 + (uVar2 - uVar4) * uVar18;
                  FUN_ffffff800827cb48(plStack_90,0x2c,s__s_d_ffffff80087a4af0,param_1 + 1,uVar9);
                  FUN_ffffff8008278f30(param_1[8],plStack_90,0x1000);
                }
                lStack_50 = *plVar1;
                lStack_48 = plVar1[1];
                lStack_40 = 0x4d3b05fca19d880f;
                uStack_38 = 0xa0;
                uStack_37 = 6;
                uStack_36 = 0x74;
                uStack_35 = 0x3f;
                uStack_34 = 0xf;
                uStack_33 = 0x84;
                uStack_32 = 0x91;
                uStack_31 = 0x1e;
                iVar6 = FUN_ffffff8008270110(plStack_80,&lStack_40,0x10);
                if (iVar6 == 0) {
                  lVar14 = uVar9 * 0x80;
                  *(undefined4 *)(param_1[5] + lVar14 + 0x10) = 1;
                }
                else {
                  lVar14 = uVar9 << 7;
                }
                lVar10 = param_1[5] + lVar14;
                FUN_ffffff800827cc18(lVar10 + 0x15,&LAB_ffffff80087a4e00,plVar1 + 2);
                *(undefined1 *)(lVar10 + 0x5e) = 0;
                pbVar15 = (byte *)(plVar1 + 7);
                pbVar17 = (byte *)(lVar10 + 0x3a);
                do {
                  bVar5 = *pbVar15;
                  pbVar15 = pbVar15 + 2;
                  if ((bVar5 != 0) && (((&DAT_ffffff80086be430)[(int)(uint)bVar5] & 0x97) == 0)) {
                    bVar5 = 0x21;
                  }
                  *pbVar17 = bVar5;
                  pbVar17 = pbVar17 + 1;
                } while ((byte *)(plVar1 + 0x10) != pbVar15);
                *(undefined1 *)(param_1[5] + lVar14 + 0x14) = 1;
              }
              if (*(uint *)(lVar8 + 0x50) <= uVar19) break;
              iVar6 = *(int *)((long)param_1 + 0x34);
              uVar9 = (ulong)(uVar19 + 1);
            } while (uVar19 < iVar6 - 1U);
          }
          FUN_ffffff8008151e68(lVar13);
          FUN_ffffff8008151e68(lVar8);
          FUN_ffffff8008278f30
                    (param_1[8],s_err__u_skip__u_irq__llu_vsync__u_ffffff80087aa768 + 0x30,0x1000);
          return 1;
        }
        goto LAB_ffffff8008264a10;
      }
    }
  }
LAB_ffffff80082649e8:
  lVar8 = 0;
  lVar13 = 0;
  FUN_ffffff8008151e68(lStack_60);
  FUN_ffffff8008151e68(lStack_50);
  FUN_ffffff8008151e68(lStack_40);
  FUN_ffffff8008151e68(alStack_30[0]);
LAB_ffffff8008264a10:
  FUN_ffffff8008151e68(lVar8);
  FUN_ffffff8008151e68(lVar13);
  return 0;
}

