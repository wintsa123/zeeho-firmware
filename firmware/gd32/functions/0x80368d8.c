// 功能：将输入的七字节时间记录按四、二、一字节拆分并复制到 RTC 缓存。
// 名称：FUN_080368d8
// 地址：0x80368d8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080368d8(undefined4 *param_1)

{
  _DAT_200003ac = *param_1;
  _DAT_200003b0 = *(undefined2 *)(param_1 + 1);
  DAT_200003b2 = *(undefined1 *)((int)param_1 + 6);
  return;
}
