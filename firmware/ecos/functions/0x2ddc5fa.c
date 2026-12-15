// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x2e4。
// 名称：FUN_ram_02ddc5fa
// 地址：0x2ddc5fa
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02ddc5fa(undefined4 param_1)

{
  int unaff_gp;

  *(undefined4 *)(unaff_gp + 0x2e4) = param_1;
  return;
}
