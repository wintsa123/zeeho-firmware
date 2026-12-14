// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、FUN_00f592b4、FUN_00f592d0、FUN_00f3c0d0、FUN_00f3c1d8，操作全局量 LAB_00f3c814，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f3c5b8
// 地址：0xf3c5b8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f3c5b8(int param_1,uint param_2,uint param_3,uint param_4,uint *param_5)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  code *pcVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  bool bVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  uint local_34;

  iVar11 = *(int *)(param_1 + 0xa4);
  uVar12 = param_5[6];
  param_5[2] = 0;
  if (uVar12 != 0) {
    uVar2 = param_3 + param_5[1];
    uVar5 = *(uint *)(param_1 + 0xc);
    param_2 = param_4 + CARRY4(param_3,param_5[1]);
    bVar14 = uVar5 <= param_2;
    if (param_2 == uVar5) {
      bVar14 = *(uint *)(param_1 + 8) <= uVar2;
    }
    if (bVar14 && (param_2 != uVar5 || uVar2 != *(uint *)(param_1 + 8))) {
      return -0x16;
    }
  }
  *(undefined4 *)(iVar11 + 0x1a0) = 1;
  if (*param_5 < 3) {
    if (uVar12 == 0) {
      uVar12 = param_5[3];
      if (*param_5 == 1) {
        uVar2 = *(uint *)(*(int *)(iVar11 + 0x1d0) + 0xa04);
      }
      else {
        uVar2 = *(uint *)(param_1 + 0x18);
      }
      local_34 = param_5[7];
      if (*(int *)(param_1 + 0xb0) != 0) {
        uVar2 = uVar12;
      }
      iVar10 = *(int *)(param_1 + 0x90);
      iVar8 = *(int *)(param_1 + 0x94);
      if (param_5[5] < uVar2) {
        uVar5 = *(uint *)(param_1 + 0xc);
        bVar14 = uVar5 <= param_4;
        if (param_4 == uVar5) {
          bVar14 = *(uint *)(param_1 + 8) <= param_3;
        }
        if (!bVar14) {
          uVar6 = *(undefined4 *)(iVar11 + 0x60);
          uVar4 = param_5[5] + uVar12;
          uVar15 = FUN_00f592b4(*(uint *)(param_1 + 8),uVar5,uVar6);
          uVar16 = FUN_00f592d0(param_3,param_4,uVar6);
          uVar5 = (uint)uVar15 - (uint)uVar16;
          lVar1 = (ulonglong)uVar5 * (ulonglong)uVar2;
          uVar9 = (uint)lVar1;
          iVar13 = uVar5 * ((int)uVar2 >> 0x1f) +
                   uVar2 * ((int)((ulonglong)uVar15 >> 0x20) -
                           ((int)((ulonglong)uVar16 >> 0x20) + (uint)((uint)uVar15 < (uint)uVar16)))
                   + (int)((ulonglong)lVar1 >> 0x20);
          bVar14 = iVar13 == 0;
          if (iVar13 == 0) {
            bVar14 = uVar9 <= uVar4;
          }
          if (!bVar14 || iVar13 == 0 && uVar4 == uVar9) {
            iVar3 = FUN_00f592d0(param_3,param_4,*(undefined4 *)(iVar11 + 0x6c));
            (**(code **)(iVar11 + 0x1c))(param_1,iVar3);
            uVar5 = FUN_00f592d0(param_3,param_4,*(undefined4 *)(iVar11 + 0x60));
            uVar4 = uVar5 & *(uint *)(iVar11 + 0x80);
            while( true ) {
              if (*param_5 == 2) {
                pcVar7 = *(code **)(iVar11 + 0x1fc);
              }
              else {
                pcVar7 = *(code **)(iVar11 + 0x200);
              }
              iVar13 = (*pcVar7)(param_1,iVar11,uVar4);
              if (iVar13 < 0) break;
              if ((int)uVar12 <= (int)uVar2) {
                uVar2 = uVar12;
              }
              local_34 = FUN_00f3c0d0(iVar11,local_34,param_5,uVar2);
              uVar12 = uVar12 - uVar2;
              if (uVar12 == 0) break;
              uVar5 = uVar5 + 1;
              uVar4 = uVar5 & *(uint *)(iVar11 + 0x80);
              if (uVar4 == 0) {
                iVar3 = iVar3 + 1;
                (**(code **)(iVar11 + 0x1c))(param_1,0xffffffff);
                (**(code **)(iVar11 + 0x1c))(param_1,iVar3);
              }
            }
            param_5[4] = param_5[3] - uVar12;
            if (-1 < iVar13) {
              if (*(int *)(param_1 + 0x94) == iVar8) {
                if (*(int *)(param_1 + 0x90) == iVar10) {
                  iVar13 = 0;
                }
                else {
                  iVar13 = -0x75;
                }
              }
              else {
                iVar13 = -0x4a;
              }
            }
            goto LAB_00f3c814;
          }
        }
      }
      iVar13 = -0x16;
    }
    else {
      iVar13 = FUN_00f3c1d8(param_1,param_2,param_3,param_4,param_5);
    }
  }
  else {
    iVar13 = -0x20c;
  }
LAB_00f3c814:
  FUN_00f3a1d8(param_1);
  return iVar13;
}
