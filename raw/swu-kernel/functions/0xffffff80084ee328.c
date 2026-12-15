// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff80084ee328
// address: 0xffffff80084ee328
// body: available
// range: 0xffffff80084ee328-0xffffff80084ee453 inclusive
// range: 0xffffff80084ee458-0xffffff80084ee483 inclusive
// range: 0xffffff80084ee488-0xffffff80084ee497 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80084ee328(long param_1,long param_2,long *param_3)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  
  FUN_ffffff8008014090();
  lVar12 = DAT_ffffff80089b6a80;
  uVar7 = FUN_ffffff800827e210();
  if (*(uint *)(param_2 + 0x80) < *(uint *)(param_1 + 0x1a8)) {
    FUN_ffffff80084c9b70(param_3);
    return;
  }
  uVar2 = *(uint *)(param_2 + 0x88);
  uVar5 = 0;
  if (uVar2 != 0) {
    uVar5 = uVar7 / uVar2;
  }
  lVar12 = (ulong)(uVar7 - uVar5 * uVar2) + lVar12;
  param_3[5] = lVar12;
  *(uint *)(param_3 + 6) = *(uint *)(param_3 + 6) | 1;
  FUN_ffffff8008683b40(param_1 + 0x1ac);
  iVar8 = FUN_ffffff80080919a8(param_1 + 0x168);
  if (iVar8 != 0) {
    if (*(long *)(param_1 + 0x178) - lVar12 < 0) {
      lVar12 = *(long *)(param_1 + 0x178);
    }
  }
  uVar9 = param_3[0xb];
  if (uVar9 != 0) {
    if ((uVar9 & 1) == 0) {
      FUN_ffffff80084ec600(uVar9 & 0xfffffffffffffffe);
      param_3[0xb] = 0;
    }
    else {
      param_3[0xb] = 0;
    }
  }
  puVar11 = (undefined8 *)sp_el0;
  lVar10 = param_3[4];
  *(int *)(puVar11 + 2) = *(int *)(puVar11 + 2) + 1;
  lVar6 = tpidr_el1;
  piVar1 = (int *)(*(long *)(lVar10 + 0x460) + lVar6);
  do {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = *piVar1 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  iVar8 = *(int *)(puVar11 + 2);
  *(int *)(puVar11 + 2) = iVar8 + -1;
  if ((iVar8 + -1 == 0) && (((uint)*puVar11 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  puVar11 = *(undefined8 **)(param_1 + 0x1a0);
  *param_3 = param_1 + 0x198;
  param_3[1] = (long)puVar11;
  *puVar11 = param_3;
  *(long **)(param_1 + 0x1a0) = param_3;
  *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a8) + 1;
  FUN_ffffff8008092968(param_1 + 0x168,lVar12);
  FUN_ffffff8008683fb8(param_1 + 0x1ac);
  return;
}

