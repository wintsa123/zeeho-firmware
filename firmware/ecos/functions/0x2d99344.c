// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x1e160。
// 名称：FUN_ram_02d99344
// 地址：0x2d99344
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d99344(int param_1,undefined4 param_2)

{
  int unaff_gp;

  *(undefined4 *)(*(int *)(unaff_gp + -0x1e160) + (param_1 / 4) * 4) = param_2;
  return;
}
