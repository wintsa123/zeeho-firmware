// 功能：功能未能确认；检查 _DAT_ffffff8008a9f4a8 与掩码 0x10000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80082d8618
// address: 0xffffff80082d8618
// body: available
// range: 0xffffff80082d8618-0xffffff80082d8697 inclusive
// range: 0xffffff80082d86a4-0xffffff80082d86d3 inclusive
// range: 0xffffff80082d86d8-0xffffff80082d86fb inclusive
// range: 0xffffff80082d870c-0xffffff80082d8713 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80082d8618(ulong param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar5;
  long *plVar4;
  ulong uVar6;
  
  FUN_ffffff8008014090();
  uVar6 = param_2 + 0xfffU >> 0xc;
  plVar1 = (long *)FUN_ffffff8008141790
                             (-(param_2 + 0xfffU >> 0x2b & 1) & 0xfffffff800000000 |
                              (uVar6 & 0xffffffff) << 3);
  lVar2 = ((param_1 >> 0xc) - (DAT_ffffff80087f04b0 >> 0xc)) * 0x40 + -0x4100000000;
  if (plVar1 == (long *)0x0) {
    uVar3 = 0;
  }
  else {
    if (0 < (int)uVar6) {
      plVar4 = plVar1;
      do {
        plVar5 = plVar4 + 1;
        *plVar4 = lVar2;
        lVar2 = lVar2 + 0x40;
        plVar4 = plVar5;
      } while (plVar1 + (ulong)((int)uVar6 - 1) + 1 != plVar5);
    }
    uVar3 = 0xe8000000000f13;
    if ((_DAT_ffffff8008a9f4a8 & 0x10000) == 0) {
      uVar3 = 0xe8000000000713;
    }
    uVar3 = FUN_ffffff8008140ef8(plVar1,uVar6 & 0xffffffff,4,uVar3);
    FUN_ffffff8008140e08(plVar1);
  }
  return uVar3;
}

