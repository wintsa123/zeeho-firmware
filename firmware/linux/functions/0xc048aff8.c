// 功能：查找可合并的 slab 缓存并复用：find_mergeable 成功后递增别名引用计数、取最大对象尺寸用于统计
// 名称：__kmem_cache_alias
// 地址：0xc048aff8
// 组件：Linux
// 反编译器：Ghidra 12.2

void __kmem_cache_alias(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                       undefined4 param_5)

{
  int iVar1;
  int iVar2;

  iVar1 = find_mergeable(param_2,param_3,param_4,param_1,param_5);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x4c) = *(int *)(iVar1 + 0x4c) + 1;
    iVar2 = *(int *)(iVar1 + 0x50);
    if (*(int *)(iVar1 + 0x50) < param_2) {
      iVar2 = param_2;
    }
    *(int *)(iVar1 + 0x50) = iVar2;
  }
  return;
}
