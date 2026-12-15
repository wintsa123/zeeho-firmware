// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1a24、0x40d、0x19e8。
// 名称：FUN_ram_02da386e
// 地址：0x2da386e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da386e(void)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x1a24) != 0) {
    *(undefined1 *)(*(int *)(unaff_gp + -0x1a24) + 0x40d) = 0;
  }
  if (*(int *)(unaff_gp + -0x19e8) != 0) {
    *(undefined1 *)(*(int *)(unaff_gp + -0x19e8) + 0x40d) = 0;
  }
  *(undefined1 *)(unaff_gp + -0x1e370) = 0;
  *(undefined1 *)(unaff_gp + -0x1e321) = 0;
  return;
}
