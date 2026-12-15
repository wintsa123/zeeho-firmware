// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1ed90、0x1ed8e。
// 名称：FUN_ram_02e32046
// 地址：0x2e32046
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e32046(undefined2 param_1,undefined2 param_2)

{
  int unaff_gp;

  *(undefined2 *)(unaff_gp + -0x1ed90) = param_1;
  *(undefined2 *)(unaff_gp + -0x1ed8e) = param_2;
  return;
}
