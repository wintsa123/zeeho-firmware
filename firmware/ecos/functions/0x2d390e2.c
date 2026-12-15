// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d39008、FUN_ram_02d43d52、FUN_ram_02d31168、FUN_ram_02d10b6c，使用字符串 "assertion failed: psEnc->sCmn.nb_subfr == 2 |…"，并访问全局量 LAB_ram_02d39222，根据条件分支处理。
// 名称：FUN_ram_02d390e2
// 地址：0x2d390e2
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d390e2(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                    uint param_5)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint unaff_s2;
  int unaff_s8;
  uint in_pc;

  if (unaff_s8 != 0) {
    unaff_s2 = in_pc & 0xfffffffc;
  }
  iVar9 = param_2[2];
  *(undefined4 *)(param_1 + 0x17bc) = param_2[0xc];
  *(undefined4 *)(param_1 + 0x1244) = param_2[0xd];
  *(undefined4 *)(param_1 + 0x11d4) = param_2[3];
  uVar5 = param_2[4];
  *(int *)(param_1 + 0x11cc) = iVar9;
  *(undefined4 *)(param_1 + 0x11d8) = uVar5;
  *(undefined4 *)(param_1 + 0x11dc) = param_2[5];
  *(undefined4 *)(param_1 + 0x17c8) = param_2[10];
  *(undefined4 *)(param_1 + 0x1678) = *param_2;
  uVar5 = param_2[1];
  *(undefined4 *)(param_1 + 0x11b8) = param_3;
  *(undefined4 *)(param_1 + 0x167c) = uVar5;
  *(undefined4 *)(param_1 + 0x1680) = param_4;
  if ((*(int *)(param_1 + 0x123c) != 0) && (*(int *)(param_1 + 0x1248) == 0)) {
    if (iVar9 == *(int *)(param_1 + 0x11d0)) {
      return 0;
    }
    if (*(int *)(param_1 + 0x11e0) < 1) {
      return 0;
    }
    iVar9 = FUN_ram_02d39008();
    return iVar9;
  }
  uVar1 = FUN_ram_02d43d52(param_1,param_2);
  iVar9 = 0;
  if (param_5 == 0) {
    param_5 = uVar1;
  }
  iVar2 = FUN_ram_02d39008(param_1,param_5);
  iVar10 = param_2[6];
  if (iVar10 == *(int *)(param_1 + 0x1204)) goto LAB_ram_02d39222;
  iVar6 = (int)(short)param_5;
  if (iVar10 == 10) {
    iVar9 = 0;
LAB_ram_02d391a6:
    uVar5 = 1;
    *(undefined4 *)(param_1 + 0x1670) = 1;
    if (iVar10 == 10) {
      uVar5 = 2;
    }
    *(undefined4 *)(param_1 + 0x11e4) = uVar5;
    *(int *)(param_1 + 0x11e8) = (short)iVar10 * iVar6;
    *(int *)(param_1 + 0x11c4) = iVar6 * 0xe;
    if (*(int *)(param_1 + 0x11e0) == 8) {
      puVar3 = &DAT_ram_02e89590;
    }
    else {
      puVar3 = &DAT_ram_02e89594;
    }
  }
  else {
    if (((iVar10 == 0x14) || (iVar10 == 0x28)) || (iVar10 == 0x3c)) {
      iVar9 = 0;
    }
    else {
      iVar9 = -0x67;
      if (iVar10 < 0xb) goto LAB_ram_02d391a6;
    }
    *(int *)(param_1 + 0x11e8) = iVar6 * 0x14;
    *(int *)(param_1 + 0x1670) = iVar10 / 0x14;
    *(undefined4 *)(param_1 + 0x11e4) = 4;
    *(int *)(param_1 + 0x11c4) = iVar6 * 0x18;
    if (*(int *)(param_1 + 0x11e0) == 8) {
      puVar3 = &DAT_ram_02e895a0;
    }
    else {
      puVar3 = &DAT_ram_02e895ac;
    }
  }
  *(undefined **)(param_1 + 0x1250) = puVar3;
  *(int *)(param_1 + 0x1204) = iVar10;
  *(undefined4 *)(param_1 + 0x1200) = 0;
LAB_ram_02d39222:
  if (((param_5 & 0xfffffffb) == 8) || (param_5 == 0x10)) {
    unaff_s2 = *(uint *)(param_1 + 0x11e4);
    if (unaff_s2 == 2) goto LAB_ram_02d3926a;
    if (unaff_s2 == 4) goto LAB_ram_02d3926a;
    pcVar4 = "assertion failed: psEnc->sCmn.nb_subfr == 2 || psEnc->sCmn.nb_subfr == 4";
    uVar5 = 0xf2;
  }
  else {
    pcVar4 = "assertion failed: fs_kHz == 8 || fs_kHz == 12 || fs_kHz == 16";
    uVar5 = 0xf1;
  }
LAB_ram_02d39264:
  do {
    FUN_ram_02d31168(pcVar4,"silk/control_codec.c",uVar5);
LAB_ram_02d3926a:
    if (*(uint *)(param_1 + 0x11e0) != param_5) {
      FUN_ram_02d10b6c(param_1 + 0x1c00,0,0x10);
      FUN_ram_02d10b6c(param_1 + 0x94,0,0x1100);
      FUN_ram_02d10b6c(param_1 + 0x1194,0,0x20);
      FUN_ram_02d10b6c(param_1 + 0x10,0,8);
      *(undefined4 *)(param_1 + 0x11c0) = 100;
      *(undefined4 *)(param_1 + 0x1238) = 1;
      *(undefined4 *)(param_1 + 0x117c) = 100;
      *(undefined4 *)(param_1 + 0x166c) = 0;
      *(undefined4 *)(param_1 + 0x1674) = 0;
      *(undefined4 *)(param_1 + 0x1200) = 0;
      *(undefined1 *)(param_1 + 0x1c00) = 10;
      *(undefined4 *)(param_1 + 0x118c) = 0x10000;
      *(undefined1 *)(param_1 + 0x11bd) = 0;
      *(uint *)(param_1 + 0x11e0) = param_5;
      if (param_5 == 8) {
        if (unaff_s2 == 4) {
          puVar3 = &DAT_ram_02e895a0;
        }
        else {
          puVar3 = &DAT_ram_02e89590;
        }
        *(undefined **)(param_1 + 0x1250) = puVar3;
LAB_ram_02d39318:
        *(undefined4 *)(param_1 + 0x1220) = 10;
        puVar3 = &DAT_ram_02e8acf0;
      }
      else {
        if (unaff_s2 == 4) {
          puVar3 = &DAT_ram_02e895ac;
        }
        else {
          puVar3 = &DAT_ram_02e89594;
        }
        *(undefined **)(param_1 + 0x1250) = puVar3;
        if (param_5 == 0xc) goto LAB_ram_02d39318;
        *(undefined4 *)(param_1 + 0x1220) = 0x10;
        puVar3 = &DAT_ram_02e8b274;
      }
      *(undefined **)(param_1 + 0x1254) = puVar3;
      *(uint *)(param_1 + 0x11ec) = param_5 * 5;
      iVar6 = (int)(short)param_5;
      *(int *)(param_1 + 0x11e8) =
           (int)(short)(param_5 * 5) * (int)(short)*(int *)(param_1 + 0x11e4);
      *(int *)(param_1 + 0x11f0) = iVar6 * 0x14;
      *(int *)(param_1 + 0x11f4) = iVar6 << 1;
      iVar10 = 0xe;
      *(int *)(param_1 + 0x11c8) = iVar6 * 0x12;
      if (*(int *)(param_1 + 0x11e4) == 4) {
        iVar10 = 0x18;
      }
      param_5 = iVar6 * iVar10;
      *(uint *)(param_1 + 0x11c4) = param_5;
      if (*(int *)(param_1 + 0x11e0) == 0x10) {
        puVar3 = &DAT_ram_02e894f4;
      }
      else if (*(int *)(param_1 + 0x11e0) == 0xc) {
        puVar3 = &DAT_ram_02e894fc;
      }
      else {
        puVar3 = &DAT_ram_02e8950c;
      }
      *(undefined **)(param_1 + 0x124c) = puVar3;
    }
    if (*(int *)(param_1 + 0x11ec) * *(int *)(param_1 + 0x11e4) == *(int *)(param_1 + 0x11e8)) {
      uVar1 = param_2[9];
      iVar9 = iVar9 + iVar2;
      if (uVar1 < 0xb) {
        iVar10 = *(int *)(param_1 + 0x11e0);
        if (uVar1 == 0) {
          *(undefined4 *)(param_1 + 0x122c) = 0xcccd;
          *(undefined4 *)(param_1 + 0x1228) = 6;
          *(undefined4 *)(param_1 + 0x121c) = 0xc;
          *(undefined4 *)(param_1 + 0x1224) = 0;
          *(int *)(param_1 + 0x11f8) = iVar10 * 3;
          *(undefined4 *)(param_1 + 0x1214) = 1;
          *(undefined4 *)(param_1 + 0x1218) = 0;
          *(undefined4 *)(param_1 + 0x1234) = 2;
          *(undefined4 *)(param_1 + 0x1240) = 0;
        }
        else {
          if (uVar1 == 1) {
            *(undefined4 *)(param_1 + 0x122c) = 0xc28f;
            *(undefined4 *)(param_1 + 0x1228) = 8;
            *(undefined4 *)(param_1 + 0x121c) = 0xe;
            *(undefined4 *)(param_1 + 0x1224) = 1;
            *(int *)(param_1 + 0x11f8) = iVar10 * 5;
            *(undefined4 *)(param_1 + 0x1214) = 1;
            *(undefined4 *)(param_1 + 0x1218) = 0;
            uVar5 = 3;
LAB_ram_02d394c2:
            iVar6 = 0;
            *(undefined4 *)(param_1 + 0x1234) = uVar5;
          }
          else if (uVar1 == 2) {
            *(undefined4 *)(param_1 + 0x122c) = 0xcccd;
            *(undefined4 *)(param_1 + 0x1228) = 6;
            *(undefined4 *)(param_1 + 0x121c) = 0xc;
            iVar6 = 0;
            *(undefined4 *)(param_1 + 0x1224) = 0;
            *(int *)(param_1 + 0x11f8) = iVar10 * 3;
            *(undefined4 *)(param_1 + 0x1214) = 2;
            *(undefined4 *)(param_1 + 0x1218) = 0;
            *(undefined4 *)(param_1 + 0x1234) = 2;
          }
          else {
            if (uVar1 == 3) {
              *(undefined4 *)(param_1 + 0x1224) = 1;
              *(undefined4 *)(param_1 + 0x122c) = 0xc28f;
              *(undefined4 *)(param_1 + 0x1228) = 8;
              *(undefined4 *)(param_1 + 0x121c) = 0xe;
              uVar5 = 4;
              *(int *)(param_1 + 0x11f8) = iVar10 * 5;
              *(undefined4 *)(param_1 + 0x1214) = 2;
              *(undefined4 *)(param_1 + 0x1218) = 0;
              goto LAB_ram_02d394c2;
            }
            if ((int)uVar1 < 6) {
              *(undefined4 *)(param_1 + 0x122c) = 0xbd71;
              *(undefined4 *)(param_1 + 0x1228) = 10;
              *(undefined4 *)(param_1 + 0x121c) = 0x10;
              *(int *)(param_1 + 0x11f8) = iVar10 * 5;
              *(undefined4 *)(param_1 + 0x1214) = 2;
              *(undefined4 *)(param_1 + 0x1224) = 1;
              *(undefined4 *)(param_1 + 0x1218) = 1;
              uVar5 = 6;
LAB_ram_02d3952e:
              *(undefined4 *)(param_1 + 0x1234) = uVar5;
            }
            else {
              if ((int)uVar1 < 8) {
                *(undefined4 *)(param_1 + 0x122c) = 0xb852;
                *(undefined4 *)(param_1 + 0x1228) = 0xc;
                *(undefined4 *)(param_1 + 0x121c) = 0x14;
                *(int *)(param_1 + 0x11f8) = iVar10 * 5;
                *(undefined4 *)(param_1 + 0x1214) = 3;
                *(undefined4 *)(param_1 + 0x1224) = 1;
                *(undefined4 *)(param_1 + 0x1218) = 1;
                uVar5 = 8;
                goto LAB_ram_02d3952e;
              }
              *(undefined4 *)(param_1 + 0x1224) = 2;
              *(undefined4 *)(param_1 + 0x122c) = 0xb333;
              *(undefined4 *)(param_1 + 0x121c) = 0x18;
              *(int *)(param_1 + 0x11f8) = iVar10 * 5;
              *(undefined4 *)(param_1 + 0x1214) = 4;
              *(undefined4 *)(param_1 + 0x1228) = 0x10;
              *(undefined4 *)(param_1 + 0x1218) = 1;
              *(undefined4 *)(param_1 + 0x1234) = 0x10;
            }
            iVar6 = iVar10 * 0x3d7;
          }
          *(int *)(param_1 + 0x1240) = iVar6;
        }
        iVar6 = *(int *)(param_1 + 0x1220);
        iVar7 = *(int *)(param_1 + 0x1228);
        uVar8 = iVar6 * (uint)(iVar6 < iVar7) | iVar7 * (uint)(iVar7 <= iVar6);
        iVar10 = *(int *)(param_1 + 0x11f8) * 2 + iVar10 * 5;
        *(uint *)(param_1 + 0x1228) = uVar8;
        *(int *)(param_1 + 0x11fc) = iVar10;
        *(uint *)(param_1 + 0x1210) = uVar1;
        if ((int)uVar8 < 0x11) {
          if (*(int *)(param_1 + 0x121c) < 0x19) {
            if (*(int *)(param_1 + 0x1214) < 5) {
              if (*(int *)(param_1 + 0x1240) < 0x8000) {
                if (*(int *)(param_1 + 0x11f8) < 0x51) {
                  if (iVar10 < 0xf1) {
                    uVar1 = param_2[8];
                    iVar10 = *(int *)(param_1 + 0x17cc);
                    *(uint *)(param_1 + 0x1208) = uVar1;
                    iVar2 = param_2[0xb];
                    *(int *)(param_1 + 0x17cc) = iVar2;
                    if (iVar2 != 0) {
                      if (iVar10 == 0) {
                        *(undefined4 *)(param_1 + 0x17d0) = 7;
                      }
                      else {
                        iVar2 = ((int)uVar1 >> 0x10) * -0x6666 + (uVar1 & 0xffff) * -0x66660000 + 7;
                        *(uint *)(param_1 + 0x17d0) =
                             iVar2 * (uint)(1 < iVar2) | (uint)(iVar2 < 2) * 2;
                      }
                    }
                    *(undefined4 *)(param_1 + 0x123c) = 1;
                    return iVar9;
                  }
                  pcVar4 = "assertion failed: psEncC->shapeWinLength <= SHAPE_LPC_WIN_MAX";
                  uVar5 = 0x18e;
                }
                else {
                  pcVar4 = "assertion failed: psEncC->la_shape <= LA_SHAPE_MAX";
                  uVar5 = 0x18d;
                }
              }
              else {
                pcVar4 = "assertion failed: psEncC->warping_Q16 <= 32767";
                uVar5 = 0x18c;
              }
            }
            else {
              pcVar4 = "assertion failed: psEncC->nStatesDelayedDecision <= MAX_DEL_DEC_STATES";
              uVar5 = 0x18b;
            }
          }
          else {
            pcVar4 = "assertion failed: psEncC->shapingLPCOrder <= MAX_SHAPE_LPC_ORDER";
            uVar5 = 0x18a;
          }
        }
        else {
          pcVar4 = "assertion failed: psEncC->pitchEstimationLPCOrder <= MAX_FIND_PITCH_LPC_ORDER";
          uVar5 = 0x189;
        }
      }
      else {
        pcVar4 = "assertion failed: Complexity >= 0 && Complexity <= 10";
        uVar5 = 0x13b;
      }
      goto LAB_ram_02d39264;
    }
    pcVar4 =
    "assertion failed: ( psEnc->sCmn.subfr_length * psEnc->sCmn.nb_subfr ) == psEnc->sCmn.frame_length"
    ;
    uVar5 = 0x12e;
  } while( true );
}
