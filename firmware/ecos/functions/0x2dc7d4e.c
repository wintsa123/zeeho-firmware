// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xa90、0xa8c、0xa84。
// 名称：FUN_ram_02dc7d4e
// 地址：0x2dc7d4e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc7d4e(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  int unaff_gp;

  uVar2 = 0;
  *(undefined4 *)(unaff_gp + -0xa90) = 0;
  iVar3 = *(int *)(unaff_gp + -0xa8c);
  uVar7 = param_1 + iVar3;
  pbVar6 = *(byte **)(unaff_gp + -0xa84);
  if (uVar7 < *(uint *)(unaff_gp + -0xa88)) {
    pbVar6 = pbVar6 + iVar3;
    while (param_1 = param_1 + -1, param_1 != -1) {
      bVar1 = *pbVar6;
      pbVar6 = pbVar6 + 1;
      uVar2 = (uint)bVar1 | uVar2 << 8;
    }
    *(uint *)(unaff_gp + -0xa90) = uVar2;
    *(uint *)(unaff_gp + -0xa8c) = uVar7;
  }
  else {
    iVar5 = *(uint *)(unaff_gp + -0xa88) - iVar3;
    param_1 = param_1 - iVar5;
    pbVar4 = pbVar6 + iVar3;
    while (iVar5 = iVar5 + -1, iVar5 != -1) {
      bVar1 = *pbVar4;
      pbVar4 = pbVar4 + 1;
      uVar2 = (uint)bVar1 | uVar2 << 8;
    }
    *(uint *)(unaff_gp + -0xa90) = uVar2;
    iVar3 = param_1;
    while (iVar3 = iVar3 + -1, iVar3 != -1) {
      bVar1 = *pbVar6;
      pbVar6 = pbVar6 + 1;
      uVar2 = (uint)bVar1 | uVar2 << 8;
    }
    *(uint *)(unaff_gp + -0xa90) = uVar2;
    *(int *)(unaff_gp + -0xa8c) = param_1;
  }
  return *(undefined4 *)(unaff_gp + -0xa90);
}
