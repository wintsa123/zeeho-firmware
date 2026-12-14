// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f41588、FUN_00f45530、FUN_00f45528、FUN_00f455d0、FUN_00f419c0，使用字符串 " Warning: Invalid BPB_FATSz %s, %d: fs->fs…"，并访问全局量 DAT_00f75eb0，根据条件分支处理。
// 名称：FUN_00f41a78
// 地址：0xf41a78
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f41a78(undefined4 *param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  ushort uVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint extraout_r1;
  char *pcVar10;
  char *pcVar11;
  uint uVar12;
  uint uVar13;
  char cVar14;
  uint *puVar15;
  uint uVar16;
  uint uVar17;
  uint local_30 [4];

  *param_1 = 0;
  iVar6 = FUN_00f41588(param_2);
  if (iVar6 < 0) {
    return 0xb;
  }
  pcVar11 = *(char **)(iVar6 * 4 + 0xf989a0);
  if (pcVar11 == (char *)0x0) {
    return 0xc;
  }
  *param_1 = pcVar11;
  if ((*pcVar11 != '\0') && (uVar7 = FUN_00f45530(pcVar11[1]), (uVar7 & 1) == 0)) {
    if (param_3 == 0) {
      return 0;
    }
    if ((uVar7 & 4) == 0) {
      return 0;
    }
    return 10;
  }
  *pcVar11 = '\0';
  pcVar11[1] = (&DAT_00f75eb0)[iVar6 * 2];
  uVar7 = FUN_00f45528();
  if ((uVar7 & 1) != 0) {
    return 3;
  }
  if ((param_3 != 0) && ((uVar7 & 4) != 0)) {
    return 10;
  }
  iVar8 = FUN_00f455d0(pcVar11[1],2,pcVar11 + 10);
  if (iVar8 != 0) {
    return 1;
  }
  if (0xe00 < *(ushort *)(pcVar11 + 10) - 0x200) {
    return 1;
  }
  iVar8 = FUN_00f419c0(pcVar11,0);
  if (iVar8 == 0) {
    bVar5 = true;
  }
  else {
    if (iVar8 != 1) goto LAB_00f41fa8;
    bVar5 = false;
  }
  iVar8 = 0;
  pcVar10 = pcVar11 + 0x1f6;
  do {
    uVar7 = 0;
    if (*pcVar10 != '\0') {
      uVar7 = (uint)(byte)pcVar10[6] << 0x10 | (uint)(byte)pcVar10[7] << 0x18 |
              (uint)(byte)pcVar10[4] | (uint)(byte)pcVar10[5] << 8;
    }
    *(uint *)((int)local_30 + iVar8) = uVar7;
    iVar8 = iVar8 + 4;
    pcVar10 = pcVar10 + 0x10;
  } while (iVar8 != 0x10);
  uVar7 = (uint)(byte)(&DAT_00f75eb1)[iVar6 * 2];
  if (uVar7 != 0) {
    uVar7 = uVar7 - 1;
  }
  puVar15 = local_30 + uVar7;
  do {
    uVar12 = *puVar15;
    if (bVar5) {
      *puVar15 = 0;
      uVar12 = 0;
      iVar8 = 0;
    }
    else if (uVar12 == 0) {
      iVar8 = 2;
    }
    else {
      iVar8 = FUN_00f419c0(pcVar11,uVar12);
    }
    if ((&DAT_00f75eb1)[iVar6 * 2] != '\0') {
      if (iVar8 == 3) {
        return 1;
      }
      if (iVar8 != 0) {
        return 0xd;
      }
LAB_00f41c68:
      uVar7 = (uint)*(ushort *)(pcVar11 + 0x3f);
      if (*(ushort *)(pcVar11 + 10) != uVar7) {
        return 0xd;
      }
      uVar13 = (uint)*(ushort *)(pcVar11 + 0x4a);
      if (uVar13 == 0) {
        uVar13 = (uint)(byte)pcVar11[0x5a] << 0x10 | (uint)(byte)pcVar11[0x5b] << 0x18 |
                 (uint)(byte)pcVar11[0x58] | (uint)(byte)pcVar11[0x59] << 8;
      }
      bVar1 = pcVar11[0x44];
      *(uint *)(pcVar11 + 0x1c) = uVar13;
      pcVar11[3] = bVar1;
      if (1 < bVar1 - 1) {
        return 0xd;
      }
      bVar2 = pcVar11[0x41];
      pcVar11[2] = bVar2;
      if (bVar2 == 0) {
        return 0xd;
      }
      if ((bVar2 - 1 & bVar2) != 0) {
        return 0xd;
      }
      sVar3 = *(short *)(pcVar11 + 0x45);
      uVar4 = *(ushort *)(pcVar11 + 0x3f) >> 5;
      *(short *)(pcVar11 + 8) = sVar3;
      FUN_00f59054(sVar3,uVar4);
      if ((extraout_r1 & 0xffff) != 0) {
        return 0xd;
      }
      uVar17 = (uint)*(ushort *)(pcVar11 + 0x47);
      if (uVar17 == 0) {
        uVar17 = (uint)(byte)pcVar11[0x56] << 0x10 | (uint)(byte)pcVar11[0x57] << 0x18 |
                 (uint)(byte)pcVar11[0x54] | (uint)(byte)pcVar11[0x55] << 8;
      }
      uVar16 = (uint)*(ushort *)(pcVar11 + 0x42);
      if (uVar16 == 0) {
        return 0xd;
      }
      uVar9 = FUN_00f58e68(sVar3,uVar4);
      iVar6 = bVar1 * uVar13;
      uVar9 = uVar16 + (uVar9 & 0xffff) + iVar6;
      if (uVar17 < uVar9) {
        return 0xd;
      }
      uVar17 = FUN_00f58e68(uVar17 - uVar9,bVar2);
      if (uVar17 == 0) {
        return 0xd;
      }
      if (uVar17 < 0xff6) {
        cVar14 = '\x01';
      }
      else if (uVar17 < 0xfff6) {
        cVar14 = '\x02';
      }
      else {
        cVar14 = '\x03';
      }
      uVar17 = uVar17 + 2;
      *(uint *)(pcVar11 + 0x18) = uVar17;
      *(uint *)(pcVar11 + 0x20) = uVar12;
      *(uint *)(pcVar11 + 0x24) = uVar12 + uVar16;
      *(uint *)(pcVar11 + 0x2c) = uVar9 + uVar12;
      if (cVar14 == '\x03') {
        if (sVar3 != 0) {
          return 0xd;
        }
        uVar9 = uVar17 * 4;
        *(uint *)(pcVar11 + 0x28) =
             (uint)(byte)pcVar11[0x62] << 0x10 | (uint)(byte)pcVar11[99] << 0x18 |
             (uint)(byte)pcVar11[0x60] | (uint)(byte)pcVar11[0x61] << 8;
      }
      else {
        if (sVar3 == 0) {
          return 0xd;
        }
        uVar9 = uVar17 * 2;
        if (cVar14 != '\x02') {
          uVar9 = uVar17 * 3;
          uVar17 = uVar17 & 1;
        }
        *(uint *)(pcVar11 + 0x28) = iVar6 + uVar12 + uVar16;
        if (cVar14 != '\x02') {
          uVar9 = uVar17 + (uVar9 >> 1);
        }
      }
      uVar17 = FUN_00f58e68((uVar7 - 1) + uVar9,uVar7);
      if (uVar13 < uVar17) {
        FUN_00f19ce4("\n\nWarning: Invalid BPB_FATSz\n  %s, %d: fs->fsize = 0x%x, szbfat = 0x%x, SS(fs) = 0x%x\n\n"
                     ,"fs/fat_ff/ff.c",0x92a,uVar13,uVar9,uVar7);
      }
      pcVar11[0x10] = -1;
      pcVar11[0x11] = -1;
      pcVar11[0x12] = -1;
      pcVar11[0x13] = -1;
      pcVar11[0xc] = -1;
      pcVar11[0xd] = -1;
      pcVar11[0xe] = -1;
      pcVar11[0xf] = -1;
      pcVar11[5] = -0x80;
      if ((((cVar14 == '\x03') && (*(short *)(pcVar11 + 100) == 1)) &&
          (iVar6 = FUN_00f41968(pcVar11,uVar12 + 1), iVar6 == 0)) &&
         (((pcVar11[5] = '\0', *(short *)(pcVar11 + 0x232) == -0x55ab &&
           (((uint)(byte)pcVar11[0x36] << 0x10 | (uint)(byte)pcVar11[0x37] << 0x18 |
             (uint)(byte)pcVar11[0x34] | (uint)(byte)pcVar11[0x35] << 8) == 0x41615252)) &&
          (((uint)(byte)pcVar11[0x21a] << 0x10 | (uint)(byte)pcVar11[0x21b] << 0x18 |
            (uint)(byte)pcVar11[0x218] | (uint)(byte)pcVar11[0x219] << 8) == 0x61417272)))) {
        *(uint *)(pcVar11 + 0x10) =
             (uint)(byte)pcVar11[0x21e] << 0x10 | (uint)(byte)pcVar11[0x21f] << 0x18 |
             (uint)(byte)pcVar11[0x21c] | (uint)(byte)pcVar11[0x21d] << 8;
        *(uint *)(pcVar11 + 0xc) =
             (uint)(byte)pcVar11[0x222] << 0x10 | (uint)(byte)pcVar11[0x223] << 0x18 |
             (uint)(byte)pcVar11[0x220] | (uint)(byte)pcVar11[0x221] << 8;
      }
      *pcVar11 = cVar14;
      pcVar11[0x14] = '\0';
      pcVar11[0x15] = '\0';
      pcVar11[0x16] = '\0';
      pcVar11[0x17] = '\0';
      _DAT_00f9879c = _DAT_00f9879c + 1;
      *(short *)(pcVar11 + 6) = _DAT_00f9879c;
      return 0;
    }
    if (iVar8 == 0) goto LAB_00f41c68;
    uVar7 = uVar7 + 1;
    puVar15 = puVar15 + 1;
  } while (uVar7 < 4);
LAB_00f41fa8:
  if (iVar8 == 3) {
    return 1;
  }
  return 0xd;
}
