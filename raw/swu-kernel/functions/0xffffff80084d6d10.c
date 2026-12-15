// 功能：功能未能确认；可见将 3 写入 lVar1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_ffffff80084d6d10
// address: 0xffffff80084d6d10
// body: available
// range: 0xffffff80084d6d10-0xffffff80084d6dfb inclusive
// range: 0xffffff80084d6e00-0xffffff80084d6e9b inclusive
// range: 0xffffff80084d6ea0-0xffffff80084d6f7b inclusive
// range: 0xffffff80084d6f80-0xffffff80084d6ff3 inclusive
// range: 0xffffff80084d6ff8-0xffffff80084d7073 inclusive
// range: 0xffffff80084d7078-0xffffff80084d70fb inclusive
// range: 0xffffff80084d7100-0xffffff80084d7153 inclusive
// range: 0xffffff80084d7158-0xffffff80084d7193 inclusive
// range: 0xffffff80084d7198-0xffffff80084d728b inclusive
// range: 0xffffff80084d7290-0xffffff80084d72db inclusive
// range: 0xffffff80084d72e0-0xffffff80084d732b inclusive
// range: 0xffffff80084d7330-0xffffff80084d7353 inclusive
// range: 0xffffff80084d7358-0xffffff80084d73fb inclusive
// range: 0xffffff80084d7400-0xffffff80084d743b inclusive
// range: 0xffffff80084d7440-0xffffff80084d749b inclusive
// range: 0xffffff80084d74a0-0xffffff80084d7573 inclusive
// range: 0xffffff80084d7578-0xffffff80084d75c3 inclusive
// range: 0xffffff80084d75c8-0xffffff80084d761b inclusive
// range: 0xffffff80084d7620-0xffffff80084d781f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff80084d6d10
          (long param_1,uint *param_2,long param_3,long param_4,ushort param_5,uint param_6,
          uint param_7,uint param_8)

{
  long lVar1;
  undefined8 *puVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  short sVar6;
  bool bVar7;
  bool bVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  uint *puVar14;
  ushort *puVar15;
  long lVar16;
  ulong uVar17;
  byte bVar18;
  undefined8 uVar19;
  ushort local_30 [4];
  uint local_28 [10];
  
  FUN_ffffff8008014090();
  if (param_4 == 0) {
    param_4 = *(long *)(param_1 + 200);
    if ((*(ushort *)(param_1 + 0x9e) >> 0xc & 1) == 0) {
      param_5 = *(ushort *)(param_1 + 0xb0);
    }
    else {
      param_5 = *(ushort *)(param_1 + 0x9c);
    }
    param_7 = *(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c);
    param_6 = ((int)*(undefined8 *)(param_1 + 0xc0) + (uint)*(ushort *)(param_1 + 0xb4)) -
              (int)param_4;
  }
  uVar9 = param_2[1];
  uVar3 = *(ushort *)((long)param_2 + 6);
  lVar1 = param_3 + (ulong)(ushort)uVar9;
  if ((*param_2 >> 5 & 1) != 0) {
    uVar5 = *(ushort *)(param_1 + 0xb6);
    lVar16 = *(long *)(param_1 + 0xc0);
    uVar4 = *(ushort *)((long)param_2 + 0xe);
    *(undefined8 *)(param_3 + (ulong)uVar4) = *(undefined8 *)(lVar16 + (ulong)uVar5);
    *(undefined4 *)(param_3 + (ulong)uVar4 + 8) = *(undefined4 *)(lVar16 + (ulong)uVar5 + 8);
  }
  bVar18 = 0;
  bVar7 = false;
LAB_ffffff80084d6d7c:
  if (param_5 == 0x4888) {
LAB_ffffff80084d6f04:
    if ((int)(param_7 - param_6) < 8) {
      if ((param_1 != 0) && (iVar11 = FUN_ffffff80084ca788(param_1,param_6,local_28,8), -1 < iVar11)
         ) {
        puVar14 = local_28;
        goto LAB_ffffff80084d6f18;
      }
    }
    else {
      puVar14 = (uint *)(param_4 + (int)param_6);
      if (puVar14 != (uint *)0x0) {
LAB_ffffff80084d6f18:
        uVar10 = (*puVar14 & 0xff00ff00) >> 8 | (*puVar14 & 0xff00ff) << 8;
        if (((uVar10 >> 0x10 | uVar10 << 0x10) >> 0xc == 7) && ((*param_2 >> 10 & 1) != 0)) {
          *(uint *)(param_3 + (ulong)(ushort)param_2[6]) = puVar14[1] & 0xf0ffff;
        }
        goto LAB_ffffff80084d6dec;
      }
    }
  }
  else {
    if (param_5 < 0x4889) {
      if (param_5 == 0x81) goto LAB_ffffff80084d6ff8;
      if (param_5 < 0x82) {
        if (param_5 == 8) goto LAB_ffffff80084d7204;
        uVar19 = 0;
      }
      else if (param_5 == 0x689) {
        uVar19 = 0;
        if (0x25 < (int)(param_7 - param_6)) {
          param_6 = param_6 + 0x26;
          uVar19 = 1;
        }
      }
      else {
        if (param_5 == 0x4788) goto LAB_ffffff80084d6f04;
        uVar19 = 0;
      }
      goto joined_r0xffffff80084d6df0;
    }
    if (param_5 == 0xa888) {
LAB_ffffff80084d6ff8:
      if (param_1 == 0) {
        if ((int)(param_7 - param_6) < 4) {
          uVar19 = 0;
          goto joined_r0xffffff80084d6df0;
        }
LAB_ffffff80084d7014:
        bVar8 = false;
LAB_ffffff80084d7018:
        puVar14 = (uint *)(param_4 + (int)param_6);
        if (puVar14 == (uint *)0x0) goto LAB_ffffff80084d6fc0;
LAB_ffffff80084d7020:
        param_6 = param_6 + 4;
        param_5 = *(ushort *)((long)puVar14 + 2);
        if ((!bVar7) && ((*param_2 >> 7 & 1) != 0)) {
          uVar17 = (ulong)*(ushort *)((long)param_2 + 0x12);
          puVar15 = (ushort *)(param_3 + uVar17);
          if (bVar8) {
            uVar5 = *(ushort *)(param_1 + 0x9e);
            goto LAB_ffffff80084d71c0;
          }
          *(ushort *)(param_3 + uVar17) =
               *(ushort *)(param_3 + uVar17) & 0xf000 |
               (ushort)*puVar14 >> 8 | ((ushort)*puVar14 & 0xf) << 8;
          *(byte *)((long)puVar15 + 1) =
               *(byte *)((long)puVar15 + 1) & 0x80 |
               *(byte *)((long)puVar15 + 1) & 0xf |
               (byte)(((ushort)((ushort)*puVar14 >> 5) & 7) << 4);
        }
      }
      else {
        uVar5 = *(ushort *)(param_1 + 0x9e);
        if ((uVar5 >> 0xc & 1) == 0) {
          bVar8 = false;
          if (3 < (int)(param_7 - param_6)) goto LAB_ffffff80084d7014;
LAB_ffffff80084d7368:
          iVar11 = FUN_ffffff80084ca788(param_1,param_6,local_28,4);
          if (iVar11 < 0) goto LAB_ffffff80084d6fc0;
          puVar14 = local_28;
          goto LAB_ffffff80084d7020;
        }
        param_5 = *(ushort *)(param_1 + 0xb0);
        if ((param_5 == 0x81) || (param_5 == 0xa888)) {
          bVar8 = true;
          if ((int)(param_7 - param_6) < 4) goto LAB_ffffff80084d7368;
          goto LAB_ffffff80084d7018;
        }
        if ((*param_2 >> 7 & 1) != 0) {
          puVar15 = (ushort *)(param_3 + (ulong)*(ushort *)((long)param_2 + 0x12));
LAB_ffffff80084d71c0:
          bVar7 = true;
          *puVar15 = *puVar15 & 0xf000 | uVar5 & 0xfff;
          *(byte *)((long)puVar15 + 1) =
               *(byte *)((long)puVar15 + 1) & 0x80 |
               *(byte *)((long)puVar15 + 1) & 0xf |
               (byte)((ushort)*(undefined2 *)(param_1 + 0x9e) >> 0xd) << 4;
          goto LAB_ffffff80084d6d7c;
        }
      }
      bVar7 = true;
      goto LAB_ffffff80084d6d7c;
    }
    if (param_5 < 0xa889) {
      if (param_5 == 0x6488) {
        if ((int)(param_7 - param_6) < 8) {
          if ((param_1 != 0) &&
             (iVar11 = FUN_ffffff80084ca788(param_1,param_6,local_28,8), -1 < iVar11)) {
            puVar14 = local_28;
            goto LAB_ffffff80084d6fa0;
          }
        }
        else {
          puVar14 = (uint *)(param_4 + (int)param_6);
          if (puVar14 != (uint *)0x0) {
LAB_ffffff80084d6fa0:
            param_5 = *(ushort *)((long)puVar14 + 6);
            param_6 = param_6 + 8;
            if (param_5 == 0x2100) goto LAB_ffffff80084d7204;
            if (param_5 == 0x5700) {
LAB_ffffff80084d6dac:
              if ((int)(param_7 - param_6) < 0x28) {
                if ((param_1 == 0) ||
                   (iVar11 = FUN_ffffff80084ca788(param_1,param_6,local_28,0x28), iVar11 < 0))
                goto LAB_ffffff80084d6fc0;
                puVar14 = local_28;
              }
              else {
                puVar14 = (uint *)(param_4 + (int)param_6);
                if (puVar14 == (uint *)0x0) goto LAB_ffffff80084d6fc0;
              }
              uVar10 = *param_2;
              param_6 = param_6 + 0x28;
              bVar18 = *(byte *)((long)puVar14 + 6);
              if ((uVar10 >> 3 & 1) != 0) {
                puVar2 = (undefined8 *)(param_3 + (ulong)*(ushort *)((long)param_2 + 10));
                uVar19 = *(undefined8 *)(puVar14 + 4);
                *puVar2 = *(undefined8 *)(puVar14 + 2);
                puVar2[1] = uVar19;
                uVar19 = *(undefined8 *)(puVar14 + 8);
                puVar2[2] = *(undefined8 *)(puVar14 + 6);
                puVar2[3] = uVar19;
                *(undefined2 *)(lVar1 + 2) = 3;
                uVar10 = *param_2;
              }
              if ((uVar10 >> 8 & 1) == 0) {
                if ((param_8 >> 2 & 1) == 0) goto LAB_ffffff80084d6ed0;
                uVar10 = *puVar14 & 0xffff0f00;
              }
              else {
                uVar10 = *puVar14;
                if ((uVar10 & 0xffff0f00) == 0) goto LAB_ffffff80084d6ed0;
                *(uint *)(param_3 + (ulong)(ushort)param_2[5]) =
                     (uVar10 & 0xff0000) >> 8 | (uVar10 & 0xf00) << 8 | uVar10 >> 0x18;
                uVar10 = param_8 >> 2 & 1;
              }
              if (uVar10 == 0) {
LAB_ffffff80084d6ed0:
                if ((param_8 >> 1 & 1) == 0) {
                  do {
                    while (bVar18 == 0x2b) {
LAB_ffffff80084d7400:
                      if (param_5 != 0xdd86) goto LAB_ffffff80084d73bc;
                      if ((int)(param_7 - param_6) < 2) {
                        if ((param_1 == 0) ||
                           (iVar11 = FUN_ffffff80084ca788(param_1,param_6,local_28,2), iVar11 < 0))
                        goto LAB_ffffff80084d6fc0;
                        puVar14 = local_28;
                      }
                      else {
                        puVar14 = (uint *)(param_4 + (int)param_6);
                        if (puVar14 == (uint *)0x0) goto LAB_ffffff80084d6fc0;
                      }
                      bVar18 = (byte)*puVar14;
                      param_6 = param_6 + (*(byte *)((long)puVar14 + 1) + 1) * 8;
                    }
                    if (bVar18 < 0x2c) {
                      if (bVar18 == 4) goto LAB_ffffff80084d71f0;
                      if (bVar18 != 0x29) {
                        if (bVar18 == 0) goto LAB_ffffff80084d7400;
                        goto LAB_ffffff80084d73bc;
                      }
                      *(uint *)(lVar1 + 4) = *(uint *)(lVar1 + 4) | 4;
                      if ((param_8 >> 3 & 1) == 0) goto LAB_ffffff80084d7120;
                      uVar19 = 1;
                      param_5 = 0xdd86;
                      goto joined_r0xffffff80084d6df0;
                    }
                    if (bVar18 == 0x2f) goto LAB_ffffff80084d74a0;
                    if (0x2f < bVar18) {
                      if (bVar18 == 0x3c) goto LAB_ffffff80084d7400;
                      if (bVar18 != 0x89) goto LAB_ffffff80084d73bc;
                      param_5 = 0x4788;
                      goto LAB_ffffff80084d6f04;
                    }
                    if ((bVar18 != 0x2c) || (param_5 != 0xdd86)) goto LAB_ffffff80084d73bc;
                    if ((int)(param_7 - param_6) < 8) {
                      if ((param_1 == 0) ||
                         (iVar11 = FUN_ffffff80084ca788(param_1,param_6,local_28,8), iVar11 < 0))
                      goto LAB_ffffff80084d6fc0;
                      puVar14 = local_28;
                    }
                    else {
                      puVar14 = (uint *)(param_4 + (int)param_6);
                      if (puVar14 == (uint *)0x0) goto LAB_ffffff80084d6fc0;
                    }
                    uVar10 = *(uint *)(lVar1 + 4);
                    param_6 = param_6 + 8;
                    *(uint *)(lVar1 + 4) = uVar10 | 1;
                    bVar18 = (byte)*puVar14;
                    if (((*puVar14 & 0xf8ff0000) != 0) ||
                       (*(uint *)(lVar1 + 4) = uVar10 | 3, (param_8 & 1) == 0)) break;
                  } while( true );
                }
              }
              goto LAB_ffffff80084d6dec;
            }
          }
        }
      }
    }
    else if (param_5 == 0xca88) {
      if ((int)(param_7 - param_6) < 0x10) {
        if ((param_1 != 0) &&
           (iVar11 = FUN_ffffff80084ca788(param_1,param_6,local_28,0x10), -1 < iVar11)) {
          puVar14 = local_28;
          goto LAB_ffffff80084d708c;
        }
      }
      else {
        puVar14 = (uint *)(param_4 + (int)param_6);
        if (puVar14 != (uint *)0x0) {
LAB_ffffff80084d708c:
          if ((*param_2 >> 6 & 1) != 0) {
            *(uint *)(param_3 + (ulong)(ushort)param_2[4]) = puVar14[3];
            *(undefined2 *)(lVar1 + 2) = 6;
          }
          goto LAB_ffffff80084d6dec;
        }
      }
    }
    else if (param_5 == 0xdd86) goto LAB_ffffff80084d6dac;
  }
LAB_ffffff80084d6fc0:
  uVar19 = 0;
  goto joined_r0xffffff80084d6df0;
LAB_ffffff80084d74a0:
  if ((int)(param_7 - param_6) < 4) {
    if ((param_1 == 0) || (iVar11 = FUN_ffffff80084ca788(param_1,param_6,local_30,4), iVar11 < 0))
    goto LAB_ffffff80084d6fc0;
    puVar15 = local_30;
  }
  else {
    puVar15 = (ushort *)(param_4 + (int)param_6);
    if (puVar15 == (ushort *)0x0) goto LAB_ffffff80084d6fc0;
  }
  uVar5 = *puVar15;
  if ((uVar5 >> 6 & 1) != 0) {
LAB_ffffff80084d73bc:
    uVar19 = 1;
    if (((*param_2 >> 4 & 1) != 0) && ((*(uint *)(lVar1 + 4) & 1) == 0)) {
      uVar10 = param_2[3];
      uVar12 = FUN_ffffff80084d6bf8(param_1,param_6,bVar18,param_4,param_7);
      *(undefined4 *)(param_3 + (ulong)(ushort)uVar10) = uVar12;
    }
    goto joined_r0xffffff80084d6df0;
  }
  uVar4 = uVar5 >> 8;
  if (1 < (uVar4 & 7)) goto LAB_ffffff80084d73bc;
  param_5 = puVar15[1];
  if ((uVar4 & 7) == 0) {
    iVar11 = 8;
    if ((uVar5 >> 7 & 1) == 0) {
      iVar11 = 4;
    }
    if ((uVar5 & 0x20) == 0) goto LAB_ffffff80084d7528;
  }
  else {
    if ((param_5 != 0xb88) || ((uVar5 >> 5 & 1) == 0)) goto LAB_ffffff80084d73bc;
    iVar11 = 4;
    if ((uVar5 & 0x80) != 0) {
      iVar11 = 8;
    }
  }
  iVar13 = param_6 + iVar11;
  if ((int)(param_7 - iVar13) < 4) {
    if ((param_1 == 0) || (iVar13 = FUN_ffffff80084ca788(param_1,iVar13,local_28,4), iVar13 < 0))
    goto LAB_ffffff80084d6fc0;
    puVar14 = local_28;
  }
  else {
    puVar14 = (uint *)(param_4 + iVar13);
    if (puVar14 == (uint *)0x0) goto LAB_ffffff80084d6fc0;
  }
  if ((*param_2 >> 9 & 1) != 0) {
    uVar10 = *puVar14;
    if ((uVar4 & 7) != 0) {
      uVar10 = uVar10 & 0xffff0000;
    }
    *(uint *)(param_3 + (ulong)*(ushort *)((long)param_2 + 0x16)) = uVar10;
  }
  uVar5 = *puVar15;
  iVar11 = iVar11 + 4;
LAB_ffffff80084d7528:
  iVar13 = iVar11 + 4;
  if ((uVar5 & 0x10) == 0) {
    iVar13 = iVar11;
  }
  if ((uVar4 & 7) == 0) {
    if (param_5 != 0x5865) {
      param_6 = param_6 + iVar13;
      goto LAB_ffffff80084d7548;
    }
    iVar11 = param_6 + iVar13;
    if ((int)(param_7 - iVar11) < 0xe) {
      if ((param_1 == 0) || (iVar11 = FUN_ffffff80084ca788(param_1,iVar11,local_28,0xe), iVar11 < 0)
         ) goto LAB_ffffff80084d6fc0;
      puVar14 = local_28;
    }
    else {
      puVar14 = (uint *)(param_4 + iVar11);
      if (puVar14 == (uint *)0x0) goto LAB_ffffff80084d6fc0;
    }
    param_5 = (ushort)puVar14[3];
    param_6 = iVar13 + 0xe + param_6;
    param_7 = param_6;
    goto LAB_ffffff80084d7548;
  }
  iVar11 = iVar13 + 4;
  if ((uVar5 & 0x8000) == 0) {
    iVar11 = iVar13;
  }
  iVar13 = param_6 + iVar11;
  if ((int)(param_7 - iVar13) < 4) {
    if ((param_1 == 0) || (iVar13 = FUN_ffffff80084ca788(param_1,iVar13,local_28,4), iVar13 < 0))
    goto LAB_ffffff80084d6fc0;
    puVar14 = local_28;
  }
  else {
    puVar14 = (uint *)(param_4 + iVar13);
    if (puVar14 == (uint *)0x0) goto LAB_ffffff80084d6fc0;
  }
  sVar6 = CONCAT11(*(undefined1 *)((long)puVar14 + 2),*(undefined1 *)((long)puVar14 + 3));
  if (sVar6 == 0x21) {
    param_6 = param_6 + iVar11 + 4;
LAB_ffffff80084d71f0:
    param_5 = 8;
    *(uint *)(lVar1 + 4) = *(uint *)(lVar1 + 4) | 4;
    if ((param_8 >> 3 & 1) != 0) goto LAB_ffffff80084d6dec;
LAB_ffffff80084d7204:
    if ((int)(param_7 - param_6) < 0x14) {
      if ((param_1 == 0) ||
         (iVar11 = FUN_ffffff80084ca788(param_1,param_6,local_28,0x14), iVar11 < 0))
      goto LAB_ffffff80084d6fc0;
      puVar14 = local_28;
    }
    else {
      puVar14 = (uint *)(param_4 + (int)param_6);
      if (puVar14 == (uint *)0x0) goto LAB_ffffff80084d6fc0;
    }
    uVar10 = (byte)*puVar14 & 0xf;
    if (uVar10 < 5) goto LAB_ffffff80084d6fc0;
    param_6 = param_6 + uVar10 * 4;
    bVar18 = *(byte *)((long)puVar14 + 9);
    if ((*param_2 >> 2 & 1) != 0) {
      *(undefined8 *)(param_3 + (ulong)(ushort)param_2[2]) = *(undefined8 *)(puVar14 + 3);
      *(undefined2 *)(lVar1 + 2) = 2;
    }
    if ((*(ushort *)((long)puVar14 + 6) & 0xff3f) != 0) {
      uVar10 = *(uint *)(lVar1 + 4);
      *(uint *)(lVar1 + 4) = uVar10 | 1;
      if (((*(ushort *)((long)puVar14 + 6) & 0xff1f) != 0) ||
         (*(uint *)(lVar1 + 4) = uVar10 | 3, (param_8 & 1) == 0)) goto LAB_ffffff80084d6dec;
    }
    goto LAB_ffffff80084d6ed0;
  }
  if (sVar6 != 0x57) goto code_r0xffffff80084d7678;
  param_6 = param_6 + iVar11 + 4;
  *(uint *)(lVar1 + 4) = *(uint *)(lVar1 + 4) | 4;
  if ((param_8 >> 3 & 1) != 0) {
    param_5 = 0xdd86;
    goto LAB_ffffff80084d6dec;
  }
LAB_ffffff80084d7120:
  param_5 = 0xdd86;
  goto LAB_ffffff80084d6dac;
code_r0xffffff80084d7678:
  param_6 = iVar11 + 4 + param_6;
LAB_ffffff80084d7548:
  *(uint *)(lVar1 + 4) = *(uint *)(lVar1 + 4) | 4;
  if ((param_8 >> 3 & 1) != 0) {
LAB_ffffff80084d6dec:
    uVar19 = 1;
joined_r0xffffff80084d6df0:
    if (param_1 == 0) {
      uVar5 = (ushort)param_7;
    }
    else {
      uVar5 = *(ushort *)(param_1 + 0x78);
    }
    uVar4 = (ushort)param_6;
    if ((uint)uVar5 <= (param_6 & 0xffff)) {
      uVar4 = uVar5;
    }
    *(ushort *)(param_3 + (ulong)(ushort)uVar9) = uVar4;
    *(ushort *)(param_3 + (ulong)uVar3) = param_5;
    *(byte *)(param_3 + (ulong)uVar3 + 2) = bVar18;
    return uVar19;
  }
  goto LAB_ffffff80084d6d7c;
}

