// 功能：功能未能确认；通过 iVar1 + 0x214 处的函数指针间接调用。
// 名称：FUN_800417f8
// 地址：0x800417f8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_800417f8(undefined1 param_1)

{
  int iVar1;

  iVar1 = (*DAT_8020021c)(param_1,0);
  (**(code **)(iVar1 + 0x214))(1,0,0);
  FUN_8004156c();
                    /* WARNING: Treating indirect jump as return */
  return;
}
