// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x7bc、0x7b8。
// 名称：FUN_ram_02e272c6
// 地址：0x2e272c6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e272c6(undefined4 param_1,undefined4 param_2)

{
  int unaff_gp;

  *(undefined4 *)(unaff_gp + 0x7bc) = param_1;
  *(undefined4 *)(unaff_gp + 0x7b8) = param_2;
  return;
}
