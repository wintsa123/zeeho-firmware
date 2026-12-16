// 功能：解析 IPv6 文本地址：处理 ':' 分组、'::' 压缩、末尾内嵌 IPv4 地址，写入 16 字节目标并返回 1；格式错误返回 0，支持 delim 终止。
// 名称：in6_pton
// 地址：0xc0636380
// 组件：Linux
// 反编译器：Ghidra 12.2

int in6_pton(byte *param_1,size_t param_2,undefined4 *param_3,uint param_4,undefined4 *param_5)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  undefined4 *puVar9;
  undefined4 *puVar8;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  uint uVar13;
  int iVar14;
  byte *pbVar15;
  uint uVar16;
  uint auStack_4c [2];
  undefined4 *puStack_44;
  byte *pbStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;

  puStack_44 = param_3;
  __memzero(&uStack_38,0x10);
  pbStack_3c = param_1;
  if ((int)param_2 < 0) {
    param_2 = strlen((char *)param_1);
  }
  uVar16 = 0;
  puVar11 = &uStack_38;
  uVar13 = 0x20410000;
  puVar12 = (undefined4 *)0x0;
  pbVar15 = (byte *)0x0;
  auStack_4c[0] = 0x10010000;
  auStack_4c[1] = 0x30010000;
  while (((int)param_2 < 1 || (uVar2 = (uint)*pbStack_3c, uVar2 == 0 || uVar2 == param_4))) {
LAB_c0636406:
    uVar2 = 0x10000000;
LAB_c063640a:
    if ((uVar13 & uVar2) == 0) goto LAB_c06363f2;
LAB_c0636410:
    puVar5 = puVar11;
    if ((uVar13 & 0x20000000) == 0) {
      puVar5 = (undefined4 *)((int)puVar11 + 2);
      *(char *)puVar11 = (char)(uVar16 >> 8);
      *(char *)((int)puVar11 + 1) = (char)uVar16;
    }
    if ((uVar2 & 0x10000000) != 0) goto LAB_c063653e;
    uVar13 = uVar13 & 0x700000;
    if (uVar13 == 0x400000) {
      uVar13 = 0x200000;
    }
    else if (uVar13 < 0x400001) {
      if (uVar13 == 0x100000) {
        uVar13 = 0x10000;
      }
      else if (uVar13 == 0x200000) {
        puVar1 = auStack_4c;
        if (0xf < (uint)((int)puVar5 - (int)&uStack_38)) {
          puVar1 = auStack_4c + 1;
        }
        uVar13 = *puVar1;
        puVar12 = puVar5;
      }
      else {
        uVar13 = 0;
      }
    }
    else if (uVar13 == 0x500000) {
      uVar13 = 0x210000;
    }
    else {
      uVar13 = 0;
    }
    pbStack_3c = pbStack_3c + 1;
    uVar16 = 0;
    puVar11 = puVar5;
    pbVar15 = pbStack_3c;
LAB_c0636474:
    puVar5 = puVar11 + 1;
    if (puVar12 == (undefined4 *)0x0) {
LAB_c06364a6:
      if (puVar5 == &uStack_28) goto LAB_c0636480;
    }
    else {
LAB_c0636478:
      puVar5 = puVar11 + 1;
      if (&uStack_28 <= puVar5) goto LAB_c06364a6;
LAB_c0636480:
      uVar13 = uVar13 | 0x800000;
    }
    param_2 = param_2 - 1;
    if (&uStack_28 <= puVar11) {
      uVar13 = uVar13 & 0xff8effff;
    }
  }
  if (uVar2 == 0x3a) {
    uVar2 = 0x700000;
    goto LAB_c063640a;
  }
  if (uVar2 != 0x2e) {
    uVar3 = hex_to_bin();
    if ((int)uVar3 < 0) {
      if (param_4 == 0xffffffff) goto LAB_c0636406;
      goto LAB_c06363f2;
    }
    if (9 < (int)uVar3) {
      uVar2 = uVar3 | 0x10000;
      if ((uVar13 & uVar2) == 0) goto LAB_c06363f2;
      if ((uVar3 & 0x10700000) == 0) {
        if ((int)(uVar3 << 8) < 0) goto LAB_c0636518;
        goto LAB_c06364dc;
      }
      goto LAB_c0636410;
    }
    uVar2 = uVar3 | 0x30000;
    if ((uVar13 & uVar2) == 0) goto LAB_c06363f2;
LAB_c06364dc:
    uVar3 = uVar16 << 4;
    uVar16 = uVar2 & 0xff | uVar3;
    uVar13 = 0x10110000;
    if ((uVar3 & 0xf000) != 0) {
      uVar13 = 0x10100000;
    }
    if (puVar12 != (undefined4 *)0x0) {
      if (&uStack_28 <= (undefined4 *)((int)puVar11 + 2)) goto LAB_c0636506;
      pbStack_3c = pbStack_3c + 1;
      goto LAB_c0636478;
    }
    if (&uStack_28 <= (undefined4 *)((int)puVar11 + 2)) {
LAB_c0636506:
      uVar13 = uVar13 & 0xffafffff;
      pbStack_3c = pbStack_3c + 1;
      goto LAB_c0636474;
    }
    uVar13 = uVar13 & 0xefffffff | 0x400000;
    puVar5 = puVar11 + 1;
    pbStack_3c = pbStack_3c + 1;
    goto LAB_c06364a6;
  }
  if ((uVar13 & 0x800000) == 0) {
LAB_c06363f2:
    iVar10 = 0;
    goto LAB_c06363f4;
  }
LAB_c0636518:
  if (pbVar15 == (byte *)0x0) {
    pbVar4 = pbStack_3c;
  }
  else {
    pbVar4 = pbVar15;
  }
  iVar10 = in4_pton(pbVar4,pbStack_3c + (param_2 - (int)pbVar15),puVar11,param_4,&pbStack_3c);
  if (iVar10 < 1) goto LAB_c06363f4;
  puVar5 = puVar11 + 1;
LAB_c063653e:
  if (puVar12 == (undefined4 *)0x0) {
    iVar10 = 1;
    *puStack_44 = uStack_38;
    puStack_44[1] = uStack_34;
    puStack_44[2] = uStack_30;
    puStack_44[3] = uStack_2c;
    goto LAB_c06363f4;
  }
  puVar11 = (undefined4 *)((int)puVar5 + -1);
  if (puVar11 < puVar12) {
    iVar14 = (int)puVar12 - (int)&uStack_38;
    iVar10 = 0xf;
    if (iVar14 < 0x10) goto LAB_c0636572;
LAB_c0636588:
    puVar7 = (undefined1 *)((int)puStack_44 + iVar10 + 1);
    puVar12 = puVar11;
    do {
      puVar5 = (undefined4 *)((int)puVar12 + -1);
      puVar7 = puVar7 + -1;
      *puVar7 = *(undefined1 *)puVar12;
      puVar12 = puVar5;
    } while (-1 < (int)((int)puVar5 + (iVar10 - (int)puVar11)));
  }
  else {
    puVar6 = puStack_44 + 4;
    puVar9 = puVar11;
    do {
      puVar8 = (undefined4 *)((int)puVar9 + -1);
      puVar6 = (undefined4 *)((int)puVar6 + -1);
      *(undefined1 *)puVar6 = *(undefined1 *)puVar9;
      puVar9 = puVar8;
    } while (puVar8 != (undefined4 *)((int)puVar12 + -1));
    iVar14 = (int)puVar12 - (int)&uStack_38;
    iVar10 = 0xf - ((int)puVar5 - (int)puVar12);
    puVar11 = (undefined4 *)((int)puVar11 + ((int)puVar12 - (int)puVar5));
    if (iVar14 <= iVar10) {
LAB_c0636572:
      puVar7 = (undefined1 *)(iVar10 + 1 + (int)puStack_44);
      do {
        iVar10 = iVar10 + -1;
        puVar7 = puVar7 + -1;
        *puVar7 = 0;
      } while (iVar14 <= iVar10);
    }
    if (-1 < iVar10) goto LAB_c0636588;
  }
  iVar10 = 1;
LAB_c06363f4:
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = pbStack_3c;
  }
  return iVar10;
}
