// 功能：memblock 分配尝试入口：优先在指定节点调用 memblock_alloc_nid，失败则回退到 memblock_alloc_base 在全局范围按上限分配。
// 名称：memblock_alloc_try_nid
// 地址：0xc07e67f2
// 组件：Linux
// 反编译器：Ghidra 12.2

void memblock_alloc_try_nid
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = memblock_alloc_nid();
  if (iVar1 == 0) {
    memblock_alloc_base(param_1,param_2,0,param_4);
    return;
  }
  return;
}
