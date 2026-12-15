// 功能：功能未能确认；检查条件 param_3 == 0xff。
// rea decompile_all
// name: FUN_10067db8
// address: 0x10067db8
// body: available
// range: 0x1003a63c-0x1003a64b inclusive
// range: 0x1003c854-0x1003c871 inclusive
// range: 0x10067db8-0x10067e09 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10067db8(int param_1,undefined4 param_2,int param_3)

{
  ushort *puVar1;
  uint uVar2;
  
  if (param_3 == 0xff) {
    *DAT_1003a64c = *DAT_1003a64c & 0xfffffbff | 0x400;
    return;
  }
  FUN_1003c724(param_1,0);
  if ((*(ushort *)((uint)*DAT_10067e0c + param_1 * 0xc + DAT_10067e10) & 1) == 0) {
    FUN_1003c6b0(param_1,0);
  }
  uVar2 = FUN_10064804(param_2,param_3);
  if (uVar2 < 3) {
    puVar1 = (ushort *)(DAT_1003c878 + (uint)*DAT_1003c874 + uVar2 * 0x38);
    *puVar1 = *puVar1 & 0xdfff;
    return;
  }
  return;
}

