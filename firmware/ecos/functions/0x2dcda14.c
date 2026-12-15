// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x2c0、0x2c4。
// 名称：FUN_ram_02dcda14
// 地址：0x2dcda14
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dcda14(void)

{
  int unaff_gp;

  *(undefined4 *)(unaff_gp + 0x2c0) = 0;
  *(undefined4 *)(unaff_gp + 0x2c4) = 0;
  return;
}
