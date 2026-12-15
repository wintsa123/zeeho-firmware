// 功能：释放 geniv AEAD 实例：丢弃内嵌的 spawn 并 kfree 实例结构。
// 名称：aead_geniv_free
// 地址：0xc0506ae0
// 组件：Linux
// 反编译器：Ghidra 12.2

void aead_geniv_free(int param_1)

{
  crypto_drop_spawn(param_1 + 0x1c0);
  kfree(param_1);
  return;
}
