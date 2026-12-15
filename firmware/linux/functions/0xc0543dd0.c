// 功能：在 IOMMU 位图中分配连续空间：用 bitmap_find_next_zero_area_off 查找候选区间并调用 iommu_is_span_boundary 排除跨边界区间，找到则 bitmap_set 置位并返回起始位，否则返回 -1。
// 名称：iommu_area_alloc
// 地址：0xc0543dd0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint iommu_area_alloc(undefined4 param_1,int param_2,int param_3,undefined4 param_4,int param_5,
                     int param_6,undefined4 param_7)

{
  int iVar1;
  uint uVar2;

  while( true ) {
    uVar2 = bitmap_find_next_zero_area_off(param_1,param_2 - 1U,param_3,param_4,param_7,0);
    if (param_2 - 1U <= uVar2) {
      return 0xffffffff;
    }
    iVar1 = iommu_is_span_boundary(uVar2,param_4,param_5,param_6);
    if (iVar1 == 0) break;
    param_3 = (param_6 + -1 + param_5 + uVar2 & -param_6) - param_5;
  }
  bitmap_set(param_1,uVar2,param_4);
  return uVar2;
}
