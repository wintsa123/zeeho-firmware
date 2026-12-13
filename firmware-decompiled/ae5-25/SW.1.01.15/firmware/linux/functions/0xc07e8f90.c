// 功能：将调用转交给 crypto_register_shashes。
// 名称：sha256_generic_mod_init
// 地址：0xc07e8f90
// 组件：Linux
// 反编译器：Ghidra 12.2

void sha256_generic_mod_init(void)

{
  crypto_register_shashes(&PTR_sha256_base_init_1_c081b640,2);
  return;
}
