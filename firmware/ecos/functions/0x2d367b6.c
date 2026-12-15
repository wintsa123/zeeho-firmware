// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d34994，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d367b6
// 地址：0x2d367b6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d367b6(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                     int param_7,int param_8,undefined4 param_9,int param_10)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  short *psVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  iVar7 = 0;
  while( true ) {
    piVar6 = (int *)(param_6 + param_2 * 4);
    iVar8 = param_2;
    while ((iVar8 < param_3 && (param_10 <= param_8))) {
      if ((*piVar6 < 8) && (*(int *)(param_7 + iVar8 * 4) == iVar7)) {
        iVar9 = 0;
        do {
          uVar5 = ~(uint)*(ushort *)(param_5 + (iVar8 + iVar9 * *(int *)(param_1 + 8)) * 2) >> 0xf &
                  1;
          FUN_ram_02d34994(param_9,uVar5,1);
          iVar3 = (iVar8 + iVar9 * *(int *)(param_1 + 8)) * 2;
          psVar2 = (short *)(param_4 + iVar3);
          sVar1 = (short)((int)(uVar5 * 0x400 + -0x200) >> (*piVar6 + 1U & 0x1f));
          psVar4 = (short *)(iVar3 + param_5);
          *psVar2 = *psVar2 + sVar1;
          iVar9 = iVar9 + 1;
          *psVar4 = *psVar4 - sVar1;
          param_8 = param_8 + -1;
        } while (iVar9 < param_10);
      }
      iVar8 = iVar8 + 1;
      piVar6 = piVar6 + 1;
    }
    if (iVar7 == 1) break;
    iVar7 = 1;
  }
  return;
}
