// 功能：功能未能确认；通过 param_2 + 0x14 处的函数指针间接调用。
// 名称：FUN_00f3a3d4
// 地址：0xf3a3d4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f3a3d4(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar4 = *(int *)(param_2 + 0x1b8);
  iVar5 = *(int *)(param_2 + 0x1bc);
  iVar1 = *(int *)(param_2 + 0x1a4);
  for (iVar3 = *(int *)(param_2 + 0x1b4); 0 < iVar3; iVar3 = iVar3 + -1) {
    (**(code **)(param_2 + 0x14))(param_1,param_3,iVar4);
    iVar2 = iVar1;
    if (*(int *)(param_2 + 0x1c8) != 0) {
      (**(code **)(param_2 + 0x14))(param_1,iVar1);
      iVar2 = iVar1 + *(int *)(param_2 + 0x1c8);
    }
    iVar1 = iVar2 + iVar5;
    (**(code **)(param_2 + 0x14))(param_1,iVar2,iVar5);
    if (*(int *)(param_2 + 0x1cc) != 0) {
      (**(code **)(param_2 + 0x14))(param_1,iVar1);
      iVar1 = iVar1 + *(int *)(param_2 + 0x1cc);
    }
    param_3 = param_3 + iVar4;
  }
  if ((*(int *)(param_2 + 0x1a4) - iVar1) + *(int *)(param_1 + 0x18) != 0) {
    (**(code **)(param_2 + 0x14))(param_1,iVar1);
  }
  return 0;
}
