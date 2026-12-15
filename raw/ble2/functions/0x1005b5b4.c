// 功能：功能未能确认；函数体调用了 FUN_10059fa4、FUN_1005bfe8。
// rea decompile_all
// name: FUN_1005b5b4
// address: 0x1005b5b4
// body: available
// range: 0x1005b5b4-0x1005b62b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1005b5b4(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  param_3 = param_3 >> 8;
  iVar3 = *(int *)(DAT_1005b62c + param_3 * 4);
  uVar4 = 0;
  iVar1 = FUN_10059fa4(param_3);
  if (iVar1 == 0) {
    iVar1 = FUN_1005bfe8(param_3,0);
    if ((iVar1 == 0) &&
       ((-1 < (int)((uint)*(byte *)(iVar3 + 0x7c) << 0x1b) ||
        (iVar1 = FUN_1005c048(param_2), iVar1 != 0)))) {
      uVar4 = 1;
      FUN_1005c010(param_3,0,param_2);
      uVar2 = FUN_1005c048(param_2);
      FUN_1005a9cc(param_3,uVar2,0);
    }
    else {
      uVar4 = 2;
    }
  }
  else if (*(char *)(param_2 + 0x2d) == '\0') {
    *(ushort *)(iVar3 + 0x80) = *(ushort *)(iVar3 + 0x80) & 0xff7f;
  }
  else {
    FUN_10059c8c(param_3,*(undefined1 *)(iVar3 + 0x82),param_2);
  }
  return uVar4;
}

