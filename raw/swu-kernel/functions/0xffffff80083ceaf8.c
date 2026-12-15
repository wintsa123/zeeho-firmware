// 功能：功能未能确认；可见使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff80083ceaf8
// address: 0xffffff80083ceaf8
// body: available
// range: 0xffffff80083ceaf8-0xffffff80083cebfb inclusive
// range: 0xffffff80083cec00-0xffffff80083cf013 inclusive
// range: 0xffffff80083cf018-0xffffff80083cf193 inclusive
// range: 0xffffff80083cf198-0xffffff80083cf1db inclusive
// range: 0xffffff80083cf1e0-0xffffff80083cf2f3 inclusive
// range: 0xffffff80083cf2f8-0xffffff80083cf3fb inclusive
// range: 0xffffff80083cf400-0xffffff80083cf40b inclusive
// range: 0xffffff80083cf410-0xffffff80083cf5db inclusive
// range: 0xffffff80083cf5e0-0xffffff80083cf673 inclusive
// range: 0xffffff80083cf678-0xffffff80083cfa03 inclusive
// range: 0xffffff80083cfa08-0xffffff80083cfb3b inclusive
// range: 0xffffff80083cfb40-0xffffff80083cfda3 inclusive
// range: 0xffffff80083cfda8-0xffffff80083cfe03 inclusive
// range: 0xffffff80083cfe08-0xffffff80083cfe2b inclusive
// range: 0xffffff80083cfe30-0xffffff80083cff7f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0xffffff80083cfe54) */
/* WARNING: Removing unreachable block (ram,0xffffff80083ceeb8) */
/* WARNING: Removing unreachable block (ram,0xffffff80083cfb98) */
/* WARNING: Removing unreachable block (ram,0xffffff80083cefa8) */

int FUN_ffffff80083ceaf8(long param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  undefined1 uVar11;
  int iVar12;
  undefined4 uVar13;
  uint *puVar14;
  long lVar15;
  undefined **ppuVar16;
  uint uVar17;
  undefined **ppuVar18;
  long *plVar19;
  int iVar20;
  code *pcVar21;
  long lVar22;
  int iVar23;
  uint uVar24;
  long *plVar25;
  int iVar26;
  uint uVar27;
  uint local_a0 [8];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined1 local_38;
  
  FUN_ffffff8008014090();
  plVar25 = *(long **)(param_1 + 0x680);
  uVar9 = param_2[4];
  iVar5 = *(int *)(param_1 + 0x4c0);
  plVar19 = plVar25 + 3;
  iVar23 = *(int *)(param_1 + 0x4d8);
  uVar27 = *(uint *)(param_1 + 0x4fc);
  iVar2 = *(int *)(param_1 + 0x504);
  iVar3 = *(int *)(param_1 + 0x508);
  if (param_2[6] == 1) {
    param_2[7] = 0x400;
    iVar26 = 1;
    if (0x1f < param_2[8]) {
      iVar26 = (1 << (ulong)(*(int *)(param_1 + 0x4c0) >> 10 & 0x1f)) + -1;
    }
  }
  else {
    iVar26 = (1 << (ulong)(param_2[7] >> 10 & 0x1f)) + -1;
  }
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,2,0);
  *(uint *)plVar25[4] = *(uint *)plVar25[4] & 7 | *(uint *)plVar25[4];
  if (*(int *)(param_1 + 0x524) == 0) {
    DataSynchronizationBarrier(3,1,0);
    DataSynchronizationBarrier(3,2,0);
    puVar14 = (uint *)plVar25[0xf];
    *puVar14 = (*(uint *)(param_1 + 0x508) & 0xff) << 8 | *(uint *)plVar25[0xf] & 0xffff00ff;
    DataSynchronizationBarrier(3,1,0);
    DataSynchronizationBarrier(3,2,0);
    puVar10 = (uint *)plVar25[0xf];
    *puVar10 = *puVar14 | 0x19;
    if (*(int *)(param_1 + 0x50c) != 0) {
      uVar27 = uVar9 & uVar27;
      goto LAB_ffffff80083cec54;
    }
    DataSynchronizationBarrier(3,1,0);
    DataSynchronizationBarrier(3,2,0);
    *(uint *)plVar25[0xf] = *puVar10 & 0x8000ffdf | 0x4a800000;
  }
  else {
    DataSynchronizationBarrier(3,1,0);
    DataSynchronizationBarrier(3,2,0);
    puVar14 = (uint *)plVar25[0xf];
    *puVar14 = (*(uint *)(param_1 + 0x528) & 0xff) << 8 | *(uint *)plVar25[0xf] & 0xffff00ff;
    DataSynchronizationBarrier(3,1,0);
    DataSynchronizationBarrier(3,2,0);
    puVar10 = (uint *)plVar25[0xf];
    *puVar10 = *puVar14 | 0x19;
    uVar27 = uVar9;
LAB_ffffff80083cec54:
    DataSynchronizationBarrier(3,1,0);
    DataSynchronizationBarrier(3,2,0);
    *(uint *)plVar25[0xf] =
         *(int *)(&DAT_ffffff80086f31c0 + ((ulong)uVar27 & 0x7f) * 4) << 0x10 | 0x20U |
         *puVar10 & 0x8000ffff;
  }
  DataSynchronizationBarrier(3,2,0);
  *(uint *)plVar25[8] = uVar9 << 0x10;
  DataSynchronizationBarrier(3,2,0);
  *(uint *)plVar25[9] = uVar9 >> 0x10 & 0xff;
  uVar9 = (*(byte *)(param_2 + 5) + 1) * 0x10000 & 0x70000;
  if (param_2[6] == 1) {
    uVar9 = uVar9 | 0x1680000;
  }
  else {
    uVar9 = uVar9 | 0x5680000;
  }
  uVar27 = uVar9 | 0x2000000;
  if (param_2[1] != 1) {
    uVar27 = uVar9;
  }
  if (*param_2 == 0) {
    uVar27 = *(byte *)(param_2 + 3) | 0x80800000 | uVar27;
    DataSynchronizationBarrier(3,2,0);
    *(uint *)plVar25[0xd] =
         (uint)*(byte *)((long)param_2 + 0xf) << 0x10 | (uint)*(byte *)((long)param_2 + 0xe) << 8 |
         (uint)*(byte *)((long)param_2 + 0xd);
    uVar9 = param_2[8];
    if (uVar9 == 0) {
      uVar9 = *(uint *)(param_1 + 0x504);
      if (*(int *)(param_1 + 0x524) == 0) {
        uVar8 = uVar9 + 0x1f >> 5;
        local_40 = DAT_ffffff80086f33c0;
        lVar22 = 0;
        local_38 = DAT_ffffff80086f33c8;
        do {
          if ((uint)*(byte *)((long)&local_40 + lVar22) == (uVar9 & 0x1f)) {
            uVar6 = (uint)(byte)lVar22;
            goto LAB_ffffff80083cf5a4;
          }
          lVar22 = lVar22 + 1;
        } while (lVar22 != 9);
        uVar6 = 0;
LAB_ffffff80083cf5a4:
        if (uVar9 == 0x20) {
          uVar6 = 8;
        }
        iVar5 = (uVar9 + 0x1f >> 8 & 0x1f) + (uint)((uVar8 & 7) != 0);
        if (iVar5 != 0) {
          uVar8 = uVar8 & 7;
          lVar22 = 0;
          iVar23 = 0;
          do {
            while (iVar23 != iVar5 + -1) {
              uVar9 = 0x88888888;
LAB_ffffff80083cf5e4:
              DataSynchronizationBarrier(3,2,0);
              *(uint *)(plVar25[0x1e] + lVar22) = uVar9;
              iVar23 = iVar23 + 1;
              lVar22 = lVar22 + 4;
              if (iVar5 == iVar23) goto LAB_ffffff80083cf66c;
            }
            uVar9 = 0;
            if (uVar8 == 0) goto LAB_ffffff80083cf5e4;
            uVar17 = uVar8 - 1;
            uVar24 = 0;
            uVar9 = 0;
            if (uVar17 != 0) {
              uVar24 = 0;
              do {
                uVar7 = uVar24 + 1;
                uVar9 = uVar9 | 8 << (ulong)((uVar24 & 7) << 2);
                if (uVar7 == uVar8) goto LAB_ffffff80083cf5e4;
                uVar24 = uVar7;
              } while (uVar17 != uVar7);
              uVar24 = uVar17 * 4;
            }
            DataSynchronizationBarrier(3,2,0);
            *(uint *)(plVar25[0x1e] + lVar22) = uVar9 | uVar6 << (ulong)(uVar24 & 0x1f);
            iVar23 = iVar23 + 1;
            lVar22 = lVar22 + 4;
          } while (iVar5 != iVar23);
LAB_ffffff80083cf66c:
          uVar9 = *(uint *)(param_1 + 0x504);
        }
      }
      else {
        uVar8 = uVar9 + 3 >> 2;
        iVar5 = (uVar9 + 3 >> 5 & 0x1f) + (uint)((uVar8 & 7) != 0);
        if (iVar5 != 0) {
          uVar8 = uVar8 & 7;
          lVar22 = 0;
          iVar23 = 0;
          do {
            while (iVar23 != iVar5 + -1) {
              uVar13 = 0x11111111;
LAB_ffffff80083cf2fc:
              DataSynchronizationBarrier(3,2,0);
              *(undefined4 *)(plVar25[0x1e] + lVar22) = uVar13;
              iVar23 = iVar23 + 1;
              lVar22 = lVar22 + 4;
              if (iVar23 == iVar5) goto LAB_ffffff80083cf364;
            }
            if (uVar8 == 0) {
              uVar13 = 0;
              goto LAB_ffffff80083cf2fc;
            }
            uVar9 = 0;
            uVar6 = 0;
            do {
              uVar24 = uVar9 & 0x1f;
              uVar9 = uVar9 + 4;
              uVar6 = uVar6 | 1 << (ulong)uVar24;
            } while (uVar8 * 4 != uVar9);
            DataSynchronizationBarrier(3,2,0);
            *(uint *)(plVar25[0x1e] + lVar22) = uVar6;
            iVar23 = iVar23 + 1;
            lVar22 = lVar22 + 4;
          } while (iVar23 != iVar5);
LAB_ffffff80083cf364:
          uVar9 = *(uint *)(param_1 + 0x504);
        }
      }
      FUN_ffffff8008270600(&local_40,0x99,(long)(int)uVar9);
      if (0 < (int)uVar9) {
        iVar5 = 0;
        do {
          lVar22 = (long)iVar5;
          DataSynchronizationBarrier(3,2,0);
          *(uint *)(plVar25[0x1f] + (long)(iVar5 >> 2) * 4) =
               (uint)*(byte *)((long)&local_40 + lVar22 + 2) << 0x10 |
               (uint)*(byte *)((long)&local_40 + lVar22 + 3) << 0x18 |
               (uint)CONCAT11(*(undefined1 *)((long)&local_40 + lVar22 + 1),
                              *(undefined1 *)((long)&local_40 + lVar22));
          iVar5 = iVar5 + 4;
        } while (iVar5 < (int)uVar9);
      }
    }
    else {
      if (*(int *)(param_1 + 0x524) == 0) {
        uVar8 = uVar9 + 0x1f >> 5;
        local_40 = DAT_ffffff80086f33c0;
        lVar22 = 0;
        local_38 = DAT_ffffff80086f33c8;
        do {
          if ((uint)*(byte *)((long)&local_40 + lVar22) == (uVar9 & 0x1f)) {
            uVar6 = (uint)(byte)lVar22;
            goto LAB_ffffff80083cf6c4;
          }
          lVar22 = lVar22 + 1;
        } while (lVar22 != 9);
        uVar6 = 0;
LAB_ffffff80083cf6c4:
        if (uVar9 == 0x20) {
          uVar6 = 8;
        }
        iVar5 = (uVar9 + 0x1f >> 8 & 0x1f) + (uint)((uVar8 & 7) != 0);
        if (iVar5 != 0) {
          uVar8 = uVar8 & 7;
          uVar24 = uVar8 - 1;
          lVar22 = 0;
          iVar23 = 0;
          uVar9 = uVar24 * 4;
          if (uVar24 == 0) {
            uVar9 = 0;
          }
          do {
            while (iVar23 != iVar5 + -1) {
              uVar17 = 0x88888888;
LAB_ffffff80083cf714:
              DataSynchronizationBarrier(3,2,0);
              *(uint *)(plVar25[0x1e] + lVar22) = uVar17;
              iVar23 = iVar23 + 1;
              lVar22 = lVar22 + 4;
              if (iVar5 == iVar23) goto LAB_ffffff80083cf790;
            }
            uVar17 = 0;
            if (uVar8 == 0) goto LAB_ffffff80083cf714;
            uVar17 = 0;
            if (uVar24 != 0) {
              uVar7 = 0;
              do {
                uVar1 = uVar7 + 1;
                uVar17 = uVar17 | 8 << (ulong)((uVar7 & 7) << 2);
                if (uVar8 == uVar1) goto LAB_ffffff80083cf714;
                uVar7 = uVar1;
              } while (uVar1 != uVar24);
            }
            DataSynchronizationBarrier(3,2,0);
            *(uint *)(plVar25[0x1e] + lVar22) = uVar17 | uVar6 << (ulong)(uVar9 & 0x1f);
            iVar23 = iVar23 + 1;
            lVar22 = lVar22 + 4;
          } while (iVar5 != iVar23);
LAB_ffffff80083cf790:
          uVar9 = param_2[8];
        }
      }
      else {
        uVar8 = uVar9 + 3 >> 2;
        iVar5 = (uVar9 + 3 >> 5 & 0x1f) + (uint)((uVar8 & 7) != 0);
        if (iVar5 != 0) {
          uVar8 = uVar8 & 7;
          lVar22 = 0;
          iVar23 = 0;
          do {
            while (iVar23 != iVar5 + -1) {
              uVar13 = 0x11111111;
LAB_ffffff80083ced54:
              DataSynchronizationBarrier(3,2,0);
              *(undefined4 *)(plVar25[0x1e] + lVar22) = uVar13;
              iVar23 = iVar23 + 1;
              lVar22 = lVar22 + 4;
              if (iVar5 == iVar23) goto LAB_ffffff80083cedbc;
            }
            if (uVar8 == 0) {
              uVar13 = 0;
              goto LAB_ffffff80083ced54;
            }
            uVar9 = 0;
            uVar6 = 0;
            do {
              uVar24 = uVar9 & 0x1f;
              uVar9 = uVar9 + 4;
              uVar6 = uVar6 | 1 << (ulong)uVar24;
            } while (uVar9 != uVar8 * 4);
            DataSynchronizationBarrier(3,2,0);
            *(uint *)(plVar25[0x1e] + lVar22) = uVar6;
            iVar23 = iVar23 + 1;
            lVar22 = lVar22 + 4;
          } while (iVar5 != iVar23);
LAB_ffffff80083cedbc:
          uVar9 = param_2[8];
        }
      }
      FUN_ffffff8008270600(&local_40,0x99,(long)(int)uVar9);
      if (0 < (int)uVar9) {
        iVar5 = 0;
        do {
          lVar22 = (long)iVar5;
          DataSynchronizationBarrier(3,2,0);
          *(uint *)(plVar25[0x1f] + (long)(iVar5 >> 2) * 4) =
               (uint)*(byte *)((long)&local_40 + lVar22 + 2) << 0x10 |
               (uint)*(byte *)((long)&local_40 + lVar22 + 3) << 0x18 |
               (uint)CONCAT11(*(undefined1 *)((long)&local_40 + lVar22 + 1),
                              *(undefined1 *)((long)&local_40 + lVar22));
          iVar5 = iVar5 + 4;
        } while (iVar5 < (int)uVar9);
      }
    }
  }
  else {
    uVar9 = param_2[8];
    if (uVar9 == 0) {
      uVar9 = *(uint *)(param_1 + 0x504);
      if (*(int *)(param_1 + 0x524) == 0) {
        uVar8 = uVar9 + 0x1f >> 5;
        local_40 = DAT_ffffff80086f33c0;
        local_38 = DAT_ffffff80086f33c8;
        lVar22 = 0;
        do {
          if ((uint)*(byte *)((long)&local_40 + lVar22) == (uVar9 & 0x1f)) {
            uVar6 = (uint)(byte)lVar22;
            goto LAB_ffffff80083cf7e4;
          }
          lVar22 = lVar22 + 1;
        } while (lVar22 != 9);
        uVar6 = 0;
LAB_ffffff80083cf7e4:
        if (uVar9 == 0x20) {
          uVar6 = 8;
        }
        iVar12 = (uVar9 + 0x1f >> 8 & 0x1f) + (uint)((uVar8 & 7) != 0);
        if (iVar12 != 0) {
          uVar8 = uVar8 & 7;
          uVar24 = uVar8 - 1;
          lVar22 = 0;
          iVar20 = 0;
          uVar9 = uVar24 * 4;
          if (uVar24 == 0) {
            uVar9 = 0;
          }
          do {
            while (iVar20 != iVar12 + -1) {
              uVar17 = 0x88888888;
LAB_ffffff80083cf834:
              DataSynchronizationBarrier(3,2,0);
              *(uint *)(plVar25[0x1e] + lVar22) = uVar17;
              iVar20 = iVar20 + 1;
              lVar22 = lVar22 + 4;
              if (iVar20 == iVar12) goto LAB_ffffff80083cf8b0;
            }
            uVar17 = 0;
            if (uVar8 == 0) goto LAB_ffffff80083cf834;
            uVar17 = 0;
            if (uVar24 != 0) {
              uVar7 = 0;
              do {
                uVar1 = uVar7 + 1;
                uVar17 = uVar17 | 8 << (ulong)((uVar7 & 7) << 2);
                if (uVar1 == uVar8) goto LAB_ffffff80083cf834;
                uVar7 = uVar1;
              } while (uVar1 != uVar24);
            }
            DataSynchronizationBarrier(3,2,0);
            *(uint *)(plVar25[0x1e] + lVar22) = uVar17 | uVar6 << (ulong)(uVar9 & 0x1f);
            iVar20 = iVar20 + 1;
            lVar22 = lVar22 + 4;
          } while (iVar20 != iVar12);
LAB_ffffff80083cf8b0:
          uVar9 = *(uint *)(param_1 + 0x504);
        }
      }
      else {
        uVar8 = uVar9 + 3 >> 2;
        iVar12 = (uVar9 + 3 >> 5 & 0x1f) + (uint)((uVar8 & 7) != 0);
        if (iVar12 != 0) {
          uVar8 = uVar8 & 7;
          lVar22 = 0;
          iVar20 = 0;
          do {
            while (iVar20 != iVar12 + -1) {
              uVar13 = 0x11111111;
LAB_ffffff80083cf1e4:
              DataSynchronizationBarrier(3,2,0);
              *(undefined4 *)(plVar25[0x1e] + lVar22) = uVar13;
              iVar20 = iVar20 + 1;
              lVar22 = lVar22 + 4;
              if (iVar20 == iVar12) goto LAB_ffffff80083cf24c;
            }
            if (uVar8 == 0) {
              uVar13 = 0;
              goto LAB_ffffff80083cf1e4;
            }
            uVar9 = 0;
            uVar6 = 0;
            do {
              uVar24 = uVar9 & 0x1f;
              uVar9 = uVar9 + 4;
              uVar6 = uVar6 | 1 << (ulong)uVar24;
            } while (uVar8 * 4 != uVar9);
            DataSynchronizationBarrier(3,2,0);
            *(uint *)(plVar25[0x1e] + lVar22) = uVar6;
            iVar20 = iVar20 + 1;
            lVar22 = lVar22 + 4;
          } while (iVar20 != iVar12);
LAB_ffffff80083cf24c:
          uVar9 = *(uint *)(param_1 + 0x504);
        }
      }
      lVar22 = plVar25[0x3d];
      if ((lVar22 != 0) && (0 < (int)uVar9)) {
        iVar12 = 0;
        do {
          lVar15 = lVar22 + iVar12;
          DataSynchronizationBarrier(3,2,0);
          *(uint *)(plVar25[0x1f] + (long)(iVar12 >> 2) * 4) =
               (uint)*(byte *)(lVar15 + 2) << 0x10 | (uint)*(byte *)(lVar15 + 3) << 0x18 |
               (uint)CONCAT11(*(undefined1 *)(lVar15 + 1),*(undefined1 *)(lVar22 + iVar12));
          iVar12 = iVar12 + 4;
        } while (iVar12 < (int)uVar9);
      }
    }
    else {
      if (*(int *)(param_1 + 0x524) == 0) {
        lVar22 = 0;
        uVar8 = uVar9 + 0x1f >> 5;
        local_40 = DAT_ffffff80086f33c0;
        local_38 = DAT_ffffff80086f33c8;
        do {
          if ((uint)*(byte *)((long)&local_40 + lVar22) == (uVar9 & 0x1f)) {
            uVar6 = (uint)(byte)lVar22;
            goto LAB_ffffff80083cf484;
          }
          lVar22 = lVar22 + 1;
        } while (lVar22 != 9);
        uVar6 = 0;
LAB_ffffff80083cf484:
        if (uVar9 == 0x20) {
          uVar6 = 8;
        }
        iVar12 = (uVar9 + 0x1f >> 8 & 0x1f) + (uint)((uVar8 & 7) != 0);
        if (iVar12 != 0) {
          uVar8 = uVar8 & 7;
          uVar24 = uVar8 - 1;
          lVar22 = 0;
          iVar20 = 0;
          uVar9 = uVar24 * 4;
          if (uVar24 == 0) {
            uVar9 = 0;
          }
          do {
            while (iVar20 != iVar12 + -1) {
              uVar17 = 0x88888888;
LAB_ffffff80083cf4d4:
              DataSynchronizationBarrier(3,2,0);
              *(uint *)(plVar25[0x1e] + lVar22) = uVar17;
              iVar20 = iVar20 + 1;
              lVar22 = lVar22 + 4;
              if (iVar20 == iVar12) goto LAB_ffffff80083cf550;
            }
            uVar17 = 0;
            if (uVar8 == 0) goto LAB_ffffff80083cf4d4;
            uVar17 = 0;
            if (uVar24 != 0) {
              uVar7 = 0;
              do {
                uVar1 = uVar7 + 1;
                uVar17 = uVar17 | 8 << (ulong)((uVar7 & 7) << 2);
                if (uVar1 == uVar8) goto LAB_ffffff80083cf4d4;
                uVar7 = uVar1;
              } while (uVar1 != uVar24);
            }
            DataSynchronizationBarrier(3,2,0);
            *(uint *)(plVar25[0x1e] + lVar22) = uVar17 | uVar6 << (ulong)(uVar9 & 0x1f);
            iVar20 = iVar20 + 1;
            lVar22 = lVar22 + 4;
          } while (iVar20 != iVar12);
LAB_ffffff80083cf550:
          uVar9 = param_2[8];
        }
      }
      else {
        uVar8 = uVar9 + 3 >> 2;
        iVar12 = (uVar9 + 3 >> 5 & 0x1f) + (uint)((uVar8 & 7) != 0);
        if (iVar12 != 0) {
          uVar8 = uVar8 & 7;
          lVar22 = 0;
          iVar20 = 0;
          do {
            while (iVar20 != iVar12 + -1) {
              uVar13 = 0x11111111;
LAB_ffffff80083cf01c:
              DataSynchronizationBarrier(3,2,0);
              *(undefined4 *)(plVar25[0x1e] + lVar22) = uVar13;
              iVar20 = iVar20 + 1;
              lVar22 = lVar22 + 4;
              if (iVar20 == iVar12) goto LAB_ffffff80083cf084;
            }
            if (uVar8 == 0) {
              uVar13 = 0;
              goto LAB_ffffff80083cf01c;
            }
            uVar9 = 0;
            uVar6 = 0;
            do {
              uVar24 = uVar9 & 0x1f;
              uVar9 = uVar9 + 4;
              uVar6 = uVar6 | 1 << (ulong)uVar24;
            } while (uVar8 * 4 != uVar9);
            DataSynchronizationBarrier(3,2,0);
            *(uint *)(plVar25[0x1e] + lVar22) = uVar6;
            iVar20 = iVar20 + 1;
            lVar22 = lVar22 + 4;
          } while (iVar20 != iVar12);
LAB_ffffff80083cf084:
          uVar9 = param_2[8];
        }
      }
      local_80 = 0xffffffffffffffff;
      uStack_78 = 0xffffffffffffffff;
      local_70 = 0xffffffffffffffff;
      uStack_68 = 0xffffffffffffffff;
      local_60 = 0xffffffffffffffff;
      uStack_58 = 0xffffffffffffffff;
      local_50 = 0xffffffffffffffff;
      uStack_48 = 0xffffffffffffffff;
      FUN_ffffff8008270300(&local_80,*(undefined8 *)(param_2 + 0xc),(long)(int)uVar9);
      if (0 < (int)uVar9) {
        iVar12 = 0;
        do {
          lVar22 = (long)iVar12;
          DataSynchronizationBarrier(3,2,0);
          *(uint *)(plVar25[0x1f] + (long)(iVar12 >> 2) * 4) =
               (uint)*(byte *)((long)local_a0 + lVar22 + 0x22) << 0x10 |
               (uint)*(byte *)((long)local_a0 + lVar22 + 0x23) << 0x18 |
               (uint)CONCAT11(*(undefined1 *)((long)local_a0 + lVar22 + 0x21),
                              *(undefined1 *)((long)local_a0 + lVar22 + 0x20));
          iVar12 = iVar12 + 4;
        } while (iVar12 < (int)uVar9);
      }
    }
    iVar5 = iVar5 >> 10;
    uVar27 = *(byte *)(param_2 + 3) | 0x80100000 | uVar27;
    DataSynchronizationBarrier(3,2,0);
    *(uint *)plVar25[0xe] = (uint)*(ushort *)((long)param_2 + 0xd);
    iVar23 = iVar23 - (iVar2 + ((int)((uint)(byte)(&DAT_ffffff80086f33d0)[iVar3] * 7) >> 2) * iVar5
                      + iVar5 * 0x400);
    if (0 < iVar23) {
      DataSynchronizationBarrier(3,1,0);
      DataSynchronizationBarrier(3,2,0);
      *(uint *)plVar25[0x12] =
           iVar23 * 0x10000 & 0xff0000U | 0x1000000 | *(uint *)plVar25[0x12] & 0xff00ffff;
    }
  }
  iVar5 = FUN_ffffff80083ce5b8(plVar19);
  if ((iVar5 == 0) && (iVar5 = FUN_ffffff80083ce648(plVar19), iVar5 == 0)) {
    if (param_2[6] == 1) {
      DataSynchronizationBarrier(3,2,0);
      *(int *)plVar25[10] = iVar26;
      DataSynchronizationBarrier(3,2,0);
      *(uint *)plVar25[0xc] = uVar27;
    }
    else {
      if ((int)plVar25[0x39] == 1) {
        lVar22 = *plVar25;
        uVar9 = param_2[7];
        if ((lVar22 == 0) ||
           (ppuVar18 = *(undefined ***)(lVar22 + 0x218), ppuVar18 == (undefined **)0x0)) {
          ppuVar18 = &PTR_FUN_ffffff80089c80f8;
        }
        lVar22 = (*(code *)ppuVar18[4])
                           (lVar22,(*(ulong *)(param_2 + 10) >> 0xc & 0x3ffffff) << 6 |
                                   0xffffffbf00000000,*(ulong *)(param_2 + 10) & 0xfff,uVar9,
                            (char)*param_2 != '\0',0);
        plVar25[0x3a] = lVar22;
        lVar15 = *plVar25;
        if ((lVar15 == 0) || (*(long *)(lVar15 + 0x218) == 0)) {
          pcVar21 = (code *)PTR_FUN_ffffff80089c8168;
          if (PTR_FUN_ffffff80089c8168 != (undefined *)0x0) goto LAB_ffffff80083cfc7c;
LAB_ffffff80083cfe3c:
          uVar8 = (uint)(lVar22 == -1);
        }
        else {
          pcVar21 = *(code **)(*(long *)(lVar15 + 0x218) + 0x70);
          if (pcVar21 == (code *)0x0) goto LAB_ffffff80083cfe3c;
LAB_ffffff80083cfc7c:
          uVar8 = (*pcVar21)(lVar15,lVar22);
        }
        if (uVar8 == 0) {
          DataSynchronizationBarrier(3,1,0);
          DataSynchronizationBarrier(3,2,0);
          *(uint *)plVar25[3] = *(uint *)plVar25[3] & 0xffff7fff | 0x4000;
          *(undefined4 *)(plVar25[0x3f] + 4) = 0;
          *(uint *)(plVar25[0x3f] + 4) = *(uint *)(plVar25[0x3f] + 4) | uVar9 & 0xffff;
          *(int *)(plVar25[0x3f] + 8) = (int)plVar25[0x3a];
          *(undefined4 *)plVar25[0x3f] = 0;
          *(uint *)plVar25[0x3f] = *(uint *)plVar25[0x3f] | 8;
          *(uint *)plVar25[0x3f] = *(uint *)plVar25[0x3f] | 4;
          *(long *)(plVar25[0x3f] + 0x10) = plVar25[0x3f];
          lVar22 = *plVar25;
          if ((lVar22 == 0) ||
             (ppuVar18 = *(undefined ***)(lVar22 + 0x218), ppuVar18 == (undefined **)0x0)) {
            ppuVar18 = &PTR_FUN_ffffff80089c80f8;
          }
          lVar22 = (*(code *)ppuVar18[4])
                             (lVar22,((ulong)plVar25[0x3f] >> 0xc & 0x3ffffff) << 6 |
                                     0xffffffbf00000000,plVar25[0x3f] & 0xfff,0x400,1,0);
          plVar25[0x3b] = lVar22;
          lVar15 = *plVar25;
          if ((lVar15 == 0) || (*(long *)(lVar15 + 0x218) == 0)) {
            pcVar21 = (code *)PTR_FUN_ffffff80089c8168;
            if (PTR_FUN_ffffff80089c8168 != (undefined *)0x0) goto LAB_ffffff80083cfd5c;
LAB_ffffff80083cfe14:
            uVar9 = (uint)(lVar22 == -1);
          }
          else {
            pcVar21 = *(code **)(*(long *)(lVar15 + 0x218) + 0x70);
            if (pcVar21 == (code *)0x0) goto LAB_ffffff80083cfe14;
LAB_ffffff80083cfd5c:
            uVar9 = (*pcVar21)(lVar15,lVar22);
          }
          if (uVar9 == 0) {
            if ((char)plVar25[0x3c] != '\0') {
              DataSynchronizationBarrier(3,1,0);
              DataSynchronizationBarrier(3,2,0);
              *(uint *)plVar25[5] = *(uint *)plVar25[5] | 4;
            }
            DataSynchronizationBarrier(3,2,0);
            *(int *)plVar25[0x25] = (int)plVar25[0x3b];
            goto LAB_ffffff80083cee54;
          }
        }
        FUN_ffffff80080fcfec(&DAT_ffffff80087c32e8,s_aw_host_nfc_dma_config_start_ffffff80086f33f8);
      }
LAB_ffffff80083cee54:
      DataSynchronizationBarrier(3,2,0);
      *(int *)plVar25[10] = iVar26;
      DataSynchronizationBarrier(3,2,0);
      *(uint *)plVar25[0xc] = uVar27;
      iVar23 = *param_2;
      iVar5 = param_2[7];
      if ((char)plVar25[0x3c] == '\0') {
        do {
          DataSynchronizationBarrier(3,1,0);
        } while ((*(uint *)plVar25[4] >> 2 & 1) == 0);
        if (*(char *)((long)plVar25 + 0x1e1) == '\x01') {
          *(undefined1 *)((long)plVar25 + 0x1e1) = 0;
        }
        else {
          DataSynchronizationBarrier(3,2,0);
          *(undefined4 *)plVar25[4] = 4;
          DataSynchronizationBarrier(3,1,0);
          DataSynchronizationBarrier(3,2,0);
          *(uint *)plVar25[5] = *(uint *)plVar25[5] & 0xfffffffb;
        }
      }
      else if ((*(char *)((long)plVar25 + 0x1e1) != '\x01') &&
              (*(char *)((long)plVar25 + 0x1e1) == '\0')) {
        do {
        } while( true );
      }
      lVar22 = *plVar25;
      if (lVar22 == 0) {
        ppuVar18 = &PTR_FUN_ffffff80089c80f8;
        pcVar21 = (code *)PTR_FUN_ffffff80089c8120;
        if (PTR_FUN_ffffff80089c8120 != (undefined *)0x0) goto LAB_ffffff80083cef64;
        lVar15 = plVar25[0x3b];
      }
      else {
        ppuVar18 = *(undefined ***)(lVar22 + 0x218);
        ppuVar16 = ppuVar18;
        if (ppuVar18 == (undefined **)0x0) {
          ppuVar16 = &PTR_FUN_ffffff80089c80f8;
        }
        pcVar21 = (code *)ppuVar16[5];
        if ((code *)ppuVar16[5] == (code *)0x0) {
          lVar15 = plVar25[0x3b];
LAB_ffffff80083cef88:
          if (ppuVar18 != (undefined **)0x0) goto LAB_ffffff80083cef8c;
        }
        else {
LAB_ffffff80083cef64:
          (*pcVar21)(lVar22,plVar25[0x3a],iVar5,((char)iVar23 == '\0') + '\x01',0);
          lVar22 = *plVar25;
          lVar15 = plVar25[0x3b];
          if (lVar22 != 0) {
            ppuVar18 = *(undefined ***)(lVar22 + 0x218);
            goto LAB_ffffff80083cef88;
          }
        }
        ppuVar18 = &PTR_FUN_ffffff80089c80f8;
      }
LAB_ffffff80083cef8c:
      if ((code *)ppuVar18[5] != (code *)0x0) {
        (*(code *)ppuVar18[5])(lVar22,lVar15,0x400,1,0);
      }
    }
    iVar5 = FUN_ffffff80083cdf38(plVar25 + 4);
    if (iVar5 == 0) {
      if (*(char *)((long)plVar25 + 0x1c4) == '\0') {
        do {
          do {
            DataSynchronizationBarrier(3,1,0);
          } while (*(int *)(param_1 + 0x530) == -1);
        } while ((*(uint *)plVar25[4] &
                 (uint)(1L << ((ulong)(*(int *)(param_1 + ((long)*(int *)(param_1 + 0x530) + 0xa6) *
                                                          8 + 8) + 8) & 0x3f))) == 0);
      }
      if (*param_2 == 0) {
        DataSynchronizationBarrier(3,1,0);
        uVar9 = (uint)param_2[7] >> 10;
        bVar4 = (&DAT_ffffff80086f3460)[(ulong)(*(uint *)plVar25[0xf] >> 8) & 0xff];
        DataSynchronizationBarrier(3,1,0);
        if (((1 << (ulong)(uVar9 & 0x1f)) - 1U & *(uint *)plVar25[0x10]) == 0) {
          lVar22 = 0;
          plVar19 = plVar25 + 0x16;
          do {
            DataSynchronizationBarrier(3,1,0);
            *(undefined4 *)((long)local_a0 + lVar22) = *(undefined4 *)*plVar19;
            lVar22 = lVar22 + 4;
            plVar19 = plVar19 + 1;
          } while (lVar22 != 0x20);
          if (uVar9 == 0) {
            uVar11 = 0;
LAB_ffffff80083cfa48:
            *(undefined1 *)((long)plVar25 + 0x1e2) = uVar11;
            uVar9 = param_2[7];
            if (uVar9 == 0) {
              uVar9 = param_2[8];
            }
            DataSynchronizationBarrier(3,1,0);
            iVar5 = 0;
            if ((*(uint *)plVar25[0xf] >> 4 & 1) != 0) {
              if ((int)uVar9 < 0x400) {
                uVar9 = 0x400;
              }
              uVar9 = (1 << (ulong)(uVar9 >> 10 & 0x1f)) - 1;
              DataSynchronizationBarrier(3,1,0);
              if (((uVar9 & *(uint *)plVar25[0x10]) == 0) &&
                 (DataSynchronizationBarrier(3,1,0),
                 (uVar9 & (*(uint *)plVar25[0x22] ^ 0xffffffff)) == 0)) {
                FUN_ffffff8008270600(*(undefined8 *)(param_2 + 10),0xff,(long)param_2[7]);
                FUN_ffffff8008270600(*(undefined8 *)(param_2 + 0xc),0xff,(long)param_2[8]);
                goto LAB_ffffff80083cfac8;
              }
            }
          }
          else {
            uVar27 = 0;
            uVar11 = (undefined1)local_a0[0];
            if ((local_a0[0] & 0xff) <= (uint)bVar4) {
              do {
                uVar27 = uVar27 + 1;
                uVar8 = uVar27 & 3;
                if (uVar27 == uVar9) goto LAB_ffffff80083cfa48;
                if (-1 < (int)-uVar27) {
                  uVar8 = -(-uVar27 & 3);
                }
                uVar8 = local_a0[(int)uVar27 >> 2] >> (ulong)((uVar8 & 3) << 3);
                uVar11 = (undefined1)uVar8;
              } while ((uVar8 & 0xff) <= (uint)bVar4);
            }
            *(undefined1 *)((long)plVar25 + 0x1e2) = uVar11;
            iVar5 = 0x10;
            FUN_ffffff80080fcfec(&DAT_ffffff80087c3450,uVar11);
          }
        }
        else {
          DataSynchronizationBarrier(3,1,0);
          iVar5 = 0x20;
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087c3420,s_aw_host_nfc_check_ecc_status_ffffff80086f3470,
                     (undefined4 *)plVar25[0x10],*(undefined4 *)plVar25[0x10]);
          FUN_ffffff80083ce490(plVar19);
        }
        FUN_ffffff80083ce420(plVar25 + 0x1f,&local_80);
        FUN_ffffff8008270300(*(undefined8 *)(param_2 + 0xc),&local_80,(long)param_2[8]);
LAB_ffffff80083cfac8:
        *(undefined1 *)(param_1 + 0x5d0) = *(undefined1 *)((long)plVar25 + 0x1e2);
        DataSynchronizationBarrier(3,2,0);
        DataSynchronizationBarrier(3,1,0);
        puVar10 = (uint *)plVar25[0xf];
        *puVar10 = *(uint *)plVar25[0xf] & 0xfffffffe;
        if (*(int *)(param_1 + 0x50c) == 0) {
          return iVar5;
        }
        DataSynchronizationBarrier(3,1,0);
        DataSynchronizationBarrier(3,2,0);
        *(uint *)plVar25[0xf] = *puVar10 & 0x8000ffdf | 0x4a800000;
        return iVar5;
      }
      DataSynchronizationBarrier(3,2,0);
      DataSynchronizationBarrier(3,1,0);
      puVar10 = (uint *)plVar25[0xf];
      *puVar10 = *(uint *)plVar25[0xf] & 0xfffffffe;
      if (*(int *)(param_1 + 0x50c) != 0) {
        DataSynchronizationBarrier(3,1,0);
        DataSynchronizationBarrier(3,2,0);
        *(uint *)plVar25[0xf] = *puVar10 & 0x8000ffdf | 0x4a800000;
      }
      goto LAB_ffffff80083cf93c;
    }
    FUN_ffffff80080fcfec(&DAT_ffffff80087c33e8,s_aw_host_nfc_batch_op_ffffff80086f33e0);
  }
  else {
    iVar5 = -0x6e;
    FUN_ffffff80080fcfec(&DAT_ffffff80087c31a0,s_aw_host_nfc_batch_op_ffffff80086f33e0);
  }
  DataSynchronizationBarrier(3,2,0);
  DataSynchronizationBarrier(3,1,0);
  puVar10 = (uint *)plVar25[0xf];
  *puVar10 = *(uint *)plVar25[0xf] & 0xfffffffe;
  if (*(int *)(param_1 + 0x50c) != 0) {
    DataSynchronizationBarrier(3,1,0);
    DataSynchronizationBarrier(3,2,0);
    *(uint *)plVar25[0xf] = *puVar10 & 0x8000ffdf | 0x4a800000;
  }
  if (*param_2 != 1) {
    return iVar5;
  }
LAB_ffffff80083cf93c:
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,2,0);
  *(uint *)plVar25[0x12] = *(uint *)plVar25[0x12] & 0xff00ffff;
  return iVar5;
}

