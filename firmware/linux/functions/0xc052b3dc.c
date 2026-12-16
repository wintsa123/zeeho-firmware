// 功能：noop 电梯添加请求：将请求挂入 fifo 调度链表尾部。
// 名称：noop_add_request
// 地址：0xc052b3dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void noop_add_request(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 4);
  piVar1 = *(int **)(iVar2 + 4);
  *(int **)(iVar2 + 4) = param_2;
  *param_2 = iVar2;
  param_2[1] = (int)piVar1;
  *piVar1 = (int)param_2;
  return;
}
