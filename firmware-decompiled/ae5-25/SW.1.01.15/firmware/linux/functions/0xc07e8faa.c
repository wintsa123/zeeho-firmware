// 功能：将调用转交给 crypto_register_algs。
// 名称：des_generic_mod_init
// 地址：0xc07e8faa
// 组件：Linux
// 反编译器：Ghidra 12.2

void des_generic_mod_init(void)

{
  crypto_register_algs(&DAT_c081b9c0,2);
  return;
}
