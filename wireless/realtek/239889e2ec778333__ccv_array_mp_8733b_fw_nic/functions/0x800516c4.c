// 功能：按发送成功、丢弃计数和控制速率处理速率报告，区分驱动固定速率路径。
// 名称：FUN_800516c4
// 地址：0x800516c4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800516c4(undefined1 param_1)

{
  int iVar1;
  uint uVar2;
  short *psVar3;
  ushort *puVar4;
  ushort uVar5;
  undefined4 uVar6;
  uint uVar7;

  FUN_80051688(param_1);
  uVar7 = bRam80207e3e & 0x7f;
  bRam80207e49 = bRam80207e49 & 0xc0;
  if ((uRam80207240 & 1) != 0) {
    FUN_8005064c(0x80201fc4,uVar7,bRam80207e44 & 0x3f,cRam80207e3f,cRam80207e45,bRam80207e48 & 0x3f,
                 bRam80207e40 & 0x3f,bRam80207e41 & 0x3f,bRam80207e40 >> 7);
  }
  iVar1 = (*pcRam80200488)(uVar7);
  if (iVar1 == 0) {
    return;
  }
  if ((bRam80207e3d & 0x80) != 0) {
    if ((uRam80207240 & 1) == 0) {
      return;
    }
    uVar6 = 0x80201ffc;
LAB_8005179e:
    FUN_8005064c(uVar6);
    return;
  }
  if ((bRam80207e43 & 0x10) != 0) {
    if ((uRam80207240 & 1) == 0) {
      return;
    }
    uVar6 = 0x80202008;
    goto LAB_8005179e;
  }
  if ((((bRam80207e49 & 0x3f) == 0) || ((bRam80207e49 & 0x3f) == 0x3f)) &&
     (cRam80207e3f != *(char *)(uVar7 * 0x28 + iRam802018fc))) {
    if ((uRam80207240 & 1) == 0) {
      return;
    }
    FUN_8005064c(0x80202014);
    return;
  }
  iVar1 = uVar7 * 0x30;
  if ((*(byte *)(iVar1 + -0x7fdf89e0) & 0x40) != 0) {
    if ((uRam80207240 & 1) == 0) {
      return;
    }
    FUN_8005064c(0x80202030,uVar7);
    return;
  }
  if ((*(byte *)(iVar1 + -0x7fdf89e0) & 0x80) != 0) {
    bRam80207e41 = bRam80207e41 & 0xc0;
  }
  if ((uRam80207240 & 1) != 0) {
    FUN_8005064c(0x8020203c,(bRam80207e44 & 0x3f) < (*(byte *)(iVar1 + -0x7fdf89c9) & 0x1f));
  }
  *(byte *)(iVar1 + -0x7fdf89c9) = *(byte *)(iVar1 + -0x7fdf89c9) & 0xe0 | bRam80207e44 & 0x1f;
  if ((byte)(bRam80207e48 & 0x3f) == (byte)((bRam80207e41 & 0x3f) + (bRam80207e40 & 0x3f))) {
    if ((uRam80207240 & 1) == 0) goto LAB_800518e0;
    uVar6 = 0x80202054;
  }
  else {
    if ((uRam80207240 & 1) == 0) goto LAB_800518e0;
    uVar6 = 0x80202060;
  }
  FUN_8005064c(uVar6);
LAB_800518e0:
  uVar2 = 0;
  if ((bRam80207e40 & 0x80) != 0) {
    uVar2 = (uint)(int)*(char *)(iVar1 + -0x7fdf89dc) >> 0x1f;
  }
  if ((((bRam80207e49 & 0x3f) == 0) || ((bRam80207e49 & 0x3f) == 0x3f)) &&
     (cRam80207e3f == cRam80207e45)) {
    uVar5 = bRam80207e40 & 0x3f;
  }
  else {
    uVar5 = 0;
  }
  if (uVar2 == 0) {
    psVar3 = (short *)((uVar7 + 0x1518) * 2 + -0x7fdfaec8);
    *psVar3 = uVar5 + *psVar3;
    puVar4 = (ushort *)((uVar7 + 0x14f8) * 2 + -0x7fdfaec8);
    *puVar4 = *puVar4 + (bRam80207e48 & 0x3f);
    psVar3 = (short *)((uVar7 + 0x1528) * 2 + -0x7fdfaec8);
    *psVar3 = *psVar3 + (bRam80207e40 & 0x3f);
    psVar3 = (short *)((uVar7 + 0x1508) * 2 + -0x7fdfaec8);
    *psVar3 = *psVar3 + (bRam80207e41 & 0x3f);
    psVar3 = (short *)((uVar7 + 0x1558) * 2 + -0x7fdfaec8);
    *psVar3 = uVar5 + *psVar3;
    psVar3 = (short *)((uVar7 + 0x1548) * 2 + -0x7fdfaec8);
    *psVar3 = *psVar3 + (bRam80207e48 & 0x3f);
    if ((*puVar4 < (ushort)*(byte *)(iVar1 + -0x7fdf89c0)) ||
       (*(char *)(iVar1 + -0x7fdf89ba) != '\0')) {
      if ((*(byte *)(iVar1 + -0x7fdf89d9) & 0x40) != 0) {
        if ((uRam80207240 & 1) != 0) {
          FUN_8005064c(0x8020209c,uVar7);
        }
        if (*(short *)((uVar7 + 0x14f8) * 2 + -0x7fdfaec8) != 0) {
          FUN_80053380(uVar7);
        }
        *(byte *)(iVar1 + -0x7fdf89d9) = *(byte *)(iVar1 + -0x7fdf89d9) & 0xbf;
      }
    }
    else {
      if ((uRam80207240 & 1) != 0) {
        FUN_8005064c(0x80202088,uVar7,*(undefined1 *)(iVar1 + -0x7fdf89c0));
      }
      FUN_80053380(uVar7);
      *(char *)(iVar1 + -0x7fdf89c3) = *(char *)(iVar1 + -0x7fdf89c3) + '\x01';
    }
  }
  else {
    psVar3 = (short *)((uVar7 + 0x1570) * 2 + -0x7fdfaec8);
    *psVar3 = uVar5 + *psVar3;
    puVar4 = (ushort *)((uVar7 + 0x1580) * 2 + -0x7fdfaec8);
    *puVar4 = *puVar4 + (bRam80207e48 & 0x3f);
    psVar3 = (short *)((uVar7 + 0x15a0) * 2 + -0x7fdfaec8);
    *psVar3 = *psVar3 + (bRam80207e40 & 0x3f);
    psVar3 = (short *)((uVar7 + 0x1590) * 2 + -0x7fdfaec8);
    *psVar3 = *psVar3 + (bRam80207e41 & 0x3f);
    if ((ushort)*(byte *)(iVar1 + -0x7fdf89d8) <= *puVar4) {
      if ((uRam80207240 & 1) != 0) {
        FUN_8005064c(0x8020206c,*puVar4,*(undefined1 *)(iVar1 + -0x7fdf89d7));
      }
      FUN_800538e4(uVar7);
      FUN_80051434(uVar7);
    }
  }
  FUN_80051480(uVar7,bRam80207e48 & 0x3f,bRam80207e41 & 0x3f,bRam80207e40 & 0x3f,uVar5,
               bRam80207e44 & 0x3f,bRam80207e3d & 0x1f);
  return;
}
