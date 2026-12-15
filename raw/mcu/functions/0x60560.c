// 功能：功能未能确认；函数体调用了 FUN_000581a0、FUN_00060160。
// rea decompile_all
// name: FUN_00060560
// address: 0x60560
// body: available
// range: 0x60560-0x606dd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00060560(void)

{
  undefined1 local_24 [4];
  undefined4 local_20;
  byte *local_1c;
  ushort local_16;
  byte local_14 [2];
  undefined1 local_12;
  byte local_11;
  byte local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  
  FUN_000581a0(0xb5,&local_16);
  local_14[0] = local_14[0] & 0xf1 | (byte)((local_16 & 3) << 1);
  FUN_000581a0(0xb6,&local_16);
  local_14[0] = local_14[0] & 0xef | (byte)((local_16 & 1) << 4);
  FUN_000581a0(0xb8,&local_16);
  local_14[0] = local_14[0] & 0xfe | (byte)(local_16 >> 8) & 1;
  local_12 = (undefined1)local_16;
  FUN_000581a0(0xba,&local_16);
  local_11 = local_11 & 0xf3 | (byte)((local_16 & 3) << 2);
  FUN_000581a0(0xbb,&local_16);
  local_11 = local_11 & 0xcf | (byte)((local_16 & 3) << 4);
  FUN_000581a0(0xbc,&local_16);
  local_11 = local_11 & 0x3f | (byte)((local_16 & 3) << 6);
  FUN_000581a0(0xbd,&local_16);
  local_10 = local_10 & 0xfc | (byte)local_16 & 3;
  FUN_000581a0(0xbe,&local_16);
  local_10 = local_10 & 0xf3 | (byte)((local_16 & 3) << 2);
  FUN_000581a0(0xbf,&local_16);
  local_10 = local_10 & 0xef | (byte)((local_16 & 1) << 4);
  FUN_000581a0(0xc1,&local_16);
  local_10 = local_10 & 0xbf | (byte)((local_16 & 1) << 6);
  FUN_000581a0(0xc2,&local_16);
  local_10 = local_10 & 0x7f | (byte)((local_16 & 1) << 7);
  FUN_000581a0(0xc3,&local_16);
  local_f = (undefined1)local_16;
  FUN_000581a0(0xc4,&local_16);
  local_e = (undefined1)local_16;
  FUN_000581a0(0xc5,&local_16);
  local_d = (undefined1)local_16;
  local_20 = 0x336;
  local_24[0] = 8;
  local_1c = local_14;
  FUN_00060160(local_24);
  return;
}

