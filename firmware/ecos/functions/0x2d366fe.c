// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d34994，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d366fe
// 地址：0x2d366fe
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d366fe(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                     undefined4 param_7,int param_8)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  short *psVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;

  puVar8 = (uint *)(param_6 + param_2 * 4);
  for (; param_2 < param_3; param_2 = param_2 + 1) {
    if (0 < (int)*puVar8) {
      iVar6 = (int)(short)(1 << (*puVar8 & 0x1f));
      iVar7 = 0;
      do {
        iVar5 = *(short *)(param_5 + (param_2 + iVar7 * *(int *)(param_1 + 8)) * 2) + 0x200 >>
                (10 - *puVar8 & 0x1f);
        if (iVar6 <= iVar5) {
          iVar5 = iVar6 + -1;
        }
        iVar5 = iVar5 * (uint)(-1 < iVar5);
        FUN_ram_02d34994(param_7,iVar5);
        iVar3 = (param_2 + iVar7 * *(int *)(param_1 + 8)) * 2;
        psVar2 = (short *)(param_4 + iVar3);
        sVar1 = (short)(iVar5 * 0x400 + 0x200 >> (*puVar8 & 0x1f)) + -0x200;
        psVar4 = (short *)(iVar3 + param_5);
        *psVar2 = *psVar2 + sVar1;
        iVar7 = iVar7 + 1;
        *psVar4 = *psVar4 - sVar1;
      } while (iVar7 < param_8);
    }
    puVar8 = puVar8 + 1;
  }
  return;
}
