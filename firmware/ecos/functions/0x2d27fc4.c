// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 FUN_ram_02e6869e、FUN_ram_02ddc4a2、FUN_ram_02ddc66c、FUN_ram_02d73eea、GL_TimerCreate，使用字符串 "[revctrl][%d] Driver init "，并访问全局量 LAB_ram_02d280ce，根据条件分支处理。
// 名称：FUN_ram_02d27fc4
// 地址：0x2d27fc4
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02d27fc4(void)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int unaff_gp;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c [2];
  undefined2 local_84;
  undefined2 local_82;
  int local_80 [3];
  undefined4 local_74;
  undefined1 local_70;
  undefined4 local_6c;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_50;
  undefined4 local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;

  FUN_ram_02e6869e("[revctrl][%d] Driver init\n",0x538);
  if ((*(int *)(unaff_gp + -0x2a84) == 1) &&
     ((((*(uint *)(unaff_gp + -0x2aec) | **(uint **)(unaff_gp + -0x2ae4)) & 0x1f) != 0 ||
      ((*(int *)(unaff_gp + -11000) == 2 &&
       (((*(uint *)(unaff_gp + -0x2ae8) | **(uint **)(unaff_gp + -0x2ae0)) & 0x1f) != 0)))))) {
    return 3;
  }
  iVar1 = FUN_ram_02ddc4a2("rev_trigger_level",unaff_gp + -0x2ad0);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[revctrl][%s:%d] ERROR, Read runtime cfg error...(%d)\n","DRV_REVCTRL_Init",
                     0x549,iVar1);
  }
  iVar1 = FUN_ram_02ddc4a2("rev_auto_hide_ui",unaff_gp + -0x2acc);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[revctrl][%s:%d] ERROR, Read runtime cfg error...(%d)\n","DRV_REVCTRL_Init",
                     0x550,iVar1);
  }
  if (*(int *)(unaff_gp + -0x2acc) == 0) {
    *(undefined4 *)(unaff_gp + -0x2acc) = 2;
  }
  iVar1 = FUN_ram_02ddc4a2("rev_cmd_freq",unaff_gp + -0x2ac0);
  if ((iVar1 == 0) && (-1 < *(int *)(unaff_gp + -0x2ac0))) {
    if (*(int *)(unaff_gp + -0x2ac0) < 500) {
      FUN_ram_02e6869e("[revctrl][%s:%d] \'rev_cmd_freq\' setting should not be lower than %d ms. Reset to %d ms\n"
                       ,"DRV_REVCTRL_Init",0x561,500,500);
      goto LAB_ram_02d280ce;
    }
  }
  else {
    FUN_ram_02e6869e("[revctrl][%s:%d] Invalid \'rev_cmd_freq\' setting in runtime config! Default set %d ms\n"
                     ,"DRV_REVCTRL_Init",0x55c,500);
LAB_ram_02d280ce:
    *(undefined4 *)(unaff_gp + -0x2ac0) = 500;
  }
  if (*(int *)(unaff_gp + -0x2acc) < 0) {
    FUN_ram_02e6869e("[revctrl][%s:%d] ERROR, Error while getting \'rev_atuo_hide_ui\'. Default set 1.\n"
                     ,"DRV_REVCTRL_Init",0x56a);
    *(undefined4 *)(unaff_gp + -0x2acc) = 1;
  }
  iVar1 = FUN_ram_02ddc66c(0xe3,1,unaff_gp + -0x2a9c);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[revctrl][%s:%d] ERROR, Get the \'REV-Front\' config from VD error. Default Set Disable.\n"
                     ,"DRV_REVCTRL_Init",0x571);
    *(undefined4 *)(unaff_gp + -0x2a9c) = 0;
  }
  iVar1 = FUN_ram_02ddc66c(0xe5,5,unaff_gp + -0x2a94);
  if ((iVar1 != 0) || (*(int *)(unaff_gp + -0x2a94) < 0x2ee)) {
    iVar1 = FUN_ram_02ddc4a2("rev_front_freq",unaff_gp + -0x2a94);
    if ((iVar1 == 0) && (-1 < *(int *)(unaff_gp + -0x2a94))) {
      if (0x2ed < *(int *)(unaff_gp + -0x2a94)) goto LAB_ram_02d281a8;
      FUN_ram_02e6869e("[revctrl][%s:%d] ERROR, Warning. \'rev_front_freq\' setting should not be lower than %d ms. Reset to %d ms\n"
                       ,"DRV_REVCTRL_Init",0x580,0x2ee,0x2ee);
    }
    else {
      FUN_ram_02e6869e("[revctrl][%s:%d] ERROR, Invalid \'rev_front_freq\' setting in runtime config! Default set %d ms\n"
                       ,"DRV_REVCTRL_Init",0x57b,0x2ee);
    }
    *(undefined4 *)(unaff_gp + -0x2a94) = 0x2ee;
  }
LAB_ram_02d281a8:
  iVar1 = FUN_ram_02d73eea("Reverse Front off Timer",FUN_ram_02d28d7a,0,0,
                           *(undefined4 *)(unaff_gp + -0x2a94),0,unaff_gp + -0x2a98);
  if ((iVar1 != 0) || (*(int *)(unaff_gp + -0x2a98) == 0)) {
    FUN_ram_02e6869e("[revctrl][%s:%d] ERROR, Create Timer fail","DRV_REVCTRL_Init",0x588);
    return 0xffffffff;
  }
  iVar1 = FUN_ram_02ddc4a2("rev_trigger_mode",unaff_gp + -0x2a88);
  if ((iVar1 != 0) || (1 < *(uint *)(unaff_gp + -0x2a88))) {
    FUN_ram_02e6869e("[revctrl][%s:%d] ERROR, Invalid \'rev_trigger_mode\' setting in runtime config! Default set normal trigger\n"
                     ,"DRV_REVCTRL_Init",0x590);
    *(undefined4 *)(unaff_gp + -0x2a88) = 0;
  }
  if (*(int *)(unaff_gp + -0x2a88) == 0) {
    iVar1 = FUN_ram_02d73eea("Reverse Filter",&LAB_ram_02d28c86,0,0,
                             *(undefined4 *)(unaff_gp + -0x2ac0),0,unaff_gp + -0x2ac4);
    if ((iVar1 != 0) || (*(int *)(unaff_gp + -0x2ac4) == 0)) {
      uVar3 = 0x599;
LAB_ram_02d2826c:
      pcVar2 = "[revctrl][%s:%d] ERROR, Error occurs in GL_TimerCreate(): %d (timer:0x%x)\n";
      iVar4 = *(int *)(unaff_gp + -0x2ac4);
      goto LAB_ram_02d28270;
    }
  }
  else {
    iVar1 = FUN_ram_02d73eea("Reverse Delay Filter",&LAB_ram_02d28c3e,0,0,
                             *(undefined4 *)(unaff_gp + -0x2ac0),0,unaff_gp + -0x2ac4);
    if ((iVar1 != 0) || (*(int *)(unaff_gp + -0x2ac4) == 0)) {
      uVar3 = 0x5a2;
      goto LAB_ram_02d2826c;
    }
  }
  *(undefined4 *)(unaff_gp + -0x2aa4) = 0x5dc;
  iVar1 = FUN_ram_02d73eea("Reverse Signal Timer",FUN_ram_02d27970,0,0,0x5dc,0,unaff_gp + -0x2aa8);
  if ((iVar1 == 0) && (*(int *)(unaff_gp + -0x2aa8) != 0)) {
    iVar4 = FUN_ram_02d1acd0("Animation Semaphore",1,1,unaff_gp + -0x2b08);
    if ((iVar4 == 0) && (*(int *)(unaff_gp + -0x2b08) != 0)) {
      if (*(int *)(unaff_gp + -0x2ac8) != 0) {
        FUN_ram_02e6869e("[revctrl][%s:%d] ERROR, Expect semaphore handle was NULL, but it is %p\n",
                         "DRV_REVCTRL_Init",0x5b8);
        return 0xfffffffe;
      }
      iVar1 = FUN_ram_02d1acd0("IOP Semaphore",1,0,unaff_gp + -0x2ac8,0);
      if ((iVar1 != 0) || (*(int *)(unaff_gp + -0x2ac8) == 0)) {
        FUN_ram_02e6869e("[revctrl][%s:%d] ERROR, Create semaphore handle(%p) failed: %d\n",
                         "DRV_REVCTRL_Init",0x5c0,*(undefined4 *)(unaff_gp + -0x2ac8));
        return 0xfffffffd;
      }
      iVar1 = FUN_ram_02d1acd0("ManualShowUI Semaphore",1,1,unaff_gp + -0x2b10,0);
      if ((iVar1 != 0) || (*(int *)(unaff_gp + -0x2b10) == 0)) {
        FUN_ram_02e6869e("[revctrl][%s:%d] ERROR, Create semaphore handle(%p) failed: %d\n",
                         "DRV_REVCTRL_Init",0x5c8,*(undefined4 *)(unaff_gp + -0x2b10));
        return 0xfffffffc;
      }
      iVar1 = FUN_ram_02ddc4a2("rev_ral_flip_mode",unaff_gp + -0x2a80);
      if ((iVar1 != 0) || (1 < *(uint *)(unaff_gp + -0x2a80))) {
        FUN_ram_02e6869e("[revctrl][%s:%d] ERROR, Invalid \'rev_ral_flip_mode\' setting in runtime config! Default set flip auto\n"
                         ,"DRV_REVCTRL_Init",0x5cf);
        *(undefined4 *)(unaff_gp + -0x2a80) = 0;
      }
      iVar1 = FUN_ram_02ddc66c(0xee,1,unaff_gp + -0x2a78);
      if ((iVar1 != 0) || (1 < *(uint *)(unaff_gp + -0x2a78))) {
        FUN_ram_02e6869e("[revctrl][%s:%d] ERROR, No VD or Read VD fail for whether sacle, so Reverise Display Full\n"
                         ,"DRV_REVCTRL_Init",0x5d6);
        *(undefined4 *)(unaff_gp + -0x2a78) = 0;
      }
      *(undefined4 *)(unaff_gp + -0x2af4) = 0;
      *(undefined4 *)(unaff_gp + -0x2ad4) = 0;
      *(undefined4 *)(unaff_gp + -0x2b14) = 0;
      *(undefined4 *)(unaff_gp + -0x2abc) = 0;
      *(undefined4 *)(unaff_gp + -0x2ab4) = 0;
      *(undefined4 *)(unaff_gp + -0x2ab0) = 0xffffffff;
      *(undefined4 *)(unaff_gp + -0x2acc) = 0;
      *(undefined4 *)(unaff_gp + -0x2a90) = 0xffffffff;
      FUN_ram_02ddc384(0x4d,1);
      FUN_ram_02ddc3de(0x4d,1);
      FUN_ram_02ddc384(0x4d,1);
      FUN_ram_02ddc384(0x4d,0);
      iVar1 = FUN_ram_02d27ac0();
      if (iVar1 == 0) {
        _DAT_ram_9c000420 = 0x624d;
      }
      else {
        FUN_ram_02e6869e("[revctrl][%s:%d] ERROR, Wait IOP Data0 clear timeout!\n",
                         "_REVCTRL_SetGpioForReverse",0x26b);
      }
      iVar1 = FUN_ram_02d27ac0();
      if (iVar1 == 0) {
        _DAT_ram_9c000420 = 0x6000;
      }
      else {
        FUN_ram_02e6869e("[revctrl][%s:%d] ERROR, Wait IOP Data0 clear timeout!\n",
                         "_REVCTRL_IopControlReverseDisable",0x251);
      }
      local_a4 = 0;
      do {
        while( true ) {
          do {
            if (*(int *)(unaff_gp + -0x2ab4) != 0) {
              return 0;
            }
            if (*(int *)(unaff_gp + -0x2ac8) == 0) {
              do {
                    /* WARNING: Do nothing block with infinite loop */
              } while( true );
            }
            iVar1 = FUN_ram_02d1adfc(*(int *)(unaff_gp + -0x2ac8),0xffffffff);
            if (iVar1 != 0) {
              FUN_ram_02e6869e("[revctrl][%s:%d] ERROR, SemaphoreTake failed: %d\n",
                               "_REVCTRL_WaitReverseSignal",0x2a7);
              return 0;
            }
            local_a4 = *(int *)(unaff_gp + -0x2ab0);
          } while (local_a4 < 0);
          if (local_a4 == 0) break;
          FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + -0x2b08),0xffffffff);
          FUN_ram_02d20cb2();
          if (*(int *)(unaff_gp + -0x2a8c) == 0) {
            if ((*(int *)(unaff_gp + -0x2a7c) != 1) && (*(int *)(unaff_gp + -0x2a84) == 1)) {
              FUN_ram_02d27b02();
            }
            local_a0 = 0;
            iVar1 = FUN_ram_02e39688(1,&local_a0);
            if (iVar1 == 0) {
              if (local_a0 == 0) {
                local_8c[1] = 1;
                local_84 = 0x2d0;
                local_82 = 0x1e0;
                iVar1 = FUN_ram_02e38aec(local_8c + 1);
                if (iVar1 != 0) {
                  pcVar2 = "[revctrl][%s:%d] ERROR, OSD init window fail.(0x%x)\n";
                  uVar3 = 0x1d0;
                  goto LAB_ram_02d28724;
                }
              }
              iVar4 = 0;
              local_9c = 0;
              local_98 = 0;
              local_94 = 0;
              local_90 = 0;
              local_8c[0] = 0;
              local_80[0] = 0;
              iVar1 = FUN_ram_02e399d8(1,local_80,local_8c);
              if (iVar1 == 0) {
                if (*(int *)(unaff_gp + -0x2a78) == 0) {
LAB_ram_02d28688:
                  iVar4 = 0;
                  iVar5 = local_80[0];
                  iVar7 = local_8c[0];
                  iVar8 = 0;
                }
                else {
                  FUN_ram_02e37918(*(undefined4 *)(unaff_gp + 0x7f8),3,1,0);
                  FUN_ram_02ddc4a2("rev_disp_act_w",&local_9c);
                  FUN_ram_02ddc4a2("rev_disp_act_h",&local_98);
                  FUN_ram_02ddc4a2("rev_start_x",&local_94);
                  FUN_ram_02ddc4a2("rev_start_y",&local_90);
                  if ((((local_9c < 1) || (local_98 < 1)) || (local_94 < 0)) || (local_90 < 0))
                  goto LAB_ram_02d28688;
                  iVar4 = local_90;
                  iVar5 = local_98;
                  iVar7 = local_9c;
                  iVar8 = local_94;
                }
                iVar9 = local_80[0];
                iVar6 = local_8c[0];
                FUN_ram_02e6869e("[revctrl][%d] REV Display Video as W %d H %d startX %d startY %d\n"
                                 ,0x1b5,iVar7,iVar5,iVar8,iVar4);
              }
              else {
                FUN_ram_02e6869e("[revctrl][%s:%d] ERROR, OSD get output info fail.(0x%x)\n",
                                 "_REVCTRL_DecideOutputInfo",0x179);
                iVar8 = 0;
                iVar7 = 0;
                iVar5 = 0;
                iVar9 = 0;
                iVar6 = 0;
              }
              FUN_ram_02d10b6c(local_80,0,0x50);
              local_6c = 0xffffffe0;
              local_80[0] = 4;
              local_74 = 4;
              local_70 = 0xff;
              iVar1 = *(int *)(unaff_gp + -0x2ad4);
              local_50 = 0x2d0;
              local_4c = 0x240;
              local_60 = 0x300;
              local_5c = 0x240;
              local_48 = iVar6;
              local_44 = iVar9;
              local_40 = iVar8;
              local_3c = iVar4;
              local_38 = iVar7;
              local_34 = iVar5;
              if (iVar1 != 0) {
                pcVar2 = "[revctrl][%s:%d] ERROR, Region handle exists: 0x%x\n";
                uVar3 = 0x1f1;
                goto LAB_ram_02d28724;
              }
              iVar1 = FUN_ram_02e38c42(1,local_80,unaff_gp + -0x2ad4);
              if ((iVar1 == 0) && (*(int *)(unaff_gp + -0x2ad4) != 0)) {
                iVar1 = FUN_ram_02e393e4(*(int *)(unaff_gp + -0x2ad4),1);
                if (iVar1 != 0) {
                  FUN_ram_02e6869e("[revctrl][%s:%d] ERROR, Error occurs in DRV_OSD_XXX() APIs: 0x%x\n"
                                   ,"_REVCTRL_CreateVideoOutputRegion",0x1ff,iVar1);
                  FUN_ram_02e38e94(unaff_gp + -0x2ad4);
                  *(undefined4 *)(unaff_gp + -0x2ad4) = 0;
                }
              }
              else {
                FUN_ram_02e6869e("[revctrl][%s:%d] ERROR, OSD region create failed: 0x%x (0x%x)\n",
                                 "_REVCTRL_CreateVideoOutputRegion",0x1f8,iVar1,unaff_gp + -0x2ad4);
              }
            }
            else {
              pcVar2 = "[revctrl][%s:%d] ERROR, OSD get Main region fail.(0x%x)\n";
              uVar3 = 0x1c4;
LAB_ram_02d28724:
              FUN_ram_02e6869e(pcVar2,"_REVCTRL_CreateVideoOutputRegion",uVar3,iVar1);
            }
            FUN_ram_02d2c606(FUN_ram_02d27910);
            FUN_ram_02d2c612(FUN_ram_02d27a3a);
          }
          iVar1 = FUN_ram_02d20d0c();
          if (iVar1 != 0) {
            FUN_ram_02e6869e("[revctrl][%s:%d] ERROR, Rev-on fail. (%d)\n",
                             "_REVCTRL_WaitReverseSignal",0x2ce,iVar1);
          }
          if (*(int *)(unaff_gp + -0x2acc) != 0) {
            FUN_ram_02e37918(*(undefined4 *)(unaff_gp + 0x7f8),3,1);
          }
          if ((*(int *)(unaff_gp + -0x2a84) == 1) && (*(int *)(unaff_gp + -0x2a7c) != 1)) {
            FUN_ram_02e39630(2,*(undefined4 *)(unaff_gp + -0x2af4));
          }
          iVar1 = *(int *)(unaff_gp + -0x2ad4);
          local_80[0] = 0;
          if (iVar1 == 0) {
            FUN_ram_02e6869e("[revctrl][%s:%d] ERROR, Region handle not exists.\n",
                             "_REVCTRL_SetMainRegion",0x222);
          }
          else {
            iVar4 = FUN_ram_02e39688(1,local_80);
            if (iVar4 == 0) {
              if ((iVar1 == local_80[0]) || (iVar4 = FUN_ram_02e394f4(1,iVar1), iVar4 == 0))
              goto LAB_ram_02d2886a;
              pcVar2 = "[revctrl][%s:%d] ERROR, Set Main Region Fail.(%d)\n";
              uVar3 = 0x232;
            }
            else {
              pcVar2 = "[revctrl][%s:%d] ERROR, Get Main Region Fail.(%d)\n";
              uVar3 = 0x229;
            }
            FUN_ram_02e6869e(pcVar2,"_REVCTRL_SetMainRegion",uVar3,iVar4);
          }
LAB_ram_02d2886a:
          if ((*(int *)(unaff_gp + -0x2a80) == 0) &&
             (iVar1 = FUN_ram_02d7403c(*(undefined4 *)(unaff_gp + -0x2aa8),
                                       *(undefined4 *)(unaff_gp + -0x2aa4)), iVar1 != 0)) {
            FUN_ram_02e6869e("[revctrl][%s:%d] ERROR, Set Timer schedule fail.(%d)\n",
                             "_REVCTRL_WaitReverseSignal",0x2ee,iVar1);
          }
          iVar1 = FUN_ram_02d20f2c();
          if ((iVar1 != 0) && (iVar1 = FUN_ram_02d24fc2(0xa05,&local_a4,4), iVar1 != 0)) {
            FUN_ram_02e6869e("[revctrl][%s:%d] ERROR, IPC_FunctionCall() failed: %d\n",
                             "_REVCTRL_WaitReverseSignal",0x2f7,iVar1);
          }
LAB_ram_02d28a5a:
          FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x2b08));
        }
        FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + -0x2b08),0xffffffff);
        if ((*(int *)(unaff_gp + -0x2a80) == 0) &&
           (iVar1 = FUN_ram_02d74008(*(undefined4 *)(unaff_gp + -0x2aa8)), iVar1 != 0)) {
          FUN_ram_02e6869e("[revctrl][%s:%d] ERROR, Disable Timer fail.(%d)\n",
                           "_REVCTRL_WaitReverseSignal",0x311,iVar1);
        }
        iVar1 = FUN_ram_02d20f2c();
        if (((iVar1 != 0) && (*(int *)(unaff_gp + -0x2a90) != 1)) &&
           (iVar1 = FUN_ram_02d24fc2(0xa05,&local_a4,4), iVar1 != 0)) {
          FUN_ram_02e6869e("[revctrl][%s:%d] ERROR, IPC_FunctionCall() failed: %d\n",
                           "_REVCTRL_WaitReverseSignal",0x31a,iVar1);
        }
        if (*(int *)(unaff_gp + -0x2a90) == 0) {
          if (*(int *)(unaff_gp + -0x2a84) == 1) {
            FUN_ram_02e393e4(*(undefined4 *)(unaff_gp + -0x2af4));
          }
          iVar1 = FUN_ram_02d209b2();
          if (iVar1 != 0) {
            FUN_ram_02e6869e("[revctrl][%s:%d] ERROR, Rev-to-Front fail. (%d)\n",
                             "_REVCTRL_WaitReverseSignal",0x345,iVar1);
          }
          uVar3 = 1;
        }
        else {
          FUN_ram_02e393e4(*(undefined4 *)(unaff_gp + -0x2ad4),1);
          if ((*(int *)(unaff_gp + -0x2a84) == 1) && (*(int *)(unaff_gp + -0x2a7c) != 1)) {
            FUN_ram_02e393e4(*(undefined4 *)(unaff_gp + -0x2af4));
            FUN_ram_02e39630(2,0);
          }
          iVar1 = FUN_ram_02d20de0();
          if (iVar1 != 0) {
            FUN_ram_02e6869e("[revctrl][%s:%d] ERROR, Rev-off fail. (%d)\n",
                             "_REVCTRL_WaitReverseSignal",0x333,iVar1);
          }
          if (*(int *)(unaff_gp + -0x2a7c) != 1) {
            FUN_ram_02d27cca();
          }
          FUN_ram_02d27d14();
          uVar3 = 0;
        }
        *(undefined4 *)(unaff_gp + -0x2a8c) = uVar3;
        FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + -0x2b10),0xffffffff);
        if (((*(int *)(unaff_gp + -0x2acc) != 0) &&
            ((*(int *)(unaff_gp + -0x2b0c) == 0 || (*(int *)(unaff_gp + -0x2b14) != 0)))) &&
           (*(int *)(unaff_gp + -0x2b14) == 1)) {
          *(undefined4 *)(unaff_gp + -0x2b14) = 0;
        }
        if (*(int *)(unaff_gp + -0x2aac) == 1) {
          *(undefined4 *)(unaff_gp + -0x2acc) = 0;
        }
        FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x2b10));
        if (*(int *)(unaff_gp + -0x2a90) != 1) goto LAB_ram_02d28a5a;
        *(undefined4 *)(unaff_gp + -0x2a90) = 2;
        FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x2b08));
        iVar1 = FUN_ram_02d24fc2(0xa05,unaff_gp + -0x2a90,4);
        if (iVar1 != 0) {
          FUN_ram_02e6869e("[revctrl][%s:%d] ERROR, IPC_FunctionCall() failed: %d\n",
                           "_REVCTRL_WaitReverseSignal",0x393,iVar1);
        }
      } while( true );
    }
    pcVar2 = "[revctrl][%s:%d] ERROR, Create semaphore handle(%p) failed: %d\n";
    uVar3 = 0x5b2;
    iVar1 = *(int *)(unaff_gp + -0x2b10);
  }
  else {
    pcVar2 = "[revctrl][%s:%d] ERROR, Error occurs in GL_TimerCreate(): %d (timer:0x%x)\n";
    uVar3 = 0x5ab;
    iVar4 = *(int *)(unaff_gp + -0x2aa8);
  }
LAB_ram_02d28270:
  FUN_ram_02e6869e(pcVar2,"DRV_REVCTRL_Init",uVar3,iVar1,iVar4);
  return 0xffffffff;
}
