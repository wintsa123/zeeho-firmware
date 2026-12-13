// 功能：功能未能确认；可见对 klist_node_init 的调用。
// 名称：klist_add_tail
// 地址：0xc06c9148
// 组件：Linux
// 反编译器：Ghidra 12.2

void klist_add_tail(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;

  klist_node_init(param_2,param_1,param_3,param_4,param_4);
  piVar1 = *(int **)(param_2 + 4);
  *(int *)(param_2 + 4) = param_1 + 4;
  *(int *)(param_1 + 4) = param_2;
  *(int **)(param_1 + 8) = piVar1;
  *piVar1 = param_1 + 4;
  return;
}
