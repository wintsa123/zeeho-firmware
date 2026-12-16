// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x7ad6。
// 名称：FUN_ram_02d74210
// 地址：0x2d74210
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d74210(undefined1 param_1)

{
  int unaff_gp;

  *(undefined1 *)(unaff_gp + 0x7ad6) = param_1;
  return;
}
