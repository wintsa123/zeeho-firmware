// 功能：在指定物理地址区间与节点内分配 memblock 内存：调用 memblock_find_in_range_node 查找并保留成功区间，返回物理地址，冲突则返回 0。
// 名称：memblock_alloc_range_nid
// 地址：0xc07e6604
// 组件：Linux
// 反编译器：Ghidra 12.2

int memblock_alloc_range_nid
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;

  if (param_2 == 0) {
    param_2 = 0x40;
  }
  iVar1 = memblock_find_in_range_node(param_1,param_2,param_3,param_4,param_5,param_6);
  if ((iVar1 == 0) || (iVar2 = memblock_reserve(iVar1,param_1), iVar2 != 0)) {
    iVar1 = 0;
  }
  return iVar1;
}
