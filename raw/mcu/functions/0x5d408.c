// 功能：功能未能确认；可见检测 32 位加法进位的操作。
// rea decompile_all
// name: FUN_0005d408
// address: 0x5d408
// body: available
// range: 0x5d408-0x5d4c9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0005d408(int *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  puVar6 = (uint *)*param_1;
  if (puVar6 == (uint *)0x0) {
    return 0;
  }
  if ((code *)puVar6[2] == (code *)0x0) {
    return 0;
  }
  uVar9 = *puVar6;
  uVar1 = (*(code *)puVar6[2])(puVar6[3]);
  if ((uint)param_1[2] < uVar9) {
LAB_0005d44c:
    uVar3 = param_1[4];
    iVar5 = param_1[5];
    if (iVar5 == -1 && (uint)(uVar3 <= ~uVar1) <= -iVar5 - 1U) {
      iVar8 = -1;
      iVar5 = -1;
      goto LAB_0005d47c;
    }
  }
  else {
    uVar7 = param_1[4];
    uVar4 = param_1[5];
    uVar3 = *(uint *)(*(int *)(*param_1 + 4) + param_1[1] * 4);
    if (uVar4 != 0 || uVar4 < (uVar3 <= uVar7)) {
      param_1[4] = uVar7 - uVar3;
      param_1[5] = uVar4 - (uVar7 < uVar3);
      goto LAB_0005d44c;
    }
    iVar5 = 0;
    uVar3 = 0;
  }
  iVar8 = uVar3 + uVar1;
  iVar5 = iVar5 + (uint)CARRY4(uVar3,uVar1);
LAB_0005d47c:
  param_1[4] = iVar8;
  param_1[5] = iVar5;
  *(uint *)(*(int *)(*param_1 + 4) + param_1[1] * 4) = uVar1;
  uVar1 = param_1[1] + 1;
  if (uVar9 <= uVar1) {
    uVar1 = 0;
  }
  param_1[1] = uVar1;
  if ((uint)param_1[2] < uVar9) {
    param_1[2] = param_1[2] + 1;
  }
  uVar1 = param_1[2];
  uVar2 = 0;
  if (uVar1 != 0) {
    uVar2 = FUN_00018f80((uVar1 >> 1) + param_1[4],param_1[5] + (uint)CARRY4(uVar1 >> 1,param_1[4]),
                         uVar1,0);
  }
  return uVar2;
}

