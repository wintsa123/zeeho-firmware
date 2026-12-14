// 功能：早期释放 memblock 分配的内存：检查地址与大小页对齐并输出警告，随后调用 memblock_remove_range 将区间归还 memblock。
// 名称：__memblock_free_early
// 地址：0xc07e68f8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __memblock_free_early(uint param_1,int param_2)

{
  if (_DAT_c0842558 != 0) {
    printk(&DAT_c0754944,"__memblock_free_early",param_1,0,(param_2 - 1U) + param_1,
           ((param_2 != 0) - 1) + (uint)CARRY4(param_2 - 1U,param_1));
  }
  memblock_remove_range(&DAT_c0818e68,param_1,param_2);
  return;
}
