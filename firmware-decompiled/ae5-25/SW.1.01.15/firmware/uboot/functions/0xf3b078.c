// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x208、0x1bc、0x1b8，返回处理结果。
// 名称：FUN_00f3b078
// 地址：0xf3b078
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f3b078(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar7 = *(int *)(param_2 + 0x208);
  iVar1 = *(int *)(param_2 + 0x1bc);
  iVar6 = *(int *)(param_2 + 0x1b8);
  iVar2 = *(int *)(param_2 + 0x1d0) + 4;
  iVar5 = iVar7;
  iVar8 = param_1;
  for (iVar3 = *(int *)(param_2 + 0x1b4); iVar4 = 0, iVar3 != 0; iVar3 = iVar3 + -1) {
    (**(code **)(param_2 + 0x1d8))(param_1,1);
    (**(code **)(param_2 + 0x10))(param_1,param_3,iVar6);
    (**(code **)(param_2 + 0x1dc))(param_1,param_3,iVar5);
    iVar5 = iVar5 + iVar1;
    param_3 = param_3 + iVar6;
    iVar8 = iVar2;
  }
  for (; iVar4 < *(int *)(param_2 + 0x1c0); iVar4 = iVar4 + 1) {
    *(undefined1 *)(*(int *)(param_2 + 0x1a4) + *(int *)(iVar2 + iVar4 * 4)) =
         *(undefined1 *)(iVar7 + iVar4);
  }
  (**(code **)(param_2 + 0x10))
            (param_1,*(undefined4 *)(param_2 + 0x1a4),*(undefined4 *)(param_1 + 0x18),
             *(code **)(param_2 + 0x10),iVar8);
  return 0;
}
