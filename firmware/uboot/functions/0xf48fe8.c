// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f466bc、FUN_00f466cc、FUN_00f47c5c、FUN_00f47ca8、FUN_00f4ee00，操作全局量 LAB_00f491d0、LAB_00f491c0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f48fe8
// 地址：0xf48fe8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f48fe8(undefined4 param_1,int param_2,uint param_3,int param_4,uint param_5,uint param_6)

{
  longlong lVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint unaff_r5;
  bool bVar7;
  bool bVar8;
  longlong lVar9;
  uint local_28;
  undefined4 uStack_24;

  lVar9 = CONCAT44(param_6,param_5);
  if (param_2 == 0) {
    FUN_00f466bc(0xfffffff2);
    return 0xffffffff;
  }
  FUN_00f466cc();
  pbVar2 = (byte *)FUN_00f47c5c(param_1);
  iVar3 = FUN_00f47ca8(param_1);
  if (pbVar2 == (byte *)0x0 || iVar3 == 0) {
    uVar4 = 0xfffffff7;
  }
  else if ((*pbVar2 & 2) == 0) {
    uVar4 = 0xffffffea;
  }
  else {
    if (*(int *)(*(int *)(iVar3 + 8) + 200) == 0) {
      if ((*pbVar2 & 4) == 0) {
        if (param_4 == 0) {
          lVar9 = *(longlong *)(pbVar2 + 8);
        }
      }
      else {
        lVar9 = FUN_00f4ee00(iVar3);
      }
      param_6 = (uint)((ulonglong)lVar9 >> 0x20);
      param_5 = (uint)lVar9;
      FUN_00f47cfc(param_1);
      bVar8 = 6 < param_6;
      if (param_6 == 7) {
        bVar8 = 0xfffffffe < param_5;
      }
      if (bVar8 && lVar9 != 0x7ffffffff) {
        unaff_r5 = 0xffffffff;
        param_3 = 0;
      }
      if (!bVar8 || lVar9 == 0x7ffffffff) {
        lVar1 = lVar9 + (ulonglong)param_3;
        uVar5 = (uint)lVar1;
        uVar6 = (uint)((ulonglong)lVar1 >> 0x20);
        bVar8 = 6 < uVar6;
        bVar7 = uVar6 == 7;
        if (bVar7) {
          bVar8 = 0xfffffffe < uVar5;
        }
        if (!bVar8 || lVar1 == 0x7ffffffff) {
          unaff_r5 = 0;
        }
        if (bVar8 && (!bVar7 || uVar5 != 0xffffffff)) {
          unaff_r5 = 0xffffffff;
        }
        if (bVar8 && (!bVar7 || uVar5 != 0xffffffff)) {
          param_3 = 0;
        }
      }
      while( true ) {
        uStack_24 = (undefined4)((ulonglong)lVar9 >> 0x20);
        local_28 = (uint)lVar9;
        if (param_3 == 0) break;
        iVar3 = FUN_00f47ca8(param_1);
        uVar5 = 0x2000 - (local_28 & 0x1fff);
        if (param_3 <= uVar5) {
          uVar5 = param_3;
        }
        if (iVar3 == 0) {
          uVar6 = 0;
LAB_00f491d0:
          param_3 = 0;
        }
        else {
          if (*(int *)(*(int *)(iVar3 + 8) + 200) != 0) {
            uVar6 = 0;
            goto LAB_00f491d0;
          }
          uVar6 = FUN_00f4e1bc(iVar3,param_2,local_28,uStack_24,uVar5,0);
          if ((int)uVar6 < 1) goto LAB_00f491d0;
          unaff_r5 = unaff_r5 + uVar6;
          lVar9 = lVar9 + (int)uVar6;
          param_2 = param_2 + uVar6;
          if (uVar6 == uVar5) {
            param_3 = param_3 - uVar6;
          }
          else {
            param_3 = 0;
          }
        }
        uVar5 = unaff_r5;
        if ((int)unaff_r5 < 1) {
          uVar5 = uVar6;
        }
        if ((int)uVar5 < 1) {
          unaff_r5 = 0xffffffff;
          FUN_00f466bc(0xffffffe4);
        }
        if (param_3 == 0) break;
        FUN_00f466d0();
        FUN_00f466cc();
      }
      FUN_00f480c8(param_1);
      if (param_4 == 0) {
        if ((int)unaff_r5 < 1) {
          FUN_00f466bc(0xffffffea);
        }
        else {
          *(uint *)(pbVar2 + 8) = param_5 + unaff_r5;
          *(uint *)(pbVar2 + 0xc) =
               param_6 + ((int)unaff_r5 >> 0x1f) + (uint)CARRY4(param_5,unaff_r5);
        }
      }
      goto LAB_00f491c0;
    }
    uVar4 = 0xffffffe2;
  }
  FUN_00f466bc(uVar4);
  unaff_r5 = 0xffffffff;
LAB_00f491c0:
  FUN_00f466d0();
  return unaff_r5 | (int)unaff_r5 >> 0x1f;
}
