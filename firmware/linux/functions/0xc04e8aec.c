// 功能：分配 overlayfs 目录项层信息：按层数申请 size=0x1c+8*n 字节内存并把层数写入 +0x18 字段。
// 名称：ovl_alloc_entry
// 地址：0xc04e8aec
// 组件：Linux
// 反编译器：Ghidra 12.2

void ovl_alloc_entry(int param_1)

{
  int iVar1;

  iVar1 = __kmalloc(param_1 * 8 + 0x1c,0x24080c0);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x18) = param_1;
  }
  return;
}
