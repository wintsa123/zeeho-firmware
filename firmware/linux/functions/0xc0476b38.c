// 功能：判断 slab 缓存是否不可合并：检查 SLAB_NEVER_MERGE 标志、ctor 与特殊属性。
// 名称：slab_unmergeable
// 地址：0xc0476b38
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint slab_unmergeable(int param_1)

{
  if (((_DAT_c0842488 == 0) && ((*(uint *)(param_1 + 0x1c) & 0xa90c00) == 0)) &&
     (*(int *)(param_1 + 0x3c) == 0)) {
    return *(uint *)(param_1 + 0x4c) >> 0x1f;
  }
  return 1;
}
