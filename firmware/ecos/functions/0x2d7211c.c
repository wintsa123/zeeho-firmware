// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02d6cba2、FUN_ram_02d71f98、FUN_ram_02e6869e、s、FUN_ram_02d73c02，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d72380，根据条件分支处理。
// 名称：FUN_ram_02d7211c
// 地址：0x2d7211c
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d7211c(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  char *pcVar15;
  short sVar16;
  byte local_76;
  byte local_75;
  undefined4 local_74;
  int local_70 [16];

  iVar2 = FUN_ram_02d6cba2();
  iVar3 = FUN_ram_02d71f98(&local_74,param_1);
  if (iVar3 != 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_ifo.c",0x45c,"DVDVR_IFOPARSER_Load_RTR_VMGI");
    return iVar3;
  }
  if (iVar2 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_ifo.c",0x464,"DVDVR_IFOPARSER_Load_RTR_VMGI");
    return -3;
  }
  iVar3 = FUN_ram_02d73c02(iVar2,0x20);
  *(int *)(param_1 + 0x38) = iVar3;
  if (iVar3 == 0) {
    FUN_ram_02e6869e("RTR_VMGI safeMalloc fail!!\n");
    iVar3 = -2;
  }
  else {
    iVar4 = FUN_ram_02d63a4c(local_74,0x43,0);
    if (iVar4 == 0) {
      iVar4 = FUN_ram_02d63c1c(local_74,iVar3);
      if (iVar4 == 0) {
        iVar4 = FUN_ram_02d63a4c(local_74,0x100,0);
        if (iVar4 == 0) {
          iVar4 = FUN_ram_02d63ad8(local_74,iVar3 + 4);
          if (iVar4 == 0) {
            iVar4 = FUN_ram_02d63ad8(local_74,iVar3 + 8);
            if (iVar4 == 0) {
              iVar4 = FUN_ram_02d63a4c(local_74,0x10b,0);
              if (iVar4 == 0) {
                iVar4 = FUN_ram_02d63c1c(local_74,iVar3 + 0x14);
                if (iVar4 == 0) {
                  if (*(char *)(iVar3 + 0x14) != '\0') {
                    iVar4 = iVar3 + 0x15;
                    do {
                      iVar5 = FUN_ram_02d63c1c(local_74,iVar4);
                      if (iVar5 != 0) {
                        uVar13 = 0x485;
                        goto LAB_ram_02d72380;
                      }
                      iVar4 = iVar4 + 1;
                    } while (iVar4 != iVar3 + 0x1d);
                  }
                  iVar4 = FUN_ram_02d63b80(local_74,iVar3 + 0x1e);
                  if (iVar4 == 0) {
                    iVar4 = FUN_ram_02d63a4c(local_74,0x130,0);
                    if (iVar4 == 0) {
                      iVar4 = FUN_ram_02d63ad8(local_74,iVar3 + 0xc);
                      if (iVar4 == 0) {
                        iVar4 = FUN_ram_02d63ad8(local_74,iVar3 + 0x10);
                        uVar13 = local_74;
                        if (iVar4 == 0) {
                          iVar4 = *(int *)(iVar3 + 0xc);
                          if (iVar4 == 0) {
LAB_ram_02d723f0:
                            uVar13 = local_74;
                            iVar4 = FUN_ram_02d6cba2();
                            if (iVar4 == 0) {
                              uVar13 = 0x47;
                              pcVar15 = "_DVDVR_LoadPL_SRPT";
LAB_ram_02d72688:
                              FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_ifo.c",uVar13,pcVar15)
                              ;
                            }
                            else {
                              pbVar7 = (byte *)FUN_ram_02d73c02(iVar2,0x10);
                              *(byte **)(iVar4 + 0x44) = pbVar7;
                              if (pbVar7 == (byte *)0x0) {
                                pcVar15 = "pPL_INFO safeMalloc fail!!\n";
                                goto LAB_ram_02d72436;
                              }
                              iVar5 = FUN_ram_02d63a4c(uVar13,0x203,0);
                              if (iVar5 == 0) {
                                iVar5 = FUN_ram_02d63c1c(uVar13,pbVar7);
                                if (iVar5 != 0) {
                                  uVar13 = 0x55;
                                  goto LAB_ram_02d72482;
                                }
                                uVar11 = (uint)*pbVar7;
                                if (uVar11 < 100) {
                                  if (uVar11 == 0) {
                                    FUN_ram_02e6869e("No UD_PGC exist!!\n");
                                  }
                                  else {
                                    iVar5 = FUN_ram_02d73c02(iVar2,uVar11 * 0x14);
                                    *(int *)(pbVar7 + 4) = iVar5;
                                    if (iVar5 == 0) {
                                      pcVar15 = "pPL_INFO safeMalloc fail!!\n";
                                      goto LAB_ram_02d724d6;
                                    }
                                    for (uVar11 = 0; uVar11 < *pbVar7; uVar11 = uVar11 + 1 & 0xff) {
                                      iVar5 = FUN_ram_02d63a4c(uVar13,uVar11 * 0x92 + 0x209,0);
                                      if (iVar5 != 0) {
                                        uVar13 = 0x70;
                                        goto LAB_ram_02d72482;
                                      }
                                      iVar6 = uVar11 * 0x14;
                                      iVar5 = FUN_ram_02d63c1c(uVar13,*(int *)(pbVar7 + 4) + iVar6);
                                      if (iVar5 != 0) {
                                        uVar13 = 0x71;
                                        goto LAB_ram_02d72482;
                                      }
                                      iVar5 = FUN_ram_02d63c1c(uVar13,*(int *)(pbVar7 + 4) + iVar6 +
                                                                      1);
                                      if (iVar5 != 0) {
                                        uVar13 = 0x74;
                                        goto LAB_ram_02d72482;
                                      }
                                      iVar5 = FUN_ram_02d63ad8(uVar13,*(int *)(pbVar7 + 4) + iVar6 +
                                                                      4);
                                      if (iVar5 != 0) {
                                        uVar13 = 0x77;
                                        goto LAB_ram_02d72482;
                                      }
                                      iVar5 = FUN_ram_02d63c1c(uVar13,*(int *)(pbVar7 + 4) + iVar6 +
                                                                      8);
                                      if (iVar5 != 0) {
                                        uVar13 = 0x7a;
                                        goto LAB_ram_02d72482;
                                      }
                                      iVar5 = FUN_ram_02d63ca6(uVar13,0x40,local_70);
                                      uVar10 = 0;
                                      if (iVar5 != 0) {
                                        uVar13 = 0x82;
                                        goto LAB_ram_02d72482;
                                      }
                                      do {
                                        uVar12 = uVar10 & 0xffff;
                                        if (*(byte *)((int)local_70 + uVar10) < 0x20) {
                                          *(undefined1 *)((int)local_70 + uVar10) = 0;
                                          goto LAB_ram_02d72608;
                                        }
                                        uVar10 = uVar10 + 1;
                                      } while (uVar10 != 0x40);
                                      uVar12 = 0x40;
LAB_ram_02d72608:
                                      iVar5 = *(int *)(pbVar7 + 4);
                                      uVar14 = FUN_ram_02d73c02(iVar2,uVar12 + 1);
                                      *(undefined4 *)(iVar5 + iVar6 + 0xc) = uVar14;
                                      iVar5 = *(int *)(*(int *)(pbVar7 + 4) + iVar6 + 0xc);
                                      if (iVar5 == 0) {
                                        FUN_ram_02e6869e(
                                                  "pPL_INFO->pstPL_SRP[%d].p1st_sub_field safeMalloc fail!!\n"
                                                  ,uVar11);
                                        goto LAB_ram_02d732c0;
                                      }
                                      FUN_ram_02e6c0e8(iVar5,local_70);
                                    }
                                  }
                                  uVar13 = local_74;
                                  iVar4 = *(int *)(iVar3 + 4);
                                  if (iVar4 != 0) {
                                    iVar5 = FUN_ram_02d6cba2();
                                    if (iVar5 == 0) {
                                      uVar13 = 0xd2;
                                      pcVar15 = "_DVDVR_LoadM_AVFIT";
                                      goto LAB_ram_02d72688;
                                    }
                                    pbVar7 = (byte *)FUN_ram_02d73c02(iVar2,0xc);
                                    *(byte **)(iVar5 + 0x3c) = pbVar7;
                                    if (pbVar7 == (byte *)0x0) {
                                      pcVar15 = "pM_AVFIT safeMalloc fail!!\n";
                                      goto LAB_ram_02d72436;
                                    }
                                    iVar6 = FUN_ram_02d63a4c(uVar13,iVar4 + 3,0);
                                    if (iVar6 == 0) {
                                      iVar6 = FUN_ram_02d63c1c(uVar13,pbVar7);
                                      if (iVar6 != 0) {
                                        uVar13 = 0xe7;
                                        goto LAB_ram_02d72766;
                                      }
                                      if (*pbVar7 - 1 < 0x40) {
                                        iVar6 = FUN_ram_02d73c02(iVar2,(uint)*pbVar7 * 0x4c);
                                        *(int *)(pbVar7 + 4) = iVar6;
                                        if (iVar6 != 0) {
                                          iVar4 = FUN_ram_02d63a4c(uVar13,iVar4 + 8,0);
                                          if (iVar4 == 0) {
                                            for (uVar11 = 0; uVar11 < *pbVar7; uVar11 = uVar11 + 1)
                                            {
                                              iVar6 = uVar11 * 0x4c;
                                              iVar4 = FUN_ram_02d63b80(uVar13,*(int *)(pbVar7 + 4) +
                                                                              iVar6);
                                              if (iVar4 != 0) {
                                                uVar13 = 0xfd;
                                                goto LAB_ram_02d72766;
                                              }
                                              iVar4 = FUN_ram_02d63c1c(uVar13,*(int *)(pbVar7 + 4) +
                                                                              iVar6 + 2);
                                              if (iVar4 != 0) {
                                                uVar13 = 0x100;
                                                goto LAB_ram_02d72766;
                                              }
                                              iVar4 = FUN_ram_02d63c1c(uVar13,*(int *)(pbVar7 + 4) +
                                                                              iVar6 + 3);
                                              if (iVar4 != 0) {
                                                uVar13 = 0x103;
                                                goto LAB_ram_02d72766;
                                              }
                                              iVar4 = FUN_ram_02d63ad8(uVar13,*(int *)(pbVar7 + 4) +
                                                                              iVar6 + 4);
                                              if (iVar4 != 0) {
                                                uVar13 = 0x106;
                                                goto LAB_ram_02d72766;
                                              }
                                              *(uint *)(*(int *)(pbVar7 + 4) + iVar6 + 4) =
                                                   *(uint *)(*(int *)(pbVar7 + 4) + iVar6 + 4) >> 8;
                                              iVar4 = FUN_ram_02d63a4c(uVar13,0xffffffff,1);
                                              if (iVar4 != 0) {
                                                uVar13 = 0x10b;
                                                goto LAB_ram_02d72766;
                                              }
                                              iVar4 = FUN_ram_02d63ad8(uVar13,*(int *)(pbVar7 + 4) +
                                                                              iVar6 + 8);
                                              if (iVar4 != 0) {
                                                uVar13 = 0x10c;
                                                goto LAB_ram_02d72766;
                                              }
                                              *(uint *)(*(int *)(pbVar7 + 4) + iVar6 + 8) =
                                                   *(uint *)(*(int *)(pbVar7 + 4) + iVar6 + 8) >> 8;
                                              iVar4 = FUN_ram_02d63a4c(uVar13,1,1);
                                              if (iVar4 != 0) {
                                                uVar13 = 0x110;
                                                goto LAB_ram_02d72766;
                                              }
                                              iVar4 = 0;
                                              do {
                                                iVar8 = FUN_ram_02d63ad8(uVar13,*(int *)(pbVar7 + 4)
                                                                                + iVar6 + iVar4 * 4
                                                                                + 0xc);
                                                if (iVar8 != 0) {
                                                  uVar13 = 0x113;
                                                  goto LAB_ram_02d72766;
                                                }
                                                iVar8 = iVar6 + iVar4 * 4 + *(int *)(pbVar7 + 4);
                                                *(uint *)(iVar8 + 0xc) = *(uint *)(iVar8 + 0xc) >> 8
                                                ;
                                                iVar8 = FUN_ram_02d63a4c(uVar13,0xffffffff,1);
                                                if (iVar8 != 0) {
                                                  uVar13 = 0x117;
                                                  goto LAB_ram_02d72766;
                                                }
                                                iVar4 = iVar4 + 1;
                                              } while (iVar4 != 0x10);
                                            }
                                            iVar4 = FUN_ram_02d63b80(uVar13,pbVar7 + 8);
                                            if (iVar4 == 0) {
                                              if (*(ushort *)(pbVar7 + 8) - 1 < 999)
                                              goto LAB_ram_02d72690;
                                              pcVar15 = "M_VOBI_SRP_Ns out of range!!\n";
                                              goto LAB_ram_02d7299e;
                                            }
                                            uVar13 = 0x120;
                                          }
                                          else {
                                            uVar13 = 0xfa;
                                          }
                                          goto LAB_ram_02d72766;
                                        }
                                        pcVar15 = "pM_VOB_ST safeMalloc fail!!\n";
                                      }
                                      else {
                                        pcVar15 = "M_VOB_STI_Ns out of range!!\n";
                                      }
LAB_ram_02d7299e:
                                      FUN_ram_02e6869e(pcVar15);
                                    }
                                    else {
                                      uVar13 = 0xe6;
LAB_ram_02d72766:
                                      FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_ifo.c",uVar13,
                                                       "_DVDVR_LoadM_AVFIT");
                                    }
                                    if (*(int *)(pbVar7 + 4) != 0) {
                                      FUN_ram_02d73c60(iVar2);
                                      pbVar7[4] = 0;
                                      pbVar7[5] = 0;
                                      pbVar7[6] = 0;
                                      pbVar7[7] = 0;
                                    }
                                    if (*(int *)(iVar5 + 0x3c) != 0) {
                                      FUN_ram_02d73c60(iVar2);
                                      *(undefined4 *)(iVar5 + 0x3c) = 0;
                                    }
                                    goto LAB_ram_02d732e8;
                                  }
LAB_ram_02d72690:
                                  uVar13 = local_74;
                                  iVar3 = *(int *)(iVar3 + 0x10);
                                  if (iVar3 != 0) {
                                    iVar4 = FUN_ram_02d6cba2();
                                    if (iVar4 == 0) goto LAB_ram_02d726a6;
                                    iVar5 = FUN_ram_02d63a4c(uVar13,iVar3 + 1,0);
                                    if (iVar5 == 0) {
                                      iVar5 = FUN_ram_02d63c1c(uVar13,*(int *)(iVar4 + 0x44) + 8);
                                      if (iVar5 != 0) {
                                        uVar13 = 700;
                                        iVar5 = 0;
LAB_ram_02d72ac8:
                                        FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_ifo.c",
                                                         uVar13,"_DVDVR_Load_UD_PGCI");
                                        iVar6 = -0xb;
                                        goto LAB_ram_02d73284;
                                      }
                                      iVar5 = FUN_ram_02d1b476((uint)*(byte *)(*(int *)(iVar4 + 0x44
                                                                                       ) + 8) << 2);
                                      if (iVar5 == 0) {
                                        pcVar15 = "pUD_PGCI_SRP malloc fail!!\n";
LAB_ram_02d72afa:
                                        FUN_ram_02e6869e(pcVar15);
                                        iVar6 = -2;
                                        goto LAB_ram_02d73284;
                                      }
                                      iVar6 = FUN_ram_02d63a4c(uVar13,4,1);
                                      if (iVar6 != 0) {
                                        uVar13 = 0x2c7;
                                        goto LAB_ram_02d72ac8;
                                      }
                                      for (uVar11 = 0;
                                          uVar10 = (uint)*(byte *)(*(int *)(iVar4 + 0x44) + 8),
                                          uVar11 < uVar10; uVar11 = uVar11 + 1 & 0xff) {
                                        iVar6 = FUN_ram_02d63ad8(uVar13,iVar5 + uVar11 * 4);
                                        if (iVar6 != 0) {
                                          uVar13 = 0x2c9;
                                          goto LAB_ram_02d72ac8;
                                        }
                                      }
                                      iVar8 = FUN_ram_02d73c02(iVar2,uVar10 * 0xc);
                                      if (iVar8 == 0) {
                                        pcVar15 = "pPGCI safeMalloc fail!!\n";
                                        goto LAB_ram_02d72afa;
                                      }
                                      *(int *)(*(int *)(iVar4 + 0x44) + 0xc) = iVar8;
                                      for (uVar11 = 0; iVar6 = 0,
                                          uVar11 < *(byte *)(*(int *)(iVar4 + 0x44) + 8);
                                          uVar11 = uVar11 + 1 & 0xff) {
                                        iVar6 = FUN_ram_02d71898(iVar2,*(int *)(iVar5 + uVar11 * 4)
                                                                       + iVar3,iVar8 + uVar11 * 0xc,
                                                                 uVar13);
                                        if (iVar6 != 0) {
                                          iVar6 = -6;
                                          goto LAB_ram_02d73284;
                                        }
                                      }
                                    }
                                    else {
                                      FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_ifo.c",699,
                                                       "_DVDVR_Load_UD_PGCI");
                                      iVar6 = -0xb;
                                      iVar5 = 0;
LAB_ram_02d73284:
                                      if (*(int *)(*(int *)(iVar4 + 0x44) + 0xc) != 0) {
                                        FUN_ram_02d73c60(iVar2);
                                        *(undefined4 *)(*(int *)(iVar4 + 0x44) + 0xc) = 0;
                                      }
                                      if (iVar5 == 0) goto LAB_ram_02d732e8;
                                    }
                                    FUN_ram_02d1b5be(iVar5);
                                    if (iVar6 != 0) goto LAB_ram_02d732e8;
                                  }
                                  uVar13 = local_74;
                                  iVar4 = FUN_ram_02d6cba2();
                                  if (iVar4 == 0) {
                                    uVar13 = 0x305;
                                    pcVar15 = "_DVDVR_Get_REC_Date";
                                  }
                                  else {
                                    pbVar7 = *(byte **)(iVar4 + 0x40);
                                    if (pbVar7 == (byte *)0x0) {
                                      FUN_ram_02e6869e("pORG_PGCI is not ready!!\n");
                                      iVar3 = -6;
LAB_ram_02d726c8:
                                      if (*(int *)(iVar4 + 0x58) != 0) {
                                        FUN_ram_02d73c60(iVar2);
                                        *(undefined4 *)(iVar4 + 0x58) = 0;
                                      }
                                      if (iVar3 != 0) goto LAB_ram_02d726e0;
                                    }
                                    else {
                                      iVar5 = FUN_ram_02d73c02(iVar2,(uint)*pbVar7 << 3);
                                      *(int *)(iVar4 + 0x58) = iVar5;
                                      if (iVar5 == 0) {
                                        FUN_ram_02e6869e("pPG_REC_Time safeMalloc fail!!\n");
                                        iVar3 = -2;
                                        goto LAB_ram_02d726c8;
                                      }
                                      for (uVar11 = 1; iVar3 = 0, uVar11 <= *pbVar7;
                                          uVar11 = uVar11 + 1 & 0xff) {
                                        uVar1 = FUN_ram_02d6eed6(uVar11);
                                        iVar3 = (uint)uVar1 * 0x14 + -0x14;
                                        if (*(char *)(*(int *)(pbVar7 + 8) + iVar3) == '\0') {
                                          iVar6 = FUN_ram_02d63a4c(uVar13,*(int *)(*(int *)(iVar4 +
                                                  0x38) + 4) + 3);
                                          if (iVar6 == 0) {
                                            iVar6 = FUN_ram_02d63c1c(uVar13,&local_75);
                                            if (iVar6 == 0) {
                                              iVar6 = FUN_ram_02d63a4c(uVar13,*(int *)(*(int *)(
                                                  iVar4 + 0x38) + 4) + 8,0);
                                              if (iVar6 == 0) {
                                                iVar6 = FUN_ram_02d63a4c(uVar13,(uint)local_75 *
                                                                                0x3c + 2,1);
                                                if (iVar6 == 0) {
                                                  iVar3 = FUN_ram_02d63a4c(uVar13,(*(ushort *)
                                                                                    (iVar3 + *(int *
                                                  )(pbVar7 + 8) + 2) - 1) * 4,1);
                                                  if (iVar3 == 0) {
                                                    iVar3 = FUN_ram_02d63ad8(uVar13,local_70);
                                                    if (iVar3 == 0) {
                                                      iVar3 = FUN_ram_02d63a4c(uVar13,local_70[0] +
                                                                                      *(int *)(*(int
                                                                                                 *)(
                                                  iVar4 + 0x38) + 4) + 2,0);
                                                  if (iVar3 == 0) {
                                                    iVar6 = iVar5 + (uVar11 + 0x1fffffff) * 8;
                                                    iVar3 = FUN_ram_02d63ad8(uVar13,iVar6);
                                                    if (iVar3 == 0) {
                                                      iVar3 = FUN_ram_02d63c1c(uVar13,iVar6 + 4);
                                                      if (iVar3 == 0) goto LAB_ram_02d72cfa;
                                                      uVar13 = 0x32d;
                                                    }
                                                    else {
                                                      uVar13 = 0x32c;
                                                    }
                                                  }
                                                  else {
                                                    uVar13 = 0x32a;
                                                  }
                                                  }
                                                  else {
                                                    uVar13 = 0x329;
                                                  }
                                                  }
                                                  else {
                                                    uVar13 = 0x328;
                                                  }
                                                }
                                                else {
                                                  uVar13 = 0x327;
                                                }
                                              }
                                              else {
                                                uVar13 = 0x326;
                                              }
                                            }
                                            else {
                                              uVar13 = 0x325;
                                            }
                                          }
                                          else {
                                            uVar13 = 0x324;
                                          }
                                          FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_ifo.c",
                                                           uVar13,"_DVDVR_Get_REC_Date");
                                          iVar3 = -0xb;
                                          goto LAB_ram_02d726c8;
                                        }
                                        puVar9 = (undefined4 *)(iVar5 + (uVar11 + 0x1fffffff) * 8);
                                        *puVar9 = 0;
                                        *(undefined1 *)(puVar9 + 1) = 0;
LAB_ram_02d72cfa:
                                      }
                                    }
                                    uVar13 = local_74;
                                    iVar4 = FUN_ram_02d6cba2();
                                    if (iVar4 == 0) {
                                      uVar13 = 0x352;
                                      pcVar15 = "_DVDVR_Get_ORGTitleTotalTime";
                                    }
                                    else {
                                      pbVar7 = *(byte **)(iVar4 + 0x40);
                                      if (pbVar7 == (byte *)0x0) {
                                        FUN_ram_02e6869e("pORG_PGCI is not ready!!\n");
LAB_ram_02d72d78:
                                        iVar3 = -6;
LAB_ram_02d72fb2:
                                        if (*(int *)(iVar4 + 0x5c) != 0) {
                                          FUN_ram_02d73c60(iVar2);
                                          *(undefined4 *)(iVar4 + 0x5c) = 0;
                                        }
                                        if (iVar3 != 0) goto LAB_ram_02d726e0;
                                      }
                                      else {
                                        if (*pbVar7 == 0) {
                                          FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_ifo.c",
                                                           0x35f,"_DVDVR_Get_ORGTitleTotalTime");
                                          goto LAB_ram_02d72d78;
                                        }
                                        iVar5 = FUN_ram_02d73c02(iVar2,(uint)*pbVar7 << 2);
                                        *(int *)(iVar4 + 0x5c) = iVar5;
                                        if (iVar5 == 0) {
                                          FUN_ram_02e6869e("pORGTitleTotalTime safeMalloc fail!!\n")
                                          ;
                                          iVar3 = -2;
                                          goto LAB_ram_02d72fb2;
                                        }
                                        for (uVar11 = 1; uVar11 <= *pbVar7;
                                            uVar11 = uVar11 + 1 & 0xffff) {
                                          uVar1 = FUN_ram_02d6eed6(uVar11 & 0xff);
                                          iVar5 = (uint)uVar1 * 0x14 + -0x14;
                                          if (*(char *)(*(int *)(pbVar7 + 8) + iVar5) == '\0') {
                                            iVar6 = FUN_ram_02d63a4c(uVar13,*(int *)(*(int *)(iVar4
                                                  + 0x38) + 4) + 3);
                                            if (iVar6 == 0) {
                                              iVar6 = FUN_ram_02d63c1c(uVar13,&local_76);
                                              if (iVar6 == 0) {
                                                iVar6 = FUN_ram_02d63a4c(uVar13,*(int *)(*(int *)(
                                                  iVar4 + 0x38) + 4) + 8,0);
                                                if (iVar6 == 0) {
                                                  iVar6 = FUN_ram_02d63a4c(uVar13,(uint)local_76 *
                                                                                  0x3c + 2,1);
                                                  if (iVar6 == 0) {
                                                    iVar6 = FUN_ram_02d63a4c(uVar13,(*(ushort *)
                                                                                      (*(int *)(
                                                  pbVar7 + 8) + iVar5 + 2) - 1) * 4,1);
                                                  if (iVar6 == 0) {
                                                    iVar6 = FUN_ram_02d63ad8(uVar13,local_70);
                                                    if (iVar6 == 0) {
                                                      iVar6 = FUN_ram_02d63a4c(uVar13,local_70[0] +
                                                                                      *(int *)(*(int
                                                                                                 *)(
                                                  iVar4 + 0x38) + 4) + 8,0);
                                                  if (iVar6 == 0) {
                                                    iVar6 = FUN_ram_02d63c1c(uVar13,&local_75);
                                                    if (iVar6 == 0) {
                                                      uVar10 = 0;
                                                      for (sVar16 = 0;
                                                          sVar16 != *(short *)(*(int *)(pbVar7 + 4)
                                                                               + uVar11 * 0xc + -10)
                                                          ; sVar16 = sVar16 + 1) {
                                                        iVar6 = *(int *)(pbVar7 + 8) + iVar5;
                                                        iVar5 = iVar5 + 0x14;
                                                        uVar10 = uVar10 + (*(int *)(iVar6 + 0xc) -
                                                                          *(int *)(iVar6 + 8));
                                                      }
                                                      if ((*(ushort *)
                                                            (*(int *)(*(int *)(iVar4 + 0x3c) + 4) +
                                                             (uint)local_75 * 0x4c + -0x4c) >> 0xc &
                                                          3) == 0) {
                                                        uVar12 = 0x15fea;
                                                      }
                                                      else {
                                                        uVar12 = 90000;
                                                      }
                                                      *(uint *)(*(int *)(iVar4 + 0x5c) +
                                                               (uVar11 + 0x3fffffff) * 4) =
                                                           uVar10 / uVar12;
                                                      goto LAB_ram_02d72fa6;
                                                    }
                                                    uVar14 = 0x37d;
                                                  }
                                                  else {
                                                    uVar14 = 0x37c;
                                                  }
                                                  }
                                                  else {
                                                    uVar14 = 0x37b;
                                                  }
                                                  }
                                                  else {
                                                    uVar14 = 0x37a;
                                                  }
                                                  }
                                                  else {
                                                    uVar14 = 0x379;
                                                  }
                                                }
                                                else {
                                                  uVar14 = 0x378;
                                                }
                                              }
                                              else {
                                                uVar14 = 0x377;
                                              }
                                            }
                                            else {
                                              uVar14 = 0x376;
                                            }
                                            FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_ifo.c",
                                                             uVar14,"_DVDVR_Get_ORGTitleTotalTime");
                                            iVar3 = -0xb;
                                            goto LAB_ram_02d72fb2;
                                          }
                                          *(undefined4 *)
                                           (*(int *)(iVar4 + 0x5c) + (uVar11 + 0x3fffffff) * 4) = 0;
LAB_ram_02d72fa6:
                                        }
                                      }
                                      iVar4 = FUN_ram_02d6cba2();
                                      if (iVar4 != 0) {
                                        if (**(byte **)(iVar4 + 0x44) == 0) goto LAB_ram_02d726f4;
                                        iVar5 = FUN_ram_02d73c02(iVar2,(uint)**(byte **)(iVar4 +
                                                  0x44) << 2);
                                        *(int *)(iVar4 + 0x60) = iVar5;
                                        if (iVar5 != 0) {
                                          for (uVar11 = 1; pbVar7 = *(byte **)(iVar4 + 0x44),
                                              uVar11 <= *pbVar7; uVar11 = uVar11 + 1 & 0xffff) {
                                            iVar5 = FUN_ram_02d6ef1c(uVar11 & 0xff);
                                            pcVar15 = (char *)(*(int *)(pbVar7 + 0xc) +
                                                              iVar5 * 0xc + -0xc);
                                            if (*pcVar15 != '\0') {
                                              iVar3 = -6;
                                              goto LAB_ram_02d732a4;
                                            }
                                            if (**(char **)(pcVar15 + 8) == '\0') {
                                              iVar5 = FUN_ram_02d63a4c(uVar13,*(int *)(*(int *)(
                                                  iVar4 + 0x38) + 4) + 3);
                                              if (iVar5 == 0) {
                                                iVar5 = FUN_ram_02d63c1c(uVar13,&local_76);
                                                if (iVar5 == 0) {
                                                  iVar5 = FUN_ram_02d63a4c(uVar13,*(int *)(*(int *)(
                                                  iVar4 + 0x38) + 4) + 8,0);
                                                  if (iVar5 == 0) {
                                                    iVar5 = FUN_ram_02d63a4c(uVar13,(uint)local_76 *
                                                                                    0x3c + 2,1);
                                                    if (iVar5 == 0) {
                                                      iVar5 = FUN_ram_02d63a4c(uVar13,(*(ushort *)
                                                                                        (*(int *)(
                                                  pcVar15 + 8) + 2) - 1) * 4,1);
                                                  if (iVar5 == 0) {
                                                    iVar5 = FUN_ram_02d63ad8(uVar13,local_70);
                                                    if (iVar5 == 0) {
                                                      iVar5 = FUN_ram_02d63a4c(uVar13,local_70[0] +
                                                                                      *(int *)(*(int
                                                                                                 *)(
                                                  iVar4 + 0x38) + 4) + 8,0);
                                                  if (iVar5 == 0) {
                                                    iVar5 = FUN_ram_02d63c1c(uVar13,&local_75);
                                                    if (iVar5 == 0) {
                                                      uVar12 = 0;
                                                      for (uVar10 = 0;
                                                          (uVar10 & 0xffff) <
                                                          (uint)*(ushort *)(pcVar15 + 2);
                                                          uVar10 = uVar10 + 1) {
                                                        iVar5 = *(int *)(pcVar15 + 8) +
                                                                uVar10 * 0x14;
                                                        uVar12 = uVar12 + (*(int *)(iVar5 + 0xc) -
                                                                          *(int *)(iVar5 + 8));
                                                      }
                                                      if ((*(ushort *)
                                                            (*(int *)(*(int *)(iVar4 + 0x3c) + 4) +
                                                             (uint)local_75 * 0x4c + -0x4c) >> 0xc &
                                                          3) == 0) {
                                                        uVar10 = 0x15fea;
                                                      }
                                                      else {
                                                        uVar10 = 90000;
                                                      }
                                                      *(uint *)(*(int *)(iVar4 + 0x60) +
                                                               (uVar11 + 0x3fffffff) * 4) =
                                                           uVar12 / uVar10;
                                                      goto LAB_ram_02d73222;
                                                    }
                                                    uVar13 = 0x3dc;
                                                  }
                                                  else {
                                                    uVar13 = 0x3db;
                                                  }
                                                  }
                                                  else {
                                                    uVar13 = 0x3da;
                                                  }
                                                  }
                                                  else {
                                                    uVar13 = 0x3d9;
                                                  }
                                                  }
                                                  else {
                                                    uVar13 = 0x3d8;
                                                  }
                                                  }
                                                  else {
                                                    uVar13 = 0x3d7;
                                                  }
                                                }
                                                else {
                                                  uVar13 = 0x3d6;
                                                }
                                              }
                                              else {
                                                uVar13 = 0x3d5;
                                              }
                                              FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_ifo.c"
                                                               ,uVar13,"_DVDVR_Get_UDTitleTotalTime"
                                                              );
                                              iVar3 = -0xb;
                                              goto LAB_ram_02d732a4;
                                            }
                                            *(undefined4 *)
                                             (*(int *)(iVar4 + 0x60) + (uVar11 + 0x3fffffff) * 4) =
                                                 0;
LAB_ram_02d73222:
                                          }
                                          goto LAB_ram_02d726f4;
                                        }
                                        FUN_ram_02e6869e("pUDTitleTotalTime safeMalloc fail!!\n");
                                        iVar3 = -2;
LAB_ram_02d732a4:
                                        if (*(int *)(iVar4 + 0x60) != 0) {
                                          FUN_ram_02d73c60(iVar2);
                                          *(undefined4 *)(iVar4 + 0x60) = 0;
                                        }
                                        if (iVar3 == 0) goto LAB_ram_02d726f4;
                                        goto LAB_ram_02d726e0;
                                      }
                                      uVar13 = 0x3ae;
                                      pcVar15 = "_DVDVR_Get_UDTitleTotalTime";
                                    }
                                  }
                                  FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_ifo.c",uVar13,
                                                   pcVar15);
                                  iVar3 = -3;
                                  goto LAB_ram_02d726e0;
                                }
                                pcVar15 = "\tPL_SRP_Ns out of range!!\n";
LAB_ram_02d724d6:
                                FUN_ram_02e6869e(pcVar15);
                              }
                              else {
                                uVar13 = 0x54;
LAB_ram_02d72482:
                                FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_ifo.c",uVar13,
                                                 "_DVDVR_LoadPL_SRPT");
                              }
LAB_ram_02d732c0:
                              if (*(int *)(pbVar7 + 4) != 0) {
                                FUN_ram_02d73c60(iVar2);
                                pbVar7[4] = 0;
                                pbVar7[5] = 0;
                                pbVar7[6] = 0;
                                pbVar7[7] = 0;
                              }
                              if (*(int *)(iVar4 + 0x44) != 0) {
                                FUN_ram_02d73c60(iVar2);
                                *(undefined4 *)(iVar4 + 0x44) = 0;
                              }
                            }
                          }
                          else {
                            iVar5 = FUN_ram_02d6cba2();
                            if (iVar5 == 0) {
LAB_ram_02d726a6:
                              pcVar15 = "pVRNav get NAV handle fail!!\n";
LAB_ram_02d72436:
                              FUN_ram_02e6869e(pcVar15);
                            }
                            else {
                              iVar6 = FUN_ram_02d73c02(iVar2,0xc);
                              if (iVar6 == 0) {
                                FUN_ram_02e6869e("pPGCI safeMalloc fail!!\n");
                              }
                              else {
                                *(int *)(iVar5 + 0x40) = iVar6;
                                iVar4 = FUN_ram_02d71898(iVar2,iVar4,iVar6,uVar13);
                                if (iVar4 == 0) goto LAB_ram_02d723f0;
                              }
                              if (*(int *)(iVar5 + 0x40) != 0) {
                                FUN_ram_02d73c60(iVar2);
                                *(undefined4 *)(iVar5 + 0x40) = 0;
                              }
                            }
                          }
LAB_ram_02d732e8:
                          iVar3 = -6;
                          goto LAB_ram_02d726e0;
                        }
                        uVar13 = 0x493;
                      }
                      else {
                        uVar13 = 0x490;
                      }
                    }
                    else {
                      uVar13 = 0x48f;
                    }
                  }
                  else {
                    uVar13 = 0x48c;
                  }
                }
                else {
                  uVar13 = 0x47e;
                }
              }
              else {
                uVar13 = 0x47d;
              }
            }
            else {
              uVar13 = 0x479;
            }
          }
          else {
            uVar13 = 0x476;
          }
        }
        else {
          uVar13 = 0x475;
        }
      }
      else {
        uVar13 = 0x472;
      }
    }
    else {
      uVar13 = 0x471;
    }
LAB_ram_02d72380:
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_ifo.c",uVar13,"DVDVR_IFOPARSER_Load_RTR_VMGI");
    iVar3 = -0xb;
  }
LAB_ram_02d726e0:
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_ram_02d73c60(iVar2);
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
LAB_ram_02d726f4:
  FUN_ram_02d639d4(local_74);
  return iVar3;
}
