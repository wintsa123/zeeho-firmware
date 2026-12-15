// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008102768
// address: 0xffffff8008102768
// body: available
// range: 0xffffff8008102768-0xffffff8008102993 inclusive
// range: 0xffffff8008102998-0xffffff80081029ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008102768(long param_1,long param_2,uint param_3,long param_4,long param_5)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  ulong *puVar7;
  ulong uVar8;
  ulong uVar9;
  int iVar10;
  int *piVar11;
  ulong uVar12;
  ulong uVar13;
  long local_18;
  long local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  if (param_3 == 0) {
    return 0;
  }
  FUN_ffffff8008086b80(0);
  local_18 = 0;
  uVar8 = 0;
  local_10 = param_2;
LAB_ffffff80081028d4:
  do {
    puVar7 = (ulong *)FUN_ffffff8008275fa0(param_1 + 8,&local_18,0);
    uVar13 = uVar8;
    if (puVar7 == (ulong *)0x0) {
LAB_ffffff80081028ec:
      FUN_ffffff8008086d88();
      return uVar8;
    }
LAB_ffffff80081027cc:
    do {
      uVar12 = *puVar7;
      while (uVar12 != 0) {
        if ((uVar12 & 3) != 0) {
          if ((uVar12 & 3) == 1) {
            lVar6 = 0;
            puVar7 = (ulong *)0x0;
            uStack_8 = 0;
            local_10 = local_18;
          }
          else {
LAB_ffffff8008102910:
            uVar1 = (int)uVar13 + 1;
            uVar8 = (ulong)uVar1;
            *(long *)(param_5 + uVar13 * 8) = local_18;
            *(ulong *)(param_4 + uVar13 * 8) = uVar12;
            if (param_3 == uVar1) goto LAB_ffffff80081028ec;
            lVar6 = local_10 - local_18;
            uVar13 = uVar8;
          }
          goto LAB_ffffff80081028b4;
        }
        uVar8 = uVar12;
        if ((*(ulong *)(uVar12 + 0x20) & 1) != 0) {
          uVar8 = *(ulong *)(uVar12 + 0x20) - 1;
        }
        iVar3 = *(int *)(uVar8 + 0x1c);
        if (iVar3 == 0) goto LAB_ffffff80081027cc;
        piVar11 = (int *)(uVar8 + 0x1c);
        Hint_Prefetch(piVar11,2,0,1);
        do {
          iVar10 = *piVar11;
          if (*piVar11 != iVar3) goto LAB_ffffff8008102824;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar11,0x10);
          if (bVar5) {
            *piVar11 = iVar3 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        DataMemoryBarrier(2,3);
        iVar10 = iVar3;
LAB_ffffff8008102824:
        if (iVar10 != iVar3) {
          do {
            if (iVar10 == 0) goto LAB_ffffff80081027cc;
            Hint_Prefetch(piVar11,2,0,1);
            do {
              iVar3 = *piVar11;
              if (*piVar11 != iVar10) goto LAB_ffffff800810285c;
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar11,0x10);
              if (bVar5) {
                *piVar11 = iVar10 + 1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            DataMemoryBarrier(2,3);
            iVar3 = iVar10;
LAB_ffffff800810285c:
            bVar5 = iVar10 != iVar3;
            iVar10 = iVar3;
          } while (bVar5);
        }
        if ((*(ulong *)(uVar12 + 0x20) & 1) == 0) {
          uVar9 = uVar12;
        }
        else {
          uVar9 = *(ulong *)(uVar12 + 0x20) - 1;
        }
        if (uVar8 == uVar9) {
          if (uVar12 == *puVar7) goto LAB_ffffff8008102910;
          if ((*(ulong *)(uVar8 + 0x20) & 1) != 0) {
            uVar8 = *(ulong *)(uVar8 + 0x20) - 1;
          }
          piVar11 = (int *)(uVar8 + 0x1c);
          Hint_Prefetch(piVar11,2,0,1);
          do {
            iVar3 = *piVar11;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar11,0x10);
            if (bVar5) {
              *piVar11 = iVar3 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          DataMemoryBarrier(2,3);
          if (iVar3 + -1 != 0) goto LAB_ffffff80081027cc;
          FUN_ffffff8008110880(uVar8);
        }
        else {
          uVar12 = *(ulong *)(uVar8 + 0x20);
          if ((uVar12 & 1) != 0) {
            uVar8 = uVar12 - 1;
            piVar11 = (int *)(uVar12 + 0x1b);
          }
          Hint_Prefetch(piVar11,2,0,1);
          do {
            iVar3 = *piVar11;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar11,0x10);
            if (bVar5) {
              *piVar11 = iVar3 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          DataMemoryBarrier(2,3);
          if (iVar3 + -1 != 0) goto LAB_ffffff80081027cc;
          FUN_ffffff8008110880(uVar8);
        }
        uVar12 = *puVar7;
      }
      lVar6 = local_10 - local_18;
LAB_ffffff80081028b4:
      do {
        lVar6 = lVar6 + -1;
        lVar2 = local_18 + 1;
        uVar8 = uVar13;
        if (lVar6 < 1) goto LAB_ffffff80081028d4;
        puVar7 = puVar7 + 1;
        local_18 = lVar2;
      } while (*puVar7 == 0);
    } while (puVar7 != (ulong *)0x0);
  } while( true );
}

