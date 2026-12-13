// 功能：将调用转交给 register_module_notifier。
// 名称：jump_label_init_module
// 地址：0xc07e4b88
// 组件：Linux
// 反编译器：Ghidra 12.2

void jump_label_init_module(void)

{
  register_module_notifier(&DAT_c0818734);
  return;
}
