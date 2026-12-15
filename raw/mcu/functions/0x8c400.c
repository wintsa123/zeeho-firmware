// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0008c400
// address: 0x8c400
// body: available
// range: 0x8c400-0x8c48b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_0008c400(uint param_1,byte *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  bool bVar7;
  
  uVar4 = (uint)*param_2;
  bVar7 = uVar4 == 0x5e;
  if (bVar7) {
    uVar4 = (uint)param_2[1];
    param_2 = param_2 + 2;
  }
  else {
    param_2 = param_2 + 1;
  }
  iVar1 = param_1 - 1;
  do {
    iVar1 = iVar1 + 1;
    *(bool *)iVar1 = bVar7;
  } while (iVar1 != param_1 + 0xff);
  if (uVar4 == 0) {
    return param_2 + -1;
  }
  do {
    *(bool *)(param_1 + uVar4) = !bVar7;
    for (pbVar6 = param_2 + 1; uVar2 = (uint)pbVar6[-1], uVar2 == 0x2d; pbVar6 = pbVar6 + 2) {
      uVar5 = (uint)param_2[1];
      if ((uVar5 == 0x5d) || ((int)uVar5 < (int)uVar4)) goto LAB_0008c43c;
      param_2 = param_2 + 2;
      iVar1 = param_1 + uVar4 + 1;
      do {
        iVar3 = iVar1 + 1;
        *(bool *)iVar1 = !bVar7;
        iVar1 = iVar3;
      } while ((int)(~param_1 + iVar3) < (int)uVar5);
      iVar1 = (uVar5 - uVar4) + -1;
      if ((int)uVar5 <= (int)uVar4) {
        iVar1 = 0;
      }
      uVar4 = iVar1 + uVar4 + 1;
    }
    if (uVar2 == 0x5d) {
      return pbVar6;
    }
    if (uVar2 == 0) {
      return param_2;
    }
LAB_0008c43c:
    uVar4 = uVar2;
    param_2 = pbVar6;
  } while( true );
}

