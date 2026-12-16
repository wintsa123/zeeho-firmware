// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x5f34、0x1e634、0x1e5f8，返回处理结果。
// 名称：FUN_ram_02e6dc20
// 地址：0x2e6dc20
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e6dc20(void)

{
  undefined4 uVar1;
  int unaff_gp;

  uVar1 = 0;
  if (*(int *)(unaff_gp + 0x5f34) != 0) {
    uVar1 = *(undefined4 *)(unaff_gp + -0x1e634 + *(int *)(unaff_gp + -0x1e5f8) * 0xc);
  }
  return uVar1;
}
