// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_800355f4
// 地址：0x800355f4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800355f4(uint param_1,char param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
                 )

{
  undefined2 uVar1;
  ushort uVar2;
  uint uVar3;
  int extraout_v1;
  int extraout_v1_00;
  int extraout_v1_01;
  undefined *puVar4;
  int iVar5;
  uint uVar6;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 local_20;

  param_1 = param_1 & 0xff;
  if (param_2 == '\0') {
    iVar5 = DAT_80204055 + 4;
LAB_80035658:
    uVar6 = iVar5 << 8 | _DAT_8003e498;
    uVar3 = 1 << (param_1 + 4 & 0x1f);
  }
  else {
    if (param_2 != '\x01') {
      uVar6 = 0;
      if (param_2 != '\x02') goto LAB_8003566c;
      iVar5 = DAT_80204055 + 9;
      goto LAB_80035658;
    }
    if (DAT_80204055 == 2) {
      uVar6 = 1 << (param_1 + 4 & 0x1f);
      uVar3 = _DAT_8003e574;
    }
    else {
      uVar6 = 1 << (param_1 + 4 & 0x1f);
      uVar3 = _DAT_8003e578;
    }
  }
  uVar6 = uVar6 | uVar3;
LAB_8003566c:
  puVar4 = &DAT_80200000;
  FUN_80104208();
  (**(code **)(puVar4 + 0x74d0))(0x1b00,0xffffffff,uVar6);
  iVar5 = (**(code **)(extraout_v1 + 0x74d0))(0x1b00,0xffffffff,uVar6 + 1);
  iVar5 = (**(code **)(iVar5 + 0x74d8))(param_1);
  FUN_8010556c();
  uVar6 = param_1 << 1;
  (*DAT_802073e8)(uVar6,_DAT_80208364);
  (*DAT_802074d0)(0x1b00,0xffffffff,_DAT_8003e498 | uVar6);
  if (extraout_v1_00 == 0) {
    if (iVar5 == 0) {
      uVar1 = *(undefined2 *)(param_1 * 2 + -0x7ffc21b0);
    }
    else {
      uVar1 = *(undefined2 *)(param_1 * 2 + -0x7ffc21b0);
    }
    (*DAT_802074d0)(uVar1,1,iVar5 == 0);
    (&DAT_802001d2)[(param_1 + 0x1f54) * 2] = *(undefined1 *)(extraout_v1_01 + 0x10);
  }
  else {
    if (param_2 == '\x02') {
      uVar2 = FUN_80039e34(param_1,0,_DAT_8003e4d4);
      *(ushort *)((param_1 + 0x330) * 2 + -0x7fdf8312) = uVar2 & 0xff | (ushort)DAT_80208345 << 8;
      (*DAT_802074d0)(iVar5,0xffffffff,_DAT_8003e310);
    }
    local_20 = (undefined1)iVar5;
    (&DAT_8020407b)[param_1 * 2] = local_20;
  }
                    /* WARNING: Could not recover jumptable at 0x80035804. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_5);
  return;
}
