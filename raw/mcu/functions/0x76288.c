// 功能：功能未能确认；可见将 param_3 写入 iVar1 偏移 0x60 处的操作。
// rea decompile_all
// name: FUN_00076288
// address: 0x76288
// body: available
// range: 0x76288-0x762ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00076288(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_00076304;
  iVar1 = DAT_000762f0;
  if (param_1 == 0) {
    *(char *)(DAT_000762f0 + 0x1e8) = (char)param_2;
    *(char *)(iVar1 + 0x1e9) = (char)param_3;
    FUN_00040bd6(DAT_000762f4);
    FUN_00040c88(4,DAT_00076300,DAT_000762fc,0x45d,DAT_000762f8,param_2,param_3);
  }
  else if (param_1 == 1) {
    *(char *)(DAT_00076304 + 0xc6) = (char)param_2;
    *(char *)(iVar2 + 199) = (char)param_3;
    iVar1 = DAT_00076308;
    *(undefined4 *)(DAT_00076308 + 0x5c) = param_2;
    *(undefined4 *)(iVar1 + 0x60) = param_3;
    FUN_00040c00(DAT_0007630c);
    FUN_00040c88(4,DAT_00076300,DAT_000762fc,0x463,DAT_00076310,param_2,param_3);
  }
  return;
}

