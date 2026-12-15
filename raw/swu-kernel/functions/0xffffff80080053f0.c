// 功能：功能未能确认。
// rea decompile_all
// name: FUN_ffffff80080053f0
// address: 0xffffff80080053f0
// body: available
// range: 0xffffff80080053f0-0xffffff8008005443 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080053f0
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
               undefined1 param_4 [16],undefined1 param_5 [16],undefined1 param_6 [16],
               undefined1 param_7 [16],undefined1 param_8 [16],undefined8 *param_9)

{
  undefined8 uVar1;
  undefined8 unaff_d8;
  undefined8 in_register_00005108;
  undefined8 unaff_d9;
  undefined8 in_register_00005128;
  undefined8 unaff_d10;
  undefined8 in_register_00005148;
  undefined8 unaff_d11;
  undefined8 in_register_00005168;
  undefined8 unaff_d12;
  undefined8 in_register_00005188;
  undefined8 unaff_d13;
  undefined8 in_register_000051a8;
  undefined8 unaff_d14;
  undefined8 in_register_000051c8;
  undefined8 unaff_d15;
  undefined8 in_register_000051e8;
  undefined8 in_d16;
  undefined8 in_register_00005208;
  undefined8 in_d17;
  undefined8 in_register_00005228;
  undefined8 in_d18;
  undefined8 in_register_00005248;
  undefined8 in_d19;
  undefined8 in_register_00005268;
  undefined8 in_d20;
  undefined8 in_register_00005288;
  undefined8 in_d21;
  undefined8 in_register_000052a8;
  undefined8 in_d22;
  undefined8 in_register_000052c8;
  undefined8 in_d23;
  undefined8 in_register_000052e8;
  undefined8 in_d24;
  undefined8 in_register_00005308;
  undefined8 in_d25;
  undefined8 in_register_00005328;
  undefined8 in_d26;
  undefined8 in_register_00005348;
  undefined8 in_d27;
  undefined8 in_register_00005368;
  undefined8 in_d28;
  undefined8 in_register_00005388;
  undefined8 in_d29;
  undefined8 in_register_000053a8;
  undefined8 in_d30;
  undefined8 in_register_000053c8;
  undefined8 in_d31;
  undefined8 in_register_000053e8;
  
  param_9[1] = param_1._8_8_;
  *param_9 = param_1._0_8_;
  param_9[3] = param_2._8_8_;
  param_9[2] = param_2._0_8_;
  param_9[5] = param_3._8_8_;
  param_9[4] = param_3._0_8_;
  param_9[7] = param_4._8_8_;
  param_9[6] = param_4._0_8_;
  param_9[9] = param_5._8_8_;
  param_9[8] = param_5._0_8_;
  param_9[0xb] = param_6._8_8_;
  param_9[10] = param_6._0_8_;
  param_9[0xd] = param_7._8_8_;
  param_9[0xc] = param_7._0_8_;
  param_9[0xf] = param_8._8_8_;
  param_9[0xe] = param_8._0_8_;
  param_9[0x11] = in_register_00005108;
  param_9[0x10] = unaff_d8;
  param_9[0x13] = in_register_00005128;
  param_9[0x12] = unaff_d9;
  param_9[0x15] = in_register_00005148;
  param_9[0x14] = unaff_d10;
  param_9[0x17] = in_register_00005168;
  param_9[0x16] = unaff_d11;
  param_9[0x19] = in_register_00005188;
  param_9[0x18] = unaff_d12;
  param_9[0x1b] = in_register_000051a8;
  param_9[0x1a] = unaff_d13;
  param_9[0x1d] = in_register_000051c8;
  param_9[0x1c] = unaff_d14;
  param_9[0x1f] = in_register_000051e8;
  param_9[0x1e] = unaff_d15;
  param_9[0x21] = in_register_00005208;
  param_9[0x20] = in_d16;
  param_9[0x23] = in_register_00005228;
  param_9[0x22] = in_d17;
  param_9[0x25] = in_register_00005248;
  param_9[0x24] = in_d18;
  param_9[0x27] = in_register_00005268;
  param_9[0x26] = in_d19;
  param_9[0x29] = in_register_00005288;
  param_9[0x28] = in_d20;
  param_9[0x2b] = in_register_000052a8;
  param_9[0x2a] = in_d21;
  param_9[0x2d] = in_register_000052c8;
  param_9[0x2c] = in_d22;
  param_9[0x2f] = in_register_000052e8;
  param_9[0x2e] = in_d23;
  param_9[0x31] = in_register_00005308;
  param_9[0x30] = in_d24;
  param_9[0x33] = in_register_00005328;
  param_9[0x32] = in_d25;
  param_9[0x35] = in_register_00005348;
  param_9[0x34] = in_d26;
  param_9[0x37] = in_register_00005368;
  param_9[0x36] = in_d27;
  param_9[0x39] = in_register_00005388;
  param_9[0x38] = in_d28;
  param_9[0x3b] = in_register_000053a8;
  param_9[0x3a] = in_d29;
  param_9[0x3d] = in_register_000053c8;
  param_9[0x3c] = in_d30;
  param_9[0x3e] = in_d31;
  param_9[0x3f] = in_register_000053e8;
  uVar1 = fpsr;
  *(int *)(param_9 + 0x40) = (int)uVar1;
  uVar1 = fpcr;
  *(int *)((long)param_9 + 0x204) = (int)uVar1;
  return;
}

