// 功能：将调用转交给 tty_register_device_attr，不传入参数。
// 名称：tty_register_device
// 地址：0xc0551d78
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_register_device(void)

{
  tty_register_device_attr();
  return;
}
