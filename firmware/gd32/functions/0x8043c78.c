// 功能：清除等待标志 0x2000e610 并保存当前计时值。
// 名称：FUN_08043c78
// 地址：0x8043c78
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08043c78(void)

{
  DAT_2000e610 = 0;
  _DAT_2000e614 = FUN_0803e578();
  return;
}
