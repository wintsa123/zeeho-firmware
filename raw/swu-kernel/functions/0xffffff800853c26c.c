// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff800853c26c
// address: 0xffffff800853c26c
// body: available
// range: 0xffffff800853c26c-0xffffff800853c3a3 inclusive
// range: 0xffffff800853c3a8-0xffffff800853c593 inclusive
// range: 0xffffff800853c598-0xffffff800853c6cb inclusive
// range: 0xffffff800853c6d0-0xffffff800853c6eb inclusive
// range: 0xffffff800853c6f0-0xffffff800853c713 inclusive
// range: 0xffffff800853c720-0xffffff800853c7fb inclusive
// range: 0xffffff800853c800-0xffffff800853c83b inclusive
// range: 0xffffff800853c840-0xffffff800853c8c3 inclusive
// range: 0xffffff800853c8c8-0xffffff800853c9ab inclusive
// range: 0xffffff800853c9b0-0xffffff800853ca1b inclusive
// range: 0xffffff800853ca20-0xffffff800853ca33 inclusive
// range: 0xffffff800853ca38-0xffffff800853cb4b inclusive
// range: 0xffffff800853cb50-0xffffff800853cc57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800853c26c
                (long param_1,long param_2,ulong param_3,int param_4,uint param_5,undefined8 param_6
                )

{
  uint *puVar1;
  int iVar2;
  ushort uVar3;
  char cVar4;
  bool bVar5;
  ulong *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  code *pcVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  long *plVar17;
  long *plVar18;
  int iVar19;
  long *plVar20;
  int *piVar21;
  int local_2c;
  long local_18;
  int local_c;
  long local_8;
  
  FUN_ffffff8008014090();
  iVar19 = (int)param_3;
  if ((param_5 >> 0xd & 1) != 0) {
    uVar14 = FUN_ffffff800856cc00(param_1,param_2,param_3 & 0xffffffff,param_6);
    return uVar14;
  }
  if (((((*(int *)(param_1 + 0xe4) != 0) && (*(int *)(param_1 + 0xe0) != 0)) &&
       (puVar6 = (ulong *)sp_el0, ((uint)*puVar6 >> 1 & 1) == 0)) &&
      (((*puVar6 & 1) == 0 && (*(long *)(param_1 + 0xa8) == param_1 + 0xa8)))) &&
     (*(char *)(param_1 + 0x12) == '\x01')) {
    FUN_ffffff80084e09a0(param_1,param_4);
  }
  FUN_ffffff80084c5920(param_1,0);
  if (*(char *)(param_1 + 0x12) == '\n') {
LAB_ffffff800853ca14:
    param_3 = 0xffffff95;
    goto LAB_ffffff800853c940;
  }
  if (param_4 != 0) {
    local_8 = 0;
    if ((param_5 & 1) == 0) goto LAB_ffffff800853c310;
LAB_ffffff800853c79c:
    if ((((uint)*(undefined8 *)(param_1 + 0x60) >> 2 & 1) != 0) ||
       (uVar3 = *(ushort *)(param_1 + 0x5d0), (uVar3 & 0xfbff) == 0)) {
LAB_ffffff800853cac8:
      param_3 = 0xffffffea;
      goto LAB_ffffff800853c940;
    }
    if ((*(char *)(param_1 + 0x12) == '\a') &&
       (((uint)*(undefined8 *)(param_1 + 0x60) >> 1 & 1) == 0)) goto LAB_ffffff800853ca14;
    if ((uVar3 >> 8 & 1) != 0) {
      local_c = CONCAT31(local_c._1_3_,(char)uVar3);
      if ((param_5 >> 1 & 1) == 0) {
        *(undefined2 *)(param_1 + 0x5d0) = 0x400;
      }
      param_3 = param_3 & 0xffffffff;
      uVar12 = *(uint *)(param_2 + 0x48);
      *(uint *)(param_2 + 0x48) = uVar12 | 1;
      if (iVar19 < 1) {
        *(uint *)(param_2 + 0x48) = uVar12 | 0x21;
      }
      else if (((param_5 >> 5 & 1) == 0) &&
              (lVar15 = FUN_ffffff80082828c0(&local_c,1,param_2 + 0x10), lVar15 != 1)) {
        param_3 = 0xfffffff2;
      }
      else {
        param_3 = 1;
      }
      goto LAB_ffffff800853c940;
    }
    if (*(char *)(param_1 + 0x12) != '\a') {
      uVar12 = 0xfffffff5;
      if ((*(byte *)(param_1 + 0x222) & 1) != 0) {
        uVar12 = 0;
      }
      param_3 = (ulong)uVar12;
      goto LAB_ffffff800853c940;
    }
LAB_ffffff800853cb50:
    param_3 = 0;
LAB_ffffff800853c940:
    FUN_ffffff80084c63a8(param_1);
    return param_3;
  }
  local_8 = *(long *)(param_1 + 0x1d8);
  if ((param_5 & 1) != 0) goto LAB_ffffff800853c79c;
LAB_ffffff800853c310:
  if ((*(byte *)(param_1 + 0x58b) >> 6 & 1) == 0) {
    piVar21 = (int *)(param_1 + 0x4e4);
    if ((param_5 >> 1 & 1) == 0) goto joined_r0xffffff800853c834;
  }
  else {
    if ((param_5 >> 1 & 1) == 0) {
      param_3 = 0xffffffff;
      goto LAB_ffffff800853c940;
    }
    if (*(char *)(param_1 + 0x58c) == '\x02') {
      plVar18 = *(long **)(param_1 + 0x130);
      if (plVar18 != (long *)(param_1 + 0x130)) {
        uVar12 = 0;
        do {
          uVar13 = FUN_ffffff80084d21a0(plVar18,0,param_2 + 0x10,(int)plVar18[0xf]);
          param_3 = (ulong)uVar13;
          if (uVar13 != 0) goto LAB_ffffff800853c940;
          plVar17 = plVar18 + 0xf;
          plVar18 = (long *)*plVar18;
          uVar12 = uVar12 + (int)*plVar17;
        } while ((long *)(param_1 + 0x130) != plVar18);
        param_3 = (ulong)uVar12;
        goto LAB_ffffff800853c940;
      }
      goto LAB_ffffff800853cb50;
    }
    if (*(char *)(param_1 + 0x58c) == '\0') goto LAB_ffffff800853cac8;
  }
  piVar21 = &local_c;
  local_c = *(int *)(param_1 + 0x4e4);
joined_r0xffffff800853c834:
  if ((param_5 >> 8 & 1) == 0) {
    if (*(int *)(param_1 + 0x17c) < iVar19) {
      iVar19 = *(int *)(param_1 + 0x17c);
    }
  }
  if (iVar19 == 0) {
    iVar19 = 1;
  }
  uVar12 = 0;
  local_2c = 0;
  local_18 = 0;
  do {
    if ((*(short *)(param_1 + 0x5d0) != 0) && (*(int *)(param_1 + 0x6f8) == *piVar21)) {
      if (uVar12 == 0) {
        puVar6 = (ulong *)sp_el0;
        if ((*puVar6 & 1) == 0) goto LAB_ffffff800853c368;
        uVar12 = 0xfffffff5;
        if (local_8 != 0) {
LAB_ffffff800853c760:
          uVar12 = 0xfffffffc;
          if (local_8 == 0x7fffffffffffffff) {
            uVar12 = 0xfffffe00;
          }
        }
      }
      goto LAB_ffffff800853c4c8;
    }
LAB_ffffff800853c368:
    plVar18 = (long *)(param_1 + 0xa8);
    plVar17 = *(long **)(param_1 + 0xb0);
    plVar20 = *(long **)(param_1 + 0xa8);
    if (plVar18 == plVar17) {
      plVar17 = (long *)0x0;
    }
    if (plVar18 != plVar20) {
      iVar2 = (int)plVar20[5];
      iVar11 = *piVar21;
      uVar13 = iVar11 - iVar2;
      plVar17 = plVar20;
      if ((int)uVar13 < 0) {
LAB_ffffff800853c6d4:
        FUN_ffffff80080fcfec
                  (s_TCP_recvmsg_seq___bug__copied__X_ffffff80087e6f90,iVar11,iVar2,
                   *(undefined4 *)(param_1 + 0x4e0),param_5);
                    /* WARNING: Does not return */
        pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff800853c6ec);
        (*pcVar9)();
      }
      do {
        if ((*(byte *)((long)plVar17 + 0x34) >> 1 & 1) == 0) {
          uVar10 = *(uint *)(plVar17 + 0xf);
          if (uVar10 <= uVar13) goto LAB_ffffff800853c3b4;
LAB_ffffff800853c40c:
          uVar16 = (ulong)uVar13;
          uVar14 = param_3;
          if (uVar10 - uVar13 < param_3) {
            uVar14 = (ulong)(uVar10 - uVar13);
          }
          if (*(short *)(param_1 + 0x5d0) == 0) {
LAB_ffffff800853c460:
            uVar13 = (uint)uVar16;
            uVar8 = uVar14;
joined_r0xffffff800853ca6c:
            uVar14 = uVar8;
            if ((param_5 >> 5 & 1) == 0) {
              uVar13 = (uint)uVar16;
              iVar11 = FUN_ffffff80084d21a0(plVar17,uVar16,param_2 + 0x10,uVar14 & 0xffffffff);
              if (iVar11 != 0) {
                if (uVar12 == 0) {
                  uVar12 = 0xfffffff2;
                }
                goto LAB_ffffff800853c4c8;
              }
            }
            uVar12 = uVar12 + (int)uVar14;
            param_3 = param_3 - uVar14;
            *piVar21 = *piVar21 + (int)uVar14;
            FUN_ffffff8008544f10(param_1);
            uVar16 = (ulong)uVar13;
          }
          else {
            uVar10 = *(int *)(param_1 + 0x6f8) - *piVar21;
            if (uVar14 <= uVar10) goto LAB_ffffff800853c460;
            uVar8 = (ulong)uVar10;
            if (uVar10 != 0) goto joined_r0xffffff800853ca6c;
            if (((uint)*(undefined8 *)(param_1 + 0x60) >> 2 & 1) != 0) goto LAB_ffffff800853c460;
            uVar14 = uVar14 - 1;
            *piVar21 = *piVar21 + 1;
            local_2c = local_2c + 1;
            uVar16 = (ulong)(uVar13 + 1);
            if (uVar14 != 0) goto LAB_ffffff800853c460;
          }
          if ((((*(short *)(param_1 + 0x5d0) != 0) &&
               (*(int *)(param_1 + 0x6f8) - *(int *)(param_1 + 0x4e4) < 0)) &&
              (*(undefined2 *)(param_1 + 0x5d0) = 0, *(long *)(param_1 + 0x678) == 0)) &&
             ((*(int *)(param_1 + 0x648) != 0 &&
              (*(int *)(param_1 + 0xc0) < *(int *)(param_1 + 0xec))))) {
            uVar13 = *(uint *)(param_1 + 0x564) >> ((ulong)*(byte *)(param_1 + 0x5f5) & 0xf);
            *(uint *)(param_1 + 0x4cc) =
                 (uVar13 | (uint)*(ushort *)(param_1 + 0x4c8) << 0x1a) >> 0x18 |
                 (uVar13 & 0xff0000 | 0x100000) >> 8 | uVar13 << 0x18 | (uVar13 & 0xff00) << 8;
          }
          if (uVar14 + uVar16 < (ulong)*(uint *)(plVar17 + 0xf)) goto joined_r0xffffff800853cac0;
          if ((*(byte *)((long)plVar17 + 0x34) & 1) != 0) {
LAB_ffffff800853c8c8:
            *piVar21 = *piVar21 + 1;
            if ((param_5 & 2) == 0) {
              *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + -1;
              lVar15 = *plVar17;
              plVar18 = (long *)plVar17[1];
              *plVar17 = 0;
              plVar17[1] = 0;
              *(long **)(lVar15 + 8) = plVar18;
              *plVar18 = lVar15;
              FUN_ffffff80084c9e18(plVar17);
            }
            goto LAB_ffffff800853c4c8;
          }
          if ((param_5 & 2) == 0) {
            *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + -1;
            lVar15 = *plVar17;
            plVar18 = (long *)plVar17[1];
            *plVar17 = 0;
            plVar17[1] = 0;
            *(long **)(lVar15 + 8) = plVar18;
            *plVar18 = lVar15;
            FUN_ffffff80084c9e18(plVar17);
          }
          goto joined_r0xffffff800853cac0;
        }
        if (DAT_ffffff80089c2bc1 == '\0') {
          DAT_ffffff80089c2bc1 = '\x01';
          FUN_ffffff80080fcfec(&DAT_ffffff80087e6f30,s_tcp_recvmsg_ffffff80087058c0);
        }
        uVar13 = uVar13 - 1;
        uVar10 = *(uint *)(plVar17 + 0xf);
        if (uVar13 < uVar10) goto LAB_ffffff800853c40c;
LAB_ffffff800853c3b4:
        if ((*(byte *)((long)plVar17 + 0x34) & 1) != 0) goto LAB_ffffff800853c8c8;
        if ((param_5 & 2) == 0) {
          FUN_ffffff80080fcfec
                    (s_TCP_recvmsg_seq___bug_2__copied___ffffff80087e6fd0,*piVar21,(int)plVar17[5],
                     *(undefined4 *)(param_1 + 0x4e0),param_5);
                    /* WARNING: Does not return */
          pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff800853c714);
          (*pcVar9)();
        }
        plVar20 = (long *)*plVar17;
        if (plVar18 == plVar20) break;
        iVar2 = (int)plVar20[5];
        iVar11 = *piVar21;
        uVar13 = iVar11 - iVar2;
        if ((int)uVar13 < 0) goto LAB_ffffff800853c6d4;
        plVar17 = plVar20;
      } while( true );
    }
    if ((iVar19 <= (int)uVar12) && (*(long *)(param_1 + 0xd0) == 0)) goto LAB_ffffff800853c4c8;
    if (uVar12 == 0) {
      uVar13 = (uint)*(undefined8 *)(param_1 + 0x60);
      if ((uVar13 >> 1 & 1) != 0) goto LAB_ffffff800853c4c8;
      if (*(int *)(param_1 + 0x1ac) != 0) {
        puVar1 = (uint *)(param_1 + 0x1ac);
        Hint_Prefetch(puVar1,2,0,1);
        do {
          uVar12 = *puVar1;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(puVar1,0x10);
          if (bVar5) {
            *puVar1 = uVar13 & 2;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        DataMemoryBarrier(2,3);
        uVar12 = -uVar12;
LAB_ffffff800853c4c8:
        if (local_18 != 0) {
          if (*(long *)(param_1 + 0x530) != param_1 + 0x530) {
            if ((int)uVar12 < 1) {
              *(undefined4 *)(param_1 + 0x55c) = 0;
              FUN_ffffff800853b800(param_1);
              *(undefined8 *)(param_1 + 0x548) = 0;
              *(undefined4 *)(param_1 + 0x55c) = 0;
              goto LAB_ffffff800853c560;
            }
            *(int *)(param_1 + 0x55c) = (int)param_3;
            FUN_ffffff800853b800(param_1);
            iVar19 = (int)param_3 - *(int *)(param_1 + 0x55c);
            if (iVar19 != 0) {
              puVar7 = (undefined8 *)sp_el0;
              *(int *)(puVar7 + 2) = *(int *)(puVar7 + 2) + 1;
              lVar15 = tpidr_el1;
              plVar18 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 400) + 0xc0 + lVar15);
              do {
                cVar4 = '\x01';
                bVar5 = (bool)ExclusiveMonitorPass(plVar18,0x10);
                if (bVar5) {
                  *plVar18 = *plVar18 + (long)iVar19;
                  cVar4 = ExclusiveMonitorsStatus();
                }
              } while (cVar4 != '\0');
              iVar11 = *(int *)(puVar7 + 2);
              *(int *)(puVar7 + 2) = iVar11 + -1;
              if ((iVar11 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
                FUN_ffffff800867ff68();
              }
              uVar12 = uVar12 + iVar19;
            }
          }
          *(undefined8 *)(param_1 + 0x548) = 0;
          *(undefined4 *)(param_1 + 0x55c) = 0;
        }
LAB_ffffff800853c560:
        FUN_ffffff800853b228(param_1,uVar12);
        FUN_ffffff80084c63a8(param_1);
        return (ulong)uVar12;
      }
      if ((*(byte *)(param_1 + 0x222) & 1) != 0) goto LAB_ffffff800853c4c8;
      if (*(char *)(param_1 + 0x12) == '\a') {
        uVar12 = 0;
        if ((*(ulong *)(param_1 + 0x60) & 2) == 0) {
          uVar12 = 0xffffff95;
        }
        goto LAB_ffffff800853c4c8;
      }
      if (local_8 == 0) {
        uVar12 = 0xfffffff5;
        goto LAB_ffffff800853c4c8;
      }
      puVar6 = (ulong *)sp_el0;
      if ((*puVar6 & 1) != 0) goto LAB_ffffff800853c760;
    }
    else if ((((*(int *)(param_1 + 0x1ac) != 0) || (*(char *)(param_1 + 0x12) == '\a')) ||
             ((*(byte *)(param_1 + 0x222) & 1) != 0)) ||
            ((local_8 == 0 || (puVar6 = (ulong *)sp_el0, (*puVar6 & 1) != 0))))
    goto LAB_ffffff800853c4c8;
    FUN_ffffff800853b228(param_1,uVar12);
    iVar11 = (int)param_3;
    if ((DAT_ffffff80089c2c9c == 0) && (local_18 == *(long *)(param_1 + 0x548))) {
      if (local_18 == 0) {
        if ((param_5 & 0x22) == 0) {
          *(long *)(param_1 + 0x550) = param_2;
          *(int *)(param_1 + 0x55c) = iVar11;
          local_18 = sp_el0;
          *(long *)(param_1 + 0x548) = local_18;
          if (*(int *)(param_1 + 0x4e4) != *(int *)(param_1 + 0x4e0)) goto LAB_ffffff800853c9d4;
        }
        else {
          *(int *)(param_1 + 0x55c) = iVar11;
        }
      }
      else {
        *(int *)(param_1 + 0x55c) = iVar11;
        if ((*(int *)(param_1 + 0x4e4) != *(int *)(param_1 + 0x4e0)) && ((param_5 & 0x22) == 0)) {
LAB_ffffff800853c9d4:
                    /* WARNING: Does not return */
          pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff800853c9d8);
          (*pcVar9)();
        }
      }
      if (*(long *)(param_1 + 0x530) == param_1 + 0x530) goto LAB_ffffff800853c60c;
LAB_ffffff800853c850:
      FUN_ffffff800853b800(param_1);
      iVar11 = (int)param_3 - *(int *)(param_1 + 0x55c);
      if (iVar11 != 0) {
        puVar7 = (undefined8 *)sp_el0;
        *(int *)(puVar7 + 2) = *(int *)(puVar7 + 2) + 1;
        lVar15 = tpidr_el1;
        plVar18 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 400) + 0xc0 + lVar15);
        do {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(plVar18,0x10);
          if (bVar5) {
            *plVar18 = *plVar18 + (long)iVar11;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        iVar2 = *(int *)(puVar7 + 2);
        *(int *)(puVar7 + 2) = iVar2 + -1;
        if ((iVar2 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
        param_3 = param_3 - (long)iVar11;
        uVar12 = uVar12 + iVar11;
      }
    }
    else {
LAB_ffffff800853c60c:
      if ((int)uVar12 < iVar19) {
        FUN_ffffff80084c6438(param_1,&local_8,plVar17);
      }
      else {
        FUN_ffffff80084c63a8(param_1);
        FUN_ffffff80084c5920(param_1,0);
      }
      if (local_18 != 0) {
        iVar11 = iVar11 - *(int *)(param_1 + 0x55c);
        if (iVar11 != 0) {
          puVar7 = (undefined8 *)sp_el0;
          *(int *)(puVar7 + 2) = *(int *)(puVar7 + 2) + 1;
          lVar15 = tpidr_el1;
          plVar18 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 400) + 0xb8 + lVar15);
          do {
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(plVar18,0x10);
            if (bVar5) {
              *plVar18 = *plVar18 + (long)iVar11;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          iVar2 = *(int *)(puVar7 + 2);
          *(int *)(puVar7 + 2) = iVar2 + -1;
          if ((iVar2 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
            FUN_ffffff800867ff68();
          }
          param_3 = param_3 - (long)iVar11;
          uVar12 = uVar12 + iVar11;
        }
        if ((*(int *)(param_1 + 0x4e0) == *(int *)(param_1 + 0x4e4)) &&
           (*(long *)(param_1 + 0x530) != param_1 + 0x530)) goto LAB_ffffff800853c850;
      }
    }
    if (((param_5 & 2) != 0) && ((local_c - uVar12) - local_2c != *(int *)(param_1 + 0x4e4))) {
      local_c = *(int *)(param_1 + 0x4e4);
    }
joined_r0xffffff800853cac0:
    if (param_3 == 0) goto LAB_ffffff800853c4c8;
  } while( true );
}

