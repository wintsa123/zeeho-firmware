// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1b8、0x208、0x1bc。
// 名称：FUN_00f3a4a8
// 地址：0xf3a4a8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f3a4a8(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar1 = *(int *)(param_2 + 0x1b8);
  iVar6 = *(int *)(param_2 + 0x208);
  iVar2 = *(int *)(param_2 + 0x1bc);
  iVar8 = *(int *)(param_2 + 0x1d0);
  iVar4 = *(int *)(param_2 + 0x1b4);
  (**(code **)(param_2 + 0x1e4))();
  iVar3 = iVar6;
  iVar7 = param_3;
  for (; iVar5 = 0, iVar4 != 0; iVar4 = iVar4 + -1) {
    (**(code **)(param_2 + 0x1dc))(param_1,iVar7,iVar3);
    iVar7 = iVar7 + iVar1;
    iVar3 = iVar3 + iVar2;
  }
  for (; iVar5 < *(int *)(param_2 + 0x1c0); iVar5 = iVar5 + 1) {
    *(undefined1 *)(iVar6 + 0x500 + iVar5) =
         *(undefined1 *)(*(int *)(param_2 + 0x1a4) + *(int *)(iVar8 + 4 + iVar5 * 4));
  }
  iVar3 = *(int *)(param_2 + 0x1b4);
  iVar7 = 0;
  while (iVar3 != 0) {
    iVar3 = iVar3 + -1;
    iVar4 = (**(code **)(param_2 + 0x1e0))
                      (param_1,param_3,iVar6 + 0x500 + iVar7,iVar6 + iVar7,param_5);
    if (iVar4 < 0) {
      iVar8 = *(int *)(param_1 + 0x94);
    }
    else {
      iVar8 = *(int *)(param_1 + 0x90);
    }
    iVar7 = iVar7 + iVar2;
    if (iVar4 < 0) {
      *(int *)(param_1 + 0x94) = iVar8 + 1;
    }
    else {
      *(int *)(param_1 + 0x90) = iVar8 + iVar4;
    }
    param_3 = param_3 + iVar1;
  }
  return 0;
}
