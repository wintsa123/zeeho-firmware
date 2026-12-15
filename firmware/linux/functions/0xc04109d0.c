// 功能：模块 ELF 重定位：按 Ela 表遍历重定位项，支持 ARM_ABS32/REL32、Thumb/ARM 跳转、MOVW/MOVT、TLS 等重定位类型并做范围检查
// 名称：apply_relocate
// 地址：0xc04109d0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 apply_relocate(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;

  iVar8 = param_4 * 0x28 + param_1;
  iVar6 = param_3 * 0x28 + param_1;
  uVar14 = *(uint *)(iVar8 + 0x14);
  puVar9 = *(uint **)(iVar8 + 0xc);
  param_1 = *(int *)(iVar8 + 0x1c) * 0x28 + param_1;
  if (uVar14 >> 3 != 0) {
    uVar7 = 0;
    do {
      uVar5 = puVar9[1];
      if (*(uint *)(iVar6 + 0x14) >> 4 < uVar5 >> 8) {
        printk(&DAT_c0748ecc,param_5 + 0xc,param_4);
        return 0xfffffff8;
      }
      iVar10 = (uVar5 >> 8) * 0x10;
      iVar11 = *(int *)(param_1 + 0x14);
      uVar4 = *puVar9;
      iVar16 = *(int *)(iVar6 + 0xc);
      iVar12 = iVar10 + iVar16;
      iVar10 = *(int *)(iVar10 + iVar16) + param_2;
      if (iVar11 - 4U < uVar4) {
        printk(&DAT_c0748f04,param_5 + 0xc,param_4,uVar7,iVar10,uVar4,iVar11);
        return 0xfffffff8;
      }
      iVar11 = *(int *)(param_1 + 0xc);
      uVar5 = uVar5 & 0xff;
      iVar16 = uVar4 + iVar11;
      switch(uVar5) {
      case 0:
        break;
      case 1:
      case 0x1c:
      case 0x1d:
        uVar14 = *(uint *)(iVar12 + 4);
        if ((uVar14 & 3) != 0) {
          printk(&DAT_c0748f58,param_5 + 0xc,param_4,uVar7,iVar10);
          return 0xfffffff8;
        }
        uVar15 = *(uint *)(uVar4 + iVar11);
        iVar12 = (uVar15 & 0xffffff) * 4;
        if ((int)(uVar15 << 8) < 0) {
          iVar12 = iVar12 + -0x4000000;
        }
        uVar13 = (uVar14 - iVar16) + iVar12;
        if (0x3fffffe < uVar13 + 0x1ffffff) {
LAB_c0410d7c:
          printk(&DAT_c0748fac,param_5 + 0xc,param_4,uVar7,iVar10,uVar5,iVar16,uVar14);
          return 0xfffffff8;
        }
        *(uint *)(uVar4 + iVar11) = uVar15 & 0xff000000 | (uVar13 & 0x3ffffff) >> 2;
        uVar14 = *(uint *)(iVar8 + 0x14);
        break;
      case 2:
      case 0x26:
        *(int *)(uVar4 + iVar11) = *(int *)(uVar4 + iVar11) + *(int *)(iVar12 + 4);
        uVar14 = *(uint *)(iVar8 + 0x14);
        break;
      default:
        printk(&DAT_c0749050,param_5 + 0xc,uVar5);
        return 0xfffffff8;
      case 10:
      case 0x1e:
        uVar14 = *(uint *)(iVar12 + 4);
        if (((*(byte *)(iVar12 + 0xc) & 0xf) == 2) && (-1 < (int)(uVar14 << 0x1f))) {
          printk(&DAT_c0748ffc,param_5 + 0xc,param_4,uVar7,iVar10);
          return 0xfffffff8;
        }
        uVar2 = *(ushort *)(uVar4 + iVar11);
        uVar1 = *(ushort *)(iVar16 + 2);
        uVar3 = uVar2 >> 10;
        if (((uVar3 ^ uVar1 >> 0xd) & 1) == 0) {
          uVar15 = 0x800000;
        }
        else {
          uVar15 = 0;
        }
        if (((uVar3 ^ uVar1 >> 0xb) & 1) == 0) {
          uVar13 = 0x400000;
        }
        else {
          uVar13 = 0;
        }
        uVar13 = (uVar1 & 0x7ff) << 1 | (uVar3 & 1) << 0x18 | (uVar2 & 0x3ff) << 0xc | uVar15 |
                 uVar13;
        if ((uVar3 & 1) != 0) {
          uVar13 = uVar13 + 0xfe000000;
        }
        uVar13 = (uVar14 - iVar16) + uVar13;
        if (0x1fffffe < uVar13 + 0xffffff) goto LAB_c0410d7c;
        uVar14 = (uVar13 & 0x1ffffff) >> 0x18;
        *(ushort *)(uVar4 + iVar11) =
             (ushort)((uVar13 & 0x3fffff) >> 0xc) | uVar2 & 0xf800 | (ushort)(uVar14 << 10);
        *(ushort *)(iVar16 + 2) =
             (ushort)((uVar13 & 0xfff) >> 1) | uVar1 & 0xd000 |
             (ushort)(((uVar13 & 0x800000) == 0 ^ uVar14) << 0xd) |
             (ushort)(((uVar13 & 0x400000) == 0 ^ uVar14) << 0xb);
        uVar14 = *(uint *)(iVar8 + 0x14);
        break;
      case 0x28:
        *(uint *)(uVar4 + iVar11) = *(uint *)(uVar4 + iVar11) & 0xf000000f | 0x1a0f000;
        uVar14 = *(uint *)(iVar8 + 0x14);
        break;
      case 0x2a:
        *(uint *)(uVar4 + iVar11) =
             (*(int *)(uVar4 + iVar11) - iVar16) + *(int *)(iVar12 + 4) & 0x7fffffff;
        uVar14 = *(uint *)(iVar8 + 0x14);
        break;
      case 0x2b:
      case 0x2c:
        uVar15 = *(uint *)(uVar4 + iVar11);
        uVar14 = *(int *)(iVar12 + 4) +
                 ((((int)uVar15 >> 4 & 0xf000U | uVar15 & 0xfff) ^ 0x8000) - 0x8000);
        if (uVar5 == 0x2c) {
          uVar14 = (int)uVar14 >> 0x10;
        }
        *(uint *)(uVar4 + iVar11) = uVar14 & 0xfff | (uVar14 & 0xf000) << 4 | uVar15 & 0xfff0f000;
        uVar14 = *(uint *)(iVar8 + 0x14);
        break;
      case 0x2f:
      case 0x30:
        uVar2 = *(ushort *)(uVar4 + iVar11);
        uVar1 = *(ushort *)(iVar16 + 2);
        uVar14 = *(int *)(iVar12 + 4) +
                 ((((uVar2 & 0xf) << 0xc | (uVar2 & 0x400) << 1 | (uint)(byte)uVar1 |
                   uVar1 >> 4 & 0x700) ^ 0x8000) - 0x8000);
        if (uVar5 == 0x30) {
          uVar14 = (int)uVar14 >> 0x10;
        }
        *(ushort *)(uVar4 + iVar11) =
             (ushort)((uVar14 & 0xffff) >> 0xc) | (ushort)((int)uVar14 >> 1) & 0x400 |
             uVar2 & 0xfbf0;
        *(ushort *)(iVar16 + 2) =
             uVar1 & 0x8f00 | (ushort)uVar14 & 0xff | (ushort)((uVar14 & 0x700) << 4);
        uVar14 = *(uint *)(iVar8 + 0x14);
      }
      uVar7 = uVar7 + 1;
      puVar9 = puVar9 + 2;
    } while (uVar7 < uVar14 >> 3);
  }
  return 0;
}
