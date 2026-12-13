// 功能：返回表达式 *(undefined1 *)((param_1 & 0xff) * 0x28 + DAT_802018f4) 的值。
// 名称：FUN_80051af0
// 地址：0x80051af0
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

undefined1 FUN_80051af0(uint param_1)

{
  return *(undefined1 *)((param_1 & 0xff) * 0x28 + DAT_802018f4);
}
