// 功能：使 inode 的关联缓冲区失效：检查 inode->i_data 的 assoc 链表(inode+0xfc)是否非空，循环取头节点按容器偏移(-0x2c)调 __remove_assoc_queue 依次摘除所有关联 buffer_head。
// 名称：invalidate_inode_buffers
// 地址：0xc04af3c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void invalidate_inode_buffers(int param_1)

{
  int iVar1;

  if (param_1 + 0xfc != *(int *)(param_1 + 0xfc)) {
    iVar1 = *(int *)(param_1 + 0xfc);
    while (param_1 + 0xfc != iVar1) {
      __remove_assoc_queue(*(int *)(param_1 + 0xfc) + -0x2c);
      iVar1 = *(int *)(param_1 + 0xfc);
    }
  }
  return;
}
