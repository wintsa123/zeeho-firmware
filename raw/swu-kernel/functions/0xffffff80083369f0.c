// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff80083369f0
// address: 0xffffff80083369f0
// body: available
// range: 0xffffff80083369f0-0xffffff8008336acb inclusive
// range: 0xffffff8008336ad0-0xffffff8008336d53 inclusive
// range: 0xffffff8008336d58-0xffffff8008336d7b inclusive
// range: 0xffffff8008336d80-0xffffff8008336f83 inclusive
// range: 0xffffff8008336f88-0xffffff8008336fab inclusive
// range: 0xffffff8008336fb0-0xffffff8008337053 inclusive
// range: 0xffffff8008337058-0xffffff8008337063 inclusive
// range: 0xffffff8008337068-0xffffff8008337083 inclusive
// range: 0xffffff8008337088-0xffffff80083371b3 inclusive
// range: 0xffffff80083371b8-0xffffff80083372ab inclusive
// range: 0xffffff80083372b0-0xffffff8008337343 inclusive
// range: 0xffffff8008337348-0xffffff800833737b inclusive
// range: 0xffffff8008337380-0xffffff8008337433 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80083369f0(long param_1,byte *param_2,char *param_3,int param_4,int param_5)

{
  ushort uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  code *pcVar9;
  char cVar10;
  ulong uVar11;
  byte *pbVar12;
  byte *pbVar13;
  ulong uVar14;
  ulong *puVar15;
  long *plVar16;
  char *pcVar17;
  uint uVar18;
  int iVar19;
  long lVar20;
  ulong *puVar21;
  ulong *puVar22;
  int local_4;
  
  FUN_ffffff8008014090();
  plVar16 = *(long **)(param_1 + 0x280);
  local_4 = 0;
  FUN_ffffff8008681d60(param_1 + 0xd8);
LAB_ffffff8008336a50:
  uVar8 = *(uint *)(param_1 + 0x130);
  iVar5 = (int)plVar16[0x88c] - (int)*plVar16;
  iVar3 = iVar5 + 0x2000;
  if ((uVar8 >> 3 & 1) != 0) {
    iVar3 = (iVar5 + 0x2002) / 3;
  }
  iVar3 = iVar3 + -1;
  iVar5 = param_4;
  if (iVar3 < 1) {
    if (((*(byte *)((long)plVar16 + 0x5d) >> 4 & 1) == 0) || (plVar16[0x88c] != plVar16[2])) {
      if (0 < param_4) {
        iVar5 = 0;
      }
      *(bool *)((long)plVar16 + 0x5c) = param_5 != 0;
      if (iVar5 != 0) {
LAB_ffffff8008336b28:
        uVar8 = *(uint *)(param_1 + 0x130);
        goto LAB_ffffff8008336b2c;
      }
      iVar3 = 0;
LAB_ffffff8008336ee4:
      *(int *)(param_1 + 0x210) = iVar3;
      if (*(short *)(*(long *)(param_1 + 0x10) + 0x38) == 4) {
        if (iVar3 != 0) {
          *(undefined4 *)(param_1 + 0x214) = 2;
          DataMemoryBarrier(2,3);
          FUN_ffffff80083398c0(param_1);
          *(undefined4 *)(param_1 + 0x214) = 0;
        }
      }
      else {
LAB_ffffff8008336ab4:
        plVar16 = *(long **)(param_1 + 0x280);
        if (((*(byte *)((long)plVar16 + 0x5d) >> 4 & 1) == 0) || (plVar16[2] != plVar16[0x88c])) {
          do {
            *(undefined4 *)(param_1 + 0x214) = 1;
            DataMemoryBarrier(2,3);
            if (0x7f < 0x2000U - (*plVar16 - plVar16[0x88c])) break;
            iVar3 = FUN_ffffff8008339818(param_1);
          } while (iVar3 != 0);
          *(undefined4 *)(param_1 + 0x214) = 0;
        }
      }
LAB_ffffff8008336b00:
      FUN_ffffff8008071a08(param_1 + 0xd8);
      return local_4;
    }
    if (iVar3 != 0) {
      *plVar16 = *plVar16 + -1;
    }
    iVar3 = 1;
    if (0 < param_4) {
      iVar5 = 1;
    }
    *(undefined1 *)((long)plVar16 + 0x5c) = 0;
    if (iVar5 == 0) goto LAB_ffffff8008336ee4;
    if ((param_3 == (char *)0x0) || (*param_3 != '\x03')) goto LAB_ffffff8008336b28;
    lVar20 = (long)iVar5;
    param_2 = param_2 + lVar20;
LAB_ffffff8008336e98:
    param_3 = param_3 + lVar20;
  }
  else {
    if (iVar3 < param_4) {
      iVar5 = iVar3;
    }
    if (iVar5 == 0) {
      *(int *)(param_1 + 0x210) = iVar3;
      if (*(short *)(*(long *)(param_1 + 0x10) + 0x38) != 4) goto LAB_ffffff8008336ab4;
      goto LAB_ffffff8008336b00;
    }
LAB_ffffff8008336b2c:
    uVar18 = 1;
    puVar21 = *(ulong **)(param_1 + 0x280);
    if (((uVar8 >> 5 & 1) == 0) && (uVar18 = 0, (uVar8 >> 9 & 1) != 0)) {
      uVar18 = *(uint *)(param_1 + 0x13c) >> 0xf & 1;
    }
    bVar2 = *(byte *)((long)puVar21 + 0x5d);
    if ((bVar2 >> 3 & 1) == 0) {
      if (((bVar2 >> 2 & 1) == 0) &&
         (uVar1 = (*(ushort *)(param_1 + 0x13e) ^ 1) & 1, uVar1 != 0 || uVar18 != 0)) {
        if ((uVar1 & *(int *)(param_1 + 0x2a8) != 0) == 0) {
          if ((bVar2 & 1) == 0) {
            pbVar12 = param_2;
            pcVar17 = param_3;
            puVar22 = puVar21;
            iVar3 = iVar5;
            if (uVar18 == 0) goto LAB_ffffff8008336ba8;
LAB_ffffff8008336bb4:
            cVar10 = '\0';
            while (iVar19 = iVar3, pbVar13 = pbVar12, iVar19 != 0) {
              iVar3 = iVar19 + -1;
              if (pcVar17 != (char *)0x0) {
                cVar10 = *pcVar17;
                pcVar17 = pcVar17 + 1;
              }
              if (cVar10 == '\0') {
                pbVar12 = pbVar13 + 1;
                uVar14 = (ulong)*pbVar13;
                if ((*(uint *)(param_1 + 0x130) >> 5 & 1) != 0) {
                  uVar14 = (ulong)(*pbVar13 & 0x7f);
                }
                if ((*(uint *)(param_1 + 0x130) >> 9 & 1) == 0) {
                  uVar8 = *(uint *)(param_1 + 0x13c);
                }
                else {
                  uVar8 = *(uint *)(param_1 + 0x13c);
                  if (((uVar8 >> 0xf & 1) != 0) && (((&DAT_ffffff80086be430)[(int)uVar14] & 1) != 0)
                     ) {
                    uVar14 = (ulong)(byte)((char)uVar14 + 0x20);
                  }
                }
                if ((uVar8 >> 0x10 & 1) == 0) {
                  if ((puVar22[(uVar14 >> 6) + 6] >> (uVar14 & 0x3f) & 1) == 0) {
                    puVar15 = *(ulong **)(param_1 + 0x280);
                    if (((*(byte *)(param_1 + 500) & 3) == 1) &&
                       ((*(uint *)(param_1 + 0x130) & 0xc00) == 0xc00)) {
                      FUN_ffffff8008331ab8(param_1);
                      FUN_ffffff80083352c8(param_1);
                      uVar8 = *(uint *)(param_1 + 0x13c);
                    }
                    if ((uVar8 >> 3 & 1) != 0) {
                      if ((*(byte *)((long)puVar15 + 0x5d) >> 1 & 1) != 0) {
                        *(undefined1 *)((long)puVar15 + (puVar15[3] & 0x1fff) + 0x2460) = 0x2f;
                        DataMemoryBarrier(2,2);
                        puVar15[3] = puVar15[3] + 1;
                        *(byte *)((long)puVar15 + 0x5d) = *(byte *)((long)puVar15 + 0x5d) & 0xfd;
                      }
                      if (puVar15[2] == *puVar15) {
                        *(undefined1 *)((long)puVar15 + (puVar15[3] & 0x1fff) + 0x2460) = 0xff;
                        DataMemoryBarrier(2,2);
                        uVar6 = puVar15[3];
                        puVar15[3] = uVar6 + 1;
                        *(undefined1 *)((long)puVar15 + (uVar6 + 1 & 0x1fff) + 0x2460) = 0x81;
                        DataMemoryBarrier(2,2);
                        puVar15[3] = puVar15[3] + 1;
                      }
                      FUN_ffffff8008334da0
                                (uVar14,*(undefined4 *)(param_1 + 0x13c),
                                 *(undefined8 *)(param_1 + 0x280));
                      FUN_ffffff8008335b10(param_1);
                    }
                    if (((int)uVar14 == 0xff) && ((*(uint *)(param_1 + 0x130) >> 3 & 1) != 0)) {
                      uVar6 = *puVar15 + 1;
                      *(undefined1 *)((long)puVar15 + (*puVar15 & 0x1fff) + 0x5e) = 0xff;
                    }
                    else {
                      uVar6 = *puVar15;
                    }
                    *(char *)((long)puVar15 + (uVar6 & 0x1fff) + 0x5e) = (char)uVar14;
                    *puVar15 = uVar6 + 1;
                  }
                  else {
                    iVar4 = FUN_ffffff8008335e30(param_1,uVar14);
                    if ((iVar4 != 0) && (iVar3 != 0)) {
                      if (pcVar17 != (char *)0x0) {
                        cVar10 = *pcVar17;
                        pcVar17 = pcVar17 + 1;
                      }
                      FUN_ffffff8008335bb8(param_1,pbVar13[1],cVar10);
                      pbVar12 = pbVar13 + 2;
                      iVar3 = iVar19 + -2;
                    }
                  }
                }
                else {
                  uVar6 = *puVar22;
                  *(char *)((long)puVar22 + (uVar6 & 0x1fff) + 0x5e) = (char)uVar14;
                  *puVar22 = uVar6 + 1;
                }
              }
              else {
                FUN_ffffff8008335078(param_1,*pbVar13,cVar10);
                pbVar12 = pbVar13 + 1;
              }
            }
          }
          else {
            if (param_3 == (char *)0x0) {
              pcVar17 = (char *)0x0;
              cVar10 = '\0';
            }
            else {
              cVar10 = *param_3;
              pcVar17 = param_3 + 1;
            }
            FUN_ffffff8008335bb8(param_1,*param_2,cVar10);
            pbVar12 = param_2 + 1;
            puVar22 = *(ulong **)(param_1 + 0x280);
            iVar3 = iVar5 + -1;
            if (uVar18 != 0) goto LAB_ffffff8008336bb4;
LAB_ffffff8008336ba8:
            if ((*(uint *)(param_1 + 0x130) >> 3 & 1) != 0) goto LAB_ffffff8008336bb4;
            cVar10 = '\0';
            while (iVar19 = iVar3 + -1, iVar3 != 0) {
              if (pcVar17 != (char *)0x0) {
                cVar10 = *pcVar17;
                pcVar17 = pcVar17 + 1;
              }
              if (cVar10 == '\0') {
                bVar2 = *pbVar12;
                pbVar13 = pbVar12 + 1;
                if ((puVar22[(ulong)(bVar2 >> 6) + 6] >> ((ulong)bVar2 & 0x3f) & 1) == 0) {
                  puVar15 = *(ulong **)(param_1 + 0x280);
                  if (((*(byte *)(param_1 + 500) & 3) == 1) &&
                     ((*(uint *)(param_1 + 0x130) & 0xc00) == 0xc00)) {
                    FUN_ffffff8008331ab8(param_1);
                    FUN_ffffff80083352c8(param_1);
                  }
                  if ((*(uint *)(param_1 + 0x13c) >> 3 & 1) != 0) {
                    if ((*(byte *)((long)puVar15 + 0x5d) >> 1 & 1) != 0) {
                      *(undefined1 *)((long)puVar15 + (puVar15[3] & 0x1fff) + 0x2460) = 0x2f;
                      DataMemoryBarrier(2,2);
                      puVar15[3] = puVar15[3] + 1;
                      *(byte *)((long)puVar15 + 0x5d) = *(byte *)((long)puVar15 + 0x5d) & 0xfd;
                    }
                    if (puVar15[2] == *puVar15) {
                      *(undefined1 *)((long)puVar15 + (puVar15[3] & 0x1fff) + 0x2460) = 0xff;
                      DataMemoryBarrier(2,2);
                      uVar14 = puVar15[3];
                      puVar15[3] = uVar14 + 1;
                      *(undefined1 *)((long)puVar15 + (uVar14 + 1 & 0x1fff) + 0x2460) = 0x81;
                      DataMemoryBarrier(2,2);
                      puVar15[3] = puVar15[3] + 1;
                    }
                    FUN_ffffff8008334da0
                              (bVar2,*(undefined4 *)(param_1 + 0x13c),
                               *(undefined8 *)(param_1 + 0x280));
                    FUN_ffffff8008335b10(param_1);
                  }
                  uVar14 = *puVar15;
                  *(byte *)((long)puVar15 + (uVar14 & 0x1fff) + 0x5e) = bVar2;
                  *puVar15 = uVar14 + 1;
                }
                else {
                  iVar4 = FUN_ffffff8008335e30(param_1,(ulong)bVar2);
                  if ((iVar4 != 0) && (iVar19 != 0)) {
                    if (pcVar17 != (char *)0x0) {
                      cVar10 = *pcVar17;
                      pcVar17 = pcVar17 + 1;
                    }
                    iVar19 = iVar3 + -2;
                    FUN_ffffff8008335bb8(param_1,pbVar12[1],cVar10);
                    pbVar13 = pbVar12 + 2;
                  }
                }
              }
              else {
                FUN_ffffff8008335078(param_1,*pbVar12,cVar10);
                pbVar13 = pbVar12 + 1;
              }
              pbVar12 = pbVar13;
              iVar3 = iVar19;
            }
          }
          if (((*(uint *)(param_1 + 0x13c) & 0x48) != 0) &&
             (lVar20 = *(long *)(param_1 + 0x280),
             *(long *)(lVar20 + 0x20) != *(long *)(lVar20 + 0x18))) {
            FUN_ffffff8008681820(lVar20 + 0x44a8);
            *(undefined8 *)(lVar20 + 0x20) = *(undefined8 *)(lVar20 + 0x18);
            FUN_ffffff80083344f8(param_1);
            FUN_ffffff8008681908(lVar20 + 0x44a8);
          }
          pcVar9 = *(code **)(*(long *)(param_1 + 0x18) + 0x48);
          if (pcVar9 != (code *)0x0) {
            (*pcVar9)(param_1);
          }
        }
        else {
          cVar10 = '\0';
          pbVar12 = param_2;
          pcVar17 = param_3;
          iVar3 = iVar5;
          do {
            if (pcVar17 != (char *)0x0) {
              cVar10 = *pcVar17;
              pcVar17 = pcVar17 + 1;
            }
            pbVar13 = pbVar12;
            if (cVar10 == '\0') {
              uVar18 = *(uint *)(param_1 + 0x130);
              pbVar13 = pbVar12 + 1;
              uVar8 = (uint)*pbVar12;
              if ((uVar18 >> 5 & 1) != 0) {
                uVar8 = *pbVar12 & 0x7f;
              }
              if ((((uVar18 >> 9 & 1) != 0) && ((*(uint *)(param_1 + 0x13c) >> 0xf & 1) != 0)) &&
                 (((&DAT_ffffff80086be430)[(int)uVar8] & 1) != 0)) {
                uVar8 = (uint)(byte)((char)uVar8 + 0x20);
              }
              if ((uVar18 >> 10 & 1) != 0) {
                if (*(byte *)(param_1 + 0x14a) == uVar8) {
                  FUN_ffffff80083319e0(param_1);
                }
                else if ((*(byte *)(param_1 + 0x149) == uVar8) ||
                        ((((*(byte *)(param_1 + 500) & 3) == 1 && ((uVar18 >> 0xb & 1) != 0)) &&
                         ((*(byte *)(param_1 + 0x141) != uVar8 &&
                          ((*(byte *)(param_1 + 0x142) != uVar8 &&
                           (*(byte *)(param_1 + 0x14b) != uVar8)))))))) {
                  FUN_ffffff8008331ab8(param_1);
                  FUN_ffffff80083352c8(param_1);
                }
              }
            }
            iVar3 = iVar3 + -1;
            pbVar12 = pbVar13;
          } while (iVar3 != 0);
        }
      }
      else {
        pbVar12 = param_2 + 1;
        cVar10 = '\0';
        pcVar17 = param_3;
        do {
          if (pcVar17 != (char *)0x0) {
            cVar10 = *pcVar17;
            pcVar17 = pcVar17 + 1;
          }
          if (cVar10 == '\0') {
            uVar14 = *puVar21;
            *(byte *)((long)puVar21 + (uVar14 & 0x1fff) + 0x5e) = pbVar12[-1];
            *puVar21 = uVar14 + 1;
          }
          else {
            FUN_ffffff8008335078(param_1,pbVar12[-1],cVar10);
          }
          pbVar12 = pbVar12 + 1;
        } while (param_2 + (ulong)(iVar5 - 1) + 2 != pbVar12);
      }
    }
    else {
      uVar14 = 0x2000 - (*puVar21 & 0x1fff);
      if ((ulong)(long)iVar5 < uVar14) {
        uVar14 = (long)iVar5;
      }
      FUN_ffffff8008270300((long)puVar21 + (*puVar21 & 0x1fff) + 0x5e,param_2,uVar14);
      uVar11 = (ulong)(iVar5 - (int)uVar14);
      uVar7 = uVar14 + *puVar21 & 0x1fff;
      *puVar21 = uVar14 + *puVar21;
      uVar6 = 0x2000 - uVar7;
      if (uVar11 < uVar6) {
        uVar6 = uVar11;
      }
      FUN_ffffff8008270300((long)puVar21 + uVar7 + 0x5e,param_2 + uVar14,uVar6);
      *puVar21 = *puVar21 + uVar6;
    }
    lVar20 = (long)iVar5;
    if ((((*(byte *)((long)puVar21 + 0x5d) >> 4 & 1) == 0) ||
        ((*(uint *)(param_1 + 0x13c) >> 0x10 & 1) != 0)) &&
       (puVar21[1] = *puVar21, *puVar21 != puVar21[0x88c])) {
      FUN_ffffff800816ed80(param_1 + 0x220,0x1d,0x20001);
      FUN_ffffff800806db08(param_1 + 0x248,1,1);
    }
    param_2 = param_2 + lVar20;
    if (param_3 != (char *)0x0) goto LAB_ffffff8008336e98;
  }
  param_4 = param_4 - iVar5;
  local_4 = local_4 + iVar5;
  goto LAB_ffffff8008336a50;
}

