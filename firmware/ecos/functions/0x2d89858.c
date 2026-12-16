// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x19d4。
// 名称：FUN_ram_02d89858
// 地址：0x2d89858
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d89858(undefined4 param_1)

{
  int unaff_gp;

  *(undefined4 *)(unaff_gp + -0x19d4) = param_1;
  return;
}
