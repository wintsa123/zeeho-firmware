// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e3813e、FUN_ram_02e38198，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e379b0
// 地址：0x2e379b0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e379b0(uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int unaff_gp;

  if ((param_1 == (uint *)0x0) || (2 < *param_1)) {
    return 1;
  }
  FUN_ram_02e3813e();
  puVar1 = (uint *)(*(int *)(unaff_gp + 0x800) + *param_1 * 0x80);
  uVar5 = *puVar1;
  uVar3 = puVar1[1];
  uVar4 = puVar1[2];
  FUN_ram_02e38198();
  uVar2 = param_1[1];
  if (uVar2 < 3) {
    param_1[3] = uVar5 >> ((uVar2 + 1) * 4 & 0x1f) & 7;
    if (uVar2 == 0) {
      return 0;
    }
  }
  else {
    param_1[3] = uVar4 >> (uVar2 * 4 - 0xc & 0x1f) & 7;
  }
  param_1[2] = uVar3 >> (uVar2 * 2 - 2 & 0x1f) & 3;
  return 0;
}
