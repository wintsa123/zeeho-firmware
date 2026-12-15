// 功能：功能未能确认；根据 param_1 >> 3 分派处理分支。
// rea decompile_all
// name: FUN_0002f458
// address: 0x2f458
// body: available
// range: 0x2f458-0x2f469 inclusive
// range: 0x2f470-0x2f47b inclusive
// range: 0x2f484-0x2f529 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0002f458(uint param_1,byte *param_2)

{
  switch(param_1 >> 3) {
  case 0:
    *param_2 = 0x20;
    break;
  case 1:
    *param_2 = 0x30;
    break;
  case 2:
    *param_2 = 0x40;
    break;
  case 3:
    *param_2 = 0x50;
    break;
  case 4:
    *param_2 = 0x60;
    break;
  case 5:
    *param_2 = 0x70;
  }
  switch(param_1 & 7) {
  case 0:
    FUN_0002e830(0xd,0);
    break;
  case 1:
    FUN_0002e830(0xd,0x11);
    *param_2 = *param_2 | 1;
    break;
  case 2:
    FUN_0002e830(0xd,0x22);
    *param_2 = *param_2 | 2;
    break;
  case 3:
    FUN_0002e830(0xd,0x33);
    *param_2 = *param_2 | 3;
    break;
  case 4:
    FUN_0002e830(0xd,0x44);
    *param_2 = *param_2 | 4;
    break;
  case 5:
    FUN_0002e830(0xd,0x55);
    *param_2 = *param_2 | 5;
    break;
  case 6:
    FUN_0002e830(0xd,0x66);
    *param_2 = *param_2 | 6;
    break;
  case 7:
    FUN_0002e830(0xd,0x77);
    *param_2 = *param_2 | 7;
  }
  return;
}

