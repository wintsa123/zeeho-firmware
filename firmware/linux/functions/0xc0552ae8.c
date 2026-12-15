// 功能：为 tty 文件分配私有数据：kmem_cache_alloc 分配 tty_file_private 并挂到 file->private_data，失败返回 -ENOMEM
// 名称：tty_alloc_file
// 地址：0xc0552ae8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 tty_alloc_file(int param_1)

{
  int iVar1;

  iVar1 = kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  *(int *)(param_1 + 0x78) = iVar1;
  return 0;
}
