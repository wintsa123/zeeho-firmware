// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d590ce，读写参数对象字段。
// 名称：FUN_ram_02d60138
// 地址：0x2d60138
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d60138(void)

{
  int unaff_gp;

  *(undefined4 *)(unaff_gp + -0x25a8) = 0;
  *(undefined4 *)(unaff_gp + -0x25ac) = 0;
  *(undefined4 *)(unaff_gp + -0x25b0) = 0;
  FUN_ram_02d590ce();
  return;
}
