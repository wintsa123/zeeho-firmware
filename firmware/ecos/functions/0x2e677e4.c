// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e68ba6、FUN_ram_02e68bd6、FUN_ram_02e68be4、FUN_ram_02e68bbe、FUN_ram_02e688a6，操作全局量 LAB_ram_02e678aa，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e677e4
// 地址：0x2e677e4
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e677e4(int param_1,int param_2,int *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;

  piVar3 = *(int **)(param_1 + 0x14);
  iVar7 = piVar3[3];
  iVar1 = *piVar3;
  iVar6 = piVar3[4];
  iVar4 = *param_3;
  FUN_ram_02e68ba6(iVar7);
  while (*(int *)(iVar7 + 0x30) != 0) {
    FUN_ram_02e68bd6(iVar7 + 0x14);
  }
  if ((*(int *)(iVar6 + 0xf0) == 0) || (piVar3[7] == 0)) {
    iVar2 = -0x16;
  }
  else {
    *(undefined4 *)(iVar7 + 0x30) = 1;
    iVar2 = piVar3[5];
    if (iVar2 == 0) {
      uVar5 = *(int *)(iVar6 + 0xec) - 1;
    }
    else {
      uVar5 = *(uint *)(iVar2 + 8);
      param_4 = param_4 + *(int *)(iVar2 + 4);
    }
    for (; iVar4 != 0; iVar4 = iVar4 + -1) {
      if (uVar5 < param_4) {
        iVar2 = -5;
        goto LAB_ram_02e678aa;
      }
      *(undefined4 *)(iVar7 + 0x28) = 0xfffffff5;
      iVar2 = (**(code **)(iVar1 + 4))(piVar3,param_2,*(undefined4 *)(iVar6 + 0xe8),param_4);
      if (iVar2 == -0xb) {
        while (*(int *)(iVar7 + 0x28) == -0xb) {
          FUN_ram_02e68bd6(iVar7 + 0x1c);
        }
        iVar2 = *(int *)(iVar7 + 0x28);
      }
      if (iVar2 != 0) goto LAB_ram_02e678aa;
      if (*(int *)(iVar6 + 0xf0) == 0) {
        iVar2 = -0x16;
        goto LAB_ram_02e678aa;
      }
      param_4 = param_4 + 1;
      param_2 = param_2 + *(int *)(iVar6 + 0xe8);
    }
    iVar2 = 0;
LAB_ram_02e678aa:
    *(undefined4 *)(iVar7 + 0x30) = 0;
    FUN_ram_02e68be4(iVar7 + 0x14);
  }
  FUN_ram_02e68bbe(iVar7);
  FUN_ram_02e688a6();
  *param_3 = *param_3 - iVar4;
  return iVar2;
}
