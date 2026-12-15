// 功能：功能未能确认；可见返回表达式 uVar6 & 0xffffffff。
// rea decompile_all
// name: FUN_ffffff800829a268
// address: 0xffffff800829a268
// body: available
// range: 0xffffff800829a268-0xffffff800829a2f3 inclusive
// range: 0xffffff800829a2f8-0xffffff800829a34b inclusive
// range: 0xffffff800829a350-0xffffff800829a3df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800829a268(uint *param_1)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  
  puVar7 = (undefined8 *)sp_el0;
  *(int *)(puVar7 + 2) = *(int *)(puVar7 + 2) + 1;
  lVar3 = tpidr_el1;
  uVar5 = *(uint *)(*(long *)(param_1 + 6) + lVar3);
  iVar1 = *(int *)(puVar7 + 2);
  *(int *)(puVar7 + 2) = iVar1 + -1;
  if ((iVar1 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
    FUN_ffffff8008680010();
    uVar2 = *param_1;
  }
  else {
    uVar2 = *param_1;
  }
  if (uVar2 <= uVar5) {
    uVar5 = 0;
    if (uVar2 != 0) {
      uVar5 = FUN_ffffff800827e210();
      uVar4 = 0;
      if (uVar2 != 0) {
        uVar4 = uVar5 / uVar2;
      }
      uVar5 = uVar5 - uVar4 * uVar2;
    }
    puVar7 = (undefined8 *)sp_el0;
    *(int *)(puVar7 + 2) = *(int *)(puVar7 + 2) + 1;
    lVar3 = tpidr_el1;
    *(uint *)(*(long *)(param_1 + 6) + lVar3) = uVar5;
    iVar1 = *(int *)(puVar7 + 2);
    *(int *)(puVar7 + 2) = iVar1 + -1;
    if ((iVar1 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
      FUN_ffffff8008680010();
    }
  }
  uVar6 = FUN_ffffff800829a090(param_1,uVar5,(char)param_1[0xc]);
  uVar4 = (uint)uVar6;
  if (uVar4 == 0xffffffff) {
    puVar7 = (undefined8 *)sp_el0;
    *(int *)(puVar7 + 2) = *(int *)(puVar7 + 2) + 1;
    lVar3 = tpidr_el1;
    *(undefined4 *)(*(long *)(param_1 + 6) + lVar3) = 0;
  }
  else {
    if ((uVar5 != uVar4) && ((char)param_1[0xc] == '\0')) {
      return uVar6;
    }
    puVar7 = (undefined8 *)sp_el0;
    uVar4 = uVar4 + 1;
    if (uVar2 - 1 <= uVar4) {
      uVar4 = 0;
    }
    *(int *)(puVar7 + 2) = *(int *)(puVar7 + 2) + 1;
    lVar3 = tpidr_el1;
    *(uint *)(*(long *)(param_1 + 6) + lVar3) = uVar4;
  }
  iVar1 = *(int *)(puVar7 + 2);
  *(int *)(puVar7 + 2) = iVar1 + -1;
  if ((iVar1 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
    FUN_ffffff8008680010();
    return uVar6 & 0xffffffff;
  }
  return uVar6;
}

