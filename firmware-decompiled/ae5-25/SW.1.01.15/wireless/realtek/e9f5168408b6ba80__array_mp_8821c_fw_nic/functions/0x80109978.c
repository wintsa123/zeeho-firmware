// 功能：将调用转交给 FUN_80030530，不传入参数。
// 名称：FUN_80109978
// 地址：0x80109978
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80109978(void)

{
  FUN_80030530();
                    /* WARNING: Treating indirect jump as return */
  return;
}
