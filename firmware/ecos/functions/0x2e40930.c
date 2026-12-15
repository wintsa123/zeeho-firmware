// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xf2c、0xf2d、0xf37，返回处理结果。
// 名称：FUN_ram_02e40930
// 地址：0x2e40930
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e40930(void)

{
  int unaff_gp;

  *(undefined1 *)(unaff_gp + 0xf2c) = 0x10;
  *(undefined1 *)(unaff_gp + 0xf2d) = 3;
  *(undefined1 *)(unaff_gp + 0xf37) = 0x2c;
  *(undefined1 *)(unaff_gp + 0xf38) = 0x2c;
  *(undefined1 *)(unaff_gp + 0xf39) = 0x2c;
  *(undefined1 *)(unaff_gp + 0xf2e) = 1;
  *(undefined1 *)(unaff_gp + 0xf34) = 0x94;
  *(undefined1 *)(unaff_gp + 0xf2f) = 1;
  *(undefined1 *)(unaff_gp + 0xf35) = 0x94;
  *(undefined1 *)(unaff_gp + 0xf30) = 1;
  *(undefined1 *)(unaff_gp + 0xf36) = 0x94;
  *(undefined1 *)(unaff_gp + 0xe9d) = 10;
  *(undefined1 *)(unaff_gp + -0x1ecee) = 1;
  return 0;
}
