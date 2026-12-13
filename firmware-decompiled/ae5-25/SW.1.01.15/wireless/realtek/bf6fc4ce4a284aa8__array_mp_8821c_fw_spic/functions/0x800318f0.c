// 功能：功能未能确认；通过 iVar1 + 0x74d4 处的函数指针间接调用。
// 名称：FUN_800318f0
// 地址：0x800318f0
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

undefined4 FUN_800318f0(void)

{
  int iVar1;

  iVar1 = FUN_80032b40();
  (**(code **)(iVar1 + 0x74d4))();
                    /* WARNING: Treating indirect jump as return */
  return 0x80200000;
}
