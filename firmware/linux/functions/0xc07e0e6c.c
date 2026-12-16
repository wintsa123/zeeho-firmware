// 功能：早期对齐分配并清零(early_alloc_aligned)：调用 memblock_alloc(大小, 对齐) 分配物理内存，若大小非0用 __memzero 在物理地址+PAGE_OFFSET(0x7f000000) 处清零，返回其内核虚拟地址(phys+0x7f000000)。
// 名称：early_alloc_aligned
// 地址：0xc07e0e6c
// 组件：Linux
// 反编译器：Ghidra 12.2

int early_alloc_aligned(int param_1)

{
  int iVar1;

  iVar1 = memblock_alloc();
  if (param_1 != 0) {
    __memzero(iVar1 + 0x7f000000,param_1);
  }
  return iVar1 + 0x7f000000;
}
