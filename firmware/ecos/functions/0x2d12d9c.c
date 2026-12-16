// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02d12ea0、LAB_ram_02d12dc0，根据条件分支处理，包含循环遍历，使用常量 0x80000000、0x7fffff、0xfbffffff。
// 名称：FUN_ram_02d12d9c
// 地址：0x2d12d9c
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d12d9c(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;

  if (param_2 == 0 && param_1 == 0) {
    iVar3 = 0;
    uVar5 = 0;
    param_1 = 0;
    goto LAB_ram_02d12ea0;
  }
  iVar3 = -((int)param_2 >> 0x1f);
  if (iVar3 != 0) {
    param_1 = -param_1;
    param_2 = -(uint)(param_1 != 0) - param_2;
  }
  if (param_2 == 0) {
    iVar1 = 0;
    for (uVar5 = param_1; (uVar5 & 0x80000000) == 0; uVar5 = uVar5 << 1 | 1) {
      iVar1 = iVar1 + 1;
    }
    uVar5 = 0x9e - iVar1;
    iVar6 = iVar1 + 0x20;
    if ((int)uVar5 < 0x97) {
      if (iVar6 < 0x29) {
        param_1 = param_1 & 0x7fffff;
        uVar5 = uVar5 & 0xff;
      }
      else {
        param_1 = param_1 << (iVar1 - 8U & 0x1f) & 0x7fffff;
        uVar5 = uVar5 & 0xff;
      }
      goto LAB_ram_02d12ea0;
    }
    if (0x99 < (int)uVar5) goto LAB_ram_02d12dc0;
    if (0x25 < iVar6) {
      uVar2 = iVar1 - 5;
      goto LAB_ram_02d12e24;
    }
  }
  else {
    iVar6 = 0;
    for (uVar5 = param_2; (uVar5 & 0x80000000) == 0; uVar5 = uVar5 << 1 | 1) {
      iVar6 = iVar6 + 1;
    }
    uVar5 = 0xbe - iVar6;
LAB_ram_02d12dc0:
    uVar7 = iVar6 + 0x1b;
    uVar9 = 0x25 - iVar6;
    uVar8 = param_1 << (uVar7 & 0x1f);
    uVar2 = (param_1 >> 1) >> (~uVar7 & 0x1f) | param_2 << (uVar7 & 0x1f);
    if ((uVar7 & 0x20) != 0) {
      uVar2 = uVar8;
    }
    if ((uVar7 & 0x20) != 0) {
      uVar8 = 0;
    }
    param_1 = param_1 >> (uVar9 & 0x1f) | (param_2 << 1) << (~uVar9 & 0x1f);
    if ((uVar9 & 0x20) != 0) {
      param_1 = param_2 >> (uVar9 & 0x1f);
    }
    param_1 = (uVar8 != 0 || uVar2 != 0) | param_1;
    if (0x25 < iVar6) {
      uVar2 = iVar6 - 0x25;
LAB_ram_02d12e24:
      param_1 = param_1 << (uVar2 & 0x1f);
    }
  }
  bVar4 = (byte)uVar5;
  uVar5 = param_1 & 0xfbffffff;
  if (((param_1 & 7) != 0) && ((param_1 & 0xf) != 4)) {
    uVar5 = uVar5 + 4;
  }
  if ((uVar5 >> 0x1a & 1) != 0) {
    uVar5 = uVar5 & 0xfbffffff;
    bVar4 = 0xbf - (char)iVar6;
  }
  param_1 = (uVar5 & 0x3ffffff) >> 3;
  uVar5 = (uint)bVar4;
LAB_ram_02d12ea0:
  return param_1 | uVar5 << 0x17 | iVar3 << 0x1f;
}
