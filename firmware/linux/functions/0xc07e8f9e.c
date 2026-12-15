// 功能：将调用转交给 crypto_register_template。
// 名称：crypto_cbc_module_init
// 地址：0xc07e8f9e
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_cbc_module_init(void)

{
  crypto_register_template(&DAT_c081b940);
  return;
}
