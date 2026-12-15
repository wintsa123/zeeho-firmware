// 功能：功能未能确认；函数体调用了 FUN_1003a0ce。
// rea decompile_all
// name: FUN_100484a4
// address: 0x100484a4
// body: available
// range: 0x100484a4-0x1004850b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10048508 to 0x1003a0ce FUN_1003a0ce (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100484a4(void)

{
  uint *puVar1;
  undefined4 *puVar2;
  
  puVar1 = DAT_1004850c;
  *DAT_1004850c = *DAT_1004850c & 0xf8ff | 0x400 | DAT_10048510;
  puVar2 = DAT_10048518;
  _DAT_e000e180 = (int)puVar1 >> 0x1d;
  _DAT_e000e184 = _DAT_e000e180;
  _DAT_e000e280 = _DAT_e000e180;
  _DAT_e000e284 = _DAT_e000e180;
  *DAT_10048518 = DAT_10048514;
  puVar2[1] = 0x80808080;
  puVar2[2] = 0x80808080;
  puVar2[3] = 0x80808080;
  puVar2[4] = 0x80808080;
  puVar2[5] = 0x80808080;
  *(undefined1 *)(DAT_1004851c + 0xd14) = 0;
  FUN_1003a0ce(8);
  FUN_1003a0ce(9);
  FUN_1003a0ce(10);
  return;
}

