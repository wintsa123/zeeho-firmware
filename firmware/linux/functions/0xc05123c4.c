// 功能：Jitterentropy 内存拷贝：按 64 位块和字节混合方式把源缓冲复制到目标缓冲，避免调用普通库函数同时处理对齐与尾部。
// 名称：jent_memcpy
// 地址：0xc05123c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void * jent_memcpy(void *__dest,void *__src,size_t __n)

{
  bool bVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  uint in_r3;
  byte bVar11;
  uint unaff_r4;
  uint uVar12;
  uint unaff_r5;
  uint uVar13;
  uint unaff_r6;
  uint uVar14;
  uint unaff_r7;
  uint uVar15;
  uint unaff_r8;
  uint uVar16;
  uint uVar17;
  byte bVar18;
  uint in_r12;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  bool bVar22;

  uVar8 = __n - 4;
  puVar3 = __dest;
  uVar9 = uVar8;
  if (3 < (int)__n) {
    HintPreloadData(__src);
    if (((uint)__dest & 3) != 0) {
      in_r12 = 4 - ((uint)__dest & 3);
      pbVar5 = __src;
      if (2 < (int)in_r12) {
        pbVar5 = (byte *)((int)__src + 1);
        in_r3 = (uint)*(byte *)__src;
      }
      pbVar6 = pbVar5;
      if (1 < (int)in_r12) {
        pbVar6 = pbVar5 + 1;
        unaff_r4 = (uint)*pbVar5;
      }
      __src = pbVar6 + 1;
      bVar10 = *pbVar6;
      pbVar5 = __dest;
      if (2 < (int)in_r12) {
        pbVar5 = (byte *)((int)__dest + 1);
        *(char *)__dest = (char)in_r3;
      }
      pbVar6 = pbVar5;
      if (1 < (int)in_r12) {
        pbVar6 = pbVar5 + 1;
        *pbVar5 = (byte)unaff_r4;
      }
      uVar9 = uVar8 - in_r12;
      puVar3 = (uint *)(pbVar6 + 1);
      *pbVar6 = bVar10;
      bVar1 = (int)uVar8 < (int)in_r12;
      uVar8 = uVar9;
      if (bVar1) goto LAB_c052d938;
    }
    uVar9 = (uint)__src & 3;
    if (uVar9 == 0) {
      uVar9 = uVar8 - 0x1c;
      if (0x1b < (int)uVar8) {
        HintPreloadData(__src);
        uVar9 = uVar8 - 0x7c;
        HintPreloadData((uint *)((int)__src + 0x1c));
        uVar21 = uVar9;
        if ((int)(uVar8 - 0x1c) < 0x60) goto LAB_c052d8d0;
        HintPreloadData((uint *)((int)__src + 0x3c));
        HintPreloadData((uint *)((int)__src + 0x5c));
        do {
          HintPreloadData((uint *)((int)__src + 0x7c));
          uVar21 = uVar9;
LAB_c052d8d0:
          while( true ) {
            in_r3 = *(uint *)__src;
            unaff_r4 = *(uint *)((int)__src + 4);
            unaff_r5 = *(uint *)((int)__src + 8);
            unaff_r6 = *(uint *)((int)__src + 0xc);
            unaff_r7 = *(uint *)((int)__src + 0x10);
            unaff_r8 = *(uint *)((int)__src + 0x14);
            uVar8 = *(uint *)((int)__src + 0x18);
            uVar20 = *(uint *)((int)__src + 0x1c);
            __src = (void *)((int)__src + 0x20);
            uVar9 = uVar21 - 0x20;
            *puVar3 = in_r3;
            puVar3[1] = unaff_r4;
            puVar3[2] = unaff_r5;
            puVar3[3] = unaff_r6;
            puVar3[4] = unaff_r7;
            puVar3[5] = unaff_r8;
            puVar3[6] = uVar8;
            puVar3[7] = uVar20;
            puVar3 = puVar3 + 8;
            if (0x1f < (int)uVar21) break;
            uVar21 = uVar9;
            if ((int)uVar9 < -0x60) goto LAB_c052d8e2;
          }
        } while( true );
      }
LAB_c052d8e2:
      uVar8 = uVar9 & 0x1c;
      in_r12 = 0x20 - uVar8;
      puVar4 = __src;
      puVar2 = __src;
      switch(uVar8) {
      case 0x1c:
        puVar2 = (uint *)((int)__src + 4);
        in_r3 = *(uint *)__src;
      case 0x18:
        puVar4 = puVar2 + 1;
        unaff_r4 = *puVar2;
      case 0x14:
        __src = puVar4 + 1;
        unaff_r5 = *puVar4;
      case 0x10:
        puVar4 = (uint *)((int)__src + 4);
        unaff_r6 = *(uint *)__src;
      case 0xc:
        __src = puVar4 + 1;
        unaff_r7 = *puVar4;
      case 8:
        puVar4 = (uint *)((int)__src + 4);
        unaff_r8 = *(uint *)__src;
      case 4:
        __src = puVar4 + 1;
        uVar21 = *puVar4;
        puVar4 = puVar3;
        puVar2 = puVar3;
        switch(uVar8) {
        case 0x1c:
          puVar2 = puVar3 + 1;
          *puVar3 = in_r3;
        case 0x18:
          puVar4 = puVar2 + 1;
          *puVar2 = unaff_r4;
        case 0x14:
          puVar3 = puVar4 + 1;
          *puVar4 = unaff_r5;
        case 0x10:
          puVar4 = puVar3 + 1;
          *puVar3 = unaff_r6;
        case 0xc:
          puVar3 = puVar4 + 1;
          *puVar4 = unaff_r7;
        case 8:
          puVar4 = puVar3 + 1;
          *puVar3 = unaff_r8;
        case 4:
          puVar3 = puVar4 + 1;
          *puVar4 = uVar21;
        }
      default:
      }
    }
    else {
      puVar4 = (uint *)((uint)__src & 0xfffffffc);
      puVar2 = puVar4 + 1;
      uVar21 = *puVar4;
      if (uVar9 == 2) {
        uVar9 = uVar8 - 0x1c;
        if (0x1b < (int)uVar8) {
          HintPreloadData(puVar2);
          uVar9 = uVar8 - 0x7c;
          HintPreloadData(puVar4 + 8);
          uVar20 = uVar9;
          if ((int)(uVar8 - 0x1c) < 0x60) goto LAB_c052da5e;
          HintPreloadData(puVar4 + 0x10);
          HintPreloadData(puVar4 + 0x18);
          do {
            HintPreloadData(puVar2 + 0x1f);
            uVar20 = uVar9;
LAB_c052da5e:
            while( true ) {
              uVar12 = *puVar2;
              uVar13 = puVar2[1];
              uVar14 = puVar2[2];
              uVar15 = puVar2[3];
              uVar8 = uVar21 >> 0x10;
              uVar9 = uVar20 - 0x20;
              uVar16 = puVar2[4];
              uVar17 = puVar2[5];
              uVar19 = puVar2[6];
              uVar21 = puVar2[7];
              puVar2 = puVar2 + 8;
              in_r3 = uVar8 | uVar12 << 0x10;
              unaff_r4 = uVar12 >> 0x10 | uVar13 << 0x10;
              *puVar3 = in_r3;
              puVar3[1] = unaff_r4;
              puVar3[2] = uVar13 >> 0x10 | uVar14 << 0x10;
              puVar3[3] = uVar14 >> 0x10 | uVar15 << 0x10;
              puVar3[4] = uVar15 >> 0x10 | uVar16 << 0x10;
              puVar3[5] = uVar16 >> 0x10 | uVar17 << 0x10;
              puVar3[6] = uVar17 >> 0x10 | uVar19 << 0x10;
              puVar3[7] = uVar19 >> 0x10 | uVar21 << 0x10;
              puVar3 = puVar3 + 8;
              if (0x1f < (int)uVar20) break;
              uVar20 = uVar9;
              if ((int)uVar9 < -0x60) goto LAB_c052dab6;
            }
          } while( true );
        }
LAB_c052dab6:
        in_r12 = 0;
        puVar4 = puVar3;
        puVar7 = puVar2;
        uVar8 = uVar9 & 0x1c;
        if ((uVar9 & 0x1c) != 0) {
          do {
            uVar20 = uVar21 >> 0x10;
            puVar2 = puVar7 + 1;
            uVar21 = *puVar7;
            in_r12 = uVar8 - 4;
            in_r3 = uVar20 | uVar21 << 0x10;
            puVar3 = puVar4 + 1;
            *puVar4 = in_r3;
            bVar1 = 3 < (int)uVar8;
            puVar4 = puVar3;
            puVar7 = puVar2;
            uVar8 = in_r12;
          } while (in_r12 != 0 && bVar1);
        }
        __src = (void *)((int)puVar2 + -2);
      }
      else if (uVar9 < 3) {
        uVar9 = uVar8 - 0x1c;
        if (0x1b < (int)uVar8) {
          HintPreloadData(puVar2);
          uVar9 = uVar8 - 0x7c;
          HintPreloadData(puVar4 + 8);
          uVar20 = uVar9;
          if ((int)(uVar8 - 0x1c) < 0x60) goto LAB_c052d9c4;
          HintPreloadData(puVar4 + 0x10);
          HintPreloadData(puVar4 + 0x18);
          do {
            HintPreloadData(puVar2 + 0x1f);
            uVar20 = uVar9;
LAB_c052d9c4:
            while( true ) {
              uVar12 = *puVar2;
              uVar13 = puVar2[1];
              uVar14 = puVar2[2];
              uVar15 = puVar2[3];
              uVar8 = uVar21 >> 8;
              uVar9 = uVar20 - 0x20;
              uVar16 = puVar2[4];
              uVar17 = puVar2[5];
              uVar19 = puVar2[6];
              uVar21 = puVar2[7];
              puVar2 = puVar2 + 8;
              in_r3 = uVar8 | uVar12 << 0x18;
              unaff_r4 = uVar12 >> 8 | uVar13 << 0x18;
              *puVar3 = in_r3;
              puVar3[1] = unaff_r4;
              puVar3[2] = uVar13 >> 8 | uVar14 << 0x18;
              puVar3[3] = uVar14 >> 8 | uVar15 << 0x18;
              puVar3[4] = uVar15 >> 8 | uVar16 << 0x18;
              puVar3[5] = uVar16 >> 8 | uVar17 << 0x18;
              puVar3[6] = uVar17 >> 8 | uVar19 << 0x18;
              puVar3[7] = uVar19 >> 8 | uVar21 << 0x18;
              puVar3 = puVar3 + 8;
              if (0x1f < (int)uVar20) break;
              uVar20 = uVar9;
              if ((int)uVar9 < -0x60) goto LAB_c052da1c;
            }
          } while( true );
        }
LAB_c052da1c:
        in_r12 = 0;
        puVar4 = puVar3;
        puVar7 = puVar2;
        uVar8 = uVar9 & 0x1c;
        if ((uVar9 & 0x1c) != 0) {
          do {
            uVar20 = uVar21 >> 8;
            puVar2 = puVar7 + 1;
            uVar21 = *puVar7;
            in_r12 = uVar8 - 4;
            in_r3 = uVar20 | uVar21 << 0x18;
            puVar3 = puVar4 + 1;
            *puVar4 = in_r3;
            bVar1 = 3 < (int)uVar8;
            puVar4 = puVar3;
            puVar7 = puVar2;
            uVar8 = in_r12;
          } while (in_r12 != 0 && bVar1);
        }
        __src = (void *)((int)puVar2 + -3);
      }
      else {
        uVar9 = uVar8 - 0x1c;
        if (0x1b < (int)uVar8) {
          HintPreloadData(puVar2);
          uVar9 = uVar8 - 0x7c;
          HintPreloadData(puVar4 + 8);
          uVar20 = uVar9;
          if ((int)(uVar8 - 0x1c) < 0x60) goto LAB_c052daf8;
          HintPreloadData(puVar4 + 0x10);
          HintPreloadData(puVar4 + 0x18);
          do {
            HintPreloadData(puVar2 + 0x1f);
            uVar20 = uVar9;
LAB_c052daf8:
            while( true ) {
              uVar12 = *puVar2;
              uVar13 = puVar2[1];
              uVar14 = puVar2[2];
              uVar15 = puVar2[3];
              uVar8 = uVar21 >> 0x18;
              uVar9 = uVar20 - 0x20;
              uVar16 = puVar2[4];
              uVar17 = puVar2[5];
              uVar19 = puVar2[6];
              uVar21 = puVar2[7];
              puVar2 = puVar2 + 8;
              in_r3 = uVar8 | uVar12 << 8;
              unaff_r4 = uVar12 >> 0x18 | uVar13 << 8;
              *puVar3 = in_r3;
              puVar3[1] = unaff_r4;
              puVar3[2] = uVar13 >> 0x18 | uVar14 << 8;
              puVar3[3] = uVar14 >> 0x18 | uVar15 << 8;
              puVar3[4] = uVar15 >> 0x18 | uVar16 << 8;
              puVar3[5] = uVar16 >> 0x18 | uVar17 << 8;
              puVar3[6] = uVar17 >> 0x18 | uVar19 << 8;
              puVar3[7] = uVar19 >> 0x18 | uVar21 << 8;
              puVar3 = puVar3 + 8;
              if (0x1f < (int)uVar20) break;
              uVar20 = uVar9;
              if ((int)uVar9 < -0x60) goto LAB_c052db50;
            }
          } while( true );
        }
LAB_c052db50:
        in_r12 = 0;
        puVar4 = puVar3;
        puVar7 = puVar2;
        uVar8 = uVar9 & 0x1c;
        if ((uVar9 & 0x1c) != 0) {
          do {
            uVar20 = uVar21 >> 0x18;
            puVar2 = puVar7 + 1;
            uVar21 = *puVar7;
            in_r12 = uVar8 - 4;
            in_r3 = uVar20 | uVar21 << 8;
            puVar3 = puVar4 + 1;
            *puVar4 = in_r3;
            bVar1 = 3 < (int)uVar8;
            puVar4 = puVar3;
            puVar7 = puVar2;
            uVar8 = in_r12;
          } while (in_r12 != 0 && bVar1);
        }
        __src = (void *)((int)puVar2 + -1);
      }
    }
  }
LAB_c052d938:
  bVar18 = (byte)in_r12;
  bVar11 = (byte)unaff_r4;
  bVar10 = (byte)in_r3;
  bVar1 = (uVar9 & 2) != 0;
  bVar22 = (uVar9 & 1) != 0;
  puVar4 = __src;
  if (bVar22) {
    puVar4 = (uint *)((int)__src + 1);
    bVar10 = (byte)*(uint *)__src;
  }
  if (bVar1) {
    bVar11 = (byte)*puVar4;
    bVar18 = *(byte *)((int)puVar4 + 1);
  }
  puVar4 = puVar3;
  if (bVar22) {
    puVar4 = (uint *)((int)puVar3 + 1);
    *(byte *)puVar3 = bVar10;
  }
  if (bVar1) {
    *(byte *)puVar4 = bVar11;
    *(byte *)((int)puVar4 + 1) = bVar18;
  }
  return __dest;
}
