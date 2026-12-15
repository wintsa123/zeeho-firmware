// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80080c8f60
// address: 0xffffff80080c8f60
// body: available
// range: 0xffffff80080c8f60-0xffffff80080c9123 inclusive
// range: 0xffffff80080c9148-0xffffff80080c919b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80080c8f60(long param_1)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  code *pcVar6;
  long lVar7;
  ulong *puVar8;
  ulong uVar9;
  ulong *puVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 extraout_x8;
  undefined8 uVar14;
  
  uVar14 = daif;
  uVar13 = daif;
  daif = uVar13 | 0x80;
  puVar1 = (uint *)(param_1 + 0x14);
  Hint_Prefetch(puVar1,2,0,1);
  do {
    uVar3 = *puVar1;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(puVar1,0x10);
    if (bVar5) {
      *puVar1 = uVar3 + 0x10000;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if (uVar3 != (uVar3 >> 0x10 | uVar3 << 0x10)) {
    SendEventLocally();
    do {
      WaitForEvent();
    } while ((uint)*(ushort *)puVar1 != uVar3 >> 0x10);
  }
  uVar13 = 3;
  while( true ) {
    lVar7 = *(long *)(param_1 + 0x48);
    if (*(uint *)(lVar7 + 0x18) < (uint)*(undefined8 *)(*(long *)(lVar7 + 0x30) + 8)) break;
    if ((uint)*(undefined8 *)(*(long *)(lVar7 + 0x30) + 8) < *(uint *)(lVar7 + 0x18)) {
      piVar2 = (int *)(*(long *)(param_1 + 8) + 8);
      Hint_Prefetch(piVar2,2,0,1);
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = *piVar2 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80080c9168);
      (*pcVar6)();
    }
    if (lVar7 == *(long *)(param_1 + 0x40)) goto LAB_ffffff80080c90a0;
    if (*(long *)(param_1 + 0x68) == *(long *)(param_1 + 0x70) + *(long *)(param_1 + 0x98))
    goto LAB_ffffff80080c90a0;
    *(undefined8 *)(lVar7 + 0x10) = 0;
    *(undefined8 *)(*(long *)(param_1 + 0x48) + 0x20) = 0;
    *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x48) + 0x30) + 8) = 0;
    *(undefined8 *)(*(long *)(param_1 + 0x48) + 0x28) = 0;
    do {
      puVar8 = (ulong *)FUN_ffffff80080c8c98(param_1);
      uVar14 = extraout_x8;
      if (puVar8 == (ulong *)0x0) goto LAB_ffffff80080c90a0;
      **(ulong **)(param_1 + 0x48) = *puVar8 & 0xfffffffffffffffc;
      *(ulong *)(*(long *)(param_1 + 0x48) + 8) = puVar8[1];
      *(ulong *)(param_1 + 0x28) = puVar8[1];
      **(ulong **)(param_1 + 0x48) = **(ulong **)(param_1 + 0x48) & 0xfffffffffffffffd | 1;
      DataMemoryBarrier(2,3);
      puVar10 = (ulong *)puVar8[1];
      uVar11 = *(ulong *)(param_1 + 0x48);
      lVar7 = *(long *)(param_1 + 0x70);
      uVar9 = *puVar10 & 0xfffffffffffffffc | 1;
      Hint_Prefetch(puVar10,2,0,1);
      do {
        uVar12 = *puVar10;
        if (*puVar10 != uVar9) goto LAB_ffffff80080c908c;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(puVar10,0x10);
        if (bVar5) {
          *puVar10 = uVar11;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      uVar12 = uVar9;
LAB_ffffff80080c908c:
    } while (uVar9 != uVar12);
    *(undefined8 *)((*puVar8 & 0xfffffffffffffffc) + 8) = *(undefined8 *)(param_1 + 0x48);
    uVar9 = **(ulong **)(param_1 + 0x30);
    *(ulong **)(param_1 + 0x48) = puVar8;
    *(ulong *)(param_1 + 0x30) = uVar9 & 0xfffffffffffffffc;
    *(undefined4 *)(puVar8 + 3) = 0;
    if (lVar7 != *(long *)(param_1 + 0x58)) {
      *(long *)(param_1 + 0x50) = lVar7 - *(long *)(param_1 + 0x58);
      *(long *)(param_1 + 0x58) = lVar7;
    }
    uVar3 = (int)uVar13 - 1;
    uVar13 = (ulong)uVar3;
    if (uVar3 == 0) {
      piVar2 = (int *)(*(long *)(param_1 + 8) + 8);
      Hint_Prefetch(piVar2,2,0,1);
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = *piVar2 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80080c9124);
      (*pcVar6)();
    }
  }
  if (lVar7 != 0) {
    if (*(int *)(lVar7 + 0x18) == 0) {
      *(undefined8 *)(param_1 + 0xb0) = **(undefined8 **)(lVar7 + 0x30);
      *(short *)(param_1 + 0x14) = *(short *)(param_1 + 0x14) + 1;
      daif = uVar14;
      return lVar7;
    }
    goto LAB_ffffff80080c90a4;
  }
LAB_ffffff80080c90a0:
  lVar7 = 0;
LAB_ffffff80080c90a4:
  *(short *)(param_1 + 0x14) = *(short *)(param_1 + 0x14) + 1;
  daif = uVar14;
  return lVar7;
}

