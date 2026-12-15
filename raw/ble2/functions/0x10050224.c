// 功能：功能未能确认；可见将 0 写入 iVar2 偏移 0x280 处的操作。
// rea decompile_all
// name: FUN_10050224
// address: 0x10050224
// body: available
// range: 0x1004ca30-0x1004ca43 inclusive
// range: 0x1004f054-0x1004f099 inclusive
// range: 0x10050224-0x1005027f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004ca40 to 0x10048aac FUN_10048aac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1004f08c to 0x10048aac FUN_10048aac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10050260 to 0x10048aac FUN_10048aac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10050224(uint param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = *(int *)(DAT_10050280 + (param_1 >> 8) * 4);
  if (*(char *)(iVar2 + 0x2a1) != '\0') {
    puVar1 = (undefined4 *)FUN_100489c0(0x1103,0,0x35,6);
    *puVar1 = *(undefined4 *)(iVar2 + 0x72);
    *(undefined2 *)(puVar1 + 1) = *(undefined2 *)(iVar2 + 0x76);
    FUN_10046b9c();
    FUN_100501e0(param_1);
    FUN_10048aac(param_1,0x51);
    return;
  }
  *(undefined4 *)(iVar2 + 0x280) = 0;
  *(undefined4 *)(iVar2 + 0x284) = 0;
  *(undefined4 *)(iVar2 + 0x288) = 0;
  *(undefined4 *)(iVar2 + 0x28c) = 0;
  iVar2 = *(int *)(DAT_1004f09c + (param_1 >> 8) * 4);
  if (*(char *)(iVar2 + 0x2aa) == '\0') {
    FUN_100501e0();
    FUN_10048aac(param_1,0x52);
    return;
  }
  FUN_1006a514();
  FUN_100501e0(param_1);
  FUN_1004edba(param_1 >> 8,iVar2 + 0x250,*(undefined1 *)(iVar2 + 0x2a9));
  FUN_10048aac(param_1,0x55);
  return;
}

