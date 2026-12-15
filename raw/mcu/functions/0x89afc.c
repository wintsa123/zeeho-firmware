// 功能：功能未能确认；可见将 1 写入 iVar1 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_00089afc
// address: 0x89afc
// body: available
// range: 0x89afc-0x89c3d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x89c2c to 0x8ba08 FUN_0008ba08 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x89c3a to 0x8ba08 FUN_0008ba08 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00089afc(undefined4 param_1,uint *param_2,uint *param_3,undefined4 param_4)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  undefined4 uVar12;
  uint *puVar13;
  uint *puVar15;
  uint *puVar14;
  bool bVar16;
  
  puVar7 = (uint *)param_3[4];
  puVar2 = param_2;
  if ((uint *)param_2[4] == puVar7) {
    puVar4 = param_3 + (int)puVar7 + 5;
    puVar7 = param_2 + 5 + (int)puVar7;
    while( true ) {
      puVar7 = puVar7 + -1;
      puVar4 = puVar4 + -1;
      if (*puVar7 != *puVar4) break;
      if (puVar7 <= param_2 + 5) {
        iVar1 = FUN_000895a8(param_1,0,puVar4,puVar7,param_4);
        if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0008ba08(DAT_00089c44,0x232,0,DAT_00089c40);
        }
        *(undefined4 *)(iVar1 + 0x10) = 1;
        *(undefined4 *)(iVar1 + 0x14) = 0;
        return iVar1;
      }
    }
    uVar12 = 0;
    if (*puVar4 <= *puVar7) goto LAB_00089b30;
  }
  else {
    puVar4 = param_3;
    if (-1 < (int)param_2[4] - (int)puVar7) {
      uVar12 = 0;
      goto LAB_00089b30;
    }
  }
  uVar12 = 1;
  puVar7 = param_2;
  puVar2 = param_3;
  param_3 = param_2;
LAB_00089b30:
  iVar1 = FUN_000895a8(param_1,puVar2[1],puVar4,puVar7,param_4);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0008ba08(DAT_00089c44,0x240,0,DAT_00089c40);
  }
  uVar9 = puVar2[4];
  uVar5 = param_3[4];
  *(undefined4 *)(iVar1 + 0xc) = uVar12;
  puVar13 = (uint *)(iVar1 + 0x14);
  puVar7 = puVar2 + 4;
  puVar6 = param_3 + 5 + uVar5;
  puVar11 = puVar2 + uVar9 + 5;
  iVar3 = 0;
  puVar4 = puVar13;
  puVar14 = param_3 + 5;
  do {
    puVar15 = puVar14 + 1;
    puVar7 = puVar7 + 1;
    uVar5 = (iVar3 + (*puVar7 & 0xffff)) - (*puVar14 & 0xffff);
    iVar3 = ((*puVar7 >> 0x10) - (*puVar14 >> 0x10)) + ((int)uVar5 >> 0x10);
    uVar5 = uVar5 & 0xffff | iVar3 * 0x10000;
    *puVar4 = uVar5;
    iVar3 = iVar3 >> 0x10;
    puVar4 = puVar4 + 1;
    puVar14 = puVar15;
  } while (puVar15 < puVar6);
  uVar8 = (int)puVar6 + (-0x15 - (int)param_3);
  bVar16 = puVar6 < (uint *)((int)param_3 + 0x15U);
  iVar10 = (uVar8 & 0xfffffffc) + 4;
  if (bVar16) {
    iVar10 = 4;
  }
  puVar2 = (uint *)((int)puVar2 + iVar10 + 0x14);
  uVar8 = uVar8 & 0xfffffffc;
  if (bVar16) {
    uVar8 = 0;
  }
  puVar7 = (uint *)(uVar8 + (int)puVar13);
  if (puVar2 < puVar11) {
    puVar7 = puVar2;
    puVar4 = (uint *)((int)puVar13 + iVar10);
    do {
      puVar14 = puVar7 + 1;
      uVar5 = iVar3 + (*puVar7 & 0xffff);
      iVar3 = ((int)uVar5 >> 0x10) + (*puVar7 >> 0x10);
      uVar5 = uVar5 & 0xffff | iVar3 * 0x10000;
      *puVar4 = uVar5;
      iVar3 = iVar3 >> 0x10;
      puVar7 = puVar14;
      puVar4 = puVar4 + 1;
    } while (puVar14 < puVar11);
    puVar7 = (uint *)(((int)puVar11 + (-1 - (int)puVar2) & 0xfffffffcU) + (int)puVar13 + iVar10);
  }
  while (uVar5 == 0) {
    puVar7 = puVar7 + -1;
    uVar9 = uVar9 - 1;
    uVar5 = *puVar7;
  }
  *(uint *)(iVar1 + 0x10) = uVar9;
  return iVar1;
}

