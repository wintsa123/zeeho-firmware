// 功能：释放 shash 实例：丢弃内嵌 spawn 并 kfree 实例基址（相对 -0x80）。
// 名称：shash_free_instance
// 地址：0xc05093b4
// 组件：Linux
// 反编译器：Ghidra 12.2

void shash_free_instance(int param_1)

{
  crypto_drop_spawn(param_1 + 0x140);
  kfree(param_1 + -0x80);
  return;
}
