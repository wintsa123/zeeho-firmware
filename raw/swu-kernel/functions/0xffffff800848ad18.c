// 功能：功能未能确认。
// rea decompile_all
// name: FUN_ffffff800848ad18
// address: 0xffffff800848ad18
// body: available
// range: 0xffffff800848ad18-0xffffff800848ad9b inclusive
// range: 0xffffff800848ada0-0xffffff800848adfb inclusive
// range: 0xffffff800848ae00-0xffffff800848ae8f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_ffffff800848ad18(byte *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  FUN_ffffff8008014090();
  bVar1 = *param_2;
  if (bVar1 == 0x20 || bVar1 == 9) {
    do {
      param_2 = param_2 + 1;
      bVar1 = *param_2;
    } while (bVar1 == 0x20 || bVar1 == 9);
  }
  if (bVar1 != 0x22 && bVar1 != 0x27) {
    pbVar4 = param_2;
    if ((0 < param_3 + -1) && (bVar1 = *param_2, (bVar1 & 0xdf) != 0 && bVar1 != 9)) {
      pbVar3 = param_1 + (ulong)(param_3 - 2) + 1;
      pbVar5 = param_1;
      do {
        param_1 = pbVar5 + 1;
        *pbVar5 = bVar1;
        pbVar4 = pbVar4 + 1;
        if (param_1 == pbVar3) break;
        bVar1 = *pbVar4;
        pbVar5 = param_1;
      } while ((bVar1 & 0xdf) != 0 && bVar1 != 9);
    }
    goto LAB_ffffff800848adc4;
  }
  pbVar4 = param_2 + 1;
  bVar2 = param_2[1];
  if (param_3 + -1 < 1) {
LAB_ffffff800848ae58:
    if (bVar1 != bVar2) goto LAB_ffffff800848adc4;
  }
  else {
    if (bVar2 == 0) {
      bVar2 = 0;
      goto LAB_ffffff800848ae58;
    }
    if (bVar1 == bVar2) {
      pbVar4 = param_2 + 2;
      goto LAB_ffffff800848adc4;
    }
    pbVar3 = pbVar4;
    pbVar5 = param_1;
    do {
      pbVar4 = pbVar3 + 1;
      param_1 = pbVar5 + 1;
      *pbVar5 = bVar2;
      bVar2 = pbVar3[1];
      if (pbVar4 == param_2 + (ulong)(param_3 - 2) + 2) {
        pbVar4 = param_2 + (ulong)(param_3 - 2) + 2;
        goto LAB_ffffff800848ae58;
      }
      if (bVar2 == 0) {
        bVar2 = 0;
        goto LAB_ffffff800848ae58;
      }
      pbVar3 = pbVar4;
      pbVar5 = param_1;
    } while (bVar1 != bVar2);
  }
  pbVar4 = pbVar4 + 1;
LAB_ffffff800848adc4:
  *param_1 = 0;
  if (*pbVar4 == 0x20 || *pbVar4 == 9) {
    do {
      pbVar4 = pbVar4 + 1;
    } while (*pbVar4 == 0x20 || *pbVar4 == 9);
  }
  return pbVar4;
}

