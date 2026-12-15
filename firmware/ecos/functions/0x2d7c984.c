// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1a44。
// 名称：FUN_ram_02d7c984
// 地址：0x2d7c984
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d7c984(void)

{
  int unaff_gp;

  *(int *)(unaff_gp + -0x1a44) = *(int *)(unaff_gp + -0x1a44) + -1;
  return;
}
