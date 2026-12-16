// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xa31，返回处理结果。
// 名称：FUN_ram_02e3be62
// 地址：0x2e3be62
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e3be62(int param_1,undefined1 *param_2)

{
  int unaff_gp;

  *param_2 = *(undefined1 *)(unaff_gp + param_1 * 0x18 + 0xa31);
  return 0;
}
