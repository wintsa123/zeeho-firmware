// 功能：将调用转交给 xt_register_match。
// 名称：string_mt_init
// 地址：0xc07eee86
// 组件：Linux
// 反编译器：Ghidra 12.2

void string_mt_init(void)

{
  xt_register_match(&DAT_c08022ac);
  return;
}
