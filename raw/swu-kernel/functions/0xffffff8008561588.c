// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008561588
// address: 0xffffff8008561588
// body: available
// range: 0xffffff8008561588-0xffffff8008561643 inclusive
// range: 0xffffff8008561648-0xffffff800856177b inclusive
// range: 0xffffff8008561780-0xffffff800856182b inclusive
// range: 0xffffff8008561830-0xffffff8008561863 inclusive
// range: 0xffffff8008561868-0xffffff80085618eb inclusive
// range: 0xffffff80085618f0-0xffffff8008561933 inclusive
// range: 0xffffff8008561938-0xffffff800856194b inclusive
// range: 0xffffff8008561950-0xffffff8008561aeb inclusive
// range: 0xffffff8008561af0-0xffffff8008561b93 inclusive
// range: 0xffffff8008561b98-0xffffff8008561de3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff8008561588(long param_1,long *param_2,int param_3)

{
  ulong *puVar1;
  int *piVar2;
  int *piVar3;
  byte bVar4;
  int iVar5;
  byte bVar6;
  ushort uVar7;
  char cVar8;
  bool bVar9;
  long lVar10;
  bool bVar11;
  byte bVar12;
  short sVar13;
  int iVar14;
  undefined4 uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  long lVar20;
  int *piVar21;
  long lVar22;
  uint uVar23;
  uint uVar24;
  ulong uVar25;
  long *plVar26;
  ulong uVar27;
  long lVar28;
  short *psVar29;
  uint local_18;
  
  FUN_ffffff8008014090();
  uVar27 = *(ulong *)(param_1 + 0x58);
  uVar24 = *(uint *)(param_1 + 0x78);
  uVar23 = uVar24 - *(int *)(param_1 + 0x7c);
  lVar28 = *(long *)(*(long *)(param_1 + 0x20) + 0x498);
  if (uVar23 < 8) {
    if ((7 < uVar24) && (lVar20 = FUN_ffffff80084cd3d0(param_1,8 - uVar23), lVar20 != 0)) {
      uVar25 = (ulong)*(ushort *)(param_1 + 0xb2);
      lVar20 = *(long *)(param_1 + 0xc0);
      uVar24 = *(uint *)(param_1 + 0x78);
      psVar29 = (short *)(lVar20 + uVar25);
      uVar7 = psVar29[2];
      goto LAB_ffffff80085615e4;
    }
LAB_ffffff80085615f8:
    if (param_3 == 0x88) {
LAB_ffffff8008561750:
      lVar28 = *(long *)(lVar28 + 0x1a0);
      goto LAB_ffffff8008561604;
    }
  }
  else {
    uVar25 = (ulong)*(ushort *)(param_1 + 0xb2);
    lVar20 = *(long *)(param_1 + 0xc0);
    psVar29 = (short *)(lVar20 + uVar25);
    uVar7 = psVar29[2];
LAB_ffffff80085615e4:
    if (uVar24 < ((uint)(uVar7 >> 8) | (uint)uVar7 << 8 & 0xffff)) goto LAB_ffffff80085615f8;
    lVar22 = lVar20 + (ulong)*(ushort *)(param_1 + 0xb4);
    iVar19 = *(int *)(lVar22 + 0xc);
    iVar5 = *(int *)(lVar22 + 0x10);
    if (param_3 != 0x11) {
      *(undefined1 *)(param_1 + 0x42) = 0;
      *(short *)(param_1 + 0x40) = (short)uVar24;
      if (param_3 != 0x88) goto LAB_ffffff8008561670;
      if (psVar29[3] != 0) {
        uVar17 = (uint)(byte)((ushort)psVar29[2] >> 8);
        uVar23 = (uint)(ushort)psVar29[2] << 8;
        uVar16 = uVar17 | uVar23 & 0xffff;
        if (uVar16 == 0) goto LAB_ffffff8008561670;
        uVar17 = uVar17 | uVar23 & 0xffff;
        if ((uVar16 < 7 || uVar17 == 7) || (uVar24 < uVar17)) goto LAB_ffffff8008561738;
        if (uVar24 <= uVar17) goto LAB_ffffff8008561670;
        *(short *)(param_1 + 0x40) = (short)uVar17;
        *(undefined1 *)(param_1 + 0x42) = 1;
        if ((*(byte *)(param_1 + 0x89) & 3) == 2) {
          *(byte *)(param_1 + 0x89) = *(byte *)(param_1 + 0x89) & 0xfc;
        }
        *(byte *)(param_1 + 0x8a) = *(byte *)(param_1 + 0x8a) & 0xfb;
        uVar15 = FUN_ffffff8008298e28
                           (*(undefined4 *)(lVar22 + 0xc),*(undefined4 *)(lVar22 + 0x10),uVar24,
                            0xffffff88,0);
        *(undefined4 *)(param_1 + 0x8c) = uVar15;
        goto LAB_ffffff80085617c8;
      }
LAB_ffffff8008561738:
      lVar22 = tpidr_el1;
      lVar20 = *(long *)(lVar28 + 0x1a0) + 0x38;
      *(long *)(lVar20 + lVar22) = *(long *)(lVar20 + lVar22) + 1;
      goto LAB_ffffff8008561750;
    }
    uVar23 = (uint)(uVar7 >> 8) | (uint)uVar7 << 8 & 0xffff;
    if (7 < uVar23) {
      if (uVar23 < uVar24) {
        iVar14 = FUN_ffffff80084cd108(param_1);
        if (iVar14 != 0) goto LAB_ffffff8008561600;
        uVar25 = (ulong)*(ushort *)(param_1 + 0xb2);
        uVar24 = *(uint *)(param_1 + 0x78);
        lVar20 = *(long *)(param_1 + 0xc0);
      }
      psVar29 = (short *)(lVar20 + uVar25);
      *(undefined1 *)(param_1 + 0x42) = 0;
      *(short *)(param_1 + 0x40) = (short)uVar24;
LAB_ffffff8008561670:
      bVar6 = *(byte *)(param_1 + 0x8a);
      bVar4 = *(byte *)(param_1 + 0x89) & 3;
      bVar12 = bVar6 & 0xfb;
      *(byte *)(param_1 + 0x8a) = bVar12;
      if (bVar4 == 1) {
        *(byte *)(param_1 + 0x8a) = bVar12 | 4;
        if ((bVar6 & 0x30) == 0) {
          *(byte *)(param_1 + 0x89) = *(byte *)(param_1 + 0x89) & 0xfc;
        }
        else {
          *(byte *)(param_1 + 0x8a) =
               bVar6 & 0xc0 | bVar6 & 0xb | 4 | ((bVar6 >> 4 & 3) + 3) * '\x10' & 0x30;
        }
LAB_ffffff80085617b0:
        if ((*(uint *)(param_1 + 0x88) & 0x40300) == 0x200) {
          if ((*(byte *)(param_1 + 0x8a) >> 3 & 1) != 0) goto LAB_ffffff800856170c;
          if ((*(byte *)(param_1 + 0x89) & 3) == 2) {
            *(byte *)(param_1 + 0x89) = *(byte *)(param_1 + 0x89) & 0xfc;
          }
        }
LAB_ffffff80085617c8:
        lVar20 = *(long *)(param_1 + 0x18);
        if (lVar20 != 0) {
          *(undefined8 *)(param_1 + 0x18) = 0;
          *(undefined8 *)(param_1 + 0x60) = 0;
          uVar27 = *(ulong *)(param_1 + 0x58) & 0xfffffffffffffffe;
          if (*(ulong *)(lVar20 + 0x110) != uVar27) {
            piVar21 = (int *)(uVar27 + 0x80);
            Hint_Prefetch(piVar21,2,0,1);
            do {
              cVar8 = '\x01';
              bVar9 = (bool)ExclusiveMonitorPass(piVar21,0x10);
              if (bVar9) {
                *piVar21 = *piVar21 + 1;
                cVar8 = ExclusiveMonitorsStatus();
              }
            } while (cVar8 != '\0');
            puVar1 = (ulong *)(lVar20 + 0x110);
            Hint_Prefetch(puVar1,2,0,1);
            do {
              uVar25 = *puVar1;
              cVar8 = '\x01';
              bVar9 = (bool)ExclusiveMonitorPass(puVar1,0x10);
              if (bVar9) {
                *puVar1 = uVar27;
                cVar8 = ExclusiveMonitorsStatus();
              }
            } while (cVar8 != '\0');
            DataMemoryBarrier(2,3);
            FUN_ffffff80084ec600(uVar25);
          }
          uVar15 = FUN_ffffff80085614d0(lVar20,param_1,psVar29);
          piVar21 = (int *)(lVar20 + 0x80);
          Hint_Prefetch(piVar21,2,0,1);
          do {
            iVar19 = *piVar21;
            cVar8 = '\x01';
            bVar9 = (bool)ExclusiveMonitorPass(piVar21,0x10);
            if (bVar9) {
              *piVar21 = iVar19 + -1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          DataMemoryBarrier(2,3);
          if (iVar19 + -1 == 0) {
            FUN_ffffff80084c7930(lVar20);
            return uVar15;
          }
          return uVar15;
        }
        if ((*(uint *)((uVar27 & 0xfffffffffffffffe) + 0xa4) & 0x30000000) != 0) {
          uVar24 = *(uint *)(param_2 + 2);
          iVar14 = *(int *)(*(long *)(param_1 + 0x20) + 0x128);
          uVar23 = (uint)(byte)((ushort)psVar29[1] >> 8) | ((ushort)psVar29[1] & 0xff) << 8;
          lVar20 = (ulong)(uVar23 + *(int *)(lVar28 + 0xc) & uVar24) * 0x10;
          if (*(int *)(*param_2 + lVar20 + 8) < 0xb) {
            plVar26 = *(long **)(*param_2 + lVar20);
            if (plVar26 != (long *)0x0) {
              lVar20 = -0x68;
              piVar21 = (int *)0x0;
              bVar9 = false;
              local_18 = 0;
              goto LAB_ffffff8008561ba0;
            }
          }
          else {
            uVar16 = FUN_ffffff800855cf10(lVar28,0,uVar23);
            uVar17 = FUN_ffffff800855cf10(lVar28,iVar5,uVar23);
            uVar17 = uVar24 & uVar17;
            bVar11 = (uVar24 & uVar16) != uVar17;
            piVar21 = (int *)0x0;
            local_18 = uVar24 & uVar16;
            do {
              lVar20 = -0x18;
              plVar26 = *(long **)(param_2[1] + (ulong)uVar17 * 0x10);
              uVar17 = local_18;
              bVar9 = bVar11;
              for (; local_18 = uVar17, plVar26 != (long *)0x0; plVar26 = (long *)*plVar26) {
LAB_ffffff8008561ba0:
                piVar3 = (int *)((long)plVar26 + lVar20);
                if (((((lVar28 == *(long *)(piVar3 + 0xc)) && (*(ushort *)(piVar3 + 2) == uVar23))
                     && ((iVar19 == *piVar3 || *piVar3 == 0 &&
                         ((*psVar29 == (short)piVar3[3] || (short)piVar3[3] == 0 &&
                          (iVar5 == piVar3[1] || piVar3[1] == 0)))))) &&
                    ((*(byte *)((long)piVar3 + 0x13) >> 5 & 1) == 0)) &&
                   ((piVar3[5] == 0 || iVar14 == piVar3[5] &&
                    (iVar18 = FUN_ffffff8008571cd8(piVar3,iVar5,iVar19,iVar14), iVar18 != 0)))) {
                  if (piVar21 == (int *)0x0) {
                    piVar21 = piVar3;
                  }
                  else {
                    lVar22 = FUN_ffffff80084ca6c8(param_1,0x2080020);
                    if (lVar22 == 0) {
                      piVar2 = piVar3 + 0x3a;
                      Hint_Prefetch(piVar2,2,0,1);
                      do {
                        cVar8 = '\x01';
                        bVar11 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                        if (bVar11) {
                          *piVar2 = *piVar2 + 1;
                          cVar8 = ExclusiveMonitorsStatus();
                        }
                      } while (cVar8 != '\0');
                      if ((char)piVar3[0xdc] == '\0') {
                        lVar22 = *(long *)(lVar28 + 0x198);
                      }
                      else {
                        lVar22 = *(long *)(lVar28 + 0x1a0);
                      }
                      lVar10 = tpidr_el1;
                      *(long *)(lVar22 + 0x28 + lVar10) = *(long *)(lVar22 + 0x28 + lVar10) + 1;
                      if ((char)piVar3[0xdc] == '\0') {
                        lVar22 = *(long *)(lVar28 + 0x198);
                      }
                      else {
                        lVar22 = *(long *)(lVar28 + 0x1a0);
                      }
                      lVar10 = tpidr_el1;
                      *(long *)(lVar22 + 0x18 + lVar10) = *(long *)(lVar22 + 0x18 + lVar10) + 1;
                    }
                    else {
                      iVar18 = FUN_ffffff8008561010(piVar3,lVar22);
                      if (0 < iVar18) {
                        FUN_ffffff80084c9e90(lVar22);
                      }
                    }
                  }
                }
                uVar17 = local_18;
              }
              bVar11 = false;
            } while (bVar9);
            if (piVar21 != (int *)0x0) {
              iVar19 = FUN_ffffff8008561010(piVar21,param_1);
              if (iVar19 < 1) {
                return 0;
              }
              FUN_ffffff80084c9e90(param_1);
              return 0;
            }
          }
          FUN_ffffff80084c9b70(param_1);
          if (param_3 == 0x88) {
            lVar28 = *(long *)(lVar28 + 0x1a0);
          }
          else {
            lVar28 = *(long *)(lVar28 + 0x198);
          }
          lVar20 = tpidr_el1;
          *(long *)(lVar28 + 0x40 + lVar20) = *(long *)(lVar28 + 0x40 + lVar20) + 1;
          return 0;
        }
        uVar27 = *(ulong *)(param_1 + 0x58) & 0xfffffffffffffffe;
        lVar20 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4);
        if ((uVar27 == 0) || (iVar19 = *(int *)(uVar27 + 0xac), iVar19 == 0)) {
          iVar19 = *(int *)(param_1 + 0x94);
        }
        lVar20 = FUN_ffffff800855d510
                           (*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x498),
                            *(undefined4 *)(lVar20 + 0xc),*psVar29,*(undefined4 *)(lVar20 + 0x10),
                            psVar29[1],iVar19,param_2,param_1);
        if (lVar20 != 0) {
          uVar15 = FUN_ffffff80085614d0(lVar20,param_1,psVar29);
          return uVar15;
        }
        if ((((*(int *)(*(long *)(*(long *)(param_1 + 0x20) + 0x498) + 0x12b8) != 0) ||
             (*(long *)(param_1 + 0x68) != 0)) &&
            ((*(ushort *)((*(ulong *)(param_1 + 0x58) & 0xfffffffffffffffe) + 0x60) >> 2 & 1) == 0))
           && (iVar19 = FUN_ffffff8008591ba0(0,0,param_1,2), iVar19 == 0))
        goto LAB_ffffff80085615f8;
        piVar21 = *(int **)(param_1 + 0x70);
        if (piVar21 != (int *)0x0) {
          Hint_Prefetch(piVar21,2,0,1);
          do {
            iVar19 = *piVar21;
            cVar8 = '\x01';
            bVar9 = (bool)ExclusiveMonitorPass(piVar21,0x10);
            if (bVar9) {
              *piVar21 = iVar19 + -1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          DataMemoryBarrier(2,3);
          if (iVar19 + -1 == 0) {
            FUN_ffffff8008515508();
          }
        }
        *(undefined8 *)(param_1 + 0x70) = 0;
        bVar4 = *(byte *)(param_1 + 0x89) & 3;
        if (((bVar4 == 1) || ((*(byte *)(param_1 + 0x8a) >> 2 & 1) != 0)) ||
           ((bVar4 == 3 &&
            (-1 < (int)(((uint)*(ushort *)(param_1 + 0x8c) - (int)*(undefined8 *)(param_1 + 200)) +
                       (int)*(undefined8 *)(param_1 + 0xc0)))))) {
LAB_ffffff8008561a88:
          if (param_3 == 0x88) {
            lVar28 = *(long *)(lVar28 + 0x1a0);
          }
          else {
            lVar28 = *(long *)(lVar28 + 0x198);
          }
          lVar20 = tpidr_el1;
          *(long *)(lVar28 + 0x10 + lVar20) = *(long *)(lVar28 + 0x10 + lVar20) + 1;
          FUN_ffffff8008565ad8(param_1,3,3,0,param_1 + 0x2c);
          FUN_ffffff80084c9b70(param_1);
          return 0;
        }
        if ((uint)*(ushort *)(param_1 + 0x40) == *(uint *)(param_1 + 0x78)) {
          sVar13 = FUN_ffffff80084d2858(param_1);
        }
        else {
          sVar13 = FUN_ffffff80084d27b8(param_1);
        }
        if (sVar13 == 0) goto LAB_ffffff8008561a88;
      }
      else {
        if (((bVar4 == 3) &&
            (-1 < (int)(((uint)*(ushort *)(param_1 + 0x8c) - (int)*(undefined8 *)(param_1 + 200)) +
                       (int)*(undefined8 *)(param_1 + 0xc0)))) || (psVar29[3] == 0)) {
LAB_ffffff80085617a8:
          *(byte *)(param_1 + 0x8a) = bVar12 | 4;
          goto LAB_ffffff80085617b0;
        }
        lVar20 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4);
        iVar14 = FUN_ffffff8008298e28
                           (*(undefined4 *)(lVar20 + 0xc),*(undefined4 *)(lVar20 + 0x10),uVar24,
                            param_3,0);
        if ((*(byte *)(param_1 + 0x89) & 3) == 2) {
          uVar24 = iVar14 + *(uint *)(param_1 + 0x8c);
          if (uVar24 < *(uint *)(param_1 + 0x8c)) {
            uVar24 = uVar24 + 1;
          }
          if ((uVar24 >> 0x10 | uVar24 << 0x10) + uVar24 >> 0x10 == 0xffff) {
            bVar12 = *(byte *)(param_1 + 0x8a);
            goto LAB_ffffff80085617a8;
          }
LAB_ffffff80085616d8:
          *(int *)(param_1 + 0x8c) = iVar14;
          if (*(uint *)(param_1 + 0x78) < 0x4d) {
            sVar13 = FUN_ffffff80084d2858(param_1);
            *(byte *)(param_1 + 0x8a) =
                 *(byte *)(param_1 + 0x8a) & 0xf8 |
                 *(byte *)(param_1 + 0x8a) & 3 | (sVar13 == 0) << 2;
            if (sVar13 != 0) goto LAB_ffffff800856170c;
          }
          goto LAB_ffffff80085617b0;
        }
        if ((*(byte *)(param_1 + 0x8a) >> 6 & 1) == 0) goto LAB_ffffff80085616d8;
      }
LAB_ffffff800856170c:
      if (param_3 == 0x88) goto LAB_ffffff8008561738;
      lVar22 = tpidr_el1;
      lVar20 = *(long *)(lVar28 + 0x198) + 0x38;
      *(long *)(lVar20 + lVar22) = *(long *)(lVar20 + lVar22) + 1;
    }
  }
LAB_ffffff8008561600:
  lVar28 = *(long *)(lVar28 + 0x198);
LAB_ffffff8008561604:
  lVar20 = tpidr_el1;
  *(long *)(lVar28 + 0x18 + lVar20) = *(long *)(lVar28 + 0x18 + lVar20) + 1;
  FUN_ffffff80084c9b70(param_1);
  return 0;
}

