// 功能：功能未能确认；函数体调用了 FUN_10048a88、FUN_1004ebac。
// rea decompile_all
// name: FUN_10050590
// address: 0x10050590
// body: available
// range: 0x10050590-0x10050621 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_10050590(int param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  byte bVar4;
  
  bVar1 = *param_2;
  bVar4 = 0;
  bVar2 = bVar1 >> 1;
  if (bVar2 != 0x2b) {
    if (bVar2 < 0x2c) {
      if (((bVar2 != 0x13) && (bVar2 != 0x17)) && (bVar2 != 0x18)) {
        return 0;
      }
    }
    else if (bVar2 != 0x2c) {
      if (bVar2 != 0x7f) {
        return 0;
      }
      bVar4 = param_2[1];
      if (((bVar4 != 7) && (bVar4 != 0xc)) && ((bVar4 != 0xd && (bVar4 != 0x15)))) {
        return 0;
      }
    }
  }
  iVar3 = *(int *)(DAT_10050624 + param_1 * 4);
  if (((*(char *)(iVar3 + 0x2c4) == '\0') || ((bVar1 & 1) == 0)) ||
     ((*(byte *)(iVar3 + 0x2c2) == bVar2 && ((bVar2 != 0x7f || (*(byte *)(iVar3 + 0x2c3) == bVar4)))
      ))) {
    return 0;
  }
  iVar3 = FUN_10048a88(param_1 * 0x100 + 1);
  if (iVar3 != 0) {
    if (bVar2 == 0x7f) {
      FUN_1004ebac(param_1,bVar4,0x2a,bVar1 & 1);
    }
    else {
      FUN_1004eb8e(param_1,bVar2);
    }
  }
  return 1;
}

