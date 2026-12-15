// 功能：功能未能确认；函数体调用了 FUN_1005bfe8、FUN_1003aa40。
// rea decompile_all
// name: FUN_10058964
// address: 0x10058964
// body: available
// range: 0x10058964-0x100589e5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_10058964(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (((*(byte *)(*(int *)(DAT_100589e8 + param_1 * 4) + 0x7c) & 1) == 0) &&
     (iVar1 = FUN_1005bfe8(param_1,1), iVar1 == 0)) {
    uVar2 = FUN_1003aa40(param_2 + 1);
    if (uVar2 < 2) {
      uVar3 = 0x1e;
    }
    else {
      iVar1 = param_1 * 0x100 + 4;
      iVar1 = FUN_100489c0(0x10d,iVar1,iVar1,0x10);
      FUN_1005c004(iVar1,6,DAT_100589ec);
      FUN_1005c04c(iVar1,param_1,3);
      *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(param_2 + 1);
      *(undefined1 *)(iVar1 + 0xc) = *(undefined1 *)(param_2 + 5);
      *(undefined2 *)(iVar1 + 0xe) = *(undefined2 *)(param_2 + 6);
      FUN_1005c010(param_1,1,iVar1);
      FUN_1005c154(param_1,3,0);
    }
  }
  else {
    uVar3 = 0x24;
  }
  return uVar3;
}

