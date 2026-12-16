// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6d484，包含循环遍历。
// 名称：FUN_ram_02e6d530
// 地址：0x2e6d530
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6d530(void)

{
  uint uVar1;
  int unaff_gp;

  for (uVar1 = 0; uVar1 < *(uint *)(unaff_gp + 0x5f14); uVar1 = uVar1 + 1) {
    FUN_ram_02e6d484(uVar1,0);
  }
  return;
}
