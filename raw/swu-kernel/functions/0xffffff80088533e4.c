// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80088533e4
// address: 0xffffff80088533e4
// body: available
// range: 0xffffff80088533e4-0xffffff80088535fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80088533e4(long param_1)

{
  undefined **ppuVar1;
  uint uVar2;
  code *pcVar3;
  undefined **ppuVar4;
  
  ppuVar4 = (undefined **)&DAT_ffffff8008693b40;
  do {
    if (ppuVar4 == &PTR_PTR_ffffff8008693d00) {
      FUN_ffffff8008853234(0x1b0020,*(undefined4 *)(param_1 + 0x2f8));
      FUN_ffffff8008853234(0x1b00e0,*(undefined4 *)(param_1 + 0x300));
      FUN_ffffff8008853234(0x1be000,*(undefined4 *)(param_1 + 0x2fc));
      FUN_ffffff8008853234(0x180500,*(undefined8 *)(param_1 + 0x310));
      FUN_ffffff8008853234(0x180520,*(undefined8 *)(param_1 + 0x318));
      FUN_ffffff8008853234(0x180600,*(undefined8 *)(param_1 + 800));
      FUN_ffffff8008853234(0x180620,*(undefined8 *)(param_1 + 0x328));
      FUN_ffffff8008853234(0x180700,*(undefined8 *)(param_1 + 0x330));
      FUN_ffffff8008853234(0x180720,*(undefined8 *)(param_1 + 0x338));
      FUN_ffffff8008853234(0x180740,*(undefined8 *)(param_1 + 0x340));
      FUN_ffffff8008853234(0x180400,*(undefined8 *)(param_1 + 0x348));
      FUN_ffffff8008853234(0x180420,*(undefined8 *)(param_1 + 0x350));
      if ((*(ulong *)(param_1 + 0x348) & 0xf) == 2) {
        FUN_ffffff8008853234(0x180140,*(undefined4 *)(param_1 + 0x358));
        FUN_ffffff8008853234(0x180200,*(undefined4 *)(param_1 + 0x35c));
        FUN_ffffff8008853234(0x180220,*(undefined4 *)(param_1 + 0x360));
        FUN_ffffff8008853234(0x180240,*(undefined4 *)(param_1 + 0x364));
        FUN_ffffff8008853234(0x180260,*(undefined4 *)(param_1 + 0x368));
        FUN_ffffff8008853234(0x180280,*(undefined4 *)(param_1 + 0x36c));
        FUN_ffffff8008853234(0x1802a0,*(undefined4 *)(param_1 + 0x370));
        FUN_ffffff8008853234(0x180180,*(undefined4 *)(param_1 + 0x374));
        FUN_ffffff8008853234(0x1801a0,*(undefined4 *)(param_1 + 0x378));
        FUN_ffffff8008853234(0x1801c0,*(undefined4 *)(param_1 + 0x37c));
        FUN_ffffff8008853234(0x1801e0,*(undefined4 *)(param_1 + 0x380));
        FUN_ffffff8008853234(0x180100,*(undefined4 *)(param_1 + 900));
        FUN_ffffff8008853234(0x180120,*(undefined4 *)(param_1 + 0x388));
        FUN_ffffff8008853234(0x180300,*(undefined4 *)(param_1 + 0x38c));
        FUN_ffffff8008853234(0x180320,*(undefined4 *)(param_1 + 0x390));
        FUN_ffffff8008853234(0x180340,*(undefined4 *)(param_1 + 0x394));
      }
      return;
    }
    uVar2 = *(uint *)ppuVar4;
    ppuVar1 = ppuVar4 + -2;
    ppuVar4 = ppuVar4 + 2;
  } while (*(uint *)ppuVar1 <= uVar2);
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008853410);
  (*pcVar3)();
}

