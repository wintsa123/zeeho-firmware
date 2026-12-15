// 功能：功能未能确认；函数体调用了 FUN_ffffff80083eef30。
// rea decompile_all
// name: FUN_ffffff800839a444
// address: 0xffffff800839a444
// body: available
// range: 0xffffff800839a444-0xffffff800839a447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800839a444
               (undefined8 param_1,undefined8 param_2,uint param_3,undefined8 param_4,uint param_5)

{
  undefined8 ***pppuStack_128;
  undefined8 ***pppuStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 ***pppuStack_d0;
  undefined8 ***pppuStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  ulong uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 ***pppuStack_70;
  undefined8 ***pppuStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  ulong uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 ***pppuStack_10;
  undefined8 ***pppuStack_8;
  
  FUN_ffffff8008014090();
  uStack_b8 = 0;
  pppuStack_120 = &pppuStack_10;
  pppuStack_68 = &pppuStack_128;
  uStack_d8 = 0;
  pppuStack_d0 = &pppuStack_d0;
  uStack_58 = 0;
  pppuStack_128 = &pppuStack_70;
  uStack_48 = 0;
  uStack_118 = 0;
  uStack_110 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  uStack_108 = 0;
  uStack_100 = 0;
  uStack_a8 = 0;
  uStack_30 = 0;
  uStack_28 = 0;
  uStack_f8 = 0;
  uStack_f0 = 0;
  uStack_20 = 0;
  uStack_18 = 0;
  uStack_e8 = 0;
  uStack_e0 = 0;
  uStack_b0 = (ulong)param_3;
  uStack_50 = (ulong)param_5;
  uStack_a0 = 0;
  uStack_98 = 0;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  uStack_78 = 0;
  pppuStack_c8 = pppuStack_d0;
  uStack_c0 = param_2;
  pppuStack_70 = pppuStack_120;
  uStack_60 = param_4;
  pppuStack_10 = pppuStack_68;
  pppuStack_8 = pppuStack_128;
  FUN_ffffff80083eef30(param_1,pppuStack_68);
  return;
}

