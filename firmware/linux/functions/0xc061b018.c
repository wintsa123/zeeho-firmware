// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：skb_unlink
// 地址：0xc061b018
// 组件：Linux
// 反编译器：Ghidra 12.2

void skb_unlink(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  disableIRQinterrupts();
  *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + -1;
  iVar1 = *param_1;
  piVar2 = (int *)param_1[1];
  *param_1 = 0;
  param_1[1] = 0;
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  return;
}
