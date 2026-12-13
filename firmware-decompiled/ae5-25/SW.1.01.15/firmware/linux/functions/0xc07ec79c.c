// 功能：将 0x40 写入 DAT_c0825300。
// 名称：usb_init_pool_max
// 地址：0xc07ec79c
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_init_pool_max(void)

{
  DAT_c0825300 = 0x40;
  return;
}
