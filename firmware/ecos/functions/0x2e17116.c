// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1ff5c、0x1ff60、0x1ff64，返回处理结果。
// 名称：FUN_ram_02e17116
// 地址：0x2e17116
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e17116(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_gp;

  *(undefined4 *)(unaff_gp + 0x1ff5c) = param_1;
  *(undefined4 *)(unaff_gp + 0x1ff60) = param_2;
  *(undefined4 *)(unaff_gp + 0x1ff64) = param_3;
  return 0;
}
