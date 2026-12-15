// 功能：功能未能确认；可见发出让步提示、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008519670
// address: 0xffffff8008519670
// body: available
// range: 0xffffff8008519670-0xffffff80085196fb inclusive
// range: 0xffffff8008519700-0xffffff8008519783 inclusive
// range: 0xffffff8008519788-0xffffff80085198e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff8008519670(long param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  undefined8 *puVar3;
  long lVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  ulong unaff_x20;
  int iVar10;
  int iVar11;
  ulong *puVar12;
  
  iVar10 = 0;
  FUN_ffffff8008014090();
  do {
    FUN_ffffff8008086b80();
    while ((DAT_ffffff80089c0be0 & 1) != 0) {
      Yield();
    }
    DataMemoryBarrier(2,1);
    DataMemoryBarrier(2,1);
    if (iVar10 == 0) {
      unaff_x20 = (param_2 & 0xffffffff) * (ulong)DAT_ffffff80089c0be4 >> 0x20;
    }
    else {
      uVar1 = (int)unaff_x20 + 1;
      uVar2 = 0;
      if (DAT_ffffff80089c0be4 != 0) {
        uVar2 = uVar1 / DAT_ffffff80089c0be4;
      }
      unaff_x20 = (ulong)(uVar1 - uVar2 * DAT_ffffff80089c0be4);
    }
    puVar12 = *(ulong **)(DAT_ffffff80089c0bc0 + unaff_x20 * 8);
    iVar11 = 0;
    if (((ulong)puVar12 & 1) == 0) {
      do {
        while (piVar9 = (int *)((long)puVar12 -
                               ((ulong)*(byte *)((long)puVar12 + 0x37) * 0x38 + 0x10)),
              piVar9[0x22] - (int)DAT_ffffff80089b6a80 < 1) {
          FUN_ffffff8008518e70(piVar9);
          puVar12 = (ulong *)*puVar12;
          if (((ulong)puVar12 & 1) != 0) goto LAB_ffffff8008519750;
        }
        if ((((((uint)*(undefined8 *)(piVar9 + 0x20) >> 2 & 1) == 0) &&
             (param_1 == *(long *)(piVar9 + 0x24))) &&
            (((uint)*(undefined8 *)(piVar9 + 0x20) >> 9 & 1) == 0)) && (iVar7 = *piVar9, iVar7 != 0)
           ) {
          Hint_Prefetch(piVar9,2,0,1);
          do {
            iVar8 = *piVar9;
            if (*piVar9 != iVar7) goto LAB_ffffff80085197c4;
            cVar6 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
            if (bVar5) {
              *piVar9 = iVar7 + 1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          DataMemoryBarrier(2,3);
          iVar8 = iVar7;
LAB_ffffff80085197c4:
          if (iVar7 != iVar8) {
            do {
              if (iVar8 == 0) goto LAB_ffffff8008519714;
              Hint_Prefetch(piVar9,2,0,1);
              do {
                iVar7 = *piVar9;
                if (*piVar9 != iVar8) goto LAB_ffffff80085197fc;
                cVar6 = '\x01';
                bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
                if (bVar5) {
                  *piVar9 = iVar8 + 1;
                  cVar6 = ExclusiveMonitorsStatus();
                }
              } while (cVar6 != '\0');
              DataMemoryBarrier(2,3);
              iVar7 = iVar8;
LAB_ffffff80085197fc:
              bVar5 = iVar8 != iVar7;
              iVar8 = iVar7;
            } while (bVar5);
          }
          if (((param_1 == *(long *)(piVar9 + 0x24)) &&
              (((uint)*(undefined8 *)(piVar9 + 0x20) >> 3 & 1) != 0)) &&
             ((iVar7 = FUN_ffffff800826f530(9,piVar9 + 0x20), iVar7 == 0 &&
              (cVar6 = FUN_ffffff8008518cb0(piVar9), cVar6 != '\0')))) {
            iVar11 = iVar11 + 1;
          }
          if (piVar9 != (int *)0x0) {
            Hint_Prefetch(piVar9,2,0,1);
            do {
              iVar7 = *piVar9;
              cVar6 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
              if (bVar5) {
                *piVar9 = iVar7 + -1;
                cVar6 = ExclusiveMonitorsStatus();
              }
            } while (cVar6 != '\0');
            DataMemoryBarrier(2,3);
            if (iVar7 + -1 == 0) {
              FUN_ffffff8008515508(piVar9);
            }
          }
        }
LAB_ffffff8008519714:
        puVar12 = (ulong *)*puVar12;
      } while (((ulong)puVar12 & 1) == 0);
LAB_ffffff8008519750:
      FUN_ffffff8008086d88();
      if (iVar11 != 0) {
        puVar3 = (undefined8 *)sp_el0;
        *(int *)(puVar3 + 2) = *(int *)(puVar3 + 2) + 1;
        lVar4 = tpidr_el1;
        piVar9 = (int *)(*(long *)(param_1 + 0x1070) + 0x18 + lVar4);
        do {
          cVar6 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar5) {
            *piVar9 = *piVar9 + iVar11;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        iVar10 = *(int *)(puVar3 + 2);
        *(int *)(puVar3 + 2) = iVar10 + -1;
        if (iVar10 + -1 != 0) {
          return 1;
        }
        if (((uint)*puVar3 >> 1 & 1) == 0) {
          return 1;
        }
        FUN_ffffff800867ff68();
        return 1;
      }
    }
    else {
      FUN_ffffff8008086d88();
    }
    iVar10 = iVar10 + 1;
    if (iVar10 == 8) {
      return 0;
    }
  } while( true );
}

