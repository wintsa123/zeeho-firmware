// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x5f34、0x1e634、0x1e5f8，返回处理结果。
// 名称：FUN_ram_02e6db5a
// 地址：0x2e6db5a
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02e6db5a(void)

{
  uint uVar1;
  int unaff_gp;

  uVar1 = 0;
  if (*(int *)(unaff_gp + 0x5f34) != 0) {
    uVar1 = *(uint *)(*(int *)(unaff_gp + -0x1e634 + *(int *)(unaff_gp + -0x1e5f8) * 0xc) + 4) >> 1
            & 1;
  }
  return uVar1;
}
