// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f592b4、FUN_00f592d0、FUN_00f3a384、FUN_00f3b72c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00f3b84c
// 地址：0xf3b84c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f3b84c(int param_1,undefined4 param_2,uint param_3,uint param_4,int *param_5)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  bool bVar11;
  undefined8 uVar12;
  undefined8 uVar13;

  iVar9 = *(int *)(param_1 + 0xa4);
  if (*param_5 == 1) {
    uVar5 = *(uint *)(*(int *)(iVar9 + 0x1d0) + 0xa04);
  }
  else {
    uVar5 = *(uint *)(param_1 + 0x18);
  }
  uVar3 = param_5[5] + param_5[3];
  if ((uVar3 <= uVar5) && ((uint)param_5[5] < uVar5)) {
    uVar2 = *(uint *)(param_1 + 0xc);
    bVar11 = uVar2 <= param_4;
    if (param_4 == uVar2) {
      bVar11 = *(uint *)(param_1 + 8) <= param_3;
    }
    if (!bVar11) {
      uVar10 = *(undefined4 *)(iVar9 + 0x60);
      uVar12 = FUN_00f592b4(*(uint *)(param_1 + 8),uVar2,uVar10);
      uVar13 = FUN_00f592d0(param_3,param_4,uVar10);
      uVar2 = (uint)uVar12 - (uint)uVar13;
      lVar1 = (ulonglong)uVar2 * (ulonglong)uVar5;
      uVar7 = (uint)lVar1;
      iVar8 = uVar2 * ((int)uVar5 >> 0x1f) +
              uVar5 * ((int)((ulonglong)uVar12 >> 0x20) -
                      ((int)((ulonglong)uVar13 >> 0x20) + (uint)((uint)uVar12 < (uint)uVar13))) +
              (int)((ulonglong)lVar1 >> 0x20);
      bVar11 = iVar8 == 0;
      if (iVar8 == 0) {
        bVar11 = uVar7 <= uVar3;
      }
      if (!bVar11 || iVar8 == 0 && uVar3 == uVar7) {
        uVar10 = FUN_00f592d0(param_3,param_4,*(undefined4 *)(iVar9 + 0x6c));
        (**(code **)(iVar9 + 0x1c))(param_1,uVar10);
        uVar5 = FUN_00f592d0(param_3,param_4,*(undefined4 *)(iVar9 + 0x60));
        iVar8 = FUN_00f3a384(param_1);
        if (iVar8 != 0) {
          return -0x1e;
        }
        iVar8 = param_5[7];
        iVar4 = param_5[3];
        if (uVar5 == *(uint *)(iVar9 + 0x84)) {
          *(undefined4 *)(iVar9 + 0x84) = 0xffffffff;
        }
        FUN_00f3b72c(param_1,iVar8,iVar4,param_5);
        if (*param_5 == 2) {
          pcVar6 = *(code **)(iVar9 + 0x1f8);
        }
        else {
          pcVar6 = *(code **)(iVar9 + 0x204);
        }
        iVar9 = (*pcVar6)(param_1,iVar9,uVar5 & *(uint *)(iVar9 + 0x80));
        if (iVar9 == 0) {
          param_5[4] = param_5[3];
          return 0;
        }
        return iVar9;
      }
    }
  }
  return -0x16;
}
