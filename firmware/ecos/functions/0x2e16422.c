// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02e11758、FUN_ram_02d10d20、FUN_ram_02e6869e、FUN_ram_02e16396，使用字符串 "Invalid video track handle "，并访问全局量 LAB_ram_02e165c0，根据条件分支处理。
// 名称：FUN_ram_02e16422
// 地址：0x2e16422
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02e16480) */
/* WARNING: Removing unreachable block (ram,0x02e165ac) */

undefined4 FUN_ram_02e16422(int param_1,undefined4 param_2,int param_3,int param_4,uint *param_5)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  longlong lVar13;
  longlong lVar14;
  undefined8 uVar15;
  ulonglong uVar16;
  char local_31;

  local_31 = '\x01';
  FUN_ram_02e11758(param_1,&local_31);
  if (local_31 == '\0') {
    param_4 = 0;
    param_3 = 0;
  }
  iVar7 = *(int *)(param_1 + 0x3780);
  iVar9 = *(int *)(param_1 + 0x3784);
  if (iVar7 != 0 || iVar9 != 0) {
    lVar13 = FUN_ram_02d10d20(param_3,param_4,90000,0);
    lVar14 = FUN_ram_02d10d20(iVar7,iVar9,1000,0);
    if (lVar14 < lVar13) {
      return 0xffffffee;
    }
  }
  *(undefined1 *)(param_1 + 0x37d0) = 0;
  *(int *)(param_1 + 0x3870) = param_3;
  *(int *)(param_1 + 0x3874) = param_4;
  uVar15 = FUN_ram_02d10d20(param_3,param_4,0x5a,0);
  uVar3 = (undefined4)((ulonglong)uVar15 >> 0x20);
  *(int *)(param_1 + 0x3858) = (int)uVar15;
  *(int *)(param_1 + 0x3860) = (int)uVar15;
  *(undefined4 *)(param_1 + 0x385c) = uVar3;
  *(undefined4 *)(param_1 + 0x3864) = uVar3;
  if (*(int *)(param_1 + 0x3898) == -1) {
    if (*(int *)(param_1 + 0x389c) == -1) {
      return 0xffffffff;
    }
    *(undefined4 *)(param_1 + 0x3870) = 0;
    *(undefined4 *)(param_1 + 0x3858) = 0;
    *(undefined4 *)(param_1 + 0x3874) = 0;
    bVar1 = *(byte *)(param_1 + (uint)*(byte *)(param_1 + 0x13f) + 0x10a);
    *(undefined4 *)(param_1 + 0x385c) = 0;
    iVar7 = param_1 + (uint)*(byte *)(param_1 + 0x13f) * 0x10 + 0x2a78;
    FUN_ram_02e6869e("Invalid video track handle\n");
  }
  else {
    bVar1 = *(byte *)(param_1 + (uint)*(byte *)(param_1 + 0x13e) + 0x102);
    iVar7 = param_1 + (uint)*(byte *)(param_1 + 0x13e) * 0x10 + 0x29f8;
  }
  if (iVar7 == 0) {
    return 0xffffffff;
  }
  iVar9 = param_1 + (uint)bVar1 * 0xb0;
  uVar12 = *(uint *)(iVar9 + 0x218);
  iVar5 = *(int *)(iVar9 + 0x21c);
  *(undefined1 *)(param_1 + 0x3855) = 1;
  *(undefined1 *)(param_1 + 0x3857) = 1;
  *(undefined1 *)(param_1 + 0x3856) = 1;
  iVar10 = -1;
  iVar9 = *(int *)(iVar7 + 4);
  bVar2 = false;
  iVar11 = -1;
  for (iVar8 = 0; iVar8 < iVar9; iVar8 = iVar8 + 1) {
    if (bVar2) goto LAB_ram_02e165c0;
    uVar4 = *(uint *)(*(int *)(param_1 + 0x29ec) +
                      *(int *)(*(int *)(iVar7 + 0xc) + iVar8 * 4) * 0x18 + 8);
    uVar16 = (ulonglong)uVar4 * (ulonglong)uVar12;
    lVar13 = (uVar16 & 0xffffffff) * 0x5a;
    lVar13 = FUN_ram_02d10d20((int)lVar13,
                              (int)((ulonglong)lVar13 >> 0x20) +
                              ((int)(uVar16 >> 0x20) + iVar5 * uVar4 + ((int)uVar4 >> 0x1f) * uVar12
                              ) * 0x5a,1000000,0);
    if (lVar13 < CONCAT44(param_4,param_3)) {
      iVar10 = iVar8;
    }
    else {
      bVar2 = true;
      iVar11 = iVar8;
    }
  }
  if (bVar2) {
LAB_ram_02e165c0:
    if (iVar10 == -1) {
      *(undefined1 *)(param_1 + 0x3855) = 0;
      *(undefined1 *)(param_1 + 0x3856) = 0;
      *(undefined1 *)(param_1 + 0x3857) = 0;
      *(undefined4 *)(param_1 + 0x3794) = *(undefined4 *)(param_1 + 0x379c);
      *(undefined4 *)(param_1 + 0x3790) = *(undefined4 *)(param_1 + 0x3798);
      *(undefined4 *)(param_1 + 0x383c) = 0xffffffff;
      iVar9 = iVar10;
    }
    else {
LAB_ram_02e1663e:
      iVar9 = iVar10;
    }
  }
  else {
    if (iVar9 == 0) {
      *(undefined4 *)(param_1 + 0x3790) = *(undefined4 *)(param_1 + 0x3798);
      *(undefined4 *)(param_1 + 0x3794) = *(undefined4 *)(param_1 + 0x379c);
      *(undefined4 *)(param_1 + 0x383c) = 0xffffffff;
    }
    if (iVar11 == -1) {
      uVar16 = FUN_ram_02d10d20(*(undefined4 *)(param_1 + 0x3780),*(undefined4 *)(param_1 + 0x3784),
                                1000,0);
      lVar13 = (uVar16 & 0xffffffff) * 90000;
      uVar12 = (uint)lVar13;
      uVar4 = uVar12 - param_3;
      uVar6 = (uint)(uVar12 < uVar4);
      uVar12 = ((int)((ulonglong)lVar13 >> 0x20) + (int)(uVar16 >> 0x20) * 90000) - param_4;
      if ((0 < (int)(uVar12 - uVar6)) || ((uVar12 == uVar6 && (89999 < uVar4))))
      goto LAB_ram_02e1663e;
    }
    else {
      iVar9 = -1;
    }
  }
  if (*(int *)(param_1 + 0x3768) != 0) {
    iVar9 = iVar9 + 1;
    *(undefined4 *)(param_1 + 0x3768) = 0;
  }
  if (iVar9 < *(int *)(iVar7 + 4)) {
    if (-1 < iVar9) {
      uVar6 = *(uint *)(param_1 + 0x3764);
      iVar7 = *(int *)(*(int *)(iVar7 + 0xc) + iVar9 * 4);
      *(int *)(param_1 + 0x383c) = iVar7;
      iVar7 = *(int *)(param_1 + 0x29ec) + iVar7 * 0x18;
      uVar4 = *(uint *)(iVar7 + 0x10);
      uVar12 = *(uint *)(iVar7 + 0x14);
      *(uint *)(param_1 + 0x3790) = uVar4;
      *(uint *)(param_1 + 0x3794) = uVar12;
      if ((uVar12 < uVar6) || ((uVar6 == uVar12 && (uVar4 < *(uint *)(param_1 + 0x3760)))))
      goto LAB_ram_02e166ce;
      *(uint *)(param_1 + 0x3790) = *(uint *)(param_1 + 0x3760);
      *(uint *)(param_1 + 0x3794) = uVar6;
      goto LAB_ram_02e166c6;
    }
    *(undefined1 *)(param_1 + 0x3855) = 0;
    *(undefined1 *)(param_1 + 0x3857) = 0;
    *(undefined1 *)(param_1 + 0x3856) = 0;
    *(undefined4 *)(param_1 + 0x3794) = *(undefined4 *)(param_1 + 0x379c);
    *(undefined4 *)(param_1 + 0x3790) = *(undefined4 *)(param_1 + 0x3798);
    uVar3 = 0xffffffff;
  }
  else {
    *(undefined4 *)(param_1 + 0x3790) = *(undefined4 *)(param_1 + 0x3760);
    *(undefined4 *)(param_1 + 0x3794) = *(undefined4 *)(param_1 + 0x3764);
LAB_ram_02e166c6:
    uVar3 = *(undefined4 *)(param_1 + 0x29e8);
  }
  *(undefined4 *)(param_1 + 0x383c) = uVar3;
LAB_ram_02e166ce:
  *param_5 = *(uint *)(param_1 + 0x3790) & 0xfffffe00;
  param_5[1] = *(uint *)(param_1 + 0x3794);
  FUN_ram_02e16396(param_1);
  *(undefined1 *)(param_1 + 0x37f7) = 0;
  *(undefined1 *)(param_1 + 0x37f8) = 0;
  if (*(char *)(param_1 + 0x37f6) == '\x02') {
    *(undefined1 *)(param_1 + 0x37f6) = 0;
  }
  return 0;
}
