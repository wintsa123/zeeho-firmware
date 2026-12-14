// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1a4、0x1b8、0x1bc。
// 名称：FUN_00f3aab4
// 地址：0xf3aab4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f3aab4(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar2 = *(int *)(param_2 + 0x1a4);
  iVar5 = *(int *)(param_2 + 0x1b8);
  iVar6 = *(int *)(param_2 + 0x1bc);
  for (iVar4 = *(int *)(param_2 + 0x1b4); iVar4 != 0; iVar4 = iVar4 + -1) {
    (**(code **)(param_2 + 0x1d8))(param_1,0);
    (**(code **)(param_2 + 0x14))(param_1,param_3,iVar5);
    iVar3 = iVar2;
    if (*(int *)(param_2 + 0x1c8) != 0) {
      (**(code **)(param_2 + 0x14))(param_1,iVar2);
      iVar3 = iVar2 + *(int *)(param_2 + 0x1c8);
    }
    (**(code **)(param_2 + 0x1d8))(param_1,2);
    (**(code **)(param_2 + 0x14))(param_1,iVar3,iVar6);
    iVar2 = iVar3 + iVar6;
    iVar3 = (**(code **)(param_2 + 0x1e0))(param_1,param_3,iVar3,0);
    iVar1 = *(int *)(param_2 + 0x1cc);
    if (iVar3 < 0) {
      *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
    }
    else {
      *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + iVar3;
    }
    if (iVar1 != 0) {
      (**(code **)(param_2 + 0x14))(param_1,iVar2);
      iVar2 = iVar2 + *(int *)(param_2 + 0x1cc);
    }
    param_3 = param_3 + iVar5;
  }
  if ((*(int *)(param_2 + 0x1a4) - iVar2) + *(int *)(param_1 + 0x18) != 0) {
    (**(code **)(param_2 + 0x14))(param_1,iVar2);
  }
  return 0;
}
