// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1ac0c，返回处理结果。
// 名称：FUN_ram_02d1c74c
// 地址：0x2d1c74c
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d1c74c(void)

{
  int unaff_gp;

  return *(int *)(unaff_gp + -0x1ac0c) == 1;
}
