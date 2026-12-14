// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f1a278，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f56ac8
// 地址：0xf56ac8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f56ac8(int *param_1)

{
  uint uVar1;
  int iVar2;

  if (param_1 == (int *)0x0) {
    _DAT_00f9d034 = 0x16;
    return;
  }
  for (uVar1 = 1; uVar1 <= (uint)param_1[1]; uVar1 = uVar1 + 1) {
    iVar2 = *param_1 + uVar1 * 0x14;
    if (0 < *(int *)(*param_1 + uVar1 * 0x14)) {
      FUN_00f1a278(*(undefined4 *)(iVar2 + 4));
      FUN_00f1a278(*(undefined4 *)(iVar2 + 8));
    }
  }
  FUN_00f1a278(*param_1);
  *param_1 = 0;
  return;
}
