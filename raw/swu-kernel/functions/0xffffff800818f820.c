// 功能：功能未能确认；可见将 param_1 写入 _DAT_ffffff8008ab7d38 的操作。
// rea decompile_all
// name: FUN_ffffff800818f820
// address: 0xffffff800818f820
// body: available
// range: 0xffffff800818f820-0xffffff800818f88b inclusive
// range: 0xffffff800818f890-0xffffff800818f90b inclusive
// range: 0xffffff800818f910-0xffffff800818f92b inclusive
// range: 0xffffff800818f930-0xffffff800818f953 inclusive
// range: 0xffffff800818f958-0xffffff800818f973 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff800818f820(long param_1,undefined8 param_2,undefined8 param_3,long *param_4)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  
  FUN_ffffff8008014090();
  plVar3 = *(long **)(param_1 + 0xb0);
  lVar2 = sp_el0;
  _DAT_ffffff8008ab7d48 = *(undefined8 *)(param_1 + 0xe0);
  _DAT_ffffff8008ab7d58 = *(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x608) + 0x18) + 0x38);
  _DAT_ffffff8008ab7d38 = param_1;
  _DAT_ffffff8008ab7d40 = param_3;
  _DAT_ffffff8008ab7d50 = param_3;
  _DAT_ffffff8008ab7d30 = param_2;
  _DAT_ffffff8008ab7d60 = param_4;
  for (; (long *)param_1 != plVar3 + -0x16; plVar3 = (long *)*plVar3) {
    iVar1 = FUN_ffffff800818f358(plVar3 + -0x16);
    if (iVar1 != 0) goto LAB_ffffff800818f8b0;
  }
  for (lVar2 = FUN_ffffff800818f178(param_1,param_1); lVar2 != 0;
      lVar2 = FUN_ffffff800818f178(lVar2,param_1)) {
    lVar4 = lVar2;
    do {
      iVar1 = FUN_ffffff800818f358(lVar4);
      if (iVar1 != 0) goto LAB_ffffff800818f8b0;
      lVar4 = *(long *)(lVar4 + 0xb0) + -0xb0;
    } while (lVar2 != lVar4);
  }
  iVar1 = 0;
LAB_ffffff800818f8b0:
  FUN_ffffff8008683b40(&DAT_ffffff80089b8704);
  for (param_4 = (long *)*param_4; param_4 != (long *)0x0; param_4 = (long *)*param_4) {
    lVar2 = *(long *)(param_4[2] + 0xe0);
    if (lVar2 != *(long *)(param_1 + 0xe0)) {
      *(uint *)(lVar2 + 0x30) = *(uint *)(lVar2 + 0x30) & 0xfbffffff;
    }
  }
  FUN_ffffff8008683fb8(&DAT_ffffff80089b8704);
  return iVar1;
}

