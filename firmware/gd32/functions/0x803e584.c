// 功能：调用 0x803d850 后返回系统计时计数值，供周期任务计算时间差。
// 名称：FUN_0803e584
// 地址：0x803e584
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0803e584(void)

{
  FUN_0803d850();
  return _DAT_2000e498;
}
