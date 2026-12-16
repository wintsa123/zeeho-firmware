// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d2a0a0、FUN_ram_02d2cce6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d2b28e
// 地址：0x2d2b28e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2b28e(int param_1)

{
  int iVar1;
  int unaff_gp;

  *(uint *)(unaff_gp + -0x2994) = (uint)(param_1 != 0);
  iVar1 = FUN_ram_02d2a0a0();
  if (iVar1 == 1) {
    FUN_ram_02d2cce6(param_1);
  }
  return;
}
