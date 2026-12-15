// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x2990。
// 名称：FUN_ram_02d2b4b2
// 地址：0x2d2b4b2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2b4b2(int param_1)

{
  int unaff_gp;

  *(uint *)(unaff_gp + -0x2990) = (uint)(param_1 != 0);
  return;
}
