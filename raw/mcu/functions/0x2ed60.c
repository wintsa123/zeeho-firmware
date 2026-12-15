// 功能：功能未能确认；函数体调用了 FUN_0002ea36、FUN_0002e8da。
// rea decompile_all
// name: FUN_0002ed60
// address: 0x2ed60
// body: available
// range: 0x2ed60-0x2ef61 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0002ed60(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 local_5c;
  undefined4 local_58;
  undefined2 local_54;
  undefined4 local_50;
  undefined1 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined3 uStack_3c;
  undefined2 local_38 [2];
  undefined4 local_34;
  undefined1 local_30;
  undefined1 uStack_2f;
  undefined2 uStack_2e;
  undefined2 local_2c;
  undefined2 uStack_2a;
  undefined2 local_28;
  undefined2 uStack_26;
  undefined4 local_24;
  
  uVar3 = DAT_0002ef70;
  uVar2 = DAT_0002ef6c;
  uVar1 = DAT_0002ef68;
  iVar6 = 0;
  local_34 = 0;
  local_30 = 0;
  uStack_2f = 0;
  uStack_2e = 0;
  local_2c = 0;
  uStack_2a = 0;
  local_28 = 0;
  uStack_26 = 0;
  local_24 = 0;
  local_38[0] = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  uStack_3c = 0;
  local_50 = 0;
  local_4c = 0;
  uVar4 = *DAT_0002ef64;
  local_54 = (undefined2)DAT_0002ef64[1];
  local_5c = param_1;
  local_58 = param_1;
  while( true ) {
    while( true ) {
      FUN_0002ea36(uVar4);
      FUN_0002e8da(3);
      FUN_0002e980(0);
      iVar5 = FUN_0002f6a0(local_38,&local_48,&local_50);
      if (iVar5 == 0) {
        FUN_00040c88(1,DAT_0002ef6c,DAT_0002ef68,0x321,DAT_0002ef74);
        return 0;
      }
      iVar5 = FUN_0003043c(&local_48,&local_5c,4);
      if (iVar5 != 0) {
        FUN_00040c88(1,DAT_0002ef6c,DAT_0002ef68,0x326,DAT_0002ef78);
        return 0;
      }
      if (iVar6 != 0) break;
      iVar6 = FUN_0002f144(1,3,DAT_0002ef7c,&local_48);
      if (iVar6 == 1) {
        uVar4 = FUN_00040c88(3,uVar2,uVar1,0x32f,DAT_0002ef84);
        iVar6 = 1;
      }
      else {
        uVar4 = FUN_00040c88(1,uVar2,uVar1,0x335,DAT_0002ef80);
        iVar6 = 2;
      }
    }
    if (iVar6 != 1) break;
    iVar6 = FUN_0002f144(0,3,&local_58,&local_48);
    if (iVar6 == 1) {
      FUN_00040c88(3,DAT_0002ef6c,DAT_0002ef68,0x33e,DAT_0002ef88);
      goto LAB_0002ee78;
    }
    uVar4 = FUN_00040c88(1,uVar2,uVar1,0x343,uVar3);
    iVar6 = 2;
  }
  iVar6 = FUN_0002f144(0,3,DAT_0002ef98,&local_48);
  if (iVar6 != 1) {
    FUN_00040c88(1,DAT_0002ef6c,DAT_0002ef68,0x34b,DAT_0002ef9c);
    return 0;
  }
LAB_0002ee78:
  local_30 = 0x55;
  uStack_2f = 0xaa;
  uStack_2e = (undefined2)*DAT_0002ef8c;
  local_2c = (undefined2)((uint)*DAT_0002ef8c >> 0x10);
  uStack_2a = (undefined2)*DAT_0002ef7c;
  local_28 = (undefined2)((uint)*DAT_0002ef7c >> 0x10);
  uStack_26 = *(undefined2 *)(DAT_0002ef7c + 1);
  local_34 = param_1;
  FUN_00040d64(4,DAT_0002ef90,&local_34,0x10,DAT_0002ef68,0x354);
  iVar6 = FUN_0002f228(0xe,&local_34);
  if (iVar6 != 1) {
    FUN_00040c88(1,DAT_0002ef6c,DAT_0002ef68,0x357,DAT_0002ef94);
    return 0;
  }
  iVar6 = FUN_0002f228(0xf,&local_34);
  if (iVar6 != 1) {
    FUN_00040c88(1,DAT_0002ef6c,DAT_0002ef68,0x35c,DAT_0002ef94);
    return 0;
  }
  iVar6 = FUN_0002f1d4(0xe,&local_34);
  if (iVar6 == 1) {
    FUN_00040d64(4,DAT_0002efa4,&local_34,0x10,DAT_0002ef68,0x364);
    return 1;
  }
  FUN_00040c88(1,DAT_0002ef6c,DAT_0002ef68,0x361,DAT_0002efa0);
  return 0;
}

