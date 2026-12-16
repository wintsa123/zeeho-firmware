// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1f724，返回处理结果。
// 名称：FUN_ram_02ddc0a6
// 地址：0x2ddc0a6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02ddc0a6(undefined4 param_1)

{
  int unaff_gp;

  *(undefined4 *)(unaff_gp + 0x1f724) = param_1;
  return 0;
}
