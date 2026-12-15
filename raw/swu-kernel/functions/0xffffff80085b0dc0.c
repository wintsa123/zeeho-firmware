// 功能：功能未能确认。
// rea decompile_all
// name: FUN_ffffff80085b0dc0
// address: 0xffffff80085b0dc0
// body: available
// range: 0xffffff80085b0dc0-0xffffff80085b0e83 inclusive
// range: 0xffffff80085b0e88-0xffffff80085b0ebb inclusive
// range: 0xffffff80085b0ec0-0xffffff80085b0ed3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_ffffff80085b0dc0(long param_1,ulong *param_2,int param_3,int param_4)

{
  uint uVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  
  FUN_ffffff8008014090();
  if (_DAT_ffffff8008adb988 == 0) {
    return (long *)0x0;
  }
  plVar2 = (long *)(_DAT_ffffff8008adb988 + -0x28);
  if (plVar2 == (long *)0x0) {
    return (long *)0x0;
  }
  do {
    if (((param_1 == *plVar2) &&
        (param_4 == *(int *)((long)plVar2 + 0x1c) || *(int *)((long)plVar2 + 0x1c) == 0)) &&
       ((int)plVar2[4] == 0 || param_3 == (int)plVar2[4])) {
      uVar1 = *(uint *)(plVar2 + 3);
      if (uVar1 < 0x40) {
        if (uVar1 == 0) {
          return plVar2;
        }
        uVar3 = plVar2[1];
        uVar5 = *param_2;
      }
      else {
        if (*param_2 != plVar2[1]) goto LAB_ffffff80085b0e10;
        uVar1 = uVar1 - 0x40;
        if (uVar1 == 0) {
          return plVar2;
        }
        uVar3 = plVar2[2];
        uVar5 = param_2[1];
      }
      uVar4 = -1L << ((ulong)(0x40 - uVar1) & 0x3f);
      uVar4 = (uVar4 & 0xff00ff00ff00ff00) >> 8 | (uVar4 & 0xff00ff00ff00ff) << 8;
      uVar4 = (uVar4 & 0xffff0000ffff0000) >> 0x10 | (uVar4 & 0xffff0000ffff) << 0x10;
      if (((uVar5 ^ uVar3) & (uVar4 >> 0x20 | uVar4 << 0x20)) == 0) {
        return plVar2;
      }
    }
LAB_ffffff80085b0e10:
    if (plVar2[5] == 0) {
      return (long *)0x0;
    }
    plVar2 = (long *)(plVar2[5] + -0x28);
    if (plVar2 == (long *)0x0) {
      return (long *)0x0;
    }
  } while( true );
}

