// 功能：功能未能确认；可见将 1 写入 iVar2 偏移 0x2b8 处的操作。
// rea decompile_all
// name: FUN_1003e7ac
// address: 0x1003e7ac
// body: available
// range: 0x1003e7ac-0x1003e87f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1003e7ac(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_58 [64];
  
  uVar3 = param_2 >> 8;
  iVar2 = *(int *)(DAT_1003e880 + uVar3 * 4);
  iVar1 = FUN_10048a88(param_2);
  if (iVar1 == 4) {
    FUN_1003813c(auStack_58,DAT_1003e884,0x3c);
    FUN_10049df6(param_3,0);
    FUN_1004d324(param_2,1,1,auStack_58);
  }
  else if (iVar1 == 9) {
    FUN_10048c8c(0x606,param_2);
    FUN_10048aac(param_2,1);
    FUN_10049df6(param_3,0);
    if ((~*(byte *)(iVar2 + 0x178) & 3) != 0) {
      FUN_10048a28(0x613,param_2);
    }
    if ((*(char *)(param_1 + 6) == '\0') && (iVar1 = FUN_1006cef8(uVar3,iVar2 + 0x38), iVar1 != 0))
    {
      *(undefined1 *)(iVar2 + 0x2b8) = 1;
      *(undefined1 *)(iVar2 + 0x43) = 1;
      FUN_1004b088(param_2);
    }
    else {
      *(undefined1 *)(iVar2 + 0x44) = 1;
      FUN_1004e928(uVar3,0x33,*(undefined1 *)(iVar2 + 0x39));
    }
    iVar1 = FUN_1006a564();
    if (iVar1 != 0) {
      FUN_10048a28(0x61a,param_2);
    }
    FUN_10048a28(0x61d,param_2);
  }
  else {
    FUN_10049df6(param_3,0xc);
  }
  return 0;
}

