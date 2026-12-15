// 功能：按发送成功、丢弃计数和控制速率处理速率报告，区分驱动固定速率路径。
// 名称：FUN_800516a4
// 地址：0x800516a4
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800516a4(undefined1 param_1)

{
  int iVar1;
  uint uVar2;
  short *psVar3;
  ushort *puVar4;
  ushort uVar5;
  undefined4 uVar6;
  uint uVar7;

  FUN_80051668(param_1);
  uVar7 = bRam80207e26 & 0x7f;
  bRam80207e31 = bRam80207e31 & 0xc0;
  if ((uRam80207228 & 1) != 0) {
    FUN_8005062c(0x80201fa8,uVar7,bRam80207e2c & 0x3f,cRam80207e27,cRam80207e2d,bRam80207e30 & 0x3f,
                 bRam80207e28 & 0x3f,bRam80207e29 & 0x3f,bRam80207e28 >> 7);
  }
  iVar1 = (*pcRam80200488)(uVar7);
  if (iVar1 == 0) {
    return;
  }
  if ((bRam80207e25 & 0x80) != 0) {
    if ((uRam80207228 & 1) == 0) {
      return;
    }
    uVar6 = 0x80201fe0;
LAB_8005177e:
    FUN_8005062c(uVar6);
    return;
  }
  if ((bRam80207e2b & 0x10) != 0) {
    if ((uRam80207228 & 1) == 0) {
      return;
    }
    uVar6 = 0x80201fec;
    goto LAB_8005177e;
  }
  if ((((bRam80207e31 & 0x3f) == 0) || ((bRam80207e31 & 0x3f) == 0x3f)) &&
     (cRam80207e27 != *(char *)(uVar7 * 0x28 + iRam802018f4))) {
    if ((uRam80207228 & 1) == 0) {
      return;
    }
    FUN_8005062c(0x80201ff8);
    return;
  }
  iVar1 = uVar7 * 0x30;
  if ((*(byte *)(iVar1 + -0x7fdf89f8) & 0x40) != 0) {
    if ((uRam80207228 & 1) == 0) {
      return;
    }
    FUN_8005062c(0x80202014,uVar7);
    return;
  }
  if ((*(byte *)(iVar1 + -0x7fdf89f8) & 0x80) != 0) {
    bRam80207e29 = bRam80207e29 & 0xc0;
  }
  if ((uRam80207228 & 1) != 0) {
    FUN_8005062c(0x80202020,(bRam80207e2c & 0x3f) < (*(byte *)(iVar1 + -0x7fdf89e1) & 0x1f));
  }
  *(byte *)(iVar1 + -0x7fdf89e1) = *(byte *)(iVar1 + -0x7fdf89e1) & 0xe0 | bRam80207e2c & 0x1f;
  if ((byte)(bRam80207e30 & 0x3f) == (byte)((bRam80207e29 & 0x3f) + (bRam80207e28 & 0x3f))) {
    if ((uRam80207228 & 1) == 0) goto LAB_800518c0;
    uVar6 = 0x80202038;
  }
  else {
    if ((uRam80207228 & 1) == 0) goto LAB_800518c0;
    uVar6 = 0x80202044;
  }
  FUN_8005062c(uVar6);
LAB_800518c0:
  uVar2 = 0;
  if ((bRam80207e28 & 0x80) != 0) {
    uVar2 = (uint)(int)*(char *)(iVar1 + -0x7fdf89f4) >> 0x1f;
  }
  if ((((bRam80207e31 & 0x3f) == 0) || ((bRam80207e31 & 0x3f) == 0x3f)) &&
     (cRam80207e27 == cRam80207e2d)) {
    uVar5 = bRam80207e28 & 0x3f;
  }
  else {
    uVar5 = 0;
  }
  if (uVar2 == 0) {
    psVar3 = (short *)((uVar7 + 0x1518) * 2 + -0x7fdfaee0);
    *psVar3 = uVar5 + *psVar3;
    puVar4 = (ushort *)((uVar7 + 0x14f8) * 2 + -0x7fdfaee0);
    *puVar4 = *puVar4 + (bRam80207e30 & 0x3f);
    psVar3 = (short *)((uVar7 + 0x1528) * 2 + -0x7fdfaee0);
    *psVar3 = *psVar3 + (bRam80207e28 & 0x3f);
    psVar3 = (short *)((uVar7 + 0x1508) * 2 + -0x7fdfaee0);
    *psVar3 = *psVar3 + (bRam80207e29 & 0x3f);
    psVar3 = (short *)((uVar7 + 0x1558) * 2 + -0x7fdfaee0);
    *psVar3 = uVar5 + *psVar3;
    psVar3 = (short *)((uVar7 + 0x1548) * 2 + -0x7fdfaee0);
    *psVar3 = *psVar3 + (bRam80207e30 & 0x3f);
    if ((*puVar4 < (ushort)*(byte *)(iVar1 + -0x7fdf89d8)) ||
       (*(char *)(iVar1 + -0x7fdf89d2) != '\0')) {
      if ((*(byte *)(iVar1 + -0x7fdf89f1) & 0x40) != 0) {
        if ((uRam80207228 & 1) != 0) {
          FUN_8005062c(0x80202080,uVar7);
        }
        if (*(short *)((uVar7 + 0x14f8) * 2 + -0x7fdfaee0) != 0) {
          FUN_80053360(uVar7);
        }
        *(byte *)(iVar1 + -0x7fdf89f1) = *(byte *)(iVar1 + -0x7fdf89f1) & 0xbf;
      }
    }
    else {
      if ((uRam80207228 & 1) != 0) {
        FUN_8005062c(0x8020206c,uVar7,*(undefined1 *)(iVar1 + -0x7fdf89d8));
      }
      FUN_80053360(uVar7);
      *(char *)(iVar1 + -0x7fdf89db) = *(char *)(iVar1 + -0x7fdf89db) + '\x01';
    }
  }
  else {
    psVar3 = (short *)((uVar7 + 0x1570) * 2 + -0x7fdfaee0);
    *psVar3 = uVar5 + *psVar3;
    puVar4 = (ushort *)((uVar7 + 0x1580) * 2 + -0x7fdfaee0);
    *puVar4 = *puVar4 + (bRam80207e30 & 0x3f);
    psVar3 = (short *)((uVar7 + 0x15a0) * 2 + -0x7fdfaee0);
    *psVar3 = *psVar3 + (bRam80207e28 & 0x3f);
    psVar3 = (short *)((uVar7 + 0x1590) * 2 + -0x7fdfaee0);
    *psVar3 = *psVar3 + (bRam80207e29 & 0x3f);
    if ((ushort)*(byte *)(iVar1 + -0x7fdf89f0) <= *puVar4) {
      if ((uRam80207228 & 1) != 0) {
        FUN_8005062c(0x80202050,*puVar4,*(undefined1 *)(iVar1 + -0x7fdf89ef));
      }
      FUN_800538c4(uVar7);
      FUN_80051414(uVar7);
    }
  }
  FUN_80051460(uVar7,bRam80207e30 & 0x3f,bRam80207e29 & 0x3f,bRam80207e28 & 0x3f,uVar5,
               bRam80207e2c & 0x3f,bRam80207e25 & 0x1f);
  return;
}
