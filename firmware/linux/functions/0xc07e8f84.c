// 功能：将调用转交给 crypto_register_shash。
// 名称：sha1_generic_mod_init
// 地址：0xc07e8f84
// 组件：Linux
// 反编译器：Ghidra 12.2

void sha1_generic_mod_init(void)

{
  crypto_register_shash(&PTR_sha1_base_init_1_c081b4c0);
  return;
}
