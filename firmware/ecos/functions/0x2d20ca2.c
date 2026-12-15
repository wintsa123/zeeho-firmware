// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x6b80，返回处理结果。
// 名称：FUN_ram_02d20ca2
// 地址：0x2d20ca2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d20ca2(undefined4 *param_1)

{
  int unaff_gp;

  *param_1 = *(undefined4 *)(unaff_gp + -0x6b80);
  return 0;
}
