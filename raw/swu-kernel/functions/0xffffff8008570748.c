// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008570748
// address: 0xffffff8008570748
// body: available
// range: 0xffffff8008570748-0xffffff8008570913 inclusive
// range: 0xffffff8008570918-0xffffff800857095b inclusive
// range: 0xffffff8008570960-0xffffff80085709a3 inclusive
// range: 0xffffff80085709a8-0xffffff80085709f3 inclusive
// range: 0xffffff80085709f8-0xffffff8008570b2b inclusive
// range: 0xffffff8008570b30-0xffffff8008570bdb inclusive
// range: 0xffffff8008570be0-0xffffff8008570c93 inclusive
// range: 0xffffff8008570c98-0xffffff8008570ceb inclusive
// range: 0xffffff8008570cf0-0xffffff8008570eab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008570748(long param_1)

{
  long *plVar1;
  long lVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  ushort uVar7;
  bool bVar8;
  bool bVar9;
  short sVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  long lVar16;
  ulong uVar17;
  uint uVar18;
  uint uVar19;
  long *plVar20;
  long lVar21;
  long lVar22;
  
  FUN_ffffff8008014090();
  uVar11 = *(uint *)(param_1 + 0x78);
  plVar20 = *(long **)(*(long *)(param_1 + 0x20) + 0x2e0);
  if ((plVar20 == (long *)0x0) ||
     ((uVar19 = uVar11 - *(int *)(param_1 + 0x7c), uVar19 < 8 &&
      ((uVar11 < 8 || (lVar16 = FUN_ffffff80084cd3d0(param_1,8 - uVar19), lVar16 == 0))))))
  goto LAB_ffffff8008570934;
  bVar4 = *(byte *)(param_1 + 0x8a);
  bVar5 = *(byte *)(param_1 + 0x89) & 3;
  bVar3 = bVar4 & 0xfb;
  *(byte *)(param_1 + 0x8a) = bVar3;
  if (bVar5 == 1) {
    *(byte *)(param_1 + 0x8a) = bVar3 | 4;
    if ((bVar4 & 0x30) == 0) {
      lVar16 = *(long *)(param_1 + 0xc0);
      *(byte *)(param_1 + 0x89) = *(byte *)(param_1 + 0x89) & 0xfc;
    }
    else {
      lVar16 = *(long *)(param_1 + 0xc0);
      *(byte *)(param_1 + 0x8a) =
           bVar4 & 0xc0 | bVar4 & 0xb | 4 | ((bVar4 >> 4 & 3) + 3) * '\x10' & 0x30;
    }
  }
  else {
    bVar4 = *(byte *)(param_1 + 0x8a);
    if ((bVar4 >> 2 & 1) == 0) {
      if (bVar5 == 3) {
        lVar16 = *(long *)(param_1 + 0xc0);
        if (-1 < (int)(((uint)*(ushort *)(param_1 + 0x8c) - (int)*(undefined8 *)(param_1 + 200)) +
                      (int)lVar16)) goto LAB_ffffff80085707bc;
LAB_ffffff8008570970:
        if ((bVar4 >> 6 & 1) != 0) goto LAB_ffffff8008570934;
      }
      else {
        if (bVar5 != 2) goto LAB_ffffff8008570970;
        uVar19 = *(uint *)(param_1 + 0x8c);
        if ((uVar19 >> 0x10 | uVar19 << 0x10) + uVar19 >> 0x10 == 0xffff) {
          lVar16 = *(long *)(param_1 + 0xc0);
          *(byte *)(param_1 + 0x8a) = bVar4 | 4;
          goto LAB_ffffff80085707c4;
        }
      }
      *(undefined4 *)(param_1 + 0x8c) = 0;
      sVar10 = FUN_ffffff80084d2858(param_1);
      *(byte *)(param_1 + 0x8a) =
           *(byte *)(param_1 + 0x8a) & 0xf8 | *(byte *)(param_1 + 0x8a) & 3 | (sVar10 == 0) << 2;
      if (sVar10 != 0) goto LAB_ffffff8008570934;
      lVar16 = *(long *)(param_1 + 0xc0);
    }
    else {
      lVar16 = *(long *)(param_1 + 0xc0);
LAB_ffffff80085707bc:
      *(byte *)(param_1 + 0x8a) = bVar3 | 4;
    }
  }
LAB_ffffff80085707c4:
  uVar17 = (ulong)*(ushort *)(param_1 + 0xb2);
  lVar22 = lVar16 + uVar17;
  cVar6 = *(char *)(lVar16 + uVar17);
  if ((cVar6 == '\x12') || (cVar6 == '\x16')) {
    if ((*(char *)((*(ulong *)(param_1 + 0x58) & 0xfffffffffffffffe) + 0xaa) == '\0') ||
       (1 < (byte)((*(byte *)(param_1 + 0x88) & 7) - 1))) goto LAB_ffffff8008570934;
    uVar11 = *(uint *)(lVar22 + 4);
    if ((uVar11 == 0x10000e0) ||
       (((uVar11 & 0xffffff) == 0xe0 && (*(int *)(*(long *)(*plVar20 + 0x498) + 0x644) == 0))))
    goto LAB_ffffff80085708ec;
    FUN_ffffff8008086b80();
    for (lVar16 = plVar20[3]; lVar16 != 0; lVar16 = *(long *)(lVar16 + 0x30)) {
      if (uVar11 == *(uint *)(lVar16 + 8)) {
        FUN_ffffff800856d030();
        break;
      }
    }
  }
  else {
    if (cVar6 != '\x11') goto LAB_ffffff8008570934;
    uVar19 = *(uint *)(lVar22 + 4);
    lVar21 = *(long *)(*plVar20 + 0x498);
    if (uVar11 == 8) {
      if (*(byte *)(lVar22 + 1) == 0) {
        iVar14 = 0x9c4;
        uVar19 = 0;
        plVar20[7] = DAT_ffffff80089b6a80 + 100000;
      }
      else {
        iVar14 = (uint)*(byte *)(lVar22 + 1) * 0x19;
        plVar20[8] = DAT_ffffff80089b6a80 + 100000;
      }
      *(undefined1 *)((long)plVar20 + 0x52) = 0;
      iVar13 = FUN_ffffff80080919a8(plVar20 + 0x11);
      if (iVar13 != 0) {
        plVar1 = plVar20 + 1;
        Hint_Prefetch(plVar1,2,0,1);
        do {
          cVar6 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar9) {
            *(int *)plVar1 = (int)*plVar1 + -1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
      }
      bVar9 = false;
      FUN_ffffff800856d4b8(plVar20);
      goto LAB_ffffff8008570b08;
    }
    if ((int)uVar11 < 0xc) goto LAB_ffffff8008570934;
    iVar14 = *(int *)(*(long *)(lVar21 + 0x2a8) + 0x48);
    if (((iVar14 == 1) || ((int)plVar20[0x21] == 1)) ||
       ((plVar20[7] != 0 && (DAT_ffffff80089b6a80 - plVar20[7] < 0)))) {
      bVar9 = false;
      iVar14 = 0x9c4;
      uVar19 = 0;
    }
    else if (((int)plVar20[0x21] == 2 || iVar14 == 2) ||
            ((plVar20[8] != 0 && (DAT_ffffff80089b6a80 - plVar20[8] < 0)))) {
      bVar5 = *(byte *)(lVar22 + 1);
      if ((char)bVar5 < '\0') {
        iVar14 = ((bVar5 & 0xf | 0x10) << (ulong)((bVar5 >> 4 & 7) + 3)) * 0x19;
      }
      else {
        iVar14 = (uint)bVar5 * 0x19;
        if (iVar14 == 0) {
          bVar9 = false;
          iVar14 = 1;
          goto LAB_ffffff8008570b08;
        }
      }
      bVar9 = false;
    }
    else {
      uVar11 = *(uint *)(param_1 + 0x78);
      uVar18 = uVar11 - *(int *)(param_1 + 0x7c);
      if (uVar18 < 0xc) {
        if ((uVar11 < 0xc) || (lVar16 = FUN_ffffff80084cd3d0(param_1,0xc - uVar18), lVar16 == 0))
        goto LAB_ffffff8008570934;
        uVar17 = (ulong)*(ushort *)(param_1 + 0xb2);
        lVar16 = *(long *)(param_1 + 0xc0);
        lVar22 = lVar16 + uVar17;
        uVar7 = *(ushort *)(lVar22 + 10);
        if (uVar7 != 0) {
          uVar11 = *(uint *)(param_1 + 0x78);
          uVar18 = uVar11 - *(int *)(param_1 + 0x7c);
          goto LAB_ffffff8008570e04;
        }
      }
      else {
        uVar7 = *(ushort *)(lVar22 + 10);
        if (uVar7 != 0) {
LAB_ffffff8008570e04:
          uVar12 = ((uint)(uVar7 >> 8) | (uVar7 & 0xff) << 8) * 4 + 0xc;
          if (uVar18 < uVar12) {
            if ((uVar11 < uVar12) ||
               (lVar16 = FUN_ffffff80084cd3d0(param_1,uVar12 - uVar18), lVar16 == 0))
            goto LAB_ffffff8008570934;
            lVar22 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb2);
          }
          else {
            lVar22 = lVar16 + uVar17;
          }
        }
      }
      bVar5 = *(byte *)(lVar22 + 1);
      if ((char)bVar5 < '\0') {
        iVar14 = ((bVar5 & 0xf | 0x10) << (ulong)((bVar5 >> 4 & 7) + 3)) * 0x19;
LAB_ffffff8008570e40:
        lVar16 = (long)iVar14;
      }
      else {
        iVar14 = (uint)bVar5 * 0x19;
        if (iVar14 != 0) goto LAB_ffffff8008570e40;
        lVar16 = 1;
        iVar14 = 1;
      }
      plVar20[9] = lVar16;
      if ((*(byte *)(lVar22 + 8) & 7) != 0) {
        *(byte *)(plVar20 + 10) = *(byte *)(lVar22 + 8) & 7;
      }
      if (uVar19 == 0) {
        if (*(short *)(lVar22 + 10) != 0) {
LAB_ffffff8008570934:
          FUN_ffffff80084c9b70(param_1);
          return 0;
        }
        uVar11 = FUN_ffffff800827e210();
        uVar17 = plVar20[9];
        iVar14 = 0;
        if (uVar17 != 0) {
          iVar14 = (int)(uVar11 / uVar17);
        }
        if ((*(char *)((long)plVar20 + 0x51) == '\0') ||
           ((DAT_ffffff80089b6a80 + 2 + (long)(int)(uVar11 - iVar14 * (int)uVar17)) - plVar20[0xd] <
            0)) {
          *(undefined1 *)((long)plVar20 + 0x51) = 1;
          iVar14 = FUN_ffffff8008092968(plVar20 + 0xb);
          if (iVar14 == 0) {
            plVar20 = plVar20 + 1;
            Hint_Prefetch(plVar20,2,0,1);
            do {
              cVar6 = '\x01';
              bVar9 = (bool)ExclusiveMonitorPass(plVar20,0x10);
              if (bVar9) {
                *(int *)plVar20 = (int)*plVar20 + 1;
                cVar6 = ExclusiveMonitorsStatus();
              }
            } while (cVar6 != '\0');
          }
        }
        goto LAB_ffffff80085708ec;
      }
      bVar9 = *(short *)(lVar22 + 10) != 0;
    }
LAB_ffffff8008570b08:
    FUN_ffffff8008086b80();
    lVar16 = plVar20[3];
    if (lVar16 != 0) {
      do {
        uVar11 = *(uint *)(lVar16 + 8);
        if ((((uVar19 == 0) || (uVar19 == uVar11)) && (uVar11 != 0x10000e0)) &&
           (((uVar11 & 0xffffff) != 0xe0 || (*(int *)(lVar21 + 0x644) != 0)))) {
          lVar2 = lVar16 + 0x78;
          FUN_ffffff8008683ea0(lVar2);
          if (*(char *)(lVar16 + 0x7c) == '\0') {
            *(bool *)(lVar16 + 0x80) = bVar9;
            bVar8 = bVar9;
          }
          else {
            bVar8 = (bool)(*(char *)(lVar16 + 0x80) != '\0' & bVar9);
            *(bool *)(lVar16 + 0x80) = bVar8;
          }
          if (bVar8) {
            plVar20 = *(long **)(lVar16 + 0x10);
            uVar11 = (uint)(byte)((ushort)*(short *)(lVar22 + 10) >> 8) |
                     (uint)(ushort)(*(short *)(lVar22 + 10) << 8);
            if (*(int *)(lVar16 + 0xc) == 0) {
              if (plVar20 != (long *)0x0) {
                if (uVar11 != 0) {
                  uVar18 = 0;
                  do {
                    if ((plVar20[3] == 0) && (plVar20[2] == *(long *)(lVar16 + 0x20))) {
                      if (*(int *)(lVar22 + 0xc) != (int)plVar20[1]) {
                        uVar12 = 0;
                        piVar15 = (int *)(lVar22 + 0x10);
                        do {
                          uVar12 = uVar12 + 1;
                          if (uVar11 == uVar12) goto LAB_ffffff8008570d08;
                          iVar13 = *piVar15;
                          piVar15 = piVar15 + 1;
                        } while ((int)plVar20[1] != iVar13);
                      }
                      uVar18 = uVar18 + 1;
                    }
LAB_ffffff8008570d08:
                    plVar20 = (long *)*plVar20;
                    if (plVar20 == (long *)0x0) goto LAB_ffffff8008570d60;
                  } while (uVar11 != uVar18);
                }
                *(undefined1 *)(lVar16 + 0x80) = 0;
                FUN_ffffff80086842b0(lVar2);
                goto LAB_ffffff8008570b38;
              }
              uVar18 = 0;
LAB_ffffff8008570d60:
              *(undefined1 *)(lVar16 + 0x80) = 0;
              if (uVar11 != uVar18) goto LAB_ffffff8008570c10;
            }
            else {
              uVar18 = 0;
              if (plVar20 != (long *)0x0 && uVar11 != 0) {
                do {
                  if ((int)plVar20[1] != *(int *)(lVar22 + 0xc)) {
                    uVar12 = 0;
                    piVar15 = (int *)(lVar22 + 0x10);
                    do {
                      uVar12 = uVar12 + 1;
                      if (uVar11 == uVar12) goto LAB_ffffff8008570bf8;
                      iVar13 = *piVar15;
                      piVar15 = piVar15 + 1;
                    } while ((int)plVar20[1] != iVar13);
                  }
                  *(undefined1 *)(plVar20 + 4) = 1;
                  uVar18 = uVar18 + 1;
LAB_ffffff8008570bf8:
                  plVar20 = (long *)*plVar20;
                } while (plVar20 != (long *)0x0 && uVar11 != uVar18);
                if (uVar18 != 0) {
                  *(undefined1 *)(lVar16 + 0x80) = 1;
                  goto LAB_ffffff8008570c10;
                }
              }
              *(undefined1 *)(lVar16 + 0x80) = 0;
            }
          }
          else {
LAB_ffffff8008570c10:
            FUN_ffffff80086842b0(lVar2);
            FUN_ffffff8008683ea0(lVar2);
            *(undefined1 *)(lVar16 + 0x7e) = 0;
            iVar13 = FUN_ffffff80080919a8(lVar16 + 0x40);
            if (iVar13 != 0) {
              if (*(long *)(lVar16 + 0x50) - DAT_ffffff80089b6a80 < (long)iVar14) {
                FUN_ffffff8008092d00(lVar16 + 0x40);
                *(undefined1 *)(lVar16 + 0x7c) = 1;
                FUN_ffffff80086842b0(lVar2);
                goto LAB_ffffff8008570b38;
              }
              piVar15 = (int *)(lVar16 + 0x74);
              Hint_Prefetch(piVar15,2,0,1);
              do {
                cVar6 = '\x01';
                bVar8 = (bool)ExclusiveMonitorPass(piVar15,0x10);
                if (bVar8) {
                  *piVar15 = *piVar15 + -1;
                  cVar6 = ExclusiveMonitorsStatus();
                }
              } while (cVar6 != '\0');
            }
            FUN_ffffff800856e700(lVar16,iVar14);
          }
          FUN_ffffff80086842b0(lVar2);
        }
LAB_ffffff8008570b38:
        lVar16 = *(long *)(lVar16 + 0x30);
      } while (lVar16 != 0);
    }
  }
  FUN_ffffff8008086d88();
LAB_ffffff80085708ec:
  FUN_ffffff80084c9e90(param_1);
  return 0;
}

