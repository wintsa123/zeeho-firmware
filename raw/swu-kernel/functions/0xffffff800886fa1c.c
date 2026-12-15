// 功能：功能未能确认；可见将 1 写入 DAT_ffffff8008abde24 的操作。
// rea decompile_all
// name: FUN_ffffff800886fa1c
// address: 0xffffff800886fa1c
// body: available
// range: 0xffffff800886fa1c-0xffffff800886fb0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800886fa1c(void)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  undefined **ppuVar4;
  
  iVar1 = FUN_ffffff8008374048(&PTR_s_or_name_ffffff800883da7d_0xb_ffffff80089f6610);
  if (iVar1 < 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087a9590);
  }
  else {
    iVar1 = FUN_ffffff80081605d0(&DAT_ffffff8008abde20,0,0x100,s_gpiochip_ffffff80087a95c0);
    if (iVar1 < 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087a95d0);
      FUN_ffffff8008374270(&PTR_s_or_name_ffffff800883da7d_0xb_ffffff80089f6610);
    }
    else {
      DAT_ffffff8008abde24 = 1;
      for (ppuVar4 = (undefined **)PTR_DAT_ffffff80089f65c8; ppuVar4 != &PTR_DAT_ffffff80089f65c8;
          ppuVar4 = (undefined **)*ppuVar4) {
        iVar2 = FUN_ffffff80082a97f8(ppuVar4 + -0x6b);
        if (iVar2 != 0) {
          puVar3 = ppuVar4[-0x60];
          if (puVar3 == (undefined *)0x0) {
            puVar3 = ppuVar4[-0x68];
          }
          FUN_ffffff80080fcfec(&DAT_ffffff80087a9600,puVar3,iVar2);
        }
      }
    }
  }
  return iVar1;
}

