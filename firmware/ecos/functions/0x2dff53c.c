// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dfef6e、FUN_ram_02dff204，操作全局量 LAB_ram_02dff598，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02dff53c
// 地址：0x2dff53c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dff53c(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int unaff_gp;
  int local_34;

  iVar2 = param_1[1];
  iVar5 = param_1[3];
  iVar4 = param_1[2];
  iVar7 = *param_1;
  iVar6 = *(int *)(unaff_gp + -0x1e1b0);
  local_34 = 0;
  iVar3 = (int)*(short *)(iVar6 + 0x38);
  FUN_ram_02dfef6e(&local_34);
  iVar6 = iVar6 + 0x3a;
  if (local_34 == 1) {
    iVar1 = iVar3 - iVar2;
    for (; iVar3 < 0x1e; iVar3 = iVar3 + 1) {
      if (iVar4 <= iVar2) goto LAB_ram_02dff598;
      *(undefined1 *)(iVar6 + iVar1 + iVar2) = *(undefined1 *)(iVar7 + iVar2);
      iVar2 = iVar2 + 1;
    }
  }
  else {
    iVar1 = iVar3 - iVar2;
    for (; iVar3 < 0x1a; iVar3 = iVar3 + 1) {
      if (iVar4 <= iVar2) {
LAB_ram_02dff598:
        *(short *)(*(int *)(unaff_gp + -0x1e1b0) + 0x38) = (short)iVar3;
        return 0;
      }
      *(undefined1 *)(iVar6 + iVar1 + iVar2) = *(undefined1 *)(iVar7 + iVar2);
      iVar2 = iVar2 + 1;
    }
  }
  *(undefined2 *)(*(int *)(unaff_gp + -0x1e1b0) + 0x38) = 0;
  iVar3 = *(int *)(iVar5 + 0x650);
  if (local_34 == 1) {
    iVar3 = iVar3 + -0x1e;
  }
  else {
    iVar3 = iVar3 + -0x1a;
  }
  *(int *)(iVar5 + 0x650) = iVar3;
  param_1[1] = iVar2;
  FUN_ram_02dff204(param_1);
  **(undefined4 **)(unaff_gp + -0x1e1a8) = FUN_ram_02dfef06;
  return 1;
}
