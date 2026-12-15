// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8967e、FUN_ram_02d8966a，操作全局量 LAB_ram_02d8972e、LAB_ram_02d88480，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d89690
// 地址：0x2d89690
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d89690(int *param_1)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  iVar8 = param_1[3];
  iVar4 = param_1[1];
  iVar3 = *(int *)(iVar8 + 0x174);
  iVar9 = param_1[2];
  iVar7 = *(int *)(iVar8 + 0x164);
  iVar6 = *(short *)(iVar3 + 0x10) - iVar4;
  for (; iVar5 = iVar6 + iVar4, iVar5 < 2; iVar4 = iVar4 + 1) {
    if (iVar9 <= iVar4) {
      *(short *)(iVar3 + 0x10) = (short)iVar5;
      param_1[1] = iVar4;
      return 0;
    }
    *(undefined1 *)(iVar5 + iVar3 + 0x38) = *(undefined1 *)(*param_1 + iVar4);
  }
  param_1[1] = iVar4;
  uVar1 = (uint)CONCAT11(*(undefined1 *)(iVar3 + 0x38),*(undefined1 *)(iVar3 + 0x39));
  if (uVar1 < 0x914) {
    *(uint *)(iVar3 + 0x18) = uVar1;
    if (*(char *)(iVar3 + 8) == -0x41) {
      iVar3 = FUN_ram_02d8967e();
      if ((iVar3 != 0) || (iVar3 = FUN_ram_02d8966a(), iVar3 != 0)) {
        pcVar2 = FUN_ram_02d8851a;
        goto LAB_ram_02d8972e;
      }
    }
    else if ((iVar7 != 0) && (*(char *)(iVar3 + 8) == -0x44)) {
      *(undefined2 *)(iVar3 + 0x10) = 0;
      pcVar2 = FUN_ram_02d88696;
      goto LAB_ram_02d8972e;
    }
    pcVar2 = (code *)&LAB_ram_02d88480;
  }
  else {
    pcVar2 = FUN_ram_02d8a2e6;
  }
LAB_ram_02d8972e:
  *(code **)(iVar8 + 8) = pcVar2;
  return 1;
}
