// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0x80000000、0x7fffff、0xfbffffff，返回处理结果。
// 名称：FUN_ram_02d12bec
// 地址：0x2d12bec
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d12bec(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  if (param_1 == 0) {
    return 0;
  }
  iVar1 = 0;
  for (uVar3 = param_1; (uVar3 & 0x80000000) == 0; uVar3 = uVar3 << 1 | 1) {
    iVar1 = iVar1 + 1;
  }
  uVar3 = 0x9e - iVar1;
  if ((int)uVar3 < 0x97) {
    if (8 < iVar1) {
      param_1 = param_1 << (iVar1 - 8U & 0x1f);
    }
    return param_1 & 0x7fffff | (uVar3 & 0xff) << 0x17;
  }
  if (0x99 < (int)uVar3) {
    param_1 = (uint)(param_1 << (iVar1 + 0x1bU & 0x1f) != 0) | param_1 >> (5U - iVar1 & 0x1f);
  }
  if (5 < iVar1) {
    param_1 = param_1 << (iVar1 - 5U & 0x1f);
  }
  uVar2 = param_1 & 0xfbffffff;
  if (((param_1 & 7) != 0) && ((param_1 & 0xf) != 4)) {
    uVar2 = uVar2 + 4;
  }
  if ((uVar2 >> 0x1a & 1) != 0) {
    uVar2 = uVar2 & 0xfbffffff;
    uVar3 = 0x9f - iVar1;
  }
  return (uVar2 & 0x3ffffff) >> 3 | (uVar3 & 0xff) << 0x17;
}
