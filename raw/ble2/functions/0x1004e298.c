// 功能：功能未能确认；可见将 1 写入 iVar8 偏移 0x22 处的操作。
// rea decompile_all
// name: FUN_1004e298
// address: 0x1004e298
// body: available
// range: 0x1004e298-0x1004e4f9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004e298(uint param_1,int param_2)

{
  short sVar1;
  int iVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  undefined1 local_44;
  undefined1 local_43;
  undefined1 local_42;
  undefined1 local_41;
  undefined1 local_40;
  undefined1 local_3f;
  undefined2 local_3e;
  undefined2 local_3c;
  undefined1 local_3a;
  undefined1 local_39;
  undefined1 local_38;
  undefined1 local_37;
  byte local_36;
  byte local_35;
  byte local_34;
  undefined1 local_33;
  undefined4 local_30 [3];
  
  iVar2 = DAT_1004e500;
  uVar10 = param_1 >> 8;
  iVar11 = *(int *)(DAT_1004e4fc + uVar10 * 4);
  *(undefined1 *)(*(int *)(DAT_1004e500 + param_2 * 8) + 0x22) = 0;
  iVar7 = iVar2 + param_2 * 8;
  *(undefined2 *)(*(int *)(iVar2 + param_2 * 8) + 0x18) =
       *(undefined2 *)(*(int *)(iVar7 + 4) + 0x3c);
  if (*(char *)(iVar11 + 0x36) == '\0') {
    *(undefined1 *)(*(int *)(iVar2 + param_2 * 8) + 0x1c) =
         *(undefined1 *)(*(int *)(iVar7 + 4) + 0x51);
    uVar3 = *(undefined1 *)(*(int *)(iVar7 + 4) + 0x52);
  }
  else {
    *(undefined1 *)(*(int *)(iVar2 + param_2 * 8) + 0x1c) =
         *(undefined1 *)(*(int *)(iVar7 + 4) + 0x41);
    uVar3 = *(undefined1 *)(*(int *)(iVar7 + 4) + 0x42);
  }
  *(undefined1 *)(*(int *)(iVar2 + param_2 * 8) + 0x1d) = uVar3;
  iVar8 = *(int *)(iVar2 + param_2 * 8);
  local_3a = *(undefined1 *)(iVar8 + 0x1d);
  local_39 = *(undefined1 *)(iVar8 + 0x1e);
  iVar6 = *(int *)(iVar7 + 4);
  local_36 = *(byte *)(iVar6 + 0x54);
  local_35 = *(byte *)(iVar6 + 0x55);
  local_34 = *(byte *)(iVar6 + 0x56);
  local_33 = (undefined1)((*(byte *)(iVar6 + 0x53) & 3) >> 1);
  if (*(char *)(iVar11 + 0x36) == '\0') {
    local_38 = *(undefined1 *)(iVar6 + 0x58);
    local_37 = *(undefined1 *)(iVar6 + 0x57);
    local_3e = *(undefined2 *)(iVar6 + 0x5c);
    local_3c = *(undefined2 *)(iVar6 + 0x5a);
  }
  else {
    local_38 = *(undefined1 *)(iVar6 + 0x57);
    local_37 = *(undefined1 *)(iVar6 + 0x58);
    local_3e = *(undefined2 *)(iVar6 + 0x5a);
    local_3c = *(undefined2 *)(iVar6 + 0x5c);
  }
  if (*(char *)(iVar8 + 0x1e) == '\0') {
    if (local_35 == 2) {
      local_3e = 10;
      local_3c = 10;
      *(undefined1 *)(iVar8 + 0x22) = 1;
    }
    else {
      local_3e = 0x1e;
      local_3c = 0x1e;
    }
  }
  iVar7 = *(int *)(iVar7 + 4);
  local_43 = *(undefined1 *)(iVar7 + 0xc);
  local_44 = *(undefined1 *)(iVar7 + 0x24);
  local_42 = *(undefined1 *)(iVar7 + 0x36);
  local_41 = *(undefined1 *)(iVar7 + 0x32);
  local_40 = *(undefined1 *)(iVar7 + 0x2e);
  local_3f = *(undefined1 *)(iVar7 + 0x34);
  iVar7 = FUN_1006a6b0();
  if ((iVar7 == 2) || (*(char *)(iVar11 + 0x51) != '\0')) {
    uVar9 = 1;
  }
  else {
    uVar9 = 0;
  }
  uVar9 = FUN_10057e64(uVar10,param_2,&local_44,uVar9);
  FUN_1005071c(uVar10,0,0);
  *(undefined1 *)(*(int *)(iVar2 + param_2 * 8) + 0x1f) = 4;
  FUN_1004dfcc(param_1,param_2,uVar9);
  *(byte *)(*(int *)(iVar2 + param_2 * 8) + 0x23) = local_35;
  *(byte *)(*(int *)(iVar2 + param_2 * 8) + 0x24) = local_34;
  *(undefined2 *)(*(int *)(iVar2 + param_2 * 8) + 0x26) = local_3e;
  *(undefined2 *)(*(int *)(iVar2 + param_2 * 8) + 0x28) = local_3c;
  FUN_10050da0(local_30,uVar10);
  uVar9 = FUN_10057284();
  uVar4 = FUN_1004b770((uint)local_36 << 1,(uint)local_35 << 1,uVar9,local_30[0],local_33);
  *(undefined2 *)(*(int *)(iVar2 + param_2 * 8) + 10) = uVar4;
  *(ushort *)(*(int *)(iVar2 + param_2 * 8) + 8) = (ushort)local_35 << 1;
  *(undefined2 *)(*(int *)(iVar2 + param_2 * 8) + 0xc) = 4;
  *(ushort *)(*(int *)(iVar2 + param_2 * 8) + 0xe) = (ushort)local_34 * 2 + 4;
  sVar1 = (short)(param_1 >> 8);
  *(short *)(*(int *)(iVar2 + param_2 * 8) + 0x10) = sVar1 + (short)(param_2 << 8) + 0x180;
  *(short *)(*(int *)(iVar2 + param_2 * 8) + 0x12) = sVar1 + 0x80;
  uVar5 = (ushort)*(byte *)(iVar11 + 0x36);
  if (*(byte *)(iVar11 + 0x36) != 1) {
    uVar5 = 0;
  }
  *(ushort *)(*(int *)(iVar2 + param_2 * 8) + 0x14) = uVar5;
  iVar7 = FUN_1006cf48();
  if (iVar7 == 0) {
    uVar3 = 0;
    *(undefined4 *)(*(int *)(iVar2 + param_2 * 8) + 4) = 0;
  }
  else {
    *(undefined4 *)(*(int *)(iVar2 + param_2 * 8) + 4) = DAT_1004e504;
    if (*(char *)(iVar11 + 0x36) == '\0') {
      uVar3 = 3;
    }
    else {
      uVar3 = 2;
    }
  }
  *(undefined1 *)(*(int *)(iVar2 + param_2 * 8) + 0x16) = uVar3;
  FUN_1007424c(*(undefined4 *)(iVar2 + param_2 * 8));
  FUN_1004d2f8(param_1,param_2);
  FUN_1004d67c(param_1);
  return;
}

