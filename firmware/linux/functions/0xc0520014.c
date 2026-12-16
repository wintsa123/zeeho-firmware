// 功能：将请求从请求队列的超时链表 timeout_list 中摘除，并把请求自身的链表节点重置为自环。
// 名称：blk_delete_timer
// 地址：0xc0520014
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_delete_timer(int param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = *(int *)(param_1 + 0xcc);
  piVar2 = *(int **)(param_1 + 0xd0);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(int *)(param_1 + 0xcc) = param_1 + 0xcc;
  *(int *)(param_1 + 0xd0) = param_1 + 0xcc;
  return;
}
