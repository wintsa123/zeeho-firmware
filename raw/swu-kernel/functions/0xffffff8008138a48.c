// 功能：功能未能确认；检查条件 param_1[0x17] != 0。
// rea decompile_all
// name: FUN_ffffff8008138a48
// address: 0xffffff8008138a48
// body: available
// range: 0xffffff8008138a48-0xffffff8008138a7b inclusive
// range: 0xffffff8008138a80-0xffffff8008138b47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008138a48(undefined8 *param_1)

{
  undefined8 *puVar1;
  long *plVar2;
  long lVar3;
  undefined1 auStack_98 [152];
  
  FUN_ffffff8008014090();
  if (param_1[0x17] != 0) {
    puVar1 = (undefined8 *)*param_1;
    if (puVar1 == (undefined8 *)0x0) {
      return;
    }
    do {
      while (((uint)puVar1[10] >> 0xd & 1) != 0) {
        FUN_ffffff80081357e8(puVar1,*puVar1,puVar1[1]);
        puVar1 = (undefined8 *)puVar1[2];
        if (puVar1 == (undefined8 *)0x0) goto LAB_ffffff8008138aa4;
      }
      puVar1 = (undefined8 *)puVar1[2];
    } while (puVar1 != (undefined8 *)0x0);
  }
LAB_ffffff8008138aa4:
  plVar2 = (long *)*param_1;
  if (plVar2 == (long *)0x0) {
    return;
  }
  FUN_ffffff8008111380();
  lVar3 = 0;
  FUN_ffffff8008130150(auStack_98,param_1,0,0xffffffffffffffff);
  FUN_ffffff8008131b48(auStack_98,plVar2,0,0xffffffffffffffff);
  FUN_ffffff8008130770(auStack_98,plVar2,0,0);
  FUN_ffffff8008130238(auStack_98,0,0xffffffffffffffff);
  do {
    if (((uint)plVar2[10] >> 0x14 & 1) != 0) {
      lVar3 = lVar3 + ((ulong)(plVar2[1] - *plVar2) >> 0xc);
    }
    plVar2 = (long *)FUN_ffffff8008136930(plVar2);
  } while (plVar2 != (long *)0x0);
  FUN_ffffff80082960c0(0xffffff8008ab1180,-lVar3,DAT_ffffff80089e0568);
  return;
}

