// 功能：功能未能确认。
// rea decompile_all
// name: FUN_10048b44
// address: 0x10048b44
// body: available
// range: 0x10048b44-0x10048bb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_10048b44(uint param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  piVar2 = *(int **)(DAT_10048bb4 + (param_2 & 0xff) * 4);
  iVar1 = 0;
  if (((*(ushort *)(piVar2 + 2) != 0) && (param_2 >> 8 < (uint)*(ushort *)(piVar2 + 2))) &&
     (iVar7 = *piVar2, iVar7 != 0)) {
    iVar6 = 0;
    uVar4 = (uint)*(ushort *)((int)piVar2 + 10);
    do {
      iVar5 = (int)(short)((short)uVar4 + -1);
      while( true ) {
        if (iVar5 < iVar6) goto LAB_10048b92;
        iVar3 = iVar6 + iVar5;
        uVar4 = (iVar3 - (iVar3 >> 0x1f) & 0x1ffffU) >> 1;
        uVar8 = (uint)*(ushort *)(iVar7 + uVar4 * 8);
        if (param_1 <= uVar8) break;
        iVar6 = (int)(short)((short)uVar4 + 1);
      }
    } while (uVar8 != param_1);
    iVar1 = *(int *)(iVar7 + uVar4 * 8 + 4);
LAB_10048b92:
    if ((iVar1 == 0) &&
       (iVar7 = iVar7 + (uint)*(ushort *)((int)piVar2 + 10) * 8, *(short *)(iVar7 + -8) == -1)) {
      iVar1 = *(int *)(iVar7 + -4);
    }
  }
  return iVar1;
}

