// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x1b8、0x1d0、0x208，反编译提示：通过 param_2 + 0x1dc 处的函数指针间接调用。
// 名称：FUN_00f3afc0
// 地址：0xf3afc0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f3afc0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;

  iVar2 = *(int *)(param_2 + 0x1b8);
  iVar8 = *(int *)(param_2 + 0x1d0);
  iVar3 = *(int *)(param_2 + 0x208);
  iVar1 = *(int *)(param_2 + 0x1bc);
  iVar6 = param_3;
  iVar7 = iVar3;
  uVar9 = param_1;
  iVar10 = param_2;
  for (iVar4 = *(int *)(param_2 + 0x1b4); iVar5 = 0, iVar4 != 0; iVar4 = iVar4 + -1) {
    (**(code **)(param_2 + 0x1dc))(param_1,iVar6,iVar7);
    iVar6 = iVar6 + iVar2;
    iVar7 = iVar7 + iVar1;
    iVar10 = iVar3;
  }
  for (; iVar5 < *(int *)(param_2 + 0x1c0); iVar5 = iVar5 + 1) {
    *(undefined1 *)(*(int *)(param_2 + 0x1a4) + *(int *)(iVar8 + 4 + iVar5 * 4)) =
         *(undefined1 *)(iVar3 + iVar5);
  }
  (**(code **)(param_2 + 0x1e8))(param_1,param_2,param_3,1,uVar9,iVar10);
  return;
}
