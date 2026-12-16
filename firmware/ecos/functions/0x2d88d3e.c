// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d832f6，操作全局量 LAB_ram_02d88db2，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d88d3e
// 地址：0x2d88d3e
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d88d3e(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_gp;

  iVar3 = *(int *)(param_1 + 0xc);
  iVar5 = *(int *)(iVar3 + 0x174);
  iVar4 = *(int *)(param_1 + 8);
  if (*(int *)(iVar5 + 0x18) < 0) {
    *(code **)(iVar3 + 8) = FUN_ram_02d8a2e6;
LAB_ram_02d88db2:
    bVar1 = true;
  }
  else {
    iVar2 = *(int *)(iVar5 + 0x18) - (iVar4 - *(int *)(param_1 + 4));
    *(int *)(iVar5 + 0x18) = iVar2;
    if (iVar2 < 0) {
      *(int *)(param_1 + 8) = iVar2 + iVar4;
    }
    do {
      iVar2 = FUN_ram_02d832f6();
      if (iVar2 != 0) goto LAB_ram_02d88db2;
      iVar2 = (*(code *)**(undefined4 **)(unaff_gp + -0x1e1a8))
                        (param_1,(code *)**(undefined4 **)(unaff_gp + -0x1e1a8));
    } while (iVar2 != 0);
    iVar2 = *(int *)(param_1 + 8);
    iVar5 = *(int *)(iVar5 + 0x18);
    *(int *)(param_1 + 4) = iVar2;
    *(int *)(param_1 + 8) = iVar4;
    bVar1 = false;
    if (iVar5 < 1) {
      *(code **)(iVar3 + 8) = FUN_ram_02d8a2e6;
      return iVar2 < iVar4;
    }
  }
  return bVar1;
}
