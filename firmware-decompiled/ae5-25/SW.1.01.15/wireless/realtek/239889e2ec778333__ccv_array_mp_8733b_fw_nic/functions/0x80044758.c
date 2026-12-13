// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80044758
// 地址：0x80044758
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80044758(undefined4 *param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 in_v0;
  undefined4 extraout_v1;
  code *UNRECOVERED_JUMPTABLE;

  if (param_1 != (undefined4 *)0x0) {
    *param_1 = in_v0;
    FUN_800482d4();
    param_1[1] = extraout_v1;
  }
  uVar2 = DAT_80201804;
  if (param_2 != (undefined4 *)0x0) {
    bVar1 = DAT_802051d2 >> 5;
    *param_2 = &DAT_80200000;
    FUN_8004dbb0(bVar1,uVar2);
  }
                    /* WARNING: Could not recover jumptable at 0x80044790. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
