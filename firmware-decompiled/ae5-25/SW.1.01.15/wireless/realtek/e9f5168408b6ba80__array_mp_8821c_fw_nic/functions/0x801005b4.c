// 功能：将调用转交给 FUN_80030c60，不传入参数。
// 名称：FUN_801005b4
// 地址：0x801005b4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_801005b4(void)

{
  FUN_80030c60();
                    /* WARNING: Treating indirect jump as return */
  return;
}
