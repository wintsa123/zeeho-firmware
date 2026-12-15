// 功能：功能未能确认。
// rea decompile_all
// name: FUN_10040010
// address: 0x10040010
// body: available
// range: 0x10040010-0x10040087 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_10040010(int param_1)

{
  byte bVar1;
  uint uVar2;
  
  if (*(short *)(param_1 + 4) == 0x1103) {
    uVar2 = (uint)*(byte *)(param_1 + 8);
    if (0x3f < uVar2) {
      if (0x58 < uVar2) {
        return 0;
      }
      uVar2 = uVar2 - 0x40 & 0xff;
      bVar1 = *(byte *)(DAT_10040088 + (uVar2 >> 3) + 8);
      goto LAB_1004007c;
    }
  }
  else {
    if (*(short *)(param_1 + 4) != 0x1104) {
      return 0;
    }
    uVar2 = 0x3e;
  }
  if (((uint)*(byte *)(DAT_10040088 + ((uVar2 - 1 & 0xff) >> 3)) & 1 << (uVar2 - 1 & 7)) == 0) {
    return 1;
  }
  if (uVar2 != 0x3e) {
    return 0;
  }
  bVar1 = *(char *)(param_1 + 0xc) - 1;
  uVar2 = (uint)bVar1;
  bVar1 = *(byte *)(DAT_10040088 + (uint)(bVar1 >> 3) + 0x10);
LAB_1004007c:
  if (((uint)bVar1 & 1 << (uVar2 & 7)) == 0) {
    return 1;
  }
  return 0;
}

