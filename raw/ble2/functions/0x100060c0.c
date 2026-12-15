// 功能：功能未能确认；函数体调用了 FUN_10001790。
// rea decompile_all
// name: FUN_100060c0
// address: 0x100060c0
// body: available
// range: 0x100060c0-0x1000611d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_100060c0(undefined1 param_1,undefined1 *param_2,int param_3,short *param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  char cVar3;
  uint uVar4;
  
  if ((param_2 == (undefined1 *)0x0) || (param_4 == (short *)0x0)) {
    FUN_10001790(DAT_10006124,1,0x88,DAT_10006120,param_4);
    return 0x108;
  }
  param_2[1] = 0xcd;
  param_2[2] = param_1;
  uVar4 = param_3 + 3U & 0xffff;
  param_2[3] = (char)param_3;
  *param_2 = 0xab;
  param_2[4] = (char)((uint)param_3 >> 8);
  param_2[param_3 + 6] = 0xcf;
  cVar3 = '\0';
  if (uVar4 != 0) {
    cVar3 = '\0';
    puVar1 = param_2;
    do {
      puVar2 = puVar1 + 1;
      cVar3 = cVar3 + puVar1[2];
      puVar1 = puVar2;
    } while (puVar2 != param_2 + uVar4);
  }
  param_2[param_3 + 5] = cVar3;
  *param_4 = (short)param_3 + 7;
  return 0;
}

