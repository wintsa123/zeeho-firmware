// 功能：功能未能确认；可见将 1 写入 *DAT_0006d858 的操作。
// rea decompile_all
// name: FUN_0006d7fc
// address: 0x6d7fc
// body: available
// range: 0x6d7fc-0x6d855 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0006d7fc(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  *DAT_0006d858 = 1;
  uVar1 = DAT_0006d85c;
  FUN_0003042c(DAT_0006d85c,0,0x20);
  FUN_0004bcb0(8,uVar1);
  FUN_0004ac6c(2);
  FUN_00058f3c(2);
  FUN_00058f14(2,0);
  puVar2 = DAT_0006d860;
  *DAT_0006d860 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  FUN_00046a30(0x8c);
  FUN_00040c88(3,PTR_s_DATA_HANDLE_0006d86c,PTR_s____Application_src_App_DASH_DASH_0006d868,0x2dd8,
               PTR_s_Trip2_Clear_0006d864);
  return;
}

