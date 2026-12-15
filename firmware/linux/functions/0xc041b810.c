// 功能：返回表达式 (_DAT_f080000c & 0x280) == 0x280 的值。
// 名称：psu_storage_usbh_mode_q
// 地址：0xc041b810
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool psu_storage_usbh_mode_q(void)

{
  return (_DAT_f080000c & 0x280) == 0x280;
}
