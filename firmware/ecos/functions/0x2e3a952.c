// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、PATH、alignment，使用字符串 "[Disp][%s:%d] Now Use RTE DMIX PATH(panel), C…"，并访问全局量 LAB_ram_02e3aa04，根据条件分支处理。
// 名称：FUN_ram_02e3a952
// 地址：0x2e3a952
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e3a952(int *param_1)

{
  ushort uVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int unaff_gp;

  if ((((*(int *)(unaff_gp + 0x2038c) != 0) && (*(int *)(unaff_gp + 0x20390) == 0)) &&
      (*(int *)(unaff_gp + 0x203a8) != 0)) && (param_1[1] != 0)) {
    FUN_ram_02e6869e("[Disp][%s:%d] Now Use RTE DMIX PATH(panel), Can not Setting other value.\n",
                     "DRV_RTE_SetConfig",0x110);
    return 10;
  }
  if (*param_1 == 0) {
    iVar10 = *param_1;
    iVar12 = param_1[1];
    iVar13 = param_1[2];
    iVar14 = param_1[3];
    iVar15 = param_1[4];
    iVar16 = param_1[5];
    iVar17 = param_1[6];
    iVar18 = param_1[7];
    iVar4 = *(int *)(unaff_gp + 0x86c);
    *(undefined4 *)(iVar4 + 4) = 0;
    *(uint *)(iVar4 + 0x80) = *(uint *)(iVar4 + 0x80) & 0xffffefff;
    *(int *)(unaff_gp + 0x2038c) = iVar10;
    *(int *)(unaff_gp + 0x20390) = iVar12;
    *(int *)(unaff_gp + 0x20394) = iVar13;
    *(int *)(unaff_gp + 0x20398) = iVar14;
    *(int *)(unaff_gp + 0x2039c) = iVar15;
    *(int *)(unaff_gp + 0x203a0) = iVar16;
    *(int *)(unaff_gp + 0x203a4) = iVar17;
    *(int *)(unaff_gp + 0x203a8) = iVar18;
    *(undefined4 *)(unaff_gp + 0x860) = 0;
    return 0;
  }
  uVar8 = param_1[4];
  uVar3 = uVar8;
  if (((uVar8 & 1) != 0) || (uVar7 = param_1[5], (uVar7 & 1) != 0)) {
    pcVar2 = "[Disp][%s:%d] ERROR: RTE H=%d V=%d not even\n";
    uVar5 = 0x127;
    uVar11 = param_1[5];
LAB_ram_02e3aa04:
    FUN_ram_02e6869e(pcVar2,"DRV_RTE_SetConfig",uVar5,uVar3,uVar11);
    return 4;
  }
  if ((0x4f6 < uVar8 - 10) || (0x54c < uVar7 - 10)) {
    pcVar2 = "[Disp][%s:%d] ERROR: RTE H=%d V=%d over HW spec\n";
    uVar5 = 0x12d;
    uVar11 = uVar7;
    goto LAB_ram_02e3aa04;
  }
  uVar6 = param_1[6];
  if ((uVar6 & 0x3f) != 0) {
    uVar5 = 0x133;
LAB_ram_02e3aa92:
    FUN_ram_02e6869e("[Disp][%s:%d] ERROR: RTE address must 64 alignment(0x%x\n","DRV_RTE_SetConfig"
                     ,uVar5);
    return 4;
  }
  uVar9 = param_1[2];
  if (uVar9 == 0) {
    if (uVar8 % 5 == 0) {
      uVar3 = uVar8 / 5 & 1 ^ 1;
    }
    else {
      uVar3 = 1;
    }
    iVar10 = (uVar8 / 5 + uVar3) * 0x40;
    iVar4 = (uint)((uVar7 & 3) != 0) + uVar7 * 4;
  }
  else {
    if (uVar9 != 1) {
      uVar5 = 0x13d;
      goto LAB_ram_02e3aa92;
    }
    iVar4 = ((uint)((uVar8 & 7) != 4) + uVar8 * 4) * 0x40;
    iVar10 = (uint)((uVar7 & 7) != 0) + uVar7 * 8;
  }
  uVar11 = param_1[7];
  iVar4 = iVar4 * iVar10;
  uVar3 = iVar4 * 2;
  if ((uVar11 == 0) || (uVar11 < uVar3)) {
    pcVar2 = "[Disp][%s:%d] RTE buffer size too small %d > %d\n";
    uVar5 = 0x145;
    goto LAB_ram_02e3aa04;
  }
  uVar3 = 0;
  if ((param_1[3] & 1U) != 0) {
    uVar3 = 0x110;
  }
  iVar10 = *(int *)(unaff_gp + 0x86c);
  uVar11 = param_1[1];
  *(uint *)(iVar10 + 8) = (uVar9 & 1) << 0xc | *(uint *)(iVar10 + 8) & 1 | uVar3;
  uVar3 = *(uint *)(iVar10 + 0xc) & 0xfffefffe | (uVar11 & 1) << 0x10;
  *(uint *)(iVar10 + 0xc) = uVar3 | 1;
  if (uVar11 == 1) {
    *(uint *)(iVar10 + 0xc) = uVar3;
  }
  if (uVar9 == 0) {
    iVar12 = (uVar8 / 5) * 0x40 + (uVar8 % 5) * 0xc;
  }
  else {
    if (uVar9 != 1) goto LAB_ram_02e3ab1c;
    iVar12 = uVar8 << 4;
  }
  *(int *)(iVar10 + 0x10) = iVar12;
LAB_ram_02e3ab1c:
  uVar1 = *(ushort *)(unaff_gp + 0x201d6);
  *(uint *)(iVar10 + 0x18) = uVar8;
  *(uint *)(iVar10 + 0x14) = uVar1 + 0x14;
  *(uint *)(iVar10 + 0x1c) = uVar7;
  if (*(int *)(unaff_gp + 0x860) == 0) {
    *(uint *)(iVar10 + 0x28) = iVar4 + uVar6;
    *(uint *)(iVar10 + 0x24) = uVar6;
    *(uint *)(unaff_gp + 0x868) = uVar6;
    *(int *)(unaff_gp + 0x864) = iVar4;
  }
  *(undefined4 *)(iVar10 + 4) = 1;
  iVar4 = *param_1;
  iVar12 = param_1[1];
  iVar13 = param_1[2];
  iVar14 = param_1[3];
  iVar15 = param_1[4];
  iVar16 = param_1[5];
  iVar17 = param_1[6];
  iVar18 = param_1[7];
  *(uint *)(iVar10 + 0x80) = *(uint *)(iVar10 + 0x80) | 0x1000;
  *(int *)(unaff_gp + 0x2038c) = iVar4;
  *(int *)(unaff_gp + 0x20390) = iVar12;
  *(int *)(unaff_gp + 0x20394) = iVar13;
  *(int *)(unaff_gp + 0x20398) = iVar14;
  *(int *)(unaff_gp + 0x2039c) = iVar15;
  *(int *)(unaff_gp + 0x203a0) = iVar16;
  *(int *)(unaff_gp + 0x203a4) = iVar17;
  *(int *)(unaff_gp + 0x203a8) = iVar18;
  return 0;
}
