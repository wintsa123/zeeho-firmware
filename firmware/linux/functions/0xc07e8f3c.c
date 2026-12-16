// 功能：将调用转交给 crypto_register_template。
// 名称：hmac_module_init
// 地址：0xc07e8f3c
// 组件：Linux
// 反编译器：Ghidra 12.2

void hmac_module_init(void)

{
  crypto_register_template(&DAT_c081ae14);
  return;
}
