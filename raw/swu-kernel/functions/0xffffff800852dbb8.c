// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff800852dbb8
// address: 0xffffff800852dbb8
// body: available
// range: 0xffffff800852dbb8-0xffffff800852dd0b inclusive
// range: 0xffffff800852dd10-0xffffff800852debb inclusive
// range: 0xffffff800852dec0-0xffffff800852decb inclusive
// range: 0xffffff800852ded0-0xffffff800852dfcb inclusive
// range: 0xffffff800852dfd0-0xffffff800852dffb inclusive
// range: 0xffffff800852e000-0xffffff800852e043 inclusive
// range: 0xffffff800852e048-0xffffff800852e12b inclusive
// range: 0xffffff800852e130-0xffffff800852e14b inclusive
// range: 0xffffff800852e150-0xffffff800852e163 inclusive
// range: 0xffffff800852e168-0xffffff800852e4f3 inclusive
// range: 0xffffff800852e4f8-0xffffff800852e64f inclusive
// range: 0xffffff800852e654-0xffffff800852e67b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800852dbb8(long param_1,long *param_2,undefined4 param_3)

{
  long *plVar1;
  int iVar2;
  ushort uVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  bool bVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  code *pcVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  long *plVar18;
  long lVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  long lVar22;
  int *piVar24;
  int *piVar23;
  uint uVar25;
  long lVar26;
  uint uVar27;
  long lVar28;
  undefined8 *puVar29;
  long lVar30;
  undefined8 *puVar31;
  ushort local_40;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined2 local_8;
  ushort local_6;
  
  FUN_ffffff8008014090();
  lVar30 = tpidr_el1;
  lVar15 = *(long *)(param_1 + 0x188) + 0x88;
  *(long *)(lVar15 + lVar30) = *(long *)(lVar15 + lVar30) + 1;
  if ((code *)param_2[0xc] == (code *)0x0) {
    if (param_2[3] != 0) {
                    /* WARNING: Does not return */
      pcVar11 = (code *)SoftwareBreakpoint(0x800,0xffffff800852decc);
      (*pcVar11)();
    }
  }
  else {
    (*(code *)param_2[0xc])(param_2);
    param_2[3] = 0;
    param_2[0xc] = 0;
  }
  lVar15 = param_2[0x18] + (ulong)*(ushort *)((long)param_2 + 0xb4);
  local_8 = *(undefined2 *)(lVar15 + 4);
  local_18 = *(undefined4 *)(lVar15 + 0xc);
  uStack_14 = *(undefined4 *)(lVar15 + 0x10);
  uStack_c = 0;
  local_6 = (ushort)*(byte *)(lVar15 + 9);
  local_10 = param_3;
  lVar15 = FUN_ffffff800857a310(param_1 + 0x380,&local_18);
  if (lVar15 == 0) {
    lVar30 = tpidr_el1;
    lVar15 = *(long *)(param_1 + 0x188) + 0x98;
    *(long *)(lVar15 + lVar30) = *(long *)(lVar15 + lVar30) + 1;
    FUN_ffffff80084c9b70(param_2);
    return -0xc;
  }
  FUN_ffffff8008683b40(lVar15 + 0x68);
  if ((*(byte *)(lVar15 + 0xa0) >> 2 & 1) != 0) {
    iVar13 = -2;
    goto LAB_ffffff800852dcd0;
  }
  lVar30 = *(long *)(lVar15 + 0xa8);
  if ((*(ushort *)((long)param_2 + 0x3c) >> 3 & 1) == 0) {
    uVar25 = *(uint *)(lVar30 + 0x14);
    if (*(long *)(lVar15 + 0xd0) != 0 && uVar25 != 0) {
      piVar23 = (int *)(*(long *)(lVar15 + 0xd0) + 0x88);
      iVar13 = *(int *)(lVar15 + 200);
      Hint_Prefetch(piVar23,2,0,1);
      do {
        iVar14 = *piVar23 + 1;
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar23,0x10);
        if (bVar7) {
          *piVar23 = iVar14;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      DataMemoryBarrier(2,3);
      *(int *)(lVar15 + 200) = iVar14;
      if ((*(long *)(lVar15 + 0x80) != 0) && (uVar25 < (uint)(iVar14 - iVar13))) {
        lVar28 = tpidr_el1;
        lVar26 = *(long *)(*(long *)(lVar15 + 0xa8) + -0x1f8) + 0x98;
        *(long *)(lVar26 + lVar28) = *(long *)(lVar26 + lVar28) + 1;
        iVar13 = FUN_ffffff8008092968
                           (lVar15 + 0x38,
                            *(int *)(*(long *)(lVar15 + 0xa8) + 0x10) + DAT_ffffff80089b6a80);
        if (iVar13 == 0) {
          piVar23 = (int *)(lVar15 + 0x6c);
          Hint_Prefetch(piVar23,2,0,1);
          do {
            cVar6 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(piVar23,0x10);
            if (bVar7) {
              *piVar23 = *piVar23 + 1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          iVar13 = -0x6e;
          FUN_ffffff8008579c60(lVar15);
          goto LAB_ffffff800852dcd0;
        }
        uVar16 = FUN_ffffff800852d688(lVar15 + 0x78);
        plVar18 = (long *)(*(long *)(lVar15 + 0xa8) + 0x180);
        Hint_Prefetch(plVar18,2,0,1);
        do {
          cVar6 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(plVar18,0x10);
          if (bVar7) {
            *plVar18 = *plVar18 - (uVar16 & 0xffffffff);
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        *(undefined1 *)(lVar15 + 0xa0) = 0;
        *(undefined1 *)(lVar15 + 0xc0) = 0;
        *(undefined8 *)(lVar15 + 0x70) = 0;
        *(undefined8 *)(lVar15 + 0x78) = 0;
        *(undefined8 *)(lVar15 + 0x80) = 0;
        *(undefined8 *)(lVar15 + 0x88) = 0;
        *(undefined4 *)(lVar15 + 0x98) = 0;
        *(undefined4 *)(lVar15 + 0x9c) = 0;
        *(undefined4 *)(lVar15 + 0xc4) = 0;
      }
    }
  }
  lVar26 = param_2[0x18] + (ulong)*(ushort *)((long)param_2 + 0xb4);
  uVar27 = *(byte *)(param_2[0x18] + (ulong)*(ushort *)((long)param_2 + 0xb4)) & 0xf;
  iVar14 = uVar27 * 4;
  bVar4 = *(byte *)(lVar26 + 1);
  uVar25 = (uint)*(ushort *)(lVar26 + 6) << 8;
  uVar10 = (uint)(byte)(*(ushort *)(lVar26 + 6) >> 8) | uVar25 & 0x1fff;
  uVar9 = uVar10 * 8;
  uVar27 = (uVar9 - ((int)lVar26 - (int)param_2[0x19])) + (int)param_2[0xf] + uVar27 * -4;
  if (((uVar25 & 0xffff) >> 0xd & 1) == 0) {
    if (((int)*(uint *)(lVar15 + 0x98) <= (int)uVar27) &&
       ((*(byte *)(lVar15 + 0xa0) & 2) == 0 || uVar27 == *(uint *)(lVar15 + 0x98))) {
      *(uint *)(lVar15 + 0x98) = uVar27;
      *(byte *)(lVar15 + 0xa0) = *(byte *)(lVar15 + 0xa0) | 2;
      goto LAB_ffffff800852dd40;
    }
LAB_ffffff800852dccc:
    iVar13 = -0x16;
  }
  else {
    if ((uVar27 & 7) != 0) {
      uVar27 = uVar27 & 0xfffffff8;
      if ((*(byte *)((long)param_2 + 0x89) & 3) != 1) {
        *(byte *)((long)param_2 + 0x89) = *(byte *)((long)param_2 + 0x89) & 0xfc;
      }
    }
    if (*(int *)(lVar15 + 0x98) < (int)uVar27) {
      if ((*(byte *)(lVar15 + 0xa0) >> 1 & 1) != 0) goto LAB_ffffff800852dccc;
      *(uint *)(lVar15 + 0x98) = uVar27;
    }
LAB_ffffff800852dd40:
    if (uVar9 == uVar27) goto LAB_ffffff800852dccc;
    lVar26 = param_2[0x19];
    uVar12 = *(uint *)(param_2 + 0xf);
    uVar25 = iVar14 + (((int)param_2[0x18] + (uint)*(ushort *)((long)param_2 + 0xb4)) - (int)lVar26)
    ;
    if (uVar12 < uVar25) {
LAB_ffffff800852e130:
      iVar13 = -0xc;
    }
    else {
      uVar8 = uVar12 - *(int *)((long)param_2 + 0x7c);
      if (uVar8 < uVar25) {
        lVar26 = FUN_ffffff80084cd3d0(param_2,uVar25 - uVar8);
        if (lVar26 == 0) goto LAB_ffffff800852e130;
        uVar12 = *(uint *)(param_2 + 0xf);
        lVar26 = param_2[0x19];
      }
      *(uint *)(param_2 + 0xf) = uVar12 - uVar25;
      param_2[0x19] = lVar26 + (ulong)uVar25;
      if (lVar26 + (ulong)uVar25 == 0) goto LAB_ffffff800852e130;
      if ((uVar12 - uVar25 <= uVar27 + uVar10 * -8) ||
         (iVar13 = FUN_ffffff80084cd108(param_2), iVar13 == 0)) {
        lVar26 = param_2[4];
        lVar28 = *(long *)(lVar15 + 0x80);
        if (lVar28 == 0) {
LAB_ffffff800852e0f0:
          lVar30 = *(long *)(lVar15 + 0x88);
          if (lVar30 == 0) {
            *param_2 = 0;
            param_2[1] = 0;
            param_2[2] = 0;
            *(long **)(lVar15 + 0x78) = param_2;
          }
          else {
            *param_2 = lVar30;
            param_2[1] = 0;
            param_2[2] = 0;
            *(long **)(lVar30 + 8) = param_2;
          }
          FUN_ffffff8008277498(param_2,lVar15 + 0x78);
          param_2[8] = 0;
          *(int *)(param_2 + 9) = (int)param_2[0xf];
          *(long **)(lVar15 + 0x80) = param_2;
          *(long **)(lVar15 + 0x88) = param_2;
        }
        else {
          uVar25 = *(int *)(lVar28 + 0x18) + *(int *)(lVar28 + 0x78);
          if (uVar25 < uVar27) {
            if (uVar9 < uVar25) {
LAB_ffffff800852e0c4:
              iVar13 = -0x16;
              FUN_ffffff8008579c60(lVar15);
              lVar26 = tpidr_el1;
              lVar30 = *(long *)(lVar30 + -0x1f8) + 0x120;
              *(long *)(lVar30 + lVar26) = *(long *)(lVar30 + lVar26) + 1;
              goto LAB_ffffff800852dcd0;
            }
            if (uVar9 != uVar25) goto LAB_ffffff800852e0f0;
            *param_2 = (long)param_2;
            param_2[8] = 0;
            *(int *)(*(long *)(lVar15 + 0x88) + 0x48) =
                 *(int *)(*(long *)(lVar15 + 0x88) + 0x48) + (int)param_2[0xf];
            *(long **)(*(long *)(lVar15 + 0x80) + 0x40) = param_2;
            *(long **)(lVar15 + 0x80) = param_2;
          }
          else {
            plVar18 = (long *)(lVar15 + 0x78);
            do {
              while( true ) {
                lVar17 = *plVar18;
                iVar13 = *(int *)(lVar17 + 0x18);
                if (iVar13 < (int)uVar27) break;
                plVar18 = (long *)(lVar17 + 0x10);
                if (*(long *)(lVar17 + 0x10) == 0) goto LAB_ffffff800852e06c;
              }
              iVar2 = iVar13 + *(int *)(lVar17 + 0x48);
              if ((int)uVar9 < iVar2) {
                if ((int)uVar9 < iVar13 || iVar2 < (int)uVar27) goto LAB_ffffff800852e0c4;
                goto LAB_ffffff800852dccc;
              }
              plVar18 = (long *)(lVar17 + 8);
            } while (*(long *)(lVar17 + 8) != 0);
LAB_ffffff800852e06c:
            param_2[8] = 0;
            *(int *)(param_2 + 9) = (int)param_2[0xf];
            *param_2 = lVar17;
            param_2[1] = 0;
            param_2[2] = 0;
            *plVar18 = (long)param_2;
            FUN_ffffff8008277498(param_2);
          }
        }
        if (lVar26 != 0) {
          *(undefined4 *)(lVar15 + 0xc4) = *(undefined4 *)(lVar26 + 0x128);
        }
        *(uint *)(param_2 + 3) = uVar9;
        *(long *)(lVar15 + 0x90) = param_2[2];
        lVar30 = param_2[0xf];
        *(byte *)(lVar15 + 0xc0) = (byte)(1 << (ulong)(bVar4 & 3)) | *(byte *)(lVar15 + 0xc0);
        *(int *)(lVar15 + 0x9c) = *(int *)(lVar15 + 0x9c) + (int)lVar30;
        uVar25 = *(uint *)(param_2 + 0x1a);
        plVar18 = (long *)(*(long *)(lVar15 + 0xa8) + 0x180);
        Hint_Prefetch(plVar18,2,0,1);
        do {
          cVar6 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(plVar18,0x10);
          if (bVar7) {
            *plVar18 = *plVar18 + (ulong)uVar25;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        if (uVar10 == 0) {
          bVar4 = *(byte *)(lVar15 + 0xa0) | 1;
          *(byte *)(lVar15 + 0xa0) = bVar4;
        }
        else {
          bVar4 = *(byte *)(lVar15 + 0xa0);
        }
        uVar25 = iVar14 + (int)param_2[0xf];
        if (*(ushort *)(lVar15 + 0xa2) < uVar25) {
          *(short *)(lVar15 + 0xa2) = (short)uVar25;
        }
        if (((*(ushort *)(param_2[0x18] + (ulong)*(ushort *)((long)param_2 + 0xb4) + 6) >> 6 & 1) !=
             0) && (*(ushort *)(lVar15 + 0xc2) < uVar25)) {
          *(short *)(lVar15 + 0xc2) = (short)uVar25;
        }
        if ((bVar4 != 3) || (*(int *)(lVar15 + 0x9c) != *(int *)(lVar15 + 0x98))) {
          uVar16 = param_2[0xb];
          iVar13 = -0x73;
          if (uVar16 != 0) {
            if ((uVar16 & 1) == 0) {
              FUN_ffffff80084ec600(uVar16 & 0xfffffffffffffffe);
            }
            iVar13 = -0x73;
            param_2[0xb] = 0;
          }
          goto LAB_ffffff800852dcdc;
        }
        lVar17 = param_2[0xb];
        lVar30 = lVar15 + 0x78;
        param_2[0xb] = 0;
        lVar22 = *(long *)(lVar15 + 0xa8);
        plVar18 = (long *)FUN_ffffff8008277c00(lVar30);
        FUN_ffffff8008579c60(lVar15);
        bVar4 = (&DAT_ffffff8008706d40)[(int)(uint)*(byte *)(lVar15 + 0xc0)];
        if (bVar4 == 0xff) {
          iVar13 = -0x16;
LAB_ffffff800852e594:
          lVar26 = tpidr_el1;
          lVar30 = *(long *)(lVar22 + -0x1f8) + 0x98;
          *(long *)(lVar30 + lVar26) = *(long *)(lVar30 + lVar26) + 1;
        }
        else {
          if (param_2 != plVar18) {
            lVar19 = FUN_ffffff80084ca6c8(param_2,0x2080020);
            if (lVar19 != 0) {
              *(long *)(lVar19 + 0x40) = param_2[8];
              if (param_2 == (long *)*param_2) {
                *(long *)(lVar28 + 0x40) = lVar19;
              }
              else {
                FUN_ffffff8008277c50(param_2,lVar19,lVar30);
              }
              if (param_2 == *(long **)(lVar15 + 0x80)) {
                *(long *)(lVar15 + 0x80) = lVar19;
              }
              FUN_ffffff80084ca330(param_2,plVar18);
              param_2[8] = plVar18[8];
              FUN_ffffff8008277c50(plVar18,param_2,lVar30);
              FUN_ffffff80084c9e90(plVar18);
              plVar18 = param_2;
              goto LAB_ffffff800852e240;
            }
LAB_ffffff800852e590:
            iVar13 = -0xc;
            goto LAB_ffffff800852e594;
          }
LAB_ffffff800852e240:
          if ((int)plVar18[3] != 0) {
                    /* WARNING: Does not return */
            pcVar11 = (code *)SoftwareBreakpoint(0x800,0xffffff800852e650);
            (*pcVar11)();
          }
          lVar28 = plVar18[0x18];
          iVar13 = (*(byte *)(lVar28 + (ulong)*(ushort *)((long)plVar18 + 0xb4)) & 0xf) * 4 +
                   *(int *)(lVar15 + 0x98);
          if (0xffff < iVar13) {
            iVar14 = FUN_ffffff80084f9280();
            iVar13 = -7;
            if (iVar14 != 0) {
              FUN_ffffff80080fcfec(&DAT_ffffff80087e6e50,lVar15 + 8);
            }
            goto LAB_ffffff800852e594;
          }
          if ((*(byte *)((long)plVar18 + 0x86) & 1) == 0) {
            uVar16 = (ulong)*(uint *)((long)plVar18 + 0xbc);
          }
          else {
            uVar16 = (ulong)*(uint *)((long)plVar18 + 0xbc);
            if ((*(uint *)(lVar28 + uVar16 + 0x20) & 0xffff) != 1) {
              iVar14 = FUN_ffffff80084ccbc8(plVar18,0,0,0x2080020);
              if (iVar14 != 0) goto LAB_ffffff800852e590;
              uVar16 = (ulong)*(uint *)((long)plVar18 + 0xbc);
              lVar28 = plVar18[0x18];
            }
          }
          if (*(long *)(lVar28 + uVar16 + 8) == 0) {
            puVar20 = (undefined8 *)(lVar28 + uVar16 + 8);
          }
          else {
            puVar20 = (undefined8 *)FUN_ffffff80084cc840(0,0x2080020,0,0xffffffff);
            if (puVar20 == (undefined8 *)0x0) goto LAB_ffffff800852e590;
            *(undefined8 *)(puVar20[0x18] + (ulong)*(uint *)((long)puVar20 + 0xbc) + 8) =
                 *(undefined8 *)(plVar18[0x18] + (ulong)*(uint *)((long)plVar18 + 0xbc) + 8);
            *(undefined8 *)(plVar18[0x18] + (ulong)*(uint *)((long)plVar18 + 0xbc) + 8) = 0;
            lVar28 = plVar18[0x18] + (ulong)*(uint *)((long)plVar18 + 0xbc);
            uVar25 = (uint)*(byte *)(plVar18[0x18] + (ulong)*(uint *)((long)plVar18 + 0xbc));
            if (uVar25 == 0) {
              iVar14 = 0;
            }
            else {
              iVar14 = 0;
              piVar23 = (int *)(lVar28 + 0x3c);
              do {
                piVar24 = piVar23 + 4;
                iVar14 = iVar14 + *piVar23;
                piVar23 = piVar24;
              } while (piVar24 != (int *)(lVar28 + (ulong)(uVar25 - 1) * 0x10 + 0x4c));
            }
            iVar14 = *(int *)((long)plVar18 + 0x7c) - iVar14;
            *(int *)(puVar20 + 0xf) = iVar14;
            *(int *)((long)puVar20 + 0x7c) = iVar14;
            *(int *)(plVar18 + 0x1a) = (int)plVar18[0x1a] + *(int *)(puVar20 + 0x1a);
            *(undefined4 *)((long)puVar20 + 0x8c) = 0;
            uVar25 = *(uint *)(puVar20 + 0x1a);
            *(byte *)((long)puVar20 + 0x89) =
                 *(byte *)((long)puVar20 + 0x89) & 0xfc | *(byte *)((long)plVar18 + 0x89) & 3;
            plVar1 = (long *)(*(long *)(lVar15 + 0xa8) + 0x180);
            Hint_Prefetch(plVar1,2,0,1);
            do {
              cVar6 = '\x01';
              bVar7 = (bool)ExclusiveMonitorPass(plVar1,0x10);
              if (bVar7) {
                *plVar1 = *plVar1 + (ulong)uVar25;
                cVar6 = ExclusiveMonitorsStatus();
              }
            } while (cVar6 != '\0');
            *(undefined8 **)(plVar18[0x18] + (ulong)*(uint *)((long)plVar18 + 0xbc) + 8) = puVar20;
            lVar28 = plVar18[0x18];
          }
          FUN_ffffff80084d0e60
                    (plVar18,(int)plVar18[0x19] -
                             ((int)lVar28 + (uint)*(ushort *)((long)plVar18 + 0xb4)));
          puVar31 = (undefined8 *)plVar18[8];
          puVar21 = (undefined8 *)FUN_ffffff8008277dd0(plVar18);
          FUN_ffffff8008277638(plVar18,lVar30);
          while (puVar29 = puVar21, puVar29 != (undefined8 *)0x0 || puVar31 != (undefined8 *)0x0) {
            for (; puVar31 != (undefined8 *)0x0; puVar31 = (undefined8 *)puVar31[8]) {
              *puVar20 = puVar31;
              *puVar31 = 0;
              puVar31[1] = 0;
              puVar31[2] = 0;
              puVar31[3] = 0;
              *(int *)((long)plVar18 + 0x7c) =
                   *(int *)((long)plVar18 + 0x7c) + *(int *)(puVar31 + 0xf);
              bVar5 = *(byte *)((long)plVar18 + 0x89);
              *(int *)(plVar18 + 0xf) = (int)plVar18[0xf] + *(int *)(puVar31 + 0xf);
              if (((bVar5 ^ *(byte *)((long)puVar31 + 0x89)) & 3) == 0) {
                if ((bVar5 & 3) == 2) {
                  uVar25 = *(uint *)((long)puVar31 + 0x8c) + *(int *)((long)plVar18 + 0x8c);
                  if (uVar25 < *(uint *)((long)puVar31 + 0x8c)) {
                    uVar25 = uVar25 + 1;
                  }
                  *(uint *)((long)plVar18 + 0x8c) = uVar25;
                }
              }
              else {
                *(byte *)((long)plVar18 + 0x89) = bVar5 & 0xfc;
              }
              *(int *)(plVar18 + 0x1a) = (int)plVar18[0x1a] + *(int *)(puVar31 + 0x1a);
              puVar20 = puVar31;
            }
            if (puVar29 == (undefined8 *)0x0) {
              puVar21 = (undefined8 *)0x0;
            }
            else {
              puVar21 = (undefined8 *)FUN_ffffff8008277dd0(puVar29);
              FUN_ffffff8008277638(puVar29,lVar30);
            }
            puVar31 = puVar29;
          }
          uVar25 = *(uint *)(plVar18 + 0x1a);
          plVar1 = (long *)(*(long *)(lVar15 + 0xa8) + 0x180);
          Hint_Prefetch(plVar1,2,0,1);
          do {
            cVar6 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar7) {
              *plVar1 = *plVar1 - (ulong)uVar25;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          *puVar20 = 0;
          *plVar18 = 0;
          plVar18[1] = 0;
          plVar18[4] = lVar26;
          local_40 = (ushort)iVar13;
          plVar18[2] = *(long *)(lVar15 + 0x90);
          uVar3 = *(ushort *)(lVar15 + 0xc2);
          if (*(ushort *)(lVar15 + 0xc2) < *(ushort *)(lVar15 + 0xa2)) {
            uVar3 = *(ushort *)(lVar15 + 0xa2);
          }
          *(ushort *)((long)plVar18 + 0x3e) = uVar3;
          lVar30 = plVar18[0x18] + (ulong)*(ushort *)((long)plVar18 + 0xb4);
          *(ushort *)(lVar30 + 2) = local_40 >> 8 | local_40 << 8;
          *(byte *)(lVar30 + 1) = bVar4 | *(byte *)(lVar30 + 1);
          if (*(short *)(lVar15 + 0xc2) == *(short *)(lVar15 + 0xa2)) {
            *(ushort *)((long)plVar18 + 0x3c) = *(ushort *)((long)plVar18 + 0x3c) | 0x40;
            *(undefined2 *)(lVar30 + 6) = 0x40;
          }
          else {
            *(undefined2 *)(lVar30 + 6) = 0;
          }
          FUN_ffffff8008530198();
          iVar13 = 0;
          lVar26 = tpidr_el1;
          lVar30 = *(long *)(lVar22 + -0x1f8) + 0x90;
          *(long *)(lVar30 + lVar26) = *(long *)(lVar30 + lVar26) + 1;
          *(undefined8 *)(lVar15 + 0x70) = 0;
          *(undefined8 *)(lVar15 + 0x78) = 0;
          *(undefined8 *)(lVar15 + 0x80) = 0;
          *(undefined8 *)(lVar15 + 0x88) = 0;
        }
        param_2[0xb] = lVar17;
        goto LAB_ffffff800852dcdc;
      }
    }
  }
LAB_ffffff800852dcd0:
  FUN_ffffff80084c9b70(param_2);
LAB_ffffff800852dcdc:
  FUN_ffffff8008683fb8(lVar15 + 0x68);
  FUN_ffffff800852d708(lVar15);
  return iVar13;
}

