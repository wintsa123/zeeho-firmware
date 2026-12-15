// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_ffffff80081ed0b0
// address: 0xffffff80081ed0b0
// body: available
// range: 0xffffff80081ed0b0-0xffffff80081ed16b inclusive
// range: 0xffffff80081ed170-0xffffff80081ed183 inclusive
// range: 0xffffff80081ed188-0xffffff80081ed193 inclusive
// range: 0xffffff80081ed198-0xffffff80081ed1db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80081ed0b0(long param_1,int param_2,int param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  FUN_ffffff8008014090();
  if (((uint)(param_3 == 0) & (uint)*(undefined8 *)(param_1 + 0x50)) == 0) {
    lVar3 = *(long *)(param_1 + 0x458);
    if (*(int *)(lVar3 + 0x1178) == 0) {
      lVar1 = FUN_ffffff8008198608
                        (*(undefined8 *)(param_1 + 200),0,*(undefined4 *)(param_1 + 0x18),8);
      if (lVar1 != 0) {
        lVar2 = *(long *)(lVar1 + 0x28);
        if (*(char *)(lVar3 + 9) == ' ') {
          if (param_2 == 0) {
            *(byte *)(lVar2 + 0x41) = *(byte *)(lVar2 + 0x41) & 0xfe;
          }
          else {
            *(byte *)(lVar2 + 0x41) = *(byte *)(lVar2 + 0x41) | 1;
          }
        }
        else if (param_2 == 0) {
          *(byte *)(lVar2 + 0x25) = *(byte *)(lVar2 + 0x25) & 0xfe;
        }
        else {
          *(byte *)(lVar2 + 0x25) = *(byte *)(lVar2 + 0x25) | 1;
        }
        FUN_ffffff80081954c8(lVar1);
        FUN_ffffff800819a5b8(lVar1);
        FUN_ffffff8008196a50(lVar1);
        return;
      }
      FUN_ffffff8008227ce8
                (param_1,&DAT_ffffff8008796c78,s_unable_to_read_boot_sector_to_ma_ffffff800879c918);
    }
    else if (param_2 != 0) {
      FUN_ffffff8008227ce8
                (param_1,&DAT_ffffff800879c798,s_Volume_was_not_properly_unmounte_ffffff800879c8c8);
    }
  }
  return;
}

