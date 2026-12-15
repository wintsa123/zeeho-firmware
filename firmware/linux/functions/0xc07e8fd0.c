// 功能：将调用转交给 crypto_register_shash。
// 名称：crct10dif_mod_init
// 地址：0xc07e8fd0
// 组件：Linux
// 反编译器：Ghidra 12.2

void crct10dif_mod_init(void)

{
  crypto_register_shash(&PTR_chksum_init_1_c081be40);
  return;
}
