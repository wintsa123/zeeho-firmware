// 功能：功能未能确认；可见将 0 写入 puVar1 偏移 0xf 处的操作。
// rea decompile_all
// name: FUN_ffffff8008443038
// address: 0xffffff8008443038
// body: available
// range: 0xffffff8008443038-0xffffff800844318b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_ffffff8008443038(void)

{
  undefined8 *puVar1;
  
  FUN_ffffff8008014090();
  FUN_ffffff80080fcfec
            (&DAT_ffffff80087d4150,s_debug_ffffff8008788198,
             s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
             s_GetSbmInterfaceStream_ffffff80086f9d38,0x28a);
  puVar1 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24080c0,0xe8);
  if (puVar1 == (undefined8 *)0x0) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087d4180,s_error_ffffff8008791868,
               s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
               s_GetSbmInterfaceStream_ffffff80086f9d38,0x290);
    puVar1 = (undefined8 *)0x0;
  }
  else {
    FUN_ffffff8008270600(puVar1,0,0xe8);
    *(undefined4 *)(puVar1 + 0xf) = 0;
    *(undefined4 *)((long)puVar1 + 0x7c) = 0;
    *puVar1 = FUN_ffffff8008442818;
    puVar1[1] = FUN_ffffff80084427a0;
    puVar1[2] = FUN_ffffff8008442a40;
    puVar1[3] = FUN_ffffff8008442ab0;
    puVar1[4] = FUN_ffffff8008442b10;
    puVar1[5] = FUN_ffffff8008442b70;
    puVar1[6] = FUN_ffffff8008442bd0;
    puVar1[0xc] = FUN_ffffff8008442c30;
    puVar1[0xd] = FUN_ffffff8008442c90;
    puVar1[7] = FUN_ffffff8008442d50;
    puVar1[8] = FUN_ffffff80084425c8;
    puVar1[9] = FUN_ffffff8008442e48;
    puVar1[10] = FUN_ffffff8008442490;
    puVar1[0xb] = FUN_ffffff8008442f20;
    puVar1[0xe] = FUN_ffffff8008442470;
  }
  return puVar1;
}

