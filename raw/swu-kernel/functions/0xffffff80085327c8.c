// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff80085327c8
// address: 0xffffff80085327c8
// body: available
// range: 0xffffff80085327c8-0xffffff80085328d7 inclusive
// range: 0xffffff8008532948-0xffffff80085329a3 inclusive
// range: 0xffffff80085329a8-0xffffff80085329af inclusive
// range: 0xffffff8008532a18-0xffffff8008532a47 inclusive
// range: 0xffffff8008532aa4-0xffffff8008532ab7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085327c8(long param_1,undefined8 param_2,long param_3)

{
  long *plVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  undefined8 *puVar5;
  char cVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  
  FUN_ffffff8008014090();
  puVar5 = (undefined8 *)sp_el0;
  uVar9 = *(ulong *)(param_3 + 0x58) & 0xfffffffffffffffe;
  lVar8 = *(long *)(param_1 + 0x188);
  uVar10 = *(undefined8 *)(uVar9 + 0x18);
  *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
  lVar7 = tpidr_el1;
  plVar1 = (long *)(lVar8 + 0x28 + lVar7);
  do {
    cVar6 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
    if (bVar4) {
      *plVar1 = *plVar1 + 1;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  iVar2 = *(int *)(puVar5 + 2);
  *(int *)(puVar5 + 2) = iVar2 + -1;
  if ((iVar2 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  puVar5 = (undefined8 *)sp_el0;
  *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
  lVar7 = tpidr_el1;
  uVar3 = *(uint *)(param_3 + 0x78);
  plVar1 = (long *)(lVar8 + 0x30 + lVar7);
  do {
    cVar6 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
    if (bVar4) {
      *plVar1 = *plVar1 + (ulong)uVar3;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  iVar2 = *(int *)(puVar5 + 2);
  *(int *)(puVar5 + 2) = iVar2 + -1;
  if ((iVar2 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  *(undefined8 *)(param_3 + 0x20) = uVar10;
  *(undefined2 *)(param_3 + 0xb0) = 8;
  uVar3 = *(uint *)(uVar9 + 0xa4);
  if ((uVar3 >> 0x1d & 1) != 0) {
    cVar6 = FUN_ffffff80084c49d0(param_2);
    if ((cVar6 != '\0') && (lVar7 = FUN_ffffff80084ca6c8(param_3,0x2080020), lVar7 != 0)) {
      FUN_ffffff80084dd150(param_1,param_2,lVar7);
    }
    if (*(char *)(*(long *)(param_3 + 0xc0) + (ulong)*(ushort *)(param_3 + 0xb4) + 8) == '\0') {
      FUN_ffffff80084c9b70(param_3);
      return 0;
    }
    uVar3 = *(uint *)(uVar9 + 0xa4);
  }
  if (((uVar3 >> 0x1c & 1) != 0) && (lVar7 = FUN_ffffff80084ca6c8(param_3,0x2080020), lVar7 != 0)) {
    FUN_ffffff80084dd150(param_1,param_2,lVar7);
  }
  uVar10 = FUN_ffffff8008531e90(param_1,param_2,param_3);
  return uVar10;
}

