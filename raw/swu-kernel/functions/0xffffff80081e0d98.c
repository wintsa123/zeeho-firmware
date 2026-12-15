// 功能：功能未能确认；可见使用内存屏障、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80081e0d98
// address: 0xffffff80081e0d98
// body: available
// range: 0xffffff80081e0d98-0xffffff80081e0e1b inclusive
// range: 0xffffff80081e0e20-0xffffff80081e0e93 inclusive
// range: 0xffffff80081e0e98-0xffffff80081e10e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80081e0d98(long *param_1)

{
  int *piVar1;
  uint uVar2;
  ushort uVar3;
  char cVar4;
  bool bVar5;
  undefined8 *puVar6;
  code *pcVar7;
  uint uVar8;
  ulong *puVar9;
  long lVar10;
  ulong uVar11;
  long *plVar12;
  long *plVar13;
  int iVar14;
  long *plVar15;
  long lVar16;
  int iVar17;
  
  lVar10 = 0;
  iVar17 = 0;
  FUN_ffffff8008014090();
  iVar14 = (int)param_1[10];
  plVar15 = (long *)param_1[5];
  plVar12 = (long *)param_1[0xb];
  lVar16 = *(long *)(*param_1 + 0x458);
  if (iVar14 < 1) {
LAB_ffffff80081e0e98:
    plVar13 = plVar12;
    if ((int)param_1[6] == 2) {
      iVar17 = (int)param_1[3];
      if (iVar17 == *(int *)(lVar16 + 8) + -1) {
        uVar3 = CONCAT11(**(undefined1 **)(plVar12[1] + 0x28),
                         *(undefined1 *)(*(long *)(*plVar12 + 0x28) + (long)iVar17));
      }
      else {
        uVar3 = *(ushort *)(*(long *)(*plVar12 + 0x28) + (long)iVar17);
      }
      uVar8 = uVar3 & 0xffff7fff;
      uVar2 = uVar3 >> 0xf ^ 1;
      *(uint *)((long)param_1 + 0x14) = uVar2;
      *(uint *)(param_1 + 6) = uVar2;
      lVar10 = (long)(int)uVar8;
      if ((uVar3 & 0x7fff) == 0) {
        lVar10 = 0x8000;
        uVar8 = 0x8000;
      }
      if ((ulong)param_1[4] < (ulong)(param_1[1] + 2 + lVar10)) {
        lVar10 = 0;
        if (0 < iVar14) {
          do {
            DataMemoryBarrier(2,3);
            piVar1 = (int *)(plVar12[lVar10] + 0x60);
            Hint_Prefetch(piVar1,2,0,1);
            do {
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar5) {
                *piVar1 = *piVar1 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            lVar10 = lVar10 + 1;
          } while ((int)lVar10 < iVar14);
        }
        FUN_ffffff8008151e68(plVar12);
        *(uint *)(param_1 + 2) = uVar8;
        param_1[1] = param_1[1] + 2;
        FUN_ffffff80081e08d0(param_1);
        return;
      }
      *(uint *)(param_1 + 2) = uVar8;
      uVar2 = iVar17 + 2U & 0xfff;
      *(uint *)(param_1 + 3) = uVar2;
      if (uVar2 < 2) {
        plVar13 = plVar12 + 1;
        DataMemoryBarrier(2,3);
        piVar1 = (int *)(*plVar12 + 0x60);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar5) {
            *piVar1 = *piVar1 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        iVar14 = iVar14 + -1;
        uVar8 = *(uint *)(param_1 + 2);
      }
    }
    else {
      uVar8 = *(uint *)(param_1 + 2);
    }
    if ((uint *)param_1[8] != (uint *)0x0) {
      *(uint *)param_1[8] = uVar8;
      uVar8 = *(uint *)(param_1 + 2);
    }
    if ((int)param_1[6] == 0) {
      FUN_ffffff80081e5358
                (plVar13,iVar14,param_1[5],(int)param_1[3],uVar8,*(undefined4 *)(lVar16 + 8));
      uVar8 = *(uint *)(param_1 + 2);
    }
    else if ((int)param_1[6] == 1) {
      uVar8 = FUN_ffffff80081e5990(lVar16,plVar13,iVar14,(int)param_1[3],uVar8,plVar15);
      *(uint *)(param_1 + 2) = uVar8;
      if ((int)uVar8 < 0) {
        iVar17 = -5;
        plVar12 = plVar13;
        goto LAB_ffffff80081e0e24;
      }
    }
    if (((uVar8 & 0xfff) != 0) &&
       (uVar11 = *(ulong *)(*plVar15 + (long)(int)plVar15[2] * 8 + -8), uVar11 != 0)) {
      lVar10 = sp_el0;
      *(int *)(lVar10 + 0x10) = *(int *)(lVar10 + 0x10) + 1;
      *(int *)(lVar10 + 0x7e8) = *(int *)(lVar10 + 0x7e8) + 1;
      FUN_ffffff8008270600
                (((uVar11 & 0xffffffff) << 6 | 0xffffffc000000000) + (long)(int)(uVar8 & 0xfff),0,
                 0x1000 - (uVar8 & 0xfff));
      iVar17 = *(int *)(lVar10 + 0x7e8) + -1;
      *(int *)(lVar10 + 0x7e8) = iVar17;
      if (iVar17 < 0) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff80081e10e4);
        (*pcVar7)();
      }
      puVar6 = (undefined8 *)sp_el0;
      iVar17 = *(int *)(puVar6 + 2);
      *(int *)(puVar6 + 2) = iVar17 + -1;
      if ((iVar17 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      FUN_ffffff800801a8c8(uVar11);
    }
    if ((undefined4 *)param_1[9] == (undefined4 *)0x0) {
      iVar17 = 0;
    }
    else {
      iVar17 = 0;
      *(undefined4 *)param_1[9] = (int)param_1[2];
    }
  }
  else {
    do {
      puVar9 = (ulong *)plVar12[lVar10];
      if (puVar9 != (ulong *)0x0) {
        if (((uint)*puVar9 >> 2 & 1) != 0) {
          FUN_ffffff8008194fe0();
          puVar9 = (ulong *)plVar12[lVar10];
        }
        if ((*puVar9 & 1) == 0) {
          iVar17 = -5;
        }
      }
      lVar10 = lVar10 + 1;
    } while ((int)lVar10 < iVar14);
    if (iVar17 == 0) goto LAB_ffffff80081e0e98;
LAB_ffffff80081e0e24:
    if ((undefined4 *)param_1[9] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[9] = (int)param_1[2];
    }
    if (0 < iVar14) {
      lVar10 = 0;
      do {
        if (plVar12[lVar10] != 0) {
          DataMemoryBarrier(2,3);
          piVar1 = (int *)(plVar12[lVar10] + 0x60);
          Hint_Prefetch(piVar1,2,0,1);
          do {
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar5) {
              *piVar1 = *piVar1 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
        }
        lVar10 = lVar10 + 1;
      } while ((int)lVar10 < iVar14);
    }
  }
  FUN_ffffff80081e07c8(param_1,iVar17);
  return;
}

