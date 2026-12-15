// 功能：把节点插入 klist 头部：先 klist_node_init 初始化节点，再把节点链接到链表头之后、原首节点之前，更新哨兵与相邻节点的双向指针。
// 名称：klist_add_head
// 地址：0xc06c912c
// 组件：Linux
// 反编译器：Ghidra 12.2

void klist_add_head(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  klist_node_init(param_2,param_1,param_3,param_4,param_4);
  iVar1 = *param_2;
  *(int *)(iVar1 + 4) = param_1 + 4;
  *(int *)(param_1 + 4) = iVar1;
  *(int **)(param_1 + 8) = param_2;
  *param_2 = param_1 + 4;
  return;
}
