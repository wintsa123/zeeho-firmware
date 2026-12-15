// 功能：按索引查找步长 0x28 的记录，索引大于等于 9 时向调用方写回空指针。
// 名称：FUN_08013440
// 地址：0x8013440
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08013440(uint param_1,int *param_2)

{
  int iVar1;

  if (param_1 < 9) {
    iVar1 = *_DAT_20000734 + param_1 * 0x28;
  }
  else {
    iVar1 = 0;
  }
  *param_2 = iVar1;
  return;
}
