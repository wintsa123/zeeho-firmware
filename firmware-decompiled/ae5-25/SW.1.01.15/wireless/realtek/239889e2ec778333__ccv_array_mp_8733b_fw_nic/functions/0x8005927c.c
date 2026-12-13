// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8005927c
// 地址：0x8005927c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8005927c(undefined2 *param_1,uint param_2)

{
  int iVar1;
  code *pcVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar3;

  if (param_2 < 0x7d1) {
    iVar1 = FUN_80045448(*(undefined1 *)(param_1 + 1),*(undefined1 *)(param_1 + 2));
    pcVar2 = *(code **)(iVar1 + 0x218);
    (*pcVar2)(*param_1,1,*(undefined1 *)((int)param_1 + 3),4);
    (*DAT_8020059c)(*(undefined1 *)(param_1 + 1),pcVar2,*(undefined1 *)(param_1 + 2));
    uVar3 = FUN_80045110();
    iVar1 = (*(byte *)((int)((ulonglong)uVar3 >> 0x20) + 0x6bdc) >> 1 & 0xf) * 0x34;
    if ((int)uVar3 == 0) {
      *(int *)(iVar1 + -0x7fdf92f0) = *(int *)(iVar1 + -0x7fdf92f0) + 1;
    }
    else {
      *(int *)(iVar1 + -0x7fdf92d8) = *(int *)(iVar1 + -0x7fdf92d8) + 1;
    }
    iVar1 = (*DAT_80200224)(pcVar2,(int)uVar3);
    (**(code **)(iVar1 + 0x228))(pcVar2,*(undefined1 *)(param_1 + 2));
  }
                    /* WARNING: Could not recover jumptable at 0x80059314. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
