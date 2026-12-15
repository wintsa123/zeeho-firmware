// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008511c10
// address: 0xffffff8008511c10
// body: available
// range: 0xffffff8008511c10-0xffffff8008511cdb inclusive
// range: 0xffffff8008511ce0-0xffffff8008511d83 inclusive
// range: 0xffffff8008511d88-0xffffff8008511dab inclusive
// range: 0xffffff8008511db0-0xffffff8008511dbb inclusive
// range: 0xffffff8008511dc0-0xffffff8008511dcb inclusive
// range: 0xffffff8008511dd0-0xffffff8008511ddf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff8008511c10(long param_1,undefined8 param_2,long *param_3,long param_4)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  ulong *puVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  undefined8 local_28;
  long local_20;
  code *local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  if ((*(int *)(param_1 + 0xc0) <= *(int *)(param_1 + 0xec)) &&
     (uVar7 = *(ulong *)(param_1 + 0x2c8), (uVar7 & 1) == 0)) {
    FUN_ffffff800850e0f8(param_2,param_1);
    return (uint)uVar7 & 1;
  }
  local_8 = 0;
  local_28 = 0;
  uStack_10 = 0;
  local_20 = sp_el0;
  local_18 = FUN_ffffff8008050418;
  if (*param_3 == 0) {
    if ((param_4 == 0) || ((*(uint *)(param_4 + 0x2b4) & 1) != 0)) {
      FUN_ffffff800850e928(param_1);
    }
    piVar1 = (int *)(param_1 + 0x80);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar2 = *piVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar2 + -1 == 0) {
      FUN_ffffff80084c7930(param_1);
    }
    uVar6 = 0xfffffff5;
    FUN_ffffff80084c9b70(param_2);
  }
  else {
    *(undefined8 *)(local_20 + 0x18) = 1;
    FUN_ffffff800806d920(param_1 + 0x2d8,&local_28);
    if (((*(int *)(param_1 + 0xec) < *(int *)(param_1 + 0xc0)) ||
        ((*(ulong *)(param_1 + 0x2c8) & 1) != 0)) && ((*(ulong *)(param_1 + 0x60) & 1) == 0)) {
      lVar8 = FUN_ffffff8008682bc0(*param_3);
      *param_3 = lVar8;
    }
    lVar8 = sp_el0;
    *(undefined8 *)(lVar8 + 0x18) = 0;
    FUN_ffffff800806da00(param_1 + 0x2d8,&local_28);
    piVar1 = (int *)(param_1 + 0x80);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar2 = *piVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar2 + -1 == 0) {
      FUN_ffffff80084c7930(param_1);
    }
    puVar5 = (ulong *)sp_el0;
    uVar6 = 1;
    if ((*puVar5 & 1) != 0) {
      FUN_ffffff80084c9b70(param_2);
      uVar6 = 0xfffffe00;
      if (*param_3 != 0x7fffffffffffffff) {
        uVar6 = 0xfffffffc;
      }
    }
  }
  return uVar6;
}

