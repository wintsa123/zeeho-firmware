// 功能：功能未能确认；函数体调用了 FUN_1006bd58、FUN_1003813c。
// rea decompile_all
// name: FUN_1004e6b8
// address: 0x1004e6b8
// body: available
// range: 0x1004e6b8-0x1004e71b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1004e6b8(undefined4 param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = 0x40;
  iVar3 = *(int *)(DAT_1004e71c + param_2 * 8 + 4);
  cVar1 = *(char *)(iVar3 + 0xc);
  if ((cVar1 == '\0') || (cVar1 == '\x01')) {
    uVar2 = 0x41;
  }
  else if (cVar1 == '\x03') {
    uVar2 = 0x43;
  }
  uVar2 = FUN_1006bd58(param_2,*(undefined1 *)(*(int *)(DAT_1004e71c + param_2 * 8) + 0x1e),
                       *(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 8),
                       *(undefined2 *)(iVar3 + 0x3a),uVar2,*(undefined1 *)(iVar3 + 0x3e),
                       *(undefined2 *)(iVar3 + 0x3c),iVar3 + 0x40,param_3);
  FUN_1003813c(iVar3 + 0x50,iVar3 + 0x40,0x10);
  return uVar2;
}

