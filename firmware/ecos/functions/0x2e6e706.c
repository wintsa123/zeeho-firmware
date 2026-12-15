// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e68ba6、FUN_ram_02e6e6ca、FUN_ram_02e68bbe，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e6e706
// 地址：0x2e6e706
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6e706(int param_1)

{
  short sVar1;
  int unaff_gp;

  FUN_ram_02e68ba6(unaff_gp + 0x6d10);
  sVar1 = *(short *)(param_1 + 4) + -1;
  *(short *)(param_1 + 4) = sVar1;
  if (sVar1 == 0) {
    FUN_ram_02e6e6ca(param_1);
  }
  FUN_ram_02e68bbe(unaff_gp + 0x6d10);
  return;
}
