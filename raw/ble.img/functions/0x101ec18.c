// 功能：功能未能确认；通过 param_1 + 0xc 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0101ec18
// address: 0x101ec18
// body: available
// range: 0x101ec18-0x101ec51 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0101ec18(char *param_1,undefined1 param_2)

{
  undefined4 local_14;
  char local_10;
  undefined1 local_f;
  undefined4 local_c;
  
  if (*(code **)(param_1 + 0xc) != (code *)0x0) {
    local_14 = *(undefined4 *)(param_1 + 4);
    local_10 = *param_1;
    if (local_10 == '\b') {
      local_c = *(undefined4 *)(param_1 + 0x1c);
    }
    else if (local_10 == '\t') {
      local_c = *(undefined4 *)(param_1 + 0x14);
    }
    else {
      local_c = 0;
    }
    local_f = param_2;
    (**(code **)(param_1 + 0xc))(*(undefined4 *)(param_1 + 8),0x22,&local_14);
  }
  return;
}

