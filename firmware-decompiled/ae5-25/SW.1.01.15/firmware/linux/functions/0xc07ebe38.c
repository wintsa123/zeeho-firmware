// 功能：功能未能确认；可见对 regmap_debugfs_initcall 的调用。
// 名称：regmap_initcall
// 地址：0xc07ebe38
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 regmap_initcall(void)

{
  regmap_debugfs_initcall();
  return 0;
}
