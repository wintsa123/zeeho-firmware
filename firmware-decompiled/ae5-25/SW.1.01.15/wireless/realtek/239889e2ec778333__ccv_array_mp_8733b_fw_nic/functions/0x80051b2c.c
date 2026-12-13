// 功能：返回表达式 *(undefined1 *)((param_1 & 0xff) * 0x28 + DAT_802018f4) 的值。
// 名称：FUN_80051b2c
// 地址：0x80051b2c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

undefined1 FUN_80051b2c(uint param_1)

{
  return *(undefined1 *)((param_1 & 0xff) * 0x28 + DAT_802018f4);
}
