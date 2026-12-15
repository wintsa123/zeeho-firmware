// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008024660
// address: 0xffffff8008024660
// body: available
// range: 0xffffff8008024660-0xffffff80080246f3 inclusive
// range: 0xffffff80080246f8-0xffffff8008024833 inclusive
// range: 0xffffff8008024838-0xffffff800802498b inclusive
// range: 0xffffff8008024990-0xffffff8008024a9b inclusive
// range: 0xffffff8008024aa0-0xffffff8008024aab inclusive
// range: 0xffffff8008024ab0-0xffffff8008024cdb inclusive
// range: 0xffffff8008024ce0-0xffffff8008024d23 inclusive
// range: 0xffffff8008024d28-0xffffff8008024d33 inclusive
// range: 0xffffff8008024d38-0xffffff8008024d43 inclusive
// range: 0xffffff8008024d48-0xffffff8008024feb inclusive
// range: 0xffffff8008024ff0-0xffffff80080252e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0xffffff8008024cd8) */
/* WARNING: Type propagation algorithm not settling */

int FUN_ffffff8008024660(uint *param_1,uint param_2,long param_3)

{
  ulong uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  code *pcVar6;
  bool bVar7;
  char cVar8;
  short sVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  undefined4 *puVar15;
  int iVar16;
  long lVar17;
  uint *puVar18;
  undefined4 uVar19;
  uint uVar20;
  long lVar21;
  long lVar22;
  long local_10;
  long local_8;
  
  FUN_ffffff8008014090();
  iVar12 = *(int *)(param_3 + 0x3a4);
  if (iVar12 == 0x10) {
    return 0;
  }
  uVar5 = *param_1;
  if (uVar5 != 3) {
    lVar17 = param_3;
    if (uVar5 != 0) {
      lVar17 = *(long *)(param_3 + 0x440);
    }
    if (*(long *)(lVar17 + (ulong)uVar5 * 0x18 + 0x478) != *(long *)(param_1 + 2)) {
      return 0;
    }
  }
  if (param_2 == 0) {
    uVar20 = param_1[1];
    if (((uVar20 >> 0x1e & 1) == 0) &&
       ((uint)(*(int *)(param_3 + 0x3ac) != 0x11) != -((int)uVar20 >> 0x1f))) {
      return 0;
    }
    if (iVar12 == 0x30) {
      param_1[0x14] = 0;
      return 0;
    }
    if (*(int *)(param_3 + 0x30) == 0) {
      if (iVar12 == 0x20) {
        if (-1 < *(int *)(param_3 + 0x3ac)) goto LAB_ffffff8008024968;
LAB_ffffff80080249a8:
        iVar13 = FUN_ffffff80080400d8(param_3,0,0);
        FUN_ffffff8008086b80();
        iVar12 = *(int *)(*(long *)(param_3 + 0x5b8) + 4);
        FUN_ffffff8008086d88();
        if (iVar12 == -1) {
          iVar12 = DAT_ffffff80089cda98;
        }
        if ((param_1[1] >> 2 & 1) == 0) {
          return 0;
        }
        if ((param_1[1] >> 0x18 & 1) != 0) {
          piVar14 = (int *)(param_3 + 0x28);
          uVar5 = *(uint *)(param_3 + 0x3a8);
          Hint_Prefetch(piVar14,2,0,1);
          do {
            cVar8 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(piVar14,0x10);
            if (bVar7) {
              *piVar14 = *piVar14 + 1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          FUN_ffffff8008684100(&DAT_ffffff80089b5100);
          uVar20 = uVar5 & 0x7f;
          if ((uVar5 & 0x7f) == 0) {
            uVar20 = (int)uVar5 >> 8;
            iVar10 = 0x40001;
          }
          else {
            iVar10 = (uVar5 >> 7 & 1) + 0x40002;
          }
          iVar12 = FUN_ffffff8008023618
                             (param_1 + 4,*(undefined8 *)(param_1 + 8),param_3,iVar13,iVar12,iVar10,
                              uVar20);
          return iVar12;
        }
        if ((*(long *)(*(long *)(param_3 + 0x410) + 0x610) ==
             *(long *)(*(long *)(param_3 + 0x418) + 0x610)) || (*(int *)(param_3 + 0x3ac) < 0)) {
          iVar11 = 0x10;
          iVar10 = 0x10;
        }
        else {
          iVar11 = 0x30;
          iVar10 = 0x30;
        }
        piVar14 = (int *)(param_3 + 0x3a4);
        Hint_Prefetch(piVar14,2,0,1);
        do {
          iVar16 = *piVar14;
          if (iVar16 != 0x20) goto LAB_ffffff8008024a2c;
          cVar8 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(piVar14,0x10);
          if (bVar7) {
            *piVar14 = iVar11;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        DataMemoryBarrier(2,3);
        iVar16 = 0x20;
LAB_ffffff8008024a2c:
        if (iVar16 != 0x20) {
          return 0;
        }
        FUN_ffffff8008684100(&DAT_ffffff80089b5100);
        if ((iVar10 == 0x10) && (-1 < *(int *)(param_3 + 0x3ac))) {
          lVar22 = *(long *)(param_3 + 0x610);
          lVar17 = sp_el0;
          lVar21 = *(long *)(lVar17 + 0x610);
          FUN_ffffff80080564d8(param_3,&local_10,&local_8);
          FUN_ffffff8008683ba8(*(long *)(lVar17 + 0x618) + 0x808);
          FUN_ffffff8008683b40(lVar21 + 0x194);
          *(int *)(lVar21 + 400) = *(int *)(lVar21 + 400) + 1;
          DataMemoryBarrier(2,2);
          *(long *)(lVar21 + 0x1a8) =
               *(long *)(lVar21 + 0x1a8) + *(long *)(lVar22 + 0x1a8) + local_10;
          *(long *)(lVar21 + 0x1b0) =
               *(long *)(lVar21 + 0x1b0) + *(long *)(lVar22 + 0x1b0) + local_8;
          *(long *)(lVar21 + 0x1c0) =
               *(long *)(param_3 + 0x508) + *(long *)(lVar22 + 0x1b8) +
               *(long *)(lVar22 + 0x1c0) + *(long *)(lVar21 + 0x1c0);
          *(long *)(lVar21 + 0x210) =
               *(long *)(lVar21 + 0x210) + *(long *)(param_3 + 0x558) +
               *(long *)(lVar22 + 0x200) + *(long *)(lVar22 + 0x210);
          *(long *)(lVar21 + 0x218) =
               *(long *)(lVar21 + 0x218) + *(long *)(param_3 + 0x560) +
               *(long *)(lVar22 + 0x208) + *(long *)(lVar22 + 0x218);
          *(long *)(lVar21 + 0x1f0) =
               *(long *)(lVar21 + 0x1f0) + *(long *)(param_3 + 0x538) +
               *(long *)(lVar22 + 0x1e0) + *(long *)(lVar22 + 0x1f0);
          *(long *)(lVar21 + 0x1f8) =
               *(long *)(lVar21 + 0x1f8) + *(long *)(param_3 + 0x540) +
               *(long *)(lVar22 + 0x1e8) + *(long *)(lVar22 + 0x1f8);
          *(long *)(lVar21 + 0x230) =
               *(long *)(lVar21 + 0x230) + *(long *)(lVar22 + 0x220) + *(long *)(lVar22 + 0x230);
          *(long *)(lVar21 + 0x238) =
               *(long *)(lVar21 + 0x238) + *(long *)(lVar22 + 0x228) + *(long *)(lVar22 + 0x238);
          uVar1 = *(ulong *)(lVar22 + 0x240);
          if (*(ulong *)(lVar22 + 0x240) < *(ulong *)(lVar22 + 0x248)) {
            uVar1 = *(ulong *)(lVar22 + 0x248);
          }
          if (*(ulong *)(lVar21 + 0x248) < uVar1) {
            *(ulong *)(lVar21 + 0x248) = uVar1;
          }
          DataMemoryBarrier(2,2);
          *(int *)(lVar21 + 400) = *(int *)(lVar21 + 400) + 1;
          FUN_ffffff8008683fb8(lVar21 + 0x194);
          lVar17 = sp_el0;
          FUN_ffffff8008684060(*(long *)(lVar17 + 0x618) + 0x808);
        }
        if (*(long *)(param_1 + 8) == 0) {
          iVar11 = 0;
        }
        else {
          iVar11 = FUN_ffffff80080371c0(param_3,0xfffffffe);
        }
        if ((*(uint *)(*(long *)(param_3 + 0x610) + 0x6c) >> 2 & 1) == 0) {
          uVar5 = *(uint *)(param_3 + 0x3a8);
        }
        else {
          uVar5 = *(uint *)(*(long *)(param_3 + 0x610) + 0x58);
        }
        if (iVar11 == 0) {
          puVar18 = *(uint **)(param_1 + 6);
          if (puVar18 == (uint *)0x0) {
LAB_ffffff8008024e18:
            puVar15 = *(undefined4 **)(param_1 + 4);
            if (puVar15 == (undefined4 *)0x0) {
LAB_ffffff8008024fe4:
              if (iVar11 == 0) goto LAB_ffffff8008024a74;
              goto LAB_ffffff8008024a70;
            }
            lVar17 = sp_el0;
            bVar7 = (undefined4 *)0xfffffffffffffffb < puVar15;
            puVar3 = puVar15 + 1;
            uVar1 = 0;
            if (!bVar7 || puVar3 == (undefined4 *)0x0) {
              uVar1 = *(ulong *)(lVar17 + 8);
            }
            if (bVar7) {
              puVar3 = (undefined4 *)0xffffffffffffffff;
            }
            if (!CARRY8((ulong)puVar3,~uVar1) && !CARRY8((long)puVar3 + ~uVar1,(ulong)bVar7) ||
                puVar3 == (undefined4 *)(uVar1 + !bVar7)) {
              puVar3 = puVar15;
              if (((ulong)puVar15 & (*(ulong *)(lVar17 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar3 = (undefined4 *)0x0;
              }
              *puVar3 = 0x11;
              puVar3 = puVar15 + 1;
              bVar7 = (undefined4 *)0xfffffffffffffffb < puVar3;
              puVar4 = puVar15 + 2;
              uVar1 = 0;
              if (!bVar7 || puVar4 == (undefined4 *)0x0) {
                uVar1 = *(ulong *)(lVar17 + 8);
              }
              if (bVar7) {
                puVar4 = (undefined4 *)0xffffffffffffffff;
              }
              if (!CARRY8((ulong)puVar4,~uVar1) && !CARRY8((long)puVar4 + ~uVar1,(ulong)bVar7) ||
                  puVar4 == (undefined4 *)(uVar1 + !bVar7)) {
                if (((ulong)puVar3 & (*(ulong *)(lVar17 + 8) ^ 0xffffffffffffffff)) != 0) {
                  puVar3 = (undefined4 *)0x0;
                }
                *puVar3 = 0;
                uVar20 = uVar5 & 0x7f;
                if ((uVar5 & 0x7f) == 0) {
                  uVar20 = (int)uVar5 >> 8;
                  sVar9 = 1;
                }
                else {
                  sVar9 = ((ushort)(uVar5 >> 7) & 1) + 2;
                }
                lVar17 = sp_el0;
                piVar14 = puVar15 + 2;
                bVar7 = (int *)0xfffffffffffffffb < piVar14;
                puVar3 = puVar15 + 3;
                uVar1 = 0;
                if (!bVar7 || puVar3 == (undefined4 *)0x0) {
                  uVar1 = *(ulong *)(lVar17 + 8);
                }
                if (bVar7) {
                  puVar3 = (undefined4 *)0xffffffffffffffff;
                }
                if (!CARRY8((ulong)puVar3,~uVar1) && !CARRY8((long)puVar3 + ~uVar1,(ulong)bVar7) ||
                    puVar3 == (undefined4 *)(uVar1 + !bVar7)) {
                  if (((ulong)piVar14 & (*(ulong *)(lVar17 + 8) ^ 0xffffffffffffffff)) != 0) {
                    piVar14 = (int *)0x0;
                  }
                  iVar11 = 0;
                  *piVar14 = (int)sVar9;
                  puVar18 = puVar15 + 6;
                  bVar7 = (uint *)0xfffffffffffffffb < puVar18;
                  puVar3 = puVar15 + 7;
                  uVar1 = 0;
                  if (!bVar7 || puVar3 == (undefined4 *)0x0) {
                    uVar1 = *(ulong *)(lVar17 + 8);
                  }
                  if (bVar7) {
                    puVar3 = (undefined4 *)0xffffffffffffffff;
                  }
                  if (!CARRY8((ulong)puVar3,~uVar1) && !CARRY8((long)puVar3 + ~uVar1,(ulong)bVar7)
                      || puVar3 == (undefined4 *)(uVar1 + !bVar7)) {
                    if (((ulong)puVar18 & (*(ulong *)(lVar17 + 8) ^ 0xffffffffffffffff)) != 0) {
                      puVar18 = (uint *)0x0;
                    }
                    *puVar18 = uVar20;
                    piVar14 = puVar15 + 4;
                    bVar7 = (int *)0xfffffffffffffffb < piVar14;
                    puVar3 = puVar15 + 5;
                    uVar1 = 0;
                    if (!bVar7 || puVar3 == (undefined4 *)0x0) {
                      uVar1 = *(ulong *)(lVar17 + 8);
                    }
                    if (bVar7) {
                      puVar3 = (undefined4 *)0xffffffffffffffff;
                    }
                    if (!CARRY8((ulong)puVar3,~uVar1) && !CARRY8((long)puVar3 + ~uVar1,(ulong)bVar7)
                        || puVar3 == (undefined4 *)(uVar1 + !bVar7)) {
                      if (((ulong)piVar14 & (*(ulong *)(lVar17 + 8) ^ 0xffffffffffffffff)) != 0) {
                        piVar14 = (int *)0x0;
                      }
                      *piVar14 = iVar13;
                      piVar14 = puVar15 + 5;
                      bVar7 = (int *)0xfffffffffffffffb < piVar14;
                      puVar15 = puVar15 + 6;
                      uVar1 = 0;
                      if (!bVar7 || puVar15 == (undefined4 *)0x0) {
                        uVar1 = *(ulong *)(lVar17 + 8);
                      }
                      if (bVar7) {
                        puVar15 = (undefined4 *)0xffffffffffffffff;
                      }
                      if (!CARRY8((ulong)puVar15,~uVar1) &&
                          !CARRY8((long)puVar15 + ~uVar1,(ulong)bVar7) ||
                          puVar15 == (undefined4 *)(uVar1 + !bVar7)) {
                        if (((ulong)piVar14 & (*(ulong *)(lVar17 + 8) ^ 0xffffffffffffffff)) != 0) {
                          piVar14 = (int *)0x0;
                        }
                        *piVar14 = iVar12;
                        goto LAB_ffffff8008024fe4;
                      }
                    }
                  }
                }
                iVar13 = -0xe;
                goto LAB_ffffff8008024a74;
              }
            }
          }
          else {
            lVar17 = sp_el0;
            bVar7 = (uint *)0xfffffffffffffffb < puVar18;
            puVar2 = puVar18 + 1;
            uVar1 = 0;
            if (!bVar7 || puVar2 == (uint *)0x0) {
              uVar1 = *(ulong *)(lVar17 + 8);
            }
            if (bVar7) {
              puVar2 = (uint *)0xffffffffffffffff;
            }
            if (!CARRY8((ulong)puVar2,~uVar1) && !CARRY8((long)puVar2 + ~uVar1,(ulong)bVar7) ||
                puVar2 == (uint *)(uVar1 + !bVar7)) {
              if (((ulong)puVar18 & (*(ulong *)(lVar17 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar18 = (uint *)0x0;
              }
              *puVar18 = uVar5;
              goto LAB_ffffff8008024e18;
            }
          }
          iVar11 = -0xe;
        }
LAB_ffffff8008024a70:
        iVar13 = iVar11;
LAB_ffffff8008024a74:
        if (iVar10 == 0x30) {
          FUN_ffffff8008683d88(&DAT_ffffff80089b5100);
          if (*(int *)(param_3 + 0x30) != 0) {
            FUN_ffffff800802c980(param_3);
          }
          cVar8 = FUN_ffffff8008031250(param_3,*(undefined4 *)(param_3 + 0x3ac));
          iVar10 = 0x10;
          if (cVar8 == '\0') {
            iVar10 = 0x20;
          }
          *(int *)(param_3 + 0x3a4) = iVar10;
          FUN_ffffff8008684260(&DAT_ffffff80089b5100);
        }
        if (iVar10 == 0x10) {
          FUN_ffffff8008023880(param_3);
          return iVar13;
        }
        return iVar13;
      }
      param_1[0x14] = 0;
    }
    else {
      lVar17 = *(long *)(*(long *)(param_3 + 0x410) + 0x610);
      lVar21 = *(long *)(*(long *)(param_3 + 0x418) + 0x610);
      uVar5 = (uint)(lVar21 == lVar17);
      if (iVar12 == 0x20) goto LAB_ffffff8008024994;
      param_1[0x14] = 0;
      if (lVar21 == lVar17) {
        param_2 = (uint)(lVar21 == lVar17);
        goto LAB_ffffff8008024738;
      }
    }
joined_r0xffffff8008024984:
    if ((uVar20 >> 1 & 1) == 0) goto joined_r0xffffff800802487c;
  }
  else {
    if (iVar12 == 0x30) {
      return 0;
    }
    uVar5 = param_2;
    if (iVar12 == 0x20) {
LAB_ffffff8008024994:
      param_2 = uVar5;
      if (*(int *)(param_3 + 0x3ac) < 0) {
LAB_ffffff800802499c:
        if ((param_2 != 0) || (param_2 = 0, *(int *)(param_3 + 0x30) == 0))
        goto LAB_ffffff80080249a8;
      }
      else {
LAB_ffffff8008024968:
        if (param_3 + 0x4b0 == *(long *)(param_3 + 0x4b0)) goto LAB_ffffff800802499c;
        if (param_2 != 0) {
          if ((param_1[1] & 0xc) != 0) {
            param_1[0x14] = 0;
          }
          goto LAB_ffffff8008024738;
        }
      }
      uVar20 = param_1[1];
      param_1[0x14] = 0;
      goto joined_r0xffffff8008024984;
    }
    param_1[0x14] = 0;
  }
LAB_ffffff8008024738:
  lVar17 = FUN_ffffff80080234f0(param_3,param_2 != 0);
  if (lVar17 == 0) {
LAB_ffffff8008024878:
    uVar20 = param_1[1];
joined_r0xffffff800802487c:
    if (((uVar20 >> 3 & 1) == 0) || ((*(uint *)(*(long *)(param_3 + 0x610) + 0x6c) >> 1 & 1) == 0))
    {
      return 0;
    }
    FUN_ffffff8008683ba8(*(long *)(param_3 + 0x618) + 0x808);
    uVar5 = *(uint *)(*(long *)(param_3 + 0x610) + 0x6c);
    if ((uVar5 >> 1 & 1) == 0) {
      FUN_ffffff8008684060(*(long *)(param_3 + 0x618) + 0x808);
      return 0;
    }
    if ((param_1[1] >> 0x18 & 1) == 0) {
      *(uint *)(*(long *)(param_3 + 0x610) + 0x6c) = uVar5 & 0xfffffffd;
    }
    FUN_ffffff8008086b80();
    iVar12 = *(int *)(*(long *)(param_3 + 0x5b8) + 4);
    FUN_ffffff8008086d88();
    if (iVar12 == -1) {
      iVar12 = DAT_ffffff80089cda98;
    }
    FUN_ffffff8008684060(*(long *)(param_3 + 0x618) + 0x808);
    iVar13 = FUN_ffffff80080400d8(param_3,0,0);
    piVar14 = (int *)(param_3 + 0x28);
    Hint_Prefetch(piVar14,2,0,1);
    do {
      cVar8 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(piVar14,0x10);
      if (bVar7) {
        *piVar14 = *piVar14 + 1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    FUN_ffffff8008684100(&DAT_ffffff80089b5100);
    if (*(long *)(param_1 + 4) != 0) {
      iVar12 = FUN_ffffff8008023618
                         (param_1 + 4,*(undefined8 *)(param_1 + 8),param_3,iVar13,iVar12,0x40006,
                          0x12);
      if (iVar12 == 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff8008024948);
        (*pcVar6)();
      }
      return iVar12;
    }
    if (*(long *)(param_1 + 8) == 0) {
      iVar12 = 0;
    }
    else {
      iVar12 = FUN_ffffff80080371c0(param_3,0xfffffffe);
    }
    piVar14 = (int *)(param_3 + 0x28);
    Hint_Prefetch(piVar14,2,0,1);
    do {
      iVar10 = *piVar14;
      cVar8 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(piVar14,0x10);
      if (bVar7) {
        *piVar14 = iVar10 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar10 + -1 == 0) {
      FUN_ffffff800801d080(param_3);
    }
    if (iVar12 != 0) {
      return iVar12;
    }
    puVar15 = *(undefined4 **)(param_1 + 6);
    if (puVar15 == (undefined4 *)0x0) {
      return iVar13;
    }
    lVar17 = sp_el0;
    bVar7 = (undefined4 *)0xfffffffffffffffb < puVar15;
    puVar3 = puVar15 + 1;
    uVar1 = 0;
    if (!bVar7 || puVar3 == (undefined4 *)0x0) {
      uVar1 = *(ulong *)(lVar17 + 8);
    }
    if (bVar7) {
      puVar3 = (undefined4 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar3,~uVar1) || CARRY8((long)puVar3 + ~uVar1,(ulong)bVar7)) &&
        puVar3 != (undefined4 *)(uVar1 + !bVar7)) {
      return -0xe;
    }
    if (((ulong)puVar15 & (*(ulong *)(lVar17 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar15 = (undefined4 *)0x0;
    }
    *puVar15 = 0xffff;
    return iVar13;
  }
  FUN_ffffff8008683ba8(*(long *)(param_3 + 0x618) + 0x808);
  piVar14 = (int *)FUN_ffffff80080234f0(param_3,param_2 != 0);
  if ((piVar14 == (int *)0x0) || (iVar12 = *piVar14, iVar12 == 0)) {
    FUN_ffffff8008684060(*(long *)(param_3 + 0x618) + 0x808);
    uVar20 = param_1[1];
    goto joined_r0xffffff800802487c;
  }
  if ((param_1[1] >> 0x18 & 1) == 0) {
    *piVar14 = 0;
  }
  FUN_ffffff8008086b80();
  iVar13 = *(int *)(*(long *)(param_3 + 0x5b8) + 4);
  FUN_ffffff8008086d88();
  if (iVar13 == -1) {
    iVar13 = DAT_ffffff80089cda98;
  }
  FUN_ffffff8008684060(*(long *)(param_3 + 0x618) + 0x808);
  piVar14 = (int *)(param_3 + 0x28);
  Hint_Prefetch(piVar14,2,0,1);
  do {
    cVar8 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(piVar14,0x10);
    if (bVar7) {
      *piVar14 = *piVar14 + 1;
      cVar8 = ExclusiveMonitorsStatus();
    }
  } while (cVar8 != '\0');
  iVar10 = FUN_ffffff80080400d8(param_3,0,0);
  uVar19 = 0x40004;
  if (param_2 == 0) {
    uVar19 = 0x40005;
  }
  FUN_ffffff8008684100(&DAT_ffffff80089b5100);
  if ((param_1[1] >> 0x18 & 1) != 0) {
    iVar12 = FUN_ffffff8008023618
                       (param_1 + 4,*(undefined8 *)(param_1 + 8),param_3,iVar10,iVar13,uVar19,iVar12
                       );
    if (iVar12 != 0) {
      return iVar12;
    }
    goto LAB_ffffff8008024878;
  }
  if ((*(long *)(param_1 + 8) == 0) ||
     (iVar11 = FUN_ffffff80080371c0(param_3,0xfffffffe), iVar11 == 0)) {
    puVar18 = *(uint **)(param_1 + 6);
    if (puVar18 == (uint *)0x0) {
LAB_ffffff8008024b0c:
      puVar15 = *(undefined4 **)(param_1 + 4);
      if (puVar15 != (undefined4 *)0x0) {
        lVar17 = sp_el0;
        bVar7 = (undefined4 *)0xfffffffffffffffb < puVar15;
        puVar3 = puVar15 + 1;
        uVar1 = 0;
        if (!bVar7 || puVar3 == (undefined4 *)0x0) {
          uVar1 = *(ulong *)(lVar17 + 8);
        }
        if (bVar7) {
          puVar3 = (undefined4 *)0xffffffffffffffff;
        }
        if (!CARRY8((ulong)puVar3,~uVar1) && !CARRY8((long)puVar3 + ~uVar1,(ulong)bVar7) ||
            puVar3 == (undefined4 *)(uVar1 + !bVar7)) {
          puVar3 = puVar15;
          if (((ulong)puVar15 & (*(ulong *)(lVar17 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar3 = (undefined4 *)0x0;
          }
          *puVar3 = 0x11;
          puVar3 = puVar15 + 1;
          bVar7 = (undefined4 *)0xfffffffffffffffb < puVar3;
          puVar4 = puVar15 + 2;
          uVar1 = 0;
          if (!bVar7 || puVar4 == (undefined4 *)0x0) {
            uVar1 = *(ulong *)(lVar17 + 8);
          }
          if (bVar7) {
            puVar4 = (undefined4 *)0xffffffffffffffff;
          }
          if (!CARRY8((ulong)puVar4,~uVar1) && !CARRY8((long)puVar4 + ~uVar1,(ulong)bVar7) ||
              puVar4 == (undefined4 *)(uVar1 + !bVar7)) {
            if (((ulong)puVar3 & (*(ulong *)(lVar17 + 8) ^ 0xffffffffffffffff)) != 0) {
              puVar3 = (undefined4 *)0x0;
            }
            *puVar3 = 0;
            goto LAB_ffffff8008024bac;
          }
        }
      }
      else {
LAB_ffffff8008024bac:
        if (puVar15 == (undefined4 *)0x0) goto LAB_ffffff800802480c;
        lVar17 = sp_el0;
        piVar14 = puVar15 + 2;
        bVar7 = (int *)0xfffffffffffffffb < piVar14;
        puVar3 = puVar15 + 3;
        uVar1 = 0;
        if (!bVar7 || puVar3 == (undefined4 *)0x0) {
          uVar1 = *(ulong *)(lVar17 + 8);
        }
        if (bVar7) {
          puVar3 = (undefined4 *)0xffffffffffffffff;
        }
        if (!CARRY8((ulong)puVar3,~uVar1) && !CARRY8((long)puVar3 + ~uVar1,(ulong)bVar7) ||
            puVar3 == (undefined4 *)(uVar1 + !bVar7)) {
          if (((ulong)piVar14 & (*(ulong *)(lVar17 + 8) ^ 0xffffffffffffffff)) != 0) {
            piVar14 = (int *)0x0;
          }
          *piVar14 = (int)(short)uVar19;
          piVar14 = puVar15 + 6;
          bVar7 = (int *)0xfffffffffffffffb < piVar14;
          puVar3 = puVar15 + 7;
          uVar1 = 0;
          if (!bVar7 || puVar3 == (undefined4 *)0x0) {
            uVar1 = *(ulong *)(lVar17 + 8);
          }
          if (bVar7) {
            puVar3 = (undefined4 *)0xffffffffffffffff;
          }
          if (!CARRY8((ulong)puVar3,~uVar1) && !CARRY8((long)puVar3 + ~uVar1,(ulong)bVar7) ||
              puVar3 == (undefined4 *)(uVar1 + !bVar7)) {
            if (((ulong)piVar14 & (*(ulong *)(lVar17 + 8) ^ 0xffffffffffffffff)) != 0) {
              piVar14 = (int *)0x0;
            }
            *piVar14 = iVar12;
            piVar14 = puVar15 + 4;
            bVar7 = (int *)0xfffffffffffffffb < piVar14;
            puVar3 = puVar15 + 5;
            uVar1 = 0;
            if (!bVar7 || puVar3 == (undefined4 *)0x0) {
              uVar1 = *(ulong *)(lVar17 + 8);
            }
            if (bVar7) {
              puVar3 = (undefined4 *)0xffffffffffffffff;
            }
            if (!CARRY8((ulong)puVar3,~uVar1) && !CARRY8((long)puVar3 + ~uVar1,(ulong)bVar7) ||
                puVar3 == (undefined4 *)(uVar1 + !bVar7)) {
              if (((ulong)piVar14 & (*(ulong *)(lVar17 + 8) ^ 0xffffffffffffffff)) != 0) {
                piVar14 = (int *)0x0;
              }
              *piVar14 = iVar10;
              piVar14 = puVar15 + 5;
              bVar7 = (int *)0xfffffffffffffffb < piVar14;
              puVar15 = puVar15 + 6;
              uVar1 = 0;
              if (!bVar7 || puVar15 == (undefined4 *)0x0) {
                uVar1 = *(ulong *)(lVar17 + 8);
              }
              if (bVar7) {
                puVar15 = (undefined4 *)0xffffffffffffffff;
              }
              if (!CARRY8((ulong)puVar15,~uVar1) && !CARRY8((long)puVar15 + ~uVar1,(ulong)bVar7) ||
                  puVar15 == (undefined4 *)(uVar1 + !bVar7)) {
                if (((ulong)piVar14 & (*(ulong *)(lVar17 + 8) ^ 0xffffffffffffffff)) != 0) {
                  piVar14 = (int *)0x0;
                }
                *piVar14 = iVar13;
                goto LAB_ffffff800802480c;
              }
            }
          }
          iVar10 = -0xe;
          goto LAB_ffffff800802480c;
        }
      }
    }
    else {
      lVar17 = sp_el0;
      bVar7 = (uint *)0xfffffffffffffffb < puVar18;
      puVar2 = puVar18 + 1;
      uVar1 = 0;
      if (!bVar7 || puVar2 == (uint *)0x0) {
        uVar1 = *(ulong *)(lVar17 + 8);
      }
      if (bVar7) {
        puVar2 = (uint *)0xffffffffffffffff;
      }
      if (!CARRY8((ulong)puVar2,~uVar1) && !CARRY8((long)puVar2 + ~uVar1,(ulong)bVar7) ||
          puVar2 == (uint *)(uVar1 + !bVar7)) {
        if (((ulong)puVar18 & (*(ulong *)(lVar17 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar18 = (uint *)0x0;
        }
        *puVar18 = iVar12 << 8 | 0x7f;
        goto LAB_ffffff8008024b0c;
      }
    }
    iVar11 = -0xe;
  }
  iVar10 = iVar11;
LAB_ffffff800802480c:
  piVar14 = (int *)(param_3 + 0x28);
  Hint_Prefetch(piVar14,2,0,1);
  do {
    iVar12 = *piVar14;
    cVar8 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(piVar14,0x10);
    if (bVar7) {
      *piVar14 = iVar12 + -1;
      cVar8 = ExclusiveMonitorsStatus();
    }
  } while (cVar8 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar12 + -1 == 0) {
    FUN_ffffff800801d080(param_3);
  }
  if (iVar10 == 0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff8008024834);
    (*pcVar6)();
  }
  return iVar10;
}

