// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b476、FUN_ram_02de7e36、FUN_ram_02de88a2、FUN_ram_02de7906、FUN_ram_02de7b94，使用字符串 "read fail "，并访问全局量 LAB_ram_02de8b62，根据条件分支处理。
// 名称：FUN_ram_02de892a
// 地址：0x2de892a
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02de892a(int param_1,undefined4 param_2,undefined4 param_3,int *param_4,int param_5)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  byte *pbVar8;
  code *pcVar9;
  uint *puVar10;
  int extraout_a1;
  int *piVar11;
  byte *pbVar13;
  byte *pbVar12;
  uint uVar14;
  uint uVar15;
  undefined4 uVar16;
  int unaff_gp;
  uint local_34;

  *(undefined4 *)(unaff_gp + -0x1deec) = param_2;
  if (param_1 == 0) {
    return -0xc;
  }
  if (param_4 == (int *)0x0) {
    param_4 = (int *)FUN_ram_02d1b476(0x8000);
    if (param_4 == (int *)0x0) {
      return -0xc;
    }
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  FUN_ram_02de7e36(param_1,0);
  uVar3 = FUN_ram_02de88a2(param_4,param_5,param_3,*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0x450) = uVar3;
  iVar4 = FUN_ram_02de7906(param_1,param_4,param_5,param_3);
  FUN_ram_02de7e36(param_1,0x28);
  iVar5 = 0;
  if (iVar4 != 0) {
    FUN_ram_02de7b94(param_1,param_4,param_5,param_3);
    iVar5 = FUN_ram_02de7c4c(param_1,param_4,param_5,param_2,param_3);
    FUN_ram_02de7e36(param_1,0x3c);
    uVar3 = *(undefined4 *)(param_1 + 8);
    uVar16 = *(undefined4 *)(param_1 + 0xc);
    uVar6 = FUN_ram_02d114ec(uVar3,uVar16,0x2b110,0);
    if (uVar6 >> 1 < *(uint *)(param_1 + 0x364)) {
      uVar7 = 0x2b110;
    }
    else {
      uVar7 = 0x56220;
    }
    *(undefined4 *)(param_1 + 0x388) = uVar7;
    *(undefined4 *)(param_1 + 0x38c) = 0;
    uVar3 = FUN_ram_02d114ec(uVar3,uVar16,*(undefined4 *)(param_1 + 0x388),
                             *(undefined4 *)(param_1 + 0x38c));
    *(undefined4 *)(param_1 + 0x364) = uVar3;
  }
  *(undefined1 *)(param_1 + 0x368) = 1;
  FUN_ram_02de7e36(param_1,0x46);
  if (iVar5 != 0) {
    if (bVar2) {
      FUN_ram_02d1b5be(param_4);
    }
    return iVar5;
  }
  *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) | 0x33;
  FUN_ram_02de7e92(param_1,param_2,param_3,param_4,param_5,1);
  iVar5 = 0;
  pbVar8 = (byte *)(param_1 + 0x130);
  pbVar13 = (byte *)(param_1 + 0x110);
  do {
    pbVar12 = pbVar13 + 4;
    *(int *)(pbVar13 + 0x284) = *(int *)pbVar13;
    bVar1 = *pbVar8;
    pbVar8 = pbVar8 + 1;
    *(uint *)(pbVar13 + 0x2a4) = (uint)bVar1;
    if (*(int *)pbVar13 < 0) {
      iVar5 = iVar5 + 1;
    }
    pbVar13 = pbVar12;
  } while (pbVar12 != (byte *)(param_1 + 0x130));
  *(int *)(param_1 + 0x5c) = iVar5;
  *(undefined4 *)(param_1 + 0x23c) = 0;
  FUN_ram_02de7e36(param_1,0x5a);
  pcVar9 = *(code **)(*(int *)(unaff_gp + -0x1deec) + 4);
  (*pcVar9)(param_3,pcVar9,0,0,0);
  iVar5 = (*(code *)**(undefined4 **)(unaff_gp + -0x1deec))
                    (param_3,param_4,0x8000,(code *)**(undefined4 **)(unaff_gp + -0x1deec));
  if (iVar5 < 0) {
    FUN_ram_02e6869e("read fail\n");
  }
  else {
    *(undefined4 *)(param_1 + 0x18) = 0xc;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    local_34 = param_4[1];
    uVar15 = param_5 - 0xc;
    uVar6 = 0xc;
    piVar11 = param_4 + 3;
    while (8 < local_34) {
      if ((*piVar11 == 0x61746164) || (*piVar11 == 0x41544144)) goto LAB_ram_02de8b62;
      uVar14 = (piVar11[1] + 1U & 0xfffffffe) + 8;
      uVar6 = uVar6 + uVar14;
      if (local_34 < uVar14) break;
      local_34 = local_34 - uVar14;
      if (uVar15 < uVar14) {
        if ((*(int *)(param_1 + 0xc) != 0) || (uVar6 < *(uint *)(param_1 + 8))) {
          pcVar9 = *(code **)(*(int *)(unaff_gp + -0x1deec) + 4);
          (*pcVar9)(param_3,pcVar9,uVar6,0,0);
          iVar5 = (*(code *)**(undefined4 **)(unaff_gp + -0x1deec))
                            (param_3,param_4,uVar15,(code *)**(undefined4 **)(unaff_gp + -0x1deec));
          if (iVar5 < 1) break;
          piVar11 = param_4;
        }
      }
      else {
        piVar11 = (int *)((int)piVar11 + uVar14);
        uVar15 = uVar15 - uVar14;
      }
    }
  }
  uVar6 = 0xc;
LAB_ram_02de8b62:
  *(uint *)(param_1 + 0x18) = uVar6;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if (bVar2) {
    FUN_ram_02d1b5be(param_4);
  }
  puVar10 = *(uint **)(param_1 + 0x10);
  *puVar10 = *(uint *)(param_1 + 0x18) & 0xfffffe00;
  puVar10[1] = *(uint *)(param_1 + 0x1c);
  pcVar9 = *(code **)(*(int *)(unaff_gp + -0x1deec) + 4);
  (*pcVar9)(param_3,pcVar9,*(uint *)(param_1 + 0x18) & 0xfffffe00,*(undefined4 *)(param_1 + 0x1c),0)
  ;
  FUN_ram_02de7e36(param_1,100);
  *(undefined4 *)(param_1 + 0x50) = 4;
  *(undefined4 *)(param_1 + 0x54) = 3;
  *(undefined4 *)(param_1 + 0x2a8) = 0x8000;
  pcVar9 = *(code **)(*(int *)(unaff_gp + -0x1deec) + 4);
  (*pcVar9)(param_3,pcVar9,0,0,0);
  if (extraout_a1 < 0) {
    return -6;
  }
  return 0;
}
