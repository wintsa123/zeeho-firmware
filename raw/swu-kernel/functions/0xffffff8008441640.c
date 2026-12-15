// 功能：功能未能确认；函数体调用了 FUN_ffffff8008150a88、FUN_ffffff80080fcfec。
// rea decompile_all
// name: FUN_ffffff8008441640
// address: 0xffffff8008441640
// body: available
// range: 0xffffff8008441640-0xffffff800844170b inclusive
// range: 0xffffff8008441710-0xffffff8008441783 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_ffffff8008441640(void)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  
  FUN_ffffff8008014090();
  puVar1 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x70);
  if (puVar1 == (undefined8 *)0x0) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087d3b10,s_error_ffffff8008791868,
               s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
               s_mem_ion_create_ffffff80086f9ad0,0x175);
    puVar1 = (undefined8 *)0x0;
  }
  else {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0;
    puVar1[1] = FUN_ffffff8008441288;
    puVar1[2] = FUN_ffffff8008440ec8;
    puVar1[3] = FUN_ffffff8008441008;
    puVar1[4] = FUN_ffffff80084411d8;
    puVar1[5] = FUN_ffffff8008441128;
    puVar1[6] = FUN_ffffff8008440ea8;
    puVar1[7] = FUN_ffffff8008441040;
    puVar1[9] = puVar1 + 9;
    puVar1[10] = puVar1 + 9;
    uVar2 = FUN_ffffff800847a028(s_ion_ve_ffffff80087d3b50);
    puVar1[0xc] = uVar2;
    if ((uVar2 == 0) || (0xfffffffffffff000 < uVar2)) {
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087d3b58,s_debug_ffffff8008788198,
                 s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
                 s_mem_ion_create_ffffff80086f9ad0,0x189);
      return (undefined8 *)0x0;
    }
    uVar3 = FUN_ffffff800844b7c0();
    puVar1[0xd] = uVar3;
  }
  return puVar1;
}

