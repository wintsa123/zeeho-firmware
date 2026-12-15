// 功能：释放 authencesn 实例：丢弃内嵌两个 spawn（偏移 0x1d8 与 0x1c0）后 kfree 实例内存。
// 名称：crypto_authenc_esn_free
// 地址：0xc0510928
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_authenc_esn_free(int param_1)

{
  crypto_drop_spawn(param_1 + 0x1d8);
  crypto_drop_spawn(param_1 + 0x1c0);
  kfree(param_1);
  return;
}
