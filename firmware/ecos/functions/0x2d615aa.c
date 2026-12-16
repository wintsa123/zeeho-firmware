// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d610b2，根据条件分支处理。
// 名称：FUN_ram_02d615aa
// 地址：0x2d615aa
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d615aa(void)

{
  int unaff_gp;

  if (*(char *)(*(int *)(unaff_gp + -0x1e214) + 0x8002) == '\0') {
    return;
  }
  FUN_ram_02d610b2();
  return;
}
