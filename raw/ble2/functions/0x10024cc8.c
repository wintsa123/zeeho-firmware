// 功能：功能未能确认；检查条件 param_1 < 5。
// rea decompile_all
// name: FUN_10024cc8
// address: 0x10024cc8
// body: available
// range: 0x10024cc8-0x10024ef1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10024cc8(uint param_1,byte *param_2)

{
  uint uVar1;
  uint local_34;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  
  if (param_1 < 5) {
    local_28 = FUN_10024be8(param_1,param_2);
    local_24 = 0;
  }
  else {
    local_28 = *param_2 & 0x7f | (param_2[1] & 0x7f) << 7 | (param_2[2] & 0x7f) << 0xe |
               (param_2[3] & 0x7f) << 0x15;
    local_24 = 0;
    local_1c = 0x1c;
    for (local_20 = 4; local_20 < param_1; local_20 = local_20 + 1) {
      uVar1 = param_2[local_20] & 0x7f;
      if ((int)(local_1c - 0x20) < 0) {
        local_34 = 0 << (local_1c & 0xff) | uVar1 >> (0x20 - local_1c & 0xff);
      }
      else {
        local_34 = uVar1 << (local_1c - 0x20 & 0xff);
      }
      local_28 = local_28 | uVar1 << (local_1c & 0xff);
      local_24 = local_24 | local_34;
      local_1c = local_1c + 7;
    }
  }
  return CONCAT44(local_24,local_28);
}

