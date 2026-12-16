// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b50，操作全局量 LAB_ram_02d75114，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d750b6
// 地址：0x2d750b6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d750b6(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  int unaff_gp;

  for (piVar2 = (int *)(unaff_gp + -0x1e4b0); piVar2 != (int *)(unaff_gp + -0x1e390);
      piVar2 = piVar2 + 8) {
    if (((*piVar2 != 0) && (piVar2[4] != 0)) && (iVar1 = FUN_ram_02d10b50(param_1), iVar1 == 0))
    goto LAB_ram_02d75114;
  }
  piVar2 = (int *)(unaff_gp + -0x1e4b0);
  while( true ) {
    if (piVar2 == (int *)(unaff_gp + -0x1e390)) {
      *param_2 = 0;
      return 0x13;
    }
    if (((*piVar2 != 0) && (piVar2[4] != 0)) &&
       (iVar1 = FUN_ram_02d10b50(param_1,piVar2[2]), iVar1 == 0)) break;
    piVar2 = piVar2 + 8;
  }
LAB_ram_02d75114:
  *param_2 = piVar2;
  return 0;
}
