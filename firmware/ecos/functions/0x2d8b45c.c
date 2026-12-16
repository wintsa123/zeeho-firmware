// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1a38、0x2d2c8。
// 名称：FUN_ram_02d8b45c
// 地址：0x2d8b45c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d8b45c(int param_1)

{
  int *piVar1;
  int unaff_gp;

  piVar1 = (int *)(*(int *)(*(int *)(*(int *)(unaff_gp + -0x1a38) + 0xbc) + 0x10) + 0x2d2c8);
  *piVar1 = param_1 + *piVar1;
  return;
}
