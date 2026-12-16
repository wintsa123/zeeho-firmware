// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x10000、0x80000000。
// 名称：FUN_ram_02d44742
// 地址：0x2d44742
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d44742(int *param_1,int *param_2,int param_3)

{
  longlong lVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;

  *param_1 = 0x10000;
  param_1[1] = -*param_2;
  piVar3 = param_1;
  for (iVar2 = 1; iVar2 < param_3; iVar2 = iVar2 + 1) {
    piVar4 = piVar3 + 1;
    iVar5 = param_2[iVar2 * 2];
    lVar1 = ((longlong)iVar5 * (longlong)*piVar4 >> 0xf) + 1;
    piVar3[2] = *piVar3 * 2 - ((uint)lVar1 >> 1 | (int)((ulonglong)lVar1 >> 0x20) * -0x80000000);
    piVar3 = piVar4;
    for (iVar6 = iVar2; 1 < iVar6; iVar6 = iVar6 + -1) {
      lVar1 = ((longlong)iVar5 * (longlong)piVar3[-1] >> 0xf) + 1;
      *piVar3 = (piVar3[-2] - ((uint)lVar1 >> 1 | (int)((ulonglong)lVar1 >> 0x20) * -0x80000000)) +
                *piVar3;
      piVar3 = piVar3 + -1;
    }
    param_1[1] = param_1[1] - iVar5;
    piVar3 = piVar4;
  }
  return;
}
