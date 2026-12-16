// 功能：regmap 的 initcall 包装：调用 regmap_debugfs_initcall 完成 regmap debugfs 初始化后返回 0。
// 名称：regmap_initcall
// 地址：0xc07ebe38
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 regmap_initcall(void)

{
  regmap_debugfs_initcall();
  return 0;
}
