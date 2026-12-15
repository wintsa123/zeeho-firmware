// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f592b4、FUN_00f3a384、FUN_00f592ec、FUN_00f3b374、FUN_00f3a1d8，操作全局量 LAB_00f3cffc、LAB_00f3d000，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f3cd38
// 地址：0xf3cd38
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f3cd38(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar2;
  uint uVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  undefined8 uVar13;
  longlong lVar14;
  undefined4 local_38;
  undefined4 uStack_34;
  uint local_30;
  int iStack_2c;
  int local_28;

  iVar9 = *(int *)(param_1 + 0xa4);
  uVar5 = *(uint *)(param_2 + 8);
  uVar6 = *(uint *)(param_2 + 0xc);
  uVar8 = *(uint *)(iVar9 + 100);
  uVar7 = ~(-1 << (uVar8 & 0xff));
  if ((uVar7 & uVar5) == 0 && ((int)uVar7 >> 0x1f & uVar6) == 0) {
    iVar10 = 0;
  }
  else {
    iVar10 = -0x16;
  }
  uVar3 = *(uint *)(param_2 + 0x10) & uVar7;
  uVar7 = *(uint *)(param_2 + 0x14) & (int)uVar7 >> 0x1f;
  lVar14 = CONCAT44(uVar7,uVar3);
  if ((uVar3 == 0 && uVar7 == 0) && (iVar10 == 0)) {
    iVar11 = *(int *)(iVar9 + 0x60);
    *(undefined4 *)(iVar9 + 0x1a0) = 3;
    iVar10 = FUN_00f592b4(uVar5,uVar6,*(undefined4 *)(iVar9 + 0x6c));
    (**(code **)(iVar9 + 0x1c))(param_1,iVar10);
    iVar1 = FUN_00f3a384(param_1);
    if (iVar1 == 0) {
      if (((*(uint *)(iVar9 + 0x58) & 0x80) == 0) || (param_3 != 0)) {
        uVar7 = 0xffffffff;
      }
      else {
        uVar7 = *(uint *)(*(int *)(iVar9 + 0x214) + iVar10 * 4 + 4) & 0xffffff3f;
      }
      uVar5 = FUN_00f592b4(uVar5,uVar6,iVar11);
      local_30 = *(uint *)(param_2 + 0x10);
      iStack_2c = *(int *)(param_2 + 0x14);
      *(undefined1 *)(param_2 + 0x38) = 2;
      iVar1 = 1 << (uVar8 - iVar11 & 0xff);
      lVar14 = 0;
      while (local_28 = iVar10, local_30 != 0 || iStack_2c != 0) {
        iVar10 = (int)uVar5 >> 0x1f;
        if (*(int *)(param_2 + 0x40) == 0) {
          uVar13 = FUN_00f592ec(uVar5,iVar10,*(undefined4 *)(iVar9 + 0x60));
          uVar2 = (undefined4)((ulonglong)uVar13 >> 0x20);
          iVar11 = FUN_00f3b374(param_1,uVar2,(int)uVar13,uVar2,0,param_3);
          if (iVar11 != 0) {
            uVar4 = 0x10;
            goto LAB_00f3cffc;
          }
        }
        if (((int)uVar5 <= *(int *)(iVar9 + 0x84)) &&
           (*(int *)(iVar9 + 0x84) < (int)(uVar5 + iVar1))) {
          *(undefined4 *)(iVar9 + 0x84) = 0xffffffff;
        }
        (**(code **)(iVar9 + 0x3c))(param_1,uVar5 & *(uint *)(iVar9 + 0x80));
        uVar6 = (**(code **)(iVar9 + 0x38))(param_1,iVar9);
        if (((uVar6 & 1) != 0) && (*(code **)(iVar9 + 0x44) != (code *)0x0)) {
          uVar6 = (**(code **)(iVar9 + 0x44))(param_1,iVar9,3,uVar6,uVar5);
        }
        if ((uVar6 & 1) != 0) {
          *(undefined1 *)(param_2 + 0x38) = 0x10;
          uVar13 = FUN_00f592ec(uVar5,iVar10,*(undefined4 *)(iVar9 + 0x60));
          *(undefined8 *)(param_2 + 0x18) = uVar13;
          goto LAB_00f3d000;
        }
        if ((uVar7 != 0xffffffff) && ((uVar5 & 0xffffff3f) == uVar7)) {
          lVar14 = FUN_00f592ec(uVar5,iVar10,*(undefined4 *)(iVar9 + 0x60));
        }
        uVar6 = 1 << (*(uint *)(iVar9 + 100) & 0xff);
        bVar12 = local_30 < uVar6;
        local_30 = local_30 - uVar6;
        iStack_2c = iStack_2c - (((int)uVar6 >> 0x1f) + (uint)bVar12);
        uVar5 = uVar5 + iVar1;
        iVar10 = local_28;
        if ((local_30 != 0 || iStack_2c != 0) && ((uVar5 & *(uint *)(iVar9 + 0x80)) == 0)) {
          iVar10 = local_28 + 1;
          (**(code **)(iVar9 + 0x1c))(param_1,0xffffffff);
          (**(code **)(iVar9 + 0x1c))(param_1,iVar10);
          if ((uVar7 != 0xffffffff) && ((**(uint **)(iVar9 + 0x214) & 0x80) != 0)) {
            uVar7 = (*(uint **)(iVar9 + 0x214))[local_28 + 2] & 0xffffff3f;
          }
        }
      }
      uVar4 = 8;
LAB_00f3cffc:
      *(undefined1 *)(param_2 + 0x38) = uVar4;
    }
    else {
      uVar7 = 0xffffffff;
      *(undefined1 *)(param_2 + 0x38) = 0x10;
    }
LAB_00f3d000:
    uStack_34 = (undefined4)((ulonglong)lVar14 >> 0x20);
    local_38 = (undefined4)lVar14;
    if (*(char *)(param_2 + 0x38) == '\b') {
      iVar10 = 0;
    }
    else {
      iVar10 = -5;
    }
    FUN_00f3a1d8(param_1);
    uVar2 = extraout_r1;
    if (iVar10 == 0) {
      FUN_00f37b14(param_2);
      uVar2 = extraout_r1_00;
    }
    iVar1 = 0;
    if (iVar10 == 0 && uVar7 != 0xffffffff) {
      for (; iVar1 < *(int *)(iVar9 + 0x70); iVar1 = iVar1 + 1) {
        if (lVar14 != 0) {
          FUN_00f38d24(param_1,uVar2,local_38,uStack_34);
          uVar2 = extraout_r1_01;
        }
      }
      iVar10 = 0;
    }
  }
  else {
    iVar10 = -0x16;
  }
  return iVar10;
}
