// 功能：将调用转交给 crypto_register_alg。
// 名称：aes_init
// 地址：0xc07e8fb8
// 组件：Linux
// 反编译器：Ghidra 12.2

void aes_init(void)

{
  crypto_register_alg(&DAT_c081bbc0);
  return;
}
