// 功能：功能未能确认；检查条件 param_1 != 0xfd。
// rea decompile_all
// name: FUN_1000a3b0
// address: 0x1000a3b0
// body: available
// range: 0x1000a3b0-0x1000a45b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1000a43c to 0x10028378 FUN_10028378 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1000a44a to 0x10028378 FUN_10028378 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1000a458 to 0x10028378 FUN_10028378 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_1000a3b0(int param_1)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  ushort uVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  
  iVar5 = *DAT_1000a45c;
  piVar4 = *(int **)(iVar5 + 0x14);
  if (piVar4 == (int *)0x0) {
    uVar3 = (uint)*(byte *)(iVar5 + 0x25f);
    uVar8 = (uint)*(byte *)(iVar5 + 600);
    if (uVar3 == 0) {
      iVar2 = 0;
      goto LAB_1000a408;
    }
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
    iVar7 = 0;
    do {
      while (uVar3 = (uint)*(byte *)(piVar4 + 3), uVar3 < 4) {
        pbVar1 = (byte *)((int)piVar4 + 0x262);
        piVar4 = (int *)*piVar4;
        iVar2 = iVar2 + (uint)*pbVar1;
        if (piVar4 == (int *)0x0) goto LAB_1000a3e2;
      }
      bVar9 = uVar3 == 0xfd;
      if (bVar9) {
        uVar3 = (uint)*(byte *)((int)piVar4 + 0x262);
      }
      piVar4 = (int *)*piVar4;
      if (bVar9) {
        iVar7 = iVar7 + uVar3;
      }
    } while (piVar4 != (int *)0x0);
LAB_1000a3e2:
    if ((int)(uint)*(byte *)(iVar5 + 600) < iVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_10028378(DAT_1000a468,0x2b9,DAT_1000a464,DAT_1000a460);
    }
    uVar3 = (uint)*(byte *)(iVar5 + 0x25f);
    uVar8 = (uint)*(byte *)(iVar5 + 600) - iVar7;
    if (uVar3 == 0) {
      if ((int)uVar8 < iVar2) {
                    /* WARNING: Subroutine does not return */
        FUN_10028378(DAT_1000a468,0x2c3,DAT_1000a464,DAT_1000a46c);
      }
LAB_1000a408:
      uVar6 = (short)uVar8 - (short)iVar2;
      if ((param_1 != 0xfd) && (param_1 == 0xfe)) {
        return 0;
      }
      goto LAB_1000a414;
    }
    if ((int)uVar3 < iVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_10028378(DAT_1000a468,0x2bf,DAT_1000a464,DAT_1000a470);
    }
  }
  uVar6 = (ushort)uVar8;
  if (param_1 != 0xfd) {
    if (param_1 == 0xfe) {
      return 0;
    }
    return uVar3 - iVar2 & 0xffff;
  }
LAB_1000a414:
  return (uint)uVar6;
}

