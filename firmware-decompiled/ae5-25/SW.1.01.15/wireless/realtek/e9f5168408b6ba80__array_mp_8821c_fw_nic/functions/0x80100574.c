// 功能：将调用转交给 FUN_80030620，不传入参数。
// 名称：FUN_80100574
// 地址：0x80100574
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80100574(void)

{
  FUN_80030620();
                    /* WARNING: Treating indirect jump as return */
  return;
}
