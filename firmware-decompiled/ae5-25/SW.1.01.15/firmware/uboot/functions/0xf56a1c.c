// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f59054、FUN_00f1aa94，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f56a1c
// 地址：0xf56a1c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00f56a1c(uint param_1,int *param_2)

{
  int extraout_r1;
  int extraout_r1_00;
  int iVar1;

  if (param_2 == (int *)0x0) {
    _DAT_00f9d034 = 0x16;
    return false;
  }
  if (*param_2 != 0) {
    return false;
  }
  param_1 = param_1 | 1;
  while( true ) {
    iVar1 = 3;
    while (((uint)(iVar1 * iVar1) < param_1 && (FUN_00f59054(param_1,iVar1), extraout_r1_00 != 0)))
    {
      iVar1 = iVar1 + 2;
    }
    FUN_00f59054(param_1,iVar1);
    if (extraout_r1 != 0) break;
    param_1 = param_1 + 2;
  }
  param_2[1] = param_1;
  param_2[2] = 0;
  iVar1 = FUN_00f1aa94(param_1 + 1,0x14);
  *param_2 = iVar1;
  return iVar1 != 0;
}
