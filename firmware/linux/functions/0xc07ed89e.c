// 功能：将调用转交给 __hid_register_driver。
// 名称：hid_generic_init
// 地址：0xc07ed89e
// 组件：Linux
// 反编译器：Ghidra 12.2

void hid_generic_init(void)

{
  __hid_register_driver(&DAT_c082dcf0,0,"hid_generic");
  return;
}
