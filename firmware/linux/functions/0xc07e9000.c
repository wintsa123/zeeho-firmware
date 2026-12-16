// 功能：将调用转交给 crypto_register_alg。
// 名称：lzorle_mod_init
// 地址：0xc07e9000
// 组件：Linux
// 反编译器：Ghidra 12.2

void lzorle_mod_init(void)

{
  crypto_register_alg(&DAT_c081c180);
  return;
}
