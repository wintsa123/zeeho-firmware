// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6e2b4、FUN_ram_02e6e2ca、FUN_ram_02e6cea4、FUN_ram_02d10b50、FUN_ram_02e66fbe，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_ram_02e6710e
// 地址：0x2e6710e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e6710e(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int unaff_gp;

  FUN_ram_02e6e2b4();
  piVar3 = (int *)(unaff_gp + -0x1e4b0);
  while( true ) {
    if ((piVar3 == (int *)(unaff_gp + -0x1e390)) || (0xff < (int)piVar3 - (unaff_gp + -0x1e4b0))) {
      FUN_ram_02e6e2ca();
      puVar2 = (undefined4 *)FUN_ram_02e6cea4();
      *puVar2 = 0x16;
      return 0xffffffff;
    }
    if (((*piVar3 != 0) && (piVar3[4] != 0)) && (iVar1 = FUN_ram_02d10b50(param_1), iVar1 == 0))
    break;
    piVar3 = piVar3 + 8;
  }
  FUN_ram_02e66fbe(piVar3,*(undefined4 *)(piVar3[5] + 8));
  iVar1 = (**(code **)(piVar3[5] + 0x10))(piVar3,*(code **)(piVar3[5] + 0x10));
  FUN_ram_02e67004(piVar3,*(undefined4 *)(piVar3[5] + 8));
  if (iVar1 == 0) {
    piVar3[4] = 0;
    *piVar3 = 0;
  }
  FUN_ram_02e6e2ca();
  if (iVar1 == 0) {
    return 0;
  }
  piVar3 = (int *)FUN_ram_02e6cea4();
  *piVar3 = iVar1;
  return 0xffffffff;
}
