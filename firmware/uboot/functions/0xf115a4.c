// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f108b4、FUN_00f1a278，操作全局量 DAT_00f83bd0，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f115a4
// 地址：0xf115a4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f115a4(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;

  piVar3 = _DAT_00f83bd0;
  piVar4 = (int *)*_DAT_00f83bd0;
  while (piVar3 != (int *)&DAT_00f83bd0) {
    iVar1 = *piVar3;
    piVar2 = (int *)piVar3[1];
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *piVar3 = 0;
    piVar3[1] = 0;
    FUN_00f108b4(piVar3 + 4);
    FUN_00f1a278(piVar3);
    piVar3 = piVar4;
    piVar4 = (int *)*piVar4;
  }
  _DAT_00f83bd0 = (int *)&DAT_00f83bd0;
  _DAT_00f83bd4 = &DAT_00f83bd0;
  return 0;
}
