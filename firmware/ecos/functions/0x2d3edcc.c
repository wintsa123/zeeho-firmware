// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d34e10，操作全局量 LAB_ram_02d3ee24，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d3edcc
// 地址：0x2d3edcc
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d3edcc(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                     int param_7)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  short *psVar12;

  psVar2 = *(short **)(param_1 + 0x18);
  iVar3 = *(int *)(param_1 + 0x24) * param_7;
  iVar10 = 0;
  do {
    iVar11 = 0;
    psVar12 = psVar2;
    do {
      uVar4 = *(uint *)(param_4 + (iVar11 + iVar10 * *(int *)(param_1 + 8)) * 4);
      if ((int)uVar4 < 1) {
        iVar8 = 0;
        uVar6 = 0xfffffff3;
LAB_ram_02d3ee24:
        sVar7 = (short)(uVar4 << (-uVar6 & 0x1f));
      }
      else {
        iVar5 = 0;
        for (uVar6 = uVar4; (uVar6 & 0x80000000) == 0; uVar6 = uVar6 << 1 | 1) {
          iVar5 = iVar5 + 1;
        }
        iVar8 = -iVar5 + 0x1f;
        uVar6 = -iVar5 + 0x12;
        if ((int)uVar6 < 1) goto LAB_ram_02d3ee24;
        sVar7 = (short)((int)uVar4 >> (uVar6 & 0x1f));
      }
      sVar1 = FUN_ram_02d34e10((int)sVar7 << 3);
      sVar7 = *psVar12;
      psVar12 = psVar12 + 1;
      iVar5 = sVar7 * param_7;
      do {
        iVar9 = *(int *)(param_2 + iVar5 * 4);
        if ((int)uVar6 < 2) {
          sVar7 = (short)(iVar9 << (0xeU - iVar8 & 0x1f));
        }
        else {
          sVar7 = (short)(iVar9 >> (iVar8 - 0xeU & 0x1f));
        }
        *(short *)(param_3 + iVar5 * 2) = (short)((int)sVar7 * (int)sVar1 >> 0xf);
        iVar5 = iVar5 + 1;
      } while (iVar5 < *psVar12 * param_7);
      iVar11 = iVar11 + 1;
    } while (iVar11 < param_5);
    iVar10 = iVar10 + 1;
    param_3 = param_3 + iVar3 * 2;
    param_2 = param_2 + iVar3 * 4;
    if (param_6 <= iVar10) {
      return;
    }
  } while( true );
}
