// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e46b16、FUN_ram_02dbeb1e、FUN_ram_02dbeb80、FUN_ram_02e46afc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d89292
// 地址：0x2d89292
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d89292(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int unaff_gp;

  uVar1 = FUN_ram_02e46b16(param_1 + 8);
  uVar2 = FUN_ram_02e46b16(param_1 + 0x13a);
  if ((1000 < uVar1) || ((uVar2 & 0x3fffffff) < uVar1)) {
    iVar3 = *(int *)(*(int *)(*(int *)(unaff_gp + -0x1a38) + 0xb8) + 0x60);
    FUN_ram_02dbeb1e(iVar3);
    FUN_ram_02dbeb80(iVar3);
    *(undefined4 *)(iVar3 + 0x4ca0) = 0;
    return;
  }
  iVar3 = param_1 + 0x1a2;
  do {
    uVar1 = FUN_ram_02e46b16(iVar3);
    if (((int)uVar1 < 0) && (uVar2 = FUN_ram_02e46b16(param_1 + 4), uVar2 < (uVar1 & 0x7fffffff))) {
      FUN_ram_02e46afc(iVar3,0x7fffffff);
    }
    iVar3 = iVar3 + 4;
  } while (iVar3 != param_1 + 0x21e);
  return;
}
