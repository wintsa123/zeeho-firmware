// 功能：把 inode 加入 super_block 的正在写回链表：若 inode->s_wb_list? (inode+0x98) 已入链则返回；否则关中断，把 inode+0x98 节点插入 inode->i_sb->s_inodes_wb(sb+0x2f0) 链表头，并更新首项的 prev 指针。
// 名称：sb_mark_inode_writeback
// 地址：0xc04abc20
// 组件：Linux
// 反编译器：Ghidra 12.2

void sb_mark_inode_writeback(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  iVar2 = param_1 + 0x98;
  if (iVar2 != *(int *)(param_1 + 0x98)) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0x1c);
  disableIRQinterrupts();
  if (iVar2 == *(int *)(param_1 + 0x98)) {
    piVar1 = *(int **)(iVar3 + 0x2f4);
    *(int *)(iVar3 + 0x2f4) = iVar2;
    *(int *)(param_1 + 0x98) = iVar3 + 0x2f0;
    *(int **)(param_1 + 0x9c) = piVar1;
    *piVar1 = iVar2;
  }
  return;
}
