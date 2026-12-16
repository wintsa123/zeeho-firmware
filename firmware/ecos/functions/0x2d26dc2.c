// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x20458、0x140、0x20474，返回处理结果。
// 名称：FUN_ram_02d26dc2
// 地址：0x2d26dc2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d26dc2(void)

{
  int unaff_gp;

  if (((*(uint *)(*(int *)(unaff_gp + -0x20458) + 0xc) & 0x140) == 0x140) &&
     ((*(uint *)(*(int *)(unaff_gp + -0x20474) + 0x78) & 0x88) == 0x80)) {
    return 0xc;
  }
  return 8;
}
