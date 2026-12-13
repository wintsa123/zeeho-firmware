// 功能：将调用转交给 input_register_handler。
// 名称：evdev_init
// 地址：0xc07ecd6c
// 组件：Linux
// 反编译器：Ghidra 12.2

void evdev_init(void)

{
  input_register_handler(&DAT_c082b9f0);
  return;
}
