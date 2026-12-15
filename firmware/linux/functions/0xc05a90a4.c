// 功能：拼接设备写：把跨子设备的写请求按各子设备边界拆分，调整偏移后依次调用 mtd_write，返回累计结果。
// 名称：concat_write
// 地址：0xc05a90a4
// 组件：Linux
// 反编译器：Ghidra 12.2

int concat_write(int param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,int *param_6,
                int param_7)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  undefined8 uVar10;
  int aiStack_2c [2];

  iVar2 = *(int *)(param_1 + 0x238);
  if (0 < iVar2) {
    iVar7 = 0;
    uVar4 = param_3;
    do {
      while( true ) {
        iVar1 = *(int *)(*(int *)(param_1 + 0x23c) + iVar7 * 4);
        uVar5 = *(uint *)(iVar1 + 8);
        uVar6 = *(uint *)(iVar1 + 0xc);
        bVar9 = uVar6 <= param_4;
        if (param_4 == uVar6) {
          bVar9 = uVar5 <= uVar4;
        }
        if (bVar9) break;
        iVar8 = uVar5 - uVar4;
        uVar3 = param_4 + CARRY4(uVar4,param_5);
        bVar9 = uVar3 <= uVar6;
        if (uVar6 == uVar3) {
          bVar9 = uVar4 + param_5 <= uVar5;
        }
        if (bVar9) {
          iVar2 = mtd_write(iVar1,param_3,uVar4,param_4,param_5,aiStack_2c,param_7);
          if (iVar2 == 0) {
            *param_6 = *param_6 + aiStack_2c[0];
            return 0;
          }
          return iVar2;
        }
        uVar10 = mtd_write(iVar1,aiStack_2c,uVar4,param_4,iVar8,aiStack_2c,param_7);
        param_3 = (uint)((ulonglong)uVar10 >> 0x20);
        if ((int)uVar10 != 0) {
          return (int)uVar10;
        }
        param_5 = (param_5 + uVar4) - uVar5;
        *param_6 = *param_6 + aiStack_2c[0];
        if (param_5 == 0) {
          return 0;
        }
        iVar2 = *(int *)(param_1 + 0x238);
        iVar7 = iVar7 + 1;
        uVar4 = 0;
        param_4 = 0;
        param_7 = param_7 + iVar8;
        if (iVar2 <= iVar7) {
          return -0x16;
        }
      }
      bVar9 = uVar4 < uVar5;
      uVar4 = uVar4 - uVar5;
      iVar7 = iVar7 + 1;
      param_4 = (param_4 - uVar6) - (uint)bVar9;
    } while (iVar7 < iVar2);
  }
  return -0x16;
}
