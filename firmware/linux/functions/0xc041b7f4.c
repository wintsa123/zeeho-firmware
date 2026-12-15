// 功能：返回表达式 (_DAT_f080000c & 0x140) == 0x140 的值。
// 名称：psu_storage_usbc_mode_q
// 地址：0xc041b7f4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool psu_storage_usbc_mode_q(void)

{
  return (_DAT_f080000c & 0x140) == 0x140;
}
