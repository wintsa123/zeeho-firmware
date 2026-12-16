// 功能：在指定 klist 节点之后插入新节点：从目标节点指针低位的 klist 头标记还原所属 klist 头做初始化，再把新节点插到目标节点与其后继之间。
// 名称：klist_add_behind
// 地址：0xc06c9164
// 组件：Linux
// 反编译器：Ghidra 12.2

void klist_add_behind(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  klist_node_init(*param_2 & 0xfffffffe,param_1,param_3,param_4,param_4);
  uVar1 = param_2[1];
  *(uint *)(uVar1 + 4) = param_1 + 4U;
  *(uint *)(param_1 + 4) = uVar1;
  *(uint **)(param_1 + 8) = param_2 + 1;
  param_2[1] = param_1 + 4U;
  return;
}
