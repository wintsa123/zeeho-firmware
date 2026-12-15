// 功能：功能未能确认；检查条件 param_10 != 0。
// rea decompile_all
// name: FUN_100635e0
// address: 0x100635e0
// body: available
// range: 0x100635e0-0x1006382b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_100635e0(int param_1,int param_2,undefined4 param_3,int param_4,int param_5,
                 undefined4 param_6,short *param_7,short *param_8,ushort *param_9,int param_10)

{
  ushort *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  uint uVar8;
  uint uVar9;
  char local_48 [2];
  undefined4 local_46;
  undefined1 local_42;
  undefined1 local_41;
  undefined1 local_40;
  uint local_3c;
  uint local_38;
  int iStack_34;
  int iStack_30;
  undefined4 local_2c;
  int local_28;
  
  uVar9 = 0;
  iVar5 = *(int *)(DAT_1006382c + param_1 * 4);
  local_38 = 0;
  uVar8 = 0;
  local_3c = (uint)((uint)*(byte *)(iVar5 + 0x56) * (*(byte *)(DAT_10063830 + 2) + 2) == param_2);
  iStack_34 = param_1;
  iStack_30 = param_2;
  local_2c = param_3;
  local_28 = param_4;
  FUN_1003cdd4(param_2,0);
  iVar4 = 0;
  sVar7 = 0;
  if (param_10 != 0) {
    iVar4 = 3;
  }
  if (param_5 != 0) {
    iVar4 = iVar4 + 1;
  }
  if (iVar4 != 0) {
    iVar4 = iVar4 + 1;
  }
  iVar6 = iVar4;
  if (local_3c != 0) {
    if (iVar4 == 0) {
      iVar6 = 1;
    }
    iVar6 = iVar6 + 9;
  }
  if ((uint)*param_9 + iVar6 < 0x29) {
    if (param_10 == 0) goto LAB_10063662;
  }
  else {
    param_10 = 1;
    if ((iVar4 == 0) && (iVar4 = 1, iVar6 == 0)) {
      iVar6 = 1;
    }
    iVar4 = iVar4 + 3;
    iVar6 = iVar6 + 3;
  }
  sVar7 = 3;
LAB_10063662:
  if (param_5 != 0) {
    iVar2 = FUN_10069340();
    local_48[0] = (char)(iVar2 / 10) + *(char *)(iVar5 + 0x5a);
    FUN_1003e058(local_48,*param_7 + sVar7,1);
    sVar7 = sVar7 + 1;
  }
  if (local_3c != 0) {
    *(char *)(iVar5 + 0x5d) = (char)sVar7;
    local_48[0] = '\b';
    local_48[1] = 0x28;
    local_46 = *(undefined4 *)(iVar5 + 0x33);
    local_42 = *(undefined1 *)(iVar5 + 0x37);
    local_41 = *(undefined1 *)(iVar5 + 0x3e);
    local_40 = (undefined1)((ushort)*(undefined2 *)(iVar5 + 0x3e) >> 8);
    FUN_1003e058(local_48,*param_7 + sVar7,9);
    sVar7 = sVar7 + 9;
  }
  uVar3 = (uint)*param_9;
  if (uVar3 != 0) {
    uVar8 = 0x28U - iVar6 & 0xff;
    if (uVar3 < uVar8) {
      uVar8 = uVar3;
    }
    uVar8 = uVar8 & 0xff;
    *param_9 = *param_9 - (short)uVar8;
  }
  *(ushort *)(DAT_10063838 + (uint)*DAT_10063834 + param_2 * 0x10 + 6) =
       (ushort)(param_5 << 0xe) | (ushort)(param_10 << 0xc) | (ushort)(local_28 << 6) |
       (ushort)iVar4;
  uVar3 = FUN_1003aa68(iVar6 + uVar8 + 1 & 0xff,*(undefined1 *)(iVar5 + 0x59));
  if ((param_10 != 0) && (uVar3 = uVar3 + 300, uVar3 <= DAT_1006383c)) {
    if (DAT_10063840 <= uVar3) {
      uVar9 = 300;
    }
    else {
      uVar9 = 0x1e;
    }
    local_38 = (uint)(DAT_10063840 <= uVar3);
    uVar9 = uVar3 / uVar9 + 1;
    *(short *)(iVar5 + 0x4e) = (short)uVar9;
    if (local_38 == 0) {
      uVar3 = uVar9 * 0x1e;
    }
    else {
      uVar3 = uVar9 * 300;
    }
  }
  iVar6 = DAT_10063838;
  puVar1 = DAT_10063834;
  *(ushort *)((uint)*DAT_10063834 + param_2 * 0x10 + DAT_10063838 + 8) =
       (ushort)((uVar9 & 0xff) << 8) | (ushort)(local_38 << 7) |
       (ushort)(*(ushort *)(DAT_10063844 + 0xdc) < 0x33) << 6 | (ushort)*(byte *)(iVar5 + 0x5b);
  *(ushort *)((uint)*puVar1 + param_2 * 0x10 + iVar6 + 10) =
       *(ushort *)(iVar5 + 0x4e) >> 8 | (ushort)*(byte *)(iVar5 + 0x59) << 5;
  *(short *)((uint)*puVar1 + param_2 * 0x10 + iVar6 + 0xc) = *param_7;
  *param_7 = *param_7 + sVar7;
  *(ushort *)((uint)*puVar1 + param_2 * 0x10 + iVar6 + 2) =
       (ushort)local_2c | ((ushort)iVar4 + (short)uVar8 + 1) * 0x100;
  *(short *)((uint)*puVar1 + param_2 * 0x10 + iVar6 + 4) = *param_8;
  *param_8 = *param_8 + (short)uVar8;
  FUN_1003ce54(param_2,0);
  if (local_3c != 0) {
    *(char *)(iVar5 + 0x5e) = (char)iVar4;
    *(char *)(iVar5 + 0x5f) = (char)uVar8;
  }
  return uVar3;
}

