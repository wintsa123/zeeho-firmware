// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：adb_req_put
// 地址：0xc05e1390
// 组件：Linux
// 反编译器：Ghidra 12.2

void adb_req_put(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;

  disableIRQinterrupts();
  piVar1 = *(int **)(param_2 + 4);
  *(int *)(param_2 + 4) = param_3 + 0x24;
  *(int *)(param_3 + 0x24) = param_2;
  *(int **)(param_3 + 0x28) = piVar1;
  *piVar1 = param_3 + 0x24;
  return;
}
