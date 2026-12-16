// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xf48、0xf44。
// 名称：FUN_ram_02e40c7a
// 地址：0x2e40c7a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e40c7a(int param_1)

{
  int unaff_gp;

  *(int *)(unaff_gp + 0xf48) = param_1;
  *(int *)(unaff_gp + 0xf44) = param_1 + 0x80;
  return;
}
