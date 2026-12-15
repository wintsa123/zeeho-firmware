// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1854、0x1e0d8，返回处理结果，反编译提示：通过 unaff_gp + -0x1854 处的函数指针间接调用。
// 名称：FUN_ram_02da3cb8
// 地址：0x2da3cb8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02da3cb8(int param_1)

{
  int unaff_gp;

  (**(code **)(unaff_gp + -0x1854))(param_1 + *(int *)(unaff_gp + -0x1e0d8));
  return 1;
}
