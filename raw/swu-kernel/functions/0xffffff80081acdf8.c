// 功能：功能未能确认；可见检测 64 位加法进位、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80081acdf8
// address: 0xffffff80081acdf8
// body: available
// range: 0xffffff80081acdf8-0xffffff80081ace93 inclusive
// range: 0xffffff80081ace98-0xffffff80081aceab inclusive
// range: 0xffffff80081aceb0-0xffffff80081acfeb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_ffffff80081acdf8(uint *param_1)

{
  long *plVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  undefined8 *puVar6;
  bool bVar7;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  
  puVar6 = (undefined8 *)sp_el0;
  FUN_ffffff8008014090();
  bVar7 = (uint *)0xfffffffffffffffb < param_1;
  puVar2 = param_1 + 1;
  uVar8 = 0;
  if (!bVar7 || puVar2 == (uint *)0x0) {
    uVar8 = puVar6[1];
  }
  if (bVar7) {
    puVar2 = (uint *)0xffffffffffffffff;
  }
  if ((CARRY8((ulong)puVar2,~uVar8) || CARRY8((long)puVar2 + ~uVar8,(ulong)bVar7)) &&
      puVar2 != (uint *)(uVar8 + !bVar7)) {
    return (long *)0x0;
  }
  lVar11 = puVar6[0x6b];
  puVar2 = param_1;
  if (((ulong)param_1 & (puVar6[1] ^ 0xffffffffffffffff)) != 0) {
    puVar2 = (uint *)0x0;
  }
  uVar3 = *puVar2;
  FUN_ffffff8008086b80();
  lVar11 = *(long *)(lVar11 + 0x2f8);
  if ((((lVar11 != 0) && (uVar3 < *(uint *)(lVar11 + 0x10))) &&
      (plVar10 = *(long **)(lVar11 + ((ulong)(uVar3 & -(uint)(uVar3 < *(uint *)(lVar11 + 0x10))) + 2
                                     ) * 8 + 8), plVar10 != (long *)0x0)) &&
     (param_1 == (uint *)plVar10[0xf])) {
    *(int *)(puVar6 + 2) = *(int *)(puVar6 + 2) + 1;
    uVar8 = plVar10[1];
    if ((uVar8 & 3) == 0) {
      *(int *)(puVar6 + 2) = *(int *)(puVar6 + 2) + 1;
      lVar11 = tpidr_el1;
      plVar1 = (long *)(uVar8 + lVar11);
      do {
        cVar5 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar7) {
          *plVar1 = *plVar1 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      iVar4 = *(int *)(puVar6 + 2);
      bVar7 = true;
      *(int *)(puVar6 + 2) = iVar4 + -1;
      if ((iVar4 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
    }
    else if ((((uint)plVar10[1] >> 1 & 1) == 0) && (lVar11 = *plVar10, lVar11 != 0)) {
      Hint_Prefetch(plVar10,2,0,1);
      do {
        lVar9 = *plVar10;
        if (*plVar10 != lVar11) goto LAB_ffffff80081acf9c;
        cVar5 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(plVar10,0x10);
        if (bVar7) {
          *plVar10 = lVar11 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      DataMemoryBarrier(2,3);
      lVar9 = lVar11;
LAB_ffffff80081acf9c:
      if (lVar11 != lVar9) {
        do {
          if (lVar9 == 0) goto LAB_ffffff80081acfdc;
          Hint_Prefetch(plVar10,2,0,1);
          do {
            lVar11 = *plVar10;
            if (*plVar10 != lVar9) goto LAB_ffffff80081acfc8;
            cVar5 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(plVar10,0x10);
            if (bVar7) {
              *plVar10 = lVar9 + 1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          DataMemoryBarrier(2,3);
          lVar11 = lVar9;
LAB_ffffff80081acfc8:
          bVar7 = lVar11 != lVar9;
          lVar9 = lVar11;
        } while (bVar7);
      }
      bVar7 = true;
    }
    else {
LAB_ffffff80081acfdc:
      bVar7 = false;
    }
    puVar6 = (undefined8 *)sp_el0;
    iVar4 = *(int *)(puVar6 + 2);
    *(int *)(puVar6 + 2) = iVar4 + -1;
    if ((iVar4 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    if (bVar7) goto LAB_ffffff80081ace7c;
  }
  plVar10 = (long *)0x0;
LAB_ffffff80081ace7c:
  FUN_ffffff8008086d88();
  return plVar10;
}

