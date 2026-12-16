// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f592b4、FUN_00f592ec、FUN_00f38d24，操作全局量 LAB_00f38f98，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f38e48
// 地址：0xf38e48
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f38e48(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined8 uVar13;

  uVar6 = *param_2;
  iVar9 = *(int *)(param_1 + 0xa4);
  if ((uVar6 & 0x80) == 0) {
    iVar2 = FUN_00f592b4(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                         *(undefined4 *)(iVar9 + 0x68),uVar6,param_1,param_2,param_3,param_4);
    iVar12 = 1;
  }
  else {
    iVar12 = *(int *)(iVar9 + 0x70);
    iVar2 = FUN_00f592b4(*(undefined4 *)(iVar9 + 0x78),*(undefined4 *)(iVar9 + 0x7c),
                         *(undefined4 *)(iVar9 + 0x68),uVar6,param_1,iVar12,param_3,param_4);
  }
  iVar10 = 0;
  iVar11 = 0;
  do {
    if (iVar12 <= iVar11) {
      return;
    }
    if ((*param_2 & 0x2020) == 0x2000) {
      iVar8 = iVar10;
      if ((*param_2 & 0x10) != 0) {
        iVar8 = (iVar10 + iVar2) - param_2[6];
      }
      bVar1 = false;
      iVar3 = 0;
      uVar6 = iVar8 << 1;
      while (iVar3 < (int)param_2[6]) {
        iVar3 = iVar3 + 1;
        uVar5 = (uint)*(byte *)(*(int *)(iVar9 + 0x210) + ((int)uVar6 >> 3));
        uVar7 = uVar5 | 2 << (uVar6 & 6) & 0xffU;
        *(char *)(*(int *)(iVar9 + 0x210) + ((int)uVar6 >> 3)) = (char)uVar7;
        if (uVar5 != uVar7) {
          bVar1 = true;
        }
        uVar6 = uVar6 + 2;
      }
      if ((bVar1) && (param_2[7] != 0)) {
        uVar6 = uVar6 - 2;
LAB_00f38f98:
        uVar13 = FUN_00f592ec(uVar6,(int)uVar6 >> 0x1f,*(int *)(iVar9 + 0x68) + -1);
        uVar4 = (undefined4)((ulonglong)uVar13 >> 0x20);
        FUN_00f38d24(param_1,uVar4,(int)uVar13,uVar4);
      }
    }
    else if (param_2[iVar11 + 1] != 0xffffffff) {
      uVar6 = ((int)param_2[iVar11 + 1] >> (*(int *)(iVar9 + 0x68) - *(int *)(iVar9 + 0x60) & 0xffU)
              ) << 1;
      uVar5 = (uint)*(byte *)(*(int *)(iVar9 + 0x210) + ((int)uVar6 >> 3));
      uVar7 = uVar5 | 2 << (uVar6 & 6) & 0xffU;
      *(char *)(*(int *)(iVar9 + 0x210) + ((int)uVar6 >> 3)) = (char)uVar7;
      if ((uVar5 != uVar7) && (param_2[7] != 0)) goto LAB_00f38f98;
    }
    iVar10 = iVar10 + iVar2;
    iVar11 = iVar11 + 1;
  } while( true );
}
