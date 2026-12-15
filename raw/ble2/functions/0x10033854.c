// 功能：功能未能确认；检查条件 param_1 == 1。
// rea decompile_all
// name: FUN_10033854
// address: 0x10033854
// body: available
// range: 0x100337a8-0x100337cf inclusive
// range: 0x100337d4-0x100337fb inclusive
// range: 0x10033800-0x10033825 inclusive
// range: 0x10033854-0x10033867 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10033854(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = DAT_10033828;
  iVar2 = DAT_100337fc;
  iVar1 = DAT_100337d0;
  if (param_1 == 1) {
    *(uint *)(DAT_100337fc + 8) = *(uint *)(DAT_100337fc + 8) & 0xffffff00 | 0xa2;
    *(uint *)(iVar2 + 8) = *(uint *)(iVar2 + 8) & 0xffffcfff;
    *(uint *)(iVar2 + 8) = *(uint *)(iVar2 + 8) & 0xfffcffff | 0x10000;
    *(uint *)(iVar2 + 8) = *(uint *)(iVar2 + 8) & 0xe0ffffff;
    return;
  }
  if (param_1 == 2) {
    *(uint *)(DAT_100337d0 + 8) = *(uint *)(DAT_100337d0 + 8) & 0xffffff00 | 0x32;
    *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) & 0xffffcfff;
    *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) & 0xfffcffff | 0x20000;
    *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) & 0xe0ffffff;
    return;
  }
  *(uint *)(DAT_10033828 + 8) = *(uint *)(DAT_10033828 + 8) & 0xffffff00 | 2;
  *(uint *)(iVar3 + 8) = *(uint *)(iVar3 + 8) & 0xffffcfff;
  *(uint *)(iVar3 + 8) = *(uint *)(iVar3 + 8) & 0xfffcffff;
  *(uint *)(iVar3 + 8) = *(uint *)(iVar3 + 8) & 0xe0ffffff;
  return;
}

