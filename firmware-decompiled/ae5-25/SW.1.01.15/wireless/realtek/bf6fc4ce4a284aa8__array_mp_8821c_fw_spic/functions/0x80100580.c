// 功能：将调用转交给 FUN_80030610，不传入参数。
// 名称：FUN_80100580
// 地址：0x80100580
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

void FUN_80100580(void)

{
  FUN_80030610();
                    /* WARNING: Treating indirect jump as return */
  return;
}
