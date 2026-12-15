// 功能：按块索引读取 0x20005744 对应的就绪标志。
// 名称：FUN_080258f8
// 地址：0x80258f8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined1 FUN_080258f8(int param_1)

{
  return (&DAT_20005744)[param_1];
}
