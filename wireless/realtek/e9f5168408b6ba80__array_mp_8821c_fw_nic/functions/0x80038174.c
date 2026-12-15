// 功能：根据当前速率、带宽、最大带宽与 SGI 条件选择升速或升带宽路径。
// 名称：FUN_80038174
// 地址：0x80038174
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80108174。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80038174(uint param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  undefined1 uVar3;
  byte bVar4;
  int iVar5;
  char cVar6;
  uint uVar7;
  byte bStack_38;
  byte abStack_37 [7];
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  int iStack_18;

  uStack_2c = param_1 & 0xff;
  iVar2 = uStack_2c * 0x52;
  uStack_20 = param_2 & 0xff;
  bStack_38 = *(byte *)(uStack_2c * 0x20 + iRam8003e590);
  uStack_30 = (uint)bStack_38;
  uStack_28 = (uint)*(byte *)(iVar2 + -0x7fdffd98);
  uVar7 = uStack_30 & 0x7f;
  bVar1 = *(byte *)(iVar2 + -0x7fdffd73);
  uStack_24 = bVar1 >> 4 & 3;
  abStack_37[0] = bVar1 >> 2 & 3;
  bVar4 = *(byte *)(iVar2 + -0x7fdffd72);
  *(byte *)(iVar2 + -0x7fdffd79) = bStack_38;
  *(undefined1 *)(iVar2 + -0x7fdffd93) = 0xff;
  *(undefined1 *)(iVar2 + -0x7fdffd92) = 0xff;
  *(undefined1 *)((uStack_2c + 0x4a) * 8 + -0x7fdf8312) = 0xff;
  iStack_18 = uStack_2c * 8;
  *(undefined1 *)(iStack_18 + -0x7fdf80c1) = 0xff;
  *(byte *)(iVar2 + -0x7fdffd71) = *(byte *)(iVar2 + -0x7fdffd71) & 0xef;
  *(byte *)(iVar2 + -0x7fdffd72) = bVar4 & 0xe4 | abStack_37[0] | 0x80;
  if ((uRam80202e28 & 4) != 0) {
    FUN_800364d4(0x8003eeb0,uStack_30,abStack_37[0],bVar1 & 3);
  }
  if (uVar7 < uStack_28) {
    iVar5 = FUN_800377dc(uStack_2c,&bStack_38,abStack_37,1);
    if (iVar5 == 0) {
      if (abStack_37[0] < (*(byte *)(iVar2 + -0x7fdffd73) & 3)) {
        abStack_37[0] = abStack_37[0] + 1;
        bStack_38 = (byte)uVar7;
        *(byte *)(iVar2 + -0x7fdffd73) =
             *(byte *)(iVar2 + -0x7fdffd73) & 0xf3 | (abStack_37[0] & 3) << 2;
        if ((uRam80202e28 & 4) != 0) {
          FUN_800364d4(0x8003eecc,abStack_37[0]);
        }
      }
      uStack_30 = (*pcRam8020756c)(uStack_2c,bStack_38);
      if (uStack_30 == 0xff) {
        uStack_30 = uVar7 + 0x53;
        while (bStack_38 = FUN_8003735c(uVar7,0,uStack_2c,uStack_24), bStack_38 == 0xff) {
          if (uStack_28 <= uVar7) {
            bStack_38 = (byte)uStack_28;
            break;
          }
          if (uVar7 == uStack_30) break;
          uVar7 = uVar7 + 1 & 0xff;
          bStack_38 = 0xff;
        }
        if ((uRam80202e28 & 4) != 0) {
          FUN_800364d4(0x8003eeec,bStack_38);
        }
      }
      else {
        if ((uRam80202e28 & 4) != 0) {
          FUN_800364d4(0x8003eedc,uStack_30);
        }
        bStack_38 = (byte)uStack_30;
      }
    }
  }
  else {
    if (uVar7 == uStack_28) {
      if ((*(byte *)(iVar2 + -0x7fdffd72) & 4) == 0) {
        return;
      }
      if ((uStack_30 & 0x80) != 0) {
        return;
      }
      bStack_38 = (byte)uStack_28 | 0x80;
      if ((uRam80202e28 & 4) != 0) {
        FUN_800364d4(0x8003eef8,bStack_38);
      }
      goto LAB_801084f8;
    }
    if ((uRam80202e28 & 4) != 0) {
      FUN_800364d4(0x8003ef04,bStack_38);
    }
    bStack_38 = (byte)uStack_28;
    *(byte *)(iVar2 + -0x7fdffd79) = (byte)uStack_28;
  }
  if ((uRam80202e28 & 4) != 0) {
    FUN_800364d4(0x8003ef10,bStack_38,*(undefined1 *)(iVar2 + -0x7fdffd93),
                 *(undefined1 *)(iVar2 + -0x7fdffd92));
  }
  bStack_38 = FUN_80037998(uStack_2c,bStack_38);
  uVar3 = FUN_80037998(uStack_2c,*(undefined1 *)(iVar2 + -0x7fdffd93));
  *(undefined1 *)(iVar2 + -0x7fdffd93) = uVar3;
  uVar3 = FUN_80037998(uStack_2c,*(undefined1 *)(iVar2 + -0x7fdffd92));
  *(undefined1 *)(iVar2 + -0x7fdffd92) = uVar3;
  if ((uRam80202e28 & 4) != 0) {
    FUN_800364d4(0x8003ef20,bStack_38,*(undefined1 *)(iVar2 + -0x7fdffd93),
                 *(undefined1 *)(iVar2 + -0x7fdffd92));
  }
  cVar6 = *(char *)(iVar2 + -0x7fdffd92) == -1;
  if (*(char *)(iVar2 + -0x7fdffd93) == -1) {
    *(char *)(iVar2 + -0x7fdffd93) = *(char *)(iVar2 + -0x7fdffd92);
    *(undefined1 *)(iVar2 + -0x7fdffd92) = 0xff;
    cVar6 = cVar6 + '\x01';
  }
  if (bStack_38 == 0xff) {
    bStack_38 = *(byte *)(iVar2 + -0x7fdffd93);
    cVar6 = cVar6 + '\x01';
    *(undefined1 *)(iVar2 + -0x7fdffd93) = 0xff;
LAB_8010845e:
    if (cVar6 == '\x01') {
      bVar1 = *(byte *)(iVar2 + -0x7fdffd72);
      bVar4 = 8;
      goto LAB_8010846e;
    }
    if (cVar6 != '\x02') {
      *(byte *)(iVar2 + -0x7fdffd72) = *(byte *)(iVar2 + -0x7fdffd72) & 0xe7;
      if ((uRam80202e28 & 4) != 0) {
        FUN_800364d4(0x8003ef30);
      }
      *(byte *)(iVar2 + -0x7fdffd73) =
           *(byte *)(iVar2 + -0x7fdffd73) & 0xf3 | (*(byte *)(iVar2 + -0x7fdffd72) & 3) << 2;
      return;
    }
    bVar4 = *(byte *)(iVar2 + -0x7fdffd72) & 0xe7;
  }
  else {
    if (cVar6 != '\0') goto LAB_8010845e;
    bVar1 = *(byte *)(iVar2 + -0x7fdffd72);
    bVar4 = 0x10;
LAB_8010846e:
    bVar4 = bVar1 & 0xe7 | bVar4;
  }
  *(byte *)(iVar2 + -0x7fdffd72) = bVar4;
  if ((uRam80202e28 & 4) != 0) {
    FUN_800364d4(0x8003ef3c,bStack_38,*(undefined1 *)(iVar2 + -0x7fdffd93),
                 *(undefined1 *)(iVar2 + -0x7fdffd92));
  }
LAB_801084f8:
  if (uStack_20 == 1) {
    *(byte *)(iVar2 + -0x7fdffd72) = *(byte *)(iVar2 + -0x7fdffd72) & 0xe7;
  }
  *(byte *)(iVar2 + -0x7fdffd75) = *(byte *)(iVar2 + -0x7fdffd75) & 0xf | 0x10;
  FUN_80037c00(uStack_2c,bStack_38,uStack_20 != 1,abStack_37[0]);
  return;
}
