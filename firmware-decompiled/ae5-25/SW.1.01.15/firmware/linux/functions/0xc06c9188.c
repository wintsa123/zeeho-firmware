// 功能：功能未能确认；可见对 klist_node_init 的调用。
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
