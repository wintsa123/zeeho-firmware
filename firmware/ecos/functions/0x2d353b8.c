// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d34cde，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_ram_02d353b8
// 地址：0x2d353b8
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d353b8(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;

  iVar2 = 0;
  for (uVar1 = param_2; (uVar1 & 0x80000000) == 0; uVar1 = uVar1 << 1 | 1) {
    iVar2 = iVar2 + 1;
  }
  iVar7 = 0;
  for (uVar1 = param_3; (uVar1 & 0x80000000) == 0; uVar1 = uVar1 << 1 | 1) {
    iVar7 = iVar7 + 1;
  }
  uVar5 = 0x11 - iVar2;
  uVar1 = 0x11 - iVar7;
  uVar6 = uVar5 + uVar1;
  if ((int)uVar5 < 1) {
    sVar3 = (short)(param_2 << (-uVar5 & 0x1f));
  }
  else {
    sVar3 = (short)((int)param_2 >> (uVar5 & 0x1f));
  }
  if ((int)uVar1 < 1) {
    sVar4 = (short)(param_3 << (-uVar1 & 0x1f));
  }
  else {
    sVar4 = (short)((int)param_3 >> (uVar1 & 0x1f));
  }
  iVar2 = (int)sVar4 * (int)sVar3 >> 0xe;
  if ((uVar6 & 1) != 0) {
    if (iVar2 < 0x8000) {
      iVar2 = iVar2 << 1;
      uVar6 = uVar6 - 1;
    }
    else {
      iVar2 = (int)sVar4 * (int)sVar3 >> 0xf;
      uVar6 = uVar6 + 1;
    }
  }
  iVar2 = FUN_ram_02d34cde(iVar2);
  iVar7 = (int)uVar6 >> 1;
  iVar2 = ((int)(iVar2 * (param_1 & 0xffff)) >> 0xf) + ((int)param_1 >> 0x10) * iVar2 * 2;
  if (iVar7 < 2) {
    iVar2 = iVar2 << (1U - iVar7 & 0x1f);
  }
  else {
    iVar2 = iVar2 >> (iVar7 - 1U & 0x1f);
  }
  if (iVar2 < 0x7fff) {
    return (int)(short)iVar2;
  }
  return 0x7fff;
}
