// 功能：功能未能确认；可见使用内存屏障、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff800857a310
// address: 0xffffff800857a310
// body: available
// range: 0xffffff800857a310-0xffffff800857a43b inclusive
// range: 0xffffff800857a440-0xffffff800857a49b inclusive
// range: 0xffffff800857a4a0-0xffffff800857a4cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800857a310(long param_1,undefined8 param_2)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  int iVar6;
  ulong *puVar7;
  int *piVar8;
  code *pcVar9;
  ulong local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008086b80();
  piVar8 = *(int **)(param_1 + 0x80);
  pcVar9 = *(code **)(*(long *)(param_1 + 0x18) + 0x80);
  local_10 = param_1 + 0x80;
  uStack_8 = param_2;
  do {
    uVar3 = (**(code **)(param_1 + 0xd0))(param_2,*(undefined4 *)(param_1 + 0x88),piVar8[2]);
    for (puVar7 = *(ulong **)(piVar8 + ((ulong)(*piVar8 - 1U & uVar3 >> 5) + 0x10) * 2);
        ((ulong)puVar7 & 1) == 0; puVar7 = (ulong *)*puVar7) {
      if (pcVar9 == (code *)0x0) {
        iVar4 = FUN_ffffff8008270110
                          ((long)puVar7 + (*(long *)(local_10 + 0x20) - *(long *)(param_1 + 0xa8)),
                           uStack_8,*(undefined8 *)(local_10 + 0x18));
      }
      else {
        iVar4 = (*pcVar9)(&local_10,(long)puVar7 - *(long *)(param_1 + 0xa8));
      }
      if (iVar4 == 0) {
        if (puVar7 == (ulong *)0x0) goto LAB_ffffff800857a3ac;
        uVar5 = 0;
        local_10 = (long)puVar7 - *(long *)(param_1 + 0xa8);
        if (local_10 == 0) goto LAB_ffffff800857a3b0;
        goto LAB_ffffff800857a3f0;
      }
    }
    DataMemoryBarrier(2,1);
    piVar8 = *(int **)(piVar8 + 0xe);
  } while (piVar8 != (int *)0x0);
LAB_ffffff800857a3ac:
  local_10 = 0;
LAB_ffffff800857a3b0:
  uVar5 = FUN_ffffff8008579f88(param_1,param_2,&local_10);
  if (local_10 != 0) {
LAB_ffffff800857a3f0:
    if (local_10 < 0xfffffffffffff001) {
      iVar4 = *(int *)(local_10 + 0x6c);
      if (iVar4 == 0) {
LAB_ffffff800857a47c:
        uVar5 = 0;
      }
      else {
        piVar8 = (int *)(local_10 + 0x6c);
        Hint_Prefetch(piVar8,2,0,1);
        do {
          iVar6 = *piVar8;
          if (*piVar8 != iVar4) goto LAB_ffffff800857a430;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar8,0x10);
          if (bVar2) {
            *piVar8 = iVar4 + 1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        DataMemoryBarrier(2,3);
        iVar6 = iVar4;
LAB_ffffff800857a430:
        uVar5 = local_10;
        if (iVar4 != iVar6) {
          do {
            if (iVar6 == 0) goto LAB_ffffff800857a47c;
            Hint_Prefetch(piVar8,2,0,1);
            do {
              iVar4 = *piVar8;
              if (*piVar8 != iVar6) goto LAB_ffffff800857a464;
              cVar1 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(piVar8,0x10);
              if (bVar2) {
                *piVar8 = iVar6 + 1;
                cVar1 = ExclusiveMonitorsStatus();
              }
            } while (cVar1 != '\0');
            DataMemoryBarrier(2,3);
            iVar4 = iVar6;
LAB_ffffff800857a464:
            bVar2 = iVar4 != iVar6;
            iVar6 = iVar4;
          } while (bVar2);
        }
      }
    }
    else {
    }
  }
  FUN_ffffff8008086d88();
  return uVar5;
}

