// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00f1b030、FUN_00f19ce4、FUN_00f57fa0、FUN_00f58d88、FUN_00f0a0c4，使用字符串 "anima: malloc fail "，并访问全局量 DAT_00f97f8c，根据条件分支处理。
// 名称：FUN_00f30534
// 地址：0xf30534
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f30534(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  bool bVar8;
  undefined8 uVar9;
  undefined4 local_138;
  uint local_134;
  undefined1 auStack_130 [24];
  undefined1 auStack_118 [256];

  uVar7 = *(uint *)(&DAT_00f97f8c + DAT_00f73118 * 0xb8);
  local_134 = 0;
  _DAT_01f00000 = 0;
  if (uVar7 == 0) {
    _DAT_01f00000 = 0;
    return 0xffffffff;
  }
  piVar1 = (int *)FUN_00f1b030(0x40,uVar7);
  if (piVar1 == (int *)0x0) {
    FUN_00f19ce4("anima: malloc fail\n");
    return 0xffffffff;
  }
  uVar9 = FUN_00f57fa0(piVar1,0,uVar7);
  if (param_1 == 0) {
LAB_00f30324:
    uVar9 = CONCAT44("nand getaddr %s 0x%x",auStack_118);
  }
  else {
    bVar8 = param_1 == 1;
    iVar2 = param_1;
    if (!bVar8) {
      iVar2 = param_1 + -3;
    }
    if (iVar2 == 0 || (bVar8 || param_1 == 4)) {
      uVar9 = CONCAT44("nand getaddr %s 0x%x",auStack_118);
    }
    if (iVar2 != 0 && (!bVar8 && param_1 != 4)) {
      if (param_1 != 2) goto LAB_00f30324;
      uVar9 = CONCAT44("nand getaddr %s 0x%x",auStack_118);
    }
  }
  FUN_00f58d88((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
  FUN_00f0a0c4(auStack_118,0);
  FUN_00f58d88(auStack_118,"nand read 0x%x 0x%x 0x%x",piVar1,local_138,uVar7);
  FUN_00f0a0c4(auStack_118,0);
  if (*piVar1 != 0x54524150) {
    uVar6 = 0xffffffff;
    FUN_00f19ce4("Not isp binary generate format!!\n");
    goto LAB_00f304dc;
  }
  iVar2 = piVar1[3];
  piVar3 = piVar1;
  if (uVar7 < iVar2 + 0x10U) {
    piVar3 = (int *)FUN_00f1a4a8();
    FUN_00f58d88(auStack_118,"nand read 0x%x 0x%x 0x%x",piVar3,local_138,piVar1[3] + 0x10);
    FUN_00f0a0c4(auStack_118,0);
  }
  FUN_00f57fa0(auStack_130,0,0x18);
  FUN_00f57d7c(auStack_130,"logo.mkv" + param_1 * 0x18);
  uVar4 = FUN_00f57ed8(auStack_130);
  if (uVar4 < 0x18) {
    iVar5 = FUN_00f30024(piVar3,auStack_130,&local_134);
    if (iVar5 == -1) {
      FUN_00f19ce4("Can not find %s in %s partition\n",auStack_130,"anm_logo");
      uVar6 = 0xffffffff;
    }
    else {
      FUN_00f58d88(auStack_118,"nand_offread 0x%x 0x%x 0x%x 0x%x",0x1f00004,local_138,local_134,
                   iVar5);
      FUN_00f0a0c4(auStack_118,0);
      if (0x500000 < local_134) {
        FUN_00f19ce4("fail to load animation logo, becoz size[%d] is over limitation[%d]\n",
                     local_134,0x500000);
        goto LAB_00f304a0;
      }
      _DAT_01f00000 = local_134;
      uVar6 = 0;
    }
  }
  else {
    FUN_00f19ce4("Logo name too long\n");
LAB_00f304a0:
    uVar6 = 0xffffffff;
  }
  if (uVar7 < iVar2 + 0x10U) {
    FUN_00f1a278(piVar3);
  }
LAB_00f304dc:
  FUN_00f1a278(piVar1);
  return uVar6;
}
