// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d12fe8、FUN_ram_02d1445c、FUN_ram_02d14ba8、FUN_ram_02d14c64、FUN_ram_02e6c3c2，操作全局量 DAT_ram_02fbb6b8、LAB_ram_02e72bd6，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e727be
// 地址：0x2e727be
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e727be(undefined4 param_1,uint param_2,undefined8 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;

  uVar6 = param_2 & 0x7fffffff;
  if (uVar6 < 0x3fe921fc) {
    *(undefined4 *)param_3 = param_1;
    *(uint *)((int)param_3 + 4) = param_2;
    *(undefined4 *)(param_3 + 1) = 0;
    *(undefined4 *)((int)param_3 + 0xc) = 0;
    return 0;
  }
  if (uVar6 < 0x4002d97c) {
    if ((int)param_2 < 1) {
      uVar8 = FUN_ram_02d12fe8(param_1,param_2,0x54400000,0x3ff921fb);
      if (uVar6 == 0x3ff921fb) {
        uVar8 = FUN_ram_02d12fe8(uVar8,0x1a600000,0x3dd0b461);
        uVar9 = FUN_ram_02d12fe8(uVar8,0x2e037073,0x3ba3198a);
        *param_3 = uVar9;
        uVar8 = FUN_ram_02d1445c(uVar8,uVar9);
        uVar3 = 0x2e037073;
        uVar4 = 0x3ba3198a;
      }
      else {
        uVar9 = FUN_ram_02d12fe8(uVar8,0x1a626331,0x3dd0b461);
        *param_3 = uVar9;
        uVar8 = FUN_ram_02d1445c(uVar8,uVar9);
        uVar3 = 0x1a626331;
        uVar4 = 0x3dd0b461;
      }
      uVar8 = FUN_ram_02d12fe8(uVar8,uVar3,uVar4);
      param_3[1] = uVar8;
      return -1;
    }
    uVar8 = FUN_ram_02d12fe8(param_1,param_2,0x54400000,0xbff921fb);
    if (uVar6 == 0x3ff921fb) {
      uVar8 = FUN_ram_02d12fe8(uVar8,0x1a600000,0xbdd0b461);
      uVar9 = FUN_ram_02d12fe8(uVar8,0x2e037073,0xbba3198a);
      *param_3 = uVar9;
      uVar8 = FUN_ram_02d1445c(uVar8,uVar9);
      uVar3 = 0x2e037073;
      uVar4 = 0xbba3198a;
    }
    else {
      uVar9 = FUN_ram_02d12fe8(uVar8,0x1a626331,0xbdd0b461);
      *param_3 = uVar9;
      uVar8 = FUN_ram_02d1445c(uVar8,uVar9);
      uVar3 = 0x1a626331;
      uVar4 = 0xbdd0b461;
    }
    uVar8 = FUN_ram_02d12fe8(uVar8,uVar3,uVar4);
    param_3[1] = uVar8;
    return 1;
  }
  iVar5 = (int)uVar6 >> 0x14;
  if (0x413921fb < uVar6) {
    if (0x7fefffff < uVar6) {
      uVar8 = FUN_ram_02d1445c(param_1,param_2,param_1,param_2);
      param_3[1] = uVar8;
      *param_3 = uVar8;
      return 0;
    }
    iVar1 = uVar6 + (iVar5 + -0x416) * -0x100000;
    FUN_ram_02d14ba8(param_1,iVar1);
    local_48 = FUN_ram_02d14c64();
    uVar8 = FUN_ram_02d1445c(param_1,iVar1,local_48);
    uVar8 = FUN_ram_02e6c3c2(uVar8,0x18);
    FUN_ram_02d14ba8();
    local_40 = FUN_ram_02d14c64();
    uVar8 = FUN_ram_02d1445c(uVar8,local_40);
    local_38 = FUN_ram_02e6c3c2(uVar8,0x18);
    iVar1 = 3;
    while( true ) {
      iVar7 = iVar1 + -1;
      iVar2 = FUN_ram_02d13d10(*(undefined4 *)(&local_48 + iVar7),
                               *(undefined4 *)((int)&local_48 + (iVar7 * 2 + 1) * 4),0,0);
      if (iVar2 != 0) break;
      iVar1 = iVar7;
    }
    iVar1 = FUN_ram_02e72ef8(&local_48,param_3,iVar5 + -0x416,iVar1,2,&DAT_ram_02fbb6b8);
    if (-1 < (int)param_2) {
      return iVar1;
    }
    *(undefined4 *)param_3 = *(undefined4 *)param_3;
    *(uint *)((int)param_3 + 4) = *(uint *)((int)param_3 + 4) ^ 0x80000000;
    *(undefined4 *)(param_3 + 1) = *(undefined4 *)(param_3 + 1);
    *(uint *)((int)param_3 + 0xc) = *(uint *)((int)param_3 + 0xc) ^ 0x80000000;
    goto LAB_ram_02e72bd6;
  }
  uVar8 = FUN_ram_02d13f08(param_1,uVar6,0x6dc9c883,0x3fe45f30);
  FUN_ram_02d12fe8(uVar8,0,0x3fe00000);
  iVar1 = FUN_ram_02d14ba8();
  uVar10 = FUN_ram_02d14c64();
  uVar8 = FUN_ram_02d13f08(uVar10,0x54400000,0x3ff921fb);
  uVar8 = FUN_ram_02d1445c(param_1,uVar6,uVar8);
  uVar9 = FUN_ram_02d13f08(uVar10,0x1a626331,0x3dd0b461);
  if ((iVar1 < 0x20) && (uVar6 != *(uint *)(&DAT_ram_02fbb638 + (iVar1 + -1) * 4))) {
LAB_ram_02e72ab6:
    uVar10 = FUN_ram_02d1445c(uVar8,uVar9);
    *param_3 = uVar10;
    uVar12 = uVar8;
  }
  else {
    uVar11 = FUN_ram_02d1445c(uVar8,uVar9);
    *param_3 = uVar11;
    uVar12 = uVar8;
    if (0x10 < (int)(iVar5 - ((uint)((ulonglong)uVar11 >> 0x34) & 0x7ff))) {
      uVar9 = FUN_ram_02d13f08(uVar10,0x1a600000,0x3dd0b461);
      uVar12 = FUN_ram_02d1445c(uVar8,uVar9);
      uVar8 = FUN_ram_02d1445c(uVar8,uVar12);
      uVar8 = FUN_ram_02d1445c(uVar8,uVar9);
      uVar9 = FUN_ram_02d13f08(uVar10,0x2e037073,0x3ba3198a);
      uVar9 = FUN_ram_02d1445c(uVar9,uVar8);
      uVar8 = FUN_ram_02d1445c(uVar12,uVar9);
      *param_3 = uVar8;
      if (0x31 < (int)(iVar5 - ((uint)((ulonglong)uVar8 >> 0x34) & 0x7ff))) {
        uVar9 = FUN_ram_02d13f08(uVar10,0x2e000000,0x3ba3198a);
        uVar8 = FUN_ram_02d1445c(uVar12,uVar9);
        uVar12 = FUN_ram_02d1445c(uVar12,uVar8);
        uVar9 = FUN_ram_02d1445c(uVar12,uVar9);
        uVar10 = FUN_ram_02d13f08(uVar10,0x252049c1,0x397b839a);
        uVar9 = FUN_ram_02d1445c(uVar10,uVar9);
        goto LAB_ram_02e72ab6;
      }
    }
  }
  uVar3 = *(undefined4 *)param_3;
  uVar6 = *(uint *)((int)param_3 + 4);
  uVar8 = FUN_ram_02d1445c(uVar12,uVar3,uVar6);
  uVar8 = FUN_ram_02d1445c(uVar8,uVar9);
  param_3[1] = uVar8;
  if (-1 < (int)param_2) {
    return iVar1;
  }
  *(undefined4 *)param_3 = uVar3;
  *(uint *)((int)param_3 + 4) = uVar6 ^ 0x80000000;
  *(int *)(param_3 + 1) = (int)uVar8;
  *(uint *)((int)param_3 + 0xc) = (uint)((ulonglong)uVar8 >> 0x20) ^ 0x80000000;
LAB_ram_02e72bd6:
  return -iVar1;
}
