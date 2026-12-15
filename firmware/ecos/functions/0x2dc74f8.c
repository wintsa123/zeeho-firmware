// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e393e4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dc74f8
// 地址：0x2dc74f8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc74f8(void)

{
  int unaff_gp;

  *(undefined1 *)(unaff_gp + -0xaa8) = 0;
  if ((((*(ushort *)(unaff_gp + -0xa68) & 0x4000) == 0) &&
      (*(undefined1 *)(unaff_gp + -0xa6a) = 0, *(int *)(unaff_gp + -0xa98) != 0)) &&
     (*(int *)(unaff_gp + -0xab4) != 0)) {
    FUN_ram_02e393e4(*(int *)(unaff_gp + -0xab4),1);
    return;
  }
  return;
}
