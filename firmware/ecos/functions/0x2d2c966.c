// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1e234、0x1e258。
// 名称：FUN_ram_02d2c966
// 地址：0x2d2c966
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2c966(undefined4 param_1,undefined4 param_2)

{
  int unaff_gp;

  *(undefined4 *)(unaff_gp + -0x1e234) = param_1;
  *(undefined4 *)(unaff_gp + -0x1e258) = param_2;
  return;
}
