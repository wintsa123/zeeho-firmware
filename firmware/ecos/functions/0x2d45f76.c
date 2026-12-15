// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d386d2、FUN_ram_02d46ed4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d45f76
// 地址：0x2d45f76
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d45f76(int param_1,char *param_2,int param_3)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  byte abStack_71 [17];
  undefined1 auStack_60 [32];
  short local_40 [16];

  FUN_ram_02d386d2(auStack_60,abStack_71 + 1,param_3,(int)*param_2);
  sVar1 = *(short *)(param_3 + 2);
  sVar2 = *(short *)(param_3 + 4);
  iVar7 = 0;
  iVar3 = (int)sVar1;
  while (iVar6 = iVar3 + -1, -1 < iVar6) {
    uVar8 = param_2[iVar3] * 0x400;
    if ((int)uVar8 < 1) {
      if (uVar8 != 0) {
        uVar8 = uVar8 + 0x66;
      }
    }
    else {
      uVar8 = uVar8 - 0x66;
    }
    iVar7 = ((int)((uVar8 & 0xffff) * (int)sVar2) >> 0x10) + ((int)uVar8 >> 0x10) * (int)sVar2 +
            ((int)((int)(short)iVar7 * (uint)(abStack_71 + 1)[iVar6]) >> 8);
    local_40[iVar6] = (short)iVar7;
    iVar3 = iVar6;
  }
  iVar6 = *(int *)(param_3 + 8);
  iVar3 = *(int *)(param_3 + 0xc);
  iVar7 = (int)*param_2 * (int)sVar1;
  for (iVar9 = 0; iVar9 < *(short *)(param_3 + 2); iVar9 = iVar9 + 1) {
    iVar5 = ((int)local_40[iVar9] << 0xe) / (int)*(short *)(iVar3 + iVar7 * 2 + iVar9 * 2) +
            (uint)*(byte *)(iVar6 + iVar7 + iVar9) * 0x80;
    if (iVar5 < 0x8000) {
      if (iVar5 < 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = (undefined2)iVar5;
      }
    }
    else {
      uVar4 = 0x7fff;
    }
    *(undefined2 *)(param_1 + iVar9 * 2) = uVar4;
  }
  FUN_ram_02d46ed4(param_1,*(undefined4 *)(param_3 + 0x24));
  return;
}
