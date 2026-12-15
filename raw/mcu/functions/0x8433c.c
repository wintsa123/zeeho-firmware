// 功能：功能未能确认；可见对 ABS、VectorSignedToFloat 的调用。
// rea decompile_all
// name: FUN_0008433c
// address: 0x8433c
// body: available
// range: 0x8433c-0x84567 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0008433c(float param_1,float *param_2)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  uint in_fpscr;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_1c;
  float local_18;
  float local_14;
  
  fVar3 = ABS(param_1);
  if ((int)fVar3 <= DAT_00084568) {
    *param_2 = param_1;
    param_2[1] = 0.0;
    return 0;
  }
  if ((int)fVar3 <= DAT_0008456c) {
    if ((int)param_1 < 1) {
      fVar3 = param_1 + DAT_00084570;
      if (((uint)param_1 & 0x7ffffff0) == DAT_00084574) {
        fVar3 = fVar3 + DAT_00084578;
        fVar4 = DAT_00084580;
      }
      else {
        fVar4 = DAT_0008457c;
      }
      *param_2 = fVar3 + fVar4;
      param_2[1] = (fVar3 - (fVar3 + fVar4)) + fVar4;
      return -1;
    }
    fVar3 = param_1 - DAT_00084570;
    if (((uint)param_1 & 0x7ffffff0) == DAT_00084574) {
      fVar3 = fVar3 - DAT_00084578;
      fVar4 = DAT_00084580;
    }
    else {
      fVar4 = DAT_0008457c;
    }
    *param_2 = fVar3 - fVar4;
    param_2[1] = (fVar3 - (fVar3 - fVar4)) - fVar4;
    return 1;
  }
  if (DAT_00084584 < (int)fVar3) {
    if (0x7f7fffff < (uint)fVar3) {
      param_2[1] = param_1 - param_1;
      *param_2 = param_1 - param_1;
      return 0;
    }
    iVar1 = ((int)fVar3 >> 0x17) + -0x86;
    fVar3 = (float)((int)fVar3 + iVar1 * -0x800000);
    local_1c = (float)VectorSignedToFloat((int)fVar3,(byte)(in_fpscr >> 0x16) & 3);
    fVar3 = (fVar3 - local_1c) * DAT_00084588;
    local_18 = (float)VectorSignedToFloat((int)fVar3,(byte)(in_fpscr >> 0x16) & 3);
    local_14 = (fVar3 - local_18) * DAT_00084588;
    if (local_14 == 0.0) {
      if (local_18 == 0.0) {
        uVar2 = 1;
      }
      else {
        uVar2 = 2;
      }
    }
    else {
      uVar2 = 3;
    }
    iVar1 = FUN_000846ac(&local_1c,param_2,iVar1,uVar2,2,DAT_0008458c);
    if ((int)param_1 < 0) {
      *param_2 = -*param_2;
      param_2[1] = -param_2[1];
      return -iVar1;
    }
    return iVar1;
  }
  fVar4 = (float)FUN_00085174();
  iVar1 = (int)(fVar4 * DAT_00084590 + 0.5);
  fVar7 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = fVar4 + -fVar7 * DAT_00084570;
  fVar9 = fVar7 * DAT_0008457c;
  fVar6 = -fVar7;
  if ((iVar1 < 0x20) && (((uint)param_1 & 0x7fffff00) != *(uint *)(DAT_00084594 + (iVar1 + -1) * 4))
     ) {
LAB_00084494:
    fVar8 = fVar4 - fVar9;
    fVar5 = fVar4;
  }
  else {
    fVar8 = fVar4 - fVar9;
    fVar5 = fVar4;
    if (8 < (int)(((uint)fVar3 >> 0x17) - ((uint)ABS(fVar8) >> 0x17))) {
      fVar5 = fVar4 + fVar6 * DAT_00084578;
      fVar9 = -((fVar4 - fVar5) + fVar6 * DAT_00084578) + fVar7 * DAT_00084580;
      fVar8 = fVar5 - fVar9;
      if ((int)(((int)fVar3 >> 0x17) - ((uint)ABS(fVar8) >> 0x17)) < 0x1a) {
        *param_2 = fVar8;
        goto LAB_0008449c;
      }
      fVar4 = fVar5 + fVar6 * DAT_00084598;
      fVar9 = -((fVar5 - fVar4) + fVar6 * DAT_00084598) + fVar7 * DAT_0008459c;
      goto LAB_00084494;
    }
  }
  *param_2 = fVar8;
LAB_0008449c:
  fVar9 = (fVar5 - fVar8) - fVar9;
  param_2[1] = fVar9;
  if ((int)param_1 < 0) {
    *param_2 = -fVar8;
    param_2[1] = -fVar9;
    iVar1 = -iVar1;
  }
  return iVar1;
}

