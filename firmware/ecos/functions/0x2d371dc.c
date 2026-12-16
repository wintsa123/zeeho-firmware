// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d38d80、FUN_ram_02d38fce、FUN_ram_02d10b6c、FUN_ram_02d10ba6、FUN_ram_02d31168，使用字符串 "assertion failed: 0"，并访问全局量 LAB_ram_02d37302，根据条件分支处理。
// 名称：FUN_ram_02d371dc
// 地址：0x2d371dc
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d371dc(undefined4 *param_1,int *param_2,int param_3,int param_4,int param_5,
                    int *param_6,int param_7,undefined4 param_8)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  uint unaff_s2;
  undefined4 *puVar12;
  uint uVar13;
  uint unaff_s5;
  int iVar14;
  int iVar15;
  int *piVar16;
  undefined1 *puVar17;
  int unaff_s8;
  undefined1 *puVar18;
  undefined1 *puVar19;
  uint in_pc;
  undefined1 auStack_b0 [28];
  int local_94;
  char *local_90;
  int local_8c;
  int local_88;
  undefined1 *local_84;
  undefined4 *local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int *local_68;
  undefined4 *local_64;
  int *local_60;
  undefined4 *local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  char local_48 [4];
  int local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint local_34;

  puVar18 = auStack_b0;
  puVar19 = auStack_b0;
  puVar17 = auStack_b0;
  if (unaff_s8 != 0) {
    unaff_s2 = in_pc & 0xfffffffc;
  }
  if (param_2[0x11] != 0) {
    param_1[0x48e] = 1;
    param_1[0xcfc] = 1;
  }
  uVar13 = 0;
  param_1[0xe0b] = 0;
  param_1[0x59d] = 0;
  local_68 = param_6;
  local_58 = param_4;
  local_50 = param_3;
  iVar1 = FUN_ram_02d38d80(param_2);
  if (iVar1 != 0) {
    pcVar2 = "assertion failed: 0";
    uVar7 = 0xaa;
    puVar17 = auStack_b0;
    goto LAB_ram_02d37302;
  }
  param_2[0x16] = 0;
  if ((int)param_1[0x10ed] < param_2[1]) {
    iVar1 = FUN_ram_02d38fce(param_1 + 0x86e,param_1[0x4f9]);
    FUN_ram_02d10b6c(param_1 + 0x10dc,0,4);
    FUN_ram_02d10b6c(param_1 + 0x10de,0,4);
    param_1[0x10e0] = 1;
    param_1[0x10e2] = 1;
    *(undefined2 *)(param_1 + 0x10e3) = 0x4000;
    param_1[0x10df] = 0;
    param_1[0x10e1] = 0;
    *(undefined2 *)((int)param_1 + 0x438e) = 0;
    if (param_1[0x10ec] == 2) {
      FUN_ram_02d10ba6(param_1 + 0xe12,param_1 + 0x5a4,300);
      param_1[0x86e] = *param_1;
      param_1[0x86f] = param_1[1];
    }
  }
  iVar11 = param_2[6];
  uVar13 = 1;
  if (iVar11 == param_1[0x481]) {
    uVar13 = (uint)(param_1[0x10ed] != param_2[1]);
  }
  iVar14 = *param_2;
  param_1[0x10ed] = param_2[1];
  param_1[0x10ec] = iVar14;
  iVar14 = param_2[2];
  unaff_s2 = (local_58 * 100) / iVar14;
  if ((int)unaff_s2 < 2) {
    if (param_7 != 0) {
      if (unaff_s2 == 1) goto LAB_ram_02d37308;
      goto LAB_ram_02d372ee;
    }
    local_4c = 1;
  }
  else {
    if (param_7 != 0) {
LAB_ram_02d372ee:
      pcVar2 = "assertion failed: 0";
      uVar7 = 0xce;
      goto LAB_ram_02d37302;
    }
    local_4c = (int)unaff_s2 >> 1;
  }
  if ((unaff_s2 * iVar14 == local_58 * 100) && (-1 < local_58)) {
    if (local_58 * 1000 <= iVar14 * iVar11) {
      local_6c = 0;
      local_74 = 0;
      goto LAB_ram_02d3741a;
    }
    pcVar2 = "assertion failed: 0";
    uVar7 = 0xf1;
    puVar17 = auStack_b0;
  }
  else {
    pcVar2 = "assertion failed: 0";
    uVar7 = 0xeb;
    puVar17 = auStack_b0;
  }
LAB_ram_02d37302:
  do {
    FUN_ram_02d31168(pcVar2,"silk/enc_API.c",uVar7);
    puVar18 = puVar17;
LAB_ram_02d37308:
    if (param_7 == 2) {
      local_44 = param_1[4];
      local_40 = param_1[5];
      uStack_3c = param_1[6];
      uStack_38 = param_1[7];
      local_34 = param_1[8];
      unaff_s5 = param_1[0x478];
    }
    puVar3 = param_1;
    for (local_4c = 0; iVar11 = param_2[1], local_4c < iVar11; local_4c = local_4c + 1) {
      iVar1 = FUN_ram_02d38fce(puVar3,puVar3[0x4f9]);
      if (param_7 == 2) {
        puVar3[4] = local_44;
        puVar3[5] = local_40;
        puVar3[6] = uStack_3c;
        puVar3[7] = uStack_38;
        puVar3[8] = unaff_s5;
        local_34 = unaff_s5;
      }
      puVar3 = puVar3 + 0x86e;
      if (iVar1 != 0) {
        pcVar2 = "assertion failed: !ret";
        uVar7 = 0xde;
        puVar17 = puVar18;
        goto LAB_ram_02d37302;
      }
    }
    local_74 = param_2[6];
    param_2[6] = 10;
    local_6c = param_2[9];
    param_2[9] = 0;
    if (0 < iVar11) {
      param_1[0x48f] = 0;
      param_1[0x492] = 1;
      if (iVar11 != 1) {
        param_1[0xcfd] = 0;
        param_1[0xd00] = 1;
      }
    }
    local_4c = 1;
    puVar19 = puVar18;
LAB_ram_02d3741a:
    unaff_s5 = 0;
    puVar3 = param_1;
    for (iVar11 = 0; iVar11 < param_2[1]; iVar11 = iVar11 + 1) {
      uVar7 = 0;
      if (iVar11 == 1) {
        uVar7 = param_1[0x478];
      }
      iVar1 = FUN_ram_02d390e2(puVar3,param_2,param_1[0x10f0],iVar11,uVar7);
      if (iVar1 != 0) {
        return iVar1;
      }
      if ((puVar3[0x48e] != 0) || (uVar13 != 0)) {
        puVar4 = puVar3 + 0x49d;
        for (iVar1 = 0; iVar1 < (int)param_1[0x59c]; iVar1 = iVar1 + 1) {
          *puVar4 = 0;
          puVar4 = puVar4 + 1;
        }
      }
      puVar3[0x5f0] = puVar3[0x5ef];
      puVar3 = puVar3 + 0x86e;
      iVar1 = 0;
    }
    iVar11 = param_1[0x478];
    if ((param_2[1] == 1) || (iVar11 == param_1[0xce6])) {
      local_78 = unaff_s2 * 10;
      local_7c = local_78 * iVar11;
      iVar11 = -(((local_7c * param_1[0x473]) / (iVar11 * 1000)) * 2 + 8U & 0xfffffff8);
      puVar17 = puVar19 + iVar11 + 0x18;
      local_88 = local_4c * -2;
      local_54 = 0;
      local_94 = (int)param_1 + 0x4392;
      local_80 = param_1 + 0x10dd;
      local_84 = puVar19;
      do {
        unaff_s2 = param_1[0x59b];
        iVar14 = param_1[0x47a] - unaff_s2;
        unaff_s5 = local_7c * (uint)(local_7c < iVar14) | iVar14 * (uint)(iVar14 <= local_7c);
        uVar13 = (int)(unaff_s5 * param_1[0x473]) / (param_1[0x478] * 1000);
        if (*param_2 == 2) {
          if (param_2[1] != 2) {
            if (param_2[1] != 1) goto LAB_ram_02d3768e;
            for (iVar14 = 0; iVar14 < (int)uVar13; iVar14 = iVar14 + 1) {
              iVar5 = (int)*(short *)(local_50 + iVar14 * 4 + 2) +
                      (int)*(short *)(local_50 + iVar14 * 4);
              *(ushort *)(puVar17 + iVar14 * 2) = (short)(iVar5 >> 1) + ((ushort)iVar5 & 1);
            }
            iVar14 = FUN_ram_02d39c5c(param_1 + 0x5a4,(int)param_1 + (unaff_s2 + 0x9f6) * 2,puVar17,
                                      uVar13);
            iVar1 = iVar1 + iVar14;
            if ((param_1[0x10ee] == 2) && (unaff_s2 = param_1[0x59d], unaff_s2 == 0)) {
              iVar14 = FUN_ram_02d39c5c(param_1 + 0xe12,(int)param_1 + (param_1[0xe09] + 0x1ad2) * 2
                                        ,puVar17,uVar13);
              iVar5 = param_1[0x47a];
              iVar1 = iVar1 + iVar14;
              for (iVar14 = 0; iVar14 < iVar5; iVar14 = iVar14 + 1) {
                *(short *)((int)param_1 + (param_1[0x59b] + iVar14) * 2 + 0x13ec) =
                     (short)((int)*(short *)((int)param_1 + (param_1[0xe09] + iVar14 + 0x1ad2) * 2)
                             + (int)*(short *)((int)param_1 + (param_1[0x59b] + iVar14) * 2 + 0x13ec
                                              ) >> 1);
              }
            }
            goto LAB_ram_02d376ce;
          }
          iVar5 = param_1[0x59d];
          for (iVar14 = 0; iVar14 < (int)uVar13; iVar14 = iVar14 + 1) {
            *(undefined2 *)(puVar17 + iVar14 * 2) = *(undefined2 *)(local_50 + iVar14 * 4);
          }
          if ((param_1[0x10ee] == 1) && (iVar5 == 0)) {
            FUN_ram_02d10ba6(param_1 + 0xe12,param_1 + 0x5a4,300);
          }
          iVar14 = FUN_ram_02d39c5c(param_1 + 0x5a4,(int)param_1 + (unaff_s2 + 0x9f6) * 2,puVar17,
                                    uVar13);
          iVar5 = param_1[0xe09];
          param_1[0x59b] = unaff_s5 + param_1[0x59b];
          iVar8 = param_1[0xce6] * local_78;
          iVar15 = param_1[0xce8] - iVar5;
          for (iVar10 = 0; iVar10 < (int)uVar13; iVar10 = iVar10 + 1) {
            *(undefined2 *)(puVar17 + iVar10 * 2) = *(undefined2 *)(local_50 + iVar10 * 4 + 2);
          }
          iVar5 = FUN_ram_02d39c5c(param_1 + 0xe12,(int)param_1 + (iVar5 + 0x1ad2) * 2,puVar17,
                                   uVar13);
          iVar1 = iVar1 + iVar14 + iVar5;
          unaff_s5 = (iVar8 * (uint)(iVar8 < iVar15) | iVar15 * (uint)(iVar15 <= iVar8)) +
                     param_1[0xe09];
          param_1[0xe09] = unaff_s5;
        }
        else {
          if ((*param_2 != 1) || (param_2[1] != 1)) {
LAB_ram_02d3768e:
            pcVar2 =
            "assertion failed: encControl->nChannelsAPI == 1 && encControl->nChannelsInternal == 1";
            uVar7 = 0x140;
            puVar17 = puVar19 + iVar11;
            goto LAB_ram_02d37302;
          }
          FUN_ram_02d10ba6(puVar17,local_50,uVar13 << 1);
          iVar14 = FUN_ram_02d39c5c(param_1 + 0x5a4,(int)param_1 + (param_1[0x59b] + 0x9f6) * 2,
                                    puVar17,uVar13);
          iVar1 = iVar1 + iVar14;
LAB_ram_02d376ce:
          unaff_s5 = unaff_s5 + param_1[0x59b];
          param_1[0x59b] = unaff_s5;
        }
        local_50 = local_50 + uVar13 * *param_2 * 2;
        local_58 = local_58 - uVar13;
        param_1[0x10f0] = 0;
        if ((int)param_1[0x59b] < (int)param_1[0x47a]) goto LAB_ram_02d37cce;
        if (param_1[0x59b] != param_1[0x47a]) {
          pcVar2 =
          "assertion failed: psEnc->state_Fxx[ 0 ].sCmn.inputBufIx == psEnc->state_Fxx[ 0 ].sCmn.frame_length"
          ;
          uVar7 = 0x150;
          puVar17 = puVar19 + iVar11;
          goto LAB_ram_02d37302;
        }
        if ((param_2[1] != 1) && (param_1[0xe09] != param_1[0xce8])) goto code_r0x02d37730;
        if ((param_1[0x59d] == 0) && (param_7 == 0)) {
          local_48[1] = 0;
          local_48[0] = -(char)(0x100 >> ((param_1[0x59c] + 1) * param_2[1] & 0x1fU));
          FUN_ram_02d34952(param_5,0,local_48,8);
          piVar16 = param_1 + 0x49d;
          local_60 = piVar16;
          for (iVar14 = 0; iVar14 < param_2[1]; iVar14 = iVar14 + 1) {
            uVar13 = 0;
            iVar5 = piVar16[0xff];
            piVar9 = piVar16;
            for (uVar6 = 0; (int)uVar6 < iVar5; uVar6 = uVar6 + 1) {
              iVar8 = *piVar9;
              piVar9 = piVar9 + 1;
              uVar13 = uVar13 | iVar8 << (uVar6 & 0x1f);
            }
            *(bool *)((int)piVar16 + -1) = 0 < (int)uVar13;
            if ((uVar13 != 0) && (1 < iVar5)) {
              FUN_ram_02d34952(param_5,uVar13 - 1,(&PTR_DAT_ram_02e8954c_ram_02e8953c)[iVar5 + -2],8
                              );
            }
            piVar16 = piVar16 + 0x86e;
          }
          local_70 = local_94;
          puVar3 = param_1;
          for (iVar14 = 0; iVar14 < (int)param_1[0x59c]; iVar14 = iVar14 + 1) {
            puVar12 = param_1 + iVar14 * 9;
            local_8c = iVar14 * 0x13c + 0x1840;
            local_90 = (char *)(iVar14 + 0x43a4 + (int)param_1);
            puVar4 = puVar3;
            local_64 = param_1;
            for (local_5c = (undefined4 *)0x0; (int)local_5c < param_2[1];
                local_5c = (undefined4 *)((int)local_5c + 1)) {
              if (puVar4[0x49d] != 0) {
                if (((param_2[1] == 2) && (local_5c == (undefined4 *)0x0)) &&
                   (FUN_ram_02d3a74e(param_5,local_70), puVar3[0xd0b] == 0)) {
                  FUN_ram_02d3a7fc(param_5,(int)*local_90);
                }
                uVar7 = 0;
                if ((0 < iVar14) && (uVar7 = 0, puVar4[0x49c] != 0)) {
                  uVar7 = 2;
                }
                FUN_ram_02d37d6c(local_64,param_5,iVar14,1,uVar7);
                FUN_ram_02d380a0(param_5,(int)*(char *)((int)puVar12 + 0x17f1),
                                 (int)*(char *)((int)puVar12 + 0x17f2),local_8c + (int)puVar4,
                                 local_64[0x47a]);
              }
              puVar4 = puVar4 + 0x86e;
              puVar12 = puVar12 + 0x86e;
              local_64 = local_64 + 0x86e;
            }
            local_70 = local_70 + 6;
            puVar3 = puVar3 + 1;
          }
          for (iVar14 = 0; iVar14 < param_2[1]; iVar14 = iVar14 + 1) {
            FUN_ram_02d10b6c(local_60,0,0xc);
            local_60 = local_60 + 0x86e;
          }
          iVar14 = 0;
          for (uVar13 = *(uint *)(param_5 + 0x1c); (uVar13 & 0x80000000) == 0;
              uVar13 = uVar13 << 1 | 1) {
            iVar14 = iVar14 + 1;
          }
          param_1[0x10ea] = iVar14 + -0x20 + *(int *)(param_5 + 0x14);
        }
        FUN_ram_02d38586(param_1);
        uVar13 = param_2[7];
        iVar14 = (int)(uVar13 * param_2[6]) / 1000;
        if (param_7 == 0) {
          iVar14 = iVar14 - param_1[0x10ea];
        }
        if (param_2[6] == 10) {
          iVar5 = 100;
        }
        else {
          iVar5 = 0x32;
        }
        iVar5 = (short)(iVar14 / (int)param_1[0x59c]) * iVar5 + param_1[0x10eb] * -2;
        if ((param_7 == 0) && (0 < (int)param_1[0x59d])) {
          iVar8 = 0;
          for (uVar6 = *(uint *)(param_5 + 0x1c); (uVar6 & 0x80000000) == 0; uVar6 = uVar6 << 1 | 1)
          {
            iVar8 = iVar8 + 1;
          }
          iVar5 = iVar5 + (((iVar8 + -0x20 + *(int *)(param_5 + 0x14)) - param_1[0x10ea]) -
                          (iVar14 / (int)param_1[0x59c]) * param_1[0x59d]) * -2;
        }
        if ((int)uVar13 < 0x1389) {
          if (iVar5 < 0x1389) goto LAB_ram_02d37986;
          uVar13 = 5000;
        }
        else if (iVar5 <= (int)uVar13) {
          uVar13 = 5000;
LAB_ram_02d37986:
          uVar13 = uVar13 * (iVar5 <= (int)uVar13) | iVar5 * (uint)((int)uVar13 < iVar5);
        }
        if (param_2[1] == 2) {
          iVar14 = param_1[0x59d];
          *(uint *)(puVar19 + iVar11) = uVar13;
          *(undefined4 *)(puVar19 + iVar11 + 4) = param_1[0x46d];
          *(int *)(puVar19 + iVar11 + 8) = param_2[0xf];
          *(undefined4 *)(puVar19 + iVar11 + 0xc) = param_1[0x478];
          *(undefined4 *)(puVar19 + iVar11 + 0x10) = param_1[0x47a];
          FUN_ram_02d38800(param_1 + 0x10dc,param_1 + 0x4fb,param_1 + 0xd69,
                           (int)param_1 + iVar14 * 6 + 0x4392,(int)param_1 + iVar14 + 0x43a4,
                           &local_44);
          if (*(char *)((int)param_1 + param_1[0x59d] + 0x43a4) == '\0') {
            if (param_1[0x10f1] == 1) {
              FUN_ram_02d10b6c(param_1 + 0xf6e,0,0x10);
              FUN_ram_02d10b6c(param_1 + 0x893,0,0x1100);
              FUN_ram_02d10b6c(param_1 + 0xcd3,0,0x20);
              FUN_ram_02d10b6c(param_1 + 0x872,0,8);
              param_1[0xcde] = 100;
              param_1[0xccd] = 100;
              *(undefined1 *)(param_1 + 0xf6e) = 10;
              *(undefined1 *)((int)param_1 + 0x3375) = 0;
              param_1[0xcd1] = 0x10000;
              param_1[0xcfc] = 1;
            }
            FUN_ram_02d3ab2c(param_1 + 0x86e,param_8);
          }
          else {
            *(undefined1 *)((int)param_1 + param_1[0x59d] + 0x3428) = 0;
          }
          if (param_7 == 0) {
            FUN_ram_02d3a74e(param_5,(int)param_1 + param_1[0x59d] * 6 + 0x4392);
            if (*(char *)((int)param_1 + param_1[0x59d] + 0x3428) == '\0') {
              FUN_ram_02d3a7fc(param_5,(int)*(char *)((int)param_1 + param_1[0x59d] + 0x43a4));
            }
          }
        }
        else {
          param_1[0x4fa] = *local_80;
          *local_80 = *(undefined4 *)((int)param_1 + (param_1[0x47a] + 0x9f4) * 2);
        }
        FUN_ram_02d3ab2c(param_1,param_8);
        local_5c = (undefined4 *)(uint)(local_4c + -1 == local_54);
        piVar16 = &local_44;
        puVar3 = param_1;
        for (iVar14 = 0; iVar5 = param_2[1], iVar14 < iVar5; iVar14 = iVar14 + 1) {
          iVar8 = param_2[0xe];
          if (local_4c == 2) {
            if (local_54 != 0) goto LAB_ram_02d37b3a;
            iVar10 = iVar8 * 3;
LAB_ram_02d37b1a:
            iVar10 = iVar10 / 5;
          }
          else {
            if (local_4c == 3) {
              if (local_54 == 0) {
                iVar10 = iVar8 << 1;
                goto LAB_ram_02d37b1a;
              }
              if (local_54 == 1) {
                iVar10 = (iVar8 * 3) / 4;
                goto LAB_ram_02d37b3c;
              }
            }
LAB_ram_02d37b3a:
            iVar10 = iVar8;
          }
LAB_ram_02d37b3c:
          local_64 = (undefined4 *)0x0;
          if (param_2[0xd] != 0) {
            local_64 = local_5c;
          }
          if (iVar5 == 1) {
            uVar6 = uVar13;
          }
          else {
            uVar6 = piVar16[iVar14];
            if ((iVar14 == 0) && (0 < piVar16[1])) {
              iVar10 = iVar10 + iVar8 / local_88;
              local_64 = (undefined4 *)0x0;
            }
          }
          if (0 < (int)uVar6) {
            local_60 = piVar16;
            FUN_ram_02d38f4c(puVar3);
            uVar7 = 0;
            if ((0 < param_1[0x59d] - iVar14) && ((iVar14 < 1 || (uVar7 = 1, param_1[0x10f1] == 0)))
               ) {
              uVar7 = 2;
            }
            iVar1 = FUN_ram_02d3aba0(puVar3,local_68,param_5,uVar7,iVar10,local_64);
            piVar16 = local_60;
          }
          puVar3[0x48f] = 0;
          puVar3[0x59b] = 0;
          puVar3[0x59d] = puVar3[0x59d] + 1;
          puVar3 = puVar3 + 0x86e;
        }
        iVar14 = param_1[0x59d];
        param_1[0x10f1] = (int)*(char *)((int)param_1 + iVar14 + 0x43a3);
        if ((0 < *local_68) && (iVar14 == param_1[0x59c])) {
          uVar13 = 0;
          puVar3 = param_1;
          for (iVar8 = 0; iVar8 < iVar5; iVar8 = iVar8 + 1) {
            for (iVar10 = 0; iVar10 < (int)puVar3[0x59c]; iVar10 = iVar10 + 1) {
              uVar13 = (int)*(char *)((int)puVar3 + iVar10 + 0x1270) | uVar13 << 1;
            }
            uVar13 = uVar13 << 1 | (int)*(char *)((int)puVar3 + 0x1273);
            puVar3 = puVar3 + 0x86e;
          }
          if (param_7 == 0) {
            FUN_ram_02d34a72(param_5,uVar13,iVar5 * (iVar14 + 1));
          }
          if ((param_1[0x5f0] != 0) && ((param_2[1] == 1 || (param_1[0xe5e] != 0)))) {
            *local_68 = 0;
          }
          iVar5 = param_2[6];
          iVar14 = (iVar5 * param_2[7]) / -1000 + param_1[0x10eb] + *local_68 * 8;
          iVar14 = iVar14 * (uint)(-1 < iVar14);
          param_1[0x10eb] = iVar14 * (uint)(iVar14 < 10000) | (uint)(9999 < iVar14) * 10000;
          if ((int)param_1[0x46d] < ((short)param_1[0x10ef] * 0xc74 >> 0x10) + 0xd) {
            param_1[0x10f0] = 1;
            param_1[0x10ef] = 0;
          }
          else {
            param_1[0x10f0] = 0;
            param_1[0x10ef] = iVar5 + param_1[0x10ef];
          }
        }
        if (local_58 == 0) {
LAB_ram_02d37cce:
          iVar14 = param_2[1];
          uVar13 = 0;
          param_1[0x10ee] = iVar14;
          param_2[0x13] = param_1[0x10f0];
          iVar11 = param_1[0x478];
          if (iVar11 == 0x10) {
            uVar13 = (uint)(param_1[7] == 0);
          }
          param_2[0x14] = uVar13;
          param_2[0x12] = (short)iVar11 * 1000;
          if (param_2[0xf] == 0) {
            iVar11 = (int)*(short *)(param_1 + 0x10e3);
          }
          else {
            iVar11 = 0;
          }
          param_2[0x15] = iVar11;
          if (param_7 != 0) {
            param_2[6] = local_74;
            param_2[9] = local_6c;
            if (0 < iVar14) {
              param_1[0x48f] = 0;
              param_1[0x492] = 0;
              if (iVar14 != 1) {
                param_1[0xcfd] = 0;
                param_1[0xd00] = 0;
              }
            }
          }
          param_2[0x17] = (int)*(char *)((int)param_1 + 0x129d);
          param_2[0x18] =
               (int)*(short *)(&DAT_ram_02e8951c +
                              (((int)*(char *)((int)param_1 + 0x129d) & 0xfffffffeU) +
                              (int)*(char *)((int)param_1 + 0x129e)) * 2);
          return iVar1;
        }
        local_54 = local_54 + 1;
      } while( true );
    }
    pcVar2 =
    "assertion failed: encControl->nChannelsInternal == 1 || psEnc->state_Fxx[ 0 ].sCmn.fs_kHz == psEnc->state_Fxx[ 1 ].sCmn.fs_kHz"
    ;
    uVar7 = 0x106;
    puVar17 = puVar19;
  } while( true );
code_r0x02d37730:
  pcVar2 =
  "assertion failed: encControl->nChannelsInternal == 1 || psEnc->state_Fxx[ 1 ].sCmn.inputBufIx == psEnc->state_Fxx[ 1 ].sCmn.frame_length"
  ;
  uVar7 = 0x151;
  puVar17 = puVar19 + iVar11;
  goto LAB_ram_02d37302;
}
