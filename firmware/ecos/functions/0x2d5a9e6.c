// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d57722、FUN_ram_02d574ae，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d5aa30，根据条件分支处理。
// 名称：FUN_ram_02d5a9e6
// 地址：0x2d5a9e6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5a9e6(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int unaff_gp;
  byte local_23;
  char local_22;
  char local_21;
  undefined4 local_20;
  uint local_1c;

  local_23 = 5;
  local_21 = '\0';
  iVar2 = *(int *)(unaff_gp + -0x25b4);
  if (iVar2 == 0) {
    uVar8 = 0x717;
LAB_ram_02d5aa30:
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar8,"DVD_GCU_MenuCall");
    return 0xfffffffd;
  }
  if (*(int *)(iVar2 + 0x38) == 0) {
    uVar8 = 0x71d;
    goto LAB_ram_02d5aa30;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(iVar2 + 0x10),0xffffffff);
  FUN_ram_02d57722(&local_23);
  iVar2 = FUN_ram_02d574ae();
  if (iVar2 == 0) {
    if (local_23 != 1) {
LAB_ram_02d5aa88:
      if (local_23 == 2) {
        if (param_1 == 0) goto LAB_ram_02d5ac0e;
        if (*(char *)(*(int *)(unaff_gp + -0x25b4) + 1) != '\0') {
          iVar2 = FUN_ram_02d54f3a(&local_21);
          if ((((iVar2 == 0) && (iVar2 = FUN_ram_02d54f0a(&local_22), iVar2 == 0)) &&
              (local_22 != '\0')) && (local_21 == '\x02')) {
            uVar5 = FUN_ram_02d57472();
            if (uVar5 == 0) {
              local_20 = 0x80000006;
              local_1c = uVar5;
              iVar2 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0xc),&local_20
                                       ,8);
              if (iVar2 == 0) goto LAB_ram_02d5ab7c;
              uVar8 = 0x74b;
              goto LAB_ram_02d5ac84;
            }
            goto LAB_ram_02d5aac4;
          }
          if (local_21 != '\0') {
            FUN_ram_02d54f46();
          }
        }
        FUN_ram_02e6869e("Root Menu doesn\'t exist in VMGM_DOM,  82xx is an error behavior!!!\n");
        uVar8 = 0x755;
        goto LAB_ram_02d5ab2e;
      }
      if (param_1 == 0) goto LAB_ram_02d5ac0e;
      if (local_23 == 4) {
        if (param_1 == 1) {
          uVar1 = 3;
        }
        else if (param_1 == 3) {
          uVar1 = 4;
        }
        else if (param_1 == 2) {
          uVar1 = 5;
        }
        else if (param_1 == 4) {
          uVar1 = 6;
        }
        else {
          if (param_1 != 5) goto LAB_ram_02d5ab3a;
          uVar1 = 7;
        }
        iVar2 = FUN_ram_02d57b38(uVar1);
        if (iVar2 == 0) goto LAB_ram_02d5ab3a;
      }
      if (4 < param_1 - 1U) {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x869,"DVD_GCU_MenuCall");
        uVar8 = 3;
        goto LAB_ram_02d5acdc;
      }
      FUN_ram_02e6869e("Menu Other\n");
      if ((param_1 == 1) ||
         (((uVar7 = 4, param_1 != 3 && (uVar7 = 5, param_1 != 2)) &&
          ((uVar7 = 6, param_1 != 4 && (uVar7 = 7, param_1 != 5)))))) {
        uVar7 = 3;
      }
      if (*(char *)(*(int *)(unaff_gp + -0x25b4) + 1) != '\0') {
        iVar2 = FUN_ram_02d54f3a(&local_21);
        if (((iVar2 == 0) && (iVar2 = FUN_ram_02d54f0a(&local_22), iVar2 == 0)) &&
           ((local_22 != '\0' && (local_21 == '\x02')))) {
          uVar5 = FUN_ram_02d57472();
          if (uVar5 == 0) {
            local_20 = 0x80000006;
            local_1c = uVar5;
            iVar2 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0xc),&local_20,8
                                    );
            if (iVar2 == 0) goto LAB_ram_02d5ab7c;
            uVar8 = 0x833;
            goto LAB_ram_02d5ac84;
          }
          goto LAB_ram_02d5aac4;
        }
        if (local_21 != '\0') {
          FUN_ram_02d54f46();
        }
      }
      if (1 < local_23 - 3) goto LAB_ram_02d5ab3a;
      FUN_ram_02e6869e("In TT_DOM\n");
      iVar2 = FUN_ram_02d57472();
      if (iVar2 != 0) goto LAB_ram_02d5aac4;
      local_20 = 0x80000008;
      local_1c = (uint)local_23;
      iVar2 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0xc),&local_20,8);
      if (iVar2 != 0) {
        uVar8 = 0x85c;
        goto LAB_ram_02d5ac84;
      }
      FUN_ram_02d574e8();
      FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x20));
      uVar3 = 2;
LAB_ram_02d5ac02:
      uVar8 = 0;
      FUN_ram_02d5765c(uVar3,uVar7);
      goto LAB_ram_02d5acdc;
    }
    if (param_1 != 0) goto LAB_ram_02d5aa66;
LAB_ram_02d5ac0e:
    if (*(char *)(*(int *)(unaff_gp + -0x25b4) + 1) == '\0') {
LAB_ram_02d5ae3a:
      FUN_ram_02e6869e("Menu Title\n");
      iVar4 = FUN_ram_02d57a60(2);
      if (iVar4 == 0) {
        pcVar6 = "[GCU IF]: Menu doesn\'t exist\n";
LAB_ram_02d5aee6:
        FUN_ram_02e6869e(pcVar6);
        goto LAB_ram_02d5ab3a;
      }
      if (iVar2 == 1) {
        FUN_ram_02e6869e("In IDLE_DOM\n");
        uVar5 = FUN_ram_02d57472();
        if (uVar5 != 0) {
LAB_ram_02d5aac4:
          uVar8 = 4;
          goto LAB_ram_02d5acdc;
        }
        local_20 = 0x80000007;
        local_1c = uVar5;
        iVar2 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0xc),&local_20,8);
        if (iVar2 == 0) {
          FUN_ram_02d574e8();
          FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x20));
          uVar8 = 0;
          goto LAB_ram_02d5acdc;
        }
        uVar8 = 0x7b6;
      }
      else if (local_23 == 4) {
        FUN_ram_02e6869e("In TT_DOM\n");
        iVar2 = FUN_ram_02d57472();
        if (iVar2 != 0) goto LAB_ram_02d5aac4;
        local_20 = 0x80000007;
        local_1c = (uint)local_23;
        iVar2 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0xc),&local_20,8);
        if (iVar2 == 0) {
LAB_ram_02d5abee:
          FUN_ram_02d574e8();
          FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x20));
          uVar3 = 1;
          uVar7 = 2;
          goto LAB_ram_02d5ac02;
        }
        uVar8 = 0x7d3;
      }
      else {
        if (2 < local_23 - 1) {
          pcVar6 = "In VMGM_DOM or FP_DOM\n";
          goto LAB_ram_02d5aee6;
        }
        FUN_ram_02e6869e("In VTSM_DOM\n");
        iVar2 = FUN_ram_02d57472();
        if (iVar2 != 0) goto LAB_ram_02d5aac4;
        local_20 = 0x80000007;
        local_1c = (uint)local_23;
        iVar2 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0xc),&local_20,8);
        if (iVar2 == 0) goto LAB_ram_02d5abee;
        uVar8 = 0x7f0;
      }
    }
    else {
      iVar4 = FUN_ram_02d54f3a(&local_21);
      if ((((iVar4 != 0) || (iVar4 = FUN_ram_02d54f0a(&local_22), iVar4 != 0)) || (local_22 == '\0')
          ) || (local_21 != '\x01')) {
        if (local_21 != '\0') {
          FUN_ram_02d54f46();
        }
        goto LAB_ram_02d5ae3a;
      }
      uVar5 = FUN_ram_02d57472();
      if (uVar5 != 0) goto LAB_ram_02d5aac4;
      local_20 = 0x80000006;
      local_1c = uVar5;
      iVar2 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0xc),&local_20,8);
      if (iVar2 == 0) {
LAB_ram_02d5ab7c:
        uVar7 = 0;
        FUN_ram_02d54f46();
        FUN_ram_02d574e8();
        FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x20));
        uVar3 = 6;
        goto LAB_ram_02d5ac02;
      }
      uVar8 = 0x78e;
    }
LAB_ram_02d5ac84:
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar8,"DVD_GCU_MenuCall");
    uVar8 = 0xfffffffc;
  }
  else {
    if (param_1 == 0) goto LAB_ram_02d5aa88;
LAB_ram_02d5aa66:
    FUN_ram_02e6869e("Root Menu doesn\'t exist in Stop State,  82xx is an error behavior!!!\n");
    uVar8 = 0x72b;
LAB_ram_02d5ab2e:
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar8,"DVD_GCU_MenuCall");
LAB_ram_02d5ab3a:
    uVar8 = 1;
  }
LAB_ram_02d5acdc:
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x10));
  return uVar8;
}
