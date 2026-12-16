// 功能：保留物理内存 [base,size)：调用 memblock_add_range 把范围以 MEMBLOCK_NONE 加入 memblock.reserved，使该段不再参与空闲分配，返回错误码。
// 名称：memblock_reserve
// 地址：0xc0485bf0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void memblock_reserve(uint param_1,int param_2)

{
  if (_DAT_c0842558 != 0) {
    printk(&DAT_c0754788,param_2,param_1,0,(param_2 - 1U) + param_1,
           ((param_2 != 0) - 1) + (uint)CARRY4(param_2 - 1U,param_1),0);
  }
  memblock_add_range(&DAT_c0818e68,param_1,param_2,1,0);
  return;
}
