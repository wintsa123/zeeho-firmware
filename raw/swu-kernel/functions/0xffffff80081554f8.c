// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80081554f8
// address: 0xffffff80081554f8
// body: available
// range: 0xffffff80081554f8-0xffffff8008155633 inclusive
// range: 0xffffff8008155638-0xffffff800815564b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80081554f8(long param_1,ulong param_2,ulong *param_3)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  ulong *puVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  code *pcVar8;
  ulong *puVar9;
  ulong uVar10;
  uint uVar11;
  
  lVar2 = param_1 + 0x18;
  FUN_ffffff8008014090();
  FUN_ffffff8008683ba8(lVar2);
  if (((uint)*param_3 >> 0x11 & 1) == 0) {
    uVar10 = param_3[2];
  }
  else {
    uVar10 = FUN_ffffff80081472e0(param_3);
  }
  puVar9 = (ulong *)FUN_ffffff8008276cc8(param_1 + 8,uVar10);
  puVar4 = param_3;
  if ((param_3[4] & 1) != 0) {
    puVar4 = (ulong *)(param_3[4] - 1);
  }
  uVar11 = (uint)((*param_3 & 0x6000) != 0);
  iVar1 = uVar11 + 2;
  if ((iVar1 == *(int *)((long)puVar4 + 0x1c)) && ((ulong *)*puVar9 == param_3)) {
    piVar3 = (int *)((long)param_3 + 0x1c);
    Hint_Prefetch(piVar3,2,0,1);
    do {
      iVar7 = *piVar3;
      if (*piVar3 != iVar1) goto LAB_ffffff80081555a4;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar3,0x10);
      if (bVar6) {
        *piVar3 = 0;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
    iVar7 = iVar1;
LAB_ffffff80081555a4:
    if (iVar1 == iVar7) {
      *(ulong *)(param_2 + 0x10) = param_3[2];
      uVar10 = param_2;
      if ((*(ulong *)(param_2 + 0x20) & 1) != 0) {
        uVar10 = *(ulong *)(param_2 + 0x20) - 1;
      }
      piVar3 = (int *)(uVar10 + 0x1c);
      *(ulong *)(param_2 + 8) = param_3[1];
      Hint_Prefetch(piVar3,2,0,1);
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar3,0x10);
        if (bVar6) {
          *piVar3 = *piVar3 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if ((param_2 & 3) == 1) {
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff800815564c);
        (*pcVar8)();
      }
      *puVar9 = param_2;
      *(uint *)((long)param_3 + 0x1c) = uVar11 + 1;
      FUN_ffffff8008684060(lVar2);
      return 0;
    }
  }
  FUN_ffffff8008684060(lVar2);
  return 0xfffffff5;
}

