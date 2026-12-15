// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0x80000000、0x1fffffff、0xffff，返回处理结果。
// 名称：FUN_ram_02d3b660
// 地址：0x2d3b660
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d3b660(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  uVar5 = param_1 * (uint)(-1 < param_1) | -param_1 * (uint)(param_1 < 0);
  if (uVar5 == 0) {
    iVar2 = 0x20;
  }
  else {
    iVar2 = 0;
    for (; (uVar5 & 0x80000000) == 0; uVar5 = uVar5 << 1 | 1) {
      iVar2 = iVar2 + 1;
    }
  }
  uVar4 = param_1 << (iVar2 - 1U & 0x1f);
  uVar5 = param_2 * (uint)(-1 < param_2) | -param_2 * (uint)(param_2 < 0);
  if (uVar5 == 0) {
    iVar1 = 0x20;
  }
  else {
    iVar1 = 0;
    for (; (uVar5 & 0x80000000) == 0; uVar5 = uVar5 << 1 | 1) {
      iVar1 = iVar1 + 1;
    }
  }
  param_2 = param_2 << (iVar1 - 1U & 0x1f);
  iVar6 = (int)(short)(0x1fffffff / (param_2 >> 0x10));
  iVar3 = ((int)((uVar4 & 0xffff) * iVar6) >> 0x10) + ((int)uVar4 >> 0x10) * iVar6;
  uVar4 = uVar4 + (int)((ulonglong)((longlong)param_2 * (longlong)iVar3) >> 0x20) * -8;
  uVar5 = (iVar2 - (iVar1 - 1U)) + 0xe;
  iVar3 = iVar3 + ((int)((uVar4 & 0xffff) * iVar6) >> 0x10) + ((int)uVar4 >> 0x10) * iVar6;
  if (-1 < (int)uVar5) {
    if ((int)uVar5 < 0x20) {
      return iVar3 >> (uVar5 & 0x1f);
    }
    return 0;
  }
  uVar5 = -uVar5;
  uVar4 = 0x7fffffff >> (uVar5 & 0x1f);
  if (iVar3 <= (int)uVar4) {
    iVar2 = -0x80000000 >> (uVar5 & 0x1f);
    uVar4 = iVar3 * (uint)(iVar2 <= iVar3) | iVar2 * (uint)(iVar3 < iVar2);
  }
  return uVar4 << (uVar5 & 0x1f);
}
