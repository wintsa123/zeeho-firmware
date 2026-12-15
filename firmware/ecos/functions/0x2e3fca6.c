// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e37286，操作全局量 LAB_ram_02e3fe1e、LAB_ram_02e3fe14，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e3fca6
// 地址：0x2e3fca6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e3fca6(void)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  undefined1 uVar15;
  undefined2 uVar16;
  uint *puVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  int unaff_gp;

  if ((*(char *)(unaff_gp + 0x204f1) == '\x01') && ((*(byte *)(unaff_gp + 0xf03) & 3) == 0)) {
    *(byte *)(unaff_gp + 0x204f1) = *(byte *)(unaff_gp + 0xf03) & 3;
    FUN_ram_02e37286(unaff_gp + 0x2021c);
  }
  if (*(char *)(unaff_gp + 0xeec) == '\0') {
    return;
  }
  *(undefined1 *)(unaff_gp + 0xeec) = 0;
  uVar18 = *(uint *)(unaff_gp + 0xec0);
  bVar1 = *(byte *)(unaff_gp + 0xeac);
  uVar15 = *(undefined1 *)
            (unaff_gp + -0x1ecec +
            ((uVar18 & 3) << 2 | (*(uint *)(unaff_gp + 0xebc) & 3) << 4 | bVar1 & 1));
  *(undefined1 *)(unaff_gp + 0xf3c) = uVar15;
  *(undefined1 *)(unaff_gp + 0xecc) = uVar15;
  *(byte *)(unaff_gp + 0xecd) = bVar1;
  *(uint *)(unaff_gp + 0xed8) = uVar18;
  *(byte *)(unaff_gp + 0xecf) = bVar1;
  *(uint *)(unaff_gp + 0xedc) = uVar18;
  *(undefined1 *)(unaff_gp + 0xed0) = 1;
  if (uVar18 == 0) {
    cVar2 = *(char *)(unaff_gp + 0xee0);
    if (cVar2 == '\x03') {
      *(undefined1 *)(unaff_gp + 0xece) = 1;
    }
    else {
      *(undefined1 *)(unaff_gp + 0xece) = 0;
    }
    *(undefined1 *)(unaff_gp + 0xefe) = 1;
    *(undefined1 *)(unaff_gp + 0xee2) = 3;
    *(undefined1 *)(unaff_gp + 0xee3) = 5;
    *(undefined1 *)(unaff_gp + 0xee5) = 0;
    *(undefined1 *)(unaff_gp + 0xee6) = 0;
    if (cVar2 == '\x02') {
      *(undefined1 *)(unaff_gp + 0xee7) = 2;
    }
    else if (cVar2 == '\x04') {
      *(undefined1 *)(unaff_gp + 0xee7) = 3;
    }
    else {
      *(undefined1 *)(unaff_gp + 0xee7) = 0;
    }
    if ((*(char *)(unaff_gp + 0xef5) == '\0') && (cVar2 != '\x01')) {
      uVar15 = 1;
    }
    else {
      uVar15 = 0;
    }
    *(undefined1 *)(unaff_gp + 0xee4) = uVar15;
    *(undefined2 *)(unaff_gp + 0xf18) = 0x11;
    *(undefined **)(unaff_gp + 0xf1a) = &tlb_data;
    uVar16 = 0x23;
  }
  else {
    uVar15 = 3;
    if (*(char *)(unaff_gp + 0xee1) != '\b') {
      uVar15 = 2;
    }
    *(undefined1 *)(unaff_gp + 0xece) = uVar15;
    *(undefined1 *)(unaff_gp + 0xefe) = 0;
    *(undefined1 *)(unaff_gp + 0xee2) = 4;
    *(undefined1 *)(unaff_gp + 0xee3) = 6;
    *(undefined1 *)(unaff_gp + 0xee7) = 0;
    if (*(char *)(unaff_gp + 0xee1) == '\a') {
      *(undefined1 *)(unaff_gp + 0xee4) = 1;
      *(undefined1 *)(unaff_gp + 0xee5) = 0;
      *(undefined1 *)(unaff_gp + 0xee6) = 0;
    }
    else {
      *(undefined1 *)(unaff_gp + 0xee4) = 0;
      *(undefined1 *)(unaff_gp + 0xee5) = 1;
      *(undefined1 *)(unaff_gp + 0xee6) = 1;
    }
    *(undefined2 *)(unaff_gp + 0xf18) = 0x17;
    *(undefined2 *)(unaff_gp + 0xf1a) = 0x150;
    uVar16 = 0x2b;
  }
  *(undefined2 *)(unaff_gp + 0xf1c) = uVar16;
  uVar18 = (uint)*(byte *)(unaff_gp + 0xef0);
  puVar17 = *(uint **)(unaff_gp + 0xf40);
  if (*(char *)(unaff_gp + 0xef4) == '\0') {
    if (uVar18 != 0) {
      if (*(char *)(unaff_gp + 0xef1) != '\0') {
        uVar19 = 0xff00;
        goto LAB_ram_02e3fe1e;
      }
      goto LAB_ram_02e3fe14;
    }
    if (*(char *)(unaff_gp + 0xef1) != '\0') {
      uVar19 = 0xff10;
      goto LAB_ram_02e3fe1e;
    }
  }
  else if (uVar18 != 0) {
LAB_ram_02e3fe14:
    uVar19 = 0xec00;
    goto LAB_ram_02e3fe1e;
  }
  uVar19 = 0xec10;
LAB_ram_02e3fe1e:
  puVar17[0x4d] = uVar19;
  puVar17[0x4e] = 0xf010;
  if (*(char *)(unaff_gp + 0xef2) == '\0') {
    puVar17[0x4e] = 0xff00;
  }
  bVar1 = *(byte *)(unaff_gp + 0xee2);
  bVar3 = *(byte *)(unaff_gp + 0xefa);
  uVar22 = 0;
  bVar4 = *(byte *)(unaff_gp + 0xee5);
  uVar19 = (uint)*(byte *)(unaff_gp + 0xee4) << 0xb;
  bVar5 = *(byte *)(unaff_gp + 0xee3);
  bVar6 = *(byte *)(unaff_gp + 0xef6);
  bVar7 = *(byte *)(unaff_gp + 0xef7);
  bVar8 = *(byte *)(unaff_gp + 0xef9);
  bVar9 = *(byte *)(unaff_gp + 0xef8);
  bVar10 = *(byte *)(unaff_gp + 0xee6);
  bVar11 = *(byte *)(unaff_gp + 0xeed);
  if (*(char *)(unaff_gp + 0xefe) == '\0') {
    uVar22 = 0x4000;
  }
  bVar12 = *(byte *)(unaff_gp + 0xee7);
  if (*(char *)(unaff_gp + 0xecd) == '\0') {
    uVar20 = 0;
    uVar21 = 0;
  }
  else {
    uVar21 = 0x400;
    uVar20 = 0x200;
  }
  bVar13 = *(byte *)(unaff_gp + 0xed0);
  bVar14 = *(byte *)(unaff_gp + 0xeff);
  *puVar17 = (uint)*(byte *)(unaff_gp + 0xee8) | *puVar17 & 0xffff0570 | 0x1080 |
             (uint)*(byte *)(unaff_gp + 0xed2) << 1 | (uint)*(byte *)(unaff_gp + 0xece) << 0xe |
             (uint)*(byte *)(unaff_gp + 0xeee) << 9 | uVar19 | (uint)bVar4 << 0xd;
  puVar17[1] = (uint)bVar1 << 10 | (uint)bVar5 << 0xd | puVar17[1] & 0xffff03ff;
  puVar17[3] = puVar17[3] & 0xffff0dff | 0x2200;
  puVar17[4] = (uint)bVar3 << 3 | (uint)bVar6 << 6 | (uint)bVar7 | (uint)bVar8 << 2 |
               (uint)bVar9 << 1 | puVar17[4] & 0xffffdfb0;
  puVar17[0x40] =
       uVar19 | (uint)bVar4 << 6 | (uint)bVar10 << 7 | (uint)bVar11 << 10 |
       puVar17[0x40] & 0xfffff33f;
  puVar17[0x4a] = puVar17[0x4a] & 0xffff2fff | (uint)bVar12 << 0xe | (uVar18 ^ 1) << 0xc;
  puVar17[0x4b] = uVar22 | puVar17[0x4b];
  puVar17[0x4c] = uVar21 | uVar20 | puVar17[0x4c] & 0xfffff1ff | (uint)bVar14 | (uint)bVar13 << 0xb;
  bVar1 = *(byte *)(unaff_gp + 0xefc);
  puVar17[0x47] = (uint)*(ushort *)(unaff_gp + 0xf18);
  puVar17[0x48] = (uint)*(ushort *)(unaff_gp + 0xf1a);
  puVar17[0x49] = (uint)*(ushort *)(unaff_gp + 0xf1c);
  puVar17[0x3c] = puVar17[0x3c] & 0xfffffffb | (uint)bVar1 << 2;
  if ((puVar17[4] & 0x2000) != 0) {
    puVar17[4] = puVar17[4] & 0xffffdfff;
  }
  return;
}
