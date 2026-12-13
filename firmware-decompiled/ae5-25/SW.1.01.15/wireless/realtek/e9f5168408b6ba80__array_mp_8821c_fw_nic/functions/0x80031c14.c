// 功能：功能未能确认；通过 iVar1 + 0x74d4 处的函数指针间接调用。
// 名称：FUN_80031c14
// 地址：0x80031c14
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

undefined * FUN_80031c14(void)

{
  int iVar1;

  iVar1 = FUN_80035300();
  (**(code **)(iVar1 + 0x74d4))();
                    /* WARNING: Treating indirect jump as return */
  return &DAT_80200000;
}
