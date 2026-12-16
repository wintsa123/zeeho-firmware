// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0xffff、0x100。
// 名称：FUN_ram_02d3cb4e
// 地址：0x2d3cb4e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d3cb4e(uint *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;

  iVar9 = 0;
  puVar10 = param_1;
  while (iVar9 < param_3) {
    iVar1 = *(int *)(param_2 + iVar9 * 4);
    iVar9 = iVar9 + 1;
    iVar2 = (iVar1 >> 0xf) + 1 >> 1;
    iVar4 = (int)(short)iVar1;
    puVar5 = param_1;
    puVar6 = puVar10;
    for (iVar8 = 0; puVar6 = puVar6 + -1, iVar8 < iVar9 >> 1; iVar8 = iVar8 + 1) {
      uVar7 = *puVar6;
      uVar3 = *puVar5;
      *puVar5 = ((int)((uVar7 & 0xffff) * iVar4) >> 0x10) + ((int)uVar7 >> 0x10) * iVar4 + uVar3 +
                uVar7 * iVar2;
      puVar5 = puVar5 + 1;
      *puVar6 = ((int)((uVar3 & 0xffff) * iVar4) >> 0x10) + ((int)uVar3 >> 0x10) * iVar4 + uVar7 +
                uVar3 * iVar2;
    }
    *puVar10 = iVar1 * -0x100;
    puVar10 = puVar10 + 1;
  }
  return;
}
