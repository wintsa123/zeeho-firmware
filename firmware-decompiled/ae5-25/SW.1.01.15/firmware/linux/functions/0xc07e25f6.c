// 功能：功能未能确认；可见对 _set_bit 的调用。
// 名称：boot_cpu_init
// 地址：0xc07e25f6
// 组件：Linux
// 反编译器：Ghidra 12.2

void boot_cpu_init(void)

{
  _set_bit(0,&DAT_c080082c);
  _set_bit(0,&DAT_c0800830);
  _set_bit(0,&DAT_c0800824);
  _set_bit(0,&DAT_c0800828);
  return;
}
