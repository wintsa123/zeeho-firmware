// 功能：为 socket 打开内存分配保留标志：置 SOCK_MEMALLOC 相关位并递增内存分配 reserve 的 static key。
// 名称：sk_set_memalloc
// 地址：0xc0617fe0
// 组件：Linux
// 反编译器：Ghidra 12.2

void sk_set_memalloc(int param_1)

{
  *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x8000;
  *(uint *)(param_1 + 0xe8) = *(uint *)(param_1 + 0xe8) | 0x2000;
  static_key_slow_inc(0xc084bdc0);
  return;
}
