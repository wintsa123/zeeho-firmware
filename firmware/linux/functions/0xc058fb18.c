// 功能：释放平铺寄存器缓存数组并把缓存指针清空，避免残留引用。
// 名称：regcache_flat_exit
// 地址：0xc058fb18
// 组件：Linux
// 反编译器：Ghidra 12.2

void regcache_flat_exit(int param_1)

{
  kfree(*(undefined4 *)(param_1 + 0x108));
  *(undefined4 *)(param_1 + 0x108) = 0;
  return;
}
