// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x1e014、0x1e339，返回处理结果。
// 名称：FUN_ram_02d8b3da
// 地址：0x2d8b3da
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d8b3da(void)

{
  bool bVar1;
  int unaff_gp;

  bVar1 = false;
  if (*(int *)(unaff_gp + -0x1e014) != 0) {
    bVar1 = 5 < *(byte *)(unaff_gp + -0x1e339);
  }
  return bVar1;
}
