// 功能：功能未能确认；可见对 memblock_alloc、__memzero 的调用。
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
