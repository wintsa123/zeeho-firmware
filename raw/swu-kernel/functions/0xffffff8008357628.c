// 功能：功能未能确认；可见同步指令流的操作。
// rea decompile_all
// name: FUN_ffffff8008357628
// address: 0xffffff8008357628
// body: available
// range: 0xffffff8008357628-0xffffff80083576ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008357628(void)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008356f48(&DAT_ffffff8008a46028);
  FUN_ffffff8008356f48(&DAT_ffffff8008a460c0);
  DAT_ffffff8008acf5b8 = s_expand_32_byte_k_ffffff80087b5478[0];
  DAT_ffffff8008acf5b8_1._0_1_ = s_expand_32_byte_k_ffffff80087b5478[1];
  DAT_ffffff8008acf5b8_1._1_1_ = s_expand_32_byte_k_ffffff80087b5478[2];
  DAT_ffffff8008acf5b8_1._2_1_ = s_expand_32_byte_k_ffffff80087b5478[3];
  DAT_ffffff8008acf5b8_1._3_1_ = s_expand_32_byte_k_ffffff80087b5478[4];
  DAT_ffffff8008acf5b8_1._4_1_ = s_expand_32_byte_k_ffffff80087b5478[5];
  DAT_ffffff8008acf5b8_1._5_1_ = s_expand_32_byte_k_ffffff80087b5478[6];
  DAT_ffffff8008acf5b8_1._6_1_ = s_expand_32_byte_k_ffffff80087b5478[7];
  DAT_ffffff8008acf5c0 = s_expand_32_byte_k_ffffff80087b5478[8];
  DAT_ffffff8008acf5c0_1._0_1_ = s_expand_32_byte_k_ffffff80087b5478[9];
  DAT_ffffff8008acf5c0_1._1_1_ = s_expand_32_byte_k_ffffff80087b5478[10];
  DAT_ffffff8008acf5c0_1._2_1_ = s_expand_32_byte_k_ffffff80087b5478[0xb];
  DAT_ffffff8008acf5c0_1._3_1_ = s_expand_32_byte_k_ffffff80087b5478[0xc];
  DAT_ffffff8008acf5c0_1._4_1_ = s_expand_32_byte_k_ffffff80087b5478[0xd];
  DAT_ffffff8008acf5c0_1._5_1_ = s_expand_32_byte_k_ffffff80087b5478[0xe];
  DAT_ffffff8008acf5c0_1._6_1_ = s_expand_32_byte_k_ffffff80087b5478[0xf];
  FUN_ffffff8008357588(&DAT_ffffff8008a46028,&DAT_ffffff8008acf5c8,0x30);
  puVar3 = &DAT_ffffff8008acf5b8;
  do {
    InstructionSynchronizationBarrier();
    uVar2 = cntvct_el0;
    puVar1 = puVar3 + 4;
    *(uint *)(puVar3 + 0x10) = *(uint *)(puVar3 + 0x10) ^ (uint)uVar2;
    puVar3 = puVar1;
  } while (puVar1 != &DAT_ffffff8008acf5e8);
  _DAT_ffffff8008acf5f8 = DAT_ffffff80089b6a80 + -0x124f9;
  _DAT_ffffff8008acf628 = DAT_ffffff80089b6a80;
  if (DAT_ffffff80089bf69c != 0) {
    DAT_ffffff8008a4612c = 0;
    DAT_ffffff8008a46154 = 0;
  }
  return 0;
}

