// 功能：将调用转交给 FUN_8004a000，不传入参数。
// 名称：FUN_80045fa4
// 地址：0x80045fa4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80045fa4(void)

{
  FUN_8004a000();
                    /* WARNING: Treating indirect jump as return */
  return;
}
