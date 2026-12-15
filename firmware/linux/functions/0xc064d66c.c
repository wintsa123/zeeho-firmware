// 功能：为 xtables 表项偏移数组分配内存：优先 __kmalloc(size*4)，失败时在 size 未溢出且小于 0x3fffffff 时退回 vmalloc，返回指针或 NULL。
// 名称：xt_alloc_entry_offsets
// 地址：0xc064d66c
// 组件：Linux
// 反编译器：Ghidra 12.2

int xt_alloc_entry_offsets(uint param_1)

{
  int iVar1;

  if ((param_1 >> 0x1e != 0) || (iVar1 = __kmalloc(param_1 << 2,0x24082c0), iVar1 == 0)) {
    if (param_1 < 0x3fffffff) {
      iVar1 = vmalloc(param_1 << 2);
      return iVar1;
    }
    iVar1 = 0;
  }
  return iVar1;
}
