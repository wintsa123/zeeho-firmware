// 功能：状态 1 下把超时截止值更新为当前节拍加 5000。
// 名称：FUN_08040044
// 地址：0x8040044
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08040044(void)

{
  if (DAT_2000e50c == '\x01') {
    _DAT_2000e510 = FUN_0803e584();
    _DAT_2000e510 = _DAT_2000e510 + 5000;
  }
  return;
}
