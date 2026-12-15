// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19e18，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00f19e40
// 地址：0xf19e40
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f19e40(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r9;

  if (param_1 == 0) {
    uVar2 = 1;
  }
  else {
    if ((int)param_1 < 0) {
      return -1;
    }
    if (2 < (int)param_1) {
      return -1;
    }
    uVar2 = 2;
  }
  iVar3 = FUN_00f19e18(uVar2);
  if (iVar3 == 0) {
    return -1;
  }
  if ((iVar3 == 0) || (2 < param_1)) {
    return -1;
  }
  iVar1 = 0;
  if ((*(code **)(iVar3 + 0x18) != (code *)0x0) &&
     (iVar1 = (**(code **)(iVar3 + 0x18))(), iVar1 < 0)) {
    return iVar1;
  }
  *(int *)(param_1 * 4 + 0xf979cc) = iVar3;
  if (param_1 == 0) {
    *(undefined4 *)(*(int *)(unaff_r9 + 0x54) + 4) = *(undefined4 *)(iVar3 + 0x2c);
    *(undefined4 *)(*(int *)(unaff_r9 + 0x54) + 8) = *(undefined4 *)(iVar3 + 0x28);
    return iVar1;
  }
  if (param_1 == 1) {
    *(undefined4 *)(*(int *)(unaff_r9 + 0x54) + 0xc) = *(undefined4 *)(iVar3 + 0x20);
    *(undefined4 *)(*(int *)(unaff_r9 + 0x54) + 0x10) = *(undefined4 *)(iVar3 + 0x24);
    *(code **)(*(int *)(unaff_r9 + 0x54) + 0x14) = FUN_00f19ce4;
    return iVar1;
  }
  return iVar1;
}
