// 功能：分配 dst 条目：若 dst_ops 提供自定义分配回调且当前用量低于阈值则优先使用，否则从 ops->kmem_cachep 取 slab 分配，随后调用 dst_init 初始化；失败返回 NULL。
// 名称：dst_alloc
// 地址：0xc062e984
// 组件：Linux
// 反编译器：Ghidra 12.2

int dst_alloc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
             undefined2 param_5)

{
  int iVar1;

  if (((*(code **)(param_1 + 8) != (code *)0x0) &&
      (*(uint *)(param_1 + 4) < *(uint *)(param_1 + 0x40))) &&
     (iVar1 = (**(code **)(param_1 + 8))(), iVar1 != 0)) {
    return 0;
  }
  iVar1 = kmem_cache_alloc(*(undefined4 *)(param_1 + 0x3c),0x2080020);
  if (iVar1 != 0) {
    dst_init(iVar1,param_1,param_2,param_3,param_4,param_5);
  }
  return iVar1;
}
