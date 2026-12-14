// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1b8、0x1a4、0x1bc。
// 名称：FUN_00f3abd8
// 地址：0xf3abd8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f3abd8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;

  iVar9 = *(int *)(param_2 + 0x1b8);
  iVar8 = *(int *)(param_2 + 0x1a4);
  iVar3 = *(int *)(param_2 + 0x1bc) + *(int *)(param_2 + 0x1c8) + *(int *)(param_2 + 0x1cc);
  iVar7 = *(int *)(param_1 + 0x18);
  (**(code **)(param_2 + 0x34))(param_1,0,iVar9,param_3,param_1,param_2,iVar3,param_4);
  iVar4 = iVar9 + iVar3;
  bVar1 = false;
  for (iVar10 = 0; iVar10 < *(int *)(param_2 + 0x1b4); iVar10 = iVar10 + 1) {
    if (bVar1) {
      if (*(uint *)(param_1 + 0x14) < 0x201) {
        uVar2 = 0;
        uVar5 = param_3;
      }
      else {
        uVar2 = 5;
        uVar5 = 0xffffffff;
      }
      (**(code **)(param_2 + 0x34))(param_1,uVar2,iVar9,uVar5);
    }
    iVar6 = iVar3;
    if (iVar7 <= iVar3) {
      iVar6 = iVar7;
    }
    (**(code **)(param_2 + 0x14))(param_1,iVar8,iVar6);
    iVar8 = iVar8 + iVar6;
    iVar7 = iVar7 - iVar6;
    iVar9 = iVar9 + iVar4;
    bVar1 = true;
  }
  if (0 < iVar7) {
    (**(code **)(param_2 + 0x14))(param_1,iVar8,iVar7);
  }
  return 0;
}
