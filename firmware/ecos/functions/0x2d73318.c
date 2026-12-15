// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02d6cba2、FUN_ram_02d6cbae、FUN_ram_02e6869e、s、FUN_ram_02d73c02，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d736a8，根据条件分支处理。
// 名称：FUN_ram_02d73318
// 地址：0x2d73318
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02d73318(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  byte bVar4;
  int iVar5;
  int *piVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined4 uVar9;
  uint *puVar10;
  uint uVar11;
  char *pcVar12;
  int iVar13;
  uint uVar14;
  ushort local_38;
  ushort local_36;
  int local_34;

  iVar5 = FUN_ram_02d6cba2();
  piVar6 = (int *)FUN_ram_02d6cbae();
  local_34 = 0;
  local_38 = 0;
  if (iVar5 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_ifo.c",0x53f,"DVDVR_IFOPARSER_Read_Cell");
    return 0xfffffffd;
  }
  puVar7 = (undefined1 *)FUN_ram_02d73c02(param_1,0x28);
  *(undefined1 **)(param_2 + 0x10) = puVar7;
  if (puVar7 == (undefined1 *)0x0) {
    FUN_ram_02e6869e("pCellPlaybackInfo safeMalloc fail!!\n");
    return 0xfffffffe;
  }
  iVar8 = *piVar6;
  iVar13 = param_3 * 0x14 + -0x14;
  *puVar7 = *(undefined1 *)(*(int *)(iVar8 + 8) + iVar13);
  iVar13 = iVar13 + *(int *)(iVar8 + 8);
  uVar1 = *(ushort *)(iVar13 + 2);
  *(undefined4 *)(puVar7 + 0x14) = *(undefined4 *)(iVar13 + 8);
  uVar9 = *(undefined4 *)(iVar13 + 0xc);
  *(undefined4 *)(puVar7 + 0x1c) = 0;
  *(undefined4 *)(puVar7 + 0x18) = uVar9;
  iVar8 = FUN_ram_02d63a4c(param_5,*(int *)(*(int *)(iVar5 + 0x38) + 4) + 10 +
                                   (uint)**(byte **)(iVar5 + 0x3c) * 0x3c + (uVar1 - 1) * 4,0);
  if (iVar8 == 0) {
    iVar8 = FUN_ram_02d63ad8(param_5,&local_34);
    if (iVar8 == 0) {
      iVar5 = FUN_ram_02d63a4c(param_5,*(int *)(*(int *)(iVar5 + 0x38) + 4) + local_34,0);
      if (iVar5 == 0) {
        iVar5 = FUN_ram_02d63b80(param_5,&local_38);
        uVar3 = local_38;
        if (iVar5 == 0) {
          iVar5 = FUN_ram_02d63a4c(param_5,6,1);
          if (iVar5 == 0) {
            iVar5 = FUN_ram_02d63c1c(param_5,param_2);
            if (iVar5 == 0) {
              iVar5 = FUN_ram_02d63ad8(param_5,puVar7 + 0xc);
              if (iVar5 == 0) {
                iVar5 = FUN_ram_02d63a4c(param_5,2,1);
                if (iVar5 == 0) {
                  iVar5 = FUN_ram_02d63ad8(param_5,puVar7 + 0x10);
                  if (iVar5 == 0) {
                    iVar5 = FUN_ram_02d63a4c(param_5,4,1);
                    if (iVar5 == 0) {
                      uVar2 = uVar3 >> 7;
                      bVar4 = (byte)uVar2 & 1;
                      if ((uVar2 & 1) != 0) {
                        iVar5 = FUN_ram_02d63a4c(param_5,0xc,1);
                        if (iVar5 != 0) {
                          uVar9 = 0x573;
                          goto LAB_ram_02d736a8;
                        }
                        bVar4 = 1;
                      }
                      param_4 = param_4 + (uint)uVar1 * 8;
                      *(byte *)(param_2 + 1) = bVar4;
                      iVar5 = *(int *)(param_4 + -8);
                      if ((iVar5 != 0) && (iVar8 = *(int *)(param_4 + -4), iVar8 != 0)) {
                        *(int *)(puVar7 + 8) = iVar5;
                        *(int *)(puVar7 + 4) = iVar8;
                        return 0;
                      }
                      puVar10 = (uint *)FUN_ram_02d73c02(param_1,0x10);
                      *(uint **)(puVar7 + 8) = puVar10;
                      if (puVar10 == (uint *)0x0) {
                        FUN_ram_02e6869e("pAudioGapInfo safeMalloc fail!!\n");
                        uVar9 = 0xfffffffe;
                        goto LAB_ram_02d73908;
                      }
                      uVar3 = uVar3 >> 3;
                      uVar11 = uVar3 & 3;
                      if ((uVar3 & 3) != 0) {
                        iVar5 = FUN_ram_02d63ad8(param_5,puVar10);
                        if (iVar5 == 0) {
                          iVar5 = FUN_ram_02d63a4c(param_5,2,1);
                          if (iVar5 == 0) {
                            iVar5 = FUN_ram_02d63ad8(param_5,*(int *)(puVar7 + 8) + 4);
                            if (iVar5 == 0) {
                              iVar5 = FUN_ram_02d63a4c(param_5,2,1);
                              if (iVar5 == 0) {
                                iVar5 = FUN_ram_02d63b80(param_5,&local_36);
                                if (iVar5 == 0) {
                                  *(uint *)(*(int *)(puVar7 + 8) + 8) = (uint)local_36;
                                  iVar5 = FUN_ram_02d63b80(param_5,&local_36);
                                  if (iVar5 == 0) {
                                    *(uint *)(*(int *)(puVar7 + 8) + 0xc) = (uint)local_36;
                                    goto LAB_ram_02d736cc;
                                  }
                                  uVar9 = 0x595;
                                }
                                else {
                                  uVar9 = 0x593;
                                }
                              }
                              else {
                                uVar9 = 0x592;
                              }
                            }
                            else {
                              uVar9 = 0x591;
                            }
                          }
                          else {
                            uVar9 = 0x590;
                          }
                        }
                        else {
                          uVar9 = 0x58f;
                        }
                        goto LAB_ram_02d736a8;
                      }
                      *puVar10 = uVar11;
                      puVar10[1] = uVar11;
                      puVar10[2] = uVar11;
                      puVar10[3] = uVar11;
LAB_ram_02d736cc:
                      *(int *)(param_4 + -8) = *(int *)(puVar7 + 8);
                      uVar9 = FUN_ram_02d73c02(param_1,0x18);
                      *(undefined4 *)(puVar7 + 4) = uVar9;
                      puVar10 = *(uint **)(*(int *)(param_2 + 0x10) + 4);
                      iVar5 = FUN_ram_02d63b80(param_5,&local_36);
                      if (iVar5 == 0) {
                        *puVar10 = (uint)local_36;
                        iVar5 = FUN_ram_02d63b80(param_5,&local_36);
                        if (iVar5 != 0) {
                          uVar9 = 0x4e0;
                          goto LAB_ram_02d737d8;
                        }
                        puVar10[1] = (uint)local_36;
                        iVar5 = FUN_ram_02d63b80(param_5,&local_36);
                        if (iVar5 != 0) {
                          uVar9 = 0x4e4;
                          goto LAB_ram_02d737d8;
                        }
                        puVar10[2] = (uint)local_36;
                        iVar5 = FUN_ram_02d63ad8(param_5,puVar10 + 3);
                        if (iVar5 != 0) {
                          uVar9 = 0x4e8;
                          goto LAB_ram_02d737d8;
                        }
                        uVar11 = FUN_ram_02d73c02(param_1,*puVar10 << 3);
                        puVar10[4] = uVar11;
                        if (uVar11 == 0) {
                          pcVar12 = "pTimeEntirs safeMalloc fail!!\n";
                        }
                        else {
                          iVar5 = uVar11 + 4;
                          for (uVar11 = 0; uVar11 < *puVar10; uVar11 = uVar11 + 1) {
                            iVar8 = FUN_ram_02d63b80(param_5,iVar5 + -4);
                            if (iVar8 != 0) {
                              uVar9 = 0x4f6;
                              goto LAB_ram_02d737d8;
                            }
                            iVar8 = FUN_ram_02d63c1c(param_5,iVar5 + -2);
                            if (iVar8 != 0) {
                              uVar9 = 0x4f9;
                              goto LAB_ram_02d737d8;
                            }
                            iVar8 = FUN_ram_02d63ad8(param_5,iVar5);
                            iVar5 = iVar5 + 8;
                            if (iVar8 != 0) {
                              uVar9 = 0x4fc;
                              goto LAB_ram_02d737d8;
                            }
                          }
                          uVar11 = FUN_ram_02d73c02(param_1,puVar10[1] << 2);
                          puVar10[5] = uVar11;
                          if (uVar11 != 0) {
                            for (uVar14 = 0; uVar14 < puVar10[1]; uVar14 = uVar14 + 1) {
                              iVar5 = FUN_ram_02d63c1c(param_5,uVar11);
                              if (iVar5 != 0) {
                                uVar9 = 0x50d;
                                goto LAB_ram_02d737d8;
                              }
                              iVar5 = FUN_ram_02d63b80(param_5,&local_36);
                              if (iVar5 != 0) {
                                uVar9 = 0x510;
                                goto LAB_ram_02d737d8;
                              }
                              *(byte *)(uVar11 + 1) = (byte)(local_36 >> 10);
                              *(ushort *)(uVar11 + 2) = local_36 & 0x3ff;
                              uVar11 = uVar11 + 4;
                            }
                            goto LAB_ram_02d738c2;
                          }
                          pcVar12 = "pVOBUEntries safeMalloc fail!!\n";
                        }
                        FUN_ram_02e6869e(pcVar12);
                        iVar5 = -2;
                      }
                      else {
                        uVar9 = 0x4dc;
LAB_ram_02d737d8:
                        FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_ifo.c",uVar9,
                                         "_DVDVR_Cell_Load_TMap");
                        iVar5 = -0xb;
                      }
                      if (puVar10[5] != 0) {
                        FUN_ram_02d73c60(param_1);
                        puVar10[5] = 0;
                      }
                      if (puVar10[4] != 0) {
                        FUN_ram_02d73c60(param_1);
                        puVar10[4] = 0;
                      }
                      if (iVar5 == 0) {
LAB_ram_02d738c2:
                        *(undefined4 *)(param_4 + -4) = *(undefined4 *)(puVar7 + 4);
                        return 0;
                      }
                      FUN_ram_02e6869e("Load Time Map fail!!\n");
                      uVar9 = 0xfffffffa;
                      goto LAB_ram_02d73908;
                    }
                    uVar9 = 0x56f;
                  }
                  else {
                    uVar9 = 0x56c;
                  }
                }
                else {
                  uVar9 = 0x56b;
                }
              }
              else {
                uVar9 = 0x568;
              }
            }
            else {
              uVar9 = 0x565;
            }
          }
          else {
            uVar9 = 0x564;
          }
        }
        else {
          uVar9 = 0x55d;
        }
      }
      else {
        uVar9 = 0x55c;
      }
    }
    else {
      uVar9 = 0x55b;
    }
  }
  else {
    uVar9 = 0x55a;
  }
LAB_ram_02d736a8:
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","dvdvr_ifo.c",uVar9,"DVDVR_IFOPARSER_Read_Cell");
  uVar9 = 0xfffffff5;
LAB_ram_02d73908:
  if (*(int *)(puVar7 + 4) != 0) {
    FUN_ram_02d73c60(param_1);
    *(undefined4 *)(puVar7 + 4) = 0;
  }
  if (*(int *)(puVar7 + 8) != 0) {
    FUN_ram_02d73c60(param_1);
    *(undefined4 *)(puVar7 + 8) = 0;
  }
  if (*(int *)(param_2 + 0x10) != 0) {
    FUN_ram_02d73c60(param_1);
    *(undefined4 *)(param_2 + 0x10) = 0;
  }
  return uVar9;
}
