// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_800543d8
// 地址：0x800543d8
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80054454) overlaps instruction at (ram,0x80054452)
    */

void FUN_800543d8(undefined4 param_1,char param_2)

{
  int iVar1;
  int extraout_v1;
  int extraout_v1_00;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 unaff_retaddr;
  undefined4 auStack_90 [15];
  undefined1 auStack_54 [60];
  undefined4 *puStack_18;

  puVar2 = &DAT_80200000;
  func_0x8001778c(auStack_90,&DAT_80200000,0x3c);
  func_0x8001778c(auStack_54,puVar2 + 0x108c,0x3c);
  iVar1 = (*DAT_802004b0)(0x2a38,DAT_8020171c,0);
  puStack_18 = (undefined4 *)((int)auStack_90 + iVar1);
  (*DAT_802004b0)(0x2a38,uRam802019a8,*puStack_18);
  (*DAT_802004b0)(0x2a3c,*(undefined4 *)(extraout_v1 + 0x15d8),puStack_18[0xf]);
  if ((extraout_v1_00 - 5U & 0xff) < 2) {
    uVar3 = 0x969;
  }
  else if ((byte)(param_2 - 0xbU) < 2) {
    uVar3 = 0x96a;
  }
  else if ((byte)(param_2 - 1U) < 10) {
    uVar3 = 0x9aa;
  }
  else if ((byte)(param_2 - 0x24U) < 0x10) {
    uVar3 = 0x494;
  }
  else if ((byte)(param_2 - 0x34U) < 4) {
    uVar3 = 0x493;
  }
  else if ((byte)(param_2 - 0x38U) < 0x38) {
    uVar3 = 0x453;
  }
  else if ((byte)(param_2 + 0x90U) < 8) {
    uVar3 = 0x452;
  }
  else if ((byte)(param_2 + 0x88U) < 0x35) {
    uVar3 = 0x412;
  }
  else {
    uVar3 = 0x411;
  }
  (*DAT_802004b0)(0xc30,0xfff,uVar3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
