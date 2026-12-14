// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f4a974、FUN_00f45e44、FUN_00f4a204、FUN_00f57fa0、FUN_00f4aefc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f4b084
// 地址：0xf4b084
// 组件：U-Boot
// 反编译器：Ghidra 12.2

byte * FUN_00f4b084(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  byte *pbVar2;
  bool bVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  int iVar11;

  if ((int)param_2 < 0) {
    iVar5 = 0;
    param_2 = 999;
    iVar6 = 999999;
    while (iVar5 < 10 && 4 < iVar6) {
      iVar5 = iVar5 + 1;
      uVar1 = *(int *)(param_1 + 0xd48) + 1U & 0xff;
      *(uint *)(param_1 + 0xd48) = uVar1;
      iVar11 = *(int *)(uVar1 * 0xc + param_1 + 0x150);
      if (iVar11 < iVar6) {
        param_2 = uVar1;
        iVar6 = iVar11;
      }
    }
    iVar6 = param_2 * 0xc;
    do {
      param_2 = param_2 + 0x100;
      bVar3 = true;
      for (piVar7 = (int *)*(int *)(param_1 + iVar6 + 0x148);
          piVar7 != (int *)(param_1 + iVar6 + 0x148); piVar7 = (int *)*piVar7) {
        if ((piVar7 != (int *)0x0) && (piVar7[9] == param_2)) {
          bVar3 = false;
        }
      }
    } while (!bVar3);
  }
  if (param_3 == 1) {
    iVar6 = FUN_00f4a974(param_1);
    if (iVar6 == 0) {
      return (byte *)0x0;
    }
  }
  else {
    iVar6 = 0;
  }
  pbVar2 = (byte *)FUN_00f45e44(param_1);
  if (pbVar2 == (byte *)0x0) {
    if (iVar6 == 0) {
      return (byte *)0x0;
    }
    FUN_00f4a204(param_1,iVar6);
  }
  else {
    pbVar9 = pbVar2 + 0xc;
    *(int *)(param_1 + 0x13c) = *(int *)(param_1 + 0x13c) + 1;
    FUN_00f57fa0(pbVar2,0,0x88);
    pbVar4 = pbVar2 + 0x20;
    *(int *)(pbVar2 + 8) = param_1;
    *(byte **)(pbVar2 + 0xc) = pbVar9;
    pbVar2[1] = pbVar2[1] | 4;
    pbVar2[0x28] = 0;
    pbVar2[0x29] = 0;
    pbVar2[0x2a] = 0;
    pbVar2[0x2b] = 0;
    pbVar2[100] = 0;
    pbVar2[0x65] = 0;
    pbVar2[0x66] = 0;
    pbVar2[0x67] = 0;
    *(byte **)(pbVar2 + 0x14) = pbVar2 + 0x14;
    *(byte **)(pbVar2 + 0x18) = pbVar2 + 0x14;
    iVar5 = *(int *)(param_1 + 0xd80);
    *(byte **)(pbVar2 + 0x10) = pbVar9;
    *(byte **)(pbVar2 + 0x20) = pbVar4;
    *(byte **)(pbVar2 + 0x24) = pbVar4;
    if (iVar5 != 0) {
      *(int *)(pbVar2 + 0x1c) = iVar5;
      iVar11 = *(int *)(iVar5 + 0x68);
      *(byte **)(iVar11 + 4) = pbVar4;
      *(int *)(pbVar2 + 0x20) = iVar11;
      *(int **)(pbVar2 + 0x24) = (int *)(iVar5 + 0x68);
      *(byte **)(iVar5 + 0x68) = pbVar4;
    }
    if (*(int *)(param_1 + 0xd84) != 0) {
      FUN_00f4aefc(*(int *)(param_1 + 0xd84),pbVar2);
    }
    pbVar2[1] = pbVar2[1] & 0xfb;
    *(undefined4 *)(param_1 + 0x114) = 0;
    *(uint *)(pbVar2 + 0x30) = param_2;
    if ((int)param_2 < 0) {
      param_2 = -param_2;
    }
    iVar10 = (param_2 & 0xff) * 0xc;
    *pbVar2 = *pbVar2 & 0xf7 | 0x30;
    iVar11 = iVar10 + 0x148;
    iVar8 = *(int *)(pbVar2 + 8);
    iVar5 = *(int *)(iVar8 + iVar11);
    *(byte **)(iVar5 + 4) = pbVar9;
    *(int *)(pbVar2 + 0xc) = iVar5;
    *(int *)(pbVar2 + 0x10) = iVar8 + iVar11;
    *(byte **)(iVar8 + iVar11) = pbVar9;
    iVar8 = iVar8 + iVar10;
    *(int *)(iVar8 + 0x150) = *(int *)(iVar8 + 0x150) + 1;
    *(int *)(pbVar2 + 100) = param_3;
    FUN_00f461f4(pbVar2,1,1);
    if (param_3 == 1) {
      pbVar2[0x68] = 0;
      pbVar2[0x69] = 0;
      pbVar2[0x6a] = 0;
      pbVar2[0x6b] = 0;
      pbVar2[0x6c] = 0;
      pbVar2[0x6d] = 0;
      pbVar2[0x6e] = 0;
      pbVar2[0x6f] = 0;
      pbVar2[0x70] = 0;
      pbVar2[0x71] = 0;
      pbVar2[0x72] = 0;
      pbVar2[0x73] = 0;
      pbVar2[0x74] = 0;
      pbVar2[0x75] = 0;
      pbVar2[0x76] = 0;
      pbVar2[0x77] = 0;
      uVar1 = *(uint *)(param_1 + 0xa4);
      pbVar2[0x80] = 0;
      pbVar2[0x81] = 0;
      pbVar2[0x82] = 0;
      pbVar2[0x83] = 0;
      *(uint *)(pbVar2 + 0x78) = uVar1 * 0xfffffff;
      *(uint *)(pbVar2 + 0x7c) =
           (((int)uVar1 >> 0x1f) << 0x1c | uVar1 >> 4) -
           (((int)uVar1 >> 0x1f) + (uint)(uVar1 * 0x10000000 < uVar1));
      *(int *)(pbVar2 + 0x84) = iVar6;
    }
    else if (param_3 == 3) {
      *(byte **)(pbVar2 + 0x68) = pbVar2 + 0x68;
      *(byte **)(pbVar2 + 0x6c) = pbVar2 + 0x68;
      *(byte **)(pbVar2 + 0x70) = pbVar2 + 0x70;
      *(byte **)(pbVar2 + 0x74) = pbVar2 + 0x70;
    }
  }
  return pbVar2;
}
