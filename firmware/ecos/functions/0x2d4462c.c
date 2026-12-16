// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d44434，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d4462c
// 地址：0x2d4462c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d4462c(int param_1,uint *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;

  uVar6 = param_4 - param_3;
  iVar5 = 10;
  iVar7 = 0;
  while( true ) {
    uVar4 = 0;
    for (iVar1 = 0; iVar1 < param_5; iVar1 = iVar1 + 1) {
      uVar2 = param_2[iVar1];
      uVar2 = uVar2 * (-1 < (int)uVar2) | -uVar2 * (uint)((int)uVar2 < 0);
      if ((int)uVar4 < (int)uVar2) {
        uVar4 = uVar2;
        iVar7 = iVar1;
      }
    }
    if (uVar6 == 1) {
      iVar1 = (uVar4 & 1) + ((int)uVar4 >> 1);
    }
    else {
      iVar1 = ((int)uVar4 >> (uVar6 - 1 & 0x1f)) + 1 >> 1;
    }
    if (iVar1 < 0x8000) break;
    uVar4 = iVar1 * (uint)(iVar1 < 0x27ffe) | (uint)(0x27ffd < iVar1) * 0x27ffe;
    iVar5 = iVar5 + -1;
    FUN_ram_02d44434(param_2,param_5,
                     0xffbe - (int)((uVar4 - 0x7fff) * 0x4000) / ((int)(uVar4 * (iVar7 + 1)) >> 2));
    if (iVar5 == 0) {
      for (iVar7 = 0; iVar7 < param_5; iVar7 = iVar7 + 1) {
        if (uVar6 == 1) {
          iVar5 = ((int)*param_2 >> 1) + (*param_2 & 1);
        }
        else {
          iVar5 = ((int)*param_2 >> (uVar6 - 1 & 0x1f)) + 1 >> 1;
        }
        if (iVar5 < 0x8000) {
          if (iVar5 < -0x8000) {
            iVar5 = -0x8000;
          }
          else {
            iVar5 = (int)(short)iVar5;
          }
        }
        else {
          iVar5 = 0x7fff;
        }
        *(short *)(param_1 + iVar7 * 2) = (short)iVar5;
        *param_2 = iVar5 << (uVar6 & 0x1f);
        param_2 = param_2 + 1;
      }
      return;
    }
  }
  for (iVar7 = 0; iVar7 < param_5; iVar7 = iVar7 + 1) {
    if (uVar6 == 1) {
      sVar3 = ((ushort)param_2[iVar7] & 1) + (short)((int)param_2[iVar7] >> 1);
    }
    else {
      sVar3 = (short)(((int)param_2[iVar7] >> (uVar6 - 1 & 0x1f)) + 1 >> 1);
    }
    *(short *)(param_1 + iVar7 * 2) = sVar3;
  }
  return;
}
