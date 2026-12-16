// 功能：销毁 async_on_interface。
// 名称：destroy_async_on_interface
// 地址：0xc05c8880
// 组件：Linux
// 反编译器：Ghidra 12.2

void destroy_async_on_interface(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined1 *puStack_18;
  int *piStack_14;

  piStack_14 = (int *)&puStack_18;
  puStack_18 = (undefined1 *)&puStack_18;
  disableIRQinterrupts();
  piVar2 = *(int **)(param_1 + 0x10);
  piVar1 = (int *)*piVar2;
  while (piVar2 != (undefined4 *)(param_1 + 0x10)) {
    if (piVar2[6] == param_2) {
      iVar4 = *piVar2;
      piVar3 = (int *)piVar2[1];
      *(int **)(iVar4 + 4) = piVar3;
      *piVar3 = iVar4;
      *piVar2 = (int)&puStack_18;
      piVar2[1] = (int)piStack_14;
      *piStack_14 = (int)piVar2;
      piStack_14 = piVar2;
    }
    piVar2 = piVar1;
    piVar1 = (int *)*piVar1;
  }
  destroy_async_constprop_0(&puStack_18);
  return;
}
