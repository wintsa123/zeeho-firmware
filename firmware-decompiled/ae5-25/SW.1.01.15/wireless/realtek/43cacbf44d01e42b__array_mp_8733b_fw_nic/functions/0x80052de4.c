// 功能：根据当前速率、带宽、最大带宽与 SGI 条件选择升速或升带宽路径。
// 名称：FUN_80052de4
// 地址：0x80052de4
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80052de4(uint param_1,uint param_2)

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
  bStack_28 = FUN_80051af0(uStack_20);
  uStack_1c = (uint)bStack_28;
  uStack_18 = (uint)*(byte *)(iVar1 + -0x7fdf8a00);
  uVar8 = uStack_1c & 0x7f;
  abStack_27[0] = *(byte *)(iVar1 + -0x7fdf89f9) >> 2 & 3;
  *(undefined1 *)(iVar1 + -0x7fdf89fc) = 0xff;
  *(undefined1 *)(iVar1 + -0x7fdf89fb) = 0xff;
  *(undefined1 *)(iVar1 + -0x7fdf89da) = 0xff;
  *(undefined1 *)(iVar1 + -0x7fdf89d9) = 0xff;
  *(byte *)(iVar1 + -0x7fdf89f4) = *(byte *)(iVar1 + -0x7fdf89f4) & 0xe7;
  if ((uRam80207228 & 0x200) != 0) {
    FUN_8005062c(0x80202260,uStack_1c,abStack_27[0],*(byte *)(iVar1 + -0x7fdf89f9) & 3);
  }
  if (uVar8 == uStack_18) {
    if (((*(byte *)(iVar1 + -0x7fdf89f4) & 4) == 0) || ((uStack_1c & 0x80) != 0)) {
      if ((uRam80207228 & 0x200) == 0) {
        return;
      }
      FUN_8005062c(0x80202288,bStack_28);
      return;
    }
    bStack_28 = (byte)uStack_18 | 0x80;
    if ((uRam80207228 & 0x200) != 0) {
      uVar7 = 0x8020227c;
      goto LAB_8005300c;
    }
LAB_80053014:
    uVar7 = 1;
  }
  else {
    if (uVar8 <= uStack_18) {
      iVar5 = FUN_80051ce8(uStack_20,&bStack_28,abStack_27,1);
      if (iVar5 == 0) {
        if ((abStack_27[0] < (*(byte *)(iVar1 + -0x7fdf89f9) & 3)) && (0xb < bStack_28)) {
          bVar2 = abStack_27[0] + 1;
          abStack_27[0] = bVar2;
          if ((uRam80207228 & 0x200) != 0) {
            uVar7 = 0x802022c4;
LAB_80053010:
            FUN_8005062c(uVar7,bVar2);
          }
        }
        else {
          iVar5 = FUN_80051e8c(uStack_20,&bStack_28,1);
          uStack_1c = 0;
          if (iVar5 == 0) {
            while( true ) {
              bStack_28 = FUN_80051d60(uVar8,1,uStack_20,*(byte *)(iVar1 + -0x7fdf89f4) & 3);
              if ((uRam80207228 & 0x200) != 0) {
                FUN_8005062c(0x802022e0,uStack_1c,uVar8,bStack_28);
              }
              if (bStack_28 != 0xff) goto LAB_80052ff4;
              if (uStack_18 <= uVar8) break;
              uStack_1c = uStack_1c + 1;
              if (uStack_1c == 0x54) goto LAB_80052ff4;
              uVar8 = uVar8 + 1 & 0xff;
            }
            bStack_28 = (byte)uStack_18;
LAB_80052ff4:
            if ((uRam80207228 & 0x200) != 0) {
              uVar7 = 0x802022f0;
              goto LAB_8005300c;
            }
          }
          else if ((uRam80207228 & 0x200) != 0) {
            uVar7 = 0x802022d0;
LAB_8005300c:
            bVar2 = bStack_28;
            goto LAB_80053010;
          }
        }
      }
      else if ((uRam80207228 & 0x400) != 0) {
        FUN_8005062c(0x802022a8,bStack_28,abStack_27[0]);
      }
      goto LAB_80053014;
    }
    if ((uRam80207228 & 0x200) != 0) {
      FUN_8005062c(0x80202298,bStack_28);
    }
    uVar7 = 0;
    bStack_28 = (byte)uStack_18;
  }
  if ((uRam80207228 & 0x200) != 0) {
    FUN_8005062c(0x802022fc,bStack_28,*(undefined1 *)(iVar1 + -0x7fdf89fc),
                 *(undefined1 *)(iVar1 + -0x7fdf89fb));
  }
  bStack_28 = FUN_800524c8(uStack_20,bStack_28);
  if ((*(byte *)(iVar1 + -0x7fdf89f4) & 0x18) != 0) {
    uVar3 = FUN_800524c8(uStack_20,*(undefined1 *)(iVar1 + -0x7fdf89fc));
    *(undefined1 *)(iVar1 + -0x7fdf89fc) = uVar3;
    uVar3 = FUN_800524c8(uStack_20,*(undefined1 *)(iVar1 + -0x7fdf89fb));
    *(undefined1 *)(iVar1 + -0x7fdf89fb) = uVar3;
  }
  if ((uRam80207228 & 0x200) != 0) {
    FUN_8005062c(0x8020230c,bStack_28,*(undefined1 *)(iVar1 + -0x7fdf89fc),
                 *(undefined1 *)(iVar1 + -0x7fdf89fb));
  }
  cVar6 = *(char *)(iVar1 + -0x7fdf89fb) == -1;
  if (*(char *)(iVar1 + -0x7fdf89fc) == -1) {
    *(char *)(iVar1 + -0x7fdf89fc) = *(char *)(iVar1 + -0x7fdf89fb);
    *(undefined1 *)(iVar1 + -0x7fdf89fb) = 0xff;
    cVar6 = cVar6 + '\x01';
  }
  if (bStack_28 == 0xff) {
    bStack_28 = *(byte *)(iVar1 + -0x7fdf89fc);
    cVar6 = cVar6 + '\x01';
    *(undefined1 *)(iVar1 + -0x7fdf89fc) = 0xff;
LAB_800530ca:
    if (cVar6 != '\x01') {
      if (cVar6 != '\x02') {
        if ((uRam80207228 & 0x200) != 0) {
          FUN_8005062c(0x8020231c);
        }
        *(byte *)(iVar1 + -0x7fdf89f4) = *(byte *)(iVar1 + -0x7fdf89f4) & 0xe7;
        return;
      }
      bVar4 = *(byte *)(iVar1 + -0x7fdf89f4) & 0xe7;
      goto LAB_800530e8;
    }
    bVar2 = *(byte *)(iVar1 + -0x7fdf89f4);
    bVar4 = 8;
  }
  else {
    if (cVar6 != '\0') goto LAB_800530ca;
    bVar2 = *(byte *)(iVar1 + -0x7fdf89f4);
    bVar4 = 0x10;
  }
  bVar4 = bVar2 & 0xe7 | bVar4;
LAB_800530e8:
  *(byte *)(iVar1 + -0x7fdf89f4) = bVar4;
  if (uStack_14 == 1) {
    *(byte *)(iVar1 + -0x7fdf89f4) = *(byte *)(iVar1 + -0x7fdf89f4) & 0xe7;
    uVar7 = 0;
  }
  if ((uRam80207228 & 0x200) != 0) {
    FUN_8005062c(0x80202328,bStack_28,*(undefined1 *)(iVar1 + -0x7fdf89fc),
                 *(undefined1 *)(iVar1 + -0x7fdf89fb),uVar7,*(byte *)(iVar1 + -0x7fdf89f4) >> 3 & 3)
    ;
  }
  *(byte *)(iVar1 + -0x7fdf89f5) = *(byte *)(iVar1 + -0x7fdf89f5) & 0xf | 0x10;
  FUN_80052954(uStack_20,bStack_28,uVar7,abStack_27[0]);
  return;
}
