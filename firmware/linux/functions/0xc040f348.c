// 功能：CPU 初始化入口：调用架构初始化钩子 DAT_c078d008 并返回固定值（含 BUG 异常路径）
// 名称：cpu_init
// 地址：0xc040f348
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 cpu_init(void)

{
  (*DAT_c078d008)();
  return 0xd7000000db;
}
