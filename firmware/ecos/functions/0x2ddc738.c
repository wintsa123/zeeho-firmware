// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x2e8，返回处理结果。
// 名称：FUN_ram_02ddc738
// 地址：0x2ddc738
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02ddc738(int param_1)

{
  int unaff_gp;

  return param_1 + *(int *)(unaff_gp + 0x2e8);
}
