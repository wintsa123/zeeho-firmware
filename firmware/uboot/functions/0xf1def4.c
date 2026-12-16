// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f1dc24、FUN_00f1de08、FUN_00f58e68、FUN_00f1dccc、FUN_00f1dc74，使用字符串 " OSD header addr(0x%x) must 32 align "，并访问全局量 LAB_00f1df8c，根据条件分支处理。
// 名称：FUN_00f1def4
// 地址：0xf1def4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f1def4(uint param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  uint *puVar8;
  uint uVar9;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  uint *local_24;

  uVar1 = FUN_00f1dc24();
  uVar2 = FUN_00f1de08();
  uVar3 = FUN_00f58e68(uVar1,uVar2);
  if (uVar3 <= param_1) {
    return;
  }
  local_24 = (uint *)FUN_00f1dccc();
  iVar4 = FUN_00f1dc74();
  iVar5 = FUN_00f1de08();
  iVar6 = FUN_00f1dee4();
  FUN_00f05774(iVar6,iVar6 + 0x420);
  if ((*(uint *)(iVar6 + 0x14) & 0xf0000) == 0x20000) {
    FUN_00f083a8(local_24 + 0x20,iVar6 + 0x20,0x400);
  }
  if (((uint)local_24 & 0x1f) != 0) {
    pcVar7 = "\n\n\nOSD header addr(0x%x) must 32 align\n\n\n";
    puVar8 = local_24;
LAB_00f1df8c:
    FUN_00f19ce4(pcVar7,puVar8);
    _DAT_00f97a4c = param_1;
    return;
  }
  puVar8 = (uint *)(param_1 * iVar5 + iVar4);
  if (((uint)puVar8 & 0x1f) != 0) {
    pcVar7 = "\n\n\nOSD img addr(0x%x) must 32 align\n\n\n";
    goto LAB_00f1df8c;
  }
  uVar10 = *(uint *)(iVar6 + 0xc);
  uVar11 = *(uint *)(iVar6 + 0x10);
  uVar3 = *(uint *)(iVar6 + 0x14) & 0xf0000;
  if (uVar3 == 0x90000) {
LAB_00f1dffc:
    uVar3 = uVar3 << 8;
  }
  else {
    if (0x90000 < uVar3) {
      if (uVar3 != 0xb0000) {
        if (uVar3 < 0xb0001) {
          bVar16 = uVar3 == 0xa0000;
        }
        else {
          if (uVar3 == 0xd0000) goto LAB_00f1dffc;
          bVar16 = uVar3 == 0xe0000;
        }
        if (!bVar16) goto LAB_00f1dff4;
      }
      goto LAB_00f1dffc;
    }
    if ((uVar3 == 0x40000) || (uVar3 == 0x80000)) goto LAB_00f1dffc;
    if (uVar3 == 0x20000) {
      uVar3 = 0x82001000;
    }
    else {
LAB_00f1dff4:
      uVar3 = 0xe001000;
    }
  }
  *local_24 = uVar3 >> 0x18 | 0x100000;
  uVar3 = uVar10 | uVar11 << 0x10;
  local_24[1] = uVar10 << 0x18 | ((uVar10 & 0xff00) >> 8) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                uVar3 >> 0x18;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  if ((*(uint *)(iVar6 + 0x14) & 0xf0000) == 0x40000) {
    uVar3 = uVar10 & 0xfb0000 | 0x40000;
  }
  else {
    uVar3 = uVar10 & 0xfe0000 | 0x10000;
  }
  local_24[5] = uVar10 >> 0x18 | uVar10 << 0x18 | (uVar10 & 0xff00) << 8 | uVar3 >> 8;
  local_24[6] = 0xe0ffffff;
  if (uVar11 == 0 && uVar10 == 0) {
    local_24[7] = 0xe0ffffff;
  }
  else {
    local_24[7] = (int)puVar8 * 0x1000000 | ((uint)puVar8 >> 8 & 0xff) << 0x10 |
                  ((uint)puVar8 >> 0x10 & 0xff) << 8 | (uint)puVar8 >> 0x18;
  }
  FUN_00f0572c(local_24,local_24 + 0x120);
  uVar14 = *(uint *)(iVar6 + 0x18);
  iVar4 = ((_DAT_9c006af4 & 0x7f) >> 6) * 0x80;
  uVar13 = *(uint *)(iVar4 + -0x63ff955c) & 0xffff;
  uVar3 = (*(int *)(iVar4 + -0x63ff9554) + -1) - *(int *)(iVar4 + -0x63ff9550) & 0xffff;
  if (*(int *)(iVar6 + 0xc) == 0) {
LAB_00f1e0d8:
    uVar14 = 0x108080;
    local_24 = (uint *)0xffffffe0;
    uVar10 = uVar13;
    uVar11 = uVar3;
  }
  else if (*(int *)(iVar6 + 0x10) == 0) goto LAB_00f1e0d8;
  _DAT_9c006700 = 0;
  _DAT_9c006748 = 0;
  _DAT_9c006714 = 0x8010;
  _DAT_9c006718 = 0x80;
  _DAT_9c00671c = 0;
  uVar15 = *(uint *)(iVar6 + 0x14);
  iVar4 = *(int *)(iVar6 + 4);
  iVar5 = *(int *)(iVar6 + 8);
  if ((uVar15 & 0x11) == 0) {
    uVar15 = uVar15 & 0xff;
  }
  else {
    if ((uVar15 & 1) == 0) {
      iVar6 = iVar4;
    }
    else {
      iVar6 = uVar13 - uVar10;
      if (iVar6 < 0) {
        iVar6 = -iVar6;
      }
      iVar6 = iVar6 >> 1;
    }
    if (uVar13 < iVar6 + uVar10) {
      uVar15 = uVar15 & 0xee | 4;
    }
    else if ((uVar15 & 1) == 0) {
      uVar15 = uVar15 & 0xfa;
    }
    else {
      iVar4 = uVar13 - uVar10;
      uVar15 = uVar15 & 0xeb;
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      iVar4 = iVar4 >> 1;
    }
  }
  if ((uVar15 & 0x15) == 0) {
    uVar15 = uVar15 | 4;
  }
  if ((uVar15 & 0x22) != 0) {
    if ((uVar15 & 2) == 0) {
      iVar6 = iVar5;
    }
    else {
      iVar6 = uVar3 - uVar11;
      if (iVar6 < 0) {
        iVar6 = -iVar6;
      }
      iVar6 = iVar6 >> 1;
    }
    if (uVar3 < iVar6 + uVar11) {
      uVar15 = uVar15 & 0xffffffdd | 8;
    }
    else if ((uVar15 & 2) == 0) {
      uVar15 = uVar15 & 0xfffffff5;
    }
    else {
      iVar5 = uVar3 - uVar11;
      uVar15 = uVar15 & 0xffffffd7;
      if (iVar5 < 0) {
        iVar5 = -iVar5;
      }
      iVar5 = iVar5 >> 1;
    }
  }
  if ((uVar15 & 0x2a) == 0) {
    uVar15 = uVar15 | 8;
  }
  uVar12 = uVar15 & 4;
  if (((uVar12 != 0) &&
      ((uVar13 <= (uint)(iVar4 * 2) ||
       ((uVar9 = uVar13 + iVar4 * -2, uVar9 < uVar10 && (uVar9 * 7 < uVar10)))))) ||
     ((uVar15 = uVar15 & 8, uVar15 != 0 &&
      ((uVar3 <= (uint)(iVar5 * 2) ||
       ((uVar9 = uVar3 + iVar5 * -2, uVar9 < uVar11 && (uVar9 * 7 < uVar11)))))))) {
    FUN_00f19ce4("Src WH=(%d, %d) Dst XY=(%d, %d) WH=(%d, %d), scaling down limit Src:Dst <= 7:1\n",
                 uVar10,uVar11,iVar4,iVar5,uVar13 + iVar4 * -2,uVar3 + iVar5 * -2);
    _DAT_00f97a4c = param_1;
    _DAT_9c006200 = 0x4b7;
    _DAT_9c006204 = 1;
    _DAT_9c006208 = local_24;
    _DAT_9c006240 = 0;
    _DAT_9c006244 = uVar10;
    _DAT_9c006248 = 0;
    _DAT_9c00624c = uVar11;
    _DAT_9c006254 = 0;
    _DAT_9c00626c = 0;
    _DAT_9c006274 = 0;
    return;
  }
  _DAT_9c006480 = 1;
  _DAT_9c006484 = 0;
  if ((uVar12 != 0) && (uVar10 != uVar13 + iVar4 * -2)) {
    _DAT_9c006484 = 4;
  }
  if ((uVar15 != 0) && (uVar11 != uVar3 + iVar5 * -2)) {
    _DAT_9c006484 = _DAT_9c006484 | 0x18;
  }
  uVar9 = uVar10;
  if (uVar12 != 0) {
    uVar9 = uVar13 + iVar4 * -2;
  }
  uVar12 = uVar11;
  if (uVar15 != 0) {
    uVar12 = uVar3 + iVar5 * -2;
  }
  if ((((iVar4 != 0) || (uVar9 != uVar13)) || (iVar5 != 0)) || (uVar12 != uVar3)) {
    _DAT_9c006484 = _DAT_9c006484 | 2;
  }
  _DAT_9c0064c0 = uVar14 & 0xffff;
  _DAT_9c0064c4 = uVar14 >> 0x10;
  _DAT_9c006490 = uVar10;
  _DAT_9c006494 = uVar11;
  _DAT_9c0064a8 = uVar13;
  _DAT_9c0064ac = uVar3;
  _DAT_9c0064b0 = iVar4;
  _DAT_9c0064b4 = iVar5;
  _DAT_9c0064b8 = uVar9;
  _DAT_9c0064bc = uVar12;
  if (uVar9 == 0) {
    uVar3 = 0x400000;
  }
  else {
    if (uVar10 == uVar9) {
      iVar4 = 0;
    }
    else {
      FUN_00f59054(uVar10 << 0x15,uVar9);
      iVar4 = extraout_r1;
    }
    iVar5 = FUN_00f58e68(uVar10 << 0x15,uVar9);
    uVar3 = iVar5 * 2;
    if (uVar9 <= (uint)(iVar4 * 2)) {
      uVar3 = uVar3 + 1;
    }
  }
  if (uVar9 < uVar10) {
    _DAT_9c0064cc = 0x30;
  }
  else {
    _DAT_9c0064cc = 0;
  }
  _DAT_9c0064d0 = uVar3 & 0xffff;
  _DAT_9c0064d4 = (uVar3 & 0x1ffffff) >> 0x10;
  if (uVar12 == 0) {
    uVar3 = 0x400000;
    if (uVar11 == 0) goto LAB_00f1e408;
  }
  else {
    iVar4 = FUN_00f58e68(uVar11 << 0x15,uVar12);
    uVar3 = iVar4 * 2;
    FUN_00f59054(uVar11 << 0x15,uVar12);
    if (uVar12 <= (uint)(extraout_r1_00 * 2)) {
      uVar3 = uVar3 + 1;
    }
    if (uVar11 == uVar12) {
LAB_00f1e408:
      _DAT_9c0064e8 = 0x10;
      goto LAB_00f1e4d0;
    }
    if (uVar11 < uVar12) {
      _DAT_9c0064e8 = 0x30;
      goto LAB_00f1e4d0;
    }
    if (0x471c43 < uVar3) {
      if (uVar3 < 0x4ccccd) {
        _DAT_9c0064e8 = 0x50;
      }
      else if (uVar3 < 0x500001) {
        _DAT_9c0064e8 = 0x60;
      }
      else if (uVar3 < 0x5554ca) {
        _DAT_9c0064e8 = 0x70;
      }
      else if (uVar3 < 0x600001) {
        _DAT_9c0064e8 = 0x80;
      }
      else if (uVar3 < 0x666667) {
        _DAT_9c0064e8 = 0x90;
      }
      else if (uVar3 < 0x6aaab9) {
        _DAT_9c0064e8 = 0xa0;
      }
      else if (uVar3 < 0x780001) {
        _DAT_9c0064e8 = 0xb0;
      }
      else if (uVar3 < 0x800001) {
        _DAT_9c0064e8 = 0xc0;
      }
      else if (uVar3 < 0x900001) {
        _DAT_9c0064e8 = 0xd0;
      }
      else if (uVar3 < 0xa00001) {
        _DAT_9c0064e8 = 0xe0;
      }
      else {
        _DAT_9c0064e8 = 0xf0;
      }
      goto LAB_00f1e4d0;
    }
  }
  _DAT_9c0064e8 = 0x40;
LAB_00f1e4d0:
  _DAT_00f97a4c = param_1;
  _DAT_9c006200 = 0x4b7;
  _DAT_9c006204 = 1;
  _DAT_9c006208 = local_24;
  _DAT_9c006240 = 0;
  _DAT_9c006244 = uVar10;
  _DAT_9c006248 = 0;
  _DAT_9c00624c = uVar11;
  _DAT_9c006254 = 0;
  _DAT_9c00626c = 0;
  _DAT_9c006274 = 0;
  _DAT_9c0064ec = uVar3 & 0xffff;
  _DAT_9c0064f0 = (uVar3 & 0x1ffffff) >> 0x10;
  _DAT_9c0064f4 = 0;
  _DAT_9c0064f8 = 0;
  return;
}
