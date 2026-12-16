// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d9c2a4，根据条件分支处理。
// 名称：FUN_ram_02da1944
// 地址：0x2da1944
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da1944(undefined4 param_1)

{
  int iVar1;
  int unaff_gp;

  iVar1 = *(int *)(unaff_gp + -0x1a24);
  if (iVar1 == 0) {
    return;
  }
  FUN_ram_02d9c2a4(param_1,*(undefined4 *)(iVar1 + 0x3c0),90000,*(undefined4 *)(iVar1 + 0x3bc));
  return;
}
