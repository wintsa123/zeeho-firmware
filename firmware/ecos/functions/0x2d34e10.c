// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0x80000000、0x8000、0x3c3c，返回处理结果。
// 名称：FUN_ram_02d34e10
// 地址：0x2d34e10
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d34e10(uint param_1)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;

  iVar1 = 0;
  for (uVar2 = param_1; (uVar2 & 0x80000000) == 0; uVar2 = uVar2 << 1 | 1) {
    iVar1 = iVar1 + 1;
  }
  iVar1 = -iVar1;
  iVar6 = iVar1 + 0x1f;
  if (iVar6 < 0x10) {
    sVar4 = (short)(param_1 << (0xfU - iVar6 & 0x1f));
  }
  else {
    sVar4 = (short)((int)param_1 >> (iVar1 + 0x10U & 0x1f));
  }
  iVar5 = (int)(short)(sVar4 + -0x8000);
  sVar3 = (short)(iVar5 * -0x3c3c >> 0xf);
  sVar4 = sVar3 + 0x7878;
  sVar4 = sVar4 - (short)((int)(short)(sVar3 + -0x788 + (short)(sVar4 * iVar5 >> 0xf)) * (int)sVar4
                         >> 0xf);
  iVar5 = (int)(short)((sVar4 + -1) -
                      (short)((int)sVar4 *
                              (int)(short)(sVar4 + -0x8000 + (short)(sVar4 * iVar5 >> 0xf)) >> 0xf))
  ;
  if (iVar6 < 0x11) {
    return iVar5 << (0x10U - iVar6 & 0x1f);
  }
  return iVar5 >> (iVar1 + 0xfU & 0x1f);
}
