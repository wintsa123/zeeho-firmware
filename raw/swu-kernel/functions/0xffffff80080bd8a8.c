// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80080bd8a8
// address: 0xffffff80080bd8a8
// body: available
// range: 0xffffff80080bd8a8-0xffffff80080bda63 inclusive
// range: 0xffffff80080bda68-0xffffff80080bda93 inclusive
// range: 0xffffff80080bda98-0xffffff80080bdc23 inclusive
// range: 0xffffff80080bdc28-0xffffff80080bdd73 inclusive
// range: 0xffffff80080bde08-0xffffff80080bde13 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff80080bd8a8(long param_1)

{
  int *piVar1;
  undefined4 uVar2;
  char cVar3;
  bool bVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  code *pcVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  undefined8 *puVar13;
  long *plVar14;
  long lVar15;
  undefined8 *puVar16;
  
  FUN_ffffff8008014090();
  lVar11 = *(long *)(param_1 + -0x98);
  lVar12 = *(long *)(param_1 + -0x90);
  FUN_ffffff8008286b70(param_1 + -0x88);
  if (lVar12 == 0) {
    piVar1 = (int *)(*(long *)(lVar11 + 0xf8) + 0x1a4);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = *piVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    FUN_ffffff8008681820(lVar11 + 0x130);
    plVar14 = *(long **)(lVar11 + 0x120);
    plVar5 = (long *)**(long **)(lVar11 + 0x120);
    while ((long *)(lVar11 + 0x120) != plVar14) {
      FUN_ffffff800803d440(4,_DAT_ffffff8008aaded8,plVar14 + 3,0);
      plVar14 = plVar5;
      plVar5 = (long *)*plVar5;
    }
    FUN_ffffff8008681908(lVar11 + 0x130);
    FUN_ffffff800803a470(_DAT_ffffff8008aaded8);
    if (lVar11 + 0x120 != *(long *)(lVar11 + 0x120)) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff80080bdd74);
      (*pcVar8)();
    }
    FUN_ffffff800803d740(lVar11 + 0x170);
    lVar12 = *(long *)(lVar11 + 0x48);
    if (lVar12 != 0) {
      if ((*(uint *)(lVar12 + 0x74) & 1) == 0) {
        puVar16 = (undefined8 *)sp_el0;
        *(int *)(puVar16 + 2) = *(int *)(puVar16 + 2) + 1;
        uVar10 = *(ulong *)(lVar12 + 0x18);
        if ((uVar10 & 3) == 0) {
          *(int *)(puVar16 + 2) = *(int *)(puVar16 + 2) + 1;
          lVar12 = tpidr_el1;
          plVar14 = (long *)(uVar10 + lVar12);
          do {
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(plVar14,0x10);
            if (bVar4) {
              *plVar14 = *plVar14 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          iVar9 = *(int *)(puVar16 + 2);
          *(int *)(puVar16 + 2) = iVar9 + -1;
          if ((iVar9 + -1 == 0) && (((uint)*puVar16 >> 1 & 1) != 0)) {
            FUN_ffffff800867ff68();
          }
        }
        else {
          plVar14 = (long *)(lVar12 + 0x10);
          Hint_Prefetch(plVar14,2,0,1);
          do {
            lVar15 = *plVar14;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(plVar14,0x10);
            if (bVar4) {
              *plVar14 = lVar15 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          DataMemoryBarrier(2,3);
          if (lVar15 + -1 == 0) {
            (**(code **)(lVar12 + 0x20))();
          }
        }
        puVar16 = (undefined8 *)sp_el0;
        iVar9 = *(int *)(puVar16 + 2);
        *(int *)(puVar16 + 2) = iVar9 + -1;
        if ((iVar9 + -1 == 0) && (((uint)*puVar16 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
      }
      FUN_ffffff80081d62d8(*(undefined8 *)(lVar11 + 0xd0));
      FUN_ffffff8008151e68(lVar11);
      return;
    }
    puVar16 = *(undefined8 **)(lVar11 + 0xf8);
    FUN_ffffff80080bbbf0(0xffffff8008aacca0);
    if (*(int *)((long)puVar16 + 0x1a4) != 0) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff80080bde10);
      (*pcVar8)();
    }
    if (puVar16 + 0xe != (undefined8 *)puVar16[0xe]) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff80080bde0c);
      (*pcVar8)();
    }
    iVar9 = FUN_ffffff80080bd5c8(&DAT_ffffff8008aacc90,*(undefined2 *)(puVar16 + 1));
    if (iVar9 != 0) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff80080bde14);
      (*pcVar8)();
    }
    FUN_ffffff8008683ba8(0xffffff8008aadeb8);
    puVar6 = (undefined8 *)puVar16[0x22];
    puVar7 = *(undefined8 **)puVar16[0x22];
    while (puVar16 + 0x22 != puVar6) {
      puVar13 = (undefined8 *)puVar6[1];
      puVar7[1] = puVar13;
      *puVar13 = puVar7;
      *puVar6 = &DAT_dead000000000100;
      puVar6[1] = &DAT_dead000000000200;
      lVar11 = puVar6[2];
      plVar14 = (long *)puVar6[3];
      *(long **)(lVar11 + 8) = plVar14;
      *plVar14 = lVar11;
      puVar6[2] = &DAT_dead000000000100;
      puVar6[3] = &DAT_dead000000000200;
      FUN_ffffff8008151e68(puVar6 + -2);
      puVar6 = puVar7;
      puVar7 = (undefined8 *)*puVar7;
    }
    FUN_ffffff8008684060(0xffffff8008aadeb8);
    if (puVar16 + 0x35 != (undefined8 *)puVar16[0x35]) {
      lVar11 = puVar16[0x35];
      plVar14 = (long *)puVar16[0x36];
      *(long **)(lVar11 + 8) = plVar14;
      _DAT_ffffff8008aae320 = _DAT_ffffff8008aae320 + -1;
      *plVar14 = lVar11;
      puVar16[0x35] = &DAT_dead000000000100;
      puVar16[0x36] = &DAT_dead000000000200;
    }
    FUN_ffffff8008272408(0xffffff8008aadef8,*(undefined4 *)((long)puVar16 + 0xc));
    FUN_ffffff8008681908(&DAT_ffffff80089d7dd0);
    FUN_ffffff80081d79e8(*puVar16);
    if (puVar16 != (undefined8 *)0x0) {
      FUN_ffffff8008272688(puVar16 + 0x38);
      FUN_ffffff8008151e68(puVar16);
    }
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + -0x28);
    lVar15 = *(long *)(param_1 + -0x50);
    (**(code **)(lVar12 + 0x20))(param_1 + -0x98);
    FUN_ffffff8008683ea0(0xffffff8008aaded0);
    FUN_ffffff8008272408(lVar12 + 0xa0,uVar2);
    FUN_ffffff80086842b0(0xffffff8008aaded0);
    if ((*(uint *)(lVar11 + 0x74) & 1) == 0) {
      puVar16 = (undefined8 *)sp_el0;
      *(int *)(puVar16 + 2) = *(int *)(puVar16 + 2) + 1;
      uVar10 = *(ulong *)(lVar11 + 0x18);
      if ((uVar10 & 3) == 0) {
        *(int *)(puVar16 + 2) = *(int *)(puVar16 + 2) + 1;
        lVar11 = tpidr_el1;
        plVar14 = (long *)(uVar10 + lVar11);
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(plVar14,0x10);
          if (bVar4) {
            *plVar14 = *plVar14 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        iVar9 = *(int *)(puVar16 + 2);
        *(int *)(puVar16 + 2) = iVar9 + -1;
        if ((iVar9 + -1 == 0) && (((uint)*puVar16 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
      }
      else {
        plVar14 = (long *)(lVar11 + 0x10);
        Hint_Prefetch(plVar14,2,0,1);
        do {
          lVar12 = *plVar14;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(plVar14,0x10);
          if (bVar4) {
            *plVar14 = lVar12 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        DataMemoryBarrier(2,3);
        if (lVar12 + -1 == 0) {
          (**(code **)(lVar11 + 0x20))();
        }
      }
      puVar16 = (undefined8 *)sp_el0;
      iVar9 = *(int *)(puVar16 + 2);
      *(int *)(puVar16 + 2) = iVar9 + -1;
      if ((iVar9 + -1 == 0) && (((uint)*puVar16 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
    }
    if ((lVar15 != 0) && ((*(uint *)(lVar15 + 0x74) & 1) == 0)) {
      puVar16 = (undefined8 *)sp_el0;
      *(int *)(puVar16 + 2) = *(int *)(puVar16 + 2) + 1;
      uVar10 = *(ulong *)(lVar15 + 0x18);
      if ((uVar10 & 3) == 0) {
        *(int *)(puVar16 + 2) = *(int *)(puVar16 + 2) + 1;
        lVar11 = tpidr_el1;
        plVar14 = (long *)(uVar10 + lVar11);
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(plVar14,0x10);
          if (bVar4) {
            *plVar14 = *plVar14 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        iVar9 = *(int *)(puVar16 + 2);
        *(int *)(puVar16 + 2) = iVar9 + -1;
        if ((iVar9 + -1 == 0) && (((uint)*puVar16 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
      }
      else {
        plVar14 = (long *)(lVar15 + 0x10);
        Hint_Prefetch(plVar14,2,0,1);
        do {
          lVar11 = *plVar14;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(plVar14,0x10);
          if (bVar4) {
            *plVar14 = lVar11 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        DataMemoryBarrier(2,3);
        if (lVar11 + -1 == 0) {
          (**(code **)(lVar15 + 0x20))();
        }
      }
      puVar16 = (undefined8 *)sp_el0;
      iVar9 = *(int *)(puVar16 + 2);
      *(int *)(puVar16 + 2) = iVar9 + -1;
      if ((iVar9 + -1 == 0) && (((uint)*puVar16 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
    }
  }
  return;
}

