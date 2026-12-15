// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02d10b6c、FUN_ram_02d1b476、FUN_ram_02e6869e、FUN_ram_02d1acd0、FUN_ram_02e6a3d8，使用字符串 "[ipc]:error sp_ipc_t malloc fail "，并访问全局量 LAB_ram_02d25892，根据条件分支处理。
// 名称：FUN_ram_02d251ce
// 地址：0x2d251ce
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d251ce(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_gp;
  undefined1 auStack_50 [20];
  undefined1 auStack_3c [36];

  FUN_ram_02d10b6c(auStack_3c,0,0x21);
  iVar1 = FUN_ram_02d1b476(0x1e6c);
  FUN_ram_02d10b6c(iVar1,0,0x1e6c);
  *(int *)(unaff_gp + -0x2b1c) = iVar1;
  if (iVar1 == 0) {
    FUN_ram_02e6869e("[ipc]:error sp_ipc_t malloc fail\n");
    return 0xffffffff;
  }
  *(undefined4 *)(iVar1 + 0x1428) = 0;
  iVar1 = FUN_ram_02d1acd0("IPCWaitSem",0x21,0,iVar1 + 0x1430);
  if (iVar1 == 0) {
    FUN_ram_02e6a3d8(auStack_3c,0x20,"IPCFifoMutex%d",0);
    iVar1 = FUN_ram_02d1a3fe(auStack_3c,*(int *)(unaff_gp + -0x2b1c) + 0x1434);
    if (iVar1 == 0) {
      iVar1 = FUN_ram_02d1a3fe("IPCResFifoMutex",*(int *)(unaff_gp + -0x2b1c) + 0xa1c);
      if (iVar1 == 0) {
        iVar1 = FUN_ram_02d1a3fe("IPCFreeFifoMutex",*(int *)(unaff_gp + -0x2b1c) + 0x1e54);
        if (iVar1 == 0) {
          iVar1 = FUN_ram_02d1a3fe("IPCwriteMutex",*(undefined4 *)(unaff_gp + -0x2b1c));
          if (iVar1 == 0) {
            iVar1 = FUN_ram_02d1a3fe("IPCFunsMutex",*(int *)(unaff_gp + -0x2b1c) + 0x1e58);
            if (iVar1 == 0) {
              iVar1 = FUN_ram_02d1a3fe("IPCMbfunsMutex",*(int *)(unaff_gp + -0x2b1c) + 0x1e5c);
              if (iVar1 == 0) {
                *(undefined4 *)(*(int *)(unaff_gp + -0x2b1c) + 0x1e60) = 0;
                iVar1 = FUN_ram_02d1a3fe("IPCSeqMutex");
                if (iVar1 == 0) {
                  iVar1 = FUN_ram_02d1aee0("RpcRes",FUN_ram_02d2498c,0,10,0x1000,1,
                                           *(int *)(unaff_gp + -0x2b1c) + 4);
                  if (iVar1 == 0) {
                    iVar1 = 0;
                    do {
                      FUN_ram_02d10b6c(auStack_50,0,0x14);
                      FUN_ram_02e6a3d8(auStack_50,0x14,"RpcSvr%d",iVar1);
                      iVar2 = FUN_ram_02d1aee0(auStack_50,FUN_ram_02d24cd4,0,6,0x1000,1,
                                               unaff_gp + -0x2b60 + iVar1 * 4);
                      if (iVar2 != 0) {
                        uVar3 = 0x66a;
                        goto LAB_ram_02d25892;
                      }
                      iVar1 = iVar1 + 1;
                    } while (iVar1 != 8);
                    *(undefined4 *)(*(int *)(unaff_gp + -0x2b1c) + 0x1e48) = 0;
                    iVar1 = FUN_ram_02d1acd0("IPCWaitSem",0x21);
                    if (iVar1 != 0) {
                      uVar3 = 0x670;
                      goto LAB_ram_02d25468;
                    }
                    iVar1 = FUN_ram_02d1aee0("rpcFreeThread",FUN_ram_02d246b8,0,0xc,0x444,1,
                                             *(int *)(unaff_gp + -0x2b1c) + 0x1438);
                    if (iVar1 == 0) {
                      iVar1 = FUN_ram_02d1aee0("rpcSyncThread",FUN_ram_02d247a2,0,6,0x444,1,
                                               *(int *)(unaff_gp + -0x2b1c) + 0x143c);
                      if (iVar1 == 0) {
                        iVar1 = 0x2c;
                        do {
                          iVar2 = iVar1 + 1;
                          FUN_ram_02e6dedc(iVar1,0,1);
                          iVar1 = iVar2;
                        } while (iVar2 != 0x34);
                        iVar1 = FUN_ram_02d1bb06(*(undefined4 *)(unaff_gp + -0x1df68),0x2c);
                        if (iVar1 == 0) {
                          iVar1 = FUN_ram_02d1bc92(*(undefined4 *)(unaff_gp + -0x1df68));
                          if (iVar1 == 0) {
                            iVar1 = FUN_ram_02d1bb92(*(undefined4 *)(unaff_gp + -0x1df68));
                            if (iVar1 == 0) {
                              iVar1 = FUN_ram_02d1bb06(*(undefined4 *)(unaff_gp + -0x1df30),0x2d);
                              if (iVar1 == 0) {
                                iVar1 = FUN_ram_02d1bc92(*(undefined4 *)(unaff_gp + -0x1df30));
                                if (iVar1 == 0) {
                                  iVar1 = FUN_ram_02d1bb92(*(undefined4 *)(unaff_gp + -0x1df30));
                                  if (iVar1 == 0) {
                                    iVar1 = FUN_ram_02d1bb06(*(undefined4 *)(unaff_gp + -0x1df60),
                                                             0x2e);
                                    if (iVar1 == 0) {
                                      iVar1 = FUN_ram_02d1bc92(*(undefined4 *)(unaff_gp + -0x1df60))
                                      ;
                                      if (iVar1 == 0) {
                                        iVar1 = FUN_ram_02d1bb92(*(undefined4 *)
                                                                  (unaff_gp + -0x1df60));
                                        if (iVar1 == 0) {
                                          iVar1 = FUN_ram_02d1bb06(*(undefined4 *)
                                                                    (unaff_gp + -0x1df3c),0x2f);
                                          if (iVar1 == 0) {
                                            iVar1 = FUN_ram_02d1bc92(*(undefined4 *)
                                                                      (unaff_gp + -0x1df3c));
                                            if (iVar1 == 0) {
                                              iVar1 = FUN_ram_02d1bb92(*(undefined4 *)
                                                                        (unaff_gp + -0x1df3c));
                                              if (iVar1 == 0) {
                                                iVar1 = FUN_ram_02d1bb06(*(undefined4 *)
                                                                          (unaff_gp + -0x1df70),0x30
                                                                        );
                                                if (iVar1 == 0) {
                                                  iVar1 = FUN_ram_02d1bc92(*(undefined4 *)
                                                                            (unaff_gp + -0x1df70));
                                                  if (iVar1 == 0) {
                                                    iVar1 = FUN_ram_02d1bb92(*(undefined4 *)
                                                                              (unaff_gp + -0x1df70))
                                                    ;
                                                    if (iVar1 == 0) {
                                                      iVar1 = FUN_ram_02d1bb06(*(undefined4 *)
                                                                                (unaff_gp + -0x1df34
                                                                                ),0x31);
                                                      if (iVar1 == 0) {
                                                        iVar1 = FUN_ram_02d1bc92(*(undefined4 *)
                                                                                  (unaff_gp +
                                                                                  -0x1df34));
                                                        if (iVar1 == 0) {
                                                          iVar1 = FUN_ram_02d1bb92(*(undefined4 *)
                                                                                    (unaff_gp +
                                                                                    -0x1df34));
                                                          if (iVar1 == 0) {
                                                            iVar1 = FUN_ram_02d1bb06(*(undefined4 *)
                                                                                      (unaff_gp +
                                                                                      -0x1df6c),0x32
                                                                                    );
                                                            if (iVar1 == 0) {
                                                              iVar1 = FUN_ram_02d1bc92(*(undefined4
                                                                                         *)(unaff_gp
                                                                                           +
                                                  -0x1df6c));
                                                  if (iVar1 == 0) {
                                                    iVar1 = FUN_ram_02d1bb92(*(undefined4 *)
                                                                              (unaff_gp + -0x1df6c))
                                                    ;
                                                    if (iVar1 == 0) {
                                                      iVar1 = FUN_ram_02d1bb06(*(undefined4 *)
                                                                                (unaff_gp + -0x1df40
                                                                                ),0x33);
                                                      if (iVar1 == 0) {
                                                        iVar1 = FUN_ram_02d1bc92(*(undefined4 *)
                                                                                  (unaff_gp +
                                                                                  -0x1df40));
                                                        if (iVar1 == 0) {
                                                          iVar1 = FUN_ram_02d1bb92(*(undefined4 *)
                                                                                    (unaff_gp +
                                                                                    -0x1df40));
                                                          if (iVar1 == 0) {
                                                            FUN_ram_02e6dedc(0x35,0,1);
                                                            iVar1 = FUN_ram_02d1bc92(*(undefined4 *)
                                                                                      (unaff_gp +
                                                                                      -0x1df0c));
                                                            if (iVar1 == 0) {
                                                              iVar1 = FUN_ram_02d1bb92(*(undefined4
                                                                                         *)(unaff_gp
                                                                                           +
                                                  -0x1df0c));
                                                  if (iVar1 == 0) {
                                                    FUN_ram_02e6869e("[ipc]:info IPC_Init OK!\n");
                                                    return 0;
                                                  }
                                                  uVar3 = 0x6a9;
                                                  }
                                                  else {
                                                    uVar3 = 0x6a8;
                                                  }
                                                  }
                                                  else {
                                                    uVar3 = 0x6a4;
                                                  }
                                                  }
                                                  else {
                                                    uVar3 = 0x6a3;
                                                  }
                                                  }
                                                  else {
                                                    uVar3 = 0x6a2;
                                                  }
                                                  }
                                                  else {
                                                    uVar3 = 0x6a0;
                                                  }
                                                  }
                                                  else {
                                                    uVar3 = 0x69f;
                                                  }
                                                  }
                                                  else {
                                                    uVar3 = 0x69e;
                                                  }
                                                  }
                                                  else {
                                                    uVar3 = 0x69c;
                                                  }
                                                  }
                                                  else {
                                                    uVar3 = 0x69b;
                                                  }
                                                  }
                                                  else {
                                                    uVar3 = 0x69a;
                                                  }
                                                  }
                                                  else {
                                                    uVar3 = 0x698;
                                                  }
                                                  }
                                                  else {
                                                    uVar3 = 0x697;
                                                  }
                                                }
                                                else {
                                                  uVar3 = 0x696;
                                                }
                                              }
                                              else {
                                                uVar3 = 0x694;
                                              }
                                            }
                                            else {
                                              uVar3 = 0x693;
                                            }
                                          }
                                          else {
                                            uVar3 = 0x692;
                                          }
                                        }
                                        else {
                                          uVar3 = 0x690;
                                        }
                                      }
                                      else {
                                        uVar3 = 0x68f;
                                      }
                                    }
                                    else {
                                      uVar3 = 0x68e;
                                    }
                                  }
                                  else {
                                    uVar3 = 0x68c;
                                  }
                                }
                                else {
                                  uVar3 = 0x68b;
                                }
                              }
                              else {
                                uVar3 = 0x68a;
                              }
                            }
                            else {
                              uVar3 = 0x688;
                            }
                          }
                          else {
                            uVar3 = 0x687;
                          }
                        }
                        else {
                          uVar3 = 0x686;
                        }
                      }
                      else {
                        uVar3 = 0x679;
                      }
                    }
                    else {
                      uVar3 = 0x675;
                    }
                  }
                  else {
                    uVar3 = 0x664;
                  }
                }
                else {
                  uVar3 = 0x660;
                }
              }
              else {
                uVar3 = 0x659;
              }
            }
            else {
              uVar3 = 0x658;
            }
          }
          else {
            uVar3 = 0x657;
          }
        }
        else {
          uVar3 = 0x656;
        }
      }
      else {
        uVar3 = 0x655;
      }
    }
    else {
      uVar3 = 0x653;
    }
LAB_ram_02d25892:
    FUN_ram_02e6869e("[ipc]:error %s %d err\n","IPC_Init",uVar3);
  }
  else {
    uVar3 = 0x64f;
LAB_ram_02d25468:
    FUN_ram_02e6869e("[ipc]:error %s %d Init wait fail:%d\n","IPC_Init",uVar3);
  }
  FUN_ram_02d1b5be(*(undefined4 *)(unaff_gp + -0x2b1c));
  return 0xffffffff;
}
