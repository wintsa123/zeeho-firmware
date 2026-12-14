// 功能：从 memblock 中释放一段物理内存区间：对地址做页对齐校验后调用 memblock_remove_range 移除该范围，参数越界或不对齐时打印提示并返回。
// 名称：free_bootmem
// 地址：0xc07e6384
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void free_bootmem(uint param_1,int param_2)

{
  if (_DAT_c0842558 != 0) {
    printk(&DAT_c0754840,param_2,param_1,0,(param_2 - 1U) + param_1,
           ((param_2 != 0) - 1) + (uint)CARRY4(param_2 - 1U,param_1));
  }
  memblock_remove_range(&DAT_c0818e68,param_1,param_2);
  return;
}
