// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff80085307d8
// address: 0xffffff80085307d8
// body: available
// range: 0xffffff80085307d8-0xffffff8008530bd3 inclusive
// range: 0xffffff8008530bd8-0xffffff8008530c43 inclusive
// range: 0xffffff8008530c48-0xffffff8008530cfb inclusive
// range: 0xffffff8008530d00-0xffffff8008530ff7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_ffffff80085307d8(long param_1,long param_2,long *param_3,code *param_4)

{
  uint uVar1;
  ushort uVar2;
  ushort uVar3;
  char cVar4;
  bool bVar5;
  uint uVar6;
  undefined8 *puVar7;
  code *pcVar8;
  ushort uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  ulong uVar14;
  long *plVar15;
  uint uVar16;
  long lVar17;
  long lVar18;
  long *plVar19;
  long lVar20;
  uint uVar21;
  int iVar22;
  ulong uVar23;
  
  FUN_ffffff8008014090();
  uVar23 = param_3[0xb];
  uVar14 = uVar23 & 0xfffffffffffffffe;
  if ((*(byte *)((long)param_3 + 0x89) & 3) == 3) {
    iVar11 = FUN_ffffff80084dc9c8(param_3);
    if (iVar11 != 0) {
LAB_ffffff8008530c4c:
      FUN_ffffff80084c9b70(param_3);
      puVar7 = (undefined8 *)sp_el0;
      *(int *)(puVar7 + 2) = *(int *)(puVar7 + 2) + 1;
      lVar17 = tpidr_el1;
      plVar19 = (long *)(*(long *)(param_1 + 0x188) + 0xa8 + lVar17);
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar19,0x10);
        if (bVar5) {
          *plVar19 = *plVar19 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      iVar12 = *(int *)(puVar7 + 2);
      *(int *)(puVar7 + 2) = iVar12 + -1;
      if (iVar12 + -1 != 0) {
        return iVar11;
      }
      if (((uint)*puVar7 >> 1 & 1) == 0) {
        return iVar11;
      }
      FUN_ffffff800867ff68(iVar11);
      return iVar11;
    }
    uVar14 = param_3[0xb] & 0xfffffffffffffffe;
  }
  uVar2 = *(ushort *)((long)param_3 + 0xb4);
  lVar20 = param_3[0x18];
  lVar17 = lVar20 + (ulong)uVar2;
  lVar18 = lVar20;
  if (((param_2 == 0) || ((1 << (ulong)(*(byte *)(param_2 + 0x12) & 0x1f) & 0xffffefbfU) == 0)) ||
     (*(byte *)(param_2 + 0x2cf) < 3)) {
    if (((*(int *)(*(long *)(*(long *)(uVar14 + 0x18) + 0x498) + 0x5e4) == 0) &&
        ((*(byte *)(uVar14 + 0xb4) & 1) == 0)) &&
       (uVar9 = *(ushort *)((long)param_3 + 0x3c),
       ((uint)uVar9 &
       (uint)(((ulong)*(uint *)(*(ulong *)(uVar14 + 0x28) & 0xfffffffffffffffc) ^ 4) >> 2) & 1) != 0
       )) {
      uVar10 = *(uint *)(*(long *)(uVar14 + 0x18) + 0x240);
      if (0xffff < uVar10) {
        uVar10 = 0xffff;
      }
    }
    else {
      uVar10 = (**(code **)(*(long *)(uVar14 + 0x20) + 0x20))();
      uVar9 = *(ushort *)((long)param_3 + 0x3c);
      lVar18 = param_3[0x18];
    }
  }
  else {
    uVar10 = *(uint *)(*(long *)(uVar14 + 0x18) + 0x240);
    if (0xffff < uVar10) {
      uVar10 = 0xffff;
    }
    uVar9 = *(ushort *)((long)param_3 + 0x3c);
  }
  uVar3 = *(ushort *)((long)param_3 + 0x3e);
  if (uVar3 != 0) {
    if (uVar3 <= uVar10 && uVar10 != uVar3) {
      uVar10 = (uint)uVar3;
    }
  }
  uVar21 = *(byte *)(lVar20 + (ulong)uVar2) & 0xf;
  uVar6 = uVar21 * 4;
  *(ushort *)((long)param_3 + 0x3c) = uVar9 | 8;
  uVar10 = uVar10 + uVar21 * -4;
  lVar20 = lVar18 + (ulong)*(uint *)((long)param_3 + 0xbc);
  plVar19 = *(long **)(lVar20 + 8);
  if (plVar19 == (long *)0x0) {
LAB_ffffff8008530d70:
    iVar11 = (int)param_3[0xf];
  }
  else {
    uVar16 = (uint)*(byte *)(lVar18 + (ulong)*(uint *)((long)param_3 + 0xbc));
    iVar11 = uVar16 - 1;
    if (uVar16 == 0) {
      iVar12 = 0;
    }
    else {
      iVar12 = 0;
      do {
        lVar13 = (long)iVar11;
        iVar11 = iVar11 + -1;
        iVar12 = iVar12 + *(int *)(lVar20 + lVar13 * 0x10 + 0x3c);
      } while (iVar11 != -1);
    }
    iVar11 = (int)param_3[0xf];
    iVar12 = (iVar11 - *(int *)((long)param_3 + 0x7c)) + iVar12;
    uVar16 = iVar12 + uVar21 * -4;
    if (((uVar16 <= uVar10) && ((uVar16 & 7) == 0)) &&
       (((*(ushort *)(lVar17 + 6) & 0xff3f) == 0 &&
        (((*(byte *)((long)param_3 + 0x86) & 1) == 0 || ((*(uint *)(lVar20 + 0x20) & 0xffff) == 1)))
        ))) {
      do {
        if ((uVar10 < *(uint *)(plVar19 + 0xf)) ||
           (((((*(uint *)(plVar19 + 0xf) & 7) != 0 && (*plVar19 != 0)) ||
             ((uint)((int)plVar19[0x19] - (int)plVar19[0x18]) < uVar6)) ||
            (*(int *)((long)plVar19 + 0xd4) != 1)))) {
          lVar18 = param_3[0x18];
          plVar15 = *(long **)(lVar18 + (ulong)*(uint *)((long)param_3 + 0xbc) + 8);
          if (!(plVar15 == (long *)0x0 || plVar19 == plVar15)) goto LAB_ffffff8008530db8;
          goto LAB_ffffff8008530d70;
        }
        if (plVar19[3] != 0) {
                    /* WARNING: Does not return */
          pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff8008530d70);
          (*pcVar8)();
        }
        if (param_3[3] != 0) {
          plVar19[3] = param_3[3];
          plVar19[0xc] = (long)FUN_ffffff80084c7f78;
        }
        *(int *)(param_3 + 0x1a) = (int)param_3[0x1a] - (int)plVar19[0x1a];
        plVar19 = (long *)*plVar19;
      } while (plVar19 != (long *)0x0);
      iVar11 = 0;
      puVar7 = (undefined8 *)sp_el0;
      lVar18 = param_3[0x18] + (ulong)*(uint *)((long)param_3 + 0xbc);
      plVar19 = *(long **)(lVar18 + 8);
      *(undefined8 *)(lVar18 + 8) = 0;
      lVar18 = param_3[0xf];
      *(int *)(param_3 + 0xf) = iVar12;
      *(int *)((long)param_3 + 0x7c) = iVar12 - ((int)lVar18 - *(int *)((long)param_3 + 0x7c));
      *(ushort *)(lVar17 + 2) = (short)iVar12 * 0x100 | (ushort)((uint)iVar12 >> 8) & 0xff;
      *(undefined2 *)(lVar17 + 6) = 0x20;
      FUN_ffffff8008530198(lVar17);
      while( true ) {
        if (plVar19 != (long *)0x0) {
          lVar18 = plVar19[0x18];
          lVar20 = plVar19[0x19];
          *(byte *)((long)plVar19 + 0x89) = *(byte *)((long)plVar19 + 0x89) & 0xfc;
          lVar13 = lVar20 - (int)uVar6;
          plVar19[0x19] = lVar13;
          *(short *)((long)plVar19 + 0xb2) = (short)lVar20 - (short)lVar18;
          uVar14 = lVar13 - lVar18;
          *(short *)((long)plVar19 + 0xb4) = (short)uVar14;
          *(uint *)(plVar19 + 0xf) = (int)plVar19[0xf] + uVar6;
          FUN_ffffff8008270300(lVar18 + (uVar14 & 0xffff),lVar17,(long)(int)uVar6);
          lVar17 = plVar19[0x18] + (ulong)*(ushort *)((long)plVar19 + 0xb4);
          *(ushort *)(lVar17 + 2) =
               (ushort)((*(uint *)(plVar19 + 0xf) & 0xffff) << 8) |
               (ushort)(*(uint *)(plVar19 + 0xf) >> 8) & 0xff;
          FUN_ffffff8008530698(plVar19,param_3);
          if (iVar11 == 0) {
            FUN_ffffff800852f5d0(plVar19);
            iVar11 = (int)param_3[0xf] + uVar21 * -4;
          }
          else {
            iVar11 = (int)param_3[0xf] + uVar21 * -4 + iVar11;
          }
          uVar2 = (ushort)((uint)(iVar11 >> 3) >> 8) & 0xff | (ushort)((iVar11 >> 3 & 0xffffU) << 8)
          ;
          *(ushort *)(lVar17 + 6) = uVar2;
          if (*plVar19 != 0) {
            *(ushort *)(lVar17 + 6) = uVar2 | 0x20;
          }
          FUN_ffffff8008530198(lVar17);
        }
        iVar12 = (*param_4)(param_1,param_2,param_3);
        if (iVar12 != 0) {
          while (plVar19 != (long *)0x0) {
            plVar15 = (long *)*plVar19;
            FUN_ffffff80084c9b70(plVar19);
            plVar19 = plVar15;
          }
          puVar7 = (undefined8 *)sp_el0;
          *(int *)(puVar7 + 2) = *(int *)(puVar7 + 2) + 1;
          lVar17 = tpidr_el1;
          plVar19 = (long *)(*(long *)(param_1 + 0x188) + 0xa8 + lVar17);
          do {
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(plVar19,0x10);
            if (bVar5) {
              *plVar19 = *plVar19 + 1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          iVar11 = *(int *)(puVar7 + 2);
          *(int *)(puVar7 + 2) = iVar11 + -1;
          if (iVar11 + -1 != 0) {
            return iVar12;
          }
          if (((uint)*puVar7 >> 1 & 1) == 0) {
            return iVar12;
          }
          FUN_ffffff800867ff68();
          return iVar12;
        }
        *(int *)(puVar7 + 2) = *(int *)(puVar7 + 2) + 1;
        lVar18 = tpidr_el1;
        plVar15 = (long *)(*(long *)(param_1 + 0x188) + 0xb0 + lVar18);
        do {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(plVar15,0x10);
          if (bVar5) {
            *plVar15 = *plVar15 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        iVar12 = *(int *)(puVar7 + 2);
        *(int *)(puVar7 + 2) = iVar12 + -1;
        if ((iVar12 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
        if (plVar19 == (long *)0x0) break;
        plVar15 = (long *)*plVar19;
        *plVar19 = 0;
        param_3 = plVar19;
        plVar19 = plVar15;
      }
      goto LAB_ffffff8008530b34;
    }
  }
LAB_ffffff800853091c:
  uVar21 = iVar11 + uVar21 * -4;
  lVar17 = *(long *)((uVar23 & 0xfffffffffffffffe) + 0x18);
  uVar2 = *(ushort *)(lVar18 + (ulong)*(ushort *)((long)param_3 + 0xb4) + 6);
  iVar22 = ((uint)(byte)(uVar2 >> 8) | (uVar2 & 0x1f) << 8) << 3;
  iVar12 = ((uint)*(ushort *)(lVar17 + 0x246) + (uint)*(ushort *)(lVar17 + 0x24a) & 0xfffffff0) +
           0x10;
  if (uVar21 != 0) {
    uVar16 = uVar6;
    do {
      uVar1 = uVar10 & 0xfffffff8;
      if (uVar21 <= uVar10) {
        uVar1 = uVar21;
      }
      lVar17 = FUN_ffffff80084cc840(iVar12 + uVar1 + uVar6,0x2080020,0,0xffffffff);
      if (lVar17 == 0) {
        iVar11 = -0xc;
        goto LAB_ffffff8008530c4c;
      }
      FUN_ffffff8008530698(lVar17,param_3);
      *(int *)(lVar17 + 0xb8) = *(int *)(lVar17 + 0xb8) + iVar12;
      *(long *)(lVar17 + 200) = *(long *)(lVar17 + 200) + (long)iVar12;
      FUN_ffffff80084cdec8(lVar17,uVar1 + uVar6);
      lVar18 = *(long *)(lVar17 + 0xc0);
      uVar9 = (short)*(undefined8 *)(lVar17 + 200) - (short)lVar18;
      *(ushort *)(lVar17 + 0xb4) = uVar9;
      *(ushort *)(lVar17 + 0xb2) = (short)uVar6 + uVar9;
      if (param_3[3] != 0) {
        FUN_ffffff80084c4378(lVar17);
        uVar9 = *(ushort *)(lVar17 + 0xb4);
        lVar18 = *(long *)(lVar17 + 0xc0);
      }
      FUN_ffffff8008270300(lVar18 + (ulong)uVar9,param_3[0x19],uVar6);
      iVar11 = FUN_ffffff80084ca788
                         (param_3,uVar16,
                          *(long *)(lVar17 + 0xc0) + (ulong)*(ushort *)(lVar17 + 0xb2),uVar1);
      if (iVar11 != 0) {
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff8008530ff8);
        (*pcVar8)();
      }
      uVar9 = (ushort)((uint)(iVar22 >> 3) >> 8) & 0xff | (ushort)((iVar22 >> 3 & 0xff00ffU) << 8);
      uVar21 = uVar21 - uVar1;
      lVar18 = *(long *)(lVar17 + 0xc0) + (ulong)*(ushort *)(lVar17 + 0xb4);
      *(ushort *)(lVar18 + 6) = uVar9;
      if ((*(ushort *)((long)param_3 + 0x3c) >> 6 & 1) != 0) {
        *(ushort *)(lVar18 + 6) = uVar9 | 0x40;
      }
      if (iVar22 == 0) {
        FUN_ffffff800852f5d0(param_3);
      }
      if (uVar21 != 0 || (uVar2 & 0x20) != 0) {
        *(ushort *)(lVar18 + 6) = *(ushort *)(lVar18 + 6) | 0x20;
      }
      uVar9 = (short)uVar6 + (short)uVar1;
      iVar22 = iVar22 + uVar1;
      uVar16 = uVar16 + uVar1;
      *(ushort *)(lVar18 + 2) = uVar9 >> 8 | uVar9 * 0x100;
      FUN_ffffff8008530198(lVar18);
      iVar11 = (*param_4)(param_1,param_2,lVar17);
      if (iVar11 != 0) goto LAB_ffffff8008530c4c;
      puVar7 = (undefined8 *)sp_el0;
      *(int *)(puVar7 + 2) = *(int *)(puVar7 + 2) + 1;
      lVar17 = tpidr_el1;
      plVar19 = (long *)(*(long *)(param_1 + 0x188) + 0xb0 + lVar17);
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar19,0x10);
        if (bVar5) {
          *plVar19 = *plVar19 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      iVar11 = *(int *)(puVar7 + 2);
      *(int *)(puVar7 + 2) = iVar11 + -1;
      if ((iVar11 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
    } while (uVar21 != 0);
  }
  FUN_ffffff80084c9e90(param_3);
LAB_ffffff8008530b34:
  puVar7 = (undefined8 *)sp_el0;
  *(int *)(puVar7 + 2) = *(int *)(puVar7 + 2) + 1;
  lVar17 = tpidr_el1;
  plVar19 = (long *)(*(long *)(param_1 + 0x188) + 0xa0 + lVar17);
  do {
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(plVar19,0x10);
    if (bVar5) {
      *plVar19 = *plVar19 + 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  iVar11 = *(int *)(puVar7 + 2);
  *(int *)(puVar7 + 2) = iVar11 + -1;
  if ((iVar11 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  return 0;
LAB_ffffff8008530db8:
  do {
    plVar15[3] = 0;
    plVar15[0xc] = 0;
    *(int *)(param_3 + 0x1a) = (int)param_3[0x1a] + (int)plVar15[0x1a];
    plVar15 = (long *)*plVar15;
  } while (plVar15 != (long *)0x0 && plVar19 != plVar15);
  iVar11 = (int)param_3[0xf];
  lVar18 = param_3[0x18];
  goto LAB_ffffff800853091c;
}

