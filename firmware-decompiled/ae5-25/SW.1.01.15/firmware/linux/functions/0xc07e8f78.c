// 功能：将调用转交给 crypto_register_shash。
// 名称：md5_mod_init
// 地址：0xc07e8f78
// 组件：Linux
// 反编译器：Ghidra 12.2

void md5_mod_init(void)

{
  crypto_register_shash(&DAT_c081b340);
  return;
}
