// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80085d3e48
// address: 0xffffff80085d3e48
// body: available
// range: 0xffffff80085d3e48-0xffffff80085d3ea3 inclusive
// range: 0xffffff80085d3ea8-0xffffff80085d3f83 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085d3e48(long param_1,undefined4 *param_2,undefined4 param_3)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  char cVar5;
  bool bVar6;
  uint uVar7;
  code *pcVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  
  lVar12 = 0;
  FUN_ffffff8008014090();
  if ((1 << (ulong)(*(byte *)(param_1 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
    lVar12 = *(long *)(param_1 + 0x2a8);
  }
  if (((*(byte *)(lVar12 + 0x45) >> 4 & 1) == 0) ||
     (lVar10 = FUN_ffffff80084cc840(0x28,0x2080020,0,0xffffffff), lVar10 == 0)) {
    return;
  }
  FUN_ffffff80084cdec8(lVar10,0x28);
  uVar11 = *(long *)(lVar10 + 200) - *(long *)(lVar10 + 0xc0);
  *(short *)(lVar10 + 0xb4) = (short)uVar11;
  lVar1 = *(long *)(lVar10 + 0xc0) + (uVar11 & 0xffff);
  uVar4 = *(undefined8 *)(param_2 + 0xc);
  *(undefined8 *)(lVar1 + 0x18) = *(undefined8 *)(param_2 + 10);
  *(undefined8 *)(lVar1 + 0x20) = uVar4;
  *(undefined2 *)(lVar10 + 0x28) = 10;
  lVar3 = *(long *)(lVar10 + 0xc0);
  *(undefined2 *)(lVar10 + 0x2a) = 0;
  *(undefined4 *)(lVar10 + 0x2c) = 0;
  *(undefined4 *)(lVar10 + 0x44) = param_3;
  *(undefined4 *)(lVar10 + 0x40) = *param_2;
  lVar1 = lVar3 + (ulong)*(ushort *)(lVar10 + 0xb4);
  uVar9 = ((int)lVar3 + *(int *)(lVar10 + 0xb8)) - (int)*(long *)(lVar10 + 200);
  uVar4 = *(undefined8 *)(lVar1 + 0x20);
  uVar7 = *(int *)(lVar10 + 0x78) - uVar9;
  *(undefined8 *)(lVar10 + 0x30) = *(undefined8 *)(lVar1 + 0x18);
  *(undefined8 *)(lVar10 + 0x38) = uVar4;
  *(uint *)(lVar10 + 0x78) = uVar7;
  if (uVar7 < *(uint *)(lVar10 + 0x7c)) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff80085d3f84);
    (*pcVar8)();
  }
  lVar1 = *(long *)(lVar10 + 200) + (ulong)uVar9;
  *(long *)(lVar10 + 200) = lVar1;
  *(short *)(lVar10 + 0xb2) = (short)lVar1 - (short)lVar3;
  plVar2 = (long *)(lVar12 + 0x80);
  Hint_Prefetch(plVar2,2,0,1);
  do {
    lVar12 = *plVar2;
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(plVar2,0x10);
    if (bVar6) {
      *plVar2 = lVar10;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  DataMemoryBarrier(2,3);
  FUN_ffffff80084c9b70(lVar12);
  return;
}

