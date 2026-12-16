// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0x80000000、0x1fffffff、0xffff，返回处理结果。
// 名称：FUN_ram_02d3ba42
// 地址：0x2d3ba42
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d3ba42(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;

  uVar4 = param_1 * (uint)(-1 < param_1) | -param_1 * (uint)(param_1 < 0);
  if (uVar4 == 0) {
    iVar2 = 0x20;
  }
  else {
    iVar2 = 0;
    for (; (uVar4 & 0x80000000) == 0; uVar4 = uVar4 << 1 | 1) {
      iVar2 = iVar2 + 1;
    }
  }
  uVar4 = param_1 << (iVar2 - 1U & 0x1f);
  iVar7 = (int)uVar4 >> 0x10;
  iVar1 = 0x1fffffff / iVar7;
  iVar6 = (int)(short)iVar1;
  uVar3 = (((int)((uVar4 & 0xffff) * iVar6) >> 0x10) + iVar7 * iVar6) * -8;
  uVar4 = (0x3e - iVar2) - param_2;
  iVar2 = ((int)((uVar3 & 0xffff) * iVar6) >> 0x10) + ((int)uVar3 >> 0x10) * iVar6 + iVar1 * 0x10000
          + uVar3 * ((iVar1 >> 0xf) + 1 >> 1);
  if (0 < (int)uVar4) {
    if ((int)uVar4 < 0x20) {
      return iVar2 >> (uVar4 & 0x1f);
    }
    return 0;
  }
  uVar4 = -uVar4;
  uVar5 = -0x80000000 >> (uVar4 & 0x1f);
  uVar3 = 0x7fffffff >> (uVar4 & 0x1f);
  if ((int)uVar3 < (int)uVar5) {
    if ((int)uVar5 < iVar2) {
      uVar3 = uVar5;
    }
    else {
      uVar3 = iVar2 * (uint)((int)uVar3 <= iVar2) | uVar3 * (iVar2 < (int)uVar3);
    }
  }
  else if (iVar2 <= (int)uVar3) {
    uVar3 = iVar2 * (uint)((int)uVar5 <= iVar2) | uVar5 * (iVar2 < (int)uVar5);
  }
  return uVar3 << (uVar4 & 0x1f);
}
