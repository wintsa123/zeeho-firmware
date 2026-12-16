// 功能：块设备 inode 驱逐：截断并释放 inode 页缓存与缓冲区，clear_inode 后把该 inode 从 bdev 的 inode 链表摘除
// 名称：bdev_evict_inode
// 地址：0xc04b2bc4
// 组件：Linux
// 反编译器：Ghidra 12.2

void bdev_evict_inode(int param_1)

{
  int iVar1;
  int *piVar2;

  truncate_inode_pages_final(param_1 + 0xc4);
  invalidate_inode_buffers(param_1);
  clear_inode(param_1);
  piVar2 = *(int **)(param_1 + -0x1c);
  iVar1 = *(int *)(param_1 + -0x20);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(int *)(param_1 + -0x20) = param_1 + -0x20;
  *(int *)(param_1 + -0x1c) = param_1 + -0x20;
  return;
}
