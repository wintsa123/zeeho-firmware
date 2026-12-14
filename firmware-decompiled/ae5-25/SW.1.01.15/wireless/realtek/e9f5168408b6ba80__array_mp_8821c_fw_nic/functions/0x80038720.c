// 功能：比较升级和降级指标，按阈值选择速率调整方向。
// 名称：FUN_80038720
// 地址：0x80038720
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80108720。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80038720(uint param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  ushort uStack_38;
  ushort auStack_36 [3];
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  ushort *puStack_24;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;

  uStack_2c = param_1 & 0xff;
  iVar2 = uStack_2c * 0x52;
  uStack_38 = 0;
  auStack_36[0] = 0;
  if ((*(byte *)(iVar2 + -0x7fdffd72) & 0x40) == 0) {
    bVar1 = *(byte *)(uStack_2c * 0x20 + iRam8003e590);
    uVar5 = (uint)bVar1;
    uStack_18 = uVar5 & 0x80;
    *(byte *)(iVar2 + -0x7fdffd54) = bVar1;
    uStack_20 = *(byte *)(iVar2 + -0x7fdffd73) >> 2 & 3;
    uStack_14 = (uint)*(byte *)(uStack_2c * 0x20 + iRam8003e58c);
    uVar3 = (uint)*(byte *)(iVar2 + -0x7fdffd98);
    uStack_28 = uVar5 & 0x7f;
    if (uVar3 < (uVar5 & 0x7f)) {
      uVar5 = uVar3;
      uStack_28 = uVar3;
      if ((bVar1 & 0x80) != 0) {
        uVar5 = uVar3 | 0x80;
      }
    }
    if (*(short *)((uStack_2c + 0x17b4) * 2 + -0x7fdffe38) == 0) goto LAB_80108bc4;
    if ((2 < *(ushort *)((uStack_2c + 0x1834) * 2 + -0x7fdffe38)) && ((uRam80202e28 & 2) != 0)) {
      FUN_800364d4(0x8003ef90);
    }
    uStack_30 = -0x7fdffe38;
    puStack_24 = (ushort *)((uStack_2c + 0x18b4) * 2 + -0x7fdffe38);
    uStack_1c = (*pcRam80207540)((uint)*(ushort *)((uStack_2c + 0x17b4) * 2 + -0x7fdffe38) -
                                 (uint)*puStack_24);
    puStack_24 = (ushort *)
                 (*pcRam80207540)((uint)*(ushort *)((uStack_2c + 0x1934) * 2 + uStack_30) -
                                  (uint)*puStack_24);
    *(undefined2 *)(iVar2 + -0x7fdffd6c) = (undefined2)uStack_1c;
    if ((*(uint *)(uStack_30 + 0x2c60) & 2) != 0) {
      FUN_800364d4(0x8003ef98,uStack_1c,puStack_24);
    }
    if ((uRam80202e28 & 2) != 0) {
      FUN_800364d4(0x8003efa8,*(undefined2 *)((uStack_2c + 0x18b4) * 2 + -0x7fdffe38),
                   *(undefined2 *)((uStack_2c + 0x17b4) * 2 + -0x7fdffe38),
                   *(undefined2 *)((uStack_2c + 0x1834) * 2 + -0x7fdffe38));
    }
    if ((uRam80202e28 & 2) != 0) {
      FUN_800364d4(0x8003efb8,(uStack_14 & 0x18) >> 3,uStack_20,uVar5);
    }
    FUN_80037564(uStack_2c,uStack_1c,uStack_28,&uStack_38,auStack_36);
    uVar5 = 10;
    if (uStack_18 == 0) {
      uVar5 = (uint)*(byte *)(uStack_28 + 0x80202c64);
    }
    uVar3 = 0;
    if ((uint)auStack_36[0] < uStack_38 + 3 + uVar5) {
      uVar3 = uVar5 + ((uStack_38 + 3) - (uint)auStack_36[0]) & 0xff;
    }
    uStack_30 = 0;
    if ((uint)auStack_36[0] < (uint)*(byte *)(uStack_28 + 0x80202c10) + (uint)uStack_38) {
      uStack_30 = ((uint)uStack_38 - (uint)auStack_36[0]) + (uint)*(byte *)(uStack_28 + 0x80202c10)
                  & 0xff;
    }
    if ((uRam80202e28 & 2) != 0) {
      FUN_800364d4(0x8003efd0,*(undefined1 *)(uStack_28 + 0x80202c10),
                   *(undefined1 *)(uStack_28 + 0x80202c64));
    }
    if ((uRam80202e28 & 2) != 0) {
      FUN_800364d4(0x8003efe0,uStack_30,uVar3);
    }
    uVar5 = *(byte *)(iVar2 + -0x7fdffd58) & 0x3f;
    if (*(char *)(iVar2 + -0x7fdffd58) < '\0') {
      if (uVar3 < uVar5) {
        uVar3 = 0;
      }
      else {
        uVar3 = uVar3 - uVar5 & 0xff;
      }
      if (uStack_30 < uVar5) {
        uStack_30 = 0;
      }
      else {
        uStack_30 = uStack_30 - uVar5 & 0xff;
      }
    }
    else if ((*(byte *)(iVar2 + -0x7fdffd58) & 0x3f) != 0) {
      uStack_30 = uStack_30 + uVar5 & 0xff;
      uVar3 = uVar3 + uVar5 & 0xff;
    }
    if (0x5a < uVar3) {
      uVar3 = 0x5a;
    }
    uVar5 = uStack_30 & 0xff;
    if (0x41 < (uStack_30 & 0xff)) {
      uVar5 = 0x41;
    }
    uStack_28 = uVar3;
    if ((uRam80202e28 & 2) != 0) {
      FUN_800364d4(0x8003eff0,uVar5,uVar3);
    }
    if ((bRam80202cc3 & 4) == 0) {
      if ((uStack_1c < uStack_28) && (puStack_24 < 0x1e)) {
        if (uVar5 <= uStack_1c) {
          if (*(char *)(iVar2 + -0x7fdffd77) != '\0') {
            *(char *)(iVar2 + -0x7fdffd77) = *(char *)(iVar2 + -0x7fdffd77) + -1;
          }
          bVar1 = *(byte *)(iVar2 + -0x7fdffd78) >> 3;
          if ((bVar1 & 7) != 0) {
            *(byte *)(iVar2 + -0x7fdffd78) =
                 *(byte *)(iVar2 + -0x7fdffd78) & 199 | ((bVar1 & 7) - 1 & 7) << 3;
          }
          if ((uRam80202e28 & 2) == 0) goto LAB_80108bc4;
          uVar4 = 0x8003f048;
          goto LAB_80108bc0;
        }
        *(char *)(iVar2 + -0x7fdffd77) = *(char *)(iVar2 + -0x7fdffd77) + '\x01';
        if ((uRam80202e28 & 2) != 0) {
          FUN_800364d4(0x8003f034,*(undefined1 *)(iVar2 + -0x7fdffd77));
        }
        if (*(byte *)(iVar2 + -0x7fdffd77) < 3) goto LAB_80108bc4;
        if ((uRam80202e28 & 2) != 0) {
          FUN_800364d4(0x8003f040);
        }
        FUN_80038174(uStack_2c,0);
      }
      else {
        if (0x4f < puStack_24) {
          if ((uRam80202e28 & 2) != 0) {
            FUN_800364d4(0x8003f00c);
          }
          FUN_80038538(uStack_2c,1,1);
          *(byte *)(iVar2 + -0x7fdffd78) = *(byte *)(iVar2 + -0x7fdffd78) & 199;
          *(undefined1 *)(iVar2 + -0x7fdffd77) = 0;
          goto LAB_80108bc4;
        }
        *(byte *)(iVar2 + -0x7fdffd78) =
             *(byte *)(iVar2 + -0x7fdffd78) & 199 |
             ((*(byte *)(iVar2 + -0x7fdffd78) >> 3 & 7) + 1 & 7) << 3;
        if ((uRam80202e28 & 2) != 0) {
          FUN_800364d4(0x8003f018,*(byte *)(iVar2 + -0x7fdffd78) >> 3 & 7);
        }
        if ((*(byte *)(iVar2 + -0x7fdffd78) >> 3 & 7) < 2) goto LAB_80108bc4;
        if ((uRam80202e28 & 2) != 0) {
          FUN_800364d4(0x8003f028);
        }
        FUN_80038538(uStack_2c,1,0);
      }
      *(undefined1 *)(iVar2 + -0x7fdffd77) = 0;
      *(byte *)(iVar2 + -0x7fdffd78) = *(byte *)(iVar2 + -0x7fdffd78) & 199;
      goto LAB_80108bc4;
    }
    if ((uRam80202e28 & 2) == 0) goto LAB_80108bc4;
    uVar4 = 0x8003f000;
  }
  else {
    if ((uRam80202e28 & 2) == 0) goto LAB_80108bc4;
    uVar4 = 0x8003ef84;
  }
LAB_80108bc0:
  FUN_800364d4(uVar4);
LAB_80108bc4:
  FUN_800393bc(uStack_2c);
  return;
}
