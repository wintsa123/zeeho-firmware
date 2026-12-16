// 功能：将调用转交给 fasync_helper，不传入参数。
// 名称：evdev_fasync
// 地址：0xc05e7a2c
// 组件：Linux
// 反编译器：Ghidra 12.2

void evdev_fasync(void)

{
  fasync_helper();
  return;
}
