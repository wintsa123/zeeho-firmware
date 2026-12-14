// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1a4、0x1b8、0x1bc。
// 名称：FUN_00f3b148
// 地址：0xf3b148
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f3b148(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar1 = *(int *)(param_2 + 0x1a4);
  iVar4 = *(int *)(param_2 + 0x1b8);
  iVar5 = *(int *)(param_2 + 0x1bc);
  for (iVar3 = *(int *)(param_2 + 0x1b4); iVar3 != 0; iVar3 = iVar3 + -1) {
    (**(code **)(param_2 + 0x1d8))(param_1,1);
    (**(code **)(param_2 + 0x10))(param_1,param_3,iVar4);
    iVar2 = iVar1;
    if (*(int *)(param_2 + 0x1c8) != 0) {
      (**(code **)(param_2 + 0x10))(param_1,iVar1);
      iVar2 = iVar1 + *(int *)(param_2 + 0x1c8);
    }
    (**(code **)(param_2 + 0x1dc))(param_1,param_3,iVar2);
    iVar1 = iVar2 + iVar5;
    (**(code **)(param_2 + 0x10))(param_1,iVar2,iVar5);
    if (*(int *)(param_2 + 0x1cc) != 0) {
      (**(code **)(param_2 + 0x10))(param_1,iVar1);
      iVar1 = iVar1 + *(int *)(param_2 + 0x1cc);
    }
    param_3 = param_3 + iVar4;
  }
  if ((*(int *)(param_2 + 0x1a4) - iVar1) + *(int *)(param_1 + 0x18) != 0) {
    (**(code **)(param_2 + 0x10))(param_1,iVar1);
  }
  return 0;
}
