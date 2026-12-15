// 功能：功能未能确认；可见将 param_5 写入 plVar1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_ffffff800832b388
// address: 0xffffff800832b388
// body: available
// range: 0xffffff800832b388-0xffffff800832b463 inclusive
// range: 0xffffff800832b468-0xffffff800832b47f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_ffffff800832b388
                 (undefined4 param_1,undefined8 param_2,long param_3,undefined4 param_4,
                 undefined4 param_5)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  
  FUN_ffffff8008014090();
  plVar1 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,0x24080c0,0x3b0);
  if (plVar1 == (long *)0x0) {
    plVar3 = (long *)0x0;
  }
  else {
    lVar2 = FUN_ffffff800811e7f0(param_2,0x24000c0);
    *plVar1 = lVar2;
    if (lVar2 == 0) {
      plVar3 = (long *)0x0;
      FUN_ffffff8008151e68(plVar1);
    }
    else {
      plVar3 = plVar1 + 0x19;
      *(byte *)((long)plVar1 + 0xa4) = *(byte *)((long)plVar1 + 0xa4) | 1;
      *(byte *)((long)plVar1 + 0x1c) = *(byte *)((long)plVar1 + 0x1c) | 4;
      plVar1[4] = (long)(plVar1 + 5);
      *(undefined4 *)(plVar1 + 2) = param_5;
      *(undefined4 *)((long)plVar1 + 0x14) = 0xffffffea;
      *(undefined4 *)(plVar1 + 0x15) = param_4;
      plVar1[0x16] = param_3;
      plVar1[0x19] = (long)s_reg_fixed_voltage_ffffff80087b2d50;
      *(undefined4 *)(plVar1 + 0x1a) = param_1;
      plVar1[0x2e] = (long)plVar1;
      plVar1[0x6d] = (long)FUN_ffffff800832b350;
      FUN_ffffff8008378568(plVar3);
    }
  }
  return plVar3;
}

