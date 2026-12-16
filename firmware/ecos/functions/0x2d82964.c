// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02d1b476、FUN_ram_02d10b6c、FUN_ram_02d80a26、FUN_ram_02d1acd0、FUN_ram_02d1a7ec，使用字符串 "AVD Config Semaphore"，并访问全局量 LAB_ram_02d829d2，根据条件分支处理。
// 名称：FUN_ram_02d82964
// 地址：0x2d82964
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d82964(uint *param_1,uint param_2,uint param_3,uint param_4,uint param_5,
                    undefined4 *param_6)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int unaff_gp;
  undefined4 local_34;

  if ((((param_1 == (uint *)0x0) || (4 < param_1[1] - 1)) || (param_1[5] == 0)) || (param_1[6] == 0)
     ) {
LAB_ram_02d829d2:
    iVar6 = -0x10;
  }
  else {
    if (param_2 < 2) {
      iVar6 = 0x20;
      uVar8 = 0;
      uVar1 = param_3;
      do {
        if ((uVar1 & 1) != 0) {
          uVar8 = uVar8 + 1;
        }
        iVar6 = iVar6 + -1;
        uVar1 = (int)uVar1 >> 1;
      } while (iVar6 != 0);
      if (uVar8 == param_2) {
        if (3 < param_4) goto LAB_ram_02d829ce;
        iVar6 = 0x20;
        uVar1 = 0;
        uVar2 = param_5;
        do {
          if ((uVar2 & 1) != 0) {
            uVar1 = uVar1 + 1;
          }
          iVar6 = iVar6 + -1;
          uVar2 = (int)uVar2 >> 1;
        } while (iVar6 != 0);
        if ((uVar1 == param_4) && (param_6 != (undefined4 *)0x0)) {
          iVar9 = FUN_ram_02d1b476(0x1080);
          if (iVar9 == 0) {
            uVar5 = 0x4c3;
          }
          else {
            FUN_ram_02d10b6c(iVar9,0,0x1080);
            *(undefined4 *)(iVar9 + 4) = 1;
            FUN_ram_02d80a26();
            uVar4 = param_1[4];
            *(uint *)(iVar9 + 0xc) = param_1[2];
            *(uint *)(iVar9 + 0x30) = param_1[1];
            uVar2 = *param_1;
            *(uint *)(iVar9 + 0xe9c) = uVar4;
            *(uint *)(iVar9 + 0x34) = uVar2;
            *(bool *)(iVar9 + 0xe98) = (uVar2 >> 2 & 1) == 0;
            *(undefined4 *)(iVar9 + 0xe94) = 180000;
            *(undefined4 *)(iVar9 + 0xe78) = 0xffffffff;
            *(undefined4 *)(iVar9 + 0xe80) = 0xffffffff;
            *(undefined4 *)(iVar9 + 0xe88) = 0xffffffff;
            uVar2 = param_1[5];
            *(undefined4 *)(iVar9 + 0xe7c) = 0xffffffff;
            *(uint *)(iVar9 + 0x28) = uVar2;
            uVar2 = param_1[6];
            *(undefined4 *)(iVar9 + 0xe84) = 0xffffffff;
            *(undefined4 *)(iVar9 + 0xe8c) = 0xffffffff;
            *(uint *)(iVar9 + 0x2c) = uVar2;
            *(undefined4 *)(iVar9 + 0xe90) = 0;
            *(undefined4 *)(iVar9 + 0x18) = 0;
            *(undefined4 *)(iVar9 + 0x10) = 0;
            *(undefined4 *)(iVar9 + 0x14) = 0;
            *(undefined4 *)(iVar9 + 0xc0) = 0;
            *(undefined4 *)(iVar9 + 0x1078) = 0;
            iVar6 = FUN_ram_02d1acd0("AVD Config Semaphore",1,0,iVar9 + 0x18);
            if (iVar6 == 0) {
              iVar6 = FUN_ram_02d1a7ec("AVD_CfgQueue",0xc,3,1,iVar9 + 0x10);
              if (iVar6 == 0) {
                if (*(int *)(iVar9 + 0x30) == 2) {
                  *(code **)(unaff_gp + 0x8350) = FUN_ram_02d81420;
                  *(int *)(unaff_gp + 0x8354) = iVar9;
                  pcVar3 = "AVD Ctrl Pull";
                }
                else {
                  *(code **)(unaff_gp + 0x8320) = FUN_ram_02d81420;
                  *(int *)(unaff_gp + 0x8324) = iVar9;
                  pcVar3 = "AVD Ctrl Push";
                }
                uVar5 = FUN_ram_02d19f98(pcVar3);
                *(undefined4 *)(iVar9 + 0x14) = uVar5;
                if (*(int *)(iVar9 + 0x14) != 0) {
                  iVar6 = FUN_ram_02d1a0f2();
                  if (iVar6 == 0) {
                    iVar6 = FUN_ram_02d1a3fe("AVD DataSrc Mutex",iVar9 + 0xc0);
                    if (iVar6 == 0) {
                      FUN_ram_02e6869e("dont use HW_SCS_Mutex.\n");
                      local_34 = 0;
                      for (uVar2 = 0; uVar2 != uVar8; uVar2 = uVar2 + 1) {
                        local_34 = FUN_ram_02d82944(param_3,local_34);
                        uVar4 = (uint)*(byte *)(iVar9 + 200);
                        if (*(char *)(iVar9 + 0xe8) == '\0') {
                          iVar10 = uVar4 * 0xbc;
                          iVar7 = iVar9 + iVar10 + 0xea0;
                          iVar11 = iVar9 + iVar10;
                          FUN_ram_02d10b6c(iVar7,0,0xbc);
                          *(undefined1 *)(iVar11 + 0xeac) = 1;
                          *(undefined4 *)(iVar11 + 0xea8) = *(undefined4 *)(iVar9 + 0x30);
                          *(undefined4 *)(iVar11 + 0xea0) = local_34;
                          *(undefined4 *)(iVar11 + 0xf28) = 0;
                          *(int *)(iVar11 + 0xeb8) = iVar9;
                          *(undefined4 *)(iVar11 + 0xebc) = 0;
                          *(undefined4 *)(iVar11 + 0xf50) = 0;
                          *(undefined4 *)(iVar11 + 0xeb4) = 0;
                          iVar6 = (uint)*(byte *)(iVar9 + 200) * 0x118;
                          iVar12 = iVar6 + 0xf60 + iVar9;
                          FUN_ram_02d10b6c(iVar12,0,0x118);
                          *(int *)(iVar11 + 0xebc) = iVar12;
                          iVar12 = FUN_ram_02d1a3fe("AVD Data Counting",iVar10 + 0xf50 + iVar9);
                          if (iVar12 != 0) {
                            *(undefined4 *)(iVar11 + 0xf50) = 0;
                            goto LAB_ram_02d82d0e;
                          }
                          iVar12 = FUN_ram_02d1acd0("AVD DataProc Semaphor",1,0,
                                                    iVar9 + iVar10 + 0xeb4);
                          if (iVar12 != 0) {
                            *(undefined4 *)(iVar11 + 0xeb4) = 0;
                            goto LAB_ram_02d82d0e;
                          }
                          iVar6 = iVar6 + iVar9;
                          *(undefined4 *)(iVar6 + 0x104c) = *(undefined4 *)(iVar9 + 0xe9c);
                          *(undefined1 *)(iVar6 + 0x1040) = 2;
                          *(int *)(iVar6 + 0x106c) = iVar7;
                          *(code **)(iVar6 + 0x1048) = FUN_ram_02d7c968;
                          iVar6 = *(int *)(iVar11 + 0xea8);
                          if (iVar6 == 2) {
                            *(code **)(unaff_gp + 0x8338) = FUN_ram_02d81fb2;
                            *(int *)(unaff_gp + 0x833c) = iVar7;
                            uVar5 = FUN_ram_02d19f98("AVD Thread Pull");
                            *(undefined4 *)(iVar11 + 0xec0) = uVar5;
LAB_ram_02d82cf4:
                            iVar6 = FUN_ram_02d1a0f2();
                            if (iVar6 != 0) goto LAB_ram_02d82d0e;
                            iVar6 = 0;
                          }
                          else {
                            if ((iVar6 == 1) || (iVar6 - 4U < 2)) {
                              *(code **)(unaff_gp + 0x8344) = FUN_ram_02d81fb2;
                              *(int *)(unaff_gp + 0x8348) = iVar7;
                              uVar5 = FUN_ram_02d19f98("AVD Thread Push");
                              *(undefined4 *)(iVar9 + uVar4 * 0xbc + 0xec0) = uVar5;
                              goto LAB_ram_02d82cf4;
                            }
                            if (iVar6 == 3) {
                              *(undefined4 *)(iVar11 + 0xec0) = 0;
                            }
                            iVar6 = 0;
                          }
                        }
                        else {
                          iVar7 = 0;
LAB_ram_02d82d0e:
                          iVar6 = -6;
                        }
                        *(int *)(iVar9 + uVar4 * 4 + 0xc4) = iVar7;
                        if (iVar6 != 0) {
                          if (iVar7 != 0) {
                            FUN_ram_02d823ac(iVar7);
                          }
                          uVar5 = 0x4ce;
                          goto LAB_ram_02d82ed4;
                        }
                        *(char *)(iVar9 + 200) = *(char *)(iVar9 + 200) + '\x01';
                      }
                      uVar8 = 0;
                      for (uVar2 = 0; uVar2 != uVar1; uVar2 = uVar2 + 1) {
                        uVar8 = FUN_ram_02d82944(param_5,uVar8);
                        uVar4 = (uint)*(byte *)(iVar9 + 0xe8);
                        if (uVar4 < 3) {
                          iVar12 = uVar4 * 0x480;
                          iVar7 = iVar12 + 0xf0 + iVar9;
                          FUN_ram_02d10b6c(iVar7,0,0x480);
                          iVar6 = iVar9 + iVar12;
                          *(int *)(iVar6 + 0xf8) = iVar9;
                          *(undefined1 *)(iVar6 + 0xf0) = 1;
                          *(uint *)(iVar6 + 0xf4) = uVar8;
                          *(undefined4 *)(iVar6 + 0x500) = *(undefined4 *)(iVar9 + 0xe94);
                          if (uVar8 == 1) {
                            iVar6 = FUN_ram_02d843d4(iVar12 + 0x508 + iVar9);
                            if (iVar6 != 0) {
                              FUN_ram_02d7cdd0(iVar9,iVar7);
                              goto LAB_ram_02d82dfc;
                            }
LAB_ram_02d82dd2:
                            *(undefined1 *)(iVar9 + uVar4 * 0x480 + 0xf1) = 0;
                            FUN_ram_02d8287a(uVar4 * 0x480 + 0x198 + iVar9);
                          }
                          else {
                            if ((uVar8 & 10) != 0) {
                              *(undefined1 *)(iVar6 + 0xf1) = 1;
                              *(undefined4 *)(iVar6 + 300) = 0;
                              *(undefined4 *)(iVar6 + 0x130) = 0;
                              FUN_ram_02d828d6(iVar12 + 0x198 + iVar9);
                              FUN_ram_02d85560(iVar7);
                            }
                            if ((uVar8 & 5) != 0) goto LAB_ram_02d82dd2;
                          }
                          iVar6 = 0;
                        }
                        else {
                          iVar6 = -6;
LAB_ram_02d82dfc:
                          iVar7 = 0;
                        }
                        *(int *)(iVar9 + uVar4 * 4 + 0xdc) = iVar7;
                        if (iVar6 != 0) {
                          uVar5 = 0x4d7;
                          goto LAB_ram_02d82ed4;
                        }
                        *(char *)(iVar9 + 0xe8) = *(char *)(iVar9 + 0xe8) + '\x01';
                      }
                      if ((param_5 & 5) != 0) {
                        *(undefined4 *)(unaff_gp + 0x1b194) = 0;
                        *(undefined4 *)(unaff_gp + -0x1e0b4) = 0;
                        *(undefined4 *)(unaff_gp + -0x1e08c) = 0;
                      }
                      if (((param_5 & 10) == 0) ||
                         (iVar6 = FUN_ram_02d73eea("Audio Feeding Timer",FUN_ram_02d87fe2,iVar9,1,10
                                                   ,1,iVar9 + 0xe70), iVar6 == 0)) {
                        if (*(int *)(unaff_gp + -0x1a40) == 0) {
                          iVar6 = -7;
                        }
                        else {
                          iVar6 = FUN_ram_02d1adfc(*(int *)(unaff_gp + -0x1a40),5000);
                          if (iVar6 == 0) {
                            if (*(int *)(unaff_gp + -0x1a44) == 2) {
                              iVar6 = -3;
                            }
                            else {
                              FUN_ram_02d7c970(iVar9,param_6);
                              iVar6 = 0;
                            }
                            *(int *)(unaff_gp + -0x1a38) = iVar9;
                            FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x1a40));
                            if (iVar6 == 0) {
                              return 0;
                            }
                          }
                          else {
                            iVar6 = -0xd;
                          }
                        }
                        uVar5 = 0x4e9;
LAB_ram_02d82ed4:
                        FUN_ram_02e6869e("[%s], line = %d\n","AVD_BD_Create",uVar5);
                        goto LAB_ram_02d829ee;
                      }
                      *(undefined4 *)(iVar9 + 0xe70) = 0;
                      uVar5 = 0x4e5;
                      goto LAB_ram_02d82ef0;
                    }
                    *(undefined4 *)(iVar9 + 0xc0) = 0;
                  }
                  else {
                    *(undefined4 *)(iVar9 + 0x14) = 0;
                  }
                }
              }
              else {
                *(undefined4 *)(iVar9 + 0x10) = 0;
              }
            }
            else {
              *(undefined4 *)(iVar9 + 0x18) = 0;
            }
            uVar5 = 0x4c7;
          }
LAB_ram_02d82ef0:
          FUN_ram_02e6869e("[%s], line = %d\n","AVD_BD_Create",uVar5);
          iVar6 = -6;
          goto LAB_ram_02d829ee;
        }
      }
      goto LAB_ram_02d829d2;
    }
LAB_ram_02d829ce:
    iVar6 = -0xf;
  }
  FUN_ram_02e6869e("[%s], line = %d\n","AVD_BD_Create",0x4bd);
  iVar9 = 0;
LAB_ram_02d829ee:
  FUN_ram_02e6869e("AVD BD Open Fail!\n");
  if (iVar9 != 0) {
    FUN_ram_02d82534(iVar9);
  }
  *param_6 = 0xffffffff;
  return iVar6;
}
