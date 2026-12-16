// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02ddea26、FUN_ram_02e6c11e、FUN_ram_02ddcf98、FUN_ram_02ddd818、FUN_ram_02dddc7c，操作全局量 DAT_ram_02ea5b04，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02ddea4e
// 地址：0x2ddea4e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02ddea4e(int param_1,undefined4 *param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  int extraout_a1;
  int extraout_a1_00;
  int extraout_a1_01;
  int extraout_a1_02;
  int extraout_a1_03;
  code *pcVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int unaff_gp;
  int local_40;
  int local_3c;
  uint local_38;
  int local_34;

  local_40 = param_4;
  FUN_ram_02ddea26(param_1,0);
  pcVar6 = (code *)*param_2;
  *(undefined4 **)(unaff_gp + -0x1def8) = param_2;
  iVar1 = (*pcVar6)(param_3,param_4,0x2000,pcVar6);
  if (0 < iVar1) {
    iVar7 = 0;
    local_38 = 0;
    pcVar6 = FUN_ram_02ddd61c;
    local_3c = iVar1;
    while ((pcVar6 != (code *)0x0 &&
           (pcVar6 = (code *)(*pcVar6)(param_1,&local_40,&local_3c,&local_38), pcVar6 != (code *)0x0
           ))) {
      if ((uint)(iVar7 + iVar1) < local_3c + local_38) {
        uVar9 = local_38 & 0x1ff;
        iVar7 = local_38 - uVar9;
        pcVar5 = *(code **)(*(int *)(unaff_gp + -0x1def8) + 4);
        (*pcVar5)(param_3,pcVar5,iVar7,iVar7 >> 0x1f,0);
        if (extraout_a1 < 0) {
          return 0xffffffca;
        }
        iVar1 = (*(code *)**(undefined4 **)(unaff_gp + -0x1def8))
                          (param_3,param_4,0x2000,(code *)**(undefined4 **)(unaff_gp + -0x1def8));
        if (iVar1 < 0) {
          return 0xffffffd6;
        }
        local_3c = iVar1 - uVar9;
        local_40 = uVar9 + param_4;
      }
    }
    iVar1 = FUN_ram_02e6c11e(param_4,&DAT_ram_02ea5b04,3);
    if (iVar1 == 0) {
      *(uint *)(*(int *)(param_1 + 0x150) + 8) = *(uint *)(*(int *)(param_1 + 0x150) + 8) | 2;
      iVar1 = FUN_ram_02ddcf98(param_4 + 6);
      *(int *)(param_1 + 0x178) = iVar1 + 10;
    }
    uVar9 = *(uint *)(param_1 + 0x178);
    if (uVar9 != 0) {
      puVar2 = *(uint **)(param_1 + 0x10);
      *puVar2 = uVar9 & 0xfffff800;
      puVar2[1] = 0;
    }
    uVar8 = uVar9 & 0x1ff;
    pcVar6 = *(code **)(*(int *)(unaff_gp + -0x1def8) + 4);
    (*pcVar6)(param_3,pcVar6,uVar9 - uVar8,0,0);
    if (extraout_a1_00 < 0) {
      return 0xffffffca;
    }
    iVar1 = (*(code *)**(undefined4 **)(unaff_gp + -0x1def8))
                      (param_3,param_4,0x2000,(code *)**(undefined4 **)(unaff_gp + -0x1def8));
    if (0 < iVar1) {
      local_40 = param_4 + uVar8;
      iVar1 = iVar1 - uVar8;
      if (*(int *)(param_1 + 0x178) != 0) {
        local_34 = 0;
        while (((iVar3 = FUN_ram_02ddd818(local_40,iVar1,&local_34), iVar7 = local_34, iVar3 == 0 &&
                (local_34 + 9 < iVar1)) &&
               (iVar3 = FUN_ram_02ddcf98(local_40 + local_34 + 6), iVar3 != 0))) {
          uVar9 = *(int *)(param_1 + 0x178) + 10 + iVar7 + iVar3;
          uVar8 = uVar9 & 0x1ff;
          iVar1 = *(int *)(unaff_gp + -0x1def8);
          *(uint *)(param_1 + 0x178) = uVar9;
          pcVar6 = *(code **)(iVar1 + 4);
          (*pcVar6)(param_3,pcVar6,uVar9 - uVar8,0,0);
          if (extraout_a1_01 < 0) {
            return 0xffffffca;
          }
          iVar1 = (*(code *)**(undefined4 **)(unaff_gp + -0x1def8))
                            (param_3,param_4,0x2000,(code *)**(undefined4 **)(unaff_gp + -0x1def8));
          if (iVar1 < 1) {
            return 0xffffffd6;
          }
          local_40 = param_4 + uVar8;
          iVar1 = iVar1 - uVar8;
        }
      }
      *(undefined4 *)(param_1 + 400) = *(undefined4 *)(param_1 + 0x178);
      while (iVar7 = FUN_ram_02dddc7c(param_1,local_40,iVar1,1,0), iVar7 != 0) {
        uVar9 = *(uint *)(param_1 + 400) & 0x1ff;
        pcVar6 = *(code **)(*(int *)(unaff_gp + -0x1def8) + 4);
        (*pcVar6)(param_3,pcVar6,*(uint *)(param_1 + 400) - uVar9,0,0);
        if (extraout_a1_02 < 0) {
          return 0xffffffca;
        }
        iVar1 = (*(code *)**(undefined4 **)(unaff_gp + -0x1def8))
                          (param_3,param_4,0x2000,(code *)**(undefined4 **)(unaff_gp + -0x1def8));
        if (iVar1 < 1) {
          return 0xffffffd6;
        }
        local_40 = param_4 + uVar9;
        iVar1 = iVar1 - uVar9;
      }
      FUN_ram_02ddd87c(param_1,local_40,iVar1,1);
      if ((*(int *)(param_1 + 0x194) == 0) ||
         (iVar1 = FUN_ram_02dde7b2(param_1,param_1,param_4,param_3,param_5), -1 < iVar1)) {
        *(undefined2 *)(param_1 + 0x100) = 0x55;
        *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(param_1 + 0x168);
        *(undefined4 *)(param_1 + 0x108) = *(undefined4 *)(param_1 + 0x140);
        *(char *)(param_1 + 0x112) = (char)*(undefined4 *)(param_1 + 0x174);
        uVar4 = FUN_ram_02d8b4be(param_1 + 0x100);
        *(undefined4 *)(param_1 + 0x50) = uVar4;
        if ((*(uint *)(*(int *)(param_1 + 0x150) + 8) & 1) == 0) {
          FUN_ram_02dddcfa(param_1,param_3,param_4,*(undefined4 *)(param_1 + 8),param_5);
        }
        if (*(int *)(*(int *)(param_1 + 0x150) + 8) == 0) {
          FUN_ram_02d1b5be();
          *(undefined4 *)(param_1 + 0x150) = 0;
        }
        puVar2 = *(uint **)(param_1 + 0x10);
        uVar9 = *(uint *)(param_1 + 400);
        *puVar2 = uVar9;
        puVar2[1] = 0;
        pcVar6 = *(code **)(*(int *)(unaff_gp + -0x1def8) + 4);
        (*pcVar6)(param_3,pcVar6,uVar9 & 0xfffffe00,0,0);
        if (extraout_a1_03 < 0) {
          return 0xffffffca;
        }
        *(uint *)(param_1 + 0x198) = *(uint *)(param_1 + 400) & 0x1ff;
        *(uint *)(param_1 + 0x138) = *(uint *)(param_1 + 400) & 0xfffffe00;
        *(undefined4 *)(param_1 + 0x13c) = 0;
        FUN_ram_02dde650(param_1,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x14));
        uVar4 = FUN_ram_02d8b4be(param_1 + 0x100);
        *(undefined4 *)(param_1 + 0x50) = uVar4;
        FUN_ram_02ddea26(param_1,100);
        return 0;
      }
    }
  }
  return 0xffffffd6;
}
