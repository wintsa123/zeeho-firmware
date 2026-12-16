// 功能：判断 [base,size) 是否与 memblock_type 中某个 region 重叠：遍历 regions 比较起止区间（base < region_end && region_base < base+size），命中返回 1 否则 0。
// 名称：memblock_overlaps_region
// 地址：0xc04852dc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 memblock_overlaps_region(uint *param_1,uint param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;

  uVar6 = *param_1;
  if (uVar6 == 0) {
    uVar3 = 0;
  }
  else {
    puVar4 = (uint *)param_1[3];
    uVar2 = 0;
    while( true ) {
      uVar5 = *puVar4;
      puVar1 = puVar4 + 1;
      puVar4 = puVar4 + 3;
      if ((param_2 < *puVar1 + uVar5) && (uVar5 < param_2 + param_3)) break;
      uVar2 = uVar2 + 1;
      if (uVar2 == uVar6) {
        return 0;
      }
    }
    if (uVar2 < uVar6) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
  }
  return uVar3;
}
