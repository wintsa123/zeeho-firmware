// 功能：功能未能确认；函数体调用了 FUN_00040c88、FUN_0001ce24。
// rea decompile_all
// name: FUN_0006277c
// address: 0x6277c
// body: available
// range: 0x6277c-0x627bd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0006277c(void)

{
  if ((*(byte *)(DAT_000627c0 + 1) & 4) == 0) {
    FUN_00040c88(2,PTR_DAT_000627cc,PTR_s____Application_src_App_DASH_DASH_000627c8,0x38b,
                 PTR_s_PM_SetBLE2WAKEMCU_High_low_000627c4);
    FUN_0001ce24(PTR_DAT_000627d0,0xd,0);
    FUN_0002d61c(PTR_FUN_000624f0_1_000627d4,10);
  }
  else {
    FUN_0002d61c(PTR_LAB_000624c8_1_000627d8,5);
  }
  return;
}

