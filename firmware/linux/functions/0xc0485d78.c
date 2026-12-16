// 功能：从 memblock.memory 移除物理内存范围 [base,size)：调用 memblock_remove_range，将对应 memory 区域删除，使其不再被分配。
// 名称：memblock_remove
// 地址：0xc0485d78
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void memblock_remove(uint param_1,uint param_2)

{
  if (_DAT_c0842558 != 0) {
    printk(&DAT_c07547c4,param_2,param_1,0,(param_2 - 1) + param_1,
           ((param_2 != 0) - 1) + (uint)CARRY4(param_2 - 1,param_1));
  }
  if (param_1 == 0) {
LAB_c0485db8:
    if ((param_2 & 0xfffff) == 0) goto LAB_c0485da2;
  }
  else if (0x4184f4eb < param_1) {
    if (((param_1 & 0xfffff) != 0) || ((param_1 & 0x1fffff) == 0)) goto LAB_c0485da2;
    goto LAB_c0485db8;
  }
  printk(&DAT_c07547f0,param_2,param_1,0,param_2,0);
LAB_c0485da2:
  memblock_remove_range(&DAT_c0818e58,param_1,param_2);
  return;
}
