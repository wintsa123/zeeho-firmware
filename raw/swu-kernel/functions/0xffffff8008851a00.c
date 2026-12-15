// 功能：功能未能确认；可见将 3 写入 DAT_ffffff800888e680 的操作。
// rea decompile_all
// name: FUN_ffffff8008851a00
// address: 0xffffff8008851a00
// body: available
// range: 0xffffff8008851a00-0xffffff8008851b33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff8008851a00(void)

{
  undefined8 uVar1;
  int iVar2;
  ulong uVar3;
  undefined4 uVar4;
  
  uVar1 = DAT_ffffff800888e670;
  iVar2 = FUN_ffffff8008270110(DAT_ffffff800888e670,s_070707_ffffff8008781eb8,6);
  if (iVar2 == 0) {
    uVar4 = 1;
    FUN_ffffff8008851464(s_incorrect_cpio_method_used__use___ffffff8008781ec0);
  }
  else {
    iVar2 = FUN_ffffff8008270110(uVar1,s_070701_ffffff8008781ef0,6);
    if (iVar2 == 0) {
      FUN_ffffff8008851940(uVar1);
      DAT_ffffff800888e680 = 3;
      uVar3 = DAT_ffffff800888e6f8 + 1U & 0xfffffffffffffffc;
      DAT_ffffff800888e6a8 =
           DAT_ffffff800888e700 + 2 + DAT_ffffff800888e678 + uVar3 + 3 & 0xfffffffffffffffc;
      uVar4 = 0;
      if (DAT_ffffff800888e6f8 - 1U < 0x1000) {
        if ((DAT_ffffff800888e730 & 0xf000) == 0xa000) {
          if (DAT_ffffff800888e700 < 0x1001) {
            DAT_ffffff800888e690 = uVar3 + DAT_ffffff800888e700 + 2;
            DAT_ffffff800888e670 = DAT_ffffff800888e758;
            DAT_ffffff800888e680 = 1;
            DAT_ffffff800888e688 = DAT_ffffff800888e758;
            DAT_ffffff800888e698 = 6;
          }
        }
        else if (DAT_ffffff800888e700 == 0 || (DAT_ffffff800888e730 & 0xf000) == 0x8000) {
          FUN_ffffff8008851478
                    (DAT_ffffff800888e760,((int)DAT_ffffff800888e6f8 + 1U & 0xfffffffc) + 2,4);
        }
      }
    }
    else {
      uVar4 = 1;
      FUN_ffffff8008851464(s_no_cpio_magic_ffffff8008781ef8);
    }
  }
  return uVar4;
}

