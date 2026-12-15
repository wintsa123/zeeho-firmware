// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_0001d5d8
// address: 0x1d5d8
// body: available
// range: 0x1d5d8-0x1d5df inclusive
// range: 0x1d5e8-0x1d665 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0001d5d8(int *param_1,undefined4 param_2,uint param_3)

{
  switch(param_2) {
  case 0:
    *(uint *)(*param_1 + 0x6c) = *(uint *)(*param_1 + 0x6c) & 0xffffffef | param_3 << 4;
    return;
  case 1:
    *(uint *)(*param_1 + 0x6c) = *(uint *)(*param_1 + 0x6c) & 0xffffffdf | param_3 << 5;
    return;
  case 2:
    *(uint *)(*param_1 + 0x6c) = param_3 | *(uint *)(*param_1 + 0x6c) & 0xfffffffe;
    return;
  case 3:
    *(uint *)(*param_1 + 0x6c) = *(uint *)(*param_1 + 0x6c) & 0xfffffffd | param_3 << 1;
    return;
  case 4:
    *(uint *)(*param_1 + 0x6c) = *(uint *)(*param_1 + 0x6c) & 0xfffffffb | param_3 << 2;
    return;
  case 5:
    *(uint *)(*param_1 + 0x6c) = *(uint *)(*param_1 + 0x6c) & 0xfffffff7 | param_3 << 3;
    return;
  case 6:
    *(uint *)(*param_1 + 0x6c) = *(uint *)(*param_1 + 0x6c) & 0xfffffeff | param_3 << 8;
    return;
  case 7:
    *(uint *)(*param_1 + 0x6c) = *(uint *)(*param_1 + 0x6c) & 0xfffffdff | param_3 << 9;
  }
  return;
}

