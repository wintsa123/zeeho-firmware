// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_800542a8
// 地址：0x800542a8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_800542a8(undefined4 param_1,char param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  int extraout_v1;
  int extraout_v1_00;
  int extraout_v1_01;
  int extraout_v1_02;
  int extraout_v1_03;
  int extraout_v1_04;
  int extraout_v1_05;
  int extraout_v1_06;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;

  uVar1 = DAT_80201984;
  if (param_2 == '\x0e') {
    (*DAT_802004b0)(0x1a00,DAT_80201984,DAT_80201988);
    pcVar2 = (code *)(*DAT_802004b0)(0x1a04,uVar1,*(undefined4 *)(extraout_v1 + 0x198c));
    pcVar2 = (code *)(*pcVar2)(0x1a08,uVar1,0);
    pcVar2 = (code *)(*pcVar2)(0x1a0c,uVar1,0);
    pcVar2 = (code *)(*pcVar2)(0x1a10,uVar1,0);
    pcVar2 = (code *)(*pcVar2)(0x1a14,uVar1,0);
    pcVar2 = (code *)(*pcVar2)(0x1a18,uVar1,0);
    uVar3 = 0;
  }
  else {
    (*DAT_802004b0)(0x1a00,DAT_80201984,DAT_80201990);
    (*DAT_802004b0)(0x1a04,uVar1,*(undefined4 *)(extraout_v1_00 + 0x1994));
    (*DAT_802004b0)(0x1a08,0xffffffff,*(undefined4 *)(extraout_v1_01 + 0x1998));
    (*DAT_802004b0)(0x1a0c,uVar1,*(undefined4 *)(extraout_v1_02 + 0x199c));
    (*DAT_802004b0)(0x1a10,uVar1,*(undefined4 *)(extraout_v1_03 + 0x19a0));
    (*DAT_802004b0)(0x1a14,uVar1,*(undefined4 *)(extraout_v1_04 + 0x19a4));
    (*DAT_802004b0)(0x1a18,uVar1,*(undefined4 *)(extraout_v1_05 + 0x19a8));
    uVar3 = *(undefined4 *)(extraout_v1_06 + 0x19ac);
    pcVar2 = DAT_802004b0;
  }
  (*pcVar2)(0x1a1c,uVar1,uVar3);
                    /* WARNING: Could not recover jumptable at 0x800543f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
