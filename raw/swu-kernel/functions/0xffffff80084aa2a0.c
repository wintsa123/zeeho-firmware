// 功能：功能未能确认；检查 bVar1 与掩码 0xc 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80084aa2a0
// address: 0xffffff80084aa2a0
// body: available
// range: 0xffffff80084aa2a0-0xffffff80084aa367 inclusive
// range: 0xffffff80084aa3f8-0xffffff80084aa427 inclusive
// range: 0xffffff80084aa430-0xffffff80084aa473 inclusive
// range: 0xffffff80084aa478-0xffffff80084aa49f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff80084aa2a0(long param_1,undefined8 param_2,undefined8 param_3)

{
  byte bVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  uint uVar6;
  
  FUN_ffffff8008014090();
  if ((*(byte *)(param_1 + 0x65) >> 2 & 1) != 0) {
    if ((*(byte *)(param_1 + 100) >> 2 & 1) != 0) {
      uVar6 = *(byte *)(param_1 + 100) >> 5 & 1;
      if (1 < *(int *)(*(long *)(*(long *)(*(long *)(param_1 + 0x28) + 0x20) + 0x20) + 0x804) -
              0x300U) {
        uVar6 = 1;
      }
      *(uint *)(param_1 + 0x134) = uVar6;
      return uVar6;
    }
  }
  plVar5 = (long *)(param_1 + 0xe0);
  plVar4 = (long *)*plVar5;
  if (plVar5 == plVar4) {
    uVar6 = 0;
  }
  else {
    uVar6 = 0;
    do {
      lVar3 = *(long *)(*(long *)(param_1 + 0x28) + 0x20);
      *(int *)(lVar3 + 0x298) = *(int *)(lVar3 + 0x298) + 1;
      bVar1 = *(byte *)(plVar4 + -2);
      if ((bVar1 & 0xc) == 0) {
        if ((bVar1 >> 1 & 1) != 0) {
          return 1;
        }
        if ((bVar1 & 1) != 0) {
          *(byte *)(plVar4 + -2) = *(byte *)(plVar4 + -2) | 2;
          iVar2 = FUN_ffffff80084aa4a0(plVar4[-3],param_2,param_3);
          uVar6 = uVar6 + iVar2;
          *(byte *)(plVar4 + -2) = *(byte *)(plVar4 + -2) & 0xfd;
        }
      }
      plVar4 = (long *)*plVar4;
    } while (plVar5 != plVar4);
  }
  *(uint *)(param_1 + 0x134) = uVar6;
  return uVar6;
}

