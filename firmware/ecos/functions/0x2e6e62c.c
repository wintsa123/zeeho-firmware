// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e68ba6、FUN_ram_02e68bbe，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e6e62c
// 地址：0x2e6e62c
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02e6e62c(int param_1)

{
  uint uVar1;
  int unaff_gp;

  FUN_ram_02e68ba6(unaff_gp + 0x6d10);
  uVar1 = *(uint *)(unaff_gp + 0x6510 + param_1 * 4);
  if (uVar1 < 2) {
    uVar1 = 0;
  }
  else {
    *(short *)(uVar1 + 4) = *(short *)(uVar1 + 4) + 1;
  }
  FUN_ram_02e68bbe(unaff_gp + 0x6d10);
  return uVar1;
}
