// 功能：功能未能确认；函数体调用了 FUN_000581a0、FUN_00060160。
// rea decompile_all
// name: FUN_000601e0
// address: 0x601e0
// body: available
// range: 0x601e0-0x602c1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000601e0(void)

{
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined1 *local_18;
  ushort local_12;
  undefined1 local_10;
  byte local_f;
  byte local_e;
  undefined1 local_d;
  
  FUN_000581a0(0xda,&local_12);
  local_10 = (undefined1)(local_12 >> 4);
  local_f = local_f & 0xf0 | (byte)local_12 & 0xf;
  FUN_000581a0(0xdd,&local_12);
  local_e = local_e & 0xf7 | (byte)((local_12 & 1) << 3);
  FUN_000581a0(0xde,&local_12);
  local_e = local_e & 0xef | (byte)((local_12 & 1) << 4);
  FUN_000581a0(0xdf,&local_12);
  local_e = local_e & 0xdf | (byte)((local_12 & 1) << 5);
  FUN_000581a0(0xe0,&local_12);
  local_e = local_e & 0xbf | (byte)((local_12 & 1) << 6);
  FUN_000581a0(0xe1,&local_12);
  local_e = local_e & 0x7f | (byte)((local_12 & 1) << 7);
  FUN_000581a0(0xe2,&local_12);
  local_e = local_e & 0xf8 | (byte)(local_12 >> 8) & 7;
  local_d = (undefined1)local_12;
  local_1c = 0x33a;
  local_20[0] = 8;
  local_18 = &local_10;
  FUN_00060160(local_20);
  return;
}

