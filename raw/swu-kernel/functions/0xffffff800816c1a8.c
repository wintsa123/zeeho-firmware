// 功能：功能未能确认；可见将 1 写入 plVar3 偏移 3 处的操作。
// rea decompile_all
// name: FUN_ffffff800816c1a8
// address: 0xffffff800816c1a8
// body: available
// range: 0xffffff800816c1a8-0xffffff800816c253 inclusive
// range: 0xffffff800816c258-0xffffff800816c263 inclusive
// range: 0xffffff800816c268-0xffffff800816c29b inclusive
// range: 0xffffff800816c2a0-0xffffff800816c2b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_ffffff800816c1a8(undefined8 param_1)

{
  uint uVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  
  FUN_ffffff8008014090();
  iVar2 = FUN_ffffff8008270990(param_1);
  uVar1 = iVar2 + 1;
  plVar3 = (long *)FUN_ffffff8008150870(DAT_ffffff80089be968,0x24000c0);
  if (plVar3 == (long *)0x0) {
    return (long *)&DAT_fffffffffffffff4;
  }
  if (uVar1 < 0xfe5) {
    plVar5 = (long *)((long)plVar3 + 0x1c);
    *plVar3 = (long)plVar5;
  }
  else {
    if (0x1000 < (int)uVar1) {
      FUN_ffffff80081518f0(DAT_ffffff80089be968,plVar3);
      return (long *)0xffffffffffffffdc;
    }
    plVar4 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x1d);
    if (plVar4 == (long *)0x0) {
      FUN_ffffff80081518f0(DAT_ffffff80089be968,plVar3);
      return (long *)&DAT_fffffffffffffff4;
    }
    *plVar4 = (long)plVar3;
    plVar5 = plVar3;
    plVar3 = plVar4;
  }
  FUN_ffffff8008270300(plVar5,param_1,(long)(int)uVar1);
  plVar3[1] = 0;
  plVar3[2] = 0;
  *(undefined4 *)(plVar3 + 3) = 1;
  return plVar3;
}

