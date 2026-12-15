// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0xffff、0x200。
// 名称：FUN_ram_02d3cae8
// 地址：0x2d3cae8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d3cae8(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;

  iVar4 = 0;
  piVar5 = param_1;
  while (iVar4 < param_3) {
    iVar3 = (int)*(short *)(param_2 + iVar4 * 2);
    iVar4 = iVar4 + 1;
    piVar7 = param_1;
    piVar8 = piVar5;
    for (iVar6 = 0; piVar8 = piVar8 + -1, iVar6 < iVar4 >> 1; iVar6 = iVar6 + 1) {
      iVar9 = *piVar8;
      uVar2 = iVar9 << 1;
      uVar1 = *piVar7 << 1;
      *piVar7 = ((int)((uVar2 & 0xffff) * iVar3) >> 0x10) + ((int)uVar2 >> 0x10) * iVar3 + *piVar7;
      piVar7 = piVar7 + 1;
      *piVar8 = ((int)((uVar1 & 0xffff) * iVar3) >> 0x10) + ((int)uVar1 >> 0x10) * iVar3 + iVar9;
    }
    *piVar5 = iVar3 * -0x200;
    piVar5 = piVar5 + 1;
  }
  return;
}
