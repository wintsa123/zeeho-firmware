// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800854a5e0
// address: 0xffffff800854a5e0
// body: available
// range: 0xffffff800854a5e0-0xffffff800854a6d3 inclusive
// range: 0xffffff800854a6d8-0xffffff800854a6eb inclusive
// range: 0xffffff800854a6f0-0xffffff800854a703 inclusive
// range: 0xffffff800854a708-0xffffff800854a727 inclusive
// range: 0xffffff800854a738-0xffffff800854a743 inclusive
// range: 0xffffff800854a748-0xffffff800854a74f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800854a5e0(long param_1,long param_2,uint param_3)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  code *pcVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  FUN_ffffff8008014090();
  uVar3 = *(int *)(param_1 + 0x5c0) - param_3;
  *(uint *)(param_1 + 0x5c0) = uVar3;
  bVar2 = *(byte *)(param_2 + 0x35);
  if ((bVar2 & 1) == 0) {
    uVar6 = *(uint *)(param_1 + 0x65c);
  }
  else {
    uVar6 = *(int *)(param_1 + 0x65c) - param_3;
    *(uint *)(param_1 + 0x65c) = uVar6;
    bVar2 = *(byte *)(param_2 + 0x35);
  }
  if ((bVar2 >> 1 & 1) != 0) {
    *(uint *)(param_1 + 0x5c4) = *(int *)(param_1 + 0x5c4) - param_3;
    bVar2 = *(byte *)(param_2 + 0x35);
  }
  if ((bVar2 >> 2 & 1) == 0) {
    iVar8 = *(int *)(param_1 + 0x658);
  }
  else {
    iVar8 = *(int *)(param_1 + 0x658) - param_3;
    *(int *)(param_1 + 0x658) = iVar8;
  }
  bVar5 = *(byte *)(param_1 + 0x5f4) >> 4 == 0;
  if (bVar5 && 0 < (int)param_3) {
    uVar1 = param_3;
    if (uVar6 < param_3) {
      uVar1 = uVar6;
    }
    uVar6 = uVar6 - uVar1;
    *(uint *)(param_1 + 0x65c) = uVar6;
  }
  if (!bVar5 && uVar6 != 0) {
    if (*(long *)(param_1 + 0x6d0) == 0) {
      iVar7 = *(int *)(param_1 + 0x4ec);
    }
    else {
      iVar7 = *(int *)(*(long *)(param_1 + 0x6d0) + 0x28);
    }
    if (*(int *)(param_2 + 0x28) - iVar7 < 0) {
      *(uint *)(param_1 + 0x660) = *(int *)(param_1 + 0x660) - param_3;
    }
  }
  if (((*(long *)(param_1 + 0x668) != 0) &&
      (*(int *)(param_2 + 0x28) - *(int *)(*(long *)(param_1 + 0x668) + 0x28) < 0)) &&
     (((*(byte *)(param_1 + 0x5f4) >> 5 & 1) != 0 || ((*(byte *)(param_2 + 0x35) & 1) != 0)))) {
    *(uint *)(param_1 + 0x6d8) = *(int *)(param_1 + 0x6d8) - param_3;
  }
  if (uVar3 < iVar8 + uVar6) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800854a728);
    (*pcVar4)();
  }
  return;
}

