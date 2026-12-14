// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f466bc、FUN_00f466cc、FUN_00f47c5c、FUN_00f47ca8、FUN_00f4ee00，操作全局量 LAB_00f48fb0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f48e00
// 地址：0xf48e00
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f48e00(undefined4 param_1,int param_2,uint param_3,int param_4,uint param_5,uint param_6)

{
  byte *pbVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  undefined8 uVar10;
  uint local_28;
  uint uStack_24;

  if (param_2 == 0) {
    FUN_00f466bc(0xfffffff2);
    return 0xffffffff;
  }
  FUN_00f466cc();
  pbVar1 = (byte *)FUN_00f47c5c(param_1);
  uVar2 = FUN_00f47ca8(param_1);
  if (pbVar1 == (byte *)0x0 || uVar2 == 0) {
    uVar3 = 0xfffffff7;
  }
  else {
    if ((*pbVar1 & 1) != 0) {
      if (param_4 == 0) {
        param_5 = *(uint *)(pbVar1 + 8);
        param_6 = *(uint *)(pbVar1 + 0xc);
      }
      uVar10 = FUN_00f4ee00(uVar2);
      iVar6 = (int)((ulonglong)uVar10 >> 0x20);
      bVar9 = param_5 < (uint)uVar10;
      if ((int)(param_6 - (iVar6 + (uint)bVar9)) < 0 ==
          (SBORROW4(param_6,iVar6) != SBORROW4(param_6 - iVar6,(uint)bVar9))) {
        uVar4 = 0;
        iVar6 = 0;
      }
      else {
        uVar10 = FUN_00f4ee00(uVar2);
        uVar4 = (uint)uVar10 - param_5;
        iVar6 = (int)((ulonglong)uVar10 >> 0x20) - (param_6 + ((uint)uVar10 < param_5));
      }
      if (iVar6 < (int)(uint)(uVar4 < param_3)) {
        param_3 = uVar4;
      }
      FUN_00f47cfc(param_1);
      bVar9 = 6 < param_6;
      bVar7 = param_6 != 7;
      if (!bVar7) {
        bVar9 = 0xfffffffe < param_5;
      }
      if (bVar9 && (bVar7 || param_5 != 0xffffffff)) {
        uVar2 = 0xffffffff;
        param_3 = 0;
      }
      if (!bVar9 || !bVar7 && param_5 == 0xffffffff) {
        uVar4 = param_6 + CARRY4(param_5,param_3);
        bVar9 = 6 < uVar4;
        bVar7 = uVar4 == 7;
        if (bVar7) {
          bVar9 = 0xfffffffe < param_5 + param_3;
        }
        bVar8 = param_5 + param_3 == 0xffffffff;
        if (!bVar9 || bVar7 && bVar8) {
          uVar2 = 0;
        }
        if (bVar9 && (!bVar7 || !bVar8)) {
          uVar2 = 0xffffffff;
        }
        if (bVar9 && (!bVar7 || !bVar8)) {
          param_3 = 0;
        }
      }
      local_28 = param_5;
      uStack_24 = param_6;
      while (param_3 != 0) {
        iVar6 = FUN_00f47ca8(param_1);
        uVar4 = 0x2000 - (local_28 & 0x1fff);
        if (param_3 <= uVar4) {
          uVar4 = param_3;
        }
        if ((iVar6 == 0) ||
           (uVar5 = FUN_00f4db98(iVar6,param_2,local_28,uStack_24,uVar4), (int)uVar5 < 1)) break;
        uVar2 = uVar2 + uVar5;
        bVar9 = CARRY4(local_28,uVar5);
        local_28 = local_28 + uVar5;
        uStack_24 = uStack_24 + ((int)uVar5 >> 0x1f) + (uint)bVar9;
        param_2 = param_2 + uVar5;
        if ((uVar5 != uVar4) || (param_3 = param_3 - uVar5, param_3 == 0)) break;
        FUN_00f466d0();
        FUN_00f466cc();
      }
      FUN_00f480c8(param_1);
      if (param_4 != 0) goto LAB_00f48fb0;
      if (uVar2 != 0xffffffff) {
        *(uint *)(pbVar1 + 8) = param_5 + uVar2;
        *(uint *)(pbVar1 + 0xc) = param_6 + ((int)uVar2 >> 0x1f) + (uint)CARRY4(param_5,uVar2);
        goto LAB_00f48fb0;
      }
    }
    uVar3 = 0xffffffea;
  }
  FUN_00f466bc(uVar3);
  uVar2 = 0xffffffff;
LAB_00f48fb0:
  FUN_00f466d0();
  return uVar2 | (int)uVar2 >> 0x1f;
}
