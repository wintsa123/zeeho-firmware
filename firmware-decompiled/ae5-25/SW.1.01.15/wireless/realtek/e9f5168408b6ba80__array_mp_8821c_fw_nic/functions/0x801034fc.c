// 功能：功能未能确认；通过 iVar1 + 0x7278 处的函数指针间接调用。
// 名称：FUN_801034fc
// 地址：0x801034fc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_801034fc(undefined1 param_1)

{
  int iVar1;

  iVar1 = FUN_80034540(param_1,0);
  (**(code **)(iVar1 + 0x7278))(1,0,0);
  FUN_80032394();
                    /* WARNING: Treating indirect jump as return */
  return;
}
