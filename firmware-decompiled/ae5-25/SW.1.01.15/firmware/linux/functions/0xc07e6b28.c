// 功能：检查给定物理地址是否落在 memblock.reserved 保留区域内：对保留区数组按地址做二分查找，命中返回真。
// 名称：memblock_is_reserved
// 地址：0xc07e6b28
// 组件：Linux
// 反编译器：Ghidra 12.2

bool memblock_is_reserved(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = 0;
  uVar1 = 1;
  do {
    uVar2 = uVar3 + uVar1 >> 1;
    if (param_1 < *(uint *)(&DAT_c084256c + uVar2 * 0xc)) {
      uVar1 = uVar2;
    }
    else {
      uVar3 = uVar2 + 1;
      if (param_1 < *(uint *)(&DAT_c084256c + uVar2 * 0xc) + *(int *)(&DAT_c0842570 + uVar2 * 0xc))
      goto LAB_c07e6b60;
    }
  } while (uVar3 < uVar1);
  uVar2 = 0xffffffff;
LAB_c07e6b60:
  return uVar2 != 0xffffffff;
}
