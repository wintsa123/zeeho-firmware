// 功能：LZO 通用 1X 压缩入口：先清零 16KB 哈希表（0x4000 项），调用 lzo1x_1_do_compress 压缩主体，再写入结束标记并回填输出长度与状态，返回 LZO 状态码。
// 名称：lzogeneric1x_1_compress
// 地址：0xc054180c
// 组件：Linux
// 反编译器：Ghidra 12.2

void lzogeneric1x_1_compress
               (char *param_1,uint param_2,char *param_3,int *param_4,undefined4 param_5,
               char param_6)

{
  uint uVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  uint uVar10;
  char *pcVar11;
  uint uVar12;
  bool bVar13;
  char *pcStack_40;
  char *pcStack_34;
  char acStack_29 [5];

  if (param_6 == '\0') {
    uVar10 = 0xc000;
    pcStack_34 = param_3;
  }
  else {
    pcStack_34 = param_3 + 2;
    *param_3 = '\x11';
    uVar10 = 0xbfff;
    param_3[1] = '\x01';
  }
  acStack_29[0] = -2;
  pcVar8 = pcStack_34;
  if (param_2 < 0x15) {
    uVar10 = param_2;
LAB_c0541924:
    pcVar5 = pcVar8;
    if (uVar10 == 0) goto LAB_c054192c;
    bVar13 = uVar10 == 0xee;
    if (uVar10 < 0xef) {
      bVar13 = pcStack_34 == pcVar8;
    }
    pcStack_40 = param_1 + (param_2 - uVar10);
    param_2 = uVar10;
    pcStack_34 = pcVar8;
    if (bVar13) goto LAB_c0541a4c;
    if (3 < uVar10) {
      if (0x12 < uVar10) goto LAB_c0541ad0;
      *pcVar8 = (byte)uVar10 - 3;
      goto LAB_c0541a58;
    }
    pcVar8[acStack_29[0]] = pcVar8[acStack_29[0]] | (byte)uVar10;
  }
  else {
    if (param_2 < uVar10) {
      uVar1 = param_2;
    }
    else {
      uVar1 = uVar10;
    }
    pcVar5 = param_1 + uVar1;
    if (pcVar5 < pcVar5 + (uVar1 >> 5)) {
      iVar4 = 0;
      uVar7 = param_2;
      pcVar2 = param_1;
      do {
        pcVar11 = pcVar5;
        uVar7 = uVar7 - uVar1;
        __memzero(param_5,0x4000);
        iVar4 = lzo1x_1_do_compress(pcVar2,uVar1,pcVar8,param_4,iVar4,param_5,acStack_29,param_6);
        pcVar8 = pcVar8 + *param_4;
        if (uVar7 < 0x15) break;
        if (uVar7 < uVar10) {
          uVar1 = uVar7;
        }
        else {
          uVar1 = uVar10;
        }
        pcVar5 = pcVar11 + uVar1;
        pcVar2 = pcVar11;
      } while (pcVar5 < pcVar5 + (uVar1 + iVar4 >> 5));
      uVar10 = iVar4 + uVar7;
      goto LAB_c0541924;
    }
    pcStack_40 = param_1;
    if (param_2 < 0xef) {
LAB_c0541a4c:
      *pcStack_34 = (char)param_2 + '\x11';
      uVar10 = param_2;
LAB_c0541a58:
      pcVar8 = pcStack_34 + 1;
      if (uVar10 < 0x10) goto LAB_c0541998;
    }
    else {
LAB_c0541ad0:
      uVar10 = param_2 - 0x12;
      pcVar8 = pcStack_34 + 1;
      *pcStack_34 = '\0';
      pcVar5 = pcVar8;
      if (0xff < uVar10) {
        uVar1 = -(int)pcVar8 & 7;
        if (param_2 - 0x112 < 0x10ef) {
          uVar1 = uVar10;
        }
        else {
          uVar7 = uVar10;
          if (uVar1 != 0) {
            pcStack_34[1] = '\0';
            pcVar8 = pcStack_34 + 2;
            uVar7 = param_2 - 0x111;
            if (uVar1 != 1) {
              pcStack_34[2] = '\0';
              uVar7 = param_2 - 0x210;
              pcVar8 = pcStack_34 + 3;
              if (uVar1 != 2) {
                pcStack_34[3] = '\0';
                pcVar8 = pcStack_34 + 4;
                uVar7 = param_2 - 0x30f;
                if (uVar1 != 3) {
                  pcStack_34[4] = '\0';
                  pcVar8 = pcStack_34 + 5;
                  uVar7 = param_2 - 0x40e;
                  if (uVar1 != 4) {
                    pcStack_34[5] = '\0';
                    pcVar8 = pcStack_34 + 6;
                    uVar7 = param_2 - 0x50d;
                    if (uVar1 != 5) {
                      pcStack_34[6] = '\0';
                      uVar7 = param_2 - 0x60c;
                      pcVar8 = pcStack_34 + 7;
                      if (uVar1 == 7) {
                        pcStack_34[7] = '\0';
                        uVar7 = param_2 - 0x70b;
                        pcVar8 = pcStack_34 + 8;
                      }
                    }
                  }
                }
              }
            }
          }
          uVar6 = ((param_2 - 0x112) / 0xff + 1) - uVar1;
          pcVar11 = pcVar8 + 1;
          iVar4 = uVar7 - 0xff;
          pcVar2 = pcStack_34 + uVar1 + 1;
          do {
            pcVar9 = pcVar2 + 8;
            pcVar2[0] = '\0';
            pcVar2[1] = '\0';
            pcVar2[2] = '\0';
            pcVar2[3] = '\0';
            pcVar2[4] = '\0';
            pcVar2[5] = '\0';
            pcVar2[6] = '\0';
            pcVar2[7] = '\0';
            pcVar5 = pcVar11 + 7;
            uVar10 = iVar4 - 0x6f9;
            iVar4 = iVar4 + -0x7f8;
            pcVar11 = pcVar11 + 8;
            pcVar2 = pcVar9;
          } while (pcVar9 != pcStack_34 + uVar1 + 1 + (uVar6 & 0xfffffff8));
          uVar12 = uVar6 & 0xfffffff8;
          pcVar8 = pcVar8 + uVar12;
          uVar1 = uVar12 * -0xff + uVar7;
          if (uVar6 == uVar12) goto LAB_c0541da4;
        }
        uVar10 = uVar1 - 0xff;
        pcVar5 = pcVar8 + 1;
        *pcVar8 = '\0';
        if (0xff < uVar10) {
          pcVar8[1] = '\0';
          uVar10 = uVar1 - 0x1fe;
          pcVar5 = pcVar8 + 2;
          if (0xff < uVar10) {
            pcVar8[2] = '\0';
            uVar10 = uVar1 - 0x2fd;
            pcVar5 = pcVar8 + 3;
            if (0xff < uVar10) {
              pcVar8[3] = '\0';
              uVar10 = uVar1 - 0x3fc;
              pcVar5 = pcVar8 + 4;
              if (0xff < uVar10) {
                pcVar8[4] = '\0';
                uVar10 = uVar1 - 0x4fb;
                pcVar5 = pcVar8 + 5;
                if (0xff < uVar10) {
                  pcVar8[5] = '\0';
                  uVar10 = uVar1 - 0x5fa;
                  pcVar5 = pcVar8 + 6;
                  if (0xff < uVar10) {
                    pcVar8[6] = '\0';
                    uVar10 = uVar1 - 0x6f9;
                    pcVar5 = pcVar8 + 7;
                    if (0xff < uVar10) {
                      pcVar8[7] = '\0';
                      uVar10 = uVar1 - 0x7f8;
                      pcVar5 = pcVar8 + 8;
                      if (0xff < uVar10) {
                        pcVar8[8] = '\0';
                        uVar10 = uVar1 - 0x8f7;
                        pcVar5 = pcVar8 + 9;
                        if (0xff < uVar10) {
                          pcVar8[9] = '\0';
                          uVar10 = uVar1 - 0x9f6;
                          pcVar5 = pcVar8 + 10;
                          if (0xff < uVar10) {
                            pcVar8[10] = '\0';
                            uVar10 = uVar1 - 0xaf5;
                            pcVar5 = pcVar8 + 0xb;
                            if (0xff < uVar10) {
                              pcVar8[0xb] = '\0';
                              uVar10 = uVar1 - 0xbf4;
                              pcVar5 = pcVar8 + 0xc;
                              if (0xff < uVar10) {
                                pcVar8[0xc] = '\0';
                                uVar10 = uVar1 - 0xcf3;
                                pcVar5 = pcVar8 + 0xd;
                                if (0xff < uVar10) {
                                  pcVar8[0xd] = '\0';
                                  uVar10 = uVar1 - 0xdf2;
                                  pcVar5 = pcVar8 + 0xe;
                                  if (0xff < uVar10) {
                                    pcVar8[0xe] = '\0';
                                    uVar10 = uVar1 - 0xef1;
                                    pcVar5 = pcVar8 + 0xf;
                                    if (0xff < uVar10) {
                                      pcVar8[0xf] = '\0';
                                      uVar10 = uVar1 - 0xff0;
                                      pcVar5 = pcVar8 + 0x10;
                                      if (0xff < uVar10) {
                                        pcVar8[0x10] = '\0';
                                        uVar10 = uVar1 - 0x10ef;
                                        pcVar5 = pcVar8 + 0x11;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
LAB_c0541da4:
      pcVar8 = pcVar5 + 1;
      *pcVar5 = (char)uVar10;
      uVar10 = param_2;
    }
    iVar4 = (uVar10 - 0x10 & 0xfffffff0) + 0x10;
    pcVar5 = pcVar8 + iVar4;
    pcVar2 = pcStack_40;
    pcVar11 = pcVar8;
    do {
      pcVar8 = pcVar11 + 0x10;
      uVar3 = *(undefined4 *)(pcVar2 + 4);
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar2;
      *(undefined4 *)(pcVar11 + 4) = uVar3;
      uVar3 = *(undefined4 *)(pcVar2 + 0xc);
      *(undefined4 *)(pcVar11 + 8) = *(undefined4 *)(pcVar2 + 8);
      *(undefined4 *)(pcVar11 + 0xc) = uVar3;
      pcVar2 = pcVar2 + 0x10;
      pcVar11 = pcVar8;
    } while (pcVar8 != pcVar5);
    uVar10 = uVar10 & 0xf;
    pcStack_40 = pcStack_40 + iVar4;
    if (uVar10 == 0) goto LAB_c054192c;
  }
LAB_c0541998:
  if (uVar10 - 1 < 8 || pcVar8 < pcStack_40 + 4 && pcStack_40 < pcVar8 + 4) {
    *pcVar8 = *pcStack_40;
    if (((((uVar10 != 1) && (pcVar8[1] = pcStack_40[1], uVar10 != 2)) &&
         (pcVar8[2] = pcStack_40[2], uVar10 != 3)) &&
        ((pcVar8[3] = pcStack_40[3], uVar10 != 4 && (pcVar8[4] = pcStack_40[4], uVar10 != 5)))) &&
       ((((pcVar8[5] = pcStack_40[5], uVar10 != 6 &&
          ((pcVar8[6] = pcStack_40[6], uVar10 != 7 && (pcVar8[7] = pcStack_40[7], uVar10 != 8)))) &&
         (pcVar8[8] = pcStack_40[8], uVar10 != 9)) &&
        ((((pcVar8[9] = pcStack_40[9], uVar10 != 10 && (pcVar8[10] = pcStack_40[10], uVar10 != 0xb))
          && (pcVar8[0xb] = pcStack_40[0xb], uVar10 != 0xc)) &&
         ((pcVar8[0xc] = pcStack_40[0xc], uVar10 != 0xd &&
          (pcVar8[0xd] = pcStack_40[0xd], uVar10 != 0xe)))))))) {
      pcVar8[0xe] = pcStack_40[0xe];
    }
  }
  else {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcStack_40;
    *(undefined4 *)(pcVar8 + 4) = *(undefined4 *)(pcStack_40 + 4);
    if (uVar10 >> 2 == 3) {
      *(undefined4 *)(pcVar8 + 8) = *(undefined4 *)(pcStack_40 + 8);
    }
    uVar1 = uVar10 & 0xfffffffc;
    if (((uVar1 != uVar10) && (pcVar8[uVar1] = pcStack_40[uVar1], uVar10 - uVar1 != 1)) &&
       (pcVar8[uVar1 + 1] = pcStack_40[uVar1 + 1], uVar10 - uVar1 != 2)) {
      pcVar8[uVar1 + 2] = pcStack_40[uVar1 + 2];
    }
  }
  pcVar5 = pcVar8 + uVar10;
LAB_c054192c:
  *pcVar5 = '\x11';
  pcVar5[1] = '\0';
  pcVar5[2] = '\0';
  *param_4 = (int)(pcVar5 + (3 - (int)param_3));
  return;
}
