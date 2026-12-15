// 功能：功能未能确认；可见将 0 写入 *DAT_0005276c 的操作。
// rea decompile_all
// name: FUN_000526fc
// address: 0x526fc
// body: available
// range: 0x526fc-0x52765 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000526fc(byte *param_1)

{
  byte local_1c [2];
  undefined4 local_1a;
  undefined4 local_16;
  undefined4 local_12;
  undefined2 local_e;
  undefined1 local_c;
  
  local_1c[0] = *param_1 | 0x80;
  local_1c[1] = 0;
  FUN_00077e90();
  if (*DAT_00052768 == '\x01') {
    local_1a = *DAT_00052774;
    local_16 = DAT_00052774[1];
    local_12 = DAT_00052774[2];
    local_e = *(undefined2 *)(DAT_00052774 + 3);
    local_c = *(undefined1 *)((int)DAT_00052774 + 0xe);
    FUN_00051354(local_1c,0x11);
  }
  else {
    local_1c[1] = 9;
    FUN_00051354(local_1c,2);
    *DAT_0005276c = 0;
    FUN_0002d61c(DAT_00052770,1000);
  }
  return;
}

