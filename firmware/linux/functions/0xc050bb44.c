// 功能：释放 CBC 模板实例：丢弃内嵌的底层 cipher spawn（偏移 0x140），再 kfree 整个实例内存。
// 名称：crypto_cbc_free
// 地址：0xc050bb44
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_cbc_free(int param_1)

{
  crypto_drop_spawn(param_1 + 0x140);
  kfree(param_1);
  return;
}
