// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x2558，返回处理结果。
// 名称：FUN_ram_02d63dca
// 地址：0x2d63dca
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d63dca(void)

{
  bool bVar1;
  int unaff_gp;

  bVar1 = false;
  if (*(char *)(*(int *)(unaff_gp + -0x2558) + 0xb4) == '\x03') {
    bVar1 = *(int *)(*(int *)(unaff_gp + -0x2558) + 0xc0) != 0;
  }
  return bVar1;
}
