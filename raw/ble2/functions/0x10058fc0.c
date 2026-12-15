// 功能：功能未能确认；函数体调用了 FUN_1003aa40、FUN_100489c0。
// rea decompile_all
// name: FUN_10058fc0
// address: 0x10058fc0
// body: available
// range: 0x10058fc0-0x1005903b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_10058fc0(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar5 = 0;
  iVar4 = *(int *)(DAT_1005903c + param_1 * 4);
  if ((*(byte *)(iVar4 + 0x7c) & 1) == 0) {
    uVar5 = 0x24;
  }
  else if ((((*(byte *)(param_2 + 1) & 7) == 0) || (*(byte *)(param_2 + 2) < 2)) ||
          (0x25 < *(byte *)(param_2 + 2))) {
    uVar5 = 0x30;
  }
  else {
    uVar2 = FUN_1003aa40(iVar4 + 8);
    *(byte *)(iVar4 + 0x1e) = *(byte *)(param_2 + 1) & 7;
    bVar1 = *(byte *)(param_2 + 2);
    *(byte *)(iVar4 + 0x1f) = bVar1;
    if (uVar2 < bVar1) {
      iVar4 = param_1 * 0x100 + 4;
      uVar3 = FUN_100489c0(0x10d,iVar4,iVar4,0x10);
      FUN_1005c004(uVar3,6,DAT_10059040);
      FUN_1005c04c(uVar3,param_1,0);
      FUN_10048a00(uVar3);
    }
  }
  return uVar5;
}

