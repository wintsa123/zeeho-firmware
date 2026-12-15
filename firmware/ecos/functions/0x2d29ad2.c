// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c，读写参数对象字段。
// 名称：FUN_ram_02d29ad2
// 地址：0x2d29ad2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d29ad2(undefined4 param_1)

{
  int unaff_gp;

  *(undefined4 *)(unaff_gp + -0x2044c) = 1;
  *(undefined4 *)(unaff_gp + -0x20448) = 3;
  *(undefined4 *)(unaff_gp + -0x20434) = param_1;
  *(undefined4 *)(unaff_gp + -0x20444) = 0;
  *(undefined4 *)(unaff_gp + -0x20440) = 0;
  *(undefined4 *)(unaff_gp + -0x2043c) = 0;
  *(undefined4 *)(unaff_gp + -0x20438) = 0;
  *(undefined4 *)(unaff_gp + -0x20430) = 0;
  *(undefined4 *)(unaff_gp + -0x2042c) = 0xff;
  FUN_ram_02d10b6c(unaff_gp + -0x20420,0,0x2c);
  return;
}
