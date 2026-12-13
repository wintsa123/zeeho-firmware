// 功能：将调用转交给 FUN_80032900，不传入参数。
// 名称：FUN_80104a50
// 地址：0x80104a50
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

void FUN_80104a50(void)

{
  FUN_80032900();
                    /* WARNING: Treating indirect jump as return */
  return;
}
