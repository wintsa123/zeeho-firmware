// 功能：返回表达式 (DAT_802051cf & 0x7f) == 0 的值。
// 名称：FUN_800426d4
// 地址：0x800426d4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

bool FUN_800426d4(void)

{
  return (DAT_802051cf & 0x7f) == 0;
}
