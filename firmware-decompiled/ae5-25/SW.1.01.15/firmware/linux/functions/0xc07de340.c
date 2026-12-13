// 功能：设置 reset_devices。
// 名称：set_reset_devices
// 地址：0xc07de340
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void set_reset_devices(void)

{
  _DAT_c0836000 = 1;
  return;
}
