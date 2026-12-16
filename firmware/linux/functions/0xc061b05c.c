// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：skb_insert
// 地址：0xc061b05c
// 组件：Linux
// 反编译器：Ghidra 12.2

void skb_insert(int param_1,int *param_2,int param_3)

{
  undefined4 *puVar1;

  disableIRQinterrupts();
  puVar1 = *(undefined4 **)(param_1 + 4);
  *param_2 = param_1;
  param_2[1] = (int)puVar1;
  *puVar1 = param_2;
  *(int **)(param_1 + 4) = param_2;
  *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 1;
  return;
}
