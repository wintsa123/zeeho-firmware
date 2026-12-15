// 功能：功能未能确认；可见使用内存屏障、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80083aa4d8
// address: 0xffffff80083aa4d8
// body: available
// range: 0xffffff80083aa4d8-0xffffff80083aa643 inclusive
// range: 0xffffff80083aa648-0xffffff80083aa78b inclusive
// range: 0xffffff80083aa790-0xffffff80083aa83b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80083aa4d8(long param_1,byte param_2,undefined1 param_3,long param_4)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  undefined8 *puVar11;
  
  uVar8 = 0;
  FUN_ffffff8008014090();
  if (param_4 == 0) {
    param_4 = 1;
  }
LAB_ffffff80083aa518:
  do {
    uVar1 = *(uint *)(param_1 + 0x30);
joined_r0xffffff80083aa51c:
    if ((uVar1 & 1) != 0) break;
    DataMemoryBarrier(2,1);
    FUN_ffffff8008086b80();
    if (param_2 == 0) {
      piVar7 = *(int **)(param_1 + 0x38);
      if (piVar7 == (int *)0x0) goto LAB_ffffff80083aa620;
    }
    else {
      lVar10 = *(long *)(param_1 + 0x40);
      if ((lVar10 != 0) && (uVar9 = *(uint *)(lVar10 + 0x10), uVar9 != 0)) {
        puVar11 = (undefined8 *)(lVar10 + 0x18);
        uVar8 = 0;
        do {
          piVar7 = (int *)*puVar11;
          if ((*(ulong *)(piVar7 + 0x12) & 1) == 0) {
            iVar6 = *piVar7;
            if (iVar6 == 0) goto LAB_ffffff80083aa5cc;
            Hint_Prefetch(piVar7,2,0,1);
            do {
              iVar5 = *piVar7;
              if (*piVar7 != iVar6) goto LAB_ffffff80083aa584;
              cVar4 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
              if (bVar3) {
                *piVar7 = iVar6 + 1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            DataMemoryBarrier(2,3);
            iVar5 = iVar6;
LAB_ffffff80083aa584:
            if (iVar5 != iVar6) {
              do {
                if (iVar5 == 0) goto LAB_ffffff80083aa5cc;
                Hint_Prefetch(piVar7,2,0,1);
                do {
                  iVar6 = *piVar7;
                  if (*piVar7 != iVar5) goto LAB_ffffff80083aa5b4;
                  cVar4 = '\x01';
                  bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
                  if (bVar3) {
                    *piVar7 = iVar5 + 1;
                    cVar4 = ExclusiveMonitorsStatus();
                  }
                } while (cVar4 != '\0');
                DataMemoryBarrier(2,3);
                iVar6 = iVar5;
LAB_ffffff80083aa5b4:
                bVar3 = iVar6 != iVar5;
                iVar5 = iVar6;
              } while (bVar3);
            }
            if (piVar7 == (int *)0x0) goto LAB_ffffff80083aa5cc;
            if ((*(ulong *)(piVar7 + 0x12) & 1) == 0) {
              if ((*(code **)(*(long *)(piVar7 + 2) + 0x20) == (code *)0x0) ||
                 (cVar4 = (**(code **)(*(long *)(piVar7 + 2) + 0x20))(piVar7), cVar4 == '\0')) {
                FUN_ffffff8008086d88();
                DataMemoryBarrier(2,1);
                uVar2 = *(uint *)(param_1 + 0x30);
                goto joined_r0xffffff80083aa710;
              }
              FUN_ffffff80083a9268(piVar7);
            }
            Hint_Prefetch(piVar7,2,0,1);
            do {
              iVar6 = *piVar7;
              cVar4 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
              if (bVar3) {
                *piVar7 = iVar6 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            DataMemoryBarrier(2,3);
            if (iVar6 + -1 == 0) {
              FUN_ffffff80083a95d0(piVar7);
            }
          }
          uVar8 = uVar8 + 1;
          puVar11 = puVar11 + 1;
          if (uVar9 == uVar8) goto LAB_ffffff80083aa620;
        } while( true );
      }
      piVar7 = *(int **)(param_1 + 0x38);
      if (piVar7 == (int *)0x0) goto LAB_ffffff80083aa620;
      uVar8 = 0;
    }
    if ((*(ulong *)(piVar7 + 0x12) & 1) != 0) goto LAB_ffffff80083aa620;
    iVar6 = *piVar7;
    if (iVar6 == 0) {
LAB_ffffff80083aa5cc:
      FUN_ffffff8008086d88();
      uVar1 = *(uint *)(param_1 + 0x30);
      goto joined_r0xffffff80083aa51c;
    }
    Hint_Prefetch(piVar7,2,0,1);
    do {
      iVar5 = *piVar7;
      if (*piVar7 != iVar6) goto LAB_ffffff80083aa68c;
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar3) {
        *piVar7 = iVar6 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    iVar5 = iVar6;
LAB_ffffff80083aa68c:
    if (iVar6 != iVar5) {
      while (iVar5 != 0) {
        Hint_Prefetch(piVar7,2,0,1);
        do {
          iVar6 = *piVar7;
          if (*piVar7 != iVar5) goto LAB_ffffff80083aa6bc;
          cVar4 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
          if (bVar3) {
            *piVar7 = iVar5 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        DataMemoryBarrier(2,3);
        iVar6 = iVar5;
LAB_ffffff80083aa6bc:
        bVar3 = iVar6 == iVar5;
        iVar5 = iVar6;
        if (bVar3) goto LAB_ffffff80083aa790;
      }
      goto LAB_ffffff80083aa5cc;
    }
LAB_ffffff80083aa790:
    if ((*(ulong *)(piVar7 + 0x12) & 1) != 0) {
LAB_ffffff80083aa798:
      Hint_Prefetch(piVar7,2,0,1);
      do {
        iVar6 = *piVar7;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar3) {
          *piVar7 = iVar6 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar6 + -1 == 0) {
        FUN_ffffff80083a95d0(piVar7);
        FUN_ffffff8008086d88();
      }
      else {
LAB_ffffff80083aa620:
        FUN_ffffff8008086d88();
      }
      return param_4;
    }
    if ((*(code **)(*(long *)(piVar7 + 2) + 0x20) != (code *)0x0) &&
       (cVar4 = (**(code **)(*(long *)(piVar7 + 2) + 0x20))(piVar7), cVar4 != '\0')) {
      FUN_ffffff80083a9268(piVar7);
      goto LAB_ffffff80083aa798;
    }
    FUN_ffffff8008086d88();
    uVar9 = 0;
    DataMemoryBarrier(2,1);
    uVar2 = *(uint *)(param_1 + 0x30);
joined_r0xffffff80083aa710:
    if (uVar2 == uVar1) {
      param_4 = FUN_ffffff80083a8d40(piVar7,param_3,param_4);
      Hint_Prefetch(piVar7,2,0,1);
      do {
        iVar6 = *piVar7;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar3) {
          *piVar7 = iVar6 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar6 + -1 == 0) {
        FUN_ffffff80083a95d0(piVar7);
      }
      if ((param_2 & 0 < param_4) == 0) {
        return param_4;
      }
      if (uVar9 <= uVar8 + 1) {
        return param_4;
      }
    }
    else {
      Hint_Prefetch(piVar7,2,0,1);
      do {
        iVar6 = *piVar7;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar3) {
          *piVar7 = iVar6 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar6 + -1 == 0) {
        FUN_ffffff80083a95d0(piVar7);
      }
    }
  } while( true );
  Yield();
  goto LAB_ffffff80083aa518;
}

