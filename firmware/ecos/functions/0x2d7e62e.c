// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02ddc03a，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d7e62e
// 地址：0x2d7e62e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7e62e(void)

{
  int unaff_gp;

  if (((*(uint *)(unaff_gp + 0x1f710) & 6) == 6) && (-1 < (int)*(uint *)(unaff_gp + 0x1f710))) {
    FUN_ram_02ddc03a();
    return 9;
  }
  FUN_ram_02ddc03a(1);
  return 1;
}
