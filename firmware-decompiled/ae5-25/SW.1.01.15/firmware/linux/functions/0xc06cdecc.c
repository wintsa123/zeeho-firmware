// 功能：功能未能确认；可见对 wake_up_process 的调用。
// 名称：__up
// 地址：0xc06cdecc
// 组件：Linux
// 反编译器：Ghidra 12.2

void __up(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  piVar3 = *(int **)(param_1 + 4);
  iVar1 = *piVar3;
  piVar2 = (int *)piVar3[1];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(undefined1 *)(piVar3 + 3) = 1;
  *piVar3 = 0x100;
  piVar3[1] = 0x200;
  wake_up_process(piVar3[2]);
  return;
}
