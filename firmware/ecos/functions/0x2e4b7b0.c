// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_ram_02eb9208，根据条件分支处理，包含循环遍历，使用常量 0xffff。
// 名称：FUN_ram_02e4b7b0
// 地址：0x2e4b7b0
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02e4b7b0(uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  uVar1 = 0;
  do {
    uVar3 = uVar1;
    uVar5 = (&DAT_ram_02eb9208)[uVar3];
    uVar4 = uVar3 & 0xffff;
    if (param_1 < uVar5) break;
    if (uVar3 == 0x3e) {
      uVar4 = 0x3e;
      break;
    }
    if (param_1 == uVar5) {
      return uVar4;
    }
    uVar1 = uVar3 + 1;
  } while (uVar5 < param_1);
  uVar1 = uVar4 - 1 & 0xffff;
  if (0x3c < uVar1) {
    return uVar1;
  }
  iVar2 = param_1 - (&DAT_ram_02eb9208)[uVar3 - 1];
  iVar6 = param_1 - uVar5;
  if ((int)(iVar6 * (uint)(-1 < iVar6) | -iVar6 * (uint)(iVar6 < 0)) <=
      (int)(iVar2 * (uint)(-1 < iVar2) | -iVar2 * (uint)(iVar2 < 0))) {
    uVar1 = uVar4;
  }
  return uVar1;
}
