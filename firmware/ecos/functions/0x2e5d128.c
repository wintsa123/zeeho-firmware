// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x118e。
// 名称：FUN_ram_02e5d128
// 地址：0x2e5d128
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e5d128(undefined2 param_1)

{
  int unaff_gp;

  *(undefined2 *)(unaff_gp + 0x118e) = param_1;
  return;
}
