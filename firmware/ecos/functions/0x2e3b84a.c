// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x20138，返回处理结果。
// 名称：FUN_ram_02e3b84a
// 地址：0x2e3b84a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e3b84a(int param_1,undefined4 *param_2)

{
  int unaff_gp;

  *param_2 = *(undefined4 *)(unaff_gp + ((param_1 != 0) + 0xec) * 4 + 0x20138);
  return 0;
}
