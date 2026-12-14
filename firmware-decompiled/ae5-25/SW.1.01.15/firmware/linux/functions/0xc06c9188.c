// 功能：在指定 klist 节点之前插入新节点：从目标节点还原所属 klist 头并初始化新节点，再把新节点插到目标节点与其前驱之间，更新相关双向指针。
// 名称：klist_add_before
// 地址：0xc06c9188
// 组件：Linux
// 反编译器：Ghidra 12.2

void klist_add_before(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;

  klist_node_init(*param_2 & 0xfffffffe,param_1,param_3,param_4,param_4);
  puVar1 = (uint *)param_2[2];
  param_2[2] = param_1 + 4U;
  *(uint **)(param_1 + 4) = param_2 + 1;
  *(uint **)(param_1 + 8) = puVar1;
  *puVar1 = param_1 + 4U;
  return;
}
