// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b5ec，根据条件分支处理。
// 名称：FUN_ram_02d7b910
// 地址：0x2d7b910
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d7b910(void)

{
  int unaff_gp;

  if (*(int *)(*(int *)(unaff_gp + -0x1e1f4) + 8) == 0) {
    return;
  }
  FUN_ram_02d1b5ec();
  return;
}
