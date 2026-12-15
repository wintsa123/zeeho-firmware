// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x20450、0x2044c。
// 名称：FUN_ram_02d29b08
// 地址：0x2d29b08
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d29b08(int param_1)

{
  int unaff_gp;

  if (param_1 == 0) {
    *(undefined4 *)(unaff_gp + -0x20450) = 0;
    *(undefined4 *)(unaff_gp + -0x2044c) = 1;
    return;
  }
  *(undefined4 *)(unaff_gp + -0x20450) = 1;
  return;
}
