// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80085a5fb0
// address: 0xffffff80085a5fb0
// body: available
// range: 0xffffff80085a5fb0-0xffffff80085a6093 inclusive
// range: 0xffffff80085a6098-0xffffff80085a6443 inclusive
// range: 0xffffff80085a6448-0xffffff80085a65e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_ffffff80085a5fb0(long param_1,long *param_2,long param_3,long *param_4)

{
  int *piVar1;
  ulong uVar2;
  long *plVar3;
  undefined8 uVar4;
  int iVar5;
  byte bVar6;
  char cVar7;
  undefined8 *puVar8;
  code *pcVar9;
  bool bVar10;
  byte bVar11;
  uint uVar12;
  uint uVar13;
  long *plVar14;
  long lVar15;
  long *plVar16;
  long *plVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  char local_59;
  undefined8 *local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [12];
  int local_34;
  int local_28;
  
  lVar18 = 0;
  FUN_ffffff8008014090();
  local_58 = &local_50;
  if ((1 << (ulong)(*(byte *)(param_1 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
    lVar18 = *(long *)(param_1 + 0x2a8);
  }
  plVar17 = (long *)*param_2;
  local_59 = *(char *)(param_3 + 0x36);
  lVar21 = *param_4;
  lVar22 = *(long *)(param_1 + 0x30);
  lVar20 = *(long *)(param_3 + 0x18);
  if (param_2 == plVar17) {
    plVar17 = (long *)0x0;
  }
  else {
    if (plVar17 == (long *)0x0) {
      return (long *)0x0;
    }
    *(int *)(param_2 + 2) = (int)param_2[2] + -1;
    lVar15 = *plVar17;
    plVar16 = (long *)plVar17[1];
    *plVar17 = 0;
    plVar17[1] = 0;
    *(long **)(lVar15 + 8) = plVar16;
    *plVar16 = lVar15;
    uVar2 = plVar17[0x19];
    uVar19 = plVar17[0x18] + (ulong)*(ushort *)((long)plVar17 + 0xb4);
    plVar16 = (long *)(plVar17[0x18] + (ulong)*(uint *)((long)plVar17 + 0xbc) + 8);
    if (uVar2 < uVar19) {
      uVar12 = (int)uVar19 - (int)uVar2;
      uVar13 = (int)plVar17[0xf] - uVar12;
      *(uint *)(plVar17 + 0xf) = uVar13;
      if (uVar13 < *(uint *)((long)plVar17 + 0x7c)) goto LAB_ffffff80085a612c;
      plVar17[0x19] = uVar2 + uVar12;
    }
    while (plVar14 = (long *)*param_2, param_2 != plVar14 && plVar14 != (long *)0x0) {
      *(int *)(param_2 + 2) = (int)param_2[2] + -1;
      lVar15 = *plVar14;
      plVar3 = (long *)plVar14[1];
      *plVar14 = 0;
      plVar14[1] = 0;
      *(long **)(lVar15 + 8) = plVar3;
      *plVar3 = lVar15;
      uVar13 = (uint)*(ushort *)((long)plVar17 + 0xb2) - (uint)*(ushort *)((long)plVar17 + 0xb4);
      uVar12 = (int)plVar14[0xf] - uVar13;
      *(uint *)(plVar14 + 0xf) = uVar12;
      if (uVar12 < *(uint *)((long)plVar14 + 0x7c)) goto LAB_ffffff80085a612c;
      plVar14[0x19] = plVar14[0x19] + (ulong)uVar13;
      *plVar16 = (long)plVar14;
      *(int *)(plVar17 + 0xf) = (int)plVar17[0xf] + (int)plVar14[0xf];
      *(int *)((long)plVar17 + 0x7c) = *(int *)((long)plVar17 + 0x7c) + (int)plVar14[0xf];
      *(int *)(plVar17 + 0x1a) = (int)plVar17[0x1a] + (int)plVar14[0x1a];
      plVar14[3] = 0;
      plVar14[0xc] = 0;
      plVar16 = plVar14;
    }
    if ((1 << (ulong)(*(byte *)(param_1 + 0x12) & 0x1f) & 0xffffefbfU) == 0) {
      lVar15 = 0;
    }
    else {
      lVar15 = *(long *)(param_1 + 0x2a8);
    }
    if ((*(byte *)(lVar15 + 0x46) >> 3 & 7) < 2) {
      bVar10 = true;
    }
    else {
      lVar15 = 0;
      if ((1 << (ulong)(*(byte *)(param_1 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
        lVar15 = *(long *)(param_1 + 0x2a8);
      }
      bVar10 = (*(byte *)(lVar15 + 0x46) & 0x38) == 0x28;
    }
    *(byte *)(plVar17 + 0x11) =
         *(byte *)(plVar17 + 0x11) & 0xf0 | *(byte *)(plVar17 + 0x11) & 7 | bVar10 << 3;
    local_50 = *(undefined8 *)(param_3 + 0x50);
    uStack_48 = *(undefined8 *)(param_3 + 0x58);
    uVar13 = (uint)*(ushort *)((long)plVar17 + 0xb2) - (uint)*(ushort *)((long)plVar17 + 0xb4);
    uVar12 = (int)plVar17[0xf] - uVar13;
    *(uint *)(plVar17 + 0xf) = uVar12;
    if (uVar12 < *(uint *)((long)plVar17 + 0x7c)) {
LAB_ffffff80085a612c:
                    /* WARNING: Does not return */
      pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff80085a6130);
      (*pcVar9)();
    }
    plVar17[0x19] = plVar17[0x19] + (ulong)uVar13;
    if (lVar21 != 0) {
      if (*(short *)(lVar21 + 8) != 0) {
        FUN_ffffff80085d2d60(plVar17,lVar21,&local_59);
      }
      if (*(short *)(lVar21 + 10) != 0) {
        FUN_ffffff80085d2940(plVar17,lVar21,&local_59,&local_58);
      }
    }
    FUN_ffffff80084d0e60(plVar17,0x28);
    lVar15 = plVar17[0x18];
    *(short *)((long)plVar17 + 0xb4) = (short)(plVar17[0x19] - lVar15);
    uVar19 = plVar17[0x19] - lVar15 & 0xffff;
    lVar21 = lVar15 + uVar19;
    uVar13 = *(uint *)(param_3 + 0x70);
    bVar6 = *(byte *)((long)param_4 + 9);
    bVar11 = *(byte *)(lVar18 + 0x47) >> 3 & 1;
    if ((*(byte *)(lVar18 + 0x47) >> 4 & 1) == 0) {
      bVar11 = FUN_ffffff80085a4010(lVar22);
    }
    uVar13 = uVar13 & 0xffff0f00;
    if (uVar13 == 0) {
      uVar12 = 0;
      if ((*(int *)(lVar22 + 0x6d0) != 0) &&
         (uVar12 = uVar13, (*(int *)(lVar22 + 0x6d0) != 3) <= bVar11)) {
        if ((*(byte *)((long)plVar17 + 0x89) & 0x18) == 0) {
          uVar13 = FUN_ffffff80084d7fa0(param_3 + 0x28,auStack_40);
          *(uint *)(plVar17 + 0x13) = uVar13;
          *(byte *)((long)plVar17 + 0x89) =
               *(byte *)((long)plVar17 + 0x89) & 0xf0 |
               *(byte *)((long)plVar17 + 0x89) & 7 | (local_28 != 0 || local_34 != 0) << 3 | 0x10;
        }
        else {
          uVar13 = *(uint *)(plVar17 + 0x13);
        }
        uVar13 = uVar13 >> 0x10 & 0xffff0f00 | uVar13 << 0x10;
        uVar12 = uVar13 | 0x800;
        if (*(int *)(lVar22 + 0x6ec) == 0) {
          uVar12 = uVar13;
        }
      }
      uVar13 = uVar12;
    }
    uVar12 = (uint)bVar6 << 0x14;
    *(uint *)(lVar15 + uVar19) = uVar13 | (uVar12 | 0x60000000) >> 0x18 | (uVar12 & 0xff0000) >> 8;
    *(char *)(lVar21 + 7) = (char)param_4[1];
    *(char *)(lVar21 + 6) = local_59;
    uVar4 = *(undefined8 *)(param_3 + 0x68);
    *(undefined8 *)(lVar21 + 8) = *(undefined8 *)(param_3 + 0x60);
    *(undefined8 *)(lVar21 + 0x10) = uVar4;
    uVar4 = local_58[1];
    *(undefined8 *)(lVar21 + 0x18) = *local_58;
    *(undefined8 *)(lVar21 + 0x20) = uVar4;
    *(undefined4 *)(plVar17 + 0x12) = *(undefined4 *)(param_1 + 0x1bc);
    *(undefined4 *)((long)plVar17 + 0xa4) = *(undefined4 *)(param_1 + 0x1c0);
    if (lVar20 != 0) {
      piVar1 = (int *)(lVar20 + 0x80);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar7 = '\x01';
        bVar10 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar10) {
          *piVar1 = *piVar1 + 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
    }
    plVar17[0xb] = lVar20;
    if (*(long *)(lVar20 + 0x158) != 0) {
      puVar8 = (undefined8 *)sp_el0;
      lVar20 = *(long *)(*(long *)(lVar20 + 0x158) + 0x1f0);
      *(int *)(puVar8 + 2) = *(int *)(puVar8 + 2) + 1;
      lVar18 = tpidr_el1;
      plVar16 = (long *)(lVar20 + 0x28 + lVar18);
      do {
        cVar7 = '\x01';
        bVar10 = (bool)ExclusiveMonitorPass(plVar16,0x10);
        if (bVar10) {
          *plVar16 = *plVar16 + 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      iVar5 = *(int *)(puVar8 + 2);
      *(int *)(puVar8 + 2) = iVar5 + -1;
      if ((iVar5 + -1 == 0) && (((uint)*puVar8 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      puVar8 = (undefined8 *)sp_el0;
      *(int *)(puVar8 + 2) = *(int *)(puVar8 + 2) + 1;
      lVar18 = tpidr_el1;
      uVar13 = *(uint *)(plVar17 + 0xf);
      plVar16 = (long *)(lVar20 + 0x30 + lVar18);
      do {
        cVar7 = '\x01';
        bVar10 = (bool)ExclusiveMonitorPass(plVar16,0x10);
        if (bVar10) {
          *plVar16 = *plVar16 + (ulong)uVar13;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      iVar5 = *(int *)(puVar8 + 2);
      *(int *)(puVar8 + 2) = iVar5 + -1;
      if ((iVar5 + -1 == 0) && (((uint)*puVar8 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
    }
    puVar8 = (undefined8 *)sp_el0;
    lVar20 = *(long *)(lVar22 + 0x1d0);
    *(int *)(puVar8 + 2) = *(int *)(puVar8 + 2) + 1;
    lVar18 = tpidr_el1;
    plVar16 = (long *)(lVar20 + 0x28 + lVar18);
    do {
      cVar7 = '\x01';
      bVar10 = (bool)ExclusiveMonitorPass(plVar16,0x10);
      if (bVar10) {
        *plVar16 = *plVar16 + 1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    iVar5 = *(int *)(puVar8 + 2);
    *(int *)(puVar8 + 2) = iVar5 + -1;
    if ((iVar5 + -1 == 0) && (((uint)*puVar8 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    puVar8 = (undefined8 *)sp_el0;
    *(int *)(puVar8 + 2) = *(int *)(puVar8 + 2) + 1;
    lVar18 = tpidr_el1;
    uVar13 = *(uint *)(plVar17 + 0xf);
    plVar16 = (long *)(lVar20 + 0x30 + lVar18);
    do {
      cVar7 = '\x01';
      bVar10 = (bool)ExclusiveMonitorPass(plVar16,0x10);
      if (bVar10) {
        *plVar16 = *plVar16 + (ulong)uVar13;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    iVar5 = *(int *)(puVar8 + 2);
    *(int *)(puVar8 + 2) = iVar5 + -1;
    if ((iVar5 + -1 == 0) && (((uint)*puVar8 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    if (local_59 == ':') {
      lVar18 = *(long *)((plVar17[0xb] & 0xfffffffffffffffeU) + 0x158);
      if (lVar18 != 0) {
        plVar16 = (long *)(*(long *)(lVar18 + 0x200) +
                          ((ulong)*(byte *)(plVar17[0x18] + (ulong)*(ushort *)((long)plVar17 + 0xb2)
                                           ) + 0x100) * 8);
        Hint_Prefetch(plVar16,2,0,1);
        do {
          cVar7 = '\x01';
          bVar10 = (bool)ExclusiveMonitorPass(plVar16,0x10);
          if (bVar10) {
            *plVar16 = *plVar16 + 1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
      }
      plVar16 = (long *)(*(long *)(lVar22 + 0x1e0) +
                        ((ulong)*(byte *)(plVar17[0x18] + (ulong)*(ushort *)((long)plVar17 + 0xb2))
                        + 0x100) * 8);
      Hint_Prefetch(plVar16,2,0,1);
      do {
        cVar7 = '\x01';
        bVar10 = (bool)ExclusiveMonitorPass(plVar16,0x10);
        if (bVar10) {
          *plVar16 = *plVar16 + 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (lVar18 != 0) {
        plVar16 = (long *)(*(long *)(lVar18 + 0x1f8) + 0x18);
        Hint_Prefetch(plVar16,2,0,1);
        do {
          cVar7 = '\x01';
          bVar10 = (bool)ExclusiveMonitorPass(plVar16,0x10);
          if (bVar10) {
            *plVar16 = *plVar16 + 1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
      }
      puVar8 = (undefined8 *)sp_el0;
      *(int *)(puVar8 + 2) = *(int *)(puVar8 + 2) + 1;
      lVar18 = tpidr_el1;
      plVar16 = (long *)(*(long *)(lVar22 + 0x1d8) + 0x18 + lVar18);
      do {
        cVar7 = '\x01';
        bVar10 = (bool)ExclusiveMonitorPass(plVar16,0x10);
        if (bVar10) {
          *plVar16 = *plVar16 + 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      iVar5 = *(int *)(puVar8 + 2);
      *(int *)(puVar8 + 2) = iVar5 + -1;
      if ((iVar5 + -1 == 0) && (((uint)*puVar8 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
    }
    FUN_ffffff80085a3dd0(param_3,param_4);
  }
  return plVar17;
}

