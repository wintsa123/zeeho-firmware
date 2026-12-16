// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1b8、0x1d0、0x208。
// 名称：FUN_00f3a838
// 地址：0xf3a838
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f3a838(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar7 = *(int *)(param_2 + 0x1b8);
  iVar3 = *(int *)(param_2 + 0x1d0);
  iVar8 = *(int *)(param_2 + 0x208);
  iVar2 = *(int *)(param_2 + 0x1bc);
  iVar4 = iVar8;
  iVar6 = param_3;
  iVar1 = param_1;
  for (iVar5 = *(int *)(param_2 + 0x1b4); iVar5 != 0; iVar5 = iVar5 + -1) {
    (**(code **)(param_2 + 0x1d8))(param_1,0);
    (**(code **)(param_2 + 0x14))(param_1,iVar6,iVar7);
    iVar1 = iVar4;
    (**(code **)(param_2 + 0x1dc))(param_1,iVar6,iVar4);
    iVar4 = iVar2 + iVar1;
    iVar6 = iVar6 + iVar7;
  }
  (**(code **)(param_2 + 0x14))
            (param_1,*(undefined4 *)(param_2 + 0x1a4),*(undefined4 *)(param_1 + 0x18),
             *(code **)(param_2 + 0x14),iVar1);
  for (iVar4 = 0; iVar4 < *(int *)(param_2 + 0x1c0); iVar4 = iVar4 + 1) {
    *(undefined1 *)(iVar8 + 0x500 + iVar4) =
         *(undefined1 *)(*(int *)(param_2 + 0x1a4) + *(int *)(iVar3 + 4 + iVar4 * 4));
  }
  iVar4 = *(int *)(param_2 + 0x1b4);
  iVar6 = 0;
  while (iVar4 != 0) {
    iVar4 = iVar4 + -1;
    iVar1 = (**(code **)(param_2 + 0x1e0))(param_1,param_3,iVar8 + 0x500 + iVar6,iVar8 + iVar6);
    if (iVar1 < 0) {
      iVar3 = *(int *)(param_1 + 0x94);
    }
    else {
      iVar3 = *(int *)(param_1 + 0x90);
    }
    iVar6 = iVar6 + iVar2;
    if (iVar1 < 0) {
      *(int *)(param_1 + 0x94) = iVar3 + 1;
      param_3 = param_3 + iVar7;
    }
    else {
      *(int *)(param_1 + 0x90) = iVar3 + iVar1;
      param_3 = param_3 + iVar7;
    }
  }
  return 0;
}
