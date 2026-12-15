// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02d7f4a4、FUN_ram_02dea37a、FUN_ram_02dea486、FUN_ram_02df0962，操作全局量 LAB_ram_02df427e，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02df3f9c
// 地址：0x2df3f9c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02df3f9c(int param_1,uint param_2,int *param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  undefined8 uVar14;
  longlong lVar15;
  uint local_60;
  uint local_5c;
  int local_54 [2];
  int local_4c [3];
  uint local_40 [4];

  FUN_ram_02d10b6c(local_4c,0,0xc);
  local_5c = 0;
  local_60 = 0;
  *(int *)(param_1 + 0x994) = *(int *)(param_1 + 0x2ac) + *(int *)(param_1 + 0x9f4) * 0x5e8;
  uVar14 = FUN_ram_02d7f4a4(*(undefined4 *)(param_1 + 0xe8));
  if (((int)uVar14 != -1) || (uVar3 = 0, (int)((ulonglong)uVar14 >> 0x20) != -1)) {
    uVar3 = FUN_ram_02dea37a(param_1,0);
  }
  iVar13 = *(int *)(param_1 + 0x994);
  *(undefined4 *)(param_1 + 0x4b0) = 0;
  *(undefined4 *)(param_1 + 0x4b8) = 0;
  *(undefined4 *)(param_1 + 0x4c8) = 0;
  uVar9 = *(uint *)(iVar13 + 0xc);
  if (*(uint *)(param_1 + 0xafc) != 0) {
    uVar3 = *(uint *)(param_1 + 0xafc);
  }
  *(undefined4 *)(param_1 + 0x4a8) = 0;
  *(undefined4 *)(param_1 + 0x4c0) = 0;
  uVar1 = (ulonglong)uVar3 * (ulonglong)uVar9;
  *(undefined4 *)(param_1 + 0x4b4) = 0;
  *(undefined4 *)(param_1 + 0x4bc) = 0;
  *(undefined4 *)(param_1 + 0x4cc) = 0;
  iVar4 = FUN_ram_02dea486(iVar13 + 0x30);
  if ((*(int *)(iVar13 + 0x38) == 1) && ((iVar4 == 0x33706d2e || (iVar4 == 0x5500736d)))) {
    lVar15 = (uVar1 & 0xffffffff) * (ulonglong)*(uint *)(iVar13 + 0xd8);
    uVar1 = (ulonglong)
            ((uint)lVar15 >> 0x10 |
            ((int)((ulonglong)lVar15 >> 0x20) + *(uint *)(iVar13 + 0xd8) * (int)(uVar1 >> 0x20)) *
            0x10000);
  }
  uVar2 = uVar1 >> 0x20;
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  iVar13 = FUN_ram_02df0962(param_1,(int)uVar2,uVar1,local_40);
  if (iVar13 == 2) {
    return 2;
  }
  uVar3 = (uint)(*(int *)(param_1 + 0x1c4) * 1000) / *(uint *)(param_1 + 0x1c0);
  if ((int)param_2 < 1) {
    iVar13 = (int)(param_2 * uVar3 + -500) / 1000;
    if (local_40[0] < (uint)-iVar13) {
      uVar12 = 1;
      uVar9 = *(uint *)(param_1 + 0x170);
      uVar5 = *(uint *)(param_1 + 0x174);
      *(undefined4 *)(param_1 + 0x5c0) = 1;
      goto LAB_ram_02df427e;
    }
    uVar3 = local_40[0] + iVar13;
  }
  else {
    uVar9 = (uint)((ulonglong)param_2 * (ulonglong)uVar3);
    uVar5 = uVar9 + 500;
    lVar15 = FUN_ram_02d114ec(uVar5,(int)((ulonglong)param_2 * (ulonglong)uVar3 >> 0x20) +
                                    ((int)param_2 >> 0x1f) * uVar3 + (uint)(uVar5 < uVar9),1000,0);
    uVar3 = (uint)(lVar15 + (ulonglong)local_40[0]);
    if ((int)(lVar15 + (ulonglong)local_40[0] >> 0x20) != 0) {
      return 2;
    }
    if (*(uint *)(*(int *)(param_1 + 0x994) + 0xb4) <= uVar3) {
      return 2;
    }
  }
  iVar13 = FUN_ram_02df3152(param_1,uVar3 - 1,local_4c,2);
  if ((iVar13 == 2) || (iVar13 = FUN_ram_02df00d8(param_1,0x14,local_4c[0],&local_60), iVar13 == 2))
  {
    return 2;
  }
  uVar6 = 0;
  *(undefined4 *)(param_1 + 0x370) = 0;
  uVar5 = *(uint *)(param_1 + 0x15c);
  uVar8 = 0;
  uVar10 = 0;
  uVar9 = *(uint *)(param_1 + 0x158);
  uVar7 = 0;
  while ((uVar10 <= local_5c &&
         (((uVar10 != local_5c || (uVar8 <= local_60)) &&
          (uVar11 = *(uint *)(param_1 + 0x370), uVar11 < *(uint *)(param_1 + 0x2e8)))))) {
    uVar7 = uVar6 + uVar9;
    uVar5 = uVar5 + (uVar7 < uVar9);
    uVar6 = FUN_ram_02deb900(param_1,2);
    uVar8 = uVar6 + uVar7;
    uVar10 = (uVar8 < uVar6) + uVar5;
    uVar9 = uVar7;
    uVar7 = uVar11;
  }
  uVar6 = uVar8 - uVar6;
  uVar10 = uVar10 - (uVar8 < uVar6);
  if ((local_60 != uVar6) || (local_5c != uVar10)) {
    iVar13 = 0;
    while ((uVar10 < local_5c || ((local_5c == uVar10 && (uVar6 < local_60))))) {
      iVar13 = iVar13 + 1;
      iVar4 = FUN_ram_02df00d8(param_1,0x14,local_4c[0] - iVar13,&local_60);
      if (iVar4 == 2) {
        return 2;
      }
    }
    local_4c[0] = local_4c[0] - iVar13;
  }
  iVar13 = *(int *)(param_1 + 0x994);
  *(undefined4 *)(iVar13 + 0x80) = 0;
  *(undefined4 *)(iVar13 + 0x84) = 0;
  *(undefined4 *)(iVar13 + 0x88) = 0;
  *(undefined4 *)(iVar13 + 0x8c) = 0;
  *(undefined4 *)(iVar13 + 0x90) = 0;
  *(undefined4 *)(iVar13 + 0x94) = 0;
  *(undefined4 *)(iVar13 + 0x98) = 0;
  *(undefined4 *)(iVar13 + 0x9c) = 0;
  *(undefined4 *)(iVar13 + 0xa0) = 0;
  *(undefined4 *)(iVar13 + 0xa4) = 0;
  *(undefined4 *)(iVar13 + 0xa8) = 0;
  *(undefined4 *)(iVar13 + 0xac) = 0;
  *(undefined4 *)(iVar13 + 0x78) = 0;
  *(undefined4 *)(iVar13 + 0x7c) = 0;
  iVar13 = FUN_ram_02df1022(param_1,2,*(undefined4 *)(param_1 + 0x9e0),local_4c[0] + 1,local_54);
  if (iVar13 == 2) {
    return 2;
  }
  *(undefined4 *)(param_1 + 600) = 0;
  *(int *)(param_1 + 0x5c0) = local_54[0];
  *(uint *)(param_1 + 0x260) = uVar3 - local_54[0];
  *(undefined4 *)(param_1 + 0x5b4) = 0;
  *(uint *)(param_1 + 0x370) = uVar7;
  *(uint *)(param_1 + 0x388) = uVar9;
  *(uint *)(param_1 + 0x38c) = uVar5;
  if (((*(uint *)(param_1 + 0x6b8) >> 0x18 & 1) != 0) &&
     (iVar13 = FUN_ram_02df1d82(param_1), iVar13 == 2)) {
    return 0xffffffd6;
  }
  uVar12 = 0;
  if ((*(uint *)(param_1 + 0x6b8) & 0x2000000) != 0) {
    iVar13 = FUN_ram_02df1c34(param_1);
    if (iVar13 == 2) {
      return 0xffffffd6;
    }
    uVar12 = 0;
  }
LAB_ram_02df427e:
  *(undefined4 *)(param_1 + 0x470) = 0;
  *(undefined4 *)(param_1 + 0x478) = 0;
  *(undefined4 *)(param_1 + 0x480) = 0;
  *(undefined4 *)(param_1 + 0x490) = 0;
  *(undefined4 *)(param_1 + 0x498) = 0;
  *(undefined4 *)(param_1 + 0x4a0) = 0;
  *(undefined1 *)(param_1 + 0xaf8) = 1;
  *(undefined4 *)(param_1 + 0x464) = 0;
  iVar13 = **(int **)(param_1 + 0xc4);
  *(undefined4 *)(param_1 + 0x468) = 0;
  *(undefined4 *)(param_1 + 0x474) = 0;
  *(undefined4 *)(param_1 + 0x47c) = 0;
  *(undefined4 *)(param_1 + 0x484) = 0;
  *(undefined4 *)(param_1 + 0x488) = 0;
  *(undefined4 *)(param_1 + 0x48c) = 0;
  *(undefined4 *)(param_1 + 0x494) = 0;
  *(undefined4 *)(param_1 + 0x49c) = 0;
  *(undefined4 *)(param_1 + 0x4a4) = 0;
  if ((iVar13 == 0) && (*(int *)(*(int *)(param_1 + 0x994) + 0x38) == 0)) {
    FUN_ram_02deb514(param_1);
    iVar13 = FUN_ram_02deeee0(param_1,0x13,*(int *)(param_1 + 0x5c0) + -1);
    if (iVar13 == 2) {
      return 0xffffffd6;
    }
  }
  *param_3 = (uVar9 >> 5) << 5;
  param_3[1] = uVar5 & 0xffffffe0 | (uVar9 >> 5) << 0x1b;
  *(uint *)(param_1 + 0xa60) = uVar9 & 0x1f;
  *(undefined4 *)(param_1 + 0xa64) = 0;
  return uVar12;
}
