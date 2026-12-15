// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008103df8
// address: 0xffffff8008103df8
// body: available
// range: 0xffffff8008103df8-0xffffff80081040e3 inclusive
// range: 0xffffff80081040e8-0xffffff80081042c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008103df8(long param_1,undefined8 param_2)

{
  int *piVar1;
  ulong uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  undefined8 *puVar10;
  long *plVar11;
  long lVar12;
  undefined8 *puVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  long *plVar17;
  undefined *puVar18;
  long *plVar19;
  long *plVar20;
  uint uVar21;
  
  FUN_ffffff8008014090();
  plVar8 = *(long **)(param_1 + 0x28);
  uVar2 = *(ulong *)(param_1 + 0x30);
  plVar19 = plVar8 + 0xd0;
  FUN_ffffff8008683b40(plVar19);
  cVar4 = FUN_ffffff8008103558(plVar8);
  if (cVar4 == '\0') {
    FUN_ffffff8008683fb8(plVar19);
    iVar5 = FUN_ffffff8008277110(&DAT_ffffff80089dd128,s_oom_kill_process_ffffff80086a5c78);
    if (iVar5 != 0) {
      FUN_ffffff8008157278(param_1);
    }
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087926b0,param_2,(int)plVar8[0x81],plVar8 + 0xb9,uVar2 & 0xffffffff);
    FUN_ffffff8008683c80(&DAT_ffffff80089b5100);
    plVar19 = plVar8 + 5;
    Hint_Prefetch(plVar19,2,0,1);
    do {
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar19,0x10);
      if (bVar3) {
        *(int *)plVar19 = (int)*plVar19 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    lVar7 = plVar8[0xc2];
    plVar20 = *(long **)(lVar7 + 0x10);
    plVar19 = plVar8;
    if ((long *)(lVar7 + 0x10) != plVar20) {
      uVar21 = 0;
      do {
        plVar17 = (long *)plVar20[-0x14];
        if (plVar20 + -0x14 != plVar17) {
          do {
            plVar14 = (long *)(plVar17[0x3c] + 0x10);
            plVar11 = (long *)*plVar14;
            if (plVar14 == plVar11) {
LAB_ffffff8008103fec:
              if (((*(int *)((long)plVar17 + -0x24) != 1) &&
                  ((*(uint *)((long)plVar17 + -0x404) >> 0x15 & 1) == 0)) &&
                 (uVar6 = FUN_ffffff8008103c78(plVar17 + -0x86,*(undefined8 *)(param_1 + 0x20)),
                 uVar21 < uVar6)) {
                plVar11 = plVar19 + 5;
                Hint_Prefetch(plVar11,2,0,1);
                do {
                  iVar5 = (int)*plVar11 + -1;
                  cVar4 = '\x01';
                  bVar3 = (bool)ExclusiveMonitorPass(plVar11,0x10);
                  if (bVar3) {
                    *(int *)plVar11 = iVar5;
                    cVar4 = ExclusiveMonitorsStatus();
                  }
                } while (cVar4 != '\0');
                DataMemoryBarrier(2,3);
                if (iVar5 == 0) {
                  FUN_ffffff800801d080(plVar19);
                }
                plVar19 = plVar17 + -0x81;
                Hint_Prefetch(plVar19,2,0,1);
                do {
                  cVar4 = '\x01';
                  bVar3 = (bool)ExclusiveMonitorPass(plVar19,0x10);
                  if (bVar3) {
                    *(int *)plVar19 = (int)*plVar19 + 1;
                    cVar4 = ExclusiveMonitorsStatus();
                  }
                } while (cVar4 != '\0');
                plVar19 = plVar17 + -0x86;
                uVar21 = uVar6;
              }
            }
            else {
              lVar7 = plVar11[-0x2d];
              while (lVar7 == 0) {
                plVar11 = (long *)*plVar11;
                if (plVar14 == plVar11) goto LAB_ffffff8008103fec;
                lVar7 = plVar11[-0x2d];
              }
              if (plVar8[0x6b] != lVar7) goto LAB_ffffff8008103fec;
            }
            plVar17 = (long *)*plVar17;
          } while (plVar20 + -0x14 != plVar17);
          lVar7 = plVar8[0xc2];
        }
        plVar20 = (long *)*plVar20;
      } while (plVar20 != (long *)(lVar7 + 0x10));
    }
    plVar20 = plVar8 + 5;
    Hint_Prefetch(plVar20,2,0,1);
    do {
      iVar5 = (int)*plVar20 + -1;
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar20,0x10);
      if (bVar3) {
        *(int *)plVar20 = iVar5;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar5 == 0) {
      FUN_ffffff800801d080(plVar8);
    }
    FUN_ffffff8008684100(&DAT_ffffff80089b5100);
    plVar8 = (long *)FUN_ffffff8008103bf0(plVar19);
    if (plVar8 == (long *)0x0) {
      plVar8 = plVar19 + 5;
      Hint_Prefetch(plVar8,2,0,1);
      do {
        iVar5 = (int)*plVar8 + -1;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(plVar8,0x10);
        if (bVar3) {
          *(int *)plVar8 = iVar5;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar5 == 0) {
        FUN_ffffff800801d080(plVar19);
        return;
      }
      return;
    }
    if (plVar8 != plVar19) {
      plVar20 = plVar8 + 5;
      Hint_Prefetch(plVar20,2,0,1);
      do {
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(plVar20,0x10);
        if (bVar3) {
          *(int *)plVar20 = (int)*plVar20 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      plVar20 = plVar19 + 5;
      Hint_Prefetch(plVar20,2,0,1);
      do {
        iVar5 = (int)*plVar20 + -1;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(plVar20,0x10);
        if (bVar3) {
          *(int *)plVar20 = iVar5;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar5 == 0) {
        FUN_ffffff800801d080(plVar19);
      }
    }
    lVar7 = plVar8[0x6b];
    piVar1 = (int *)(lVar7 + 0x4c);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = *piVar1 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    FUN_ffffff8008030868(9,2,plVar8,1);
    puVar18 = &DAT_ffffff80089c4f80;
    bVar3 = true;
    FUN_ffffff8008103a60(plVar8);
    lVar16 = plVar8[0x6b];
    lVar9 = *(long *)(lVar16 + 0x2a8);
    lVar12 = *(long *)(lVar16 + 0x2a0);
    lVar15 = *(long *)(lVar16 + 0x2b8);
    if (lVar15 < 0) {
      lVar15 = 0;
    }
    if (lVar12 < 0) {
      lVar12 = 0;
    }
    if (lVar9 < 0) {
      lVar9 = 0;
    }
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087926e8,(int)plVar8[0x81],plVar8 + 0xb9,*(long *)(lVar16 + 0xb0) << 2,
               lVar9 << 2,lVar12 << 2,lVar15 << 2);
    FUN_ffffff8008683fb8(plVar8 + 0xd0);
    FUN_ffffff8008086b80();
LAB_ffffff8008104214:
    lVar15 = *(long *)(puVar18 + 0x308);
    puVar18 = (undefined *)(lVar15 + -0x308);
    if (puVar18 != &DAT_ffffff80089c4f80) {
      puVar13 = (undefined8 *)(*(long *)(lVar15 + 0x308) + 0x10);
      for (puVar10 = (undefined8 *)*puVar13; puVar10 != puVar13; puVar10 = (undefined8 *)*puVar10) {
        if (puVar10[-0x2d] != 0) {
          if ((lVar7 == puVar10[-0x2d]) && (*(long *)(lVar15 + 0x308) != plVar8[0xc2])) {
            if (*(int *)(lVar15 + 0x104) == 1) {
              bVar3 = false;
              FUN_ffffff800826f480(0x15,lVar7 + 0x2e0);
              FUN_ffffff80080fcfec
                        (&DAT_ffffff8008792748,(int)plVar8[0x81],plVar8 + 0xb9,
                         *(undefined4 *)(lVar15 + 0x100),lVar15 + 0x2c0);
            }
            else if ((*(uint *)(lVar15 + -0x2dc) >> 0x15 & 1) == 0) {
              FUN_ffffff8008030868(9,2,puVar18,1);
            }
          }
          break;
        }
      }
      goto LAB_ffffff8008104214;
    }
    FUN_ffffff8008086d88();
    if (bVar3) {
      FUN_ffffff8008103b30(plVar8);
    }
    piVar1 = (int *)(lVar7 + 0x4c);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar5 = *piVar1;
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = iVar5 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar5 + -1 == 0) {
      FUN_ffffff800801ce90(lVar7);
    }
    plVar19 = plVar8 + 5;
    Hint_Prefetch(plVar19,2,0,1);
    do {
      iVar5 = (int)*plVar19 + -1;
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar19,0x10);
      if (bVar3) {
        *(int *)plVar19 = iVar5;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
  }
  else {
    FUN_ffffff8008103a60(plVar8);
    FUN_ffffff8008103b30(plVar8);
    FUN_ffffff8008683fb8(plVar19);
    plVar19 = plVar8 + 5;
    Hint_Prefetch(plVar19,2,0,1);
    do {
      iVar5 = (int)*plVar19 + -1;
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar19,0x10);
      if (bVar3) {
        *(int *)plVar19 = iVar5;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
  }
  if (iVar5 == 0) {
    FUN_ffffff800801d080(plVar8);
    return;
  }
  return;
}

