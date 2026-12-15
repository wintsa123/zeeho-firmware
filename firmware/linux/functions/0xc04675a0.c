// 功能：判断 GFP 标志与当前内存分配上下文是否允许使用 pfmemalloc 紧急内存池页。
// 名称：gfp_pfmemalloc_allowed
// 地址：0xc04675a0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint gfp_pfmemalloc_allowed(int param_1)

{
  uint *puVar1;
  undefined1 uStack00000000;

  if (param_1 << 0xf < 0) {
    return 0;
  }
  if (param_1 << 0x12 < 0) {
    return 1;
  }
  puVar1 = (uint *)((uint)&uStack00000000 & 0xffffe01f);
  if ((puVar1[1] & 0x100) == 0) {
    if ((puVar1[1] & 0x1fff00) == 0) {
      if (*(int *)(puVar1[3] + 0xc) << 0x14 < 0) {
        return 1;
      }
      goto LAB_c04675d2;
    }
  }
  else {
    if ((*(uint *)(puVar1[3] + 0xc) & 0x800) != 0) {
      return 1;
    }
    if ((puVar1[1] & 0x1fff00) == 0) {
LAB_c04675d2:
      return (*puVar1 & 0x7ffff) >> 0x12;
    }
  }
  return 0;
}
