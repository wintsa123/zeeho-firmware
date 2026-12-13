// 功能：功能未能确认；可见对 crypto_init_proc 的调用。
// 名称：crypto_algapi_init
// 地址：0xc07e8ef4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_algapi_init(void)

{
  crypto_init_proc();
  return 0;
}
