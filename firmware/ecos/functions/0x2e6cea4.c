// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x3880，返回处理结果。
// 名称：FUN_ram_02e6cea4
// 地址：0x2e6cea4
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e6cea4(void)

{
  int unaff_gp;

  return *(int *)(unaff_gp + 0x3880) + 0xa0;
}
