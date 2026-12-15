// 功能：注销 binfmt。
// 名称：unregister_binfmt
// 地址：0xc0495b30
// 组件：Linux
// 反编译器：Ghidra 12.2

void unregister_binfmt(int *param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)param_1[1];
  iVar1 = *param_1;
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *param_1 = 0x100;
  param_1[1] = 0x200;
  return;
}
