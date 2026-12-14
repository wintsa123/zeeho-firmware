// 功能：根据当前速率、带宽、最大带宽与 SGI 条件选择升速或升带宽路径。
// 名称：FUN_80052e04
// 地址：0x80052e04
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80052e04(uint param_1,uint param_2)

{
  int iVar1;
  byte bVar2;
  undefined1 uVar3;
  byte bVar4;
  int iVar5;
  char cVar6;
  undefined4 uVar7;
  uint uVar8;
  byte bStack_28;
  byte abStack_27 [7];
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;

  uStack_20 = param_1 & 0xff;
  iVar1 = uStack_20 * 0x30;
  uStack_14 = param_2 & 0xff;
  bStack_28 = FUN_80051b10(uStack_20);
  uStack_1c = (uint)bStack_28;
  uStack_18 = (uint)*(byte *)(iVar1 + -0x7fdf89e8);
  uVar8 = uStack_1c & 0x7f;
  abStack_27[0] = *(byte *)(iVar1 + -0x7fdf89e1) >> 2 & 3;
  *(undefined1 *)(iVar1 + -0x7fdf89e4) = 0xff;
  *(undefined1 *)(iVar1 + -0x7fdf89e3) = 0xff;
  *(undefined1 *)(iVar1 + -0x7fdf89c2) = 0xff;
  *(undefined1 *)(iVar1 + -0x7fdf89c1) = 0xff;
  *(byte *)(iVar1 + -0x7fdf89dc) = *(byte *)(iVar1 + -0x7fdf89dc) & 0xe7;
  if ((uRam80207240 & 0x200) != 0) {
    FUN_8005064c(0x8020227c,uStack_1c,abStack_27[0],*(byte *)(iVar1 + -0x7fdf89e1) & 3);
  }
  if (uVar8 == uStack_18) {
    if (((*(byte *)(iVar1 + -0x7fdf89dc) & 4) == 0) || ((uStack_1c & 0x80) != 0)) {
      if ((uRam80207240 & 0x200) == 0) {
        return;
      }
      FUN_8005064c(0x802022a4,bStack_28);
      return;
    }
    bStack_28 = (byte)uStack_18 | 0x80;
    if ((uRam80207240 & 0x200) != 0) {
      uVar7 = 0x80202298;
      goto LAB_8005302c;
    }
LAB_80053034:
    uVar7 = 1;
  }
  else {
    if (uVar8 <= uStack_18) {
      iVar5 = FUN_80051d08(uStack_20,&bStack_28,abStack_27,1);
      if (iVar5 == 0) {
        if ((abStack_27[0] < (*(byte *)(iVar1 + -0x7fdf89e1) & 3)) && (0xb < bStack_28)) {
          bVar2 = abStack_27[0] + 1;
          abStack_27[0] = bVar2;
          if ((uRam80207240 & 0x200) != 0) {
            uVar7 = 0x802022e0;
LAB_80053030:
            FUN_8005064c(uVar7,bVar2);
          }
        }
        else {
          iVar5 = FUN_80051eac(uStack_20,&bStack_28,1);
          uStack_1c = 0;
          if (iVar5 == 0) {
            while( true ) {
              bStack_28 = FUN_80051d80(uVar8,1,uStack_20,*(byte *)(iVar1 + -0x7fdf89dc) & 3);
              if ((uRam80207240 & 0x200) != 0) {
                FUN_8005064c(0x802022fc,uStack_1c,uVar8,bStack_28);
              }
              if (bStack_28 != 0xff) goto LAB_80053014;
              if (uStack_18 <= uVar8) break;
              uStack_1c = uStack_1c + 1;
              if (uStack_1c == 0x54) goto LAB_80053014;
              uVar8 = uVar8 + 1 & 0xff;
            }
            bStack_28 = (byte)uStack_18;
LAB_80053014:
            if ((uRam80207240 & 0x200) != 0) {
              uVar7 = 0x8020230c;
              goto LAB_8005302c;
            }
          }
          else if ((uRam80207240 & 0x200) != 0) {
            uVar7 = 0x802022ec;
LAB_8005302c:
            bVar2 = bStack_28;
            goto LAB_80053030;
          }
        }
      }
      else if ((uRam80207240 & 0x400) != 0) {
        FUN_8005064c(0x802022c4,bStack_28,abStack_27[0]);
      }
      goto LAB_80053034;
    }
    if ((uRam80207240 & 0x200) != 0) {
      FUN_8005064c(0x802022b4,bStack_28);
    }
    uVar7 = 0;
    bStack_28 = (byte)uStack_18;
  }
  if ((uRam80207240 & 0x200) != 0) {
    FUN_8005064c(0x80202318,bStack_28,*(undefined1 *)(iVar1 + -0x7fdf89e4),
                 *(undefined1 *)(iVar1 + -0x7fdf89e3));
  }
  bStack_28 = FUN_800524e8(uStack_20,bStack_28);
  if ((*(byte *)(iVar1 + -0x7fdf89dc) & 0x18) != 0) {
    uVar3 = FUN_800524e8(uStack_20,*(undefined1 *)(iVar1 + -0x7fdf89e4));
    *(undefined1 *)(iVar1 + -0x7fdf89e4) = uVar3;
    uVar3 = FUN_800524e8(uStack_20,*(undefined1 *)(iVar1 + -0x7fdf89e3));
    *(undefined1 *)(iVar1 + -0x7fdf89e3) = uVar3;
  }
  if ((uRam80207240 & 0x200) != 0) {
    FUN_8005064c(0x80202328,bStack_28,*(undefined1 *)(iVar1 + -0x7fdf89e4),
                 *(undefined1 *)(iVar1 + -0x7fdf89e3));
  }
  cVar6 = *(char *)(iVar1 + -0x7fdf89e3) == -1;
  if (*(char *)(iVar1 + -0x7fdf89e4) == -1) {
    *(char *)(iVar1 + -0x7fdf89e4) = *(char *)(iVar1 + -0x7fdf89e3);
    *(undefined1 *)(iVar1 + -0x7fdf89e3) = 0xff;
    cVar6 = cVar6 + '\x01';
  }
  if (bStack_28 == 0xff) {
    bStack_28 = *(byte *)(iVar1 + -0x7fdf89e4);
    cVar6 = cVar6 + '\x01';
    *(undefined1 *)(iVar1 + -0x7fdf89e4) = 0xff;
LAB_800530ea:
    if (cVar6 != '\x01') {
      if (cVar6 != '\x02') {
        if ((uRam80207240 & 0x200) != 0) {
          FUN_8005064c(0x80202338);
        }
        *(byte *)(iVar1 + -0x7fdf89dc) = *(byte *)(iVar1 + -0x7fdf89dc) & 0xe7;
        return;
      }
      bVar4 = *(byte *)(iVar1 + -0x7fdf89dc) & 0xe7;
      goto LAB_80053108;
    }
    bVar2 = *(byte *)(iVar1 + -0x7fdf89dc);
    bVar4 = 8;
  }
  else {
    if (cVar6 != '\0') goto LAB_800530ea;
    bVar2 = *(byte *)(iVar1 + -0x7fdf89dc);
    bVar4 = 0x10;
  }
  bVar4 = bVar2 & 0xe7 | bVar4;
LAB_80053108:
  *(byte *)(iVar1 + -0x7fdf89dc) = bVar4;
  if (uStack_14 == 1) {
    *(byte *)(iVar1 + -0x7fdf89dc) = *(byte *)(iVar1 + -0x7fdf89dc) & 0xe7;
    uVar7 = 0;
  }
  if ((uRam80207240 & 0x200) != 0) {
    FUN_8005064c(0x80202344,bStack_28,*(undefined1 *)(iVar1 + -0x7fdf89e4),
                 *(undefined1 *)(iVar1 + -0x7fdf89e3),uVar7,*(byte *)(iVar1 + -0x7fdf89dc) >> 3 & 3)
    ;
  }
  *(byte *)(iVar1 + -0x7fdf89dd) = *(byte *)(iVar1 + -0x7fdf89dd) & 0xf | 0x10;
  FUN_80052974(uStack_20,bStack_28,uVar7,abStack_27[0]);
  return;
}
