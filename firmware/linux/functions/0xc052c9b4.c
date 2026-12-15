// 功能：从用户空间复制数据到内核缓冲并计算校验和：配合异常表处理缺页，返回校验和及未复制字节数。
// 名称：csum_partial_copy_from_user
// 地址：0xc052c9b4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 csum_partial_copy_from_user(byte *param_1,byte *param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  uint *puVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint extraout_r2;
  uint extraout_r3;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  byte bVar14;
  bool bVar15;
  bool bVar16;
  byte bVar17;
  ulonglong uVar18;

  uVar18 = CONCAT44(param_2,param_1);
  bVar15 = 7 < param_3;
  if (!bVar15) {
    if (param_3 == 0) {
      return CONCAT44(param_2,param_4);
    }
    pbVar4 = param_2;
    if (((uint)param_2 & 1) != 0) {
      bVar14 = *param_1;
      param_1 = param_1 + 1;
      param_3 = param_3 - 1;
      uVar13 = param_4 + (uint)bVar14 * 0x100;
      bVar16 = CARRY4(param_4,(uint)bVar14 * 0x100);
      param_4 = param_4 + CONCAT11(bVar14,bVar15);
      *param_2 = bVar14;
      bVar15 = bVar16 || CARRY4(uVar13,(uint)bVar15);
      pbVar4 = param_2 + 1;
    }
    for (; (param_3 & 6) != 0; param_3 = param_3 - 2) {
      bVar14 = *param_1;
      uVar13 = (uint)bVar14;
      bVar17 = param_1[1];
      param_1 = param_1 + 2;
      bVar16 = CARRY4(param_4,uVar13) || CARRY4(param_4 + uVar13,(uint)bVar15);
      param_4 = param_4 + uVar13 + bVar15;
      pbVar3 = pbVar4 + 1;
      *pbVar4 = bVar14;
      bVar15 = CARRY4(param_4,(uint)bVar17 * 0x100) ||
               CARRY4(param_4 + (uint)bVar17 * 0x100,(uint)bVar16);
      param_4 = param_4 + CONCAT11(bVar17,bVar16);
      pbVar4 = pbVar4 + 2;
      *pbVar3 = bVar17;
    }
    bVar14 = bVar15;
    if ((param_3 & 1) != 0) {
      uVar13 = (uint)*param_1;
      bVar14 = CARRY4(param_4,uVar13) || CARRY4(param_4 + uVar13,(uint)bVar15);
      param_4 = param_4 + uVar13 + bVar15;
      *pbVar4 = *param_1;
    }
    goto LAB_c052ca7c;
  }
  bVar14 = 0;
  if (((uint)param_2 & 3) != 0) {
    uVar18 = FUN_c052c902();
    param_3 = extraout_r2;
    param_4 = extraout_r3;
  }
  puVar6 = (uint *)(uVar18 >> 0x20);
  if ((uVar18 & 3) == 0) {
    uVar13 = param_3 & 0xfffffff0;
    while( true ) {
      puVar1 = (uint *)(uVar18 >> 0x20);
      puVar6 = (uint *)uVar18;
      if (uVar13 == 0) break;
      uVar8 = *puVar6;
      uVar9 = puVar6[1];
      uVar10 = puVar6[2];
      uVar11 = puVar6[3];
      *puVar1 = uVar8;
      puVar1[1] = uVar9;
      puVar1[2] = uVar10;
      puVar1[3] = uVar11;
      uVar18 = CONCAT44(puVar1 + 4,puVar6 + 4);
      bVar15 = CARRY4(param_4,uVar8) || CARRY4(param_4 + uVar8,(uint)bVar14);
      uVar8 = param_4 + uVar8 + (uint)bVar14;
      bVar16 = CARRY4(uVar8,uVar9) || CARRY4(uVar8 + uVar9,(uint)bVar15);
      uVar8 = uVar8 + uVar9 + (uint)bVar15;
      bVar15 = CARRY4(uVar8,uVar10) || CARRY4(uVar8 + uVar10,(uint)bVar16);
      uVar8 = uVar8 + uVar10 + (uint)bVar16;
      bVar14 = CARRY4(uVar8,uVar11) || CARRY4(uVar8 + uVar11,(uint)bVar15);
      param_4 = uVar8 + uVar11 + (uint)bVar15;
      uVar13 = uVar13 - 0x10;
    }
    if ((param_3 & 0xc) != 0) {
      bVar17 = bVar14;
      if ((param_3 & 8) != 0) {
        uVar13 = *puVar6;
        uVar8 = puVar6[1];
        *puVar1 = uVar13;
        puVar1[1] = uVar8;
        uVar18 = CONCAT44(puVar1 + 2,puVar6 + 2);
        bVar15 = CARRY4(param_4,uVar13) || CARRY4(param_4 + uVar13,(uint)bVar14);
        uVar13 = param_4 + uVar13 + (uint)bVar14;
        bVar14 = CARRY4(uVar13,uVar8) || CARRY4(uVar13 + uVar8,(uint)bVar15);
        param_4 = uVar13 + uVar8 + (uint)bVar15;
        bVar17 = bVar14;
        if ((param_3 & 4) == 0) goto LAB_c052ca3e;
      }
      puVar6 = (uint *)(uVar18 >> 0x20);
      uVar13 = *(uint *)uVar18;
      uVar18 = CONCAT44(puVar6 + 1,(uint *)uVar18 + 1);
      *puVar6 = uVar13;
      bVar14 = CARRY4(param_4,uVar13) || CARRY4(param_4 + uVar13,(uint)bVar17);
      param_4 = param_4 + uVar13 + (uint)bVar17;
    }
LAB_c052ca3e:
    puVar6 = (uint *)(uVar18 >> 0x20);
    if ((param_3 & 3) == 0) goto LAB_c052ca7c;
    uVar9 = *(uint *)uVar18;
    bVar17 = bVar14;
    if ((param_3 & 2) != 0) {
      uVar8 = uVar9 * 0x10000;
      uVar13 = param_4 + uVar8;
      bVar15 = CARRY4(param_4,uVar8);
      param_4 = param_4 + uVar8 + bVar14;
      puVar5 = (undefined1 *)((int)puVar6 + 1);
      *(char *)puVar6 = (char)uVar9;
      puVar6 = (uint *)((int)puVar6 + 2);
      *puVar5 = (char)(uVar9 >> 8);
      uVar9 = uVar9 >> 0x10;
      bVar17 = bVar15 || CARRY4(uVar13,(uint)bVar14);
    }
  }
  else {
    param_4 = param_4 + bVar14;
    uVar8 = (uint)uVar18 & 3;
    puVar1 = (uint *)((uint)uVar18 & 0xfffffffc);
    uVar13 = *puVar1;
    puVar1 = puVar1 + 1;
    bVar14 = 1 < uVar8;
    if (uVar8 == 2) {
      bVar14 = false;
      for (uVar8 = param_3 & 0xfffffff0; uVar9 = uVar13 >> 0x10, uVar8 != 0; uVar8 = uVar8 - 0x10) {
        uVar10 = *puVar1;
        puVar7 = puVar1 + 1;
        puVar2 = puVar1 + 2;
        uVar13 = puVar1[3];
        puVar1 = puVar1 + 4;
        uVar9 = uVar9 | uVar10 << 0x10;
        uVar10 = uVar10 >> 0x10 | *puVar7 << 0x10;
        uVar11 = *puVar7 >> 0x10 | *puVar2 << 0x10;
        uVar12 = *puVar2 >> 0x10 | uVar13 << 0x10;
        *puVar6 = uVar9;
        puVar6[1] = uVar10;
        puVar6[2] = uVar11;
        puVar6[3] = uVar12;
        puVar6 = puVar6 + 4;
        bVar15 = CARRY4(param_4,uVar9) || CARRY4(param_4 + uVar9,(uint)bVar14);
        uVar9 = param_4 + uVar9 + (uint)bVar14;
        bVar16 = CARRY4(uVar9,uVar10) || CARRY4(uVar9 + uVar10,(uint)bVar15);
        uVar9 = uVar9 + uVar10 + (uint)bVar15;
        bVar15 = CARRY4(uVar9,uVar11) || CARRY4(uVar9 + uVar11,(uint)bVar16);
        uVar9 = uVar9 + uVar11 + (uint)bVar16;
        bVar14 = CARRY4(uVar9,uVar12) || CARRY4(uVar9 + uVar12,(uint)bVar15);
        param_4 = uVar9 + uVar12 + (uint)bVar15;
      }
      if ((param_3 & 0xc) != 0) {
        puVar7 = puVar6;
        bVar15 = (bool)bVar14;
        if ((param_3 & 8) != 0) {
          uVar13 = *puVar1;
          uVar10 = puVar1[1];
          puVar1 = puVar1 + 2;
          uVar9 = uVar9 | uVar13 << 0x10;
          uVar8 = uVar13 >> 0x10 | uVar10 << 0x10;
          *puVar6 = uVar9;
          puVar6[1] = uVar8;
          puVar6 = puVar6 + 2;
          bVar15 = CARRY4(param_4,uVar9) || CARRY4(param_4 + uVar9,(uint)bVar14);
          uVar13 = param_4 + uVar9 + (uint)bVar14;
          bVar14 = CARRY4(uVar13,uVar8) || CARRY4(uVar13 + uVar8,(uint)bVar15);
          param_4 = uVar13 + uVar8 + (uint)bVar15;
          uVar9 = uVar10 >> 0x10;
          puVar7 = puVar6;
          bVar15 = (bool)bVar14;
          if ((param_3 & 4) == 0) goto LAB_c052cc30;
        }
        uVar13 = *puVar1;
        puVar1 = puVar1 + 1;
        uVar9 = uVar9 | uVar13 << 0x10;
        puVar6 = puVar7 + 1;
        *puVar7 = uVar9;
        bVar14 = CARRY4(param_4,uVar9) || CARRY4(param_4 + uVar9,(uint)bVar15);
        param_4 = param_4 + uVar9 + (uint)bVar15;
        uVar9 = uVar13 >> 0x10;
      }
LAB_c052cc30:
      if ((param_3 & 3) == 0) goto LAB_c052ca7c;
      bVar17 = bVar14;
      if ((param_3 & 2) != 0) {
        bVar17 = CARRY4(param_4,uVar9) || CARRY4(param_4 + uVar9,(uint)bVar14);
        param_4 = param_4 + uVar9 + (uint)bVar14;
        puVar5 = (undefined1 *)((int)puVar6 + 1);
        *(char *)puVar6 = (char)uVar9;
        puVar6 = (uint *)((int)puVar6 + 2);
        *puVar5 = (char)(uVar9 >> 8);
        bVar14 = bVar17;
        if ((param_3 & 1) == 0) goto LAB_c052ca7c;
        uVar9 = (uint)(byte)*puVar1;
      }
    }
    else if (uVar8 < 3) {
      for (uVar8 = param_3 & 0xfffffff0; uVar9 = uVar13 >> 8, uVar8 != 0; uVar8 = uVar8 - 0x10) {
        uVar10 = *puVar1;
        puVar7 = puVar1 + 1;
        puVar2 = puVar1 + 2;
        uVar13 = puVar1[3];
        puVar1 = puVar1 + 4;
        uVar9 = uVar9 | uVar10 << 0x18;
        uVar10 = uVar10 >> 8 | *puVar7 << 0x18;
        uVar11 = *puVar7 >> 8 | *puVar2 << 0x18;
        uVar12 = *puVar2 >> 8 | uVar13 << 0x18;
        *puVar6 = uVar9;
        puVar6[1] = uVar10;
        puVar6[2] = uVar11;
        puVar6[3] = uVar12;
        puVar6 = puVar6 + 4;
        bVar15 = CARRY4(param_4,uVar9) || CARRY4(param_4 + uVar9,(uint)bVar14);
        uVar9 = param_4 + uVar9 + (uint)bVar14;
        bVar16 = CARRY4(uVar9,uVar10) || CARRY4(uVar9 + uVar10,(uint)bVar15);
        uVar9 = uVar9 + uVar10 + (uint)bVar15;
        bVar15 = CARRY4(uVar9,uVar11) || CARRY4(uVar9 + uVar11,(uint)bVar16);
        uVar9 = uVar9 + uVar11 + (uint)bVar16;
        bVar14 = CARRY4(uVar9,uVar12) || CARRY4(uVar9 + uVar12,(uint)bVar15);
        param_4 = uVar9 + uVar12 + (uint)bVar15;
      }
      if ((param_3 & 0xc) != 0) {
        puVar7 = puVar6;
        bVar15 = (bool)bVar14;
        if ((param_3 & 8) != 0) {
          uVar13 = *puVar1;
          uVar10 = puVar1[1];
          puVar1 = puVar1 + 2;
          uVar9 = uVar9 | uVar13 << 0x18;
          uVar8 = uVar13 >> 8 | uVar10 << 0x18;
          *puVar6 = uVar9;
          puVar6[1] = uVar8;
          puVar6 = puVar6 + 2;
          bVar15 = CARRY4(param_4,uVar9) || CARRY4(param_4 + uVar9,(uint)bVar14);
          uVar13 = param_4 + uVar9 + (uint)bVar14;
          bVar14 = CARRY4(uVar13,uVar8) || CARRY4(uVar13 + uVar8,(uint)bVar15);
          param_4 = uVar13 + uVar8 + (uint)bVar15;
          uVar9 = uVar10 >> 8;
          puVar7 = puVar6;
          bVar15 = (bool)bVar14;
          if ((param_3 & 4) == 0) goto LAB_c052cb5a;
        }
        uVar13 = *puVar1;
        uVar9 = uVar9 | uVar13 << 0x18;
        puVar6 = puVar7 + 1;
        *puVar7 = uVar9;
        bVar14 = CARRY4(param_4,uVar9) || CARRY4(param_4 + uVar9,(uint)bVar15);
        param_4 = param_4 + uVar9 + (uint)bVar15;
        uVar9 = uVar13 >> 8;
      }
LAB_c052cb5a:
      if ((param_3 & 3) == 0) goto LAB_c052ca7c;
      bVar17 = bVar14;
      if ((param_3 & 2) != 0) {
        uVar8 = uVar9 * 0x10000;
        uVar13 = param_4 + uVar8;
        bVar15 = CARRY4(param_4,uVar8);
        param_4 = param_4 + uVar8 + bVar14;
        puVar5 = (undefined1 *)((int)puVar6 + 1);
        *(char *)puVar6 = (char)uVar9;
        puVar6 = (uint *)((int)puVar6 + 2);
        *puVar5 = (char)(uVar9 >> 8);
        uVar9 = uVar9 >> 0x10;
        bVar17 = bVar15 || CARRY4(uVar13,(uint)bVar14);
      }
    }
    else {
      bVar14 = false;
      for (uVar8 = param_3 & 0xfffffff0; uVar9 = uVar13 >> 0x18, uVar8 != 0; uVar8 = uVar8 - 0x10) {
        uVar10 = *puVar1;
        puVar7 = puVar1 + 1;
        puVar2 = puVar1 + 2;
        uVar13 = puVar1[3];
        puVar1 = puVar1 + 4;
        uVar9 = uVar9 | uVar10 << 8;
        uVar10 = uVar10 >> 0x18 | *puVar7 << 8;
        uVar11 = *puVar7 >> 0x18 | *puVar2 << 8;
        uVar12 = *puVar2 >> 0x18 | uVar13 << 8;
        *puVar6 = uVar9;
        puVar6[1] = uVar10;
        puVar6[2] = uVar11;
        puVar6[3] = uVar12;
        puVar6 = puVar6 + 4;
        bVar15 = CARRY4(param_4,uVar9) || CARRY4(param_4 + uVar9,(uint)bVar14);
        uVar9 = param_4 + uVar9 + (uint)bVar14;
        bVar16 = CARRY4(uVar9,uVar10) || CARRY4(uVar9 + uVar10,(uint)bVar15);
        uVar9 = uVar9 + uVar10 + (uint)bVar15;
        bVar15 = CARRY4(uVar9,uVar11) || CARRY4(uVar9 + uVar11,(uint)bVar16);
        uVar9 = uVar9 + uVar11 + (uint)bVar16;
        bVar14 = CARRY4(uVar9,uVar12) || CARRY4(uVar9 + uVar12,(uint)bVar15);
        param_4 = uVar9 + uVar12 + (uint)bVar15;
      }
      if ((param_3 & 0xc) != 0) {
        puVar7 = puVar6;
        bVar15 = (bool)bVar14;
        if ((param_3 & 8) != 0) {
          uVar13 = *puVar1;
          uVar10 = puVar1[1];
          puVar1 = puVar1 + 2;
          uVar9 = uVar9 | uVar13 << 8;
          uVar8 = uVar13 >> 0x18 | uVar10 << 8;
          *puVar6 = uVar9;
          puVar6[1] = uVar8;
          puVar6 = puVar6 + 2;
          bVar15 = CARRY4(param_4,uVar9) || CARRY4(param_4 + uVar9,(uint)bVar14);
          uVar13 = param_4 + uVar9 + (uint)bVar14;
          bVar14 = CARRY4(uVar13,uVar8) || CARRY4(uVar13 + uVar8,(uint)bVar15);
          param_4 = uVar13 + uVar8 + (uint)bVar15;
          uVar9 = uVar10 >> 0x18;
          puVar7 = puVar6;
          bVar15 = (bool)bVar14;
          if ((param_3 & 4) == 0) goto LAB_c052cd12;
        }
        uVar13 = *puVar1;
        puVar1 = puVar1 + 1;
        uVar9 = uVar9 | uVar13 << 8;
        puVar6 = puVar7 + 1;
        *puVar7 = uVar9;
        bVar14 = CARRY4(param_4,uVar9) || CARRY4(param_4 + uVar9,(uint)bVar15);
        param_4 = param_4 + uVar9 + (uint)bVar15;
        uVar9 = uVar13 >> 0x18;
      }
LAB_c052cd12:
      if ((param_3 & 3) == 0) goto LAB_c052ca7c;
      bVar17 = bVar14;
      if ((param_3 & 2) != 0) {
        puVar5 = (undefined1 *)((int)puVar6 + 1);
        *(char *)puVar6 = (char)uVar9;
        bVar15 = CARRY4(param_4,uVar9) || CARRY4(param_4 + uVar9,(uint)bVar14);
        uVar8 = param_4 + uVar9 + (uint)bVar14;
        uVar9 = *puVar1;
        puVar6 = (uint *)((int)puVar6 + 2);
        *puVar5 = (char)uVar9;
        uVar13 = uVar9 * 0x1000000;
        param_4 = uVar8 + uVar13 + bVar15;
        uVar9 = uVar9 >> 8;
        bVar17 = CARRY4(uVar8,uVar13) || CARRY4(uVar8 + uVar13,(uint)bVar15);
      }
    }
  }
  bVar14 = bVar17;
  if ((param_3 & 1) != 0) {
    *(char *)puVar6 = (char)uVar9;
    uVar9 = uVar9 & 0xff;
    uVar13 = param_4 + uVar9;
    bVar15 = CARRY4(param_4,uVar9);
    param_4 = param_4 + uVar9 + bVar17;
    bVar14 = bVar15 || CARRY4(uVar13,(uint)bVar17);
  }
LAB_c052ca7c:
  param_4 = param_4 + bVar14;
  if (((uint)param_2 & 1) != 0) {
    param_4 = param_4 >> 8 | param_4 * 0x1000000;
  }
  return CONCAT44(param_2,param_4);
}
