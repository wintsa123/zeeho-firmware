// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x1e38d，返回处理结果。
// 名称：FUN_ram_02d832f6
// 地址：0x2d832f6
// 组件：eCos
// 反编译器：Ghidra 12.2

byte FUN_ram_02d832f6(void)

{
  int unaff_gp;

  return *(byte *)(unaff_gp + -0x1e38d) >> 1 & 1;
}
