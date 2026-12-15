// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800851c888
// address: 0xffffff800851c888
// body: available
// range: 0xffffff800851c888-0xffffff800851cbcb inclusive
// range: 0xffffff800851cbd0-0xffffff800851cc53 inclusive
// range: 0xffffff800851cc58-0xffffff800851cd6b inclusive
// range: 0xffffff800851cd70-0xffffff800851cedf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800851c888(long *param_1)

{
  uint *puVar1;
  uint *puVar2;
  long lVar3;
  ushort uVar4;
  char cVar5;
  bool bVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  uint *puVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  uint *puVar14;
  uint *puVar15;
  ushort uVar16;
  ushort uVar17;
  long lVar18;
  long lVar19;
  uint uVar20;
  uint uVar21;
  long lVar22;
  undefined8 uVar23;
  long *plVar24;
  long *plVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  uint local_18 [6];
  
  FUN_ffffff8008014090();
  FUN_ffffff8008683ea0(&DAT_ffffff80089bd800);
  lVar26 = param_1[0xe];
  lVar22 = *(long *)(lVar26 + 0xb0);
  if ((lVar22 != 0) && (uVar4 = *(ushort *)(lVar22 + 0x10), uVar4 != 0)) {
    lVar11 = *(long *)(lVar26 + 0x90);
    lVar3 = lVar22 + (ulong)uVar4;
    if (lVar3 != 0) {
      puVar1 = (uint *)(param_1 + 4);
      uVar9 = FUN_ffffff800851bc58(lVar11,puVar1);
      lVar27 = *(long *)(DAT_ffffff80089c0c10 + (uVar9 & 0xffffffff) * 8);
      if (lVar27 != 0) {
        lVar27 = lVar27 + -0x10;
        puVar2 = (uint *)(param_1 + 9);
        if (lVar27 != 0) {
          do {
            lVar18 = *(long *)(lVar27 + 0x70);
            lVar19 = param_1[0xe];
            lVar28 = *(long *)(lVar27 + 0x10);
            if (lVar18 == lVar19) {
              uVar21 = *(uint *)(lVar27 + 0x20);
              if (*(int *)(lVar27 + 0xb0) != (int)param_1[0x16]) goto LAB_ffffff800851c938;
              if (uVar21 != *(uint *)(param_1 + 4)) {
                uVar16 = *(ushort *)(lVar27 + 0x58);
                uVar17 = *(ushort *)(param_1 + 0xb);
                uVar13 = *(uint *)(lVar27 + 0x48);
                uVar7 = *puVar2;
                uVar20 = *(uint *)(param_1 + 4);
                goto LAB_ffffff800851c94c;
              }
              uVar20 = uVar21;
              if (((*(int *)(lVar27 + 0x24) != *(int *)((long)param_1 + 0x24)) ||
                  (*(int *)(lVar27 + 0x28) != (int)param_1[5])) ||
                 (*(int *)(lVar27 + 0x2c) != *(int *)((long)param_1 + 0x2c))) {
LAB_ffffff800851cd38:
                uVar16 = *(ushort *)(lVar27 + 0x58);
                uVar17 = *(ushort *)(param_1 + 0xb);
                uVar13 = *(uint *)(lVar27 + 0x48);
                uVar7 = *puVar2;
                goto LAB_ffffff800851c94c;
              }
              if (*(int *)(lVar27 + 0x30) != (int)param_1[6]) {
                uVar13 = *(uint *)(lVar27 + 0x48);
                uVar17 = *(ushort *)(lVar27 + 0x58) & *(ushort *)(param_1 + 0xb);
                uVar7 = *puVar2;
                goto LAB_ffffff800851c950;
              }
              if (((*(int *)(lVar27 + 0x34) != *(int *)((long)param_1 + 0x34)) ||
                  (*(int *)(lVar27 + 0x38) != (int)param_1[7])) ||
                 ((*(int *)(lVar27 + 0x3c) != *(int *)((long)param_1 + 0x3c) ||
                  ((*(int *)(lVar27 + 0x40) != (int)param_1[8] ||
                   ((*(uint *)(lVar27 + 0x44) & 0xffffff) !=
                    (*(uint *)((long)param_1 + 0x44) & 0xffffff))))))) goto LAB_ffffff800851cd38;
              uVar13 = *(uint *)(lVar27 + 0x48);
              if (uVar13 != *puVar2) {
                uVar16 = *(ushort *)(lVar27 + 0x58);
                uVar17 = *(ushort *)(param_1 + 0xb);
                uVar7 = *puVar2;
                goto LAB_ffffff800851c94c;
              }
              uVar7 = uVar13;
              if (((*(int *)(lVar27 + 0x4c) != *(int *)((long)param_1 + 0x4c)) ||
                  (*(int *)(lVar27 + 0x50) != (int)param_1[10])) ||
                 (*(int *)(lVar27 + 0x54) != *(int *)((long)param_1 + 0x54))) {
                uVar16 = *(ushort *)(lVar27 + 0x58);
                uVar17 = *(ushort *)(param_1 + 0xb);
                goto LAB_ffffff800851c94c;
              }
              uVar16 = *(ushort *)(lVar27 + 0x58);
              uVar17 = *(ushort *)(param_1 + 0xb);
              if (uVar16 != uVar17) goto LAB_ffffff800851c94c;
              iVar8 = FUN_ffffff80080919a8(lVar27 + 0x78);
              if (iVar8 != 0) {
                FUN_ffffff800851c0e0(lVar27,0,0);
                FUN_ffffff800851c088(lVar27);
                break;
              }
            }
            else {
              uVar21 = *(uint *)(lVar27 + 0x20);
LAB_ffffff800851c938:
              uVar16 = *(ushort *)(lVar27 + 0x58);
              uVar17 = *(ushort *)(param_1 + 0xb);
              uVar13 = *(uint *)(lVar27 + 0x48);
              uVar7 = *puVar2;
              uVar20 = *puVar1;
LAB_ffffff800851c94c:
              uVar17 = uVar17 & uVar16;
LAB_ffffff800851c950:
              local_18[0] = uVar13 & uVar7;
              lVar12 = 4;
              puVar10 = (uint *)((long)param_1 + 0x4c);
              puVar15 = (uint *)(lVar27 + 0x4c);
              do {
                *(uint *)((long)local_18 + lVar12) = *puVar15 & *puVar10;
                lVar12 = lVar12 + 4;
                puVar10 = puVar10 + 1;
                puVar15 = puVar15 + 1;
              } while (lVar12 != 0x10);
              if (((uVar21 ^ uVar20) & local_18[0]) == 0) {
                puVar10 = (uint *)(lVar27 + 0x24);
                puVar15 = (uint *)((long)param_1 + 0x24);
                puVar14 = local_18;
                do {
                  uVar21 = *puVar10;
                  puVar14 = puVar14 + 1;
                  uVar13 = *puVar15;
                  puVar10 = puVar10 + 1;
                  puVar15 = puVar15 + 1;
                  if (((uVar21 ^ uVar13) & *puVar14) != 0) goto LAB_ffffff800851ca00;
                } while ((uint *)(lVar27 + 0x30) != puVar10);
                if (((((uVar17 & (*(ushort *)(lVar27 + 0x30) ^ *(ushort *)(param_1 + 6))) == 0) &&
                     (*(short *)(lVar27 + 0x32) == *(short *)((long)param_1 + 0x32))) &&
                    (((*(char *)(lVar27 + 0x46) == *(char *)((long)param_1 + 0x46) &&
                      ((*(int *)(lVar27 + 0x34) == *(int *)((long)param_1 + 0x34) &&
                       (*(int *)(lVar27 + 0x38) == (int)param_1[7])))) &&
                     (*(int *)(lVar27 + 0x3c) == *(int *)((long)param_1 + 0x3c))))) &&
                   (((*(int *)(lVar27 + 0x40) == (int)param_1[8] &&
                     ((*(uint *)(lVar27 + 0x44) & 0xffffff) ==
                      (*(uint *)((long)param_1 + 0x44) & 0xffffff))) &&
                    (*(long *)(lVar18 + 0x90) == *(long *)(lVar19 + 0x90))))) {
                  uVar23 = 0xfffffff0;
                  goto LAB_ffffff800851cba4;
                }
              }
            }
LAB_ffffff800851ca00:
            if ((lVar28 == 0) || (lVar27 = lVar28 + -0x10, lVar27 == 0)) break;
          } while( true );
        }
      }
      lVar22 = *(long *)(lVar22 + (ulong)uVar4);
      if (lVar22 == 0) {
LAB_ffffff800851ca30:
        if (*(uint *)(lVar11 + 0x101c) < DAT_ffffff80089c0c28) {
          lVar22 = *(long *)(param_1[0xe] + 0xb0);
          if (lVar22 == 0) {
            plVar24 = (long *)0x0;
          }
          else {
            plVar24 = (long *)(lVar22 + (ulong)*(ushort *)(lVar22 + 0x10));
            if (*(ushort *)(lVar22 + 0x10) == 0) {
              plVar24 = (long *)0x0;
            }
          }
          lVar22 = *(long *)(param_1[0xe] + 0x90);
          uVar9 = FUN_ffffff800851bc58(lVar22,puVar1);
          plVar25 = param_1 + 0x15;
          Hint_Prefetch(plVar25,2,0,1);
          do {
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(plVar25,0x10);
            if (bVar6) {
              *(int *)plVar25 = (int)*plVar25 + 2;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          lVar26 = plVar24[1];
          *param_1 = lVar26;
          if (lVar26 != 0) {
            *(long **)(lVar26 + 8) = param_1;
          }
          plVar24[1] = (long)param_1;
          lVar26 = DAT_ffffff80089c0c10;
          param_1[1] = (long)(plVar24 + 1);
          plVar25 = (long *)(lVar26 + (uVar9 & 0xffffffff) * 8);
          *(char *)((long)plVar24 + (ulong)*(uint *)(param_1 + 0x16) + 0x10) =
               *(char *)((long)plVar24 + (ulong)*(uint *)(param_1 + 0x16) + 0x10) + '\x01';
          lVar26 = *(long *)(lVar26 + (uVar9 & 0xffffffff) * 8);
          param_1[2] = lVar26;
          param_1[3] = (long)plVar25;
          *plVar25 = (long)(param_1 + 2);
          if (lVar26 != 0) {
            *(long **)(lVar26 + 8) = param_1 + 2;
          }
          *(int *)(lVar22 + 0x101c) = *(int *)(lVar22 + 0x101c) + 1;
          FUN_ffffff80080921b8(param_1 + 0xf,0,0,0);
          param_1[0x12] = (long)FUN_ffffff800851c2b0;
          param_1[0x13] = (long)param_1;
          if (*plVar24 != 0) {
            param_1[0x11] =
                 (ulong)(uint)(*(int *)(*(long *)(*plVar24 + 0x28) +
                                        (ulong)*(uint *)(param_1 + 0x16) * 0x18 + 4) * 0xfa) +
                 DAT_ffffff80089b6a80;
          }
          FUN_ffffff8008092d00(param_1 + 0xf);
          lVar26 = tpidr_el1;
          lVar22 = *(long *)(lVar22 + 0x1070) + 0x24;
          *(int *)(lVar22 + lVar26) = *(int *)(lVar22 + lVar26) + 1;
          FUN_ffffff80086842b0(&DAT_ffffff80089bd800);
          return 0;
        }
        iVar8 = FUN_ffffff80084f9280();
        if (iVar8 != 0) {
          uVar23 = 0xffffffe8;
          FUN_ffffff80080fcfec(&DAT_ffffff80087e5e00);
          goto LAB_ffffff800851cba4;
        }
      }
      else {
        uVar21 = *(uint *)(param_1 + 0x16);
        lVar27 = *(long *)(lVar22 + 0x28);
        lVar22 = (ulong)uVar21 * 0x18;
        uVar13 = *(uint *)(lVar27 + lVar22);
        if ((uVar13 == 0) || (*(byte *)(lVar3 + (ulong)uVar21 + 0x10) < uVar13))
        goto LAB_ffffff800851ca30;
        lVar26 = *(long *)(lVar26 + 0xb0);
        if (lVar26 == 0) {
          lVar18 = 0;
        }
        else {
          lVar18 = lVar26 + (ulong)*(ushort *)(lVar26 + 0x10);
          if (*(ushort *)(lVar26 + 0x10) == 0) {
            lVar18 = 0;
          }
        }
        plVar24 = *(long **)(lVar18 + 8);
        if (plVar24 != (long *)0x0) {
          plVar25 = (long *)0x0;
          do {
            if (uVar21 == *(uint *)(plVar24 + 0x16)) {
              plVar25 = plVar24;
            }
            plVar24 = (long *)*plVar24;
          } while (plVar24 != (long *)0x0);
          if (plVar25 != (long *)0x0) {
            iVar8 = FUN_ffffff80080919a8(plVar25 + 0xf);
            if (iVar8 != 0) {
              FUN_ffffff800851c0e0(plVar25,0,0);
              FUN_ffffff800851c088(plVar25);
            }
            if ((uint)*(byte *)(lVar3 + (ulong)*(uint *)(param_1 + 0x16) + 0x10) <
                *(uint *)(lVar27 + lVar22)) goto LAB_ffffff800851ca30;
          }
        }
      }
      uVar23 = 0xffffffe8;
      goto LAB_ffffff800851cba4;
    }
  }
  uVar23 = 0xffffff94;
LAB_ffffff800851cba4:
  FUN_ffffff80086842b0(&DAT_ffffff80089bd800);
  return uVar23;
}

