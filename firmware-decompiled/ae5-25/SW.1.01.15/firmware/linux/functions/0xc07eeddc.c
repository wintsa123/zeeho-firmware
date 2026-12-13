// 功能：将调用转交给 xt_register_targets。
// 名称：classify_tg_init
// 地址：0xc07eeddc
// 组件：Linux
// 反编译器：Ghidra 12.2

void classify_tg_init(void)

{
  xt_register_targets(&DAT_c0801c78,2);
  return;
}
