// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02de9cf6
// 地址：0x2de9cf6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de9cf6(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;

  if (param_1[3] == 0 && param_1[2] == 0) {
    return 0x1a;
  }
  iVar1 = 0;
  param_1[4] = 0;
  while( true ) {
    uVar2 = param_1[2];
    if ((uVar2 == 0 && param_1[3] == 0) || (iVar1 == 4)) break;
    iVar1 = iVar1 + 1;
    param_1[4] = (uint)*(byte *)*param_1 | param_1[4] << 8;
    *param_1 = (byte *)*param_1 + 1;
    param_1[2] = uVar2 - 1;
    param_1[3] = param_1[3] + -1 + (uint)(uVar2 - 1 < uVar2);
  }
  param_1[6] = iVar1 * 8;
  param_1[7] = 0;
  param_1[4] = param_1[4] << (iVar1 * -8 + 0x20U & 0x1f);
  return 1;
}
