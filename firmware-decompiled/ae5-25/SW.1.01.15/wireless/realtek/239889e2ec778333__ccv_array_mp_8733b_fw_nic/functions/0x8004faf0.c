// 功能：功能未能确认；通过 iVar2 + 0x228 处的函数指针间接调用。
// 名称：FUN_8004faf0
// 地址：0x8004faf0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

undefined4 FUN_8004faf0(undefined2 *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;

  pcVar1 = DAT_80200218;
  (*DAT_80200218)(*param_1,1,*(undefined1 *)((int)param_1 + 3),4);
  (*DAT_8020059c)(*(undefined1 *)(param_1 + 1),pcVar1,*(undefined1 *)(param_1 + 2));
  uVar3 = FUN_80045110();
  iVar2 = (**(code **)((int)((ulonglong)uVar3 >> 0x20) + 0x224))(pcVar1,(int)uVar3);
  (**(code **)(iVar2 + 0x228))(pcVar1,*(undefined1 *)(param_1 + 2));
                    /* WARNING: Treating indirect jump as return */
  return 1;
}
