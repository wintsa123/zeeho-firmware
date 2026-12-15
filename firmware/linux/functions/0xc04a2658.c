// 功能：把 inode 加入超级块的 LRU 链表：关中断下检查 i_state 是否允许（非 FREEING/WILL_FREE 且未在 LRU）后 list_lru_add，用于未使用 inode 的回收。
// 名称：inode_lru_list_add
// 地址：0xc04a2658
// 组件：Linux
// 反编译器：Ghidra 12.2

void inode_lru_list_add(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = list_lru_add(*(int *)(param_1 + 0x1c) + 700,param_1 + 0x88,param_3,param_4,param_4);
  if (iVar1 != 0) {
    disableIRQinterrupts();
    DAT_c08198dc = DAT_c08198dc + 1;
  }
  return;
}
