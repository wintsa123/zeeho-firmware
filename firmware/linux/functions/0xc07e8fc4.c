// 功能：将调用转交给 crypto_register_shash。
// 名称：crc32c_mod_init
// 地址：0xc07e8fc4
// 组件：Linux
// 反编译器：Ghidra 12.2

void crc32c_mod_init(void)

{
  crypto_register_shash(&PTR_chksum_init_1_c081bcc0);
  return;
}
