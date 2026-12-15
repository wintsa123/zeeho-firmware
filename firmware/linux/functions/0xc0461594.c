// 功能：添加 page_wait_queue。
// 名称：add_page_wait_queue
// 地址：0xc0461594
// 组件：Linux
// 反编译器：Ghidra 12.2

void add_page_wait_queue(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)bit_waitqueue(param_1,0);
  disableIRQinterrupts();
  iVar2 = *piVar1;
  *(int *)(iVar2 + 4) = param_2 + 0xc;
  *(int *)(param_2 + 0xc) = iVar2;
  *(int **)(param_2 + 0x10) = piVar1;
  *piVar1 = param_2 + 0xc;
  return;
}
