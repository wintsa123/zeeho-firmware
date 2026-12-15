// 功能：初始化加密算法 API 的 proc 接口，调用 crypto_init_proc 创建 /proc/crypto 展示已注册算法。
// 名称：crypto_algapi_init
// 地址：0xc07e8ef4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_algapi_init(void)

{
  crypto_init_proc();
  return 0;
}
