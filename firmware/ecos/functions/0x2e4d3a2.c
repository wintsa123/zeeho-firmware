// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e49eb0、FUN_ram_02d19c30，使用字符串 "[%s]%s:"，并访问全局量 DAT_ram_02e77010，根据条件分支处理。
// 名称：FUN_ram_02e4d3a2
// 地址：0x2e4d3a2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4d3a2(int param_1,ushort *param_2)

{
  ushort uVar1;
  ushort uVar2;
  char *pcVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int unaff_gp;
  undefined4 local_1c;

  if (param_1 == 1) {
    uVar5 = *(undefined4 *)(param_2 + 2);
    uVar6 = *(undefined4 *)(param_2 + 4);
    uVar7 = *(undefined4 *)(param_2 + 6);
    uVar8 = *(undefined4 *)(param_2 + 8);
    uVar9 = *(undefined4 *)(param_2 + 10);
    uVar10 = *(undefined4 *)(param_2 + 0xc);
    uVar11 = *(undefined4 *)(param_2 + 0xe);
    uVar12 = *(undefined4 *)(param_2 + 0x10);
    uVar13 = *(undefined4 *)(param_2 + 0x12);
    *(undefined4 *)(unaff_gp + 0x20830) = *(undefined4 *)param_2;
    *(undefined4 *)(unaff_gp + 0x20834) = uVar5;
    *(undefined4 *)(unaff_gp + 0x20838) = uVar6;
    *(undefined4 *)(unaff_gp + 0x2083c) = uVar7;
    *(undefined4 *)(unaff_gp + 0x20840) = uVar8;
    *(undefined4 *)(unaff_gp + 0x20844) = uVar9;
    *(undefined4 *)(unaff_gp + 0x20848) = uVar10;
    *(undefined4 *)(unaff_gp + 0x2084c) = uVar11;
    *(undefined4 *)(unaff_gp + 0x20850) = uVar12;
    *(undefined4 *)(unaff_gp + 0x20854) = uVar13;
    uVar5 = *(undefined4 *)(param_2 + 0x16);
    *(undefined4 *)(unaff_gp + 0x20858) = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)(unaff_gp + 0x2085c) = uVar5;
    pcVar4 = FUN_ram_02e49450;
  }
  else {
    if (param_1 != 2) {
      return 0xffffffff;
    }
    uVar5 = *(undefined4 *)(param_2 + 2);
    uVar6 = *(undefined4 *)(param_2 + 4);
    uVar7 = *(undefined4 *)(param_2 + 6);
    uVar8 = *(undefined4 *)(param_2 + 8);
    uVar9 = *(undefined4 *)(param_2 + 10);
    uVar10 = *(undefined4 *)(param_2 + 0xc);
    uVar11 = *(undefined4 *)(param_2 + 0xe);
    uVar12 = *(undefined4 *)(param_2 + 0x10);
    uVar13 = *(undefined4 *)(param_2 + 0x12);
    *(undefined4 *)(unaff_gp + 0x2072c) = *(undefined4 *)param_2;
    *(undefined4 *)(unaff_gp + 0x20730) = uVar5;
    *(undefined4 *)(unaff_gp + 0x20734) = uVar6;
    *(undefined4 *)(unaff_gp + 0x20738) = uVar7;
    *(undefined4 *)(unaff_gp + 0x2073c) = uVar8;
    *(undefined4 *)(unaff_gp + 0x20740) = uVar9;
    *(undefined4 *)(unaff_gp + 0x20744) = uVar10;
    *(undefined4 *)(unaff_gp + 0x20748) = uVar11;
    *(undefined4 *)(unaff_gp + 0x2074c) = uVar12;
    *(undefined4 *)(unaff_gp + 0x20750) = uVar13;
    uVar5 = *(undefined4 *)(param_2 + 0x16);
    *(undefined4 *)(unaff_gp + 0x20754) = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)(unaff_gp + 0x20758) = uVar5;
    pcVar4 = FUN_ram_02e49af0;
  }
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Init_Wave_Audio");
  FUN_ram_02e6869e("wFormatTag     :0x%x\n",*param_2);
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Init_Wave_Audio");
  FUN_ram_02e6869e("nChannels      :0x%x\n",param_2[1]);
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Init_Wave_Audio");
  FUN_ram_02e6869e("nSamplesPerSec :0x%x\n",*(undefined4 *)(param_2 + 2));
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Init_Wave_Audio");
  FUN_ram_02e6869e("nAvgBytesPerSec:0x%x\n",*(undefined4 *)(param_2 + 4));
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Init_Wave_Audio");
  FUN_ram_02e6869e("nBlockAlign    :0x%x\n",param_2[6]);
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Init_Wave_Audio");
  FUN_ram_02e6869e("wBitsPerSample :0x%x\n",param_2[7]);
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Init_Wave_Audio");
  FUN_ram_02e6869e("cbSize         :0x%x\n",param_2[8]);
  uVar1 = *param_2;
  if (uVar1 < 0x3002) {
    if (uVar1 < 0x3000) {
      if (uVar1 != 0xff) {
        if (uVar1 < 0x100) {
          if (uVar1 == 7) {
LAB_ram_02e4d8b8:
            FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Init_Wave_Audio");
            pcVar3 = " ulaw pcm audio\n";
LAB_ram_02e4d8dc:
            FUN_ram_02e6869e(pcVar3);
            uVar5 = 2;
          }
          else if (uVar1 < 8) {
            if (uVar1 != 2) {
              if (uVar1 == 6) {
                FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Init_Wave_Audio");
                pcVar3 = "ALAW audio\n";
              }
              else {
                if (uVar1 != 1) goto LAB_ram_02e4dc06;
                FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Init_Wave_Audio");
                pcVar3 = "pcm audio\n";
              }
              goto LAB_ram_02e4d8dc;
            }
            FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Init_Wave_Audio");
            FUN_ram_02e6869e("MS ADPCM audio\n");
            uVar5 = 2;
          }
          else if (uVar1 == 0x1e) {
            FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Init_Wave_Audio");
            FUN_ram_02e6869e("DSD audio\n");
            uVar5 = 0x40000000;
          }
          else {
            if (uVar1 < 0x1f) {
              if (uVar1 != 0x11) goto LAB_ram_02e4dc06;
              FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Init_Wave_Audio");
              pcVar3 = "ima-adpcm audio\n";
              goto LAB_ram_02e4d8dc;
            }
            if ((uVar1 != 0x50) && (uVar1 != 0x55)) goto LAB_ram_02e4dc06;
            FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Init_Wave_Audio");
            FUN_ram_02e6869e("mpg audio\n");
            uVar5 = 0x40;
          }
          goto LAB_ram_02e4dbfe;
        }
        if (uVar1 != 0x1600) {
          if (uVar1 < 0x1601) {
            if (uVar1 < 0x164) {
              if (uVar1 < 0x162) {
                if (uVar1 != 0x161) goto LAB_ram_02e4dc06;
                FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Init_Wave_Audio");
                FUN_ram_02e6869e("wma audio\n");
                uVar5 = 0x100;
              }
              else {
                FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Init_Wave_Audio");
                FUN_ram_02e6869e("wma pro or lossless\n");
                uVar5 = 0x1000;
              }
              goto LAB_ram_02e4dbfe;
            }
            if (uVar1 != 0x180) goto LAB_ram_02e4dc06;
          }
          else if (uVar1 != 0x1610) {
            if (0x1610 < uVar1) {
              if (uVar1 == 0x2000) goto LAB_ram_02e4d9f4;
              if (uVar1 != 0x2001) goto LAB_ram_02e4dc06;
              FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Init_Wave_Audio");
              pcVar3 = "dts audio\n";
              goto LAB_ram_02e4daa6;
            }
            if (uVar1 != 0x1602) goto LAB_ram_02e4dc06;
          }
        }
      }
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Init_Wave_Audio");
      FUN_ram_02e6869e("aac audio\n");
      uVar5 = 0x400000;
    }
    else {
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Init_Wave_Audio");
      pcVar3 = "dts hd\n";
LAB_ram_02e4daa6:
      FUN_ram_02e6869e(pcVar3);
      uVar5 = 0x20;
    }
  }
  else if (uVar1 == 0x30a0) {
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Init_Wave_Audio");
    FUN_ram_02e6869e("ALAC audio\n");
    uVar5 = 0x100000;
  }
  else {
    if (0x30a0 < uVar1) {
      if (uVar1 == 0x5006) {
        local_1c = (*pcVar4)(2);
        FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Init_Wave_Audio");
        FUN_ram_02e6869e("big endian lpcm audio\n");
        goto LAB_ram_02e4dc32;
      }
      if (0x5006 < uVar1) {
        if (uVar1 != 0x674f) {
          if (uVar1 < 0x6750) {
            if (uVar1 != 0x500a) {
              uVar2 = 0x566f;
              goto LAB_ram_02e4d84a;
            }
            FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Init_Wave_Audio");
            pcVar3 = "SWF ADPCM audio\n";
            goto LAB_ram_02e4d8dc;
          }
          if (uVar1 != 0x676f) {
            if (uVar1 != 0xf1ac) goto LAB_ram_02e4dc06;
            FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Init_Wave_Audio");
            FUN_ram_02e6869e("FLAC audio\n");
            uVar5 = 0x2000;
            goto LAB_ram_02e4dbfe;
          }
        }
LAB_ram_02e4dade:
        FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Init_Wave_Audio");
        FUN_ram_02e6869e("ogg vorbis\n");
        local_1c = (*pcVar4)(0x400);
        FUN_ram_02e49eb0(0);
        goto LAB_ram_02e4dc32;
      }
      if (uVar1 == 0x5002) {
        FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Init_Wave_Audio");
        pcVar3 = "DVD LPCM audio\n";
      }
      else if (uVar1 < 0x5003) {
        if (uVar1 != 0x5001) goto LAB_ram_02e4dc06;
        FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Init_Wave_Audio");
        pcVar3 = "CD LPCM audio\n";
      }
      else {
        if (uVar1 != 0x5003) {
          if (uVar1 != 0x5005) goto LAB_ram_02e4dc06;
          goto LAB_ram_02e4d8b8;
        }
        FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Init_Wave_Audio");
        pcVar3 = "lpcm vob audio\n";
      }
      goto LAB_ram_02e4d8dc;
    }
    if (uVar1 == 0x3040) {
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Init_Wave_Audio");
      FUN_ram_02e6869e("real audio\n");
      uVar5 = 0x200;
    }
    else if (uVar1 < 0x3041) {
      if (uVar1 == 0x3010) {
LAB_ram_02e4d9f4:
        FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Init_Wave_Audio");
        FUN_ram_02e6869e("ac3 audio\n");
        uVar5 = 4;
      }
      else if (uVar1 < 0x3011) {
        if (uVar1 != 0x3008) goto LAB_ram_02e4dc06;
        FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Init_Wave_Audio");
        FUN_ram_02e6869e("DTS LBR\n");
        uVar5 = 0x10;
      }
      else {
        if (uVar1 != 0x3020) {
          uVar2 = 0x3030;
LAB_ram_02e4d84a:
          if (uVar1 != uVar2) {
LAB_ram_02e4dc06:
            FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Init_Wave_Audio");
            FUN_ram_02e6869e("Unknown audio format\n");
            return 0xfffffff2;
          }
          goto LAB_ram_02e4dade;
        }
        FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Init_Wave_Audio");
        FUN_ram_02e6869e("truehd\n");
        uVar5 = 8;
      }
    }
    else if (uVar1 == 0x3070) {
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Init_Wave_Audio");
      FUN_ram_02e6869e("APE audio\n");
      uVar5 = 0x80000;
    }
    else if (uVar1 < 0x3071) {
      if (uVar1 != 0x3050) goto LAB_ram_02e4dc06;
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Init_Wave_Audio");
      FUN_ram_02e6869e("noise generator\n");
      uVar5 = 0x800;
    }
    else if (uVar1 == 0x3080) {
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Init_Wave_Audio");
      FUN_ram_02e6869e("AVS audio\n");
      uVar5 = 0x200000;
    }
    else {
      if (uVar1 != 0x3090) goto LAB_ram_02e4dc06;
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Init_Wave_Audio");
      FUN_ram_02e6869e("SBC audio\n");
      uVar5 = 0x1000000;
    }
  }
LAB_ram_02e4dbfe:
  local_1c = (*pcVar4)(uVar5);
LAB_ram_02e4dc32:
  FUN_ram_02d19c30(5000);
  return local_1c;
}
