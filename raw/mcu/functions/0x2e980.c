// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_0002e980
// address: 0x2e980
// body: available
// range: 0x2e980-0x2ea35 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0002e980(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    FUN_0002e85a(0xc,0x10,param_3,param_4,param_4);
    FUN_0002e85a(0x15,0x40);
    FUN_000598ac(0x12,0);
    FUN_000598ac(0x13,0);
    FUN_000598ac(0x24,0x26);
    FUN_000598ac(0x26,0x68);
    FUN_000598ac(0x27,0xf4);
    FUN_000598ac(0x28,0x3f);
    FUN_000598ac(0x18,0x84);
  }
  else if (param_1 == 1) {
    FUN_000598ac(0xc,0x10);
    FUN_000598ac(0x12,0x83);
    FUN_000598ac(0x13,0x83);
    FUN_000598ac(0x15,0);
    FUN_000598ac(0x18,0x55);
    FUN_000598ac(0x26,0x48);
    FUN_000598ac(0x25,0x87);
    FUN_000598ac(0x27,0x83);
    FUN_000598ac(0x28,0x30);
    FUN_000598ac(0x23,0x38);
    FUN_000598ac(0x29,0x20);
  }
  FUN_0005a1bc(3);
  return 1;
}

