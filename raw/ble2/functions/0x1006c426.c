// 功能：功能未能确认；检查条件 param_3 < 0xc1。
// rea decompile_all
// name: FUN_1006c426
// address: 0x1006c426
// body: available
// range: 0x1006c426-0x1006c48b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1006c426(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  iVar4 = (int)(param_3 + ((uint)(param_3 >> 0x1f) >> 0x1b)) >> 5;
  uVar6 = param_3 + iVar4 * -0x20;
  if (param_3 < 0xc1) {
    if (param_1 == param_2) {
      if (param_3 == 0) {
        return 1;
      }
    }
    else {
      *param_1 = *param_2;
    }
    puVar1 = param_1 + 1;
    iVar5 = 6 - iVar4;
    puVar2 = param_2 + iVar4 + 1;
    if (uVar6 == 0) {
      for (; iVar5 != 0; iVar5 = iVar5 + -1) {
        uVar6 = *puVar2;
        puVar2 = puVar2 + 1;
        *puVar1 = uVar6;
        puVar1 = puVar1 + 1;
      }
    }
    else {
      uVar3 = *puVar2;
      puVar2 = param_2 + iVar4 + 2;
      while (iVar5 = iVar5 + -1, iVar5 != 0) {
        uVar7 = uVar3 >> (uVar6 & 0xff);
        uVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        *puVar1 = uVar3 << (0x20 - uVar6 & 0xff) | uVar7;
        puVar1 = puVar1 + 1;
      }
      *puVar1 = uVar3 >> (uVar6 & 0xff);
    }
  }
  else {
    FUN_1006c7d6(param_1,1);
  }
  return 1;
}

