// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b476、FUN_ram_02e6869e、preload_buf_offset、preload_size、FUN_ram_02deeee0，使用字符串 "Set PreLoad Audio STTS Table Buffer Failed %d…"，并访问全局量 LAB_ram_02def354，根据条件分支处理。
// 名称：FUN_ram_02def320
// 地址：0x2def320
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02def320(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;

  param_3 = param_3 / *(uint *)(param_1 + 0x9cc);
  if (param_2 == 0) {
    uVar7 = 0x140;
    iVar11 = 10;
  }
  else {
    if (param_2 != 2) {
      iVar11 = 10;
      uVar7 = 0x32;
      iVar10 = 10;
      goto LAB_ram_02def354;
    }
    uVar7 = 0x19a;
    iVar11 = 100;
  }
  iVar10 = 100;
LAB_ram_02def354:
  if ((*(uint *)(param_1 + 0x6b8) & 1) != 0) {
    for (uVar9 = 0; uVar9 < *(uint *)(param_1 + 0x9b8); uVar9 = uVar9 + 1) {
      piVar3 = *(int **)(param_1 + 0xc4);
      iVar5 = *(int *)(param_1 + 0x2a8) + uVar9 * 0x5e8;
      iVar12 = *piVar3;
      *(int *)(param_1 + 0x990) = iVar5;
      if (iVar12 == 0) {
        uVar2 = (param_3 * 10) / uVar7 >> 3;
        *(uint *)(iVar5 + 0xe4) = uVar2;
        if (uVar2 != 0) {
          uVar8 = FUN_ram_02d1b476(uVar2 << 3);
          *(undefined4 *)(iVar5 + 0x3c) = uVar8;
          if (*(int *)(*(int *)(param_1 + 0x990) + 0x3c) == 0) {
            return 0;
          }
        }
      }
      else if (*(int *)(iVar5 + 0x3c) == 0) {
        iVar4 = *(int *)(param_1 + 0xaec);
        iVar12 = piVar3[1];
        *(int *)(iVar5 + 0xe4) = *(int *)(iVar5 + 0xf0);
        iVar12 = iVar12 + iVar4;
        uVar2 = iVar4 + *(int *)(iVar5 + 0xf0) * 8;
        *(int *)(iVar5 + 0x3c) = iVar12;
        *(uint *)(param_1 + 0xaec) = uVar2;
        if (iVar12 == 0) {
          return 0;
        }
        if ((uint)piVar3[2] < uVar2) {
          return 0;
        }
      }
      iVar12 = *(int *)(param_1 + 0x990);
      uVar1 = (iVar10 * param_3) / uVar7;
      uVar2 = uVar1 / 0xc;
      *(uint *)(iVar12 + 0x104) = uVar2;
      if (uVar2 != 0) {
        uVar8 = FUN_ram_02d1b476(uVar2 * 0xc);
        *(undefined4 *)(iVar12 + 0x60) = uVar8;
        if (*(int *)(*(int *)(param_1 + 0x990) + 0x60) == 0) {
          return 0;
        }
      }
      iVar12 = *(int *)(param_1 + 0x990);
      uVar2 = uVar1 >> 2;
      *(uint *)(iVar12 + 0xf4) = uVar2;
      if (uVar2 != 0) {
        uVar8 = FUN_ram_02d1b476(uVar2 << 2);
        *(undefined4 *)(iVar12 + 0x54) = uVar8;
        if (*(int *)(*(int *)(param_1 + 0x990) + 0x54) == 0) {
          return 0;
        }
      }
      iVar12 = *(int *)(param_1 + 0x990);
      uVar1 = uVar1 / *(uint *)(iVar12 + 200);
      *(uint *)(iVar12 + 0x124) = uVar1;
      if (uVar1 != 0) {
        uVar8 = FUN_ram_02d1b476(*(uint *)(iVar12 + 200) * uVar1);
        *(undefined4 *)(iVar12 + 0xbc) = uVar8;
        if (*(int *)(*(int *)(param_1 + 0x990) + 0xbc) == 0) {
          return 0;
        }
      }
    }
  }
  if ((*(uint *)(param_1 + 0x6b8) >> 1 & 1) != 0) {
    for (uVar9 = 0; uVar9 < *(uint *)(param_1 + 0x9bc); uVar9 = uVar9 + 1) {
      piVar3 = *(int **)(param_1 + 0xc4);
      iVar5 = *(int *)(param_1 + 0x2ac) + uVar9 * 0x5e8;
      iVar12 = *piVar3;
      *(int *)(param_1 + 0x994) = iVar5;
      if (iVar12 == 0) {
        uVar2 = (param_3 * 10) / uVar7 >> 3;
        *(uint *)(iVar5 + 0xe0) = uVar2;
        if (uVar2 != 0) {
          uVar8 = FUN_ram_02d1b476(uVar2 << 3);
          *(undefined4 *)(iVar5 + 0x3c) = uVar8;
          if (*(int *)(*(int *)(param_1 + 0x994) + 0x3c) == 0) {
            return 0;
          }
        }
      }
      else if (*(int *)(iVar5 + 0x3c) == 0) {
        iVar12 = *(int *)(param_1 + 0xaec);
        iVar6 = *(int *)(iVar5 + 0xec);
        iVar4 = piVar3[1] + iVar12;
        *(int *)(iVar5 + 0xe0) = iVar6;
        *(int *)(iVar5 + 0x3c) = iVar4;
        uVar2 = iVar12 + iVar6 * 8;
        *(uint *)(param_1 + 0xaec) = uVar2;
        if ((iVar4 == 0) || ((uint)piVar3[2] < uVar2)) {
          FUN_ram_02e6869e(" Set PreLoad Audio STTS Table Buffer Failed %d,%x\n",iVar6);
          return 0;
        }
        FUN_ram_02e6869e("preload_buf_offset(%x) , preload_size(%x)\n",uVar2,piVar3[2]);
        FUN_ram_02e6869e(" Set PreLoad Audio STTS Table Buffer Success %d,%x\n",iVar6,
                         *(undefined4 *)(*(int *)(param_1 + 0x994) + 0x3c));
      }
      iVar12 = *(int *)(param_1 + 0x994);
      uVar1 = (iVar10 * param_3) / uVar7;
      uVar2 = uVar1 / 0xc;
      *(uint *)(iVar12 + 0x100) = uVar2;
      if (uVar2 != 0) {
        uVar8 = FUN_ram_02d1b476(uVar2 * 0xc);
        *(undefined4 *)(iVar12 + 0x60) = uVar8;
        if (*(int *)(*(int *)(param_1 + 0x994) + 0x60) == 0) {
          return 0;
        }
      }
      iVar12 = *(int *)(param_1 + 0x994);
      uVar2 = uVar1 >> 2;
      *(uint *)(iVar12 + 0xf0) = uVar2;
      if (uVar2 != 0) {
        uVar8 = FUN_ram_02d1b476(uVar2 << 2);
        *(undefined4 *)(iVar12 + 0x54) = uVar8;
        if (*(int *)(*(int *)(param_1 + 0x994) + 0x54) == 0) {
          return 0;
        }
      }
      iVar12 = *(int *)(param_1 + 0x994);
      uVar1 = uVar1 / *(uint *)(iVar12 + 200);
      *(uint *)(iVar12 + 0x120) = uVar1;
      if (uVar1 != 0) {
        uVar8 = FUN_ram_02d1b476(*(uint *)(iVar12 + 200) * uVar1);
        *(undefined4 *)(iVar12 + 0xbc) = uVar8;
        if (*(int *)(*(int *)(param_1 + 0x994) + 0xbc) == 0) {
          return 0;
        }
      }
    }
  }
  if ((*(uint *)(param_1 + 0x6b8) >> 0x18 & 1) != 0) {
    for (uVar9 = 0; uVar9 < *(uint *)(param_1 + 0x9c0); uVar9 = uVar9 + 1) {
      iVar12 = *(int *)(param_1 + 0x2b0) + uVar9 * 0x608;
      uVar2 = (param_3 * 10) / uVar7 >> 3;
      *(int *)(param_1 + 0x998) = iVar12;
      *(uint *)(iVar12 + 0xc4) = uVar2;
      if (uVar2 != 0) {
        uVar8 = FUN_ram_02d1b476(uVar2 << 3);
        *(undefined4 *)(iVar12 + 0x1c) = uVar8;
        if (*(int *)(*(int *)(param_1 + 0x998) + 0x1c) == 0) {
          return 0;
        }
      }
      iVar12 = *(int *)(param_1 + 0x998);
      uVar1 = (iVar10 * param_3) / uVar7;
      uVar2 = uVar1 / 0xc;
      *(uint *)(iVar12 + 0xe4) = uVar2;
      if (uVar2 != 0) {
        uVar8 = FUN_ram_02d1b476(uVar2 * 0xc);
        *(undefined4 *)(iVar12 + 0x40) = uVar8;
        if (*(int *)(*(int *)(param_1 + 0x998) + 0x40) == 0) {
          return 0;
        }
      }
      iVar12 = *(int *)(param_1 + 0x998);
      uVar2 = uVar1 >> 2;
      *(uint *)(iVar12 + 0xd4) = uVar2;
      if (uVar2 != 0) {
        uVar8 = FUN_ram_02d1b476(uVar2 << 2);
        *(undefined4 *)(iVar12 + 0x34) = uVar8;
        if (*(int *)(*(int *)(param_1 + 0x998) + 0x34) == 0) {
          return 0;
        }
      }
      iVar12 = *(int *)(param_1 + 0x998);
      uVar1 = uVar1 / *(uint *)(iVar12 + 0xa8);
      *(uint *)(iVar12 + 0x104) = uVar1;
      if (uVar1 != 0) {
        uVar8 = FUN_ram_02d1b476(*(uint *)(iVar12 + 0xa8) * uVar1);
        *(undefined4 *)(iVar12 + 0x9c) = uVar8;
        if (*(int *)(*(int *)(param_1 + 0x998) + 0x9c) == 0) {
          return 0;
        }
      }
      iVar12 = *(int *)(param_1 + 0x998);
      uVar2 = (iVar11 * param_3) / uVar7 >> 2;
      *(uint *)(iVar12 + 0xf4) = uVar2;
      if (uVar2 != 0) {
        uVar8 = FUN_ram_02d1b476(uVar2 << 2);
        *(undefined4 *)(iVar12 + 0x90) = uVar8;
        if (*(int *)(*(int *)(param_1 + 0x998) + 0x90) == 0) {
          return 0;
        }
      }
    }
  }
  if ((*(uint *)(param_1 + 0x6b8) >> 0x19 & 1) != 0) {
    for (uVar9 = 0; uVar9 < *(uint *)(param_1 + 0x9c4); uVar9 = uVar9 + 1) {
      iVar12 = *(int *)(param_1 + 0x2b4) + uVar9 * 0x5c0;
      uVar2 = (param_3 * 10) / uVar7 >> 3;
      *(int *)(param_1 + 0x99c) = iVar12;
      *(uint *)(iVar12 + 0xb8) = uVar2;
      if (uVar2 != 0) {
        uVar8 = FUN_ram_02d1b476(uVar2 << 3);
        *(undefined4 *)(iVar12 + 0x14) = uVar8;
        if (*(int *)(*(int *)(param_1 + 0x99c) + 0x14) == 0) {
          return 0;
        }
      }
      iVar12 = *(int *)(param_1 + 0x99c);
      uVar1 = (iVar10 * param_3) / uVar7;
      uVar2 = uVar1 / 0xc;
      *(uint *)(iVar12 + 0xd8) = uVar2;
      if (uVar2 != 0) {
        uVar8 = FUN_ram_02d1b476(uVar2 * 0xc);
        *(undefined4 *)(iVar12 + 0x38) = uVar8;
        if (*(int *)(*(int *)(param_1 + 0x99c) + 0x38) == 0) {
          return 0;
        }
      }
      iVar12 = *(int *)(param_1 + 0x99c);
      uVar2 = uVar1 >> 2;
      *(uint *)(iVar12 + 200) = uVar2;
      if (uVar2 != 0) {
        uVar8 = FUN_ram_02d1b476(uVar2 << 2);
        *(undefined4 *)(iVar12 + 0x2c) = uVar8;
        if (*(int *)(*(int *)(param_1 + 0x99c) + 0x2c) == 0) {
          return 0;
        }
      }
      iVar12 = *(int *)(param_1 + 0x99c);
      uVar1 = uVar1 / *(uint *)(iVar12 + 0xa0);
      *(uint *)(iVar12 + 0xf8) = uVar1;
      if (uVar1 != 0) {
        uVar8 = FUN_ram_02d1b476(*(uint *)(iVar12 + 0xa0) * uVar1);
        *(undefined4 *)(iVar12 + 0x94) = uVar8;
        if (*(int *)(*(int *)(param_1 + 0x99c) + 0x94) == 0) {
          return 0;
        }
      }
      iVar12 = *(int *)(param_1 + 0x99c);
      uVar2 = (iVar11 * param_3) / uVar7 >> 2;
      *(uint *)(iVar12 + 0xe8) = uVar2;
      if (uVar2 != 0) {
        uVar8 = FUN_ram_02d1b476(uVar2 << 2);
        *(undefined4 *)(iVar12 + 0x88) = uVar8;
        if (*(int *)(*(int *)(param_1 + 0x99c) + 0x88) == 0) {
          return 0;
        }
      }
    }
  }
  if ((*(uint *)(param_1 + 0x6b8) >> 0x17 & 1) != 0) {
    for (uVar9 = 0; uVar9 < *(uint *)(param_1 + 0x9c8); uVar9 = uVar9 + 1) {
      iVar12 = *(int *)(param_1 + 0x2b8) + uVar9 * 0x5a8;
      uVar2 = (param_3 * 10) / uVar7 >> 3;
      *(int *)(param_1 + 0x9a0) = iVar12;
      *(uint *)(iVar12 + 0xa4) = uVar2;
      if (uVar2 != 0) {
        uVar8 = FUN_ram_02d1b476(uVar2 << 3);
        *(undefined4 *)(iVar12 + 4) = uVar8;
        if (*(int *)(*(int *)(param_1 + 0x9a0) + 4) == 0) {
          return 0;
        }
      }
      uVar1 = (iVar10 * param_3) / uVar7;
      iVar12 = *(int *)(param_1 + 0x9a0);
      uVar2 = uVar1 / 0xc;
      *(uint *)(iVar12 + 0xc4) = uVar2;
      if (uVar2 != 0) {
        uVar8 = FUN_ram_02d1b476(uVar2 * 0xc);
        *(undefined4 *)(iVar12 + 0x28) = uVar8;
        if (*(int *)(*(int *)(param_1 + 0x9a0) + 0x28) == 0) {
          return 0;
        }
      }
      iVar12 = *(int *)(param_1 + 0x9a0);
      uVar2 = uVar1 >> 2;
      *(uint *)(iVar12 + 0xb4) = uVar2;
      if (uVar2 != 0) {
        uVar8 = FUN_ram_02d1b476(uVar2 << 2);
        *(undefined4 *)(iVar12 + 0x1c) = uVar8;
        if (*(int *)(*(int *)(param_1 + 0x9a0) + 0x1c) == 0) {
          return 0;
        }
      }
      iVar12 = *(int *)(param_1 + 0x9a0);
      uVar1 = uVar1 / *(uint *)(iVar12 + 0x90);
      *(uint *)(iVar12 + 0xe4) = uVar1;
      if (uVar1 != 0) {
        uVar8 = FUN_ram_02d1b476(uVar1 * *(uint *)(iVar12 + 0x90));
        *(undefined4 *)(iVar12 + 0x84) = uVar8;
        if (*(int *)(*(int *)(param_1 + 0x9a0) + 0x84) == 0) {
          return 0;
        }
      }
      iVar12 = *(int *)(param_1 + 0x9a0);
      uVar2 = (iVar11 * param_3) / uVar7 >> 2;
      *(uint *)(iVar12 + 0xd4) = uVar2;
      if (uVar2 != 0) {
        uVar8 = FUN_ram_02d1b476(uVar2 << 2);
        *(undefined4 *)(iVar12 + 0x78) = uVar8;
        if (*(int *)(*(int *)(param_1 + 0x9a0) + 0x78) == 0) {
          return 0;
        }
      }
    }
  }
  uVar8 = *(undefined4 *)(param_1 + 0x9dc);
  uVar7 = 0;
  while( true ) {
    if (*(uint *)(param_1 + 0x9b8) <= uVar7) {
      *(undefined4 *)(param_1 + 0x9dc) = uVar8;
      uVar7 = 0;
      uVar8 = *(undefined4 *)(param_1 + 0x9e0);
      while( true ) {
        if (*(uint *)(param_1 + 0x9bc) <= uVar7) {
          *(undefined4 *)(param_1 + 0x9e0) = uVar8;
          if ((*(uint *)(param_1 + 0x6b8) >> 0x18 & 1) != 0) {
            uVar8 = *(undefined4 *)(param_1 + 0x9e4);
            for (uVar7 = 0; uVar7 < *(uint *)(param_1 + 0x9c0); uVar7 = uVar7 + 1) {
              *(uint *)(param_1 + 0x998) = *(int *)(param_1 + 0x2b0) + uVar7 * 0x608;
              *(uint *)(param_1 + 0x9e4) = uVar7;
              iVar11 = FUN_ram_02deeee0(param_1,0x20,0);
              if (iVar11 == 2) {
                return 0;
              }
              iVar11 = FUN_ram_02deeee0(param_1,0x21,0);
              if (iVar11 == 2) {
                return 0;
              }
              iVar11 = FUN_ram_02deeee0(param_1,0x24,0);
              if (iVar11 == 2) {
                return 0;
              }
              iVar11 = FUN_ram_02deeee0(param_1,0x23,0);
              if (iVar11 == 2) {
                return 0;
              }
              iVar11 = FUN_ram_02deeee0(param_1,0x22,0);
              if (iVar11 == 2) {
                return 0;
              }
            }
            *(undefined4 *)(param_1 + 0x9e4) = uVar8;
          }
          if ((*(uint *)(param_1 + 0x6b8) >> 0x19 & 1) != 0) {
            uVar8 = *(undefined4 *)(param_1 + 0x9e8);
            for (uVar7 = 0; uVar7 < *(uint *)(param_1 + 0x9c4); uVar7 = uVar7 + 1) {
              *(uint *)(param_1 + 0x99c) = *(int *)(param_1 + 0x2b4) + uVar7 * 0x5c0;
              *(uint *)(param_1 + 0x9e8) = uVar7;
              iVar11 = FUN_ram_02deeee0(param_1,0x30,0);
              if (iVar11 == 2) {
                return 0;
              }
              iVar11 = FUN_ram_02deeee0(param_1,0x31,0);
              if (iVar11 == 2) {
                return 0;
              }
              iVar11 = FUN_ram_02deeee0(param_1,0x34,0);
              if (iVar11 == 2) {
                return 0;
              }
              iVar11 = FUN_ram_02deeee0(param_1,0x33,0);
              if (iVar11 == 2) {
                return 0;
              }
              iVar11 = FUN_ram_02deeee0(param_1,0x32,0);
              if (iVar11 == 2) {
                return 0;
              }
            }
            *(undefined4 *)(param_1 + 0x9e8) = uVar8;
          }
          if ((*(uint *)(param_1 + 0x6b8) >> 0x17 & 1) != 0) {
            uVar8 = *(undefined4 *)(param_1 + 0x9ec);
            for (uVar7 = 0; uVar7 < *(uint *)(param_1 + 0x9c8); uVar7 = uVar7 + 1) {
              *(uint *)(param_1 + 0x9a0) = *(int *)(param_1 + 0x2b8) + uVar7 * 0x5a8;
              *(uint *)(param_1 + 0x9ec) = uVar7;
              iVar11 = FUN_ram_02deeee0(param_1,0x40,0);
              if ((((iVar11 == 2) || (iVar11 = FUN_ram_02deeee0(param_1,0x41,0), iVar11 == 2)) ||
                  (iVar11 = FUN_ram_02deeee0(param_1,0x44,0), iVar11 == 2)) ||
                 ((iVar11 = FUN_ram_02deeee0(param_1,0x43,0), iVar11 == 2 ||
                  (iVar11 = FUN_ram_02deeee0(param_1,0x42,0), iVar11 == 2)))) {
                return 0;
              }
            }
            *(undefined4 *)(param_1 + 0x9ec) = uVar8;
          }
          return 1;
        }
        *(uint *)(param_1 + 0x994) = *(int *)(param_1 + 0x2ac) + uVar7 * 0x5e8;
        *(uint *)(param_1 + 0x9e0) = uVar7;
        if (((*(uint *)(param_1 + 0x6b8) & 0x400) != 0) &&
           (iVar11 = FUN_ram_02deeee0(param_1,0x10,0), iVar11 == 2)) {
          return 0;
        }
        if (((*(uint *)(param_1 + 0x6b8) & 0x80000) != 0) &&
           (iVar11 = FUN_ram_02deeee0(param_1,0x11,0), iVar11 == 2)) {
          return 0;
        }
        if (((*(uint *)(param_1 + 0x6b8) & 0x2000) != 0) &&
           (iVar11 = FUN_ram_02deeee0(param_1,0x14,0), iVar11 == 2)) {
          return 0;
        }
        if (((*(uint *)(param_1 + 0x6b8) & 0x1000) != 0) &&
           (iVar11 = FUN_ram_02deeee0(param_1,0x12,0), iVar11 == 2)) break;
        uVar7 = uVar7 + 1;
      }
      return 0;
    }
    *(uint *)(param_1 + 0x990) = *(int *)(param_1 + 0x2a8) + uVar7 * 0x5e8;
    *(uint *)(param_1 + 0x9dc) = uVar7;
    if (((*(uint *)(param_1 + 0x6b8) >> 4 & 1) != 0) &&
       (iVar11 = FUN_ram_02deeee0(param_1,0,0), iVar11 == 2)) {
      return 0;
    }
    if (((*(uint *)(param_1 + 0x6b8) >> 6 & 1) != 0) &&
       (iVar11 = FUN_ram_02deeee0(param_1,2,0), iVar11 == 2)) {
      return 0;
    }
    if (((*(uint *)(param_1 + 0x6b8) >> 7 & 1) != 0) &&
       (iVar11 = FUN_ram_02deeee0(param_1,4,0), iVar11 == 2)) {
      return 0;
    }
    if (((*(uint *)(param_1 + 0x6b8) & 0x40000) != 0) &&
       (iVar11 = FUN_ram_02deeee0(param_1,1,0), iVar11 == 2)) break;
    uVar7 = uVar7 + 1;
  }
  return 0;
}
