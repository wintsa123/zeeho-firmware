// 功能：功能未能确认；可见检测 32 位加法进位的操作。
// rea decompile_all
// name: thunk_FUN_0008c600
// address: 0x8c79c
// body: available
// range: 0x8c79c-0x8c79f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 thunk_FUN_0008c600(undefined4 *param_1,byte *param_2,undefined4 *param_3,uint param_4)

{
  ulonglong uVar1;
  uint uVar2;
  uint uVar3;
  int extraout_r2;
  int iVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  undefined8 uVar15;
  
  pbVar9 = param_2;
  do {
    pbVar8 = pbVar9;
    pbVar9 = pbVar8 + 1;
    uVar7 = (uint)*pbVar8;
    bVar5 = *(byte *)(DAT_0008c794 + uVar7) & 8;
  } while ((*(byte *)(DAT_0008c794 + uVar7) & 8) != 0);
  if (uVar7 == 0x2d) {
    uVar7 = (uint)*pbVar9;
    bVar5 = 1;
    pbVar9 = pbVar8 + 2;
  }
  else if (uVar7 == 0x2b) {
    uVar7 = (uint)*pbVar9;
    pbVar9 = pbVar8 + 2;
  }
  if (param_4 == 0) {
    iVar12 = 0;
    if (uVar7 != 0x30) {
      param_4 = 10;
      iVar4 = 5;
      uVar10 = 0x99999999;
      uVar11 = DAT_0008c798;
      goto LAB_0008c67a;
    }
    if ((*pbVar9 & 0xdf) != 0x58) {
      param_4 = 8;
      iVar4 = 7;
      uVar10 = 0xffffffff;
      uVar11 = 0x1fffffff;
      goto LAB_0008c67a;
    }
LAB_0008c744:
    param_4 = 0x10;
    uVar7 = (uint)pbVar9[1];
    iVar4 = 0xf;
    pbVar9 = pbVar9 + 2;
    uVar10 = 0xffffffff;
    iVar12 = 0;
    uVar11 = 0xfffffff;
  }
  else {
    if (param_4 == 0x10) {
      if (uVar7 != 0x30) {
        iVar4 = 0xf;
        uVar10 = 0xffffffff;
        iVar12 = 0;
        uVar11 = 0xfffffff;
        goto LAB_0008c67a;
      }
      if ((*pbVar9 & 0xdf) == 0x58) goto LAB_0008c744;
      iVar12 = 0;
    }
    else {
      iVar12 = (int)param_4 >> 0x1f;
    }
    uVar15 = FUN_00018f80(0xffffffff,0xffffffff,param_4,iVar12);
    uVar10 = (uint)uVar15;
    FUN_00018f80(0xffffffff,0xffffffff,param_4,iVar12);
    iVar4 = extraout_r2;
    uVar11 = (uint)((ulonglong)uVar15 >> 0x20);
  }
LAB_0008c67a:
  iVar13 = 0;
  uVar2 = 0;
  uVar3 = 0;
  do {
    uVar6 = uVar7 - 0x30;
    if (9 < uVar6) {
      if (uVar7 - 0x41 < 0x1a) {
        uVar6 = uVar7 - 0x37;
      }
      else {
        if (0x19 < uVar7 - 0x61) break;
        uVar6 = uVar7 - 0x57;
      }
    }
    if ((int)param_4 <= (int)uVar6) break;
    if ((iVar13 < 0) || (uVar11 <= uVar3 && (uint)(uVar2 <= uVar10) <= uVar11 - uVar3)) {
      iVar13 = -1;
    }
    else if ((uVar3 == uVar11 && uVar2 == uVar10) && (iVar4 < (int)uVar6)) {
      iVar13 = -1;
    }
    else {
      iVar13 = uVar2 * iVar12;
      uVar1 = (ulonglong)uVar2;
      uVar7 = (uint)(uVar1 * param_4);
      uVar2 = uVar6 + uVar7;
      uVar3 = param_4 * uVar3 + iVar13 + (int)(uVar1 * param_4 >> 0x20) +
              ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar6,uVar7);
      iVar13 = 1;
    }
    uVar7 = (uint)*pbVar9;
    pbVar9 = pbVar9 + 1;
  } while( true );
  if (iVar13 < 0) {
    *param_1 = 0x22;
    uVar2 = 0xffffffff;
    uVar3 = 0xffffffff;
    if (param_3 == (undefined4 *)0x0) goto LAB_0008c704;
LAB_0008c726:
    param_2 = pbVar9 + -1;
  }
  else {
    if (bVar5 != 0) {
      bVar14 = uVar2 != 0;
      uVar2 = -uVar2;
      uVar3 = -uVar3 - (uint)bVar14;
    }
    if (param_3 == (undefined4 *)0x0) goto LAB_0008c704;
    if (iVar13 != 0) goto LAB_0008c726;
  }
  *param_3 = param_2;
LAB_0008c704:
  return CONCAT44(uVar3,uVar2);
}

