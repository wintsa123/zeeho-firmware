// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80043984
// 地址：0x80043984
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80043984(undefined2 *param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = FUN_80045448(*(undefined1 *)(param_1 + 1),*(undefined1 *)(param_1 + 2));
  pcVar2 = *(code **)(iVar1 + 0x218);
  (*pcVar2)(*param_1,1,*(undefined1 *)((int)param_1 + 3),4);
  iVar1 = (*DAT_8020059c)(*(undefined1 *)(param_1 + 1),pcVar2,*(undefined1 *)(param_1 + 2));
  if (iVar1 == 0) {
    sRam80207058 = sRam80207058 + 1;
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_80045110();
    _DAT_80207060 = _DAT_80207060 + 1;
  }
  iVar1 = (*DAT_80200224)(pcVar2,uVar3);
  (**(code **)(iVar1 + 0x228))(pcVar2,*(undefined1 *)(param_1 + 2));
                    /* WARNING: Could not recover jumptable at 0x80043a0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
