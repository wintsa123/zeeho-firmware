ulonglong FUN_08010190(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint extraout_r2;
  uint extraout_r3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint unaff_r5;
  uint uVar7;
  uint uVar8;
  uint extraout_r12;
  uint uVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  ulonglong uVar13;

  uVar13 = CONCAT44(param_2,param_1);
  uVar8 = 0x7ff;
  uVar4 = param_2 >> 0x14 & 0x7ff;
  bVar10 = uVar4 == 0;
  if (!bVar10) {
    unaff_r5 = param_4 >> 0x14 & 0x7ff;
    bVar10 = unaff_r5 == 0;
  }
  if (!bVar10) {
    bVar10 = uVar4 == 0x7ff;
  }
  if (!bVar10) {
    bVar10 = unaff_r5 == 0x7ff;
  }
  if (bVar10) {
    uVar13 = FUN_0801036c();
    param_3 = extraout_r2;
    param_4 = extraout_r3;
    uVar8 = extraout_r12;
  }
  uVar3 = (uint)(uVar13 >> 0x20);
  uVar7 = (uint)uVar13;
  iVar5 = uVar4 + unaff_r5;
  uVar4 = uVar3 ^ param_4;
  uVar3 = uVar3 & ~(uVar8 << 0x15);
  param_4 = param_4 & ~(uVar8 << 0x15);
  bVar10 = (uVar3 & 0xfffff) == 0;
  bVar11 = uVar7 == 0 && bVar10;
  if (uVar7 != 0 || !bVar10) {
    bVar11 = param_3 == 0 && (param_4 & 0xfffff) == 0;
  }
  uVar3 = uVar3 | 0x100000;
  param_4 = param_4 | 0x100000;
  if (bVar11) {
    uVar7 = uVar7 | param_3;
    param_4 = (uVar4 & 0x80000000 | uVar3) ^ param_4;
    uVar4 = uVar8 >> 1;
    bVar11 = SBORROW4(iVar5,uVar4);
    uVar6 = iVar5 - uVar4;
    bVar10 = uVar6 == 0;
    uVar3 = uVar6;
    if (!bVar10 && (int)uVar4 <= iVar5) {
      bVar11 = SBORROW4(uVar8,uVar6);
      uVar3 = uVar8 - uVar6;
      bVar10 = uVar8 == uVar6;
    }
    if (!bVar10 && (int)uVar3 < 0 == bVar11) {
      return CONCAT44(param_4 | uVar6 * 0x100000,uVar7);
    }
    param_4 = param_4 | 0x100000;
    uVar4 = 0;
    bVar11 = SBORROW4(uVar6,1);
    uVar6 = uVar6 - 1;
    bVar10 = uVar6 == 0;
    uVar8 = uVar6;
  }
  else {
    uVar1 = (uVar13 & 0xffffffff) * (ulonglong)param_3;
    uVar13 = (uVar13 & 0xffffffff) * (ulonglong)param_4 +
             (ulonglong)uVar3 * (ulonglong)param_3 + (uVar1 >> 0x20);
    uVar9 = (uint)uVar13;
    lVar2 = (ulonglong)uVar3 * (ulonglong)param_4 + (uVar13 >> 0x20);
    uVar8 = (uint)lVar2;
    uVar7 = (uint)((ulonglong)lVar2 >> 0x20);
    if ((int)uVar1 != 0) {
      uVar9 = uVar9 | 1;
    }
    uVar6 = (iVar5 + -0x3ff) - (uint)(uVar7 < 0x200);
    if (uVar7 < 0x200) {
      bVar10 = (uVar9 & 0x80000000) != 0;
      uVar9 = uVar9 << 1;
      lVar2 = CONCAT44(uVar7 * 2 + (uint)(CARRY4(uVar8,uVar8) || CARRY4(uVar8 * 2,(uint)bVar10)),
                       uVar8 * 2 + (uint)bVar10);
    }
    param_4 = uVar4 & 0x80000000 | (int)((ulonglong)lVar2 >> 0x20) << 0xb | (uint)lVar2 >> 0x15;
    uVar7 = (uint)lVar2 << 0xb | uVar9 >> 0x15;
    uVar4 = uVar9 * 0x800;
    bVar12 = 0xfc < uVar6;
    bVar11 = SBORROW4(uVar6,0xfd);
    uVar3 = uVar6 - 0xfd;
    bVar10 = uVar3 == 0;
    uVar8 = uVar3;
    if (bVar12 && !bVar10) {
      bVar12 = 0x6ff < uVar3;
      bVar11 = SBORROW4(uVar3,0x700);
      uVar8 = uVar6 - 0x7fd;
      bVar10 = uVar3 == 0x700;
    }
    if (!bVar12 || bVar10) {
      bVar10 = 0x7fffffff < uVar4;
      if (uVar4 == 0x80000000) {
        bVar10 = (uVar9 >> 0x15 & 1) != 0;
      }
      return CONCAT44(param_4 + uVar6 * 0x100000 + (uint)CARRY4(uVar7,(uint)bVar10),uVar7 + bVar10);
    }
  }
  if (!bVar10 && (int)uVar8 < 0 == bVar11) {
    return (ulonglong)(param_4 & 0x80000000 | 0x7ff00000) << 0x20;
  }
  if ((int)uVar6 < -0x35) {
    return (ulonglong)(param_4 & 0x80000000) << 0x20;
  }
  uVar8 = -uVar6;
  uVar3 = uVar8 - 0x20;
  if (0x1f < (int)uVar8) {
    uVar6 = uVar7 >> (uVar3 & 0xff) | param_4 << (0x20 - uVar3 & 0xff);
    uVar8 = (param_4 >> (uVar3 & 0xff) & ~((param_4 & 0x80000000) >> (uVar3 & 0xff))) -
            ((int)uVar6 >> 0x1f);
    if ((uVar4 == 0 && uVar7 << (0x20 - uVar3 & 0xff) == 0) && (uVar6 & 0x7fffffff) == 0) {
      uVar8 = uVar8 & ~(uVar6 >> 0x1f);
    }
    return CONCAT44(param_4,uVar8) & 0x80000000ffffffff;
  }
  if (uVar8 - 0x14 == 0 || (int)uVar3 < -0xc) {
    uVar9 = uVar7 << (uVar6 + 0x20 & 0xff);
    uVar7 = uVar7 >> (uVar8 & 0xff) | param_4 << (uVar6 + 0x20 & 0xff);
    uVar3 = uVar7 + -((int)uVar9 >> 0x1f);
    if (uVar4 == 0 && (uVar9 & 0x7fffffff) == 0) {
      uVar3 = uVar3 & ~(uVar9 >> 0x1f);
    }
    return CONCAT44((param_4 & 0x80000000) +
                    ((param_4 & 0x7fffffff) >> (uVar8 & 0xff)) +
                    (uint)CARRY4(uVar7,-((int)uVar9 >> 0x1f)),uVar3);
  }
  uVar8 = 0xc - (uVar8 - 0x14);
  uVar3 = uVar7 << (uVar8 & 0xff);
  uVar8 = uVar7 >> (0x20 - uVar8 & 0xff) | param_4 << (uVar8 & 0xff);
  uVar7 = uVar8 + -((int)uVar3 >> 0x1f);
  if (uVar4 == 0 && (uVar3 & 0x7fffffff) == 0) {
    uVar7 = uVar7 & ~(uVar3 >> 0x1f);
  }
  return CONCAT44((param_4 & 0x80000000) + (uint)CARRY4(uVar8,-((int)uVar3 >> 0x1f)),uVar7);
}

ulonglong FUN_0801036c(uint param_1,uint param_2,uint param_3,uint param_4)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint unaff_r4;
  uint uVar4;
  uint uVar5;
  uint in_r12;
  bool bVar6;

  uVar4 = in_r12 & param_4 >> 0x14;
  if (unaff_r4 == in_r12 || uVar4 == in_r12) {
    bVar1 = (param_2 & 0x7fffffff) == 0;
    bVar6 = param_1 == 0 && bVar1;
    uVar5 = param_4;
    uVar2 = param_3;
    if (param_1 != 0 || !bVar1) {
      bVar6 = param_3 == 0 && (param_4 & 0x7fffffff) == 0;
      uVar5 = param_2;
      uVar2 = param_1;
    }
    uVar3 = uVar5;
    if (((bVar6) || ((unaff_r4 == in_r12 && (uVar2 != 0 || (uVar5 & 0xfffff) != 0)))) ||
       ((uVar4 == in_r12 &&
        (uVar2 = param_3, uVar3 = param_4, param_3 != 0 || (param_4 & 0xfffff) != 0)))) {
      return CONCAT44(uVar3,uVar2) | 0x7ff8000000000000;
    }
    return (ulonglong)((uVar5 ^ param_4) & 0x80000000 | 0x7ff00000) << 0x20;
  }
  bVar1 = (param_2 & 0x7fffffff) == 0;
  bVar6 = param_1 == 0 && bVar1;
  if (param_1 != 0 || !bVar1) {
    bVar6 = param_3 == 0 && (param_4 & 0x7fffffff) == 0;
  }
  if (bVar6) {
    return (ulonglong)((param_2 ^ param_4) & 0x80000000) << 0x20;
  }
  if (unaff_r4 == 0) {
    uVar5 = param_2 & 0x80000000;
    do {
      uVar2 = param_1 & 0x80000000;
      param_1 = param_1 << 1;
      param_2 = param_2 * 2 + (uint)(uVar2 != 0);
    } while ((param_2 & 0x100000) == 0);
    param_2 = param_2 | uVar5;
    if (uVar4 != 0) {
      return CONCAT44(param_2,param_1);
    }
  }
  do {
    uVar4 = param_3 & 0x80000000;
    param_3 = param_3 << 1;
    param_4 = param_4 * 2 + (uint)(uVar4 != 0);
  } while ((param_4 & 0x100000) == 0);
  return CONCAT44(param_2,param_1);
}

ulonglong FUN_080106ac(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint in_r12;
  bool bVar9;
  bool bVar10;

  uVar5 = param_1 << 1;
  bVar9 = uVar5 == 0;
  uVar8 = (uint)((param_1 & 0x80000000) != 0) << 0x1f;
  uVar3 = (uint)((int)uVar5 >> 3) >> 1;
  uVar2 = uVar8 | uVar3;
  param_1 = param_1 << 0x1d;
  if (!bVar9) {
    param_4 = uVar5 & 0xff000000;
    bVar9 = param_4 == 0;
  }
  if (!bVar9) {
    bVar9 = param_4 == 0xff000000;
  }
  if (!bVar9) {
    return CONCAT44(uVar2,param_1) ^ 0x3800000000000000;
  }
  if ((uVar5 & 0xffffff) == 0) {
    return CONCAT44(uVar2,param_1);
  }
  if (param_4 == 0xff000000) {
    return CONCAT44(uVar2,param_1) | 0x8000000000000;
  }
  uVar1 = param_1;
  uVar5 = uVar3;
  if (uVar3 == 0) {
    uVar1 = 0;
    uVar5 = param_1;
  }
  iVar6 = LZCOUNT(uVar5);
  if (uVar3 == 0) {
    iVar6 = iVar6 + 0x20;
  }
  uVar7 = iVar6 - 0xb;
  bVar10 = SBORROW4(uVar7,0x20);
  uVar3 = iVar6 - 0x2b;
  bVar9 = uVar3 == 0;
  uVar4 = uVar3;
  if ((int)uVar7 < 0x20) {
    bVar10 = SCARRY4(uVar3,0xc);
    uVar4 = iVar6 - 0x1f;
    bVar9 = uVar4 == 0;
    if (!bVar9 && -0xd < (int)uVar3) {
      uVar1 = uVar5 << (uVar7 & 0xff);
      uVar5 = uVar5 >> (0xc - uVar4 & 0xff);
      goto LAB_08010574;
    }
    uVar3 = uVar7;
  }
  if (bVar9 || (int)uVar4 < 0 != bVar10) {
    in_r12 = 0x20 - uVar3;
  }
  uVar5 = uVar5 << (uVar3 & 0xff);
  if (bVar9 || (int)uVar4 < 0 != bVar10) {
    uVar5 = uVar5 | uVar1 >> (in_r12 & 0xff);
    uVar1 = uVar1 << (uVar3 & 0xff);
  }
LAB_08010574:
  if ((int)uVar7 < 0x381) {
    return CONCAT44(uVar5 + (0x380 - uVar7) * 0x100000 | uVar8,uVar1);
  }
  uVar3 = ~(0x380 - uVar7);
  if (0x1e < (int)uVar3) {
    return CONCAT44(uVar2,uVar5 >> (uVar3 - 0x1f & 0xff)) & 0x80000000ffffffff;
  }
  if (uVar3 - 0x13 == 0 || (int)(uVar3 - 0x1f) < -0xc) {
    uVar3 = uVar3 + 1;
    return CONCAT44(uVar8 | uVar5 >> (uVar3 & 0xff),
                    uVar1 >> (uVar3 & 0xff) | uVar5 << (0x20 - uVar3 & 0xff));
  }
  uVar8 = 0xc - (uVar3 - 0x13);
  return CONCAT44(uVar2,uVar1 >> (0x20 - uVar8 & 0xff) | uVar5 << (uVar8 & 0xff)) &
         0x80000000ffffffff;
}

uint FUN_080108bc(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;

  if ((param_2 & 0x80000000) != 0) {
    return 0;
  }
  iVar1 = param_2 * 2 + 0x200000;
  if (param_2 * 2 < 0xffe00000) {
    if (-1 < iVar1) {
      return 0;
    }
    uVar2 = -(iVar1 >> 0x15) - 0x3e1;
    if (-1 < (int)uVar2) {
      return (param_2 << 0xb | 0x80000000 | param_1 >> 0x15) >> (uVar2 & 0xff);
    }
  }
  else if (param_1 != 0 || (param_2 & 0xfffff) != 0) {
    return 0;
  }
  return 0xffffffff;
}

uint FUN_08010904(uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;

  uVar3 = param_2 ^ 0x80000000;
  uVar5 = param_1 << 1;
  bVar8 = uVar5 == 0;
  if (!bVar8) {
    param_4 = param_2 << 1;
    bVar8 = param_4 == 0;
  }
  if (!bVar8) {
    bVar8 = uVar5 == param_4;
  }
  iVar1 = (int)uVar5 >> 0x18;
  if (!bVar8) {
    bVar8 = iVar1 == -1;
  }
  if (!bVar8) {
    bVar8 = (int)param_4 >> 0x18 == -1;
  }
  if (bVar8) {
    iVar2 = (int)(param_2 << 1) >> 0x18;
    if (iVar1 == -1 || iVar2 == -1) {
      uVar5 = uVar3;
      if (iVar1 == -1) {
        uVar5 = param_1;
      }
      if (iVar1 != -1 || iVar2 != -1) {
        uVar3 = uVar5;
      }
      if (((uVar5 & 0x7fffff) != 0 || (uVar3 & 0x7fffff) != 0) || uVar5 != uVar3) {
        uVar5 = uVar5 | 0x400000;
      }
      return uVar5;
    }
    if (((param_1 ^ param_2) & 0x7fffffff) != 0) {
      if (uVar5 == 0) {
        param_1 = uVar3;
      }
      return param_1;
    }
    if (param_1 != uVar3) {
      return 0;
    }
    if ((uVar5 & 0xff000000) == 0) {
      uVar3 = param_1 << 1;
      if ((param_1 & 0x80000000) != 0) {
        uVar3 = uVar3 | 0x80000000;
      }
      return uVar3;
    }
    if (uVar5 < 0xfe000000) {
      return param_1 + 0x800000;
    }
    param_1 = param_1 & 0x80000000;
LAB_08010a3e:
    return param_1 | 0x7f800000;
  }
  uVar6 = (param_1 & 0x7fffffff) >> 0x17;
  param_4 = param_4 >> 0x18;
  uVar5 = param_4 - uVar6;
  uVar4 = uVar3;
  uVar7 = uVar6;
  if (uVar5 != 0 && uVar6 <= param_4) {
    uVar7 = uVar6 + uVar5;
    uVar4 = param_1;
    param_1 = uVar3;
  }
  if (param_4 < uVar6) {
    uVar5 = -uVar5;
  }
  if (0x19 < uVar5) {
    return param_1;
  }
  uVar3 = param_1 & 0xffffff | 0x800000;
  if ((param_1 & 0x80000000) != 0) {
    uVar3 = -uVar3;
  }
  uVar6 = uVar4 & 0xffffff | 0x800000;
  if ((uVar4 & 0x80000000) != 0) {
    uVar6 = -uVar6;
  }
  if (uVar7 == uVar5) {
    uVar6 = uVar6 ^ 0x800000;
    if (uVar7 == 0) {
      uVar3 = uVar3 ^ 0x800000;
      uVar7 = 1;
    }
    else {
      uVar5 = uVar5 - 1;
    }
  }
  uVar3 = uVar3 + ((int)uVar6 >> (uVar5 & 0xff));
  uVar6 = uVar6 << (0x20 - uVar5 & 0xff);
  param_1 = uVar3 & 0x80000000;
  if ((int)uVar3 < 0) {
    bVar8 = uVar6 != 0;
    uVar6 = -uVar6;
    uVar3 = -uVar3 - (uint)bVar8;
  }
  if (uVar3 < 0x800000) {
    uVar5 = uVar6 & 0x80000000;
    uVar6 = uVar6 << 1;
    uVar3 = uVar3 * 2 + (uint)(uVar5 != 0);
    uVar5 = uVar7 - 2;
    if (uVar7 - 1 == 0 || uVar3 < 0x800000) {
      uVar7 = LZCOUNT(uVar3) - 8;
      uVar3 = uVar3 << (uVar7 & 0xff);
      if ((int)uVar5 < (int)uVar7) {
        uVar3 = uVar3 >> (-(uVar5 - uVar7) & 0xff);
      }
      else {
        uVar3 = uVar3 + (uVar5 - uVar7) * 0x800000;
      }
      return uVar3 | param_1;
    }
  }
  else {
    uVar5 = uVar7 - 1;
    if (0xffffff < uVar3) {
      uVar5 = uVar3 & 1;
      uVar3 = uVar3 >> 1;
      uVar6 = (uint)(uVar5 != 0) << 0x1f | uVar6 >> 1;
      uVar5 = uVar7;
      if (0xfd < uVar7) goto LAB_08010a3e;
    }
  }
  uVar3 = uVar3 + uVar5 * 0x800000 + (uint)(0x7fffffff < uVar6);
  if (uVar6 == 0x80000000) {
    uVar3 = uVar3 & 0xfffffffe;
  }
  return uVar3 | param_1;
}

uint FUN_08010908(uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;

  uVar5 = param_1 << 1;
  bVar8 = uVar5 == 0;
  if (!bVar8) {
    param_4 = param_2 << 1;
    bVar8 = param_4 == 0;
  }
  if (!bVar8) {
    bVar8 = uVar5 == param_4;
  }
  iVar1 = (int)uVar5 >> 0x18;
  if (!bVar8) {
    bVar8 = iVar1 == -1;
  }
  if (!bVar8) {
    bVar8 = (int)param_4 >> 0x18 == -1;
  }
  if (bVar8) {
    iVar2 = (int)(param_2 << 1) >> 0x18;
    if (iVar1 == -1 || iVar2 == -1) {
      uVar5 = param_2;
      if (iVar1 == -1) {
        uVar5 = param_1;
      }
      if (iVar1 != -1 || iVar2 != -1) {
        param_2 = uVar5;
      }
      if (((uVar5 & 0x7fffff) != 0 || (param_2 & 0x7fffff) != 0) || uVar5 != param_2) {
        uVar5 = uVar5 | 0x400000;
      }
      return uVar5;
    }
    if (((param_1 ^ param_2) & 0x7fffffff) != 0) {
      if (uVar5 == 0) {
        param_1 = param_2;
      }
      return param_1;
    }
    if (param_1 != param_2) {
      return 0;
    }
    if ((uVar5 & 0xff000000) == 0) {
      uVar5 = param_1 << 1;
      if ((param_1 & 0x80000000) != 0) {
        uVar5 = uVar5 | 0x80000000;
      }
      return uVar5;
    }
    if (uVar5 < 0xfe000000) {
      return param_1 + 0x800000;
    }
    param_1 = param_1 & 0x80000000;
LAB_08010a3e:
    return param_1 | 0x7f800000;
  }
  uVar6 = (param_1 & 0x7fffffff) >> 0x17;
  param_4 = param_4 >> 0x18;
  uVar5 = param_4 - uVar6;
  uVar3 = param_2;
  uVar7 = uVar6;
  if (uVar5 != 0 && uVar6 <= param_4) {
    uVar7 = uVar6 + uVar5;
    uVar3 = param_1;
    param_1 = param_2;
  }
  if (param_4 < uVar6) {
    uVar5 = -uVar5;
  }
  if (0x19 < uVar5) {
    return param_1;
  }
  uVar6 = param_1 & 0xffffff | 0x800000;
  if ((param_1 & 0x80000000) != 0) {
    uVar6 = -uVar6;
  }
  uVar4 = uVar3 & 0xffffff | 0x800000;
  if ((uVar3 & 0x80000000) != 0) {
    uVar4 = -uVar4;
  }
  if (uVar7 == uVar5) {
    uVar4 = uVar4 ^ 0x800000;
    if (uVar7 == 0) {
      uVar6 = uVar6 ^ 0x800000;
      uVar7 = 1;
    }
    else {
      uVar5 = uVar5 - 1;
    }
  }
  uVar6 = uVar6 + ((int)uVar4 >> (uVar5 & 0xff));
  uVar4 = uVar4 << (0x20 - uVar5 & 0xff);
  param_1 = uVar6 & 0x80000000;
  if ((int)uVar6 < 0) {
    bVar8 = uVar4 != 0;
    uVar4 = -uVar4;
    uVar6 = -uVar6 - (uint)bVar8;
  }
  if (uVar6 < 0x800000) {
    uVar5 = uVar4 & 0x80000000;
    uVar4 = uVar4 << 1;
    uVar6 = uVar6 * 2 + (uint)(uVar5 != 0);
    uVar5 = uVar7 - 2;
    if (uVar7 - 1 == 0 || uVar6 < 0x800000) {
      uVar7 = LZCOUNT(uVar6) - 8;
      uVar6 = uVar6 << (uVar7 & 0xff);
      if ((int)uVar5 < (int)uVar7) {
        uVar6 = uVar6 >> (-(uVar5 - uVar7) & 0xff);
      }
      else {
        uVar6 = uVar6 + (uVar5 - uVar7) * 0x800000;
      }
      return uVar6 | param_1;
    }
  }
  else {
    uVar5 = uVar7 - 1;
    if (0xffffff < uVar6) {
      uVar5 = uVar6 & 1;
      uVar6 = uVar6 >> 1;
      uVar4 = (uint)(uVar5 != 0) << 0x1f | uVar4 >> 1;
      uVar5 = uVar7;
      if (0xfd < uVar7) goto LAB_08010a3e;
    }
  }
  uVar6 = uVar6 + uVar5 * 0x800000 + (uint)(0x7fffffff < uVar4);
  if (uVar4 == 0x80000000) {
    uVar6 = uVar6 & 0xfffffffe;
  }
  return uVar6 | param_1;
}

uint FUN_08010a68(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  if (param_1 == 0) {
    return 0;
  }
  uVar1 = LZCOUNT(param_1);
  uVar2 = uVar1 - 8;
  iVar3 = uVar2 * -0x800000 + 0x4a800000;
  if (uVar1 < 8) {
    uVar2 = param_1 << uVar1 + 0x18;
    uVar1 = iVar3 + ((param_1 >> (0x20 - (uVar1 + 0x18) & 0xff)) - ((int)uVar2 >> 0x1f));
    if ((uVar2 & 0x7fffffff) == 0) {
      uVar1 = uVar1 & ~(uVar2 >> 0x1f);
    }
    return uVar1;
  }
  uVar4 = 0 << (uVar2 & 0xff);
  uVar1 = iVar3 + (param_1 << (uVar2 & 0xff)) +
          (0U >> (0x20 - uVar2 & 0xff)) + (uint)(0x7fffffff < uVar4);
  if (uVar4 == 0x80000000) {
    uVar1 = uVar1 & 0xfffffffe;
  }
  return uVar1;
}

uint FUN_08010a70(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  uVar3 = param_1 & 0x80000000;
  if ((int)uVar3 < 0) {
    param_1 = -param_1;
  }
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = LZCOUNT(param_1);
  uVar2 = uVar1 - 8;
  iVar4 = ((uVar3 | 0x4b000000) - 0x800000) + uVar2 * -0x800000;
  if (uVar1 < 8) {
    uVar2 = param_1 << uVar1 + 0x18;
    uVar3 = iVar4 + ((param_1 >> (0x20 - (uVar1 + 0x18) & 0xff)) - ((int)uVar2 >> 0x1f));
    if ((uVar2 & 0x7fffffff) == 0) {
      uVar3 = uVar3 & ~(uVar2 >> 0x1f);
    }
    return uVar3;
  }
  uVar1 = 0 << (uVar2 & 0xff);
  uVar3 = iVar4 + (param_1 << (uVar2 & 0xff)) +
          (0U >> (0x20 - uVar2 & 0xff)) + (uint)(0x7fffffff < uVar1);
  if (uVar1 == 0x80000000) {
    uVar3 = uVar3 & 0xfffffffe;
  }
  return uVar3;
}

uint FUN_08010b18(uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;

  uVar3 = param_1 >> 0x17 & 0xff;
  bVar9 = uVar3 == 0;
  if (!bVar9) {
    param_4 = param_2 >> 0x17 & 0xff;
    bVar9 = param_4 == 0;
  }
  if (!bVar9) {
    bVar9 = uVar3 == 0xff;
  }
  if (!bVar9) {
    bVar9 = param_4 == 0xff;
  }
  if (bVar9) {
    param_4 = param_2 >> 0x17 & 0xff;
    if (uVar3 == 0xff || param_4 == 0xff) {
      uVar2 = param_2;
      if (param_1 != 0 && param_1 != 0x80000000) {
        uVar2 = param_1;
      }
      uVar5 = uVar2;
      if (((((param_1 == 0 || param_1 == 0x80000000) || param_2 == 0) || param_2 == 0x80000000) ||
          ((uVar3 == 0xff && ((uVar2 & 0x7fffff) != 0)))) ||
         ((param_4 == 0xff && (uVar5 = param_2, (param_2 & 0x7fffff) != 0)))) {
        return uVar5 | 0x7fc00000;
      }
      uVar2 = uVar2 ^ param_2;
      goto LAB_08010c68;
    }
    if ((param_1 & 0x7fffffff) == 0 || (param_2 & 0x7fffffff) == 0) {
      return (param_1 ^ param_2) & 0x80000000;
    }
    bVar9 = uVar3 == 0;
    uVar2 = param_1 & 0x80000000;
    while( true ) {
      if (bVar9) {
        param_1 = param_1 << 1;
        bVar9 = (param_1 & 0x800000) == 0;
      }
      if (!bVar9) break;
      uVar3 = uVar3 - 1;
    }
    param_1 = param_1 | uVar2;
    bVar9 = param_4 == 0;
    uVar2 = param_2 & 0x80000000;
    while( true ) {
      if (bVar9) {
        param_2 = param_2 << 1;
        bVar9 = (param_2 & 0x800000) == 0;
      }
      if (!bVar9) break;
      param_4 = param_4 - 1;
    }
    param_2 = param_2 | uVar2;
  }
  iVar4 = uVar3 + param_4;
  uVar3 = param_1 ^ param_2;
  bVar9 = param_1 << 9 == 0;
  if (!bVar9) {
    param_2 = param_2 << 9;
    bVar9 = param_2 == 0;
  }
  if (bVar9) {
    if (param_1 << 9 == 0) {
      param_2 = param_2 << 9;
    }
    uVar2 = uVar3 & 0x80000000 | param_1 & 0x7fffff | param_2 >> 9;
    bVar10 = SBORROW4(iVar4,0x7f);
    iVar6 = iVar4 + -0x7f;
    bVar9 = iVar6 == 0;
    iVar7 = iVar6;
    if (!bVar9 && 0x7e < iVar4) {
      bVar10 = SBORROW4(0xff,iVar6);
      iVar7 = -iVar6 + 0xff;
      bVar9 = -iVar6 == -0xff;
    }
    if (!bVar9 && iVar7 < 0 == bVar10) {
      return uVar2 | iVar6 * 0x800000;
    }
    uVar2 = uVar2 | 0x800000;
    uVar8 = 0;
    bVar10 = SBORROW4(iVar6,1);
    uVar5 = iVar4 - 0x80;
    bVar9 = uVar5 == 0;
    uVar3 = uVar5;
  }
  else {
    lVar1 = (ulonglong)((param_1 & 0x7fffff) << 4 | 0x8000000) *
            (ulonglong)(param_2 >> 5 | 0x8000000);
    bVar9 = (uint)((ulonglong)lVar1 >> 0x20) < 0x800000;
    if (bVar9) {
      lVar1 = lVar1 * 2;
    }
    uVar8 = (uint)lVar1;
    uVar2 = uVar3 & 0x80000000 | (uint)((ulonglong)lVar1 >> 0x20);
    uVar5 = (iVar4 + -0x7f) - (uint)bVar9;
    bVar10 = SBORROW4(uVar5,0xfd);
    bVar9 = uVar5 == 0xfd;
    uVar3 = uVar5 - 0xfd;
    if (uVar5 < 0xfe) {
      uVar2 = uVar2 + uVar5 * 0x800000 + (uint)(0x7fffffff < uVar8);
      if (uVar8 == 0x80000000) {
        uVar2 = uVar2 & 0xfffffffe;
      }
      return uVar2;
    }
  }
  if (bVar9 || (int)uVar3 < 0 != bVar10) {
    if ((int)uVar5 < -0x18) {
      return uVar2 & 0x80000000;
    }
    uVar3 = (uVar2 << 1) >> (-uVar5 & 0xff);
    uVar5 = uVar2 << (uVar5 + 0x20 & 0xff);
    uVar3 = ((uint)((uVar2 & 0x80000000) != 0) << 0x1f | uVar3 >> 1) + (uint)((byte)uVar3 & 1);
    if (uVar8 == 0 && (uVar5 & 0x7fffffff) == 0) {
      uVar3 = uVar3 & ~(uVar5 >> 0x1f);
    }
    return uVar3;
  }
LAB_08010c68:
  return uVar2 & 0x80000000 | 0x7f800000;
}

uint FUN_08010c80(uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;

  uVar2 = param_1 >> 0x17 & 0xff;
  bVar8 = uVar2 == 0;
  if (!bVar8) {
    param_4 = param_2 >> 0x17 & 0xff;
    bVar8 = param_4 == 0;
  }
  if (!bVar8) {
    bVar8 = uVar2 == 0xff;
  }
  if (!bVar8) {
    bVar8 = param_4 == 0xff;
  }
  if (bVar8) {
    param_4 = param_2 >> 0x17 & 0xff;
    if (uVar2 == 0xff) {
      if ((param_1 & 0x7fffff) != 0) {
LAB_08010c76:
        return param_1 | 0x7fc00000;
      }
      if (param_4 == 0xff) {
        param_1 = param_2;
        goto LAB_08010c76;
      }
    }
    else {
      if (param_4 == 0xff) {
        if ((param_2 & 0x7fffff) == 0) {
LAB_08010c2c:
          return (param_1 ^ param_2) & 0x80000000;
        }
        param_1 = param_2;
        goto LAB_08010c76;
      }
      if ((param_1 & 0x7fffffff) != 0 && (param_2 & 0x7fffffff) != 0) {
        bVar8 = uVar2 == 0;
        uVar6 = param_1 & 0x80000000;
        while( true ) {
          if (bVar8) {
            param_1 = param_1 << 1;
            bVar8 = (param_1 & 0x800000) == 0;
          }
          if (!bVar8) break;
          uVar2 = uVar2 - 1;
        }
        param_1 = param_1 | uVar6;
        bVar8 = param_4 == 0;
        uVar6 = param_2 & 0x80000000;
        while( true ) {
          if (bVar8) {
            param_2 = param_2 << 1;
            bVar8 = (param_2 & 0x800000) == 0;
          }
          if (!bVar8) break;
          param_4 = param_4 - 1;
        }
        param_2 = param_2 | uVar6;
        goto LAB_08010c98;
      }
      if ((param_1 & 0x7fffffff) == 0) {
        if ((param_2 & 0x7fffffff) != 0) goto LAB_08010c2c;
        goto LAB_08010c76;
      }
    }
    param_1 = param_1 ^ param_2;
  }
  else {
LAB_08010c98:
    iVar3 = uVar2 - param_4;
    if ((param_2 & 0x7fffff) == 0) {
      param_1 = (param_1 ^ param_2) & 0x80000000 | param_1 & 0x7fffff;
      bVar9 = SCARRY4(iVar3,0x7f);
      iVar5 = iVar3 + 0x7f;
      bVar8 = iVar5 == 0;
      iVar7 = iVar5;
      if (!bVar8 && -0x80 < iVar3) {
        bVar9 = SBORROW4(0xff,iVar5);
        iVar7 = -iVar5 + 0xff;
        bVar8 = -iVar5 == -0xff;
      }
      if (!bVar8 && iVar7 < 0 == bVar9) {
        return param_1 | iVar5 * 0x800000;
      }
      param_1 = param_1 | 0x800000;
      uVar6 = 0;
      bVar9 = SBORROW4(iVar5,1);
      uVar4 = iVar3 + 0x7e;
      bVar8 = uVar4 == 0;
      uVar2 = uVar4;
    }
    else {
      uVar1 = (param_2 & 0x7fffff) << 5 | 0x10000000;
      uVar6 = (param_1 & 0x7fffff) << 5 | 0x10000000;
      param_1 = (param_1 ^ param_2) & 0x80000000;
      bVar8 = uVar1 <= uVar6;
      if (!bVar8) {
        uVar6 = uVar6 << 1;
      }
      uVar4 = iVar3 + 0x7d + (uint)bVar8;
      uVar2 = 0x800000;
      do {
        if (uVar1 <= uVar6) {
          uVar6 = uVar6 - uVar1;
          param_1 = param_1 | uVar2;
        }
        if (uVar1 >> 1 <= uVar6) {
          uVar6 = uVar6 - (uVar1 >> 1);
          param_1 = param_1 | uVar2 >> 1;
        }
        if (uVar1 >> 2 <= uVar6) {
          uVar6 = uVar6 - (uVar1 >> 2);
          param_1 = param_1 | uVar2 >> 2;
        }
        if (uVar1 >> 3 <= uVar6) {
          uVar6 = uVar6 - (uVar1 >> 3);
          param_1 = param_1 | uVar2 >> 3;
        }
        uVar6 = uVar6 * 0x10;
        bVar8 = uVar6 == 0;
        if (!bVar8) {
          uVar2 = uVar2 >> 4;
          bVar8 = uVar2 == 0;
        }
      } while (!bVar8);
      bVar9 = SBORROW4(uVar4,0xfd);
      bVar8 = uVar4 == 0xfd;
      uVar2 = uVar4 - 0xfd;
      if (uVar4 < 0xfe) {
        param_1 = param_1 + uVar4 * 0x800000 + (uint)(uVar1 <= uVar6);
        if (uVar6 == uVar1) {
          param_1 = param_1 & 0xfffffffe;
        }
        return param_1;
      }
    }
    if (bVar8 || (int)uVar2 < 0 != bVar9) {
      if ((int)uVar4 < -0x18) {
        return param_1 & 0x80000000;
      }
      uVar2 = (param_1 << 1) >> (-uVar4 & 0xff);
      uVar4 = param_1 << (uVar4 + 0x20 & 0xff);
      uVar2 = ((uint)((param_1 & 0x80000000) != 0) << 0x1f | uVar2 >> 1) + (uint)((byte)uVar2 & 1);
      if (uVar6 == 0 && (uVar4 & 0x7fffffff) == 0) {
        uVar2 = uVar2 & ~(uVar4 >> 0x1f);
      }
      return uVar2;
    }
  }
  return param_1 & 0x80000000 | 0x7f800000;
}

uint FUN_08010dc8(uint param_1,uint param_2)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;

  uVar3 = param_1 * 2;
  uVar4 = param_2 * 2;
  if (((int)uVar3 >> 0x18 == -1 || (int)uVar4 >> 0x18 == -1) &&
     ((((int)uVar3 >> 0x18 == -1 && ((param_1 & 0x7fffff) != 0)) ||
      (((int)uVar4 >> 0x18 == -1 && ((param_2 & 0x7fffff) != 0)))))) {
    return 1;
  }
  bVar2 = (param_2 & 0x7fffffff) == 0;
  bVar5 = uVar3 == 0 && bVar2;
  uVar1 = 0;
  if (uVar3 != 0 || !bVar2) {
    uVar1 = param_1 ^ param_2;
    bVar5 = uVar1 == 0;
  }
  bVar2 = -1 < (int)uVar1;
  if (bVar2) {
    param_1 = uVar3 + param_2 * -2;
    bVar5 = param_1 == 0;
  }
  if ((bVar2 && uVar4 <= uVar3) && !bVar5) {
    param_1 = (int)param_2 >> 0x1f;
  }
  if (!bVar2 || uVar4 > uVar3) {
    param_1 = ~((int)param_2 >> 0x1f);
  }
  if (!bVar5) {
    param_1 = param_1 | 1;
  }
  return param_1;
}

void FUN_08010e28(undefined4 param_1,undefined4 param_2)

{
  FUN_08010e30(param_2,param_1);
  return;
}

undefined8 FUN_08010e30(undefined4 param_1,undefined4 param_2)

{
  FUN_08010dc8();
  return CONCAT44(param_2,param_1);
}

bool FUN_08010e40(void)

{
  char in_ZR;

  FUN_08010e30();
  return in_ZR != '\0';
}

bool FUN_08010e7c(void)

{
  undefined1 in_ZR;
  undefined1 in_CY;

  FUN_08010e28();
  return !(bool)in_CY || (bool)in_ZR;
}

bool FUN_08010e90(void)

{
  char in_CY;

  FUN_08010e28();
  return in_CY == '\0';
}

uint FUN_08010ea4(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  if (param_1 << 1 < 0x7f000000) {
    return 0;
  }
  uVar2 = (param_1 & 0x7fffffff) >> 0x17;
  iVar1 = -uVar2;
  uVar3 = iVar1 + 0x9e;
  if (uVar2 < 0x9f && uVar3 != 0) {
    uVar2 = (param_1 << 8 | 0x80000000) >> (uVar3 & 0xff);
    if ((param_1 & 0x80000000) != 0) {
      uVar2 = -uVar2;
    }
    return uVar2;
  }
  if ((iVar1 == -0xff) && ((param_1 & 0x7fffff) != 0)) {
    return 0;
  }
  param_1 = param_1 & 0x80000000;
  if (param_1 == 0) {
    param_1 = 0x7fffffff;
  }
  return param_1;
}

ulonglong FUN_08010f20(uint param_1,uint param_2,uint param_3,uint param_4,uint *param_5)

{
  code *pcVar1;
  ulonglong uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;

  if (param_4 == 0) {
    if (param_2 < param_3) {
      iVar6 = LZCOUNT(param_3);
      uVar9 = param_3;
      if (iVar6 != 0) {
        uVar9 = param_3 << iVar6;
        param_2 = param_1 >> (0x20U - iVar6 & 0xff) | param_2 << iVar6;
        param_1 = param_1 << iVar6;
      }
      uVar8 = uVar9 >> 0x10;
      uVar10 = param_2 / uVar8;
      uVar7 = param_1 >> 0x10 | (param_2 - uVar8 * uVar10) * 0x10000;
      uVar5 = uVar10 * (uVar9 & 0xffff);
      uVar3 = uVar10;
      if (uVar7 < uVar5) {
        bVar12 = CARRY4(uVar9,uVar7);
        uVar7 = uVar9 + uVar7;
        uVar3 = uVar10 - 1;
        if ((!bVar12) && (uVar7 < uVar5)) {
          uVar3 = uVar10 - 2;
          uVar7 = uVar7 + uVar9;
        }
      }
      uVar4 = (uVar7 - uVar5) / uVar8;
      uVar10 = param_1 & 0xffff | ((uVar7 - uVar5) - uVar8 * uVar4) * 0x10000;
      uVar7 = uVar4 * (uVar9 & 0xffff);
      uVar5 = uVar4;
      if (uVar10 < uVar7) {
        bVar12 = CARRY4(uVar9,uVar10);
        uVar10 = uVar9 + uVar10;
        uVar5 = uVar4 - 1;
        if ((!bVar12) && (uVar10 < uVar7)) {
          uVar10 = uVar10 + uVar9;
          uVar5 = uVar4 - 2;
        }
      }
      uVar10 = uVar10 - uVar7;
      uVar5 = uVar5 | uVar3 << 0x10;
      uVar9 = 0;
    }
    else {
      if (param_3 == 0) {

        pcVar1 = (code *)software_udf(0xff,0x801100a);
        (*pcVar1)();
      }
      iVar6 = LZCOUNT(param_3);
      if (iVar6 == 0) {
        param_2 = param_2 - param_3;
        uVar4 = param_3 >> 0x10;
        uVar11 = param_3 & 0xffff;
        uVar9 = 1;
        uVar3 = param_3;
      }
      else {
        uVar3 = param_3 << iVar6;
        uVar5 = param_2 >> (0x20U - iVar6 & 0xff);
        uVar10 = param_2 << iVar6 | param_1 >> (0x20U - iVar6 & 0xff);
        uVar4 = uVar3 >> 0x10;
        uVar11 = uVar3 & 0xffff;
        uVar7 = uVar5 / uVar4;
        uVar8 = uVar10 >> 0x10 | (uVar5 - uVar4 * uVar7) * 0x10000;
        uVar9 = uVar7 * uVar11;
        param_1 = param_1 << iVar6;
        uVar5 = uVar7;
        if (uVar8 < uVar9) {
          bVar12 = CARRY4(uVar3,uVar8);
          uVar8 = uVar3 + uVar8;
          uVar5 = uVar7 - 1;
          if ((!bVar12) && (uVar8 < uVar9)) {
            uVar5 = uVar7 - 2;
            uVar8 = uVar8 + uVar3;
          }
        }
        uVar7 = (uVar8 - uVar9) / uVar4;
        param_2 = uVar10 & 0xffff | ((uVar8 - uVar9) - uVar4 * uVar7) * 0x10000;
        uVar8 = uVar7 * uVar11;
        uVar9 = uVar7;
        if (param_2 < uVar8) {
          bVar12 = CARRY4(uVar3,param_2);
          param_2 = uVar3 + param_2;
          uVar9 = uVar7 - 1;
          if ((!bVar12) && (param_2 < uVar8)) {
            uVar9 = uVar7 - 2;
            param_2 = param_2 + uVar3;
          }
        }
        param_2 = param_2 - uVar8;
        uVar9 = uVar9 | uVar5 << 0x10;
      }
      uVar8 = param_2 / uVar4;
      uVar10 = param_1 >> 0x10 | (param_2 - uVar4 * uVar8) * 0x10000;
      uVar5 = uVar11 * uVar8;
      uVar7 = uVar8;
      if (uVar10 < uVar5) {
        bVar12 = CARRY4(uVar3,uVar10);
        uVar10 = uVar3 + uVar10;
        uVar7 = uVar8 - 1;
        if ((!bVar12) && (uVar10 < uVar5)) {
          uVar7 = uVar8 - 2;
          uVar10 = uVar10 + uVar3;
        }
      }
      uVar8 = (uVar10 - uVar5) / uVar4;
      uVar10 = param_1 & 0xffff | ((uVar10 - uVar5) - uVar4 * uVar8) * 0x10000;
      uVar11 = uVar11 * uVar8;
      uVar5 = uVar8;
      if (uVar10 < uVar11) {
        bVar12 = CARRY4(uVar3,uVar10);
        uVar10 = uVar3 + uVar10;
        uVar5 = uVar8 - 1;
        if ((!bVar12) && (uVar10 < uVar11)) {
          uVar10 = uVar10 + uVar3;
          uVar5 = uVar8 - 2;
        }
      }
      uVar10 = uVar10 - uVar11;
      uVar5 = uVar5 | uVar7 << 0x10;
    }
    if (param_5 != (uint *)0x0) {
      *param_5 = uVar10 >> LZCOUNT(param_3);
      param_5[1] = 0;
    }
  }
  else if (param_2 < param_4) {
    if (param_5 != (uint *)0x0) {
      *param_5 = param_1;
      param_5[1] = param_2;
      return 0;
    }
    uVar5 = 0;
    uVar9 = 0;
  }
  else {
    iVar6 = LZCOUNT(param_4);
    if (iVar6 != 0) {
      uVar8 = 0x20 - iVar6;
      uVar11 = param_3 >> (uVar8 & 0xff) | param_4 << iVar6;
      uVar3 = param_1 >> (uVar8 & 0xff) | param_2 << iVar6;
      param_2 = param_2 >> (uVar8 & 0xff);
      uVar4 = uVar11 >> 0x10;
      param_1 = param_1 << iVar6;
      uVar10 = param_2 / uVar4;
      uVar7 = uVar3 >> 0x10 | (param_2 - uVar4 * uVar10) * 0x10000;
      uVar9 = uVar10 * (uVar11 & 0xffff);
      uVar5 = uVar10;
      if (uVar7 < uVar9) {
        bVar12 = CARRY4(uVar11,uVar7);
        uVar7 = uVar11 + uVar7;
        uVar5 = uVar10 - 1;
        if ((!bVar12) && (uVar7 < uVar9)) {
          uVar5 = uVar10 - 2;
          uVar7 = uVar7 + uVar11;
        }
      }
      uVar10 = (uVar7 - uVar9) / uVar4;
      uVar3 = uVar3 & 0xffff | ((uVar7 - uVar9) - uVar4 * uVar10) * 0x10000;
      uVar7 = uVar10 * (uVar11 & 0xffff);
      uVar9 = uVar10;
      if (uVar3 < uVar7) {
        bVar12 = CARRY4(uVar11,uVar3);
        uVar3 = uVar11 + uVar3;
        uVar9 = uVar10 - 1;
        if ((!bVar12) && (uVar3 < uVar7)) {
          uVar9 = uVar10 - 2;
          uVar3 = uVar3 + uVar11;
        }
      }
      uVar9 = uVar9 | uVar5 << 0x10;
      uVar2 = (ulonglong)uVar9 * (ulonglong)(param_3 << iVar6);
      if (CONCAT44(uVar3 - uVar7,param_1) < uVar2) {
        uVar2 = uVar2 - CONCAT44(uVar11,param_3 << iVar6);
        uVar9 = uVar9 - 1;
      }
      if (param_5 != (uint *)0x0) {
        uVar5 = ((uVar3 - uVar7) - (int)(uVar2 >> 0x20)) - (uint)(param_1 < (uint)uVar2);
        *param_5 = uVar5 << (uVar8 & 0xff) | param_1 - (uint)uVar2 >> iVar6;
        param_5[1] = uVar5 >> iVar6;
      }
      return (ulonglong)uVar9;
    }
    if ((param_4 < param_2) || (param_3 <= param_1)) {
      bVar12 = param_1 < param_3;
      param_1 = param_1 - param_3;
      param_2 = (param_2 - param_4) - (uint)bVar12;
      uVar5 = 1;
    }
    else {
      uVar5 = 0;
    }
    uVar9 = 0;
    if (param_5 != (uint *)0x0) {
      *param_5 = param_1;
      param_5[1] = param_2;
    }
  }
  return CONCAT44(uVar9,uVar5);
}

char * FUN_080111f4(char *param_1)

{
  char cVar1;
  char *pcVar3;
  char *pcVar2;

  pcVar3 = param_1;
  do {
    pcVar2 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar2;
  } while (cVar1 != '\0');
  return pcVar2 + (-1 - (int)param_1);
}

byte * FUN_08011210(uint *param_1,uint param_2,uint param_3)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  byte *pbVar5;
  uint *puVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;

  param_2 = param_2 & 0xff;
  if ((int)param_3 < 0x10) {
joined_r0x08011270:
    do {
      if (param_3 == 0) {
        return (byte *)0x0;
      }
      puVar6 = (uint *)((int)param_1 + 1);
      uVar8 = *param_1;
      param_3 = param_3 - 1;
      param_1 = puVar6;
    } while ((byte)uVar8 != param_2);
  }
  else {
    while( true ) {
      if (((uint)param_1 & 7) == 0) {
        uVar8 = param_2 | param_2 << 8;
        uVar8 = uVar8 | uVar8 << 0x10;
        uVar9 = param_3 & 0xfffffff8;
        do {
          puVar6 = param_1 + 2;
          uVar9 = uVar9 - 8;
          uVar10 = *param_1 ^ uVar8;
          uVar11 = param_1[1] ^ uVar8;
          cVar1 = -((char)uVar10 == '\0');
          cVar2 = -((char)(uVar10 >> 8) == '\0');
          cVar3 = -((char)(uVar10 >> 0x10) == '\0');
          cVar4 = -((char)(uVar10 >> 0x18) == '\0');
          uVar10 = CONCAT13(cVar4,CONCAT12(cVar3,CONCAT11(cVar2,cVar1)));
          bVar12 = (char)uVar11 != '\0';
          bVar13 = (char)(uVar11 >> 8) != '\0';
          bVar14 = (char)(uVar11 >> 0x10) != '\0';
          bVar15 = (char)(uVar11 >> 0x18) != '\0';
          uVar11 = CONCAT13(bVar15 * cVar4 - !bVar15,
                            CONCAT12(bVar14 * cVar3 - !bVar14,
                                     CONCAT11(bVar13 * cVar2 - !bVar13,bVar12 * cVar1 - !bVar12)));
          if (uVar11 != 0) {
            if (uVar10 == 0) {
              pbVar7 = (byte *)((int)param_1 + 5);
              uVar10 = uVar11;
            }
            else {
              pbVar7 = (byte *)((int)param_1 + 1);
            }
            if ((uVar10 & 1) == 0) {
              bVar12 = (uVar10 & 0x100) == 0;
              pbVar5 = pbVar7 + 1;
              if (bVar12) {
                pbVar5 = pbVar7 + 2;
              }
              pbVar7 = pbVar5;
              if (bVar12 && (uVar10 & 0x18000) == 0) {
                pbVar7 = pbVar7 + 1;
              }
            }
            return pbVar7 + -1;
          }
          param_1 = puVar6;
        } while (uVar9 != 0);
        param_3 = param_3 & 7;
        goto joined_r0x08011270;
      }
      puVar6 = (uint *)((int)param_1 + 1);
      param_3 = param_3 - 1;
      if ((byte)*param_1 == param_2) break;
      param_1 = puVar6;
      if (param_3 == 0) {
        return (byte *)0x0;
      }
    }
  }
  return (byte *)((int)puVar6 + -1);
}

void entry_080112dc(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int unaff_r4;

  for (iVar1 = 0; (undefined1 *)(iVar1 + 0x20000000) < &DAT_20000684; iVar1 = iVar1 + 4) {
    *(undefined4 *)(iVar1 + 0x20000000) = *(undefined4 *)((int)&DAT_0805bd5c + iVar1);
  }
  for (puVar2 = (undefined4 *)&DAT_20000684; puVar2 < (undefined4 *)0x20000708; puVar2 = puVar2 + 1)
  {
    *puVar2 = 0;
  }
  do {
    puVar3 = puVar2 + 1;
    *puVar2 = 0;
    puVar2 = puVar3;
  } while (puVar3 < (undefined4 *)0x2000e940);
  if (unaff_r4 == 0x5a) {
    FUN_080130ac(0x10000);
  }
  else {
    FUN_08012f5c();
  }
  FUN_08049010();
  do {

  } while( true );
}

void entry_0801134c(void)

{
  do {

  } while( true );
}

void FUN_0801134e(int param_1)

{
  if ((*(uint *)(param_1 + 8) & 1) == 0) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 1;
  }
  return;
}

void FUN_08011360(int param_1)

{
  int iVar1;
  int iVar2;

  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 8;
  if ((*(uint *)(param_1 + 8) & 8) != 0) {
    iVar1 = 99;
    do {
      iVar2 = 10000;
      do {
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    } while (((*(uint *)(param_1 + 8) & 8) != 0) && (iVar1 = iVar1 + -1, iVar1 != 0));
  }
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 4;
  if ((*(uint *)(param_1 + 8) & 4) == 0) {
    return;
  }
  iVar1 = 99;
  while( true ) {
    iVar2 = 10000;
    do {
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    if ((*(uint *)(param_1 + 8) & 4) == 0) break;
    iVar1 = iVar1 + -1;
    if (iVar1 == 0) {
      return;
    }
  }
  return;
}

void FUN_080113ba(int param_1)

{
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x100;
  return;
}

void FUN_080113c4(void)

{
  _DAT_40012408 = _DAT_40012408 | 0x800000;
  return;
}

void FUN_080113d8(uint param_1)

{
  _DAT_40012404 = _DAT_40012404 & 0xfff0ffff | param_1;
  return;
}

void FUN_080113f8(int param_1,uint param_2,int param_3)

{
  if (param_3 == 0) {
    if ((param_2 & 0x100) != 0) {
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfffffeff;
    }
    if ((param_2 & 0x400) != 0) {
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfffffbff;
    }
    if ((param_2 & 2) != 0) {
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xfffffffd;
    }
  }
  else {
    if ((param_2 & 0x100) != 0) {
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 0x100;
    }
    if ((param_2 & 0x400) != 0) {
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 0x400;
    }
    if ((param_2 & 2) != 0) {
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 2;
      return;
    }
  }
  return;
}

void FUN_08011452(int param_1,int param_2)

{
  if (param_2 == 0) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xfffff7ff;
    return;
  }
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x800;
  return;
}

void FUN_08011468(int param_1,int param_2,int param_3)

{
  if (param_2 == 1) {
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & 0xff0fffff;
    *(uint *)(param_1 + 0x2c) = (param_3 + -1) * 0x100000 & 0xf00000U | *(uint *)(param_1 + 0x2c);
    return;
  }
  if (param_2 == 2) {
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) & 0xffcfffff;
    *(uint *)(param_1 + 0x38) = (param_3 + -1) * 0x100000 & 0x300000U | *(uint *)(param_1 + 0x38);
    return;
  }
  return;
}

void FUN_080114a2(int param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;

  if (param_2 < 6) {
    *(uint *)(param_1 + 0x34) =
         param_3 << (param_2 * 5 & 0xff) |
         *(uint *)(param_1 + 0x34) & ~(0x1f << (param_2 * 5 & 0xff));
  }
  else if (param_2 < 0xc) {
    uVar1 = param_2 * 5 - 0x1e;
    *(uint *)(param_1 + 0x30) =
         param_3 << (uVar1 & 0xff) | *(uint *)(param_1 + 0x30) & ~(0x1f << (uVar1 & 0xff));
  }
  else if (param_2 < 0x10) {
    uVar1 = param_2 * 5 - 0x3c;
    *(uint *)(param_1 + 0x2c) =
         param_3 << (uVar1 & 0xff) | *(uint *)(param_1 + 0x2c) & ~(0x1f << (uVar1 & 0xff));
  }
  if (param_3 < 10) {
    *(uint *)(param_1 + 0x10) =
         param_4 << (param_3 * 3 & 0xff) | *(uint *)(param_1 + 0x10) & ~(7 << (param_3 * 3 & 0xff));
  }
  else if (param_3 < 0x12) {
    uVar1 = param_3 * 3 - 0x1e;
    *(uint *)(param_1 + 0xc) =
         param_4 << (uVar1 & 0xff) | *(uint *)(param_1 + 0xc) & ~(7 << (uVar1 & 0xff));
  }
  return;
}

void FUN_08011546(int param_1,uint param_2,int param_3)

{
  if (param_3 == 0) {
    if ((param_2 & 1) != 0) {
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xffefffff;
    }
    if ((param_2 & 2) != 0) {
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xffff7fff;
    }
  }
  else {
    if ((param_2 & 1) != 0) {
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x100000;
    }
    if ((param_2 & 2) != 0) {
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x8000;
      return;
    }
  }
  return;
}

void FUN_08011584(int param_1,int param_2,uint param_3)

{
  if (param_2 == 1) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xfff1ffff;
    *(uint *)(param_1 + 8) = param_3 | *(uint *)(param_1 + 8);
    return;
  }
  if (param_2 == 2) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xffff8fff;
    *(uint *)(param_1 + 8) = param_3 | *(uint *)(param_1 + 8);
    return;
  }
  return;
}

void FUN_080115ae(int param_1,uint param_2)

{
  if ((param_2 & 1) != 0) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x400000;
  }
  if ((param_2 & 2) != 0) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x200000;
  }
  return;
}

bool FUN_080115cc(uint *param_1,uint param_2)

{
  return (*param_1 & param_2) != 0;
}

void FUN_080115d8(int param_1)

{
  if (param_1 == 0x40006400) {
    FUN_08012640(0x419);
    FUN_0801265c(0x419);
  }
  return;
}

bool FUN_080115f8(uint *param_1,byte *param_2)

{
  int iVar1;
  uint uVar2;

  *param_1 = *param_1 & 0xfffffffd;
  *param_1 = *param_1 | 1;
  if ((param_1[1] & 1) == 0) {
    iVar1 = 0xffff;
    do {
      if ((param_1[1] & 1) != 0) break;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if ((param_1[1] & 1) == 0) {
    return false;
  }
  param_1[7] = (param_2[1] & 3) << 0x18 | (param_2[2] & 0xf) << 0x10 | (uint)*param_2 << 0x1e |
               (param_2[3] & 7) << 0x14 | *(ushort *)(param_2 + 10) - 1 & 0x3ff;
  if (param_2[4] == 1) {
    uVar2 = *param_1 | 0x80;
  }
  else {
    uVar2 = *param_1 & 0xffffff7f;
  }
  *param_1 = uVar2;
  if (param_2[5] == 1) {
    uVar2 = *param_1 | 0x40;
  }
  else {
    uVar2 = *param_1 & 0xffffffbf;
  }
  *param_1 = uVar2;
  if (param_2[6] == 1) {
    uVar2 = *param_1 | 0x20;
  }
  else {
    uVar2 = *param_1 & 0xffffffdf;
  }
  *param_1 = uVar2;
  if (param_2[7] == 1) {
    uVar2 = *param_1 & 0xffffffef;
  }
  else {
    uVar2 = *param_1 | 0x10;
  }
  *param_1 = uVar2;
  if (param_2[8] == 1) {
    uVar2 = *param_1 & 0xfffffff7;
  }
  else {
    uVar2 = *param_1 | 8;
  }
  *param_1 = uVar2;
  if (param_2[9] == 1) {
    uVar2 = *param_1 | 4;
  }
  else {
    uVar2 = *param_1 & 0xfffffffb;
  }
  *param_1 = uVar2;
  *param_1 = *param_1 & 0xfffffffe;
  if ((param_1[1] & 1) == 0) {
    iVar1 = 0xffff;
  }
  else {
    iVar1 = 0xffff;
    do {
      iVar1 = iVar1 + -1;
      if ((param_1[1] & 1) == 0) break;
    } while (iVar1 != 0);
  }
  return iVar1 != 0;
}

void FUN_08011700(undefined2 *param_1)

{
  uint uVar1;
  uint uVar2;

  uVar1 = 1 << ((ushort)param_1[5] & 0xff);
  uVar2 = ~uVar1;
  _DAT_4000661c = _DAT_4000661c & ~uVar1;
  if (param_1[7] == 0) {
    _DAT_4000660c = uVar2 & _DAT_4000660c;
    *(uint *)(((ushort)param_1[5] + 0x8000cc8) * 8) = CONCAT22(param_1[3],param_1[1]);
    *(uint *)(((ushort)param_1[5] + 0x8000cc8) * 8 + 4) = CONCAT22(param_1[2],*param_1);
  }
  if (param_1[7] == 1) {
    _DAT_4000660c = _DAT_4000660c | uVar1;
    *(uint *)(((ushort)param_1[5] + 0x8000cc8) * 8) = CONCAT22(*param_1,param_1[1]);
    *(uint *)(((ushort)param_1[5] + 0x8000cc8) * 8 + 4) = CONCAT22(param_1[2],param_1[3]);
  }
  if (param_1[6] == 0) {
    _DAT_40006604 = uVar2 & _DAT_40006604;
  }
  else {
    _DAT_40006604 = _DAT_40006604 | uVar1;
  }
  if (param_1[4] == 0) {
    _DAT_40006614 = uVar2 & _DAT_40006614;
  }
  else {
    _DAT_40006614 = _DAT_40006614 | uVar1;
  }
  if (*(char *)(param_1 + 8) == '\x01') {
    _DAT_4000661c = uVar1 | _DAT_4000661c;
  }
  _DAT_40006600 = _DAT_40006600 & 0xfffffffe;
  return;
}

int FUN_0801181c(int param_1,int *param_2)

{
  int iVar1;

  if ((*(uint *)(param_1 + 8) & 0x4000000) == 0) {
    if ((*(uint *)(param_1 + 8) & 0x8000000) == 0) {
      if ((*(uint *)(param_1 + 8) & 0x10000000) == 0) {
        return 3;
      }
      iVar1 = 2;
    }
    else {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 0;
  }
  param_1 = param_1 + iVar1 * 0x10;
  *(uint *)(param_1 + 0x180) = *(uint *)(param_1 + 0x180) & 1;
  if (*(byte *)(param_2 + 2) == 0) {
    *(uint *)(param_1 + 0x180) =
         (uint)*(byte *)((int)param_2 + 9) | *param_2 << 0x15 | *(uint *)(param_1 + 0x180);
  }
  else {
    *(uint *)(param_1 + 0x180) =
         (uint)*(byte *)(param_2 + 2) | param_2[1] << 3 | (uint)*(byte *)((int)param_2 + 9) |
         *(uint *)(param_1 + 0x180);
  }
  *(uint *)(param_1 + 0x184) = *(uint *)(param_1 + 0x184) & 0xfffffff0;
  *(uint *)(param_1 + 0x184) = (uint)*(byte *)((int)param_2 + 10) | *(uint *)(param_1 + 0x184);
  *(uint *)(param_1 + 0x188) =
       (uint)*(byte *)((int)param_2 + 0xd) << 0x10 | (uint)*(byte *)((int)param_2 + 0xe) << 0x18 |
       (uint)*(byte *)((int)param_2 + 0xb) | (uint)*(byte *)(param_2 + 3) << 8;
  *(uint *)(param_1 + 0x18c) =
       (uint)*(byte *)((int)param_2 + 0x11) << 0x10 | (uint)*(byte *)((int)param_2 + 0x12) << 0x18 |
       (uint)*(byte *)((int)param_2 + 0xf) | (uint)*(byte *)(param_2 + 4) << 8;
  *(uint *)(param_1 + 0x180) = *(uint *)(param_1 + 0x180) | 1;
  return iVar1;
}

void FUN_080118f2(int param_1,int param_2)

{
  int iVar1;
  uint *puVar2;

  if (param_2 == 0) {
    puVar2 = (uint *)(param_1 + 8);
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x80;
    iVar1 = 0x101;
    do {
      if ((*puVar2 & 0x80) == 0) {
        return;
      }
      *puVar2 = *puVar2 | 0x80;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  else if (param_2 == 1) {
    puVar2 = (uint *)(param_1 + 8);
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x8000;
    iVar1 = 0x101;
    do {
      if ((*puVar2 & 0x8000) == 0) {
        return;
      }
      *puVar2 = *puVar2 | 0x8000;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  else if (param_2 == 2) {
    puVar2 = (uint *)(param_1 + 8);
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x800000;
    iVar1 = 0x101;
    do {
      if ((*puVar2 & 0x800000) == 0) {
        return;
      }
      *puVar2 = *puVar2 | 0x800000;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}

void FUN_08011974(int param_1,int param_2)

{
  if (param_2 == 0) {
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x20;
    return;
  }
  if (param_2 == 1) {
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 0x20;
  }
  return;
}

uint FUN_08011990(uint *param_1,int param_2)

{
  int iVar1;

  if (param_2 == 1) {
    *param_1 = *param_1 & 0xfffffffd;
    *param_1 = *param_1 | 1;
    if ((param_1[1] & 1) == 0) {
      iVar1 = 0xffff;
      do {
        if ((param_1[1] & 1) != 0) break;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    return param_1[1] & 1;
  }
  if (param_2 == 2) {
    *param_1 = *param_1 & 0xfffffffc;
    if ((param_1[1] & 3) != 0) {
      iVar1 = 0xffff;
      do {
        if ((param_1[1] & 3) == 0) break;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    return (uint)((param_1[1] & 3) == 0);
  }
  if (param_2 != 4) {
    return 0;
  }
  *param_1 = *param_1 & 0xfffffffe;
  *param_1 = *param_1 | 2;
  if ((param_1[1] & 2) == 0) {
    iVar1 = 0xffff;
    do {
      if ((param_1[1] & 2) != 0) break;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return (param_1[1] & 3) >> 1;
}

uint FUN_08011a3a(uint *param_1)

{
  int iVar1;

  *param_1 = *param_1 & 0xfffffffd;
  if ((param_1[1] & 2) != 0) {
    iVar1 = 0xffff;
    do {
      if ((param_1[1] & 2) == 0) break;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return ((param_1[1] ^ 2) & 3) >> 1;
}

uint FUN_08011a6a(int param_1)

{
  return (*(uint *)(param_1 + 0x18) & 0x7f) >> 4;
}

void FUN_08011a72(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | param_2;
  return;
}

undefined4 FUN_08011a7c(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;

  if (param_2 == 0xc081) {
    uVar2 = *(uint *)(param_1 + 0xc) & 3;
  }
  else if (param_2 == 0x10084) {
    uVar2 = *(uint *)(param_1 + 0x10) & 3;
  }
  else if (param_2 == 0x180cb) {
    uVar2 = FUN_08011a6a();
  }
  else {
    uVar2 = 1 << ((param_2 & 0x7ff) >> 6) & *(uint *)((param_2 >> 0xc) + param_1);
  }
  if (uVar2 == 0) {
    uVar1 = 0;
  }
  else if ((1 << (param_2 & 0x1f) & *(uint *)(param_1 + 0x14)) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

void FUN_08011ae0(int param_1,uint param_2)

{
  *(int *)((param_2 >> 0xc) + param_1) = 1 << ((param_2 & 0x7ff) >> 6);
  return;
}

void FUN_08011af0(uint param_1)

{
  uint *puVar1;

  puVar1 = (uint *)((param_1 >> 6) + 0xe0042000);
  *puVar1 = 1 << (param_1 & 0x1f) | *puVar1;
  return;
}

void FUN_08011b0c(int param_1,uint param_2)

{
  int iVar1;

  iVar1 = param_1 + param_2 * 0x14;
  *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) & 0xfffffffe;
  *(undefined4 *)(iVar1 + 8) = 0;
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(uint *)(param_1 + 4) = 0xf << ((param_2 & 0x3f) << 2) | *(uint *)(param_1 + 4);
  return;
}

void FUN_08011b38(int param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;

  param_1 = param_1 + param_2 * 0x14;
  *(undefined4 *)(param_1 + 0x10) = *param_3;
  *(undefined4 *)(param_1 + 0x14) = param_3[2];
  *(uint *)(param_1 + 0xc) = (uint)*(ushort *)(param_3 + 4);
  *(uint *)(param_1 + 8) =
       param_3[1] | param_3[3] | param_3[5] | *(uint *)(param_1 + 8) & 0xffffc0ff;
  if (*(char *)(param_3 + 6) == '\x01') {
    uVar1 = *(uint *)(param_1 + 8) | 0x40;
  }
  else {
    uVar1 = *(uint *)(param_1 + 8) & 0xffffffbf;
  }
  *(uint *)(param_1 + 8) = uVar1;
  if (*(char *)((int)param_3 + 0x19) == '\x01') {
    uVar1 = *(uint *)(param_1 + 8) | 0x80;
  }
  else {
    uVar1 = *(uint *)(param_1 + 8) & 0xffffff7f;
  }
  *(uint *)(param_1 + 8) = uVar1;
  if (*(char *)((int)param_3 + 0x1a) == '\0') {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xffffffef;
  }
  else {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x10;
  }
  return;
}

void FUN_08011ba0(int param_1,int param_2)

{
  *(uint *)(param_2 * 0x14 + param_1 + 8) = *(uint *)(param_2 * 0x14 + param_1 + 8) | 0x20;
  return;
}

void FUN_08011bb2(int param_1,int param_2)

{
  *(uint *)(param_2 * 0x14 + param_1 + 8) = *(uint *)(param_2 * 0x14 + param_1 + 8) & 0xffffffdf;
  return;
}

void FUN_08011bc4(int param_1,int param_2)

{
  *(uint *)(param_2 * 0x14 + param_1 + 8) = *(uint *)(param_2 * 0x14 + param_1 + 8) & 0xffffbfff;
  return;
}

void FUN_08011bd6(int param_1,int param_2)

{
  *(uint *)(param_2 * 0x14 + param_1 + 8) = *(uint *)(param_2 * 0x14 + param_1 + 8) | 1;
  return;
}

void FUN_08011be8(uint param_1,int param_2,int param_3)

{
  _DAT_40010400 = _DAT_40010400 & ~param_1;
  _DAT_40010404 = _DAT_40010404 & ~param_1;
  _DAT_40010408 = _DAT_40010408 & ~param_1;
  _DAT_4001040c = _DAT_4001040c & ~param_1;
  if (param_2 == 0) {
    _DAT_40010400 = _DAT_40010400 | param_1;
  }
  else if (param_2 == 1) {
    _DAT_40010404 = _DAT_40010404 | param_1;
  }
  if (param_3 == 1) {
    _DAT_40010408 = ~param_1 & _DAT_40010408;
    _DAT_4001040c = param_1 | _DAT_4001040c;
  }
  else if (param_3 == 2) {
    _DAT_40010408 = _DAT_40010408 | param_1;
    _DAT_4001040c = param_1 | _DAT_4001040c;
  }
  else if (param_3 == 0) {
    _DAT_40010408 = param_1 | _DAT_40010408;
    _DAT_4001040c = ~param_1 & _DAT_4001040c;
  }
  return;
}

void FUN_08011ca0(uint param_1)

{
  _DAT_40010400 = _DAT_40010400 | param_1;
  return;
}

void FUN_08011cb4(undefined4 param_1)

{
  _DAT_40010414 = param_1;
  return;
}

bool FUN_08011cc0(uint param_1)

{
  if ((_DAT_40010414 & param_1) == 0) {
    return false;
  }
  return (_DAT_40010400 & param_1) != 0;
}

void FUN_08011ce0(undefined4 param_1)

{
  _DAT_40010414 = param_1;
  return;
}

void FUN_08011cec(void)

{
  if ((_DAT_40022010 & 0x80) != 0) {
    _DAT_40022004 = 0xcdef89ab;
  }
  if ((0x200 < _DAT_1ffff7e0) && ((_DAT_40022050 & 0x80) != 0)) {
    _DAT_40022044 = 0xcdef89ab;
  }
  return;
}

void FUN_08011d34(void)

{
  _DAT_40022010 = _DAT_40022010 | 0x80;
  if (0x200 < _DAT_1ffff7e0) {
    _DAT_40022050 = _DAT_40022050 | 0x80;
  }
  return;
}

undefined4 FUN_08011d5c(void)

{
  return _DAT_40022020;
}

undefined4 FUN_08011d68(void)

{
  undefined4 uVar1;

  if ((_DAT_4002200c & 1) != 0) {
    return 1;
  }
  if ((_DAT_4002200c & 0x10) != 0) {
    return 3;
  }
  if ((_DAT_4002200c & 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}

undefined4 FUN_08011d98(void)

{
  undefined4 uVar1;

  if ((_DAT_4002204c & 1) != 0) {
    return 1;
  }
  if ((_DAT_4002204c & 0x10) != 0) {
    return 3;
  }
  if ((_DAT_4002204c & 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}

int FUN_08011dc8(int param_1)

{
  int iVar1;

  do {
    iVar1 = FUN_08011d68();
    param_1 = param_1 + -1;
    if (iVar1 != 1) {
      return iVar1;
    }
  } while (param_1 != 0);
  return 4;
}

int FUN_08011dde(int param_1)

{
  int iVar1;

  do {
    iVar1 = FUN_08011d98();
    param_1 = param_1 + -1;
    if (iVar1 != 1) {
      return iVar1;
    }
  } while (param_1 != 0);
  return 4;
}

void FUN_08011df4(uint param_1)

{
  int iVar1;
  uint uVar2;
  bool bVar3;

  if (_DAT_1ffff7e0 < 0x201) {
    iVar1 = FUN_08011dc8(0xfff0000);
    if (iVar1 == 0) {
      _DAT_40022010 = _DAT_40022010 | 0x42;
      _DAT_40022014 = param_1;
      FUN_08011dc8(0xfff0000);
      _DAT_40022010 = _DAT_40022010 & 0xfffffffd;
    }
  }
  else if (param_1 < 0x807ffff) {
    iVar1 = FUN_08011dc8(0xfff0000);
    if (iVar1 == 0) {
      _DAT_40022010 = _DAT_40022010 | 0x42;
      _DAT_40022014 = param_1;
      FUN_08011dc8(0xfff0000);
      _DAT_40022010 = _DAT_40022010 & 0xfffffffd;
    }
  }
  else {
    iVar1 = FUN_08011dde(0xfff0000);
    if (iVar1 == 0) {
      _DAT_40022050 = _DAT_40022050 | 2;
      bVar3 = (_DAT_4002201c & 2) != 0;
      uVar2 = _DAT_4002201c;
      if (bVar3) {
        uVar2 = 0x40022000;
      }
      _DAT_40022054 = param_1;
      if (bVar3) {
        *(uint *)(uVar2 + 0x14) = param_1;
      }
      _DAT_40022050 = _DAT_40022050 | 0x40;
      FUN_08011dde(0xfff0000);
      _DAT_40022050 = _DAT_40022050 & 0xfffffffd;
    }
  }
  return;
}

int FUN_08011eb4(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;

  if (_DAT_1ffff7e0 < 0x201) {
    iVar1 = FUN_08011dc8(0xfff0000);
    if (iVar1 == 0) {
      _DAT_40022010 = _DAT_40022010 | 1;
      *param_1 = param_2;
      iVar1 = FUN_08011dc8(0xfff0000);
      _DAT_40022010 = _DAT_40022010 & 0xfffffffe;
    }
  }
  else if (param_1 < (undefined4 *)0x807ffff) {
    iVar1 = FUN_08011dc8(0xfff0000);
    if (iVar1 == 0) {
      _DAT_40022010 = _DAT_40022010 | 1;
      *param_1 = param_2;
      iVar1 = FUN_08011dc8(0xfff0000);
      _DAT_40022010 = _DAT_40022010 & 0xfffffffe;
    }
  }
  else {
    iVar1 = FUN_08011dde(0xfff0000);
    if (iVar1 == 0) {
      _DAT_40022050 = _DAT_40022050 | 1;
      *param_1 = param_2;
      iVar1 = FUN_08011dde(0xfff0000);
      _DAT_40022050 = _DAT_40022050 & 0xfffffffe;
    }
  }
  return iVar1;
}

int FUN_08011f5c(undefined2 *param_1,undefined2 param_2)

{
  int iVar1;

  if (_DAT_1ffff7e0 < 0x201) {
    iVar1 = FUN_08011dc8(0xfff0000);
    if (iVar1 == 0) {
      _DAT_40022010 = _DAT_40022010 | 1;
      *param_1 = param_2;
      iVar1 = FUN_08011dc8(0xfff0000);
      _DAT_40022010 = _DAT_40022010 & 0xfffffffe;
    }
  }
  else if (param_1 < (undefined2 *)0x807ffff) {
    iVar1 = FUN_08011dc8(0xfff0000);
    if (iVar1 == 0) {
      _DAT_40022010 = _DAT_40022010 | 1;
      *param_1 = param_2;
      iVar1 = FUN_08011dc8(0xfff0000);
      _DAT_40022010 = _DAT_40022010 & 0xfffffffe;
    }
  }
  else {
    iVar1 = FUN_08011dde(0xfff0000);
    if (iVar1 == 0) {
      _DAT_40022050 = _DAT_40022050 | 1;
      *param_1 = param_2;
      iVar1 = FUN_08011dde(0xfff0000);
      _DAT_40022050 = _DAT_40022050 & 0xfffffffe;
    }
  }
  return iVar1;
}

void FUN_08012004(void)

{
  _DAT_40003000 = 0xcccc;
  return;
}

void FUN_08012014(void)

{
  _DAT_40003000 = 0xaaaa;
  return;
}

undefined4 FUN_08012024(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  _DAT_40003000 = 0x5555;
  iVar2 = 0xffffe;
  do {
    if ((_DAT_4000300c & 1) == 0) goto LAB_0801204a;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if ((_DAT_4000300c & 1) == 0) {
LAB_0801204a:
    iVar2 = 0xffffe;
    do {
      _DAT_40003004 = param_2;
      if ((_DAT_4000300c & 2) == 0) goto LAB_0801206a;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    if ((_DAT_4000300c & 2) == 0) {
LAB_0801206a:
      _DAT_40003008 = param_1 & 0xfff;
      _DAT_40003000 = 0xaaaa;
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

void FUN_08012088(uint *param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = param_2 & 0xf;
  if ((param_2 & 0x10) != 0) {
    if (param_3 == 4) {
      uVar4 = uVar4 | 3;
      param_1[0xf] = param_1[0xf] | param_4;
    }
    else {
      uVar4 = uVar4 | param_3;
    }
  }
  uVar1 = 0;
  do {
    uVar2 = 1 << (uVar1 & 0xff) & param_4;
    if (uVar2 != 0) {
      if (param_2 == 0x28) {
        param_1[5] = uVar2;
      }
      else if (param_2 == 0x48) {
        param_1[4] = uVar2;
      }
      *param_1 = uVar4 << (uVar1 << 2 & 0xff) | *param_1 & ~(0xf << (uVar1 << 2 & 0xff));
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 != 8);
  uVar2 = 0;
  uVar1 = 8;
  do {
    uVar3 = 1 << (uVar1 & 0xff) & param_4;
    if (uVar3 != 0) {
      if (param_2 == 0x28) {
        param_1[5] = uVar3;
      }
      else if (param_2 == 0x48) {
        param_1[4] = uVar3;
      }
      param_1[1] = uVar4 << (uVar2 & 0xff) | param_1[1] & ~(0xf << (uVar2 & 0xff));
    }
    uVar1 = uVar1 + 1;
    uVar2 = uVar2 + 4;
  } while (uVar1 != 0x10);
  return;
}

void FUN_08012128(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}

void FUN_0801212c(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return;
}

void FUN_08012130(int param_1,undefined4 param_2,int param_3)

{
  if (param_3 == 0) {
    *(undefined4 *)(param_1 + 0x14) = param_2;
    return;
  }
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}

bool FUN_0801213a(int param_1,uint param_2)

{
  return (*(uint *)(param_1 + 8) & param_2) != 0;
}

void FUN_08012148(uint param_1,int param_2)

{
  uint uVar1;

  if ((int)param_1 < 0) {
    uVar1 = _DAT_4001001c;
  }
  else {
    uVar1 = _DAT_40010004;
  }
  if ((param_1 & 0x300000) == 0x300000) {
    uVar1 = uVar1 & 0xf8ffffff;
    _DAT_40010004 = _DAT_40010004 & 0xf8ffffff;
  }
  else if ((param_1 & 0x100000) == 0) {
    uVar1 = uVar1 & ~((param_1 & 0xffff) << ((param_1 >> 0x15 & 0xf) << 4)) | 0x7000000;
  }
  else {
    uVar1 = uVar1 & ~(3 << ((param_1 & 0xfffff) >> 0x10)) | 0x7000000;
  }
  if (param_2 != 0) {
    uVar1 = uVar1 | (param_1 & 0xffff) << ((param_1 >> 0x15 & 0xf) << 4);
  }
  if ((int)param_1 < 0) {
    _DAT_4001001c = uVar1;
  }
  else {
    _DAT_40010004 = uVar1;
  }
  return;
}

void FUN_080121b8(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;

  iVar2 = (param_2 & 3) << 2;
  uVar1 = 0xf << iVar2;
  if (param_2 < 4) {
    _DAT_40010008 = param_1 << iVar2 | _DAT_40010008 & ~uVar1;
  }
  else if (param_2 < 8) {
    _DAT_4001000c = param_1 << iVar2 | _DAT_4001000c & ~uVar1;
  }
  else if (param_2 < 0xc) {
    _DAT_40010010 = param_1 << iVar2 | _DAT_40010010 & ~uVar1;
  }
  else {
    _DAT_40010014 = param_1 << iVar2 | _DAT_40010014 & ~uVar1;
  }
  return;
}

void FUN_08012230(int param_1)

{
  if (param_1 == 0x40005400) {
    FUN_08012640(0x415);
    FUN_0801265c(0x415);
  }
  else if (param_1 == 0x40005800) {
    FUN_08012640(0x416);
    FUN_0801265c(0x416);
  }
  return;
}

void FUN_0801226c(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;

  uVar1 = FUN_080126f4(2);
  uVar2 = uVar1 / 1000000;
  if (59999999 < uVar1) {
    uVar2 = 0x3c;
  }
  *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xffffff80 | uVar2;
  if (param_2 < 0x186a1) {
    uVar2 = uVar1 / 1000000 + 1;
    if (uVar2 < 0x3c) {
      if (uVar2 < 3) {
        uVar2 = 2;
      }
      *(uint *)(param_1 + 0x20) = uVar2;
    }
    else {
      *(undefined4 *)(param_1 + 0x20) = 0x3c;
    }
    uVar1 = uVar1 / (param_2 << 1);
    if (uVar1 < 4) {
      uVar1 = 4;
    }
    *(uint *)(param_1 + 0x1c) = uVar1 & 0xfff | *(uint *)(param_1 + 0x1c);
  }
  else if (param_2 < 0x61a81) {
    *(uint *)(param_1 + 0x20) = (uVar2 * 300) / 1000 + 1;
    if (param_3 == 0) {
      param_2 = param_2 * 3;
      *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) & 0xffffbfff;
    }
    else {
      param_2 = param_2 * 0x19;
      *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 0x4000;
    }
    uVar1 = uVar1 / param_2;
    if ((uVar1 & 0xfff) == 0) {
      uVar1 = uVar1 | 1;
    }
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 0x8000;
    *(uint *)(param_1 + 0x1c) = uVar1 | *(uint *)(param_1 + 0x1c);
  }
  else {
    *(uint *)(param_1 + 0x20) = (uVar2 * 0x78) / 1000 + 1;
    if (param_3 == 0) {
      param_2 = param_2 * 3;
      *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) & 0xffffbfff;
    }
    else {
      param_2 = param_2 * 0x19;
      *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 0x4000;
    }
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 0x8000;
    *(uint *)(param_1 + 0x1c) = uVar1 / param_2 | *(uint *)(param_1 + 0x1c);
    *(undefined4 *)(param_1 + 0x90) = 1;
  }
  return;
}

void FUN_08012388(uint *param_1,uint param_2,uint param_3,uint param_4)

{
  *param_1 = *param_1 & 0xfffffffd | param_2;
  param_1[2] = param_4 & 0x3ff | param_3;
  return;
}

void FUN_080123a2(uint *param_1,uint param_2)

{
  *param_1 = *param_1 & 0xfffffbff | param_2;
  return;
}

void FUN_080123ae(uint *param_1,uint param_2)

{
  *param_1 = *param_1 & 0xfffff7ff | param_2;
  return;
}

void FUN_080123ba(int param_1,uint param_2,int param_3)

{
  if (param_3 == -2) {
    param_2 = param_2 & 0xfffffffe;
  }
  else {
    param_2 = param_2 | 1;
  }
  *(uint *)(param_1 + 0x10) = param_2;
  return;
}

void FUN_080123cc(uint *param_1)

{
  *param_1 = *param_1 | 1;
  return;
}

void FUN_080123d6(uint *param_1)

{
  *param_1 = *param_1 | 0x100;
  return;
}

void FUN_080123e0(uint *param_1)

{
  *param_1 = *param_1 | 0x200;
  return;
}

void FUN_080123ea(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}

uint FUN_080123ee(int param_1)

{
  return *(uint *)(param_1 + 0x10) & 0xff;
}

void FUN_080123f4(uint *param_1,uint param_2)

{
  *param_1 = *param_1 & 0xffff7fff | param_2;
  return;
}

uint FUN_08012400(int param_1,uint param_2)

{
  return *(uint *)((param_2 >> 6) + param_1) >> (param_2 & 0x1f) & 1;
}

void FUN_08012410(int param_1,uint param_2)

{
  if (param_2 == 0x501) {
    return;
  }
  *(uint *)((param_2 >> 6) + param_1) =
       *(uint *)((param_2 >> 6) + param_1) & ~(1 << (param_2 & 0x1f));
  return;
}

void FUN_0801243c(uint param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;

  if ((_DAT_e000ed0c & 0x700) == 0x700) {
    iVar2 = 4;
    iVar1 = 0;
  }
  else if ((_DAT_e000ed0c & 0x700) == 0x600) {
    iVar2 = 3;
    iVar1 = 1;
  }
  else if ((_DAT_e000ed0c & 0x700) == 0x500) {
    iVar2 = 2;
    iVar1 = 2;
  }
  else if ((_DAT_e000ed0c & 0x700) == 0x400) {
    iVar2 = 1;
    iVar1 = 3;
  }
  else if ((_DAT_e000ed0c & 0x700) == 0x300) {
    iVar2 = 0;
    iVar1 = 4;
  }
  else {
    _DAT_e000ed0c = 0x5fa0500;
    iVar2 = 2;
    iVar1 = 2;
  }
  (&DAT_e000e400)[param_1] =
       (char)((0xfU >> (4U - iVar2 & 0xff) & param_3 | param_2 << (4U - iVar1 & 0xff)) << 4);
  *(int *)(&DAT_e000e100 + (param_1 >> 5) * 4) = 1 << (param_1 & 0x1f);
  return;
}

void FUN_080124f8(uint param_1,uint param_2)

{
  _DAT_e000ed08 = param_2 & 0x1fffff80 | param_1;
  DataSynchronizationBarrier(0xf);
  return;
}

void FUN_08012510(uint param_1)

{
  _DAT_40007000 = _DAT_40007000 & 0xffffff0f | param_1 | 0x10;
  return;
}

void FUN_08012538(uint param_1,int param_2,int param_3)

{
  _DAT_40007000 = _DAT_40007000 & 0xfff3f3fc | param_1;
  if (param_2 == 0xc0000) {
    if (param_1 == 0) {
      _DAT_40007000 = _DAT_40007000 | 0xc0800;
    }
    else {
      _DAT_40007000 = _DAT_40007000 | 0xc0400;
    }
  }
  _DAT_20000724 = _DAT_e000e010;
  _DAT_20000728 = _DAT_e000e100;
  _DAT_2000072c = _DAT_e000e104;
  _DAT_20000730 = _DAT_e000e108;
  _DAT_e000e180 = 0xff7ff83d;
  _DAT_e000e184 = 0xfffff8ff;
  _DAT_e000e188 = 0xffffffff;
  if (param_3 == 0) {
    WaitForInterrupt();
  }
  else {
    WaitForEvent();
    WaitForEvent();
  }
  _DAT_e000ed10 = _DAT_e000ed10 & 0xfffffffb;
  return;
}

void FUN_08012604(void)

{
  _DAT_40007000 = _DAT_40007000 | 0x100;
  return;
}

void FUN_08012614(void)

{
  _DAT_40007000 = _DAT_40007000 & 0xfffffeff;
  return;
}

void FUN_08012624(uint param_1)

{
  *(uint *)(&DAT_40021000 + (param_1 >> 6)) =
       1 << (param_1 & 0x1f) | *(uint *)(&DAT_40021000 + (param_1 >> 6));
  return;
}

void FUN_08012640(uint param_1)

{
  *(uint *)(&DAT_40021000 + (param_1 >> 6)) =
       1 << (param_1 & 0x1f) | *(uint *)(&DAT_40021000 + (param_1 >> 6));
  return;
}

void FUN_0801265c(uint param_1)

{
  *(uint *)(&DAT_40021000 + (param_1 >> 6)) =
       *(uint *)(&DAT_40021000 + (param_1 >> 6)) & ~(1 << (param_1 & 0x1f));
  return;
}

void FUN_0801267c(uint param_1)

{
  _DAT_40021004 = _DAT_40021004 & 0xefff3fff;
  _DAT_4002102c = _DAT_4002102c & 0xdfffffff;
  switch(param_1) {
  case 0:
  case 1:
  case 2:
  case 3:
    _DAT_40021004 = _DAT_40021004 | param_1 << 0xe;
    break;
  case 5:
  case 7:
    _DAT_40021004 = _DAT_40021004 | (param_1 & 0x3fffb) << 0xe | 0x10000000;
    break;
  case 8:
  case 9:
  case 10:
  case 0xb:
    _DAT_40021004 = _DAT_40021004 | (param_1 & 0x3fff3) << 0xe;
    _DAT_4002102c = _DAT_4002102c | 0x20000000;
  }
  return;
}

void FUN_080126d8(uint param_1)

{
  *(uint *)(&DAT_40021000 + (param_1 >> 6)) =
       1 << (param_1 & 0x1f) | *(uint *)(&DAT_40021000 + (param_1 >> 6));
  return;
}

uint FUN_080126f4(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  sbyte local_28 [32];

  local_28[0x1c] = 6;
  local_28[0x1d] = 7;
  local_28[0x1e] = 8;
  local_28[0x1f] = 9;
  local_28[0x18] = 1;
  local_28[0x19] = 2;
  local_28[0x1a] = 3;
  local_28[0x1b] = 4;
  local_28[0x14] = 0;
  local_28[0x15] = 0;
  local_28[0x16] = 0;
  local_28[0x17] = 0;
  local_28[0x10] = 0;
  local_28[0x11] = 0;
  local_28[0x12] = 0;
  local_28[0x13] = 0;
  local_28[8] = 0;
  local_28[9] = 0;
  local_28[10] = 0;
  local_28[0xb] = 0;
  local_28[0xc] = 1;
  local_28[0xd] = 2;
  local_28[0xe] = 3;
  local_28[0xf] = 4;
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  local_28[4] = 1;
  local_28[5] = 2;
  local_28[6] = 3;
  local_28[7] = 4;
  if ((_DAT_40021004 & 0xf) >> 2 != 2) {
    uVar1 = 8000000;
    goto LAB_08012728;
  }
  if ((_DAT_40021004 & 0x10000) == 0) {
    uVar1 = 4000000;
  }
  else {
    uVar1 = 48000000;
    if ((_DAT_4002102c & 0x40000000) == 0) {
      uVar1 = 8000000;
    }
    if ((_DAT_40021004 & 0x20000) != 0) {
      uVar1 = uVar1 >> 1;
    }
  }
  uVar3 = (_DAT_40021004 & 0x3fffff) >> 0x12;
  if ((_DAT_40021004 & 0x8000000) == 0) {
    if ((_DAT_40021004 & 0x40000000) != 0) goto LAB_080127ae;
    if (0xe < uVar3) goto LAB_080127b2;
    iVar2 = uVar3 + 2;
  }
  else {
    uVar3 = uVar3 | 0x10;
    if ((_DAT_40021004 & 0x40000000) != 0) {
LAB_080127ae:
      uVar3 = uVar3 | 0x20;
LAB_080127b2:
      if (0x2f < uVar3 - 0xf) {
        iVar2 = 0x3f;
        goto LAB_080127ce;
      }
    }
    iVar2 = uVar3 + 1;
  }
LAB_080127ce:
  uVar1 = uVar1 * iVar2;
LAB_08012728:
  uVar3 = uVar1 >> local_28[((_DAT_40021004 & 0xff) >> 4) + 0x10];
  switch(param_1) {
  case 0:
    break;
  case 1:
    uVar1 = uVar3;
    break;
  case 2:
    uVar1 = uVar3 >> local_28[((_DAT_40021004 & 0x7ff) >> 8) + 8];
    break;
  case 3:
    uVar1 = uVar3 >> local_28[(_DAT_40021004 & 0x3fff) >> 0xb];
    break;
  default:
    uVar1 = 0;
  }
  return uVar1;
}

uint FUN_08012804(uint param_1)

{
  return *(uint *)(&DAT_40021000 + (param_1 >> 6)) >> (param_1 & 0x1f) & 1;
}

bool FUN_08012820(uint param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  if (param_1 == 0x800) {
    iVar2 = 0x3ffffff;
    do {
      iVar1 = FUN_08012804(0x801);
      if (iVar1 != 0) break;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    iVar2 = FUN_08012804(0x801);
    bVar3 = iVar2 != 0;
  }
  else if (param_1 < 0x801) {
    if (param_1 == 0x10) {
      iVar2 = 0xffff;
      do {
        iVar1 = FUN_08012804(0x11);
        if (iVar1 != 0) break;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      iVar2 = FUN_08012804(0x11);
      bVar3 = iVar2 != 0;
    }
    else if (param_1 == 0x18) {
      iVar2 = 0xfffff;
      do {
        iVar1 = FUN_08012804(0x19);
        if (iVar1 != 0) break;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      iVar2 = FUN_08012804(0x19);
      bVar3 = iVar2 != 0;
    }
    else if (param_1 == 0) {
      iVar2 = 0x500;
      do {
        iVar1 = FUN_08012804(1);
        if (iVar1 != 0) break;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      iVar2 = FUN_08012804(1);
      bVar3 = iVar2 != 0;
    }
    else {
      bVar3 = false;
    }
  }
  else if (param_1 == 0x900) {
    iVar2 = 0xfffff;
    do {
      iVar1 = FUN_08012804(0x901);
      if (iVar1 != 0) break;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    iVar2 = FUN_08012804(0x901);
    bVar3 = iVar2 != 0;
  }
  else if (param_1 == 0x3010) {
    iVar2 = 0xfffff;
    do {
      iVar1 = FUN_08012804(0x3011);
      if (iVar1 != 0) break;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    iVar2 = FUN_08012804(0x3011);
    bVar3 = iVar2 != 0;
  }
  else {
    bVar3 = false;
  }
  return bVar3;
}

void FUN_08012914(void)

{
  _DAT_40021024 = _DAT_40021024 | 0x1000000;
  return;
}

void FUN_08012924(int param_1)

{
  if (param_1 == 0x40003c00) {
    FUN_08012640(0x40f);
    FUN_0801265c(0x40f);
  }
  else if (param_1 == 0x40013000) {
    FUN_08012640(0x30c);
    FUN_0801265c(0x30c);
  }
  else if (param_1 == 0x40003800) {
    FUN_08012640(0x40e);
    FUN_0801265c(0x40e);
  }
  return;
}

void FUN_08012978(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[4] = 0;
  return;
}

void FUN_0801298a(uint *param_1,uint *param_2)

{
  *param_1 = *param_2 | param_2[1] | param_2[2] | param_2[3] | param_2[4] | param_2[5] | param_2[6]
             | *param_1 & 0x3040;
  param_1[7] = param_1[7] & 0xfffff7ff;
  return;
}

void FUN_080129bc(uint *param_1)

{
  *param_1 = *param_1 | 0x40;
  return;
}

void FUN_080129c6(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return;
}

uint FUN_080129ca(int param_1)

{
  return *(uint *)(param_1 + 0xc) & 0xffff;
}

void FUN_080129d0(uint *param_1)

{
  *param_1 = *param_1 & 0xffffdfff;
  return;
}

bool FUN_080129da(int param_1,uint param_2)

{
  return (*(uint *)(param_1 + 8) & param_2) != 0;
}

void FUN_080129e8(uint *param_1,ushort *param_2)

{
  param_1[10] = (uint)*param_2;
  if ((((param_1 == (uint *)0x40012c00) || (((uint)param_1 & 0xfffffbff) == 0x40000000)) ||
      (((uint)param_1 & 0xfffffbff) == 0x40000800)) || (param_1 == (uint *)0x40013400)) {
    *param_1 = *param_1 & 0xffffff8f;
    *param_1 = (uint)param_2[1] | *param_1;
    *param_1 = (uint)param_2[2] | *param_1;
  }
  param_1[0xb] = *(uint *)(param_2 + 4);
  if (((uint)param_1 & 0xfffffbff) != 0x40001000) {
    *param_1 = *param_1 & 0xfffffcff;
    *param_1 = (uint)param_2[3] | *param_1;
    if ((param_1 == (uint *)0x40012c00) || (param_1 == (uint *)0x40013400)) {
      param_1[0xc] = (uint)(byte)param_2[6];
    }
  }
  param_1[5] = param_1[5] | 1;
  return;
}

void FUN_08012a6c(uint *param_1)

{
  *param_1 = *param_1 | 1;
  return;
}

void FUN_08012a76(uint *param_1)

{
  *param_1 = *param_1 | 0x80;
  return;
}

bool FUN_08012a88(int param_1,uint param_2)

{
  if ((*(uint *)(param_1 + 0x10) & param_2) == 0) {
    return false;
  }
  return (*(uint *)(param_1 + 0xc) & param_2) != 0;
}

void FUN_08012a9e(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x10) = ~param_2;
  return;
}

void FUN_08012aa4(int param_1,undefined4 param_2,ushort *param_3)

{
  switch(param_2) {
  case 0:
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xfffffffe;
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xfffffffc;
    *(uint *)(param_1 + 0x20) = (uint)*param_3 | *(uint *)(param_1 + 0x20);
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xfffffffd;
    *(uint *)(param_1 + 0x20) = (uint)param_3[2] | *(uint *)(param_1 + 0x20);
    if ((param_1 == 0x40012c00) || (param_1 == 0x40013400)) {
      *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xfffffffb;
      *(uint *)(param_1 + 0x20) = (uint)param_3[1] | *(uint *)(param_1 + 0x20);
      *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xfffffff7;
      *(uint *)(param_1 + 0x20) = (uint)param_3[3] | *(uint *)(param_1 + 0x20);
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfffffeff;
      *(uint *)(param_1 + 4) = (uint)param_3[4] | *(uint *)(param_1 + 4);
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfffffdff;
      *(uint *)(param_1 + 4) = (uint)param_3[5] | *(uint *)(param_1 + 4);
      return;
    }
    break;
  case 1:
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xffffffef;
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xfffffcff;
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | (uint)*param_3 << 4;
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xffffffdf;
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | (uint)param_3[2] << 4;
    if ((param_1 == 0x40012c00) || (param_1 == 0x40013400)) {
      *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xffffffbf;
      *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | (uint)param_3[1] << 4;
      *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xffffff7f;
      *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | (uint)param_3[3] << 4;
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfffffbff;
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | (uint)param_3[4] << 2;
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfffff7ff;
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | (uint)param_3[5] << 2;
      return;
    }
    break;
  case 2:
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xfffffeff;
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) & 0xfffffffc;
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | (uint)*param_3 << 8;
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xfffffdff;
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | (uint)param_3[2] << 8;
    if ((param_1 == 0x40012c00) || (param_1 == 0x40013400)) {
      *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xfffffbff;
      *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | (uint)param_3[1] << 8;
      *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xfffff7ff;
      *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | (uint)param_3[3] << 8;
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xffffefff;
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | (uint)param_3[4] << 4;
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xffffdfff;
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | (uint)param_3[5] << 4;
      return;
    }
    break;
  case 3:
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xffffefff;
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) & 0xfffffcff;
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | (uint)*param_3 << 0xc;
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xffffdfff;
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | (uint)param_3[2] << 0xc;
    if ((param_1 == 0x40012c00) || (param_1 == 0x40013400)) {
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xffffbfff;
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | (uint)param_3[4] << 6;
    }
  }
  return;
}

void FUN_08012c8c(int param_1,undefined4 param_2,uint param_3)

{
  switch(param_2) {
  case 0:
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xffffff8f;
    *(uint *)(param_1 + 0x18) = param_3 | *(uint *)(param_1 + 0x18);
    return;
  case 1:
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xffff8fff;
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | param_3 << 8;
    return;
  case 2:
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) & 0xffffff8f;
    *(uint *)(param_1 + 0x1c) = param_3 | *(uint *)(param_1 + 0x1c);
    return;
  case 3:
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) & 0xffff8fff;
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | param_3 << 8;
  }
  return;
}

void FUN_08012cdc(int param_1,undefined4 param_2,undefined4 param_3)

{
  switch(param_2) {
  case 0:
    *(undefined4 *)(param_1 + 0x34) = param_3;
    return;
  case 1:
    *(undefined4 *)(param_1 + 0x38) = param_3;
    return;
  case 2:
    *(undefined4 *)(param_1 + 0x3c) = param_3;
    return;
  case 3:
    *(undefined4 *)(param_1 + 0x40) = param_3;
  }
  return;
}

void FUN_08012cf8(int param_1,undefined4 param_2,uint param_3)

{
  switch(param_2) {
  case 0:
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xfffffff7;
    *(uint *)(param_1 + 0x18) = param_3 | *(uint *)(param_1 + 0x18);
    return;
  case 1:
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xfffff7ff;
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | param_3 << 8;
    return;
  case 2:
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) & 0xfffffff7;
    *(uint *)(param_1 + 0x1c) = param_3 | *(uint *)(param_1 + 0x1c);
    return;
  case 3:
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) & 0xfffff7ff;
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | param_3 << 8;
  }
  return;
}

void FUN_08012d48(uint param_1)

{
  if (param_1 == 0x40004c00) {
    FUN_08012640(0x413);
    FUN_0801265c(0x413);
  }
  else if (param_1 < 0x40004c01) {
    if (param_1 == 0x40004400) {
      FUN_08012640(0x411);
      FUN_0801265c(0x411);
    }
    else if (param_1 == 0x40004800) {
      FUN_08012640(0x412);
      FUN_0801265c(0x412);
    }
  }
  else if (param_1 == 0x40005000) {
    FUN_08012640(0x414);
    FUN_0801265c(0x414);
  }
  else if (param_1 == 0x40013800) {
    FUN_08012640(0x30e);
    FUN_0801265c(0x30e);
  }
  return;
}

void FUN_08012dd4(uint param_1,uint param_2)

{
  int iVar1;

  if (param_1 == 0x40004c00) {
    iVar1 = FUN_080126f4(2);
  }
  else if (param_1 < 0x40004c01) {
    if (param_1 == 0x40004400) {
      iVar1 = FUN_080126f4(2);
    }
    else if (param_1 == 0x40004800) {
      iVar1 = FUN_080126f4(2);
    }
    else {
      iVar1 = 0;
    }
  }
  else if (param_1 == 0x40005000) {
    iVar1 = FUN_080126f4(2);
  }
  else if (param_1 == 0x40013800) {
    iVar1 = FUN_080126f4(3);
  }
  else {
    iVar1 = 0;
  }
  *(uint *)(param_1 + 8) = (iVar1 + (param_2 >> 1)) / param_2 & 0xffff;
  return;
}

void FUN_08012e44(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xfffff9ff;
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | param_2;
  return;
}

void FUN_08012e54(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xffffefff;
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | param_2;
  return;
}

void FUN_08012e64(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xffffcfff;
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | param_2;
  return;
}

void FUN_08012e74(int param_1)

{
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x2000;
  return;
}

void FUN_08012e7e(int param_1)

{
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xffffdfff;
  return;
}

void FUN_08012e88(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xfffffff7 | param_2;
  return;
}

void FUN_08012e94(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xfffffffb | param_2;
  return;
}

void FUN_08012ea0(int param_1,uint param_2)

{
  *(uint *)(param_1 + 4) = param_2 & 0x1ff;
  return;
}

uint FUN_08012ea8(int param_1)

{
  return *(uint *)(param_1 + 4) & 0x1ff;
}

void FUN_08012eb0(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xffffffbf | param_2;
  return;
}

void FUN_08012ebc(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xffffff7f | param_2;
  return;
}

uint FUN_08012ec8(int param_1,uint param_2)

{
  return *(uint *)((param_2 >> 6) + param_1) >> (param_2 & 0x1f) & 1;
}

void FUN_08012ed8(int param_1,uint param_2)

{
  *(uint *)((param_2 >> 6) + param_1) =
       *(uint *)((param_2 >> 6) + param_1) & ~(1 << (param_2 & 0x1f));
  return;
}

void FUN_08012ef4(int param_1,uint param_2)

{
  *(uint *)((param_2 >> 6) + param_1) = 1 << (param_2 & 0x1f) | *(uint *)((param_2 >> 6) + param_1);
  return;
}

void FUN_08012f0c(int param_1,uint param_2)

{
  *(uint *)((param_2 >> 6) + param_1) =
       *(uint *)((param_2 >> 6) + param_1) & ~(1 << (param_2 & 0x1f));
  return;
}

undefined4 FUN_08012f28(int param_1,uint param_2)

{
  undefined4 uVar1;

  if ((1 << ((param_2 & 0x1fffff) >> 0x10) & *(uint *)((param_2 >> 0x16) + param_1)) == 0) {
    uVar1 = 0;
  }
  else if ((1 << (param_2 & 0x1f) & *(uint *)(((param_2 & 0xffff) >> 6) + param_1)) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

void FUN_08012f5c(void)

{
  int iVar1;
  uint local_4;

  do {
  } while ((_DAT_40021000 & 2) == 0);
  local_4 = 0;
  do {
    local_4 = local_4 + 1;
  } while (local_4 < 0x50);
  local_4 = 0;
  do {
    local_4 = local_4 + 1;
  } while (local_4 < 0x50);
  iVar1 = 0xffff;
  do {
    if ((_DAT_40021000 & 0x20000) != 0) break;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  if ((_DAT_40021000 & 0x20000) == 0) {
    do {

    } while( true );
  }
  do {
  } while ((_DAT_40021000 & 0x2000000) == 0);
  do {
  } while ((_DAT_40007004 & 0x10000) == 0);
  do {
  } while ((_DAT_40007004 & 0x20000) == 0);
  do {
  } while( true );
}

void FUN_080130ac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_080124f8(0x8000000,param_1,param_3,param_4,param_4);
  return;
}

bool FUN_080130ba(uint param_1,int param_2)

{
  if (param_1 == 7) {
    return true;
  }
  if (*(int *)(param_2 + 0x1c) == 0) {
    return false;
  }
  return *(byte *)(*(int *)(param_2 + 0x1c) + 5) == param_1;
}

void FUN_080130d6(undefined2 *param_1)

{
  char *pcVar1;

  if (param_1 == (undefined2 *)0x0) {
    return;
  }
  pcVar1 = *(char **)(param_1 + 0xc);
  if (pcVar1 != (char *)0x0) {
    if (*pcVar1 == '\0') {
      (**(code **)(pcVar1 + 4))(*param_1);
    }
    else {
      (**(code **)(pcVar1 + 4))();
    }
  }
  return;
}

bool FUN_080130f4(uint param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  bool bVar5;

  if (param_3 != 1) {
    *param_2 = 0;
    return false;
  }
  iVar1 = 0;
  do {
    iVar2 = iVar1;
    uVar4 = (uint)*(ushort *)(&DAT_20000800 + iVar2 * 8);
    bVar5 = uVar4 == param_1;
    if (iVar2 + 1 == 9) {
      if (uVar4 != param_1) {
        puVar3 = (undefined1 *)0x0;
        goto LAB_0801312a;
      }
      break;
    }
    bVar5 = true;
    iVar1 = iVar2 + 1;
  } while (uVar4 != param_1);
  puVar3 = &DAT_20000800 + iVar2 * 8;
LAB_0801312a:
  *param_2 = puVar3;
  return bVar5;
}

uint FUN_080130fe(uint param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;

  iVar1 = 0;
  do {
    iVar3 = iVar1;
    uVar5 = (uint)*(ushort *)(&DAT_20000800 + iVar3 * 8);
    uVar2 = (uint)(uVar5 == param_1);
    if (iVar3 + 1 == 9) {
      if (uVar5 != param_1) {
        puVar4 = (undefined1 *)0x0;
        goto LAB_0801312a;
      }
      break;
    }
    uVar2 = param_3;
    iVar1 = iVar3 + 1;
  } while (uVar5 != param_1);
  puVar4 = &DAT_20000800 + iVar3 * 8;
LAB_0801312a:
  *param_2 = puVar4;
  return uVar2;
}

undefined4 FUN_08013140(int param_1,undefined4 *param_2)

{
  int *piVar1;

  *param_2 = 0;
  piVar1 = (int *)&DAT_2000075c;
  while ((((short)piVar1[1] == 0 || (*(int **)(*piVar1 + 0x1c) == (int *)0x0)) ||
         (**(int **)(*piVar1 + 0x1c) != param_1))) {
    if (piVar1 == (int *)0x200007dc) {
      return 0;
    }
    piVar1 = piVar1 + 4;
  }
  *param_2 = piVar1;
  return 1;
}

undefined4 FUN_080131d0(uint param_1,int param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  byte bVar6;

  if (4 < param_1) {
    return 1;
  }
  if (param_2 == 1) {
    (&DAT_200007f8)[param_1] = 1;
    piVar5 = (int *)&DAT_2000075c;
    iVar4 = 0;
    do {
      if ((short)piVar5[1] != 0) {
        if (*(byte *)(*(int *)(*piVar5 + 4) + 5) == param_1) {
          uVar2 = FUN_080140ac();
          bVar1 = *(byte *)((int)piVar5 + 0xb);
          bVar6 = bVar1 & 0xbc;
          *(byte *)((int)piVar5 + 0xb) = bVar6;
          *(undefined1 *)(piVar5 + 2) = uVar2;
          *(undefined1 *)((int)piVar5 + 9) = uVar2;
          *(undefined2 *)((int)piVar5 + 0xe) = 0;
          if (bVar6 != bVar1) {
            FUN_08014214(*piVar5);
          }
          if (*(code **)(*piVar5 + 0x10) != (code *)0x0) {
            (**(code **)(*piVar5 + 0x10))(2);
          }
          if ((short)piVar5[1] == 0) goto LAB_08013224;
        }
        if (*(byte *)(*(int *)(*piVar5 + 4) + 7) == param_1) {
          *(byte *)(iVar4 * 0x10 + 0x20000769) = *(byte *)(iVar4 * 0x10 + 0x20000769) & 0xfe;
        }
      }
LAB_08013224:
      iVar4 = iVar4 + 1;
      piVar5 = piVar5 + 4;
    } while (iVar4 != 9);
    uVar3 = 0;
  }
  else if (param_2 == 2) {
    (&DAT_200007f8)[param_1] = 2;
    piVar5 = (int *)&DAT_2000075c;
    do {
      if ((short)piVar5[1] != 0) {
        bVar1 = *(byte *)((int)piVar5 + 0xb);
        bVar6 = bVar1 & 0x42;
        if ((bVar1 & 0x42) == 0) {
          iVar4 = *piVar5;
          if (*(byte *)(*(int *)(iVar4 + 4) + 5) == param_1) {
            *(byte *)((int)piVar5 + 0xb) = bVar1 & 0xfb;
            bVar6 = (bVar1 & 0xfb) != bVar1;
            if ((*(byte *)(*(int *)(iVar4 + 4) + 7) == param_1) &&
               (*(char *)((int)piVar5 + 10) != '\0')) {
LAB_080132de:
              *(undefined1 *)((int)piVar5 + 10) = 0;
              bVar6 = true;
            }
            if (*(byte *)(*(int *)(iVar4 + 4) + 5) == param_1) goto LAB_0801329e;
LAB_080132a6:
            if (*(byte *)((int)piVar5 + 0xb) != bVar1) {
              FUN_08014214();
            }
          }
          else if (*(byte *)(*(int *)(iVar4 + 4) + 7) == param_1) {
            bVar6 = false;
            if (*(char *)((int)piVar5 + 10) != '\0') goto LAB_080132de;
            goto LAB_080132a6;
          }
          if (bVar6 != 0) {
            FUN_08020162((short)piVar5[1],0x200007ec);
            FUN_080130d6(*piVar5);
          }
        }
        else if (*(byte *)(*(int *)(*piVar5 + 4) + 5) == param_1) {
          bVar6 = false;
LAB_0801329e:
          *(byte *)((int)piVar5 + 0xb) = *(byte *)((int)piVar5 + 0xb) & 0xfe;
          goto LAB_080132a6;
        }
      }
      piVar5 = piVar5 + 4;
    } while (piVar5 != (int *)0x200007ec);
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}

byte FUN_08013320(undefined4 *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  short *psVar4;
  short *psVar5;
  undefined2 *local_1c [2];

  local_1c[0] = (undefined2 *)0x0;
  bVar1 = *(byte *)((int)param_1 + 0xb);
  if ((bVar1 & 0x4a) == 8) {
    iVar2 = FUN_080130f4(*(undefined2 *)(param_1 + 1),local_1c,param_2);
    if (iVar2 == 0) {
      iVar2 = FUN_080130f4(0,local_1c,param_2);
      if (iVar2 == 0) {
        return 0;
      }
      *local_1c[0] = *(undefined2 *)(param_1 + 1);
      *(char *)(local_1c[0] + 1) = *(char *)(local_1c[0] + 1) + '\x01';
    }
    else {
      *(char *)(local_1c[0] + 1) = *(char *)(local_1c[0] + 1) + '\x01';
      psVar5 = (short *)*param_1;
      if (*(byte *)(*(int *)(psVar5 + 2) + 9) <= *(byte *)(local_1c[0] + 1)) {
        bVar1 = *(byte *)((int)param_1 + 0xb);
        if (param_2 == 1) {
          psVar4 = (short *)&DAT_20000800;
          do {
            if (*psVar4 == *psVar5) {
              psVar4[0] = 0;
              psVar4[1] = 0;
              *(uint *)(psVar4 + 2) = (uint)*(byte *)(psVar4 + 2);
            }
            psVar4 = psVar4 + 4;
          } while (psVar4 != (short *)0x20000848);
        }
        bVar3 = *(byte *)((int)param_1 + 0xb) & 0x73;
        *(byte *)((int)param_1 + 0xb) = bVar3;
        *(undefined1 *)((int)param_1 + 10) = 0;
        if (bVar3 != bVar1) {
          FUN_08014214(*param_1);
        }
        FUN_08020162(*(undefined2 *)(param_1 + 1),0x200007ec);
        FUN_080130d6(*param_1);
      }
    }
  }
  else {
    if ((bVar1 & 2) == 0) {
      return bVar1 & 2;
    }
    iVar2 = FUN_080130f4(*(undefined2 *)(param_1 + 1),local_1c,param_2);
    if (iVar2 == 0) {
      return 0;
    }
    if (*(char *)(local_1c[0] + 1) == '\0') {
      return 0;
    }
    *(undefined1 *)(local_1c[0] + 1) = 0;
  }
  FUN_08014216((&DAT_0804dd3a)[(uint)*(ushort *)(param_1 + 1) * 4],3,8,local_1c[0]);
  return 1;
}

void FUN_08013440(uint param_1,int *param_2)

{
  int iVar1;

  if (param_1 < 9) {
    iVar1 = *_DAT_2000073c + param_1 * 0x28;
  }
  else {
    iVar1 = 0;
  }
  *param_2 = iVar1;
  return;
}

void FUN_0801345c(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined1 *)((int)param_1 + 9) = 0;
  *(undefined2 *)((int)param_1 + 6) = 0;
  *(undefined1 *)((int)param_1 + 0xb) = 0x10;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined1 *)((int)param_1 + 10) = 0;
  *(byte *)((int)param_1 + 0xd) = *(byte *)((int)param_1 + 0xd) & 0xf8;
  return;
}

void FUN_08013480(ushort *param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;

  uVar6 = (uint)*param_1;
  puVar9 = param_4;
  if (uVar6 < 9) {
    puVar8 = (undefined4 *)(&DAT_2000075c + uVar6 * 0x10);
  }
  else {
    if (param_3 == 0) {
      FUN_0801345c(param_4);
      return;
    }
    puVar8 = (undefined4 *)&DAT_2000075c;
    FUN_0801345c(&DAT_2000075c);
    _DAT_20000760 = *param_1;
    uVar6 = (uint)_DAT_20000760;
    _DAT_2000075c = param_1;
  }
  iVar2 = FUN_080140fa(param_2,puVar8,param_1,uVar6,puVar9);
  *(byte *)((int)puVar8 + 0xd) = *(byte *)((int)puVar8 + 0xd) & 0xf9;
  *(undefined1 *)(puVar8 + 3) = 0;
  if (iVar2 == 1) {
    if ((*(byte *)((int)puVar8 + 0xb) & 1) == 0) {
      *(short *)((int)puVar8 + 6) = *(short *)((int)puVar8 + 6) + 1;
      *(char *)(puVar8 + 2) = *(char *)(puVar8 + 2) + '\x01';
      *(byte *)((int)puVar8 + 0xd) = *(byte *)((int)puVar8 + 0xd) | 2;
      if (((*(byte *)(*(int *)(param_1 + 2) + 7) < 5) &&
          ((&DAT_200007f8)[*(byte *)(*(int *)(param_1 + 2) + 7)] == '\x01')) &&
         ((*(byte *)((int)puVar8 + 0xd) & 1) == 0)) {
        cVar5 = *(char *)((int)puVar8 + 10);
        if ((cVar5 == -1) ||
           (*(char *)((int)puVar8 + 10) = cVar5 + '\x01',
           *(byte *)(*(int *)(param_1 + 2) + 8) <= (byte)(cVar5 + 1U))) {
          *(byte *)((int)puVar8 + 0xb) = *(byte *)((int)puVar8 + 0xb) | 8;
        }
        *(byte *)((int)puVar8 + 0xd) = *(byte *)((int)puVar8 + 0xd) | 1;
      }
    }
    *(byte *)((int)puVar8 + 0xb) = *(byte *)((int)puVar8 + 0xb) & 0xaf | 0x23;
  }
  else if (iVar2 == 0) {
    bVar1 = *(byte *)((int)puVar8 + 0xb);
    if ((bVar1 & 1) != 0) {
      *(byte *)((int)puVar8 + 0xd) = *(byte *)((int)puVar8 + 0xd) | 2;
    }
    *(byte *)((int)puVar8 + 0xb) = bVar1 & 0xae;
    if ((*(int *)(param_1 + 0xe) != 0) && (*(char *)(*(int *)(param_1 + 0xe) + 5) == '\x02')) {
      *(byte *)((int)puVar8 + 0xb) = bVar1 & 0x2e;
    }
  }
  cVar5 = *(char *)(puVar8 + 2);
  if (*(char *)(puVar8 + 2) < *(char *)((int)puVar8 + 9)) {
    cVar5 = *(char *)((int)puVar8 + 9);
  }
  *(char *)((int)puVar8 + 9) = cVar5;
  uVar3 = puVar8[1];
  uVar4 = puVar8[2];
  uVar7 = puVar8[3];
  *param_4 = *puVar8;
  param_4[1] = uVar3;
  param_4[2] = uVar4;
  param_4[3] = uVar7;
  return;
}

byte FUN_08013584(undefined4 param_1,undefined4 param_2)

{
  ushort *puVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int *piVar5;
  char cVar6;
  byte bVar7;
  int iVar8;
  undefined4 local_2c;
  short local_28;
  char local_21;
  byte local_1f;
  ushort *local_1c;

  FUN_08013440(param_1,&local_1c);
  puVar1 = local_1c;
  if (local_1c == (ushort *)0x0) {
    bVar7 = 1;
  }
  else {
    iVar8 = *(int *)(local_1c + 2);
    uVar3 = (uint)*(byte *)(iVar8 + 5);
    if (uVar3 < 5) {
      if ((&DAT_200007f8)[uVar3] == '\x01') {
        bVar7 = 1;
        if ((((DAT_20000744 == '\0') && (_DAT_20000748 != 0xffffff)) &&
            ((*(int **)(local_1c + 0xe) == (int *)0x0 ||
             (_DAT_20000748 != **(int **)(local_1c + 0xe))))) &&
           (iVar2 = FUN_080130ba(DAT_2000074c,local_1c), iVar2 == 0)) {
          pcVar4 = *(char **)(iVar8 + 0xc);
          if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
            piVar5 = (int *)(*(int *)(pcVar4 + 4) + -4);
            do {
              piVar5 = piVar5 + 1;
              if ((&DAT_20000734)[*(byte *)(*piVar5 + 1)] == '\0') {
                bVar7 = 0;
              }
            } while ((int *)(*(int *)(pcVar4 + 4) + (uint)(byte)(*pcVar4 - 1) * 4) != piVar5);
            if (bVar7 == 0) {
              return 0;
            }
          }
          uVar3 = (uint)*puVar1;
          if (uVar3 < 9) {
            cVar6 = (&DAT_20000767)[uVar3 * 0x10];
          }
          else {
            cVar6 = '\x10';
          }
          FUN_08013480(puVar1,param_2,1,&local_2c);
          if ((local_28 != 0) && (local_21 != cVar6)) {
            FUN_08014214(local_2c,cVar6);
          }
          bVar7 = local_1f & 6;
          if ((local_1f & 6) != 0) {
            FUN_08020162(local_28,0x200007ec);
            FUN_080130d6(local_1c);
            bVar7 = 0;
          }
        }
      }
      else {
        bVar7 = 1;
      }
    }
    else {
      bVar7 = 1;
    }
  }
  return bVar7;
}

void FUN_08013678(void)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined2 *puVar5;

  FUN_0803d264();
  _DAT_2000073c = &PTR_LAB_0804dd20;
  DAT_200007f8 = 2;
  DAT_200007f9 = 2;
  DAT_200007fa = 2;
  DAT_200007fb = 2;
  DAT_200007fc = 2;
  puVar3 = (undefined4 *)&DAT_2000075c;
  puVar4 = &DAT_2000075c;
  do {
    FUN_0801345c(puVar4);
    puVar4 = puVar4 + 0x10;
  } while (puVar4 != (undefined1 *)0x200007ec);
  puVar5 = (undefined2 *)&LAB_0804df30;
  do {
    uVar2 = FUN_080140ac(*puVar5);
    *(undefined2 *)(puVar3 + 1) = *puVar5;
    *puVar3 = puVar5;
    *(undefined1 *)(puVar3 + 2) = uVar2;
    *(undefined1 *)((int)puVar3 + 9) = uVar2;
    *(undefined2 *)((int)puVar3 + 0xe) = 0;
    puVar5 = puVar5 + 0x14;
    puVar3 = puVar3 + 4;
  } while (puVar5 != (undefined2 *)&UNK_0804e098);
  bVar1 = _DAT_2000073c[4][1];
  puVar4 = _DAT_2000073c[4];
  while (bVar1 != 0xff) {
    (&DAT_20000734)[bVar1] = *puVar4;
    bVar1 = puVar4[3];
    puVar4 = puVar4 + 2;
  }
  DAT_20000744 = 0;
  FUN_080131d0(0,1);
  DAT_20000740 = 1;
  FUN_0803d2a8();
  return;
}

void FUN_08013724(void)

{
  ushort uVar1;
  int iVar2;
  ushort local_1a;

  iVar2 = *_DAT_2000073c;
  local_1a = 0;
  do {
    *(byte *)((uint)local_1a * 0x10 + 0x20000769) =
         *(byte *)((uint)local_1a * 0x10 + 0x20000769) & 0xfd;
    local_1a = local_1a + 1;
  } while (local_1a < 9);
  FUN_080131d0(0,1);
  local_1a = 0;
  do {
    if ((*(byte *)((uint)local_1a * 0x10 + 0x20000769) & 2) != 0) {
      FUN_080130d6(*(undefined4 *)(&DAT_2000075c + (uint)local_1a * 0x10));
      *(byte *)((uint)local_1a * 0x10 + 0x20000769) =
           *(byte *)((uint)local_1a * 0x10 + 0x20000769) & 0xfd;
    }
    local_1a = local_1a + 1;
  } while (local_1a < 9);
  local_1a = 0;
  do {
    uVar1 = *(ushort *)(*_DAT_2000073c + (uint)local_1a * 0x28);
    FUN_0801424a((&DAT_0804dd3a)[(uint)uVar1 * 4],0,0x10,&DAT_2000075c + (uint)local_1a * 0x10);
    *(ushort *)(&DAT_20000760 + (uint)local_1a * 0x10) = uVar1;
    *(uint *)(&DAT_2000075c + (uint)local_1a * 0x10) = iVar2 + (uint)local_1a * 0x28;
    local_1a = local_1a + 1;
  } while (local_1a < 9);
  local_1a = 0;
  do {
    *(undefined2 *)(&DAT_20000800 + (uint)local_1a * 8) = 0;
    *(undefined1 *)((uint)local_1a * 8 + 0x20000802) = 0;
    FUN_0801424a((&DAT_0804dd3a)[(uint)*(ushort *)(*_DAT_2000073c + (uint)local_1a * 0x28) * 4],3,8,
                 &DAT_20000800 + (uint)local_1a * 8);
    local_1a = local_1a + 1;
  } while (local_1a < 9);
  DAT_20000750 = 0;
  DAT_20000751 = 7;
  DAT_20000752 = 1;
  DAT_20000753 = 1;
  DAT_20000754 = 0;
  DAT_20000755 = 1;
  _DAT_20000756 = 9;
  DAT_20000744 = 0;
  DAT_20000740 = 2;
  return;
}

void FUN_0801390c(void)

{
  uint uVar1;
  undefined1 *puVar2;

  uVar1 = FUN_080201a8(2,0x200007ec);
  while (uVar1 = uVar1 & 0xff, uVar1 != 0) {
    if (uVar1 < 9) {
      puVar2 = &DAT_2000075c + uVar1 * 0x10;
    }
    else {
      puVar2 = (undefined1 *)0x0;
    }
    FUN_08014216((&DAT_0804dd3a)[uVar1 * 4],0,0x10,puVar2);
    FUN_08020178(uVar1,0x200007ec);
    uVar1 = FUN_080201a8(2,0x200007ec);
  }
  return;
}

undefined4 FUN_08013970(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;

  if (DAT_20000740 == '\x02') {
    if (param_2 < 4) {
      uVar1 = FUN_08013584();
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

undefined4 FUN_08013990(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;

  if (DAT_20000740 == '\x02') {
    uVar4 = FUN_080131d0();
    if ((param_1 < 5) && (param_2 == 2)) {
      piVar3 = (int *)&DAT_2000075c;
      do {
        if (((((short)piVar3[1] != 0) && (*piVar3 != 0)) &&
            (iVar2 = *(int *)(*piVar3 + 4), iVar2 != 0)) &&
           ((*(char *)(iVar2 + 4) == '\x01' &&
            (uVar1 = (uint)*(byte *)(iVar2 + 6), uVar1 == param_1)))) {
          if (*(char *)(iVar2 + 1) == '\x04') {
            FUN_08013320(piVar3,4,uVar1,4,param_4);
          }
          else if (*(char *)(iVar2 + 1) == '\x01') {
            FUN_08013320(piVar3,1,uVar1,1,param_4);
          }
        }
        piVar3 = piVar3 + 4;
      } while (piVar3 != (int *)0x200007ec);
    }
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}

undefined1 FUN_08013c5c(int param_1,undefined4 param_2,int param_3,undefined4 param_4,char param_5)

{
  char cVar1;
  short sVar2;
  byte bVar3;
  int *piVar4;
  undefined1 uVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  ushort *puVar9;
  int iVar10;
  uint uVar11;
  char local_29 [5];

  puVar9 = (ushort *)*_DAT_2000073c;
  FUN_0803d264();
  if (DAT_20000740 == '\x02') {
    puVar8 = (undefined4 *)&DAT_2000075c;
    iVar10 = 0;
    uVar5 = 2;
    do {
      sVar2 = *(short *)(*_DAT_2000073c + iVar10);
      *(short *)(puVar8 + 1) = sVar2;
      *puVar8 = puVar9;
      if ((((sVar2 != 0) && (puVar9 != (ushort *)0x0)) &&
          ((local_29[0] = '\x01', param_3 == 0xffffff ||
           ((*(int **)(puVar9 + 0xe) != (int *)0x0 && (param_3 == **(int **)(puVar9 + 0xe))))))) &&
         (iVar6 = FUN_080130ba(param_2,puVar9), iVar6 != 0)) {
        iVar6 = FUN_080141ec();
        if (iVar6 == 0) {
          FUN_0803d2a8();
          return 5;
        }
        if (*(char *)(*(int *)(puVar9 + 2) + 1) == param_5) {
          if ((*(code **)(puVar9 + 10) == (code *)0x0) ||
             (iVar6 = (**(code **)(puVar9 + 10))(local_29), iVar6 == 0)) {
            if (local_29[0] == '\0') goto LAB_08013c9c;
          }
          else {
            local_29[0] = '\x01';
          }
          piVar4 = _DAT_2000073c;
          if (*(char *)(*(int *)(puVar9 + 2) + 1) == '\x01') {
            iVar6 = *_DAT_2000073c;
            if (*puVar9 < 9) {
              piVar7 = (int *)(&DAT_2000075c + (uint)*puVar9 * 0x10);
            }
            else {
              piVar7 = (int *)0x0;
            }
            cVar1 = *(char *)((int)puVar8 + 0xb);
            *piVar7 = 0;
            piVar7[1] = 0;
            piVar7[2] = 0;
            piVar7[3] = 0;
            *(undefined2 *)(piVar7 + 1) = *(undefined2 *)(*piVar4 + (uint)*puVar9 * 0x28);
            *piVar7 = iVar6 + (uint)*puVar9 * 0x28;
            if (param_1 != 0) {
              FUN_08020162(*puVar9,0x200007ec);
            }
            uVar11 = (uint)*puVar9;
            if (uVar11 < 9) {
              uVar5 = FUN_080140ac(uVar11);
              iVar6 = uVar11 * 0x10;
              (&DAT_20000764)[iVar6] = uVar5;
              (&DAT_20000765)[iVar6] = uVar5;
              *(undefined2 *)(&DAT_2000076a + iVar6) = 0;
              (&DAT_20000767)[iVar6] = 0x10;
              bVar3 = *(byte *)(iVar6 + 0x20000769);
              *(undefined2 *)(iVar6 + 0x20000762) = 0;
              (&DAT_20000766)[iVar6] = 0;
              *(byte *)(iVar6 + 0x20000769) = bVar3 & 0xfc;
            }
            if (*(char *)((int)puVar8 + 0xb) != cVar1) {
              FUN_08014214(puVar9,cVar1);
            }
            if (*(code **)(puVar9 + 8) == (code *)0x0) {
              uVar5 = 0;
            }
            else {
              (**(code **)(puVar9 + 8))(1);
              uVar5 = 0;
            }
          }
          else if ((byte)(*(char *)(*(int *)(puVar9 + 2) + 1) - 2U) < 2) {
            uVar5 = 2;
          }
        }
      }
LAB_08013c9c:
      iVar10 = iVar10 + 0x28;
      puVar8 = puVar8 + 4;
      puVar9 = puVar9 + 0x14;
    } while (iVar10 != 0x168);
  }
  else {
    uVar5 = 4;
  }
  FUN_0803d2a8();
  return uVar5;
}

undefined4 FUN_08013e44(void)

{
  if (DAT_20000740 == '\x02') {
    DAT_20000744 = 0;
    _DAT_20000748 = 0;
    DAT_2000074c = 0xf;
    return 0;
  }
  return 1;
}

undefined1
FUN_08013e68(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,ushort *param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  ushort uVar5;
  byte *pbVar6;
  undefined1 uVar7;
  uint uVar8;
  int iVar9;
  ushort local_1e;
  int *local_1c;

  FUN_0803d264();
  if (DAT_20000740 == '\x02') {
    if (param_3 < 2) {
      iVar2 = FUN_08013140(param_1,&local_1c);
      if (iVar2 == 0) {
        uVar7 = 1;
      }
      else {
        iVar2 = *local_1c;
        uVar7 = 2;
        if (*(byte *)(*(int *)(iVar2 + 4) + 1) == param_2) {
          iVar9 = *(int *)(iVar2 + 0xc);
          if (iVar9 == 0) {
            uVar7 = 4;
          }
          else {
            iVar3 = *(int *)(iVar2 + 0x20);
            if (iVar3 == 0) {
              uVar7 = 4;
            }
            else if (*(char *)(iVar2 + 3) == '\0') {
              uVar7 = 4;
            }
            else {
              pbVar6 = (byte *)(iVar3 + -1);
              pbVar4 = (byte *)(iVar3 + (uint)(byte)(*(char *)(iVar2 + 3) - 1));
              do {
                pbVar6 = pbVar6 + 1;
                if (*pbVar6 == param_3) {
                  if (pbVar4 != pbVar6) goto LAB_08013ee8;
                  bVar1 = true;
                  goto LAB_08013ede;
                }
              } while (pbVar4 != pbVar6);
              iVar9 = 0;
              bVar1 = false;
LAB_08013ede:
              if (bVar1) {
LAB_08013ee8:
                local_1e = 0;
                if ((iVar9 != 0) &&
                   (iVar2 = **(int **)(iVar9 + 4), *(char *)(iVar2 + 0x18) != '\x01')) {
                  uVar5 = 0;
                  uVar8 = 0;
                  do {
                    if (*(code **)(iVar2 + 8) == (code *)0x0) {
                      local_1e = (ushort)*(byte *)(iVar2 + 0x11);
                    }
                    else {
                      iVar2 = (**(code **)(iVar2 + 8))(&local_1e);
                      if (iVar2 != 0) break;
                    }
                    uVar5 = local_1e + 2 + uVar5;
                    uVar8 = uVar8 + 1 & 0xffff;
                    iVar2 = *(int *)(*(int *)(iVar9 + 4) + uVar8 * 4);
                  } while (*(char *)(iVar2 + 0x18) != '\x01');
                  if (*param_5 < uVar5) {
                    uVar7 = 6;
                    goto LAB_08013e82;
                  }
                }
                if ((param_2 == 1) || (param_2 == 4)) {
                  uVar7 = 0;
                  *param_5 = 0;
                }
              }
              else {
                uVar7 = 4;
              }
            }
          }
        }
      }
    }
    else {
      uVar7 = 4;
    }
  }
  else {
    uVar7 = 7;
  }
LAB_08013e82:
  FUN_0803d2a8();
  return uVar7;
}

undefined4 FUN_08013f6c(uint param_1,undefined1 param_2)

{
  if (DAT_20000740 != '\x02') {
    return 1;
  }
  if (param_1 < 6) {
    (&DAT_20000734)[param_1] = param_2;
    return 0;
  }
  return 1;
}

bool FUN_08013f90(void)

{
  return DAT_20000740 == '\x02';
}

int FUN_080140ac(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int local_c [2];

  local_c[0] = 0;
  FUN_08013440(param_1,local_c);
  if (local_c[0] == 0) {
    iVar1 = 0;
  }
  else {
    pcVar2 = *(char **)(*(int *)(local_c[0] + 4) + 0x10);
    if (pcVar2 == (char *)0x0) {
      iVar1 = 0;
    }
    else if (*pcVar2 == '\x01') {
      iVar3 = (int)*(short *)(*(int *)(pcVar2 + 4) + 0xc);
      iVar1 = *(short *)(*(int *)(pcVar2 + 4) + 10) - iVar3;
      iVar1 = (int)(char)((iVar3 * -0xff + iVar1 * -0x80) / iVar1);
    }
    else {
      iVar1 = 0;
    }
  }
  return iVar1;
}

undefined4 FUN_080140fa(undefined4 param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  char *pcVar4;
  int iVar5;

  pcVar4 = *(char **)(*(int *)(param_3 + 4) + 0x10);
  if ((pcVar4 == (char *)0x0) || (*pcVar4 != '\x01')) {
    return param_1;
  }
  pcVar4 = *(char **)(*(int *)(*(int *)(*param_2 + 4) + 0x10) + 4);
  uVar1 = 1;
  switch(param_1) {
  case 0:
    *(undefined2 *)((int)param_2 + 0xe) = *(undefined2 *)(pcVar4 + 0xc);
    break;
  case 1:
    *(undefined2 *)((int)param_2 + 0xe) = *(undefined2 *)(pcVar4 + 10);
    break;
  case 2:
    if (*(short *)(pcVar4 + 0xc) < *(short *)((int)param_2 + 0xe)) {
      if (pcVar4[1] == '\x01') {
        if (*(short *)(pcVar4 + 6) < *(short *)((int)param_2 + 0xe)) {
          *(short *)((int)param_2 + 0xe) = *(short *)(pcVar4 + 6);
        }
      }
      iVar2 = (int)*(short *)((int)param_2 + 0xe) - (uint)*(ushort *)(pcVar4 + 4);
      if (*(short *)(pcVar4 + 0xc) < iVar2) {
        *(short *)((int)param_2 + 0xe) = (short)iVar2;
      }
      else {
        *(short *)((int)param_2 + 0xe) = *(short *)(pcVar4 + 0xc);
      }
    }
    break;
  case 3:
    iVar5 = (int)*(short *)((int)param_2 + 0xe);
    iVar2 = (int)*(short *)(pcVar4 + 10);
    if (iVar2 <= iVar5) goto LAB_080141b0;
    if (*pcVar4 == '\x01') {
      if (iVar5 < *(short *)(pcVar4 + 8)) {
        *(short *)((int)param_2 + 0xe) = *(short *)(pcVar4 + 8);
      }
    }
    iVar2 = (int)*(short *)((int)param_2 + 0xe) + (uint)*(ushort *)(pcVar4 + 2);
    if (iVar2 < *(short *)(pcVar4 + 10)) {
      *(short *)((int)param_2 + 0xe) = (short)iVar2;
    }
    else {
      *(short *)((int)param_2 + 0xe) = *(short *)(pcVar4 + 10);
    }
  }
  iVar5 = (int)*(short *)((int)param_2 + 0xe);
  iVar2 = (int)*(short *)(pcVar4 + 10);
  if ((iVar5 < iVar2) && (uVar1 = param_1, iVar5 <= *(short *)(pcVar4 + 0xc))) {
    uVar1 = 0;
  }
LAB_080141b0:
  iVar2 = iVar2 - *(short *)(pcVar4 + 0xc);
  cVar3 = (char)(((iVar5 - *(short *)(pcVar4 + 0xc)) * 0xff + iVar2 * -0x80) / iVar2);
  *(char *)(param_2 + 2) = cVar3;
  if (cVar3 < *(char *)((int)param_2 + 9)) {
    cVar3 = *(char *)((int)param_2 + 9);
  }
  *(char *)((int)param_2 + 9) = cVar3;
  return uVar1;
}

void FUN_0801410c(undefined4 param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;

  pcVar4 = *(char **)(*(int *)(*(int *)(*param_2 + 4) + 0x10) + 4);
  switch(param_1) {
  case 0:
    *(undefined2 *)((int)param_2 + 0xe) = *(undefined2 *)(pcVar4 + 0xc);
    break;
  case 1:
    *(undefined2 *)((int)param_2 + 0xe) = *(undefined2 *)(pcVar4 + 10);
    break;
  case 2:
    if (*(short *)(pcVar4 + 0xc) < *(short *)((int)param_2 + 0xe)) {
      if (pcVar4[1] == '\x01') {
        if (*(short *)(pcVar4 + 6) < *(short *)((int)param_2 + 0xe)) {
          *(short *)((int)param_2 + 0xe) = *(short *)(pcVar4 + 6);
        }
      }
      iVar1 = (int)*(short *)((int)param_2 + 0xe) - (uint)*(ushort *)(pcVar4 + 4);
      if (*(short *)(pcVar4 + 0xc) < iVar1) {
        *(short *)((int)param_2 + 0xe) = (short)iVar1;
      }
      else {
        *(short *)((int)param_2 + 0xe) = *(short *)(pcVar4 + 0xc);
      }
    }
    break;
  case 3:
    iVar3 = (int)*(short *)((int)param_2 + 0xe);
    iVar1 = (int)*(short *)(pcVar4 + 10);
    if (iVar1 <= iVar3) goto LAB_080141b0;
    if (*pcVar4 == '\x01') {
      if (iVar3 < *(short *)(pcVar4 + 8)) {
        *(short *)((int)param_2 + 0xe) = *(short *)(pcVar4 + 8);
      }
    }
    iVar1 = (int)*(short *)((int)param_2 + 0xe) + (uint)*(ushort *)(pcVar4 + 2);
    if (iVar1 < *(short *)(pcVar4 + 10)) {
      *(short *)((int)param_2 + 0xe) = (short)iVar1;
    }
    else {
      *(short *)((int)param_2 + 0xe) = *(short *)(pcVar4 + 10);
    }
  }
  iVar3 = (int)*(short *)((int)param_2 + 0xe);
  iVar1 = (int)*(short *)(pcVar4 + 10);
LAB_080141b0:
  iVar1 = iVar1 - *(short *)(pcVar4 + 0xc);
  cVar2 = (char)(((iVar3 - *(short *)(pcVar4 + 0xc)) * 0xff + iVar1 * -0x80) / iVar1);
  *(char *)(param_2 + 2) = cVar2;
  if (cVar2 < *(char *)((int)param_2 + 9)) {
    cVar2 = *(char *)((int)param_2 + 9);
  }
  *(char *)((int)param_2 + 9) = cVar2;
  return;
}

void FUN_080141ec(void)

{
  DAT_20000004 = _DAT_200068d8 == 0;
  return;
}

void FUN_08014208(undefined1 param_1)

{
  DAT_20000004 = param_1;
  return;
}

void FUN_08014214(void)

{
  return;
}

undefined1 FUN_08014216(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 local_11;

  local_11 = 1;
  iVar1 = FUN_08031e14();
  if (iVar1 == 0) {
    local_11 = FUN_0801910c(param_1,param_4,param_3,500);
  }
  return local_11;
}

undefined1 FUN_0801424a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 local_11;

  local_11 = 1;
  iVar1 = FUN_08031e14();
  if (iVar1 == 0) {
    local_11 = FUN_08019060(param_1,param_4,param_3,500);
  }
  return local_11;
}

void FUN_08014280(void)

{
  _DAT_2000087c = &DAT_0804e618;
  FUN_08015934();
  FUN_08015314();
  FUN_08017894(1);
  DAT_20000880 = 1;
  return;
}

undefined4 FUN_080142d0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (DAT_20000880 == '\x01') {
    uVar1 = 1;
    if (param_1 < 2) {
      uVar1 = FUN_08015cc0(param_1,param_2,param_3,0,param_4);
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

undefined4 FUN_080142f4(uint param_1)

{
  undefined4 uVar1;

  if (DAT_20000880 == '\x01') {
    uVar1 = 1;
    if (param_1 < 2) {
      uVar1 = FUN_08015d84(param_1);
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

void FUN_08014314(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((DAT_20000880 == '\x01') && (param_1 < 2)) {
    FUN_08015e5c(param_1,param_2,0,1,param_4);
  }
  return;
}

void FUN_0801433c(undefined1 *param_1)

{
  int iVar1;

  iVar1 = FUN_080157c0();
  if (iVar1 != 0) {
    *param_1 = 0;
  }
  return;
}

undefined4 FUN_08014350(undefined1 *param_1)

{
  int iVar1;

  if (DAT_20000880 != '\x01') {
    return 1;
  }
  iVar1 = FUN_080157f8();
  if (iVar1 != 0) {
    *param_1 = 1;
  }
  return 0;
}

undefined4 FUN_0801435c(undefined1 *param_1)

{
  int iVar1;

  iVar1 = FUN_080157f8();
  if (iVar1 != 0) {
    *param_1 = 1;
  }
  return 0;
}

void FUN_08014374(uint param_1)

{
  if ((DAT_20000880 == '\x01') && (param_1 < 2)) {
    FUN_080161f0();
  }
  return;
}

undefined4 FUN_08014390(uint param_1)

{
  undefined4 uVar1;

  if (DAT_20000880 != '\x01') {
    return 1;
  }
  if (param_1 < 2) {
    uVar1 = FUN_08016110(param_1);
    return uVar1;
  }
  return 1;
}

void FUN_080143a2(void)

{
  FUN_08016110();
  return;
}

void FUN_0801442c(void)

{
  return;
}

void FUN_0801444c(undefined4 param_1,int param_2,undefined1 *param_3)

{
  int iVar1;

  switch(param_1) {
  case 0:
    if (param_2 == 1) {
      iVar1 = FUN_080141ec();
      if (iVar1 == 1) {
        FUN_0802e6c4(4,1);
        FUN_0802e6c4(0,1);
        FUN_0802e624(1);
        *param_3 = 0;
        FUN_08020258(3,"UDS_DCM",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs.c"
                     ,0xa0,"Enable Com RX TX.");
        DAT_20000074 = 0;
      }
      else {
        *param_3 = 0x22;
      }
    }
    else if (param_2 == 2) {
      FUN_08030d3c(0,1);
      FUN_08030d3c(1);
      *param_3 = 0;
      FUN_08020258(3,"UDS_DCM",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs.c"
                   ,0xad,"Enable NM RX TX.");
    }
    else if (param_2 == 3) {
      FUN_0802e6c4(4,1);
      FUN_0802e6c4(0,1);
      FUN_0802e624(1);
      DAT_20000074 = 0;
      FUN_08030d3c(0,1);
      FUN_08030d3c(1);
      *param_3 = 0;
      FUN_08020258(3,"UDS_DCM",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs.c"
                   ,0xb8,"Enable ALL RX TX.");
    }
    else {
      *param_3 = 0x31;
    }
    break;
  case 1:
    if (param_2 == 1) {
      iVar1 = FUN_080141ec();
      if (iVar1 == 1) {
        FUN_0802e6c4(4,1);
        FUN_0802e6c4(0);
        FUN_0802e624(1);
        *param_3 = 0;
        FUN_08020258(3,"UDS_DCM",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs.c"
                     ,200,"Enable Com RX, Diasable Com TX.");
        DAT_20000074 = 1;
      }
      else {
        *param_3 = 0x22;
      }
    }
    else if (param_2 == 2) {
      FUN_08030d3c(0,1);
      FUN_08030d3c(1,0);
      *param_3 = 0;
      FUN_08020258(3,"UDS_DCM",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs.c"
                   ,0xd5,"Enable NM RX, Diasable NM TX.");
    }
    else if (param_2 == 3) {
      FUN_0802e6c4(4,1);
      FUN_0802e6c4(0);
      FUN_0802e624(1);
      DAT_20000074 = 1;
      FUN_08030d3c(0,1);
      FUN_08030d3c(1,0);
      *param_3 = 0;
      FUN_08020258(3,"UDS_DCM",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs.c"
                   ,0xe0,"Enable ALL RX, Diasable ALL TX.");
    }
    else {
      *param_3 = 0x31;
    }
    break;
  case 2:
    if (param_2 == 1) {
      iVar1 = FUN_080141ec();
      if (iVar1 == 1) {
        FUN_0802e6c4(4,0);
        FUN_0802e6c4(0,1);
        FUN_0802e624(1);
        *param_3 = 0;
        FUN_08020258(3,"UDS_DCM",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs.c"
                     ,0xf0,"Disable Com RX, Enable Com TX.");
        DAT_20000074 = 2;
      }
      else {
        *param_3 = 0x22;
      }
    }
    else if (param_2 == 2) {
      FUN_08030d3c(0);
      FUN_08030d3c(1);
      *param_3 = 0;
      FUN_08020258(3,"UDS_DCM",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs.c"
                   ,0xfd,"Disable NM RX, Enable NM TX.");
    }
    else if (param_2 == 3) {
      FUN_0802e6c4(4,0);
      FUN_0802e6c4(0,1);
      FUN_0802e624(1);
      DAT_20000074 = 2;
      FUN_08030d3c(0);
      FUN_08030d3c(1);
      *param_3 = 0;
      FUN_08020258(3,"UDS_DCM",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs.c"
                   ,0x108,"Disable ALL RX, Enable ALL TX.");
    }
    else {
      *param_3 = 0x31;
    }
    break;
  case 3:
    if (param_2 == 1) {
      iVar1 = FUN_080141ec();
      if (iVar1 == 1) {
        FUN_0802e6c4(4,0);
        FUN_0802e6c4(0);
        FUN_0802e624(1);
        *param_3 = 0;
        FUN_08020258(3,"UDS_DCM",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs.c"
                     ,0x118,"Diasable Com RX TX.");
        DAT_20000074 = 3;
      }
      else {
        *param_3 = 0x22;
      }
    }
    else if (param_2 == 2) {
      FUN_08030d3c(0);
      FUN_08030d3c(1,0);
      *param_3 = 0;
      FUN_08020258(3,"UDS_DCM",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs.c"
                   ,0x125,"Diasable NM RX TX.");
    }
    else if (param_2 == 3) {
      FUN_0802e6c4(4,0);
      FUN_0802e6c4(0);
      FUN_0802e624(1);
      DAT_20000074 = 3;
      FUN_08030d3c(0);
      FUN_08030d3c(1,0);
      *param_3 = 0;
      FUN_08020258(3,"UDS_DCM",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs.c"
                   ,0x130,"Diasable ALL RX TX.");
    }
    else {
      *param_3 = 0x31;
    }
    break;
  default:
    *param_3 = 0x12;
  }
  return;
}

void FUN_08014794(uint param_1)

{
  FUN_0802e6c4(4,(param_1 & 3) >> 1);
  FUN_0802e6c4(0,param_1 & 1);
  FUN_0802e624(1);
  DAT_20000074 = 0;
  FUN_08030d3c(0,1);
  FUN_08030d3c(1);
  FUN_08020258(3,"UDS_DCM",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs.c"
               ,0x146,"Enable ALL RX TX Secssion Change.");
  return;
}

void FUN_080147f0(void)

{
  DAT_20000882 = 0;
  return;
}

undefined4 FUN_08014994(undefined1 *param_1)

{
  undefined1 uVar1;

  uVar1 = FUN_0801741c();
  *param_1 = uVar1;
  return 0;
}

bool FUN_080149a4(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = FUN_08031d08(0x12,&DAT_20007d14);
  FUN_0803b4b0(0x14);
  uVar3 = _DAT_20007d20;
  uVar2 = _DAT_20007d1c;
  uVar1 = _DAT_20007d18;
  if (iVar4 == 0) {
    *param_1 = _DAT_20007d14;
    param_1[1] = uVar1;
    param_1[2] = uVar2;
    param_1[3] = uVar3;
    param_1[4] = _DAT_20007d24;
  }
  else {
    FUN_08020258(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs_DID.c"
                 ,0x194,"Diag_Read_Did_F187 Error ");
  }
  return iVar4 != 0;
}

bool FUN_080149f8(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = FUN_08031d08(0xd,&DAT_20007d28);
  FUN_0803b4b0(0x14);
  uVar1 = _DAT_20007d2c;
  if (iVar2 == 0) {
    *param_1 = _DAT_20007d28;
    param_1[1] = uVar1;
    *(undefined2 *)(param_1 + 2) = _DAT_20007d30;
  }
  else {
    FUN_08020258(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs_DID.c"
                 ,0x1a6,"Diag_Read_Did_F18A Error ");
  }
  return iVar2 != 0;
}

bool FUN_08014a48(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_08031d08(0xe,&DAT_20007d32);
  FUN_0803b4b0(0x14);
  if (iVar1 == 0) {
    *param_1 = _DAT_20007d32;
    *(undefined2 *)(param_1 + 1) = _DAT_20007d36;
  }
  else {
    FUN_08020258(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs_DID.c"
                 ,0x1b7,"Diag_Read_Did_F197 Error ");
  }
  return iVar1 != 0;
}

bool FUN_08014a98(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = FUN_08031d08(0xc,&DAT_20007d4b);
  FUN_0803b4b0(0x14);
  uVar1 = _DAT_20007d4f;
  if (iVar2 == 0) {
    *param_1 = _DAT_20007d4b;
    param_1[1] = uVar1;
    *(undefined2 *)(param_1 + 2) = _DAT_20007d53;
  }
  else {
    FUN_08020258(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs_DID.c"
                 ,0x1c8,"Diag_Read_Did_D193 Error ");
  }
  return iVar2 != 0;
}

bool FUN_08014b40(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int iVar4;

  iVar4 = FUN_08031d08(10,&DAT_20007d3c);
  FUN_0803b4b0(0x14);
  uVar2 = _DAT_20007d44;
  uVar1 = _DAT_20007d40;
  if (iVar4 == 0) {
    *param_1 = _DAT_20007d3c;
    param_1[1] = uVar1;
    param_1[2] = uVar2;
    uVar3 = DAT_20007d4a;
    *(undefined2 *)(param_1 + 3) = _DAT_20007d48;
    *(undefined1 *)((int)param_1 + 0xe) = uVar3;
  }
  else {
    FUN_08020258(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs_DID.c"
                 ,0x20d,"Diag_Read_Did_F18D Error ");
  }
  return iVar4 != 0;
}

bool FUN_08014b98(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = FUN_08031d08(0xb,&DAT_20007d55);
  FUN_0803b4b0(0x14);
  uVar3 = _DAT_20007d61;
  uVar2 = _DAT_20007d5d;
  uVar1 = _DAT_20007d59;
  if (iVar4 == 0) {
    *param_1 = _DAT_20007d55;
    param_1[1] = uVar1;
    param_1[2] = uVar2;
    param_1[3] = uVar3;
    *(undefined1 *)(param_1 + 4) = DAT_20007d65;
  }
  else {
    FUN_08020258(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs_DID.c"
                 ,0x223,"Diag_Read_Did_F190 Error ");
  }
  return iVar4 != 0;
}

bool FUN_08014bf8(undefined4 *param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;

  _DAT_20007d55 = *param_1;
  _DAT_20007d59 = param_1[1];
  _DAT_20007d5d = param_1[2];
  _DAT_20007d61 = param_1[3];
  DAT_20007d65 = *(undefined1 *)(param_1 + 4);
  iVar1 = FUN_08031d4c(0xb);
  if (iVar1 != 0) {
    *param_3 = 0x72;
  }
  return iVar1 != 0;
}

bool FUN_08014c30(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = FUN_08031d08(0x28,&DAT_20007e90);
  FUN_0803b4b0(0x14);
  uVar3 = _DAT_20007e9c;
  uVar2 = _DAT_20007e98;
  uVar1 = _DAT_20007e94;
  if (iVar4 == 0) {
    *param_1 = _DAT_20007e90;
    param_1[1] = uVar1;
    param_1[2] = uVar2;
    param_1[3] = uVar3;
  }
  else {
    FUN_08020258(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs_DID.c"
                 ,0x248,"Diag_Read_Did_F190 Error ");
  }
  return iVar4 != 0;
}

bool FUN_08014cc4(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = FUN_08031d08(3,&DAT_20007cf4);
  FUN_0803b4b0(0x14);
  uVar3 = _DAT_20007d00;
  uVar2 = _DAT_20007cfc;
  uVar1 = _DAT_20007cf8;
  if (iVar4 == 0) {
    *param_1 = _DAT_20007cf4;
    param_1[1] = uVar1;
    param_1[2] = uVar2;
    param_1[3] = uVar3;
  }
  else {
    FUN_08020258(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs_DID.c"
                 ,0x28b,"Diag_Read_Did_F010 Error ");
  }
  return iVar4 != 0;
}

bool FUN_08014d40(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = FUN_08031d08(0xf,&DAT_20007d04);
  FUN_0803b4b0(0x14);
  uVar1 = _DAT_20007d08;
  if (iVar2 == 0) {
    *param_1 = _DAT_20007d04;
    param_1[1] = uVar1;
  }
  else {
    FUN_08020258(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs_DID.c"
                 ,0x2ae,"Diag_Read_Did_F101 Error ");
  }
  return iVar2 != 0;
}

bool FUN_08014d8c(undefined4 *param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;

  _DAT_20007d04 = *param_1;
  _DAT_20007d08 = param_1[1];
  iVar1 = FUN_08031d4c(0xf,&DAT_20007d04,&DAT_20007d04,0x20007d0c);
  if (iVar1 != 0) {
    *param_3 = 0x72;
  }
  return iVar1 != 0;
}

undefined4 FUN_08014e48(byte *param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = (uint)param_1[1] * 0x100 + (uint)*param_1 * 0x10000 + (uint)param_1[2];
  if (((DAT_20007afa & 3) == 1) || (0x31 < _DAT_20007b74)) {
    FUN_08020258(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs_DID.c"
                 ,0x324,"DidF201faild,WriteFlag=%d,Mileage = %d",DAT_20007afa & 3,_DAT_20007b74);
    *param_3 = 0x22;
    uVar1 = 1;
  }
  else {
    _DAT_20007b74 = uVar2;
    FUN_08030e74(0);
    FUN_08020258(4,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs_DID.c"
                 ,0x314,"F201 write odo");
    FUN_08025ed0(&DAT_20007b74);
    FUN_080494fe(_DAT_20007b74);
    DAT_20007afa = DAT_20007afa & 0xfc | 1;
    FUN_08031d4c(9);
    _DAT_2000688c = uVar2;
    FUN_0802a85c(1);
    uVar1 = 0;
  }
  return uVar1;
}

undefined4 FUN_08014f48(undefined1 *param_1)

{
  undefined2 uVar1;

  uVar1 = FUN_080390d4();
  *param_1 = (char)((ushort)uVar1 >> 8);
  param_1[1] = (char)uVar1;
  return 0;
}

undefined4 FUN_08014fa0(byte *param_1)

{
  _DAT_20007b84 =
       (uint)param_1[1] * 0x10000 + (uint)*param_1 * 0x1000000 + (uint)param_1[3] +
       (uint)param_1[2] * 0x100;
  FUN_08030f04(0);
  FUN_08020258(4,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs_DID.c"
               ,0x391,"0300 write odo");
  FUN_08025ed0(&DAT_20007b74);
  FUN_080494fe(_DAT_20007b74);
  FUN_0802a85c(1);
  return 0;
}

int FUN_08015008(byte *param_1)

{
  int iVar1;

  iVar1 = FUN_08031d08(0x17,&DAT_20007e84);
  FUN_0803b4b0(0x14);
  if (iVar1 == 0) {
    *param_1 = DAT_20007e8d | DAT_20007e8c << 4;
  }
  else {
    FUN_08020258(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs_DID.c"
                 ,0x3bb,"read tpms status fail!");
  }
  return iVar1;
}

int FUN_08015060(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = FUN_08031d08(0x17,&DAT_20007e84);
  FUN_0803b4b0(0x14);
  uVar1 = _DAT_20007e88;
  if (iVar2 == 0) {
    *param_1 = _DAT_20007e84;
    param_1[1] = uVar1;
  }
  else {
    FUN_08020258(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs_DID.c"
                 ,0x3cd,"read tpmsid fail!");
  }
  return iVar2;
}

bool FUN_080150ac(uint *param_1,undefined4 param_2,undefined1 *param_3)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_18;
  undefined4 local_14;

  local_14 = 0;
  local_18 = 0xffffffff;
  _DAT_20007e84 = *param_1;
  _DAT_20007e88 = param_1[1];
  uVar4 = _DAT_20007e84 & 0xff;
  cVar1 = FUN_0801fd36(uVar4,&local_14,4,&DAT_20007e8c);
  cVar2 = FUN_0801fd36(uVar4,&local_18,4);
  DAT_20007e8c = 0;
  if (cVar1 != '\0') {
    if (cVar2 == '\0') {
      DAT_20007e8c = 0;
    }
    else {
      DAT_20007e8c = 1;
    }
  }
  uVar4 = _DAT_20007e88 & 0xff;
  cVar1 = FUN_0801fd36(uVar4,&local_14,4);
  cVar2 = FUN_0801fd36(uVar4,&local_18,4);
  DAT_20007e8d = 0;
  if (cVar1 != '\0') {
    if (cVar2 == '\0') {
      DAT_20007e8d = 0;
    }
    else {
      DAT_20007e8d = 1;
    }
  }
  iVar3 = FUN_08031d4c(0x17,&DAT_20007e84);
  if (iVar3 != 0) {
    *param_3 = 0x72;
    FUN_08020258(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs_DID.c"
                 ,0x402,"write tpms id fail!");
  }
  else {
    FUN_08020258(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs_DID.c"
                 ,0x3fc,"write tpms id success!");
  }
  return iVar3 != 0;
}

void FUN_080152a4(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 local_a;

  local_a = 0;
  if (((DAT_20000898 == '\x01') && (((param_1 - 0x11U & 0xff) < 2 || (param_1 == 0x31)))) ||
     ((param_1 != 0 && (iVar2 = FUN_080159b0(_DAT_2000089a,&local_a), iVar2 != 0)))) {
    FUN_08015850(_DAT_2000089c,1);
  }
  else {
    piVar1 = _DAT_20000890;
    *(undefined1 *)*_DAT_20000890 = 0x7f;
    *(undefined1 *)(*piVar1 + 1) = DAT_20000888;
    *(char *)(*piVar1 + 2) = (char)param_1;
    *(undefined2 *)(piVar1 + 1) = 3;
    FUN_08015850(_DAT_2000089c,0);
  }
  return;
}

void FUN_08015314(void)

{
  return;
}

void FUN_08015578(int param_1)

{
  int iVar1;
  undefined2 local_a;

  local_a = 0;
  if (param_1 == 0) {
    if (DAT_200008a0 == '\0') {
      iVar1 = FUN_080159b0(_DAT_2000089a,&local_a);
      if (iVar1 == 0) {
        *(byte *)*_DAT_20000890 = DAT_20000888 | 0x40;
      }
      FUN_08015850(_DAT_2000089c,0);
    }
    else {
      FUN_08017360(_DAT_2000089a);
      FUN_08015850(_DAT_2000089c,1);
    }
  }
  else if (param_1 == 1) {
    FUN_08017360(_DAT_2000089a);
    FUN_08015850(_DAT_2000089c,1);
  }
  else {
    FUN_080152a4();
  }
  return;
}

void FUN_080155f0(void)

{
  FUN_08017360();
  return;
}

void FUN_080155f8(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined2 param_4,
                 undefined4 param_5,undefined2 param_6,undefined1 param_7)

{
  _DAT_2000089c = param_6;
  _DAT_2000089a = param_4;
  _DAT_2000088c = param_1;
  _DAT_20000890 = param_5;
  DAT_20000898 = param_3;
  _DAT_20000894 = param_2;
  DAT_2000089e = param_7;
  DAT_20000889 = 1;
  return;
}

undefined4
FUN_08015628(uint param_1,int *param_2,undefined4 *param_3,undefined4 *param_4,int *param_5,
            undefined4 *param_6)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;

  if (param_1 < 2) {
    iVar3 = **(int **)(*(int *)(_DAT_2000087c + 8) + 0xc);
    *param_2 = iVar3 + param_1 * 0xc;
    puVar1 = *(undefined4 **)(iVar3 + param_1 * 0xc);
    *param_3 = puVar1;
    piVar2 = (int *)*puVar1;
    *param_4 = piVar2;
    iVar3 = *piVar2;
    *param_5 = iVar3;
    *param_6 = *(undefined4 *)(iVar3 + 0x1c);
    return 1;
  }
  return 0;
}

undefined4 FUN_08015668(uint param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;

  if (param_1 < 2) {
    iVar1 = *(int *)**(undefined4 **)
                      (*(int *)(*(int *)(*(int *)(_DAT_2000087c + 8) + 0xc) + 4) + param_1 * 8);
    *param_2 = iVar1;
    *param_3 = *(undefined4 *)(iVar1 + 0x1c);
    return 1;
  }
  return 0;
}

void FUN_08015690(int param_1,uint param_2)

{
  byte bVar1;

  bVar1 = *(byte *)(param_1 + 0x5f);
  if (bVar1 < 5) {
    if (bVar1 < 2) {
      if (bVar1 == 1) {
        FUN_08017894(0);
      }
    }
    else {
LAB_080156d2:
      *(undefined1 *)(param_1 + 0x5e) = 0;
      FUN_08017894();
    }
  }
  else if (bVar1 == 0xff) goto LAB_080156d2;
  if (param_2 < 5) {
    if (param_2 < 2) {
      if (param_2 == 1) {
        FUN_08014794(3);
        FUN_08013e44(0xffffff,3);
        *(undefined1 *)(param_1 + 0x5f) = 1;
      }
      goto LAB_080156e2;
    }
  }
  else if (param_2 != 0xff) goto LAB_080156e2;
  *(char *)(param_1 + 0x5f) = (char)param_2;
LAB_080156e2:
  FUN_0801631c(param_2);
  return;
}

void FUN_080156f0(int param_1,undefined1 param_2)

{
  int iVar1;
  int local_24 [6];

  local_24[4] = 0;
  local_24[3] = 0;
  local_24[2] = 0;
  local_24[1] = 0;
  local_24[0] = 0;
  FUN_0803d264();
  iVar1 = FUN_08015628(**(undefined2 **)(param_1 + 0x1c),local_24 + 4,local_24 + 3,local_24 + 2,
                       local_24 + 1,local_24);
  if ((iVar1 != 0) && (*(char *)(local_24[0] + 0x3c) == '\0')) {
    *(undefined1 *)(local_24[0] + 0x52) = param_2;
    *(undefined1 *)(local_24[0] + 0x3c) = 5;
    *(undefined1 *)(local_24[0] + 0x3d) = 0x7f;
    *(undefined1 *)(local_24[0] + 0x3e) = **(undefined1 **)(*(int *)(param_1 + 8) + 4);
    *(undefined1 *)(local_24[0] + 0x3f) = param_2;
    *(int *)(local_24[0] + 0x48) = local_24[0] + 0x3d;
    *(undefined2 *)(local_24[0] + 0x4c) = 3;
    *(undefined1 *)(local_24[0] + 0x3c) = 4;
    FUN_08018270(*(undefined2 *)(*(int *)(local_24[3] + 0x10) + 4),local_24[0] + 0x48);
  }
  FUN_0803d2a8();
  return;
}

void FUN_08015770(void)

{
  int iVar1;

  if (_DAT_200008a8 != 0) {
    iVar1 = *(int *)(_DAT_200008a8 + 0x1c);
    *(ushort *)(iVar1 + 0x5a) = *(ushort *)(*(int *)(_DAT_200008a8 + 0x14) + 8) / 5;
    *(undefined1 *)(iVar1 + 0x5c) = 1;
  }
  return;
}

undefined4 FUN_08015798(undefined1 *param_1)

{
  if (_DAT_200008a8 == (undefined1 *)0x0) {
    return 1;
  }
  *param_1 = *_DAT_200008a8;
  return 0;
}

undefined4 FUN_080157c0(undefined1 *param_1)

{
  if (_DAT_200008a8 == 0) {
    return 1;
  }
  *param_1 = *(undefined1 *)(*(int *)(_DAT_200008a8 + 0x1c) + 0x5e);
  return 0;
}

void FUN_080157dc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (_DAT_200008a8 != 0) {
    FUN_08015690(*(undefined4 *)(_DAT_200008a8 + 0x1c),param_1,param_3,_DAT_200008a8,param_4);
    FUN_08015770();
  }
  return;
}

undefined4 FUN_080157f8(undefined1 *param_1)

{
  if (_DAT_200008a8 == 0) {
    return 1;
  }
  *param_1 = *(undefined1 *)(*(int *)(_DAT_200008a8 + 0x1c) + 0x5f);
  return 0;
}

char * FUN_08015814(int param_1)

{
  char *pcVar1;
  char *pcVar2;

  pcVar2 = (char *)**(undefined4 **)(*_DAT_2000087c + 0x28);
  pcVar1 = pcVar2;
  if (*pcVar2 != *(char *)(param_1 + 0x5f)) {
    do {
      if (pcVar1[6] != '\0') break;
      pcVar1 = pcVar1 + 8;
    } while (*pcVar1 != *(char *)(param_1 + 0x5f));
  }
  if (pcVar1[6] != '\x01') {
    pcVar2 = pcVar1;
  }
  return pcVar2;
}

void FUN_08015850(undefined4 param_1,int param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  undefined2 *local_3c;
  undefined4 local_38;
  int local_34 [10];

  local_34[8] = 0;
  local_34[7] = 0;
  local_34[6] = 0;
  local_34[5] = 0;
  local_34[4] = 0;
  iVar2 = FUN_08015628(param_1,local_34 + 8,local_34 + 7,local_34 + 6,local_34 + 5,local_34 + 4);
  if (iVar2 != 0) {
    if (param_2 == 0) {
      if (*(char *)(local_34[4] + 0x62) != '\0') {
        local_34[4] = *(int *)(**(int **)(local_34[7] + 4) + 0x1c);
      }
      *(undefined1 *)(local_34[4] + 0x1c) = 3;
    }
    else if (param_2 == 1) {
      local_4c = 0;
      local_48 = 0;
      local_44 = 0;
      local_40 = 0;
      local_3c = (undefined2 *)0x0;
      iVar2 = FUN_08015628(param_1,&local_4c,&local_48,&local_44,&local_40,&local_3c);
      puVar1 = local_3c;
      if (iVar2 != 0) {
        **(undefined1 **)(*(int *)(local_40 + 0xc) + 0xc) = 0;
        if (*(int *)(local_40 + 8) != 0) {
          **(undefined1 **)(*(int *)(local_40 + 8) + 0xc) = 0;
        }
        *(undefined1 *)(local_3c + 0xe) = 0;
        *(undefined1 *)(local_3c + 4) = 0;
        *(undefined2 *)(*(int *)(*(int *)(local_40 + 0xc) + 0xc) + 4) = 0xffff;
        if (*(char *)(local_3c + 0x31) != '\0') {
          local_38 = 0;
          local_34[0] = 0;
          local_34[1] = 0;
          local_34[2] = 0;
          local_34[3] = 0;
          iVar2 = FUN_08015628(*local_3c,&local_38,local_34,local_34 + 1,local_34 + 2,local_34 + 3);
          if (iVar2 != 0) {
            **(undefined1 **)(*(int *)(**(int **)(local_34[0] + 4) + 0xc) + 0xc) = 0;
            *(undefined1 *)(*(int *)(**(int **)(local_34[0] + 4) + 0x1c) + 0x1c) = 0;
          }
        }
        *(undefined1 *)(puVar1 + 0x31) = 0;
      }
    }
  }
  return;
}

void FUN_08015934(void)

{
  char cVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(*(int *)(*(int *)(_DAT_2000087c + 8) + 0xc) + 0xc);
  cVar1 = *(char *)(iVar2 + 0x20);
  while (cVar1 == '\0') {
    iVar3 = *(int *)(iVar2 + 0x1c);
    *(undefined1 *)(iVar3 + 8) = 0;
    *(undefined1 *)(iVar3 + 0x1c) = 0;
    *(undefined1 *)(iVar3 + 0x20) = 0;
    *(undefined1 *)(iVar3 + 0x3c) = 0;
    *(undefined1 *)(iVar3 + 0x5e) = 0;
    *(undefined1 *)(iVar3 + 0x5f) = 1;
    *(undefined1 *)(iVar3 + 0x58) = 0;
    *(undefined1 *)(iVar3 + 0x1d) = 0;
    if (*(int *)(iVar2 + 8) != 0) {
      **(undefined1 **)(*(int *)(iVar2 + 8) + 0xc) = 0;
    }
    **(undefined1 **)(*(int *)(iVar2 + 0xc) + 0xc) = 0;
    *(undefined2 *)(*(int *)(*(int *)(iVar2 + 0xc) + 0xc) + 4) = 0xffff;
    *(undefined2 *)(iVar3 + 0x38) = 0xffff;
    *(undefined1 *)(iVar3 + 0x62) = 0;
    cVar1 = *(char *)(iVar2 + 0x44);
    iVar2 = iVar2 + 0x24;
  }
  DAT_200008a4 = 1;
  _DAT_200008a8 = 0;
  return;
}

undefined4 FUN_080159b0(void)

{
  return 0;
}

void FUN_080159b4(undefined4 param_1,int param_2)

{
  ushort uVar1;
  undefined2 uVar2;
  char cVar3;
  int iVar4;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int iVar5;
  char *pcVar6;
  undefined2 *puVar7;
  int iVar8;
  undefined8 uVar9;
  undefined4 local_40;
  int local_3c;
  int local_38;
  int local_34;
  undefined2 *local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  iVar8 = *(int *)(*(int *)(*(int *)(_DAT_2000087c + 8) + 0xc) + 0xc);
  cVar3 = *(char *)(iVar8 + 0x20);
  do {
    if (cVar3 != '\0') {
      return;
    }
    puVar7 = *(undefined2 **)(iVar8 + 0x1c);
    if (puVar7 != (undefined2 *)0x0) {
      if (*(char *)((int)puVar7 + 0x5f) != '\x01') {
        if (*(char *)(puVar7 + 0x2e) == '\x01') {
          if (puVar7[0x2d] != 0) {
            puVar7[0x2d] = puVar7[0x2d] + -1;
            goto LAB_08015a18;
          }
        }
        else {
LAB_08015a18:
          if (puVar7[0x2d] != 0) goto LAB_08015a20;
        }
        FUN_08015690(puVar7,1);
        param_2 = extraout_r1;
      }
LAB_08015a20:
      if (*(char *)(puVar7 + 0xe) == '\x03') {
        if (*(char *)(puVar7 + 0x1e) == '\0') {
          local_40 = 0;
          local_3c = 0;
          local_38 = 0;
          local_34 = 0;
          local_30 = (undefined2 *)0x0;
          iVar5 = FUN_08015628(*puVar7,&local_40,&local_3c,&local_38,&local_34,&local_30);
          if (iVar5 == 0) {
            uVar2 = *(undefined2 *)(*(int *)(*(int *)(*(int *)(iVar8 + 0x18) + 4) + 0x10) + 4);
            *(undefined1 *)(puVar7 + 0xe) = 4;
            uVar9 = FUN_08018270(uVar2,puVar7 + 10);
            param_2 = (int)((ulonglong)uVar9 >> 0x20);
            if ((int)uVar9 != 0) {
              **(undefined1 **)(*(int *)(local_34 + 0xc) + 0xc) = 0;
              if (*(int *)(local_34 + 8) != 0) {
                **(undefined1 **)(*(int *)(local_34 + 8) + 0xc) = 0;
              }
              *(undefined1 *)(puVar7 + 0xe) = 0;
              *(undefined1 *)(puVar7 + 4) = 0;
              *(undefined2 *)(*(int *)(*(int *)(local_34 + 0xc) + 0xc) + 4) = 0xffff;
              if (*(char *)(puVar7 + 0x31) != '\0') {
                local_2c = 0;
                local_28 = 0;
                local_24 = 0;
                local_20 = 0;
                local_1c = 0;
                iVar5 = FUN_08015628(*puVar7,&local_2c,&local_28,&local_24,&local_20,&local_1c);
                if (iVar5 != 0) {
                  **(undefined1 **)(*(int *)(**(int **)(local_28 + 4) + 0xc) + 0xc) = 0;
                  *(undefined1 *)(*(int *)(**(int **)(local_28 + 4) + 0x1c) + 0x1c) = 0;
                }
              }
              *(undefined1 *)(puVar7 + 0x31) = 0;
              uVar1 = *(ushort *)(*(int *)(local_34 + 0x14) + 8);
              param_2 = (uint)uVar1 * -0x33333333;
              local_30[0x2d] = uVar1 / 5;
              *(undefined1 *)(local_30 + 0x2e) = 1;
            }
          }
          else {
            puVar7 = local_30;
            if (*(char *)(local_30 + 0x31) != '\0') {
              puVar7 = *(undefined2 **)(**(int **)(local_3c + 4) + 0x1c);
            }
            *(undefined1 *)(puVar7 + 0xe) = 4;
            uVar9 = FUN_08018270(puVar7[0x30],puVar7 + 10);
            puVar7 = local_30;
            param_2 = (int)((ulonglong)uVar9 >> 0x20);
            if ((int)uVar9 != 0) {
              uVar1 = *(ushort *)(*(int *)(local_34 + 0x14) + 8);
              param_2 = (uint)uVar1 * -0x33333333;
              local_30[0x2d] = uVar1 / 5;
              *(undefined1 *)(local_30 + 0x2e) = 1;
              **(undefined1 **)(*(int *)(local_34 + 0xc) + 0xc) = 0;
              if (*(int *)(local_34 + 8) != 0) {
                **(undefined1 **)(*(int *)(local_34 + 8) + 0xc) = 0;
              }
              *(undefined1 *)(local_30 + 0xe) = 0;
              *(undefined1 *)(local_30 + 4) = 0;
              *(undefined2 *)(*(int *)(*(int *)(local_34 + 0xc) + 0xc) + 4) = 0xffff;
              if (*(char *)(local_30 + 0x31) != '\0') {
                local_2c = 0;
                local_28 = 0;
                local_24 = 0;
                local_20 = 0;
                local_1c = 0;
                uVar9 = FUN_08015628(*local_30,&local_2c,&local_28,&local_24,&local_20,&local_1c);
                param_2 = (int)((ulonglong)uVar9 >> 0x20);
                if ((int)uVar9 != 0) {
                  **(undefined1 **)(*(int *)(**(int **)(local_28 + 4) + 0xc) + 0xc) = 0;
                  *(undefined1 *)(*(int *)(**(int **)(local_28 + 4) + 0x1c) + 0x1c) = 0;
                }
              }
              *(undefined1 *)(puVar7 + 0x31) = 0;
            }
          }
        }
      }
      else if ((*(char *)(puVar7 + 0xe) == '\x05') &&
              ((*(int *)(puVar7 + 2) == 0 ||
               (iVar5 = *(int *)(puVar7 + 2) + -1, *(int *)(puVar7 + 2) = iVar5, iVar5 == 0)))) {
        uVar9 = FUN_08015814(puVar7,param_2);
        param_2 = (int)((ulonglong)uVar9 >> 0x20);
        iVar4 = (int)uVar9;
        iVar5 = (uint)*(ushort *)(iVar4 + 4) * -0x33333333;
        *(uint *)(puVar7 + 2) = *(ushort *)(iVar4 + 4) / 5;
        pcVar6 = *(char **)(*(int *)(_DAT_2000087c + 8) + 8);
        if (pcVar6 != (char *)0x0) {
          if (*pcVar6 == '\x01') {
            if (*(char *)((int)puVar7 + 0x5d) == '\0') {
              FUN_08016478(iVar4,param_2,iVar5);
              FUN_080156f0(iVar8,0x10);
              **(undefined1 **)(*(int *)(iVar8 + 0xc) + 0xc) = 0;
              if (*(int *)(iVar8 + 8) != 0) {
                **(undefined1 **)(*(int *)(iVar8 + 8) + 0xc) = 0;
              }
              *(undefined1 *)(puVar7 + 0xe) = 0;
              *(undefined1 *)(puVar7 + 4) = 0;
              *(undefined2 *)(*(int *)(*(int *)(iVar8 + 0xc) + 0xc) + 4) = 0xffff;
              param_2 = extraout_r1_01;
              if (*(char *)(puVar7 + 0x31) != '\0') {
                local_2c = 0;
                local_28 = 0;
                local_24 = 0;
                local_20 = 0;
                local_1c = 0;
                uVar9 = FUN_08015628(*puVar7,&local_2c,&local_28,&local_24,&local_20,&local_1c);
                param_2 = (int)((ulonglong)uVar9 >> 0x20);
                if ((int)uVar9 != 0) {
                  **(undefined1 **)(*(int *)(**(int **)(local_28 + 4) + 0xc) + 0xc) = 0;
                  *(undefined1 *)(*(int *)(**(int **)(local_28 + 4) + 0x1c) + 0x1c) = 0;
                }
              }
              *(undefined1 *)(puVar7 + 0x31) = 0;
            }
            else {
              FUN_080156f0(iVar8,0x78);
              param_2 = extraout_r1_00;
              if (*(char *)((int)puVar7 + 0x5d) != '\0') {
                *(char *)((int)puVar7 + 0x5d) = *(char *)((int)puVar7 + 0x5d) + -1;
              }
            }
          }
          else {
            FUN_08016478(iVar4,param_2,iVar5);
            FUN_080156f0(iVar8,0x10);
            **(undefined1 **)(*(int *)(iVar8 + 0xc) + 0xc) = 0;
            if (*(int *)(iVar8 + 8) != 0) {
              **(undefined1 **)(*(int *)(iVar8 + 8) + 0xc) = 0;
            }
            *(undefined1 *)(puVar7 + 0xe) = 0;
            *(undefined1 *)(puVar7 + 4) = 0;
            *(undefined2 *)(*(int *)(*(int *)(iVar8 + 0xc) + 0xc) + 4) = 0xffff;
            param_2 = extraout_r1_02;
            if (*(char *)(puVar7 + 0x31) != '\0') {
              local_2c = 0;
              local_28 = 0;
              local_24 = 0;
              local_20 = 0;
              local_1c = 0;
              uVar9 = FUN_08015628(*puVar7,&local_2c,&local_28,&local_24,&local_20,&local_1c);
              param_2 = (int)((ulonglong)uVar9 >> 0x20);
              if ((int)uVar9 != 0) {
                **(undefined1 **)(*(int *)(**(int **)(local_28 + 4) + 0xc) + 0xc) = 0;
                *(undefined1 *)(*(int *)(**(int **)(local_28 + 4) + 0x1c) + 0x1c) = 0;
              }
            }
            *(undefined1 *)(puVar7 + 0x31) = 0;
          }
        }
      }
    }
    cVar3 = *(char *)(iVar8 + 0x44);
    iVar8 = iVar8 + 0x24;
  } while( true );
}

char FUN_08015cc0(undefined4 param_1,uint param_2,undefined2 *param_3,int param_4)

{
  int iVar1;
  char cVar2;
  int local_2c;
  int local_28 [4];

  local_28[3] = 0;
  local_28[2] = 0;
  local_28[1] = 0;
  local_28[0] = 0;
  local_2c = 0;
  FUN_0803d264();
  iVar1 = FUN_08015628(param_1,local_28 + 3,local_28 + 2,local_28 + 1,local_28,&local_2c);
  if (iVar1 == 0) {
    cVar2 = '\x01';
  }
  else {
    iVar1 = *(int *)(local_28[0] + 8);
    if ((param_4 == 0) || (cVar2 = *(char *)(local_28[0] + 5), cVar2 != '\x02')) {
      if (*(ushort *)(iVar1 + 8) < param_2) {
        cVar2 = '\x03';
      }
      else {
        if ((*(char *)(local_2c + 8) == '\0') && (**(char **)(iVar1 + 0xc) == '\0')) {
          **(char **)(iVar1 + 0xc) = '\x01';
          *(undefined4 *)(local_2c + 0xc) = *(undefined4 *)(iVar1 + 4);
          *(short *)(local_2c + 0x10) = (short)param_2;
          *(undefined2 *)(*(int *)(iVar1 + 0xc) + 2) = 0;
          *(undefined1 *)(local_2c + 8) = 2;
          *(short *)(*(int *)(iVar1 + 0xc) + 4) = (short)param_1;
          *param_3 = *(undefined2 *)(iVar1 + 8);
        }
        else {
          if (*(char *)(local_2c + 0x20) != '\0' || param_4 != 0) {
            cVar2 = '\x02';
            goto LAB_08015d6c;
          }
          if (8 < param_2) {
            cVar2 = '\x01';
            goto LAB_08015d6c;
          }
          *(undefined1 *)(local_2c + 0x20) = 2;
          *(int *)(local_2c + 0x2c) = local_2c + 0x21;
          *(short *)(local_2c + 0x30) = (short)param_2;
          *(undefined2 *)(local_2c + 0x34) = 0;
          *(short *)(local_2c + 0x38) = (short)param_1;
          *param_3 = 8;
        }
        cVar2 = '\0';
        *(undefined1 *)(local_2c + 0x5c) = 0;
      }
    }
  }
LAB_08015d6c:
  FUN_0803d2a8();
  return cVar2;
}

undefined4 FUN_08015d84(uint param_1,undefined4 *param_2,short *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int local_2c;
  int local_28 [5];

  local_28[3] = 0;
  local_28[2] = 0;
  local_28[1] = 0;
  local_28[0] = 0;
  local_2c = 0;
  FUN_0803d264();
  iVar1 = FUN_08015628(param_1,local_28 + 3,local_28 + 2,local_28 + 1,local_28,&local_2c);
  if (iVar1 == 0) {
    uVar3 = 1;
  }
  else {
    if (*(char *)(local_2c + 8) == '\x02') {
      iVar1 = *(int *)(local_28[0] + 8);
      if (*(ushort *)(*(int *)(iVar1 + 0xc) + 4) == param_1) {
        if (*(ushort *)(param_2 + 1) == 0) {
          uVar3 = 0;
        }
        else {
          uVar2 = (uint)*(ushort *)(*(int *)(iVar1 + 0xc) + 2);
          if ((int)(*(ushort *)(iVar1 + 8) - uVar2) < (int)(uint)*(ushort *)(param_2 + 1)) {
            uVar3 = 1;
          }
          else {
            FUN_0801fd10(uVar2 + *(int *)(local_2c + 0xc),*param_2);
            *(short *)(*(int *)(iVar1 + 0xc) + 2) =
                 *(short *)(*(int *)(iVar1 + 0xc) + 2) + *(short *)(param_2 + 1);
            uVar3 = 0;
          }
        }
        *param_3 = *(short *)(iVar1 + 8) - *(short *)(*(int *)(iVar1 + 0xc) + 2);
        goto LAB_08015e52;
      }
    }
    if (*(char *)(local_2c + 0x20) == '\x02') {
      if (*(ushort *)(local_2c + 0x38) == param_1) {
        if (*(ushort *)(param_2 + 1) == 0) {
          uVar3 = 0;
        }
        else if ((int)(8 - (uint)*(ushort *)(local_2c + 0x34)) < (int)(uint)*(ushort *)(param_2 + 1)
                ) {
          uVar3 = 1;
        }
        else {
          FUN_0801fd10((uint)*(ushort *)(local_2c + 0x34) + *(int *)(local_2c + 0x2c),*param_2);
          *(short *)(local_2c + 0x34) = *(short *)(local_2c + 0x34) + *(short *)(param_2 + 1);
          uVar3 = 0;
        }
        *param_3 = 8 - *(short *)(local_2c + 0x34);
      }
      else {
        uVar3 = 1;
      }
    }
    else {
      uVar3 = 1;
    }
  }
LAB_08015e52:
  FUN_0803d2a8();
  return uVar3;
}

void FUN_08015e5c(uint param_1,int param_2,int param_3)

{
  char cVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined1 uVar4;
  bool bVar5;
  undefined2 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  int iVar10;
  uint uVar11;
  undefined1 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined8 uVar15;
  ulonglong uVar16;
  undefined2 *local_34;
  undefined1 *local_30;
  undefined4 local_2c;
  int local_28;
  int local_24 [2];

  local_24[0] = 0;
  local_28 = 0;
  local_2c = 0;
  local_30 = (undefined1 *)0x0;
  local_34 = (undefined2 *)0x0;
  iVar7 = FUN_08015628(param_1,local_24,&local_28,&local_2c,&local_30,&local_34);
  if (iVar7 == 0) {
    return;
  }
  iVar7 = *(int *)(local_30 + 8);
  uVar15 = FUN_0803d264();
  uVar11 = (uint)((ulonglong)uVar15 >> 0x20);
  uVar8 = (undefined4)uVar15;
  if (*(char *)(local_34 + 4) == '\x02') {
    uVar11 = (uint)*(ushort *)(*(int *)(iVar7 + 0xc) + 4);
    if (uVar11 == param_1) {
      uVar2 = local_34[8];
      puVar12 = (undefined1 *)(uint)uVar2;
      if ((undefined1 *)(uint)*(ushort *)(*(int *)(iVar7 + 0xc) + 2) == puVar12) {
        if (local_30[5] == '\x02') {
          bVar5 = true;
          goto LAB_08015ef6;
        }
LAB_0801604a:
        if (param_2 == 0) {
          if (((**(char **)(*(int *)(local_30 + 8) + 4) == '>') &&
              ((*(char **)(*(int *)(local_30 + 8) + 4))[1] == -0x80)) &&
             (puVar12 == (undefined1 *)0x2)) {
            local_34[0x2d] = *(ushort *)(*(int *)(local_30 + 0x14) + 8) / 5;
            *(undefined1 *)(local_34 + 0x2e) = 1;
            *(undefined1 *)(local_34 + 4) = 0;
            uVar16 = CONCAT44(0xffff,local_30);
            *(undefined2 *)(*(int *)(iVar7 + 0xc) + 4) = 0xffff;
            **(undefined1 **)(*(int *)(local_30 + 8) + 0xc) = 0;
            goto LAB_08015ea8;
          }
          puVar9 = local_30;
          if (*(char *)((int)local_34 + 0x1d) == '\0') {
            uVar16 = (ulonglong)CONCAT24(uVar2,local_30);
            if (_DAT_200008a8 != (undefined1 *)0x0) goto LAB_08015ea8;
            uVar4 = *local_30;
            puVar14 = *(undefined4 **)(*(int *)(_DAT_2000087c + 8) + 4);
            uVar16 = (ulonglong)CONCAT24(uVar2,local_30);
            if (*(char *)(puVar14 + 2) != '\0') goto LAB_08015ea8;
            puVar12 = (undefined1 *)0x1;
            uVar11 = 0;
            do {
              if (((code *)*puVar14 != (code *)0x0) &&
                 (puVar9 = (undefined1 *)(*(code *)*puVar14)(uVar4), puVar12 = puVar9,
                 puVar9 != (undefined1 *)0x0)) goto LAB_08015f5e;
              uVar11 = uVar11 + 1 & 0xffff;
              puVar14 = (undefined4 *)(*(int *)(*(int *)(_DAT_2000087c + 8) + 4) + uVar11 * 0xc);
            } while (*(char *)(puVar14 + 2) == '\0');
            if (puVar12 != (undefined1 *)0x0) goto LAB_08015f5e;
            *(undefined1 *)((int)local_34 + 0x1d) = 1;
            _DAT_200008a8 = local_30;
          }
          else {
LAB_08015f5e:
            uVar16 = CONCAT44(puVar12,puVar9);
            if (*(char *)((int)local_34 + 0x1d) != '\x01') goto LAB_08015ea8;
          }
          puVar6 = local_34;
          iVar10 = FUN_08015814(local_34);
          *(undefined1 *)(puVar6 + 4) = 5;
          *(undefined1 *)(puVar6 + 0x31) = 0;
          uVar3 = *(undefined2 *)(*(int *)(local_28 + 0x10) + 4);
          puVar6[0x30] = uVar3;
          iVar13 = *(int *)(local_30 + 0xc);
          *(uint *)(puVar6 + 2) = *(ushort *)(iVar10 + 2) / 5;
          if (puVar6[8] == 0) {
            puVar6[8] = *(undefined2 *)(*(int *)(iVar7 + 0xc) + 2);
          }
          *(undefined1 *)(puVar6 + 0xe) = 5;
          *(undefined1 *)((int)puVar6 + 0x5d) =
               *(undefined1 *)(*(int *)(*(int *)(_DAT_2000087c + 8) + 8) + 1);
          *(undefined4 *)(puVar6 + 10) = *(undefined4 *)(iVar13 + 4);
          puVar6[0xc] = *(undefined2 *)(iVar13 + 8);
          *puVar6 = (short)param_1;
          uVar16 = FUN_080155f8(local_34 + 6,*(undefined4 *)(local_30 + 0x10),
                                *(undefined1 *)(local_24[0] + 4),uVar3,puVar6 + 10,param_1,
                                local_30[5],param_3);
          goto LAB_08015ea8;
        }
      }
      else {
        bVar5 = puVar12 == (undefined1 *)0x0;
        if (local_30[5] == '\x02') {
LAB_08015ef6:
          if (param_3 == 0) goto LAB_08015ed2;
        }
        else {
LAB_08015ed2:
          if (bVar5) goto LAB_0801604a;
        }
      }
      uVar8 = FUN_08015770();
      *(undefined1 *)(local_34 + 4) = 0;
      *(undefined2 *)(*(int *)(iVar7 + 0xc) + 4) = 0xffff;
      **(undefined1 **)(*(int *)(local_30 + 8) + 0xc) = 0;
      uVar16 = CONCAT44(0xffff,uVar8);
      goto LAB_08015ea8;
    }
  }
  uVar16 = CONCAT44(uVar11,uVar8);
  if ((*(char *)(local_34 + 0x10) != '\x02') ||
     (uVar16 = CONCAT44(uVar11,uVar8), (ushort)local_34[0x1c] != param_1)) goto LAB_08015ea8;
  if (local_34[0x18] == 0) {
    if (param_2 == 0) goto LAB_08016012;
LAB_08015ffa:
    uVar16 = FUN_08015770();
  }
  else {
    if ((param_2 != 0) || (local_34[0x18] != local_34[0x1a])) goto LAB_08015ffa;
LAB_08016012:
    cVar1 = **(char **)(local_34 + 0x16);
    uVar16 = (ulonglong)CONCAT14(cVar1,uVar8);
    if ((cVar1 == '>') &&
       ((uVar16 = (ulonglong)CONCAT14(cVar1,uVar8), (*(char **)(local_34 + 0x16))[1] == -0x80 &&
        (uVar16 = (ulonglong)CONCAT14(cVar1,uVar8), local_34[8] == 2)))) {
      uVar16 = CONCAT44((uint)*(ushort *)(*(int *)(local_30 + 0x14) + 8) * -0x33333333,uVar8);
      local_34[0x2d] = *(ushort *)(*(int *)(local_30 + 0x14) + 8) / 5;
      *(undefined1 *)(local_34 + 0x2e) = 1;
    }
  }
  *(undefined1 *)(local_34 + 0x10) = 0;
  local_34[0x1c] = 0xffff;
LAB_08015ea8:
  FUN_0803d2a8((int)uVar16,(int)(uVar16 >> 0x20));
  return;
}

undefined4 FUN_08016098(undefined1 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_1e [2];
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 *local_18;
  undefined2 local_14;

  if (_DAT_200008a8 == 0) {
    uVar2 = 1;
  }
  else if (*(int *)(_DAT_200008a8 + 0x1c) == 0) {
    uVar2 = 1;
  }
  else {
    iVar1 = FUN_08015cc0(param_2,3,auStack_1e,1);
    if (iVar1 == 0) {
      local_18 = &local_1c;
      local_1c = 0x2a;
      local_1b = 0;
      local_14 = 3;
      local_1a = param_1;
      iVar1 = FUN_08015d84(param_2,&local_18,auStack_1e);
      uVar2 = 0;
      if (iVar1 == 0) {
        FUN_08015e5c(param_2,0,1);
      }
      else {
        FUN_08015e5c(param_2,1);
      }
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}

undefined4 FUN_08016110(undefined4 param_1,undefined4 *param_2,undefined4 param_3,short *param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int local_18;
  int local_14;

  local_14 = 0;
  local_18 = 0;
  iVar1 = FUN_08015668(param_1,&local_14,&local_18);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    iVar1 = *(int *)(local_14 + 0xc);
    if (*(char *)(local_18 + 0x1c) != '\x02') {
      if (*(char *)(local_18 + 0x1c) != '\x04') {
        if (*(char *)(local_18 + 0x3c) != '\x02') {
          if (*(char *)(local_18 + 0x3c) != '\x04') {
            return 1;
          }
          *(int *)(local_18 + 0x48) = local_18 + 0x3d;
          *(undefined2 *)(local_18 + 0x50) = 0;
          *(undefined1 *)(local_18 + 0x3c) = 2;
        }
        if (*(ushort *)(param_2 + 1) == 0) {
          uVar2 = 0;
        }
        else if ((int)((uint)*(ushort *)(local_18 + 0x4c) - (uint)*(ushort *)(local_18 + 0x50)) <
                 (int)(uint)*(ushort *)(param_2 + 1)) {
          uVar2 = 1;
        }
        else {
          FUN_0801fd10(*param_2,(uint)*(ushort *)(local_18 + 0x50) + *(int *)(local_18 + 0x48));
          *(short *)(local_18 + 0x50) = *(short *)(local_18 + 0x50) + *(short *)(param_2 + 1);
          uVar2 = 0;
        }
        *param_4 = *(short *)(local_18 + 0x4c) - *(short *)(local_18 + 0x50);
        return uVar2;
      }
      *(undefined2 *)(*(int *)(iVar1 + 0xc) + 2) = 0;
      *(undefined1 *)(local_18 + 0x1c) = 2;
    }
    if (*(ushort *)(param_2 + 1) == 0) {
      uVar2 = 0;
    }
    else {
      uVar3 = (uint)*(ushort *)(*(int *)(iVar1 + 0xc) + 2);
      if ((int)(*(ushort *)(local_18 + 0x18) - uVar3) < (int)(uint)*(ushort *)(param_2 + 1)) {
        uVar2 = 1;
      }
      else {
        FUN_0801fd10(*param_2,uVar3 + *(int *)(local_18 + 0x14));
        *(short *)(*(int *)(iVar1 + 0xc) + 2) =
             *(short *)(*(int *)(iVar1 + 0xc) + 2) + *(short *)(param_2 + 1);
        uVar2 = 0;
      }
    }
    *param_4 = *(short *)(local_18 + 0x18) - *(short *)(*(int *)(iVar1 + 0xc) + 2);
  }
  return uVar2;
}

void FUN_080161f0(undefined4 param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 local_40;
  int local_3c [4];
  undefined2 *local_2c;
  undefined2 *local_28;
  int local_24 [6];

  local_24[4] = 0;
  local_24[3] = 0;
  local_24[2] = 0;
  local_24[1] = 0;
  local_24[0] = 0;
  local_28 = (undefined2 *)0x0;
  local_2c = (undefined2 *)0x0;
  iVar2 = FUN_08015668(param_1,local_24 + 1,&local_28);
  if ((iVar2 != 0) &&
     (iVar2 = FUN_08015628(*local_28,local_24 + 4,local_24 + 3,local_24 + 2,local_24,&local_2c),
     puVar1 = local_2c, iVar2 != 0)) {
    if (*(char *)(local_28 + 0xe) == '\x02') {
      **(undefined1 **)(*(int *)(local_24[0] + 0xc) + 0xc) = 0;
      if (*(int *)(local_24[0] + 8) != 0) {
        **(undefined1 **)(*(int *)(local_24[0] + 8) + 0xc) = 0;
      }
      *(undefined1 *)(local_2c + 0xe) = 0;
      *(undefined1 *)(local_2c + 4) = 0;
      *(undefined2 *)(*(int *)(*(int *)(local_24[0] + 0xc) + 0xc) + 4) = 0xffff;
      if (*(char *)(local_2c + 0x31) != '\0') {
        local_40 = 0;
        local_3c[0] = 0;
        local_3c[1] = 0;
        local_3c[2] = 0;
        local_3c[3] = 0;
        iVar2 = FUN_08015628(*local_2c,&local_40,local_3c,local_3c + 1,local_3c + 2,local_3c + 3);
        if (iVar2 != 0) {
          **(undefined1 **)(*(int *)(**(int **)(local_3c[0] + 4) + 0xc) + 0xc) = 0;
          *(undefined1 *)(*(int *)(**(int **)(local_3c[0] + 4) + 0x1c) + 0x1c) = 0;
        }
      }
      *(undefined1 *)(puVar1 + 0x31) = 0;
      local_2c[0x2d] = *(ushort *)(*(int *)(local_24[0] + 0x14) + 8) / 5;
      *(undefined1 *)(local_2c + 0x2e) = 1;
      FUN_080155f0(*(undefined2 *)(*(int *)(local_24[3] + 0x10) + 4),param_2);
    }
    else if (*(char *)(local_28 + 0x1e) == '\x02') {
      *(undefined1 *)(local_28 + 0x1e) = 0;
    }
  }
  return;
}

undefined1 FUN_080162e0(uint param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;

  uVar1 = *(ushort *)(*(int *)(*_DAT_2000087c + 4) + 2);
  iVar2 = *(int *)(*_DAT_2000087c + 4);
  while (uVar1 != param_1) {
    if (*(char *)(iVar2 + 0x3d) != '\0') {
      return 0;
    }
    uVar1 = *(ushort *)(iVar2 + 0x42);
    iVar2 = iVar2 + 0x40;
  }
  if ((*(char *)(iVar2 + 0x3d) == '\0') && (**(char **)(iVar2 + 4) == '\0')) {
    *param_2 = iVar2;
    return 1;
  }
  return 0;
}

void FUN_0801631c(void)

{
  DAT_20000904 = 0;
  FUN_080147f0();
  return;
}

void FUN_08016478(void)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  char *local_14 [2];

  puVar2 = _DAT_200008f4;
  cVar1 = DAT_200008ec;
  if (DAT_200008ec != '\0') {
    local_14[0] = (char *)0x0;
    iVar3 = FUN_080162e0(_DAT_200008fe,local_14);
    if (iVar3 != 0) {
      if (cVar1 == '\x01') {
        if (*(code **)(local_14[0] + 0x14) != (code *)0x0) {
          (**(code **)(local_14[0] + 0x14))(2,*puVar2);
        }
      }
      else if (cVar1 == '\x02') {
        if ((*(code **)(local_14[0] + 0x18) != (code *)0x0) && (*local_14[0] == '\x02')) {
          (**(code **)(local_14[0] + 0x18))(2,*puVar2);
        }
      }
    }
  }
  DAT_200008cc = 0;
  DAT_200008e0 = 0;
  DAT_200008ec = 0;
  DAT_20000930 = 0;
  return;
}

bool FUN_080164e8(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  char local_9;

  iVar2 = FUN_080157f8(&local_9);
  if (iVar2 == 0) {
    pcVar3 = (char *)*param_1;
    if (pcVar3[6] == '\0') {
      if (*pcVar3 != local_9) {
        do {
          param_1 = param_1 + 1;
          pcVar3 = (char *)*param_1;
          if (*pcVar3 == local_9) break;
        } while (pcVar3[6] == '\0');
      }
      bVar1 = pcVar3[6] == '\0';
    }
    else {
      bVar1 = true;
    }
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}

bool FUN_0801652c(int *param_1)

{
  bool bVar1;
  int iVar2;
  char local_9;

  iVar2 = FUN_080157c0(&local_9);
  if (iVar2 == 0) {
    iVar2 = *param_1;
    if (*(char *)(iVar2 + 0x1c) == '\0') {
      if (*(char *)(iVar2 + 0xc) != local_9) {
        do {
          param_1 = param_1 + 1;
          iVar2 = *param_1;
          if (*(char *)(iVar2 + 0xc) == local_9) break;
        } while (*(char *)(iVar2 + 0x1c) == '\0');
      }
      bVar1 = *(char *)(iVar2 + 0x1c) == '\0';
    }
    else {
      bVar1 = true;
    }
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}

void FUN_08016570(int *param_1,undefined2 param_2,int *param_3)

{
  char cVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  undefined1 local_22;
  char local_21;

  if ((short)param_1[1] == 2) {
    pcVar6 = (char *)**(undefined4 **)(*_DAT_2000087c + 0x28);
    cVar1 = *(char *)(*param_1 + 1);
    cVar2 = *pcVar6;
    while (cVar2 != cVar1) {
      if (pcVar6[6] != '\0') goto LAB_080165a6;
      pcVar6 = pcVar6 + 8;
      cVar2 = *pcVar6;
    }
    if (pcVar6[6] != '\0') {
LAB_080165a6:
      if (cVar1 != '\x02') {
        FUN_08015578(0x12);
        return;
      }
    }
    if ((char)(*(int **)(_DAT_2000087c[2] + 0x14))[3] == '\0') {
      iVar5 = 0;
      piVar7 = *(int **)(_DAT_2000087c[2] + 0x14);
LAB_080165c8:
      do {
        if (*piVar7 != 0) {
          iVar4 = FUN_08014350(&local_22);
          if (iVar4 != 0) {
            if ((char)piVar7[7] != '\0') break;
            iVar5 = 1;
            piVar7 = piVar7 + 4;
            goto LAB_080165c8;
          }
          iVar4 = (*(code *)*piVar7)(local_22,cVar1);
          if (iVar4 != 0) {
            iVar5 = iVar4;
          }
        }
        if ((char)piVar7[7] != '\0') {
          if (iVar5 == 0) goto LAB_080165f8;
          break;
        }
        piVar7 = piVar7 + 4;
      } while (iVar5 != 4);
      FUN_08015578(0x22);
    }
    else {
LAB_080165f8:
      FUN_080157dc(cVar1);
      DAT_20000928 = 1;
      _DAT_2000092a = param_2;
      DAT_2000092c = cVar1;
      *(char *)(*param_3 + 1) = cVar1;
      iVar5 = FUN_08015798(&local_21);
      if (iVar5 == 0) {
        if (local_21 == '\x03') {
          if (cVar1 == '\x02') {
            *(undefined1 *)(*param_3 + 2) = 0;
            *(undefined1 *)(*param_3 + 3) = 200;
            *(undefined1 *)(*param_3 + 4) = 0x13;
            *(undefined1 *)(*param_3 + 5) = 0x88;
            *(undefined2 *)(param_3 + 1) = 6;
          }
          else {
            *(char *)(*param_3 + 2) = (char)((ushort)*(undefined2 *)(pcVar6 + 2) >> 8);
            *(char *)(*param_3 + 3) = (char)*(undefined2 *)(pcVar6 + 2);
            uVar3 = *(ushort *)(pcVar6 + 4);
            *(char *)(*param_3 + 4) = (char)(uVar3 / 0xa00);
            *(char *)(*param_3 + 5) = (char)(uVar3 / 10);
            *(undefined2 *)(param_3 + 1) = 6;
          }
        }
        else {
          *(undefined2 *)(param_3 + 1) = 2;
        }
      }
      else {
        *(undefined2 *)(param_3 + 1) = 2;
      }
      FUN_08015578(0);
    }
  }
  else {
    FUN_08015578(0x13);
  }
  return;
}

void FUN_08016ea8(int *param_1,int *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  ushort uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  undefined4 *puVar8;
  short sVar9;
  short sVar10;
  char local_1d;
  int local_1c;

  local_1c = 0;
  uVar3 = *(ushort *)(param_1 + 1);
  if (uVar3 < 3) {
    cVar4 = '\x13';
    goto LAB_08016eba;
  }
  uVar1 = *(undefined1 *)(*param_1 + 1);
  uVar2 = *(undefined1 *)(*param_1 + 2);
  iVar5 = FUN_080162e0(CONCAT11(uVar1,uVar2),&local_1c);
  iVar6 = local_1c;
  if (iVar5 == 0) {
    if (*(ushort *)(param_1 + 1) < 3) {
      cVar4 = '\x13';
    }
    else {
      cVar4 = '1';
    }
    goto LAB_08016eba;
  }
  local_1d = '\0';
  puVar8 = *(undefined4 **)(*(int *)(local_1c + 4) + 8);
  if ((puVar8 == (undefined4 *)0x0) || (*(int *)(local_1c + 0x20) == 0)) {
    local_1d = '1';
  }
  else {
    iVar5 = FUN_080164e8(*puVar8);
    if (iVar5 == 0) {
      local_1d = '\x7f';
    }
    else {
      iVar5 = FUN_0801652c(*(undefined4 *)(*(int *)(*(int *)(iVar6 + 4) + 8) + 4));
      if (iVar5 == 0) {
        local_1d = '3';
      }
      else {
        sVar9 = uVar3 - 3;
        if (*(char *)(*(int *)(iVar6 + 4) + 1) == '\0') {
          pcVar7 = *(code **)(iVar6 + 0x1c);
          sVar10 = sVar9;
          if (pcVar7 == (code *)0x0) {
            iVar6 = (**(code **)(iVar6 + 0x20))(*param_1 + 3,sVar9,0,&local_1d);
LAB_08016ff6:
            if (iVar6 == 0) {
              if (local_1d == 'x') {
                DAT_20000930 = 1;
                _DAT_20000934 = param_1;
                _DAT_20000938 = param_2;
                return;
              }
            }
            else {
              if (local_1d == '\0') goto LAB_08016f74;
              if (local_1d == 'x') {
                DAT_20000930 = 1;
                _DAT_20000934 = param_1;
                _DAT_20000938 = param_2;
                return;
              }
              if (iVar6 == 10) {
                DAT_20000930 = 1;
                _DAT_20000934 = param_1;
                _DAT_20000938 = param_2;
                return;
              }
            }
            cVar4 = local_1d;
            if (local_1d == '\0') {
              *(undefined2 *)(param_2 + 1) = 3;
              *(undefined1 *)(*param_2 + 1) = uVar1;
              *(undefined1 *)(*param_2 + 2) = uVar2;
            }
            goto LAB_08016eba;
          }
LAB_08016fd2:
          iVar5 = (*pcVar7)(&local_1d);
          if (iVar5 == 0) {
            if (*(char *)(*(int *)(iVar6 + 4) + 1) == '\0') {
              iVar6 = (**(code **)(iVar6 + 0x20))(*param_1 + 3,sVar10,0,&local_1d);
            }
            else {
              iVar6 = (**(code **)(iVar6 + 0x20))(*param_1 + 3,0,&local_1d);
            }
            goto LAB_08016ff6;
          }
LAB_08016f74:
          local_1d = '\"';
        }
        else {
          sVar10 = *(short *)(iVar6 + 0xc);
          if (sVar9 == sVar10) {
            pcVar7 = *(code **)(iVar6 + 0x1c);
            if (pcVar7 != (code *)0x0) goto LAB_08016fd2;
            iVar6 = (**(code **)(iVar6 + 0x20))(*param_1 + 3,0,&local_1d);
            goto LAB_08016ff6;
          }
          local_1d = '\x13';
        }
      }
    }
  }
  cVar4 = local_1d;
LAB_08016eba:
  DAT_20000930 = 0;
  FUN_08015578(cVar4);
  return;
}

void FUN_08017360(uint param_1)

{
  FUN_08015770();
  if ((DAT_200008e0 == '\x02') && (_DAT_200008e2 == param_1)) {
    DAT_200008e0 = '\0';
  }
  if ((DAT_20000928 != '\0') && (_DAT_2000092a == param_1)) {
    DAT_20000928 = '\0';
    FUN_0801442c(DAT_2000092c);
  }
  return;
}

void FUN_080173a8(int *param_1,int *param_2)

{
  byte bVar1;
  char local_11 [5];

  local_11[0] = '1';
  if ((short)param_1[1] == 3) {
    bVar1 = *(byte *)(*param_1 + 1);
    if (bVar1 < 4) {
      FUN_0801444c(bVar1,*(undefined1 *)(*param_1 + 2),local_11);
      if (local_11[0] == '\0') {
        *(undefined2 *)(param_2 + 1) = 2;
        *(undefined1 *)(*param_2 + 1) = *(undefined1 *)(*param_1 + 1);
      }
      else if ((0x1f < (byte)(local_11[0] - 0x12)) ||
              ((0x80010001U >> (uint)(byte)(local_11[0] - 0x12) & 1) == 0)) {
        local_11[0] = '1';
      }
    }
    else {
      local_11[0] = '\x12';
    }
  }
  else {
    local_11[0] = '\x13';
  }
  FUN_08015578(local_11[0]);
  return;
}

undefined1 FUN_0801741c(void)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(*(int *)(*(int *)(_DAT_2000087c + 8) + 0xc) + 0xc) + 0x1c);
  if (iVar1 == 0) {
    return 1;
  }
  return *(undefined1 *)(iVar1 + 0x5f);
}

void FUN_08017438(void)

{
  DAT_200008bc = DAT_20000908;
  DAT_200008bd = DAT_20000910;
  _DAT_200008c0 = _DAT_2000090c;
  DAT_200008c4 = DAT_20000914;
  DAT_200008c5 = DAT_2000091c;
  _DAT_200008c8 = _DAT_20000918;
  FUN_08031d4c(0x10);
  return;
}

void FUN_080177ec(uint param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  cVar3 = '2';
  local_20 = param_1;
  local_1c = param_2;
  local_18 = param_3;
  local_14 = param_4;
  do {
    iVar2 = FUN_080322a0();
    if (iVar2 == 1) {
      FUN_0803b4b0(10);
      break;
    }
    FUN_0803b4b0(0x32);
    cVar3 = cVar3 + -1;
  } while (cVar3 != '\0');
  FUN_08019060(0x10,&local_20,0x10,500);
  bVar1 = (byte)local_20 < 4;
  if (!bVar1) {
    local_20 = local_20 & 0xffff0000;
    local_1c = 0;
  }
  DAT_20000908 = (byte)local_20;
  DAT_20000910 = local_20._1_1_;
  _DAT_2000090c = local_1c;
  if ((byte)local_18 < 4) {
    DAT_20000914 = (byte)local_18;
    DAT_2000091c = local_18._1_1_;
    if (bVar1) {
      _DAT_20000918 = local_14;
      return;
    }
  }
  else {
    local_18 = local_18 & 0xffff0000;
    local_14 = 0;
    DAT_20000914 = 0;
    DAT_2000091c = 0;
  }
  _DAT_20000918 = local_14;
  FUN_08017438();
  return;
}

void FUN_08017894(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  _DAT_200008ac = 0;
  _DAT_200008b0 = 0;
  _DAT_200008b4 = 0;
  _DAT_200008b8 = 0;
  DAT_20000904 = 0;
  DAT_200008e0 = 0;
  DAT_20000928 = 0;
  DAT_2000092c = 1;
  DAT_200008cc = 0;
  _DAT_200008d0 = 0;
  _DAT_200008d4 = 0;
  _DAT_200008d8 = 0;
  _DAT_200008dc = 0;
  if (param_1 != 0) {
    FUN_080177ec(0,0,0,0,param_4);
    uVar1 = *(uint *)(**(int **)(*_DAT_2000087c + 0x24) + 4);
    if (uVar1 < 5) {
      DAT_20000910 = 0;
    }
    else if (DAT_20000908 < 3) {
      DAT_20000910 = 1;
      _DAT_2000090c = uVar1;
    }
    else {
      _DAT_2000090c = *(uint *)(**(int **)(*_DAT_2000087c + 0x24) + 8);
      DAT_20000910 = 2;
    }
    uVar1 = *(uint *)(**(int **)(*_DAT_2000087c + 0x24) + 0x24);
    if (uVar1 < 5) {
      DAT_2000091c = 0;
    }
    else if (DAT_20000914 < 3) {
      DAT_2000091c = 1;
      _DAT_20000918 = uVar1;
    }
    else {
      DAT_2000091c = 2;
      _DAT_20000918 = *(uint *)(**(int **)(*_DAT_2000087c + 0x24) + 0x28);
    }
    DAT_20000920 = 0;
  }
  return;
}

uint FUN_080179ac(char *param_1,int param_2,int *param_3)

{
  int iVar1;

  if (*param_1 == '\0') {
    iVar1 = 1;
  }
  else {
    if (*param_1 != '\x01') {
      return 0;
    }
    iVar1 = 0;
  }
  if (param_2 == 1) {
    return *(byte *)(*param_3 + iVar1) & 7;
  }
  if (param_2 == 2) {
    return (uint)*(byte *)(*param_3 + iVar1 + 1) + (*(byte *)(*param_3 + iVar1) & 0xf) * 0x100;
  }
  return 0;
}

char FUN_080179e8(int param_1,int param_2,undefined4 param_3,uint param_4,short *param_5)

{
  short sVar1;
  char cVar2;

  *param_5 = 0;
  if (*(char *)(param_2 + 0x10) == '\x03') {
    _DAT_20000bc0 = 0;
    _DAT_20000bbc = 0;
    cVar2 = FUN_080142f4(*(undefined2 *)(param_1 + 4),&DAT_20000bbc,param_2 + 0x18);
  }
  else {
    cVar2 = FUN_080142d0(*(undefined2 *)(param_1 + 4),*(undefined2 *)(param_2 + 0x14),param_2 + 0x18
                        );
  }
  if (cVar2 == '\0') {
    _DAT_20000bbc = param_3;
    if (*(ushort *)(param_2 + 0x18) < param_4) {
      cVar2 = '\x02';
    }
    else {
      _DAT_20000bc0 = (short)param_4;
      cVar2 = FUN_080142f4(*(undefined2 *)(param_1 + 4),&DAT_20000bbc,param_2 + 0x18);
      sVar1 = _DAT_20000bc0;
      if (cVar2 == '\0') {
        *param_5 = _DAT_20000bc0;
        *(short *)(param_2 + 0x16) = sVar1 + *(short *)(param_2 + 0x16);
      }
    }
  }
  return cVar2;
}

undefined4 FUN_08017a60(int param_1,int param_2,uint param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;

  if (7 < param_3) {
    return 0;
  }
  if (param_3 == 0) {
    *(undefined2 *)(param_1 + 0x22) = 0;
    return 1;
  }
  puVar1 = (undefined1 *)(param_2 + -1);
  puVar3 = puVar1 + param_3;
  puVar2 = (undefined1 *)(param_1 + 0x1a);
  do {
    puVar1 = puVar1 + 1;
    *puVar2 = *puVar1;
    puVar2 = puVar2 + 1;
  } while (puVar1 != puVar3);
  *(short *)(param_1 + 0x22) = (short)param_3;
  return 1;
}

undefined1 FUN_08017a90(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  undefined1 uVar2;
  uint uVar3;

  piVar1 = _DAT_20000bb8;
  if (*(char *)(param_1 + 0x12) == '\x01') {
    uVar3 = (uint)*(ushort *)(param_3 + 1);
    if (uVar3 < 8) {
      do {
        *(undefined1 *)(*param_3 + uVar3) = *(undefined1 *)(*piVar1 + 0x10);
        uVar3 = uVar3 + 1;
      } while (uVar3 != 8);
    }
    *(undefined2 *)(param_3 + 1) = 8;
  }
  *(uint *)(param_2 + 0xc) = (uint)*(ushort *)(param_1 + 8);
  *(undefined1 *)(param_2 + 0xb) = 1;
  uVar2 = FUN_0802e8bc(*(undefined2 *)(param_1 + 2));
  return uVar2;
}

undefined1 FUN_08017ad8(undefined2 *param_1,int param_2,int *param_3)

{
  int *piVar1;
  undefined1 uVar2;
  uint uVar3;

  piVar1 = _DAT_20000bb8;
  if (*(char *)(param_1 + 9) == '\x01') {
    uVar3 = (uint)*(ushort *)(param_3 + 1);
    if (uVar3 < 8) {
      do {
        *(undefined1 *)(*param_3 + uVar3) = *(undefined1 *)(*piVar1 + 0x10);
        uVar3 = uVar3 + 1;
      } while (uVar3 != 8);
    }
    *(undefined2 *)(param_3 + 1) = 8;
  }
  *(uint *)(param_2 + 0xc) = (uint)(ushort)param_1[4];
  *(undefined1 *)(param_2 + 0xb) = 1;
  uVar2 = FUN_0802e8bc(*param_1);
  return uVar2;
}

void FUN_08017b20(int param_1,ushort *param_2,int param_3)

{
  byte bVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  uint uVar6;
  undefined1 local_20 [8];
  undefined1 *local_18;
  short local_14;

  local_18 = local_20;
  if (*(char *)(param_1 + 6) == '\0') {
    local_20[0] = (undefined1)param_2[4];
    if (param_3 == 2) {
      iVar3 = 1;
LAB_08017b56:
      local_20[iVar3] = 0x31;
      local_14 = (short)iVar3 + 3;
      param_2[0x13] = param_2[0x13] + 1;
      puVar2 = local_20;
      goto LAB_08017b44;
    }
    if (param_3 == 3) {
      iVar3 = 1;
LAB_08017b74:
      local_20[iVar3] = 0x32;
      local_14 = (short)iVar3 + 3;
      puVar2 = local_20;
      goto LAB_08017b44;
    }
    puVar2 = local_20;
    if (param_3 != 0) goto LAB_08017b44;
    local_20[1] = 0x30;
    uVar6 = param_2[0xc] / 6 + 1;
    iVar4 = 2;
    iVar3 = 1;
  }
  else {
    if (param_3 == 2) {
      iVar3 = 0;
      goto LAB_08017b56;
    }
    if (param_3 == 3) {
      iVar3 = 0;
      goto LAB_08017b74;
    }
    puVar2 = local_20;
    if (param_3 != 0) goto LAB_08017b44;
    local_20[0] = 0x30;
    uVar6 = param_2[0xc] / 7;
    uVar6 = (uVar6 + (param_2[0xc] - uVar6 >> 1) >> 2) + 1 & 0xffff;
    iVar4 = 1;
    iVar3 = 0;
  }
  bVar1 = *(byte *)(param_1 + 7);
  uVar5 = (ushort)uVar6;
  if (bVar1 <= uVar6) {
    uVar5 = (ushort)bVar1;
  }
  *(byte *)(param_2 + 5) = bVar1;
  local_20[iVar4] = (char)uVar5;
  local_20[iVar3 + 2] = (char)*(undefined2 *)(param_1 + 0x16);
  *param_2 = uVar5;
  local_14 = (short)iVar3 + 3;
  param_2[0x13] = 0;
  puVar2 = local_18;
LAB_08017b44:
  local_18 = puVar2;
  iVar3 = FUN_08017a90(param_1,param_2,&local_18);
  if (iVar3 != 0) {
    FUN_08014314(*(undefined2 *)(param_1 + 4),1);
    *(undefined1 *)(param_2 + 8) = 1;
    param_2[0x14] = 0xffff;
    *(undefined1 *)(param_2 + 0x12) = 0;
  }
  return;
}

void FUN_08017c24(int param_1,short *param_2,int *param_3)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ushort local_1a;

  local_1a = 0;
  if (*(char *)(param_1 + 6) == '\0') {
    if ((uint)*(byte *)*param_3 != **(uint **)(param_1 + 0x1c)) {
      return;
    }
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  if ((char)param_2[8] == '\x03') {
    if ((*(byte *)(*param_3 + iVar3) & 0xf) == (param_2[1] & 0xfU)) {
      uVar5 = (uint)(ushort)param_2[10] - (uint)(ushort)param_2[0xb] & 0xffff;
      uVar4 = 7U - iVar3 & 0xffff;
      if (uVar5 <= uVar4) {
        uVar4 = uVar5;
      }
      iVar3 = FUN_080179e8(param_1,param_2,*param_3 + iVar3 + 1,uVar4,&local_1a);
      if (iVar3 == 1) {
        FUN_08014314(*(undefined2 *)(param_1 + 4),1);
        *(undefined1 *)(param_2 + 8) = 1;
        param_2[0x14] = -1;
        *(undefined1 *)(param_2 + 0x12) = 0;
      }
      else if (iVar3 == 2) {
        if (*(char *)(param_1 + 6) == '\x01') {
          bVar1 = 7 < uVar5;
        }
        else if (uVar5 < 7) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if ((*param_2 == 1) && (bVar1)) {
          uVar5 = (uint)local_1a;
          uVar4 = uVar4 - uVar5 & 0xffff;
          if (*(char *)(param_1 + 6) == '\x01') {
            iVar3 = FUN_08017a60(param_2,*param_3 + uVar5 + 1,uVar4);
            if (iVar3 != 1) {
              *(undefined1 *)(param_2 + 8) = 1;
              param_2[0x14] = -1;
              *(undefined1 *)(param_2 + 0x12) = 0;
              return;
            }
          }
          else {
            iVar3 = FUN_08017a60(param_2,*param_3 + uVar5 + 2,uVar4);
            if (iVar3 != 1) {
              *(undefined1 *)(param_2 + 8) = 1;
              param_2[0x14] = -1;
              *(undefined1 *)(param_2 + 0x12) = 0;
              return;
            }
          }
          param_2[1] = param_2[1] + 1;
          *(uint *)(param_2 + 2) = *(ushort *)(param_1 + 10) + 1;
          *(undefined1 *)(param_2 + 8) = 5;
          *(undefined1 *)(param_2 + 0x12) = 1;
          FUN_08017b20(param_1,param_2,2);
        }
        else {
          FUN_08014314(*(undefined2 *)(param_1 + 4),1);
          *(undefined1 *)(param_2 + 8) = 1;
          param_2[0x14] = -1;
          *(undefined1 *)(param_2 + 0x12) = 0;
        }
      }
      else if (iVar3 == 0) {
        if (param_2[10] == param_2[0xb]) {
          *(undefined1 *)(param_2 + 8) = 1;
          param_2[0x14] = -1;
          *(undefined1 *)(param_2 + 0x12) = 0;
          FUN_08014314(*(undefined2 *)(param_1 + 4));
        }
        else {
          param_2[1] = param_2[1] + 1;
          sVar2 = *param_2;
          if (((sVar2 == 0) || (*param_2 = sVar2 + -1, sVar2 == 1)) && ((char)param_2[5] != '\0')) {
            FUN_08017b20(param_1,param_2,0);
          }
          else {
            *(uint *)(param_2 + 2) = *(ushort *)(param_1 + 0xc) + 1;
          }
        }
      }
    }
    else {
      FUN_08014314(*(undefined2 *)(param_1 + 4),5);
      *(undefined1 *)(param_2 + 8) = 1;
      param_2[0x14] = -1;
      *(undefined1 *)(param_2 + 0x12) = 0;
    }
  }
  return;
}

char FUN_08017dda(int param_1,int param_2)

{
  ushort uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int local_18;
  short local_14;

  uVar1 = *(ushort *)(param_2 + 0x22);
  uVar3 = (uint)(byte)uVar1;
  local_18 = uVar3 + 0x1a + param_2;
  iVar4 = 8 - uVar3;
  if (iVar4 < (int)((uint)*(ushort *)(param_2 + 0x14) - (uint)*(ushort *)(param_2 + 0x16))) {
    local_14 = (short)iVar4;
  }
  else {
    local_14 = *(ushort *)(param_2 + 0x14) - *(ushort *)(param_2 + 0x16);
  }
  cVar2 = FUN_08014390(*(undefined2 *)(param_1 + 2),&local_18,0,param_2 + 0x18);
  *(short *)(param_2 + 0x22) = *(short *)(param_2 + 0x22) + local_14;
  *(short *)(param_2 + 0x16) = *(short *)(param_2 + 0x16) + local_14;
  if (cVar2 == '\0') {
    local_18 = param_2 + 0x1a;
    local_14 = local_14 + (uVar1 & 0xff);
    *(uint *)(param_2 + 4) = *(ushort *)(param_1 + 8) + 1;
    *(undefined1 *)(param_2 + 0x10) = 9;
    iVar4 = FUN_08017ad8(param_1,param_2,&local_18);
    cVar2 = iVar4 != 0;
  }
  return cVar2;
}

void FUN_08017e5c(int param_1,short *param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  undefined4 uVar6;

  sVar1 = param_2[1];
  param_2[1] = sVar1 + 1;
  param_2[0x11] = 1;
  if (*(char *)(param_1 + 6) == '\0') {
    param_2[0x11] = 2;
  }
  *(byte *)((int)param_2 + (ushort)param_2[0x11] + 0x19) = ((byte)(sVar1 + 1) & 0xf) + 0x20;
  sVar1 = *param_2;
  if (sVar1 == 0) {
    uVar3 = param_2[10];
    uVar4 = param_2[0xb];
    if (uVar3 <= uVar4) goto LAB_08017ebe;
  }
  else {
    uVar4 = sVar1 - 1;
    *param_2 = sVar1 + -1;
    uVar3 = param_2[0xb];
    if ((ushort)param_2[10] <= uVar3) {
LAB_08017ebe:
      FUN_08014374(*(undefined2 *)(param_1 + 2),0,uVar3,uVar4,param_4);
      *(undefined1 *)(param_2 + 8) = 1;
      param_2[0x14] = -1;
      *(undefined1 *)(param_2 + 0x12) = 2;
      return;
    }
    if (uVar4 != 0) goto LAB_08017e9a;
  }
  if ((char)param_2[5] != '\0') {
    *(uint *)(param_2 + 2) = *(ushort *)(param_1 + 10) + 1;
    *(undefined1 *)(param_2 + 8) = 8;
    return;
  }
LAB_08017e9a:
  uVar5 = (uint)*(byte *)((int)param_2 + 9);
  if (uVar5 == 0) {
    iVar2 = FUN_08017dda(param_1,param_2);
    if (iVar2 != 0) {
      if (iVar2 == 2) {
        *(uint *)(param_2 + 2) = *(ushort *)(param_1 + 0xc) + 1;
        *(undefined1 *)(param_2 + 8) = 7;
      }
      else {
        FUN_08014374(*(undefined2 *)(param_1 + 2),1);
        *(undefined1 *)(param_2 + 8) = 1;
        param_2[0x14] = -1;
        *(undefined1 *)(param_2 + 0x12) = 2;
      }
    }
  }
  else {
    if ((*(byte *)((int)param_2 + 9) & 0x80) == 0) {
      *(uint *)(param_2 + 2) = ((uVar5 + 9) / 10 + 1) * 10;
    }
    else {
      if ((uVar5 + 0xf & 0xff) < 9) {
        uVar6 = 1;
      }
      else {
        uVar6 = 0x7f;
      }
      *(undefined4 *)(param_2 + 2) = uVar6;
    }
    *(undefined1 *)(param_2 + 8) = 6;
  }
  return;
}

void FUN_08017fe8(int param_1,undefined2 *param_2,int *param_3,undefined2 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_1a [2];

  if ((*(char *)(param_2 + 8) != '\x01') && (1 < (byte)(*(char *)(param_2 + 8) - 4U))) {
    FUN_08014314(*(undefined2 *)
                  (*(int *)(_DAT_20000bb8 + 4) + (uint)(ushort)param_2[0x14] * 0x24 + 8),1);
  }
  if (((*(char *)(param_1 + 6) != '\0') || ((uint)*(byte *)*param_3 == **(uint **)(param_1 + 0x1c)))
     || (*(byte *)*param_3 == 0xff)) {
    *(undefined1 *)(param_2 + 8) = 1;
    *(undefined1 *)((int)param_2 + 0xb) = 0;
    param_2[1] = 0;
    *param_2 = 0;
    param_2[10] = 0;
    param_2[0xb] = 0;
    param_2[0xc] = 0;
    param_2[0x13] = 0;
    *(undefined1 *)(param_2 + 0x12) = 0;
    param_2[0x14] = 0xffff;
    uVar1 = FUN_080179ac(param_1 + 6,1,param_3);
    if (*(char *)(param_1 + 6) == '\x01') {
      iVar2 = *param_3 + 1;
    }
    else {
      iVar2 = *param_3 + 2;
    }
    param_2[10] = (short)uVar1;
    *(undefined1 *)(param_2 + 8) = 2;
    *(undefined1 *)(param_2 + 0x12) = 1;
    *(uint *)(param_2 + 2) = *(ushort *)(param_1 + 10) + 1;
    param_2[0x14] = param_4;
    iVar2 = FUN_080179e8(param_1,param_2,iVar2,uVar1,auStack_1a);
    if (iVar2 == 0) {
      FUN_08014314(*(undefined2 *)(param_1 + 4),0);
      *(undefined1 *)(param_2 + 8) = 1;
      param_2[0x14] = 0xffff;
      *(undefined1 *)(param_2 + 0x12) = 0;
    }
    else if (iVar2 == 2) {
      if (*(char *)(param_1 + 6) == '\x01') {
        iVar2 = *param_3 + 1;
      }
      else {
        iVar2 = *param_3 + 2;
      }
      FUN_08017a60(param_2,iVar2,uVar1);
      *(undefined1 *)(param_2 + 8) = 4;
      *(undefined1 *)(param_2 + 0x12) = 1;
    }
    else {
      *(undefined1 *)(param_2 + 8) = 1;
      param_2[0x14] = 0xffff;
      *(undefined1 *)(param_2 + 0x12) = 0;
    }
  }
  return;
}

void FUN_080180e4(int param_1,undefined2 *param_2,int *param_3,undefined2 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_1a [6];

  if ((*(char *)(param_1 + 6) != '\0') || ((uint)*(byte *)*param_3 == **(uint **)(param_1 + 0x1c)))
  {
    if ((*(char *)(param_2 + 8) != '\x01') && (1 < (byte)(*(char *)(param_2 + 8) - 4U))) {
      FUN_08014314(*(undefined2 *)
                    (*(int *)(_DAT_20000bb8 + 4) + (uint)(ushort)param_2[0x14] * 0x24 + 8),1);
    }
    *(undefined1 *)(param_2 + 8) = 1;
    *(undefined1 *)((int)param_2 + 0xb) = 0;
    param_2[1] = 0;
    *param_2 = 0;
    param_2[10] = 0;
    param_2[0xb] = 0;
    param_2[0xc] = 0;
    param_2[0x13] = 0;
    *(undefined1 *)(param_2 + 0x12) = 0;
    param_2[0x14] = 0xffff;
    uVar1 = FUN_080179ac(param_1 + 6,2,param_3);
    param_2[10] = (short)uVar1;
    param_2[0x14] = param_4;
    if (*(char *)(param_1 + 6) == '\x01') {
      if (uVar1 < 8) {
        return;
      }
    }
    else if (uVar1 < 7) {
      return;
    }
    if (7 < *(ushort *)(param_3 + 1)) {
      param_2[1] = 1;
      *(undefined1 *)(param_2 + 8) = 2;
      *(undefined1 *)(param_2 + 0x12) = 1;
      *(uint *)(param_2 + 2) = (uint)*(ushort *)(param_1 + 10);
      if (*(char *)(param_1 + 6) == '\x01') {
        iVar2 = FUN_080179e8(param_1,param_2,*param_3 + 2,6,auStack_1a);
      }
      else {
        *(char *)(param_2 + 4) = (char)**(undefined4 **)(param_1 + 0x18);
        iVar2 = FUN_080179e8(param_1,param_2,*param_3 + 3,5,auStack_1a);
      }
      if (iVar2 == 0) {
        *(uint *)(param_2 + 2) = *(ushort *)(param_1 + 0xc) + 1;
        *(undefined1 *)(param_2 + 8) = 3;
        *(undefined1 *)(param_2 + 0x12) = 1;
        FUN_08017b20(param_1,param_2,0);
      }
      else if (iVar2 == 2) {
        if (*(char *)(param_1 + 6) == '\x01') {
          uVar3 = 6;
          iVar2 = *param_3 + 2;
        }
        else {
          uVar3 = 5;
          iVar2 = *param_3 + 3;
        }
        FUN_08017a60(param_2,iVar2,uVar3);
        *(uint *)(param_2 + 2) = *(ushort *)(param_1 + 10) + 1;
        *(undefined1 *)(param_2 + 8) = 5;
        *(undefined1 *)(param_2 + 0x12) = 1;
        FUN_08017b20(param_1,param_2,2);
      }
      else if (iVar2 == 3) {
        FUN_08017b20(param_1,param_2,3);
        *(undefined1 *)(param_2 + 8) = 1;
        param_2[0x14] = 0xffff;
        *(undefined1 *)(param_2 + 0x12) = 0;
      }
      else if (iVar2 == 1) {
        *(undefined1 *)(param_2 + 8) = 1;
        param_2[0x14] = 0xffff;
        *(undefined1 *)(param_2 + 0x12) = 0;
      }
    }
  }
  return;
}

undefined1 FUN_08018240(int param_1,int param_2)

{
  undefined1 uVar1;

  if (*(char *)(param_1 + 6) != '\0') {
    if (*(ushort *)(param_2 + 0x14) < 8) {
      return 1;
    }
    if (*(char *)(param_1 + 0x13) == '\x01') {
      uVar1 = 2;
    }
    else {
      uVar1 = 0;
    }
    return uVar1;
  }
  if (*(ushort *)(param_2 + 0x14) < 7) {
    return 1;
  }
  uVar1 = 0;
  if (*(char *)(param_1 + 0x13) == '\x01') {
    uVar1 = 2;
  }
  return uVar1;
}

undefined1 FUN_08018270(short param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined1 uVar7;

  uVar2 = param_1 + (ushort)*(byte *)(*_DAT_20000bb8 + 0x11);
  iVar6 = _DAT_20000bb8[1] + (uint)uVar2 * 0x24;
  uVar5 = (uint)*(byte *)(iVar6 + 0x12);
  if (*(char *)(uVar5 * 0x84 + 0x20000b44) == '\x01') {
    iVar3 = uVar5 * 0x84;
    *(undefined2 *)(iVar3 + 0x20000b56) = 0;
    *(undefined2 *)(iVar3 + 0x20000b4a) = 0;
    *(undefined2 *)(iVar3 + 0x20000b36) = 0;
    uVar1 = *(undefined2 *)(param_2 + 4);
    *(undefined2 *)(iVar3 + 0x20000b48) = uVar1;
    *(uint *)(iVar3 + 0x20000b38) = *(ushort *)(iVar6 + 0x10) + 1;
    *(undefined1 *)(iVar3 + 0x20000b58) = 3;
    *(ushort *)(iVar3 + 0x20000b5c) = uVar2;
    iVar3 = FUN_08018240(iVar6 + 4,iVar3 + 0x20000b34,0x20000b30,iVar3 + 0x20000b30,param_4);
    if (*(char *)(iVar6 + 10) == '\0') {
      uVar4 = **(undefined4 **)(iVar6 + 0x20);
      *(undefined2 *)(uVar5 * 0x84 + 0x20000b56) = 1;
      *(char *)(uVar5 * 0x84 + 0x20000b4e) = (char)uVar4;
    }
    if (iVar3 == 1) {
      iVar6 = uVar5 * 0x84;
      uVar2 = *(ushort *)(iVar6 + 0x20000b56);
      *(ushort *)(iVar6 + 0x20000b56) = uVar2 + 1;
      *(char *)(iVar6 + (uint)uVar2 + 0x20000b4e) = (char)uVar1;
      uVar7 = 0;
    }
    else {
      uVar7 = 1;
      if (iVar3 == 2) {
        iVar6 = uVar5 * 0x84;
        uVar2 = *(ushort *)(iVar6 + 0x20000b56);
        *(byte *)(iVar6 + 0x20000b30 + (uint)uVar2 + 0x1e) = (byte)((ushort)uVar1 >> 8) & 0xf | 0x10
        ;
        *(ushort *)(iVar6 + 0x20000b56) = uVar2 + 2;
        *(char *)(iVar6 + 0x20000b30 + (uVar2 + 1 & 0xffff) + 0x1e) = (char)uVar1;
        *(undefined2 *)(iVar6 + 0x20000b34) = 1;
        *(undefined1 *)(iVar6 + 0x20000b3e) = 1;
        uVar7 = 0;
      }
    }
    *(undefined1 *)(uVar5 * 0x84 + 0x20000b44) = 7;
  }
  else {
    uVar7 = 1;
  }
  return uVar7;
}

void FUN_080188c0(uint param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  if (param_1 < 0x22) {
    *(undefined1 *)(param_1 * 0xc + 0x20000bc4) = 1;
    iVar1 = FUN_0803e174();
    *(int *)(param_1 * 0xc + 0x20000bc8) = iVar1 + param_2;
    *(undefined4 *)(&DAT_20000bcc + param_1 * 0xc) = param_3;
    return;
  }
  return;
}

void FUN_080188c6(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  *(undefined1 *)(param_1 * 0xc + 0x20000bc4) = 1;
  iVar1 = FUN_0803e174();
  *(int *)(param_1 * 0xc + 0x20000bc8) = iVar1 + param_2;
  *(undefined4 *)(&DAT_20000bcc + param_1 * 0xc) = param_3;
  return;
}

void FUN_080188f4(uint param_1)

{
  if (param_1 < 0x22) {
    *(undefined1 *)(param_1 * 0xc + 0x20000bc4) = 0;
    *(undefined4 *)(param_1 * 0xc + 0x20000bc8) = 0;
  }
  return;
}

undefined1 FUN_08018914(uint param_1)

{
  undefined1 uVar1;

  if (param_1 < 0x22) {
    uVar1 = *(undefined1 *)(param_1 * 0xc + 0x20000bc4);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

bool FUN_0801892c(uint param_1)

{
  uint uVar1;

  if (param_1 < 0x22) {
    uVar1 = FUN_0803e174();
    return uVar1 < *(uint *)(param_1 * 0xc + 0x20000bc8);
  }
  return false;
}

bool FUN_08018934(int param_1)

{
  uint uVar1;

  uVar1 = FUN_0803e174();
  return uVar1 < *(uint *)(param_1 * 0xc + 0x20000bc8);
}

void FUN_08018958(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  iVar4 = 0x20000bc4;
  uVar2 = 0;
  do {
    uVar3 = uVar2 & 0xff;
    iVar1 = FUN_08018914(uVar3);
    if ((iVar1 == 1) && (iVar1 = FUN_0801892c(uVar3), iVar1 == 0)) {
      if (*(char *)(iVar4 + 1) == '\0') {
        FUN_080188f4(uVar3);
      }
      if (*(code **)(iVar4 + 8) != (code *)0x0) {
        (**(code **)(iVar4 + 8))();
      }
    }
    uVar2 = uVar2 + 1;
    iVar4 = iVar4 + 0xc;
  } while (uVar2 != 0x22);
  return;
}

undefined4 FUN_0801899c(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint uVar2;

  if (param_2 != 0) {
    uVar2 = _DAT_20000f70 + 1;
    uVar1 = -uVar2;
    uVar2 = uVar2 & 0x1f;
    if (-1 < (int)uVar1) {
      uVar2 = -(uVar1 & 0x1f);
    }
    if (uVar2 == _DAT_20000f72) {
      return 0;
    }
    *(undefined4 *)((uint)_DAT_20000f70 * 4 + 0x20000ef0) = param_1;
    _DAT_20000f70 = (short)uVar2;
    return 1;
  }
  uVar2 = _DAT_20000eec + 1;
  uVar1 = -uVar2;
  uVar2 = uVar2 & 0x1f;
  if (-1 < (int)uVar1) {
    uVar2 = -(uVar1 & 0x1f);
  }
  if (uVar2 == _DAT_20000eee) {
    return 0;
  }
  *(undefined4 *)((uint)_DAT_20000eec * 4 + 0x20000e6c) = param_1;
  _DAT_20000eec = (short)uVar2;
  return 1;
}

undefined4 FUN_08018a18(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;

  uVar2 = (uint)_DAT_20000f72;
  if (_DAT_20000f70 != uVar2) {
    *param_1 = *(undefined4 *)(uVar2 * 4 + 0x20000ef0);
    iVar1 = -(uVar2 + 1);
    _DAT_20000f72 = (ushort)(uVar2 + 1) & 0x1f;
    if (-1 < iVar1) {
      _DAT_20000f72 = -((ushort)iVar1 & 0x1f);
    }
    return 1;
  }
  uVar2 = (uint)_DAT_20000eee;
  if (_DAT_20000eec == uVar2) {
    return 0;
  }
  *param_1 = *(undefined4 *)(uVar2 * 4 + 0x20000e6c);
  iVar1 = -(uVar2 + 1);
  _DAT_20000eee = (ushort)(uVar2 + 1) & 0x1f;
  if (-1 < iVar1) {
    _DAT_20000eee = -((ushort)iVar1 & 0x1f);
  }
  return 1;
}

void FUN_08018ac8(void)

{
  ushort uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 in_r3;
  uint uVar8;
  uint *puVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;

  iVar3 = _DAT_20000e68;
  iVar6 = _DAT_20000e64;
  iVar4 = FUN_0803e174();
  puVar2 = _DAT_20000e5c;
  iVar12 = iVar4 - _DAT_20000f78;
  _DAT_20000f74 = _DAT_20000f74 + iVar12;
  _DAT_20000f78 = iVar4;
  if (_DAT_20000e60 < _DAT_20000e5c) {
    uVar11 = 0;
    puVar9 = _DAT_20000e60;
    do {
      uVar8 = uVar11 & 0xff;
      iVar4 = uVar8 * 2;
      uVar7 = (uint)*(ushort *)(iVar3 + uVar8 * 2);
      if ((uVar7 < (ushort)puVar9[1]) &&
         (uVar7 = uVar7 + iVar12, *(short *)(iVar3 + uVar8 * 2) = (short)uVar7,
         (uVar7 & 0xffff) < (uint)(ushort)puVar9[1])) {
LAB_08018b12:
        uVar7 = (uint)*(ushort *)(iVar6 + uVar8 * 2);
        uVar8 = (uint)*(ushort *)((int)puVar9 + 6);
        if (uVar8 <= uVar7) goto LAB_08018b46;
      }
      else {
        uVar1 = *(ushort *)(iVar6 + uVar8 * 2);
        uVar7 = (uint)uVar1;
        if (uVar7 < *(ushort *)((int)puVar9 + 6)) {
          *(ushort *)(iVar6 + uVar8 * 2) = uVar1 + (short)iVar12;
          goto LAB_08018b12;
        }
LAB_08018b46:
        iVar5 = FUN_0801899c(puVar9[2],*puVar9 & 1,uVar7,uVar8,in_r3);
        if (iVar5 == 1) {
          *(undefined2 *)(iVar6 + iVar4) = 0;
        }
      }
      puVar9 = puVar9 + 3;
      uVar11 = uVar11 + 1;
    } while (puVar9 < puVar2);
  }
  piVar10 = (int *)&DAT_20000d5c;
  do {
    if (*piVar10 != 0) {
      uVar7 = (uint)*(ushort *)((int)piVar10 + 6);
      uVar11 = (uint)*(ushort *)(piVar10 + 1);
      if (uVar7 < uVar11) {
        uVar8 = uVar7 + iVar12;
        uVar7 = uVar8 & 0xffff;
        *(short *)((int)piVar10 + 6) = (short)uVar8;
        if (uVar7 < uVar11) goto LAB_08018b72;
      }
      iVar6 = FUN_0801899c(*piVar10,0,uVar11,uVar7,in_r3);
      if (iVar6 == 1) {
        *piVar10 = 0;
      }
    }
LAB_08018b72:
    piVar10 = piVar10 + 2;
    if (piVar10 == (int *)&DAT_20000e5c) {
      return;
    }
  } while( true );
}

void FUN_08018bb8(void)

{
  int iVar1;
  char cVar2;
  code *local_c;

  FUN_08018ac8();
  cVar2 = ' ';
  do {
    iVar1 = FUN_08018a18(&local_c);
    if (iVar1 != 1) {
      return;
    }
    if (local_c != (code *)0x0) {
      (*local_c)();
    }
    cVar2 = cVar2 + -1;
  } while (cVar2 != '\0');
  return;
}

undefined4 FUN_08018be4(int param_1,undefined2 param_2)

{
  int iVar1;

  iVar1 = 0;
  do {
    if (*(int *)(&DAT_20000d5c + iVar1 * 8) == param_1) {
      return 1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x20);
  iVar1 = 0;
  do {
    if (*(int *)(&DAT_20000d5c + iVar1 * 8) == 0) {
      *(int *)(&DAT_20000d5c + iVar1 * 8) = param_1;
      *(undefined2 *)(&DAT_20000d60 + iVar1 * 8) = param_2;
      *(undefined2 *)(&DAT_20000d62 + iVar1 * 8) = 0;
      return 1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x20);
  FUN_08020258(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/timer/tmrs.c"
               ,0xf3,"TMRS_StartOnce fail");
  return 0;
}

void FUN_08018c4c(int param_1)

{
  int iVar1;

  iVar1 = 0;
  do {
    if (*(int *)(&DAT_20000d5c + iVar1 * 8) == param_1) {
      *(undefined4 *)(&DAT_20000d5c + iVar1 * 8) = 0;
      *(undefined2 *)(&DAT_20000d60 + iVar1 * 8) = 0;
      *(undefined2 *)(&DAT_20000d62 + iVar1 * 8) = 0;
      return;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x20);
  return;
}

uint FUN_08018c7c(uint param_1,ushort param_2,int param_3)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;

  if (param_1 < 0x7b3) {
    iVar4 = 0;
  }
  else {
    uVar3 = 0x7b2;
    iVar4 = 0;
    do {
      iVar1 = FUN_0801fdbc(uVar3);
      if (iVar1 == 1) {
        iVar4 = iVar4 + 0x16e;
      }
      else {
        iVar4 = iVar4 + 0x16d;
      }
      uVar3 = uVar3 + 1;
    } while (param_1 != uVar3);
  }
  if (1 < param_2) {
    uVar2 = 1;
    do {
      switch(uVar2) {
      case 1:
      case 3:
      case 5:
      case 7:
      case 8:
      case 10:
      case 0xc:
        iVar4 = iVar4 + 0x1f;
        break;
      case 2:
        iVar1 = FUN_0801fdbc(param_1);
        if (iVar1 == 1) {
          iVar4 = iVar4 + 0x1d;
        }
        else {
          iVar4 = iVar4 + 0x1c;
        }
        break;
      case 4:
      case 6:
      case 9:
      case 0xb:
        iVar4 = iVar4 + 0x1e;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 != param_2);
  }
  return (uint)(iVar4 + param_3 + 3) % 7;
}

void FUN_08018d3c(void)

{
  undefined4 uVar1;
  undefined1 uStack_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  undefined1 uStack_c;
  undefined1 uStack_b;
  byte bStack_a;

  if (DAT_20007c6c == '\x01') {
    bStack_a = DAT_20007c69;
    uStack_b = DAT_20007c6a;
    uStack_c = DAT_20007c6b;
    uStack_e = DAT_20007c66;
    uStack_f = DAT_20007c67;
    uStack_10 = DAT_20007c68;
    uVar1 = FUN_08018c7c(DAT_20007c69 + 2000);
    uStack_d = (undefined1)uVar1;
    FUN_08020258(1,"TIME",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/time/timeService.c"
                 ,0x212,"update rtc:%d-%d-%d %d:%d: %d",bStack_a,uStack_b,uStack_c,uStack_e,uStack_f
                 ,uStack_10,uVar1);
    FUN_080363b8(&uStack_10);
    return;
  }
  return;
}

void FUN_08018d48(void)

{
  undefined4 uVar1;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  byte local_a;

  local_a = DAT_20007c69;
  local_b = DAT_20007c6a;
  local_c = DAT_20007c6b;
  local_e = DAT_20007c66;
  local_f = DAT_20007c67;
  local_10 = DAT_20007c68;
  uVar1 = FUN_08018c7c(DAT_20007c69 + 2000);
  local_d = (undefined1)uVar1;
  FUN_08020258(1,"TIME",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/time/timeService.c"
               ,0x212,"update rtc:%d-%d-%d %d:%d: %d",local_a,local_b,local_c,local_e,local_f,
               local_10,uVar1);
  FUN_080363b8(&local_10);
  return;
}

undefined4 FUN_08018de0(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_10 [2];

  iVar2 = FUN_080363d0(local_10);
  cVar1 = FUN_08035c44(local_10);
  if ((iVar2 == 0) && (cVar1 == '\x01')) {
    _DAT_20000f7c = local_10[0];
    _DAT_20000f80 = (undefined2)local_10[1];
    DAT_20000f82 = (undefined1)((uint)local_10[1] >> 0x10);
    if (DAT_20000140 != -1) {
      if (DAT_20000140 == (char)local_10[0]) goto LAB_08018e10;
      DAT_20000f83 = 1;
    }
    DAT_20000140 = (char)local_10[0];
    DAT_20000f86 = 0;
    uVar3 = 1;
  }
  else {
    FUN_08020258(1,"TIME",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/time/timeService.c"
                 ,0x263,"retVal=%d,%d",iVar2,cVar1);
LAB_08018e10:
    if (DAT_20000f86 < 6) {
      DAT_20000f86 = DAT_20000f86 + 1;
      uVar3 = 1;
    }
    else if (DAT_20000f85 < 3) {
      DAT_20000f85 = DAT_20000f85 + 1;
      FUN_08020258(1,"TIME",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/time/timeService.c"
                   ,0x26e,"initCnt=%d",DAT_20000f85);
      FUN_08018d3c();
      uVar3 = 0;
      DAT_20000f83 = 0;
    }
    else {
      uVar3 = 1;
    }
  }
  return uVar3;
}

bool FUN_08018ebc(void)

{
  return DAT_20000f84 != '\0';
}

void FUN_08018ecc(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  byte local_10;
  byte local_f;
  byte local_e;
  undefined1 local_d;
  byte local_c;
  byte local_b;
  byte local_a;

  if ((DAT_20007c6c != '\x01') || (DAT_20000f83 == '\0')) {
    return;
  }
  iVar1 = FUN_08018ebc();
  if (iVar1 != 1) {
    DAT_20000f84 = 1;
    local_a = DAT_20007c69;
    local_b = DAT_20007c6a;
    local_c = DAT_20007c6b;
    local_e = DAT_20007c66;
    local_f = DAT_20007c67;
    local_10 = DAT_20007c68;
    local_d = FUN_08018c7c(DAT_20007c69 + 2000);
    uVar2 = (uint)local_10;
    uVar3 = (uint)local_f;
    uVar4 = (uint)local_e;
    uVar5 = (uint)local_c;
    uVar6 = (uint)local_b;
    iVar7 = local_a + 2000;
    FUN_08020258(3,"TIME",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/time/timeService.c"
                 ,0xfb,"TBOX:%04d-%02d-%02d %02d:%02d:%02d",iVar7,uVar6,uVar5,uVar4,uVar3,uVar2);
    iVar1 = FUN_0803636c(&local_10);
    if (iVar1 != 0) {
      FUN_08020258(3,"TIME",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/time/timeService.c"
                   ,0x103,"Write Tbox Time Error",iVar7,uVar6,uVar5,uVar4,uVar3,uVar2);
    }
  }
  return;
}

void FUN_08018fa8(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_080364f0();
  if (iVar1 == 1) {
    iVar1 = FUN_0803f100();
    if (iVar1 == 0) {
      return;
    }
    if (DAT_2000e88d == '\x01') {
      DAT_2000e88d = 0;
      iVar1 = FUN_0803636c(&DAT_200003ac);
      if (iVar1 == 0) {
        FUN_08020258(3,"TIME",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/time/timeService.c"
                     ,0x2a1,"KL30 ON.RESET TIME OK.");
        return;
      }
      FUN_08020258(3,"TIME",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/time/timeService.c"
                   ,0x2a6,"KL30 ON.RESET TIME FAIL.");
      return;
    }
    iVar1 = FUN_08018de0();
    if (iVar1 == 0) {
      FUN_080364bc(4);
    }
  }
  else {
    uVar2 = FUN_08036504();
    FUN_08020258(2,"TIME",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/time/timeService.c"
                 ,0x2b7,"RTC State Error:%d",uVar2);
    DAT_20000f83 = 0;
  }
  FUN_08018ecc();
  return;
}

void FUN_08019054(undefined1 param_1)

{
  DAT_20000f84 = param_1;
  return;
}

undefined4 FUN_08019060(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  if (0x20 < param_3) {
    return 1;
  }
  FUN_0801fd26(0x20000f88,0,0x20);
  iVar1 = FUN_080323a0(6,param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_0803e174();
    iVar2 = FUN_08031d08(param_1,0x20000f88);
    if (iVar2 == 0) {
      FUN_080322b0(6,param_1);
    }
    if (param_4 == 0) {
      uVar3 = 0;
    }
    else {
      do {
        iVar2 = FUN_080323a0(6,param_1);
        if (iVar2 == 0) {
          FUN_0801fd10(param_2,0x20000f88,param_3);
          return 0;
        }
        FUN_0803b4b0(5);
        iVar2 = FUN_0803e174();
        uVar3 = iVar2 - iVar1;
      } while (uVar3 < param_4);
    }
    FUN_08020258(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/storage/OSAL_Nv.c"
                 ,0x84,"block_ID =%d fail!delta Time = %d",param_1,uVar3);
  }
  return 1;
}

undefined4 FUN_08019068(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  FUN_0801fd26(0x20000f88,0,0x20);
  iVar1 = FUN_080323a0(6,param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_0803e174();
    iVar2 = FUN_08031d08(param_1,0x20000f88);
    if (iVar2 == 0) {
      FUN_080322b0(6,param_1);
    }
    if (param_4 == 0) {
      uVar3 = 0;
    }
    else {
      do {
        iVar2 = FUN_080323a0(6,param_1);
        if (iVar2 == 0) {
          FUN_0801fd10(param_2,0x20000f88,param_3);
          return 0;
        }
        FUN_0803b4b0(5);
        iVar2 = FUN_0803e174();
        uVar3 = iVar2 - iVar1;
      } while (uVar3 < param_4);
    }
    FUN_08020258(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/storage/OSAL_Nv.c"
                 ,0x84,"block_ID =%d fail!delta Time = %d",param_1,uVar3);
  }
  return 1;
}

undefined4 FUN_0801910c(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  if (0x20 < param_3) {
    return 1;
  }
  FUN_0801fd26(0x20000fa8,0,0x20);
  FUN_0801fd10(0x20000fa8,param_2,param_3);
  iVar1 = FUN_080323a0(7,param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_0803e174();
    iVar2 = FUN_08031d4c(param_1,0x20000fa8);
    if (iVar2 == 0) {
      FUN_080322b0(7,param_1);
    }
    FUN_0803b4b0(5);
    iVar2 = FUN_0803e174();
    uVar3 = iVar2 - iVar1;
    while (uVar3 < param_4) {
      iVar2 = FUN_080323a0(7,param_1);
      if (iVar2 == 0) {
        return 0;
      }
      FUN_0803b4b0(5);
      iVar2 = FUN_0803e174();
      uVar3 = iVar2 - iVar1;
    }
  }
  return 1;
}

undefined4 FUN_08019114(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  FUN_0801fd26(0x20000fa8,0,0x20);
  FUN_0801fd10(0x20000fa8,param_2,param_3);
  iVar1 = FUN_080323a0(7,param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_0803e174();
    iVar2 = FUN_08031d4c(param_1,0x20000fa8);
    if (iVar2 == 0) {
      FUN_080322b0(7,param_1);
    }
    FUN_0803b4b0(5);
    iVar2 = FUN_0803e174();
    uVar3 = iVar2 - iVar1;
    while (uVar3 < param_4) {
      iVar2 = FUN_080323a0(7,param_1);
      if (iVar2 == 0) {
        return 0;
      }
      FUN_0803b4b0(5);
      iVar2 = FUN_0803e174();
      uVar3 = iVar2 - iVar1;
    }
  }
  return 1;
}

void FUN_0801adb4(undefined4 *param_1)

{
  DAT_200013f8 = DAT_200013f8 | 0x20;
  _DAT_200011e0 = *param_1;
  _DAT_200011e4 = param_1[1];
  _DAT_200011e8 = *(undefined2 *)(param_1 + 2);
  _DAT_2000120c = *(undefined4 *)((int)param_1 + 10);
  _DAT_20001210 = *(undefined4 *)((int)param_1 + 0xe);
  _DAT_20001214 = *(undefined2 *)((int)param_1 + 0x12);
  _DAT_200011f8 = param_1[5];
  _DAT_200011fc = param_1[6];
  _DAT_20001200 = param_1[7];
  _DAT_20001204 = param_1[8];
  _DAT_20001208 = param_1[9];
  _DAT_200011ec = param_1[10];
  _DAT_200011f0 = param_1[0xb];
  _DAT_200011f4 = *(undefined2 *)(param_1 + 0xc);
  _DAT_200011d8 = *(undefined4 *)((int)param_1 + 0x32);
  _DAT_200011dc = *(undefined2 *)((int)param_1 + 0x36);
  FUN_080257fc(&DAT_2000120c);
  DAT_200013f5 = 1;
  return;
}

void FUN_0801b0cc(undefined4 param_1,undefined4 param_2)

{
  FUN_0801de94();
  FUN_08028df4(param_1,param_2);
  return;
}

void FUN_0801b0e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint extraout_r3;

  uVar1 = (uint)DAT_200013e5;
  if (uVar1 == 0) {
    DAT_200013e5 = 1;
    FUN_080450b0();
    uVar1 = extraout_r3;
  }
  FUN_0803ab20(1,param_1,param_2,uVar1,param_4);
  return;
}

uint FUN_0801b158(void)

{
  return ((DAT_200013f8 ^ 2) & 3) >> 1;
}

undefined1 FUN_0801b1a0(void)

{
  return DAT_20000fdb;
}

undefined1 FUN_0801b1c4(void)

{
  return DAT_20000fce;
}

undefined4 FUN_0801b1dc(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0803bc68(0x1b);
  if ((iVar1 == 0) && ((byte)(DAT_20000fd1 - 2U) < 2)) {
    uVar2 = 0;
  }
  else {
    uVar2 = _DAT_20000fe4;
  }
  return uVar2;
}

uint FUN_0801b210(void)

{
  return ((DAT_200013f8 ^ 0x10) & 0x1f) >> 4;
}

undefined2 FUN_0801b224(void)

{
  undefined2 uVar1;

  if (DAT_20001298 == '\x01') {
    uVar1 = _DAT_20001296;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

undefined1 FUN_0801b23c(void)

{
  return DAT_2000126e;
}

undefined1 FUN_0801b248(void)

{
  return DAT_20001220;
}

undefined4 FUN_0801b254(void)

{
  return _DAT_20001218;
}

undefined1 FUN_0801b26c(void)

{
  return DAT_20001299;
}

undefined1 FUN_0801b284(void)

{
  return DAT_2000129d;
}

undefined1 FUN_0801b290(void)

{
  return DAT_20001228;
}

undefined1 FUN_0801b29c(void)

{
  return DAT_2000127f;
}

undefined1 FUN_0801b2a8(void)

{
  return DAT_20001246;
}

undefined1 FUN_0801b2b4(void)

{
  return DAT_2000127d;
}

undefined1 FUN_0801b2f0(void)

{
  return DAT_20001232;
}

undefined1 FUN_0801b2fc(void)

{
  return DAT_20001227;
}

undefined1 FUN_0801b314(void)

{
  return DAT_20001248;
}

undefined1 FUN_0801b320(void)

{
  return DAT_20001247;
}

undefined1 FUN_0801b32c(void)

{
  return DAT_20001268;
}

undefined1 FUN_0801b380(void)

{
  return DAT_2000122d;
}

undefined1 FUN_0801b3a4(void)

{
  return DAT_20001224;
}

undefined1 FUN_0801b4a0(void)

{
  return DAT_2000132b;
}

uint FUN_0801b4ac(void)

{
  return (~(uint)DAT_200013f8 & 0xff) >> 7;
}

undefined4 FUN_0801b4bc(int param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  byte bVar3;
  char *pcVar4;
  char *pcVar5;

  pcVar5 = (char *)0x200013b7;
  pcVar1 = (char *)(param_1 + -1);
  pcVar4 = (char *)0x200013b7;
  bVar3 = 0;
  do {
    pcVar4 = pcVar4 + 1;
    if (*pcVar4 == '\0') {
      bVar3 = bVar3 + 1;
    }
    pcVar1 = pcVar1 + 1;
    *pcVar1 = *pcVar4;
  } while (pcVar4 != (char *)0x200013c8);
  if (bVar3 < 0x11) {
    bVar3 = 0;
    do {
      pcVar5 = pcVar5 + 1;
      if (*pcVar5 == -1) {
        bVar3 = bVar3 + 1;
      }
    } while (pcVar5 != (char *)0x200013c8);
    if (bVar3 < 0x11) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined1 FUN_0801b510(void)

{
  return DAT_200012b5;
}

byte FUN_0801b51c(void)

{
  return (DAT_200013f9 ^ 1) & 1;
}

undefined1 FUN_0801b530(void)

{
  return DAT_200013ad;
}

undefined1 FUN_0801b53c(void)

{
  return DAT_200012d1;
}

undefined1 FUN_0801b548(void)

{
  return DAT_200013ab;
}

undefined1 FUN_0801b554(void)

{
  return DAT_200013aa;
}

undefined1 FUN_0801b560(void)

{
  return DAT_200013a9;
}

undefined1 FUN_0801b56c(void)

{
  return DAT_200013ac;
}

undefined1 FUN_0801b578(void)

{
  return DAT_200012e9;
}

undefined2 FUN_0801b584(void)

{
  return _DAT_200013b0;
}

undefined1 FUN_0801b59c(void)

{
  return DAT_200013ae;
}

undefined1 FUN_0801b5b4(void)

{
  undefined1 uVar1;

  uVar1 = DAT_2000132a;
  DAT_2000132a = 0;
  return uVar1;
}

undefined1 FUN_0801b6a0(void)

{
  return DAT_2000135b;
}

undefined2 FUN_0801b6cc(void)

{
  return _DAT_20000142;
}

undefined1 FUN_0801b7c8(void)

{
  return DAT_200013ce;
}

undefined1 FUN_0801b7d4(void)

{
  return DAT_200012eb;
}

int FUN_0801b7e0(void)

{
  return (int)_DAT_200013d0;
}

undefined1 FUN_0801b7ec(void)

{
  return DAT_200013cd;
}

undefined1 FUN_0801b858(void)

{
  return DAT_200013c9;
}

undefined1 FUN_0801b8f4(void)

{
  return DAT_200013d2;
}

undefined1 FUN_0801b9a0(void)

{
  return DAT_200012b6;
}

undefined1 FUN_0801b9ac(void)

{
  return DAT_200013ca;
}

undefined1 FUN_0801b9b8(void)

{
  return DAT_20001358;
}

undefined4 FUN_0801ba5c(void)

{
  return _DAT_20001398;
}

undefined1 FUN_0801ba68(void)

{
  return DAT_200012e6;
}

undefined1 FUN_0801bab4(void)

{
  return DAT_200012e7;
}

undefined1 FUN_0801bac0(void)

{
  return DAT_200012e8;
}

undefined1 FUN_0801bbc8(void)

{
  return DAT_200013e5;
}

undefined1 FUN_0801bbd4(void)

{
  return DAT_200013f4;
}

void FUN_0801bbe0(undefined4 *param_1)

{
  _DAT_200013d4 = *param_1;
  _DAT_200013d8 = param_1[1];
  _DAT_200013dc = param_1[2];
  _DAT_200013e0 = param_1[3];
  DAT_200013e4 = *(undefined1 *)(param_1 + 4);
  return;
}

void FUN_0801bc14(undefined2 param_1)

{
  _DAT_20001102 = param_1;
  return;
}

void FUN_0801bc20(undefined1 param_1)

{
  DAT_20001104 = param_1;
  return;
}

void FUN_0801bc2c(undefined4 *param_1)

{
  _DAT_200010f4 = *param_1;
  _DAT_200010f8 = *(undefined2 *)(param_1 + 1);
  return;
}

void FUN_0801bc84(undefined4 *param_1)

{
  _DAT_200010fc = *param_1;
  _DAT_20001100 = *(undefined2 *)(param_1 + 1);
  return;
}

void FUN_0801bcbc(undefined1 param_1)

{
  DAT_2000116f = param_1;
  return;
}

void FUN_0801bcec(undefined1 param_1)

{
  DAT_20001134 = param_1;
  return;
}

void FUN_0801bcf8(undefined1 param_1)

{
  DAT_2000117f = param_1;
  return;
}

void FUN_0801bd10(undefined1 param_1)

{
  DAT_20001189 = param_1;
  return;
}

void FUN_0801bd1c(undefined1 param_1)

{
  DAT_2000118e = param_1;
  return;
}

void FUN_0801bd34(undefined1 param_1)

{
  DAT_200010a7 = param_1;
  return;
}

void FUN_0801bdd0(undefined1 param_1)

{
  DAT_20001086 = param_1;
  return;
}

void FUN_0801be18(undefined1 param_1)

{
  DAT_200010a4 = param_1;
  return;
}

void FUN_0801c05c(undefined4 param_1)

{
  _DAT_20001138 = param_1;
  return;
}

void FUN_0801c080(undefined1 param_1)

{
  DAT_20001116 = param_1;
  return;
}

void FUN_0801c08c(undefined1 param_1)

{
  DAT_2000117a = param_1;
  return;
}

void FUN_0801c098(undefined1 param_1)

{
  DAT_2000117b = param_1;
  return;
}

void FUN_0801c0a4(undefined1 param_1)

{
  DAT_20001132 = param_1;
  return;
}

void FUN_0801c0b0(undefined1 param_1)

{
  DAT_20001133 = param_1;
  return;
}

void FUN_0801c0bc(undefined1 param_1)

{
  DAT_200010ec = param_1;
  return;
}

void FUN_0801c0d4(undefined2 param_1)

{
  _DAT_2000117c = param_1;
  return;
}

void FUN_0801c0e0(undefined1 param_1)

{
  DAT_20001082 = param_1;
  return;
}

void FUN_0801c0ec(undefined1 param_1)

{
  DAT_20001083 = param_1;
  return;
}

void FUN_0801c104(undefined1 param_1)

{
  DAT_20001158 = param_1;
  return;
}

void FUN_0801c134(undefined1 param_1)

{
  DAT_20001176 = param_1;
  return;
}

void FUN_0801c14c(undefined1 param_1)

{
  DAT_2000108c = param_1;
  return;
}

void FUN_0801c164(undefined1 param_1)

{
  DAT_2000108b = param_1;
  return;
}

void FUN_0801c170(undefined1 param_1)

{
  DAT_2000108d = param_1;
  return;
}

void FUN_0801c1b8(undefined1 param_1)

{
  DAT_20000141 = param_1;
  return;
}

void FUN_0801c1d0(undefined1 param_1)

{
  DAT_20001150 = param_1;
  return;
}

undefined1 FUN_0801c1dc(void)

{
  return DAT_200010a5;
}

void FUN_0801c1e8(undefined1 param_1)

{
  DAT_200010a5 = param_1;
  return;
}

void FUN_0801c1f4(undefined1 param_1)

{
  DAT_200010a6 = param_1;
  return;
}

void FUN_0801c20c(undefined1 param_1)

{
  DAT_20001130 = param_1;
  return;
}

void FUN_0801c23c(undefined1 param_1)

{
  DAT_20001131 = param_1;
  return;
}

void FUN_0801c25e(undefined4 param_1)

{
  DAT_20001180 = (undefined1)param_1;
  FUN_08020258(4,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/rs485/rs485_cfg.c"
               ,0x22b2,"DASH_VehAbnStsWarn=%d",param_1);
  return;
}

void FUN_0801c2a8(undefined1 param_1)

{
  DAT_2000112f = param_1;
  return;
}

void FUN_0801c2fc(undefined1 param_1)

{
  DAT_2000118a = param_1;
  return;
}

void FUN_0801cde0(undefined1 param_1)

{
  DAT_200010c7 = param_1;
  return;
}

void FUN_0801ce08(undefined4 *param_1)

{
  _DAT_200010dc = *param_1;
  _DAT_200010e0 = param_1[1];
  _DAT_200010e4 = *(undefined2 *)(param_1 + 2);
  return;
}

void FUN_0801ce1c(undefined4 *param_1)

{
  _DAT_2000115c = *param_1;
  _DAT_20001160 = param_1[1];
  _DAT_20001164 = *(undefined2 *)(param_1 + 2);
  return;
}

void FUN_0801ce30(undefined4 *param_1)

{
  _DAT_2000113c = *param_1;
  _DAT_20001140 = param_1[1];
  _DAT_20001144 = param_1[2];
  _DAT_20001148 = param_1[3];
  _DAT_2000114c = param_1[4];
  return;
}

void FUN_0801ce54(undefined4 *param_1)

{
  _DAT_20001108 = *param_1;
  _DAT_2000110c = param_1[1];
  _DAT_20001110 = *(undefined2 *)(param_1 + 2);
  return;
}

void FUN_0801ce68(undefined4 *param_1)

{
  _DAT_20001098 = *param_1;
  _DAT_2000109c = *(undefined2 *)(param_1 + 1);
  return;
}

void FUN_0801ce7c(void)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined2 local_28;
  undefined2 local_24 [8];

  FUN_08021b70(local_24);
  FUN_0801bc84(local_24);
  uVar2 = FUN_08022cdc();
  FUN_0804acc0(local_24,&DAT_0804f4d4,uVar2);
  FUN_08020258(4,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/rs485/rs485_cfg.c"
               ,0x25a6,"SWVer:%s",local_24);
  _DAT_200012a8 = local_24[0];
  iVar3 = FUN_0801fd36(&DAT_20007d4b,&DAT_0804f4e8,2);
  if (iVar3 == 0) {
    local_30 = _DAT_20007d4b;
    uStack_2c = _DAT_20007d4f;
    local_28 = _DAT_20007d53;
    iVar3 = FUN_0804ad70(&local_30,&LAB_0805afb4);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      iVar3 = FUN_0804ad70(0,&LAB_0805afb4);
      if ((iVar3 == 0) || (iVar3 = FUN_0804ad70(0,&LAB_0805afb4), iVar3 == 0)) {
        uVar4 = 0;
      }
      else {
        iVar3 = FUN_0804ad70(0,&LAB_0805afb4);
        if (iVar3 == 0) {
          uVar4 = 0;
        }
        else {
          bVar1 = FUN_0804abe0();
          uVar4 = (uint)bVar1;
          FUN_08025b70(uVar4);
          FUN_08020258(4,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/rs485/rs485_cfg.c"
                       ,0x25c2,"HWVer:%.2d",uVar4);
        }
      }
    }
  }
  else {
    uVar4 = FUN_08022ce8();
  }
  FUN_0804acc0(local_24,&DAT_0804f4d4,uVar4);
  _DAT_20001194 = local_24[0];
  DAT_20001117 = 5;
  DAT_2000111e = 6;
  DAT_20001118 = 7;
  DAT_20001119 = 8;
  DAT_2000111a = 9;
  DAT_2000111b = 10;
  DAT_2000111c = 0xb;
  DAT_2000111d = 0xc;
  DAT_2000111f = 5;
  DAT_20001120 = 6;
  DAT_200013e6 = 1;
  DAT_20001121 = 7;
  DAT_20001122 = 8;
  DAT_20001123 = 9;
  DAT_20001124 = 10;
  DAT_20001125 = 0xb;
  DAT_20001126 = 0xc;
  DAT_2000129e = 5;
  DAT_2000129f = 6;
  DAT_200012a0 = 7;
  DAT_200012a1 = 8;
  DAT_200012a2 = 9;
  DAT_200012a3 = 10;
  DAT_200012a4 = 0xb;
  DAT_200012a5 = 0xc;
  DAT_20001169 = 1;
  DAT_20001127 = 5;
  DAT_20001128 = 6;
  DAT_20001129 = 7;
  DAT_2000112a = 8;
  DAT_2000112b = 9;
  DAT_2000112c = 10;
  DAT_2000112d = 0xb;
  DAT_2000112e = 0xc;
  FUN_08021bdc(local_24);
  FUN_0801ce1c(local_24);
  FUN_0801ce08(&DAT_20007d4b);
  FUN_0801ce30(&DAT_20007d14);
  FUN_0801ce54(&DAT_20007d28);
  FUN_0801ce68(&LAB_0804f4f8);
  DAT_20001113 = 0x10;
  DAT_20000141 = 1;
  DAT_200013eb = 6;
  DAT_200013e9 = 6;
  DAT_200013e7 = 6;
  DAT_200013e8 = 6;
  DAT_200013ea = 6;
  DAT_200013ec = 6;
  return;
}

int FUN_0801d138(void)

{
  int iVar1;

  iVar1 = FUN_0801b1dc();
  return iVar1 * 10;
}

int FUN_0801d146(void)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_0801b224();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar2 = FUN_0801b1dc();
    iVar1 = FUN_0801b224();
    iVar1 = (iVar2 * 100) / iVar1;
  }
  return iVar1;
}

char FUN_0801d214(int param_1,int param_2)

{
  char cVar1;
  char *pcVar2;

  if (param_2 == 0) {
    return '\0';
  }
  pcVar2 = (char *)(param_1 + -1);
  cVar1 = '\0';
  do {
    pcVar2 = pcVar2 + 1;
    cVar1 = cVar1 + *pcVar2;
  } while (pcVar2 != (char *)(param_1 + (param_2 - 1U & 0xffff)));
  return cVar1;
}

uint FUN_0801d234(uint param_1)

{
  uint uVar1;

  if (_DAT_20001514 <= _DAT_2000163c) {
    return 0xffff;
  }
  uVar1 = 0;
  while( true ) {
    if (*(byte *)(_DAT_2000163c + 2 + uVar1 * 8) == param_1) {
      return uVar1 & 0xffff;
    }
    if (uVar1 == (_DAT_20001514 - 1) - _DAT_2000163c >> 3) break;
    uVar1 = uVar1 + 1;
  }
  return 0xffff;
}

uint FUN_0801d27c(uint param_1)

{
  uint uVar1;

  if (_DAT_20001518 <= _DAT_20001648) {
    return 0xffff;
  }
  uVar1 = 0;
  while( true ) {
    if (*(byte *)(_DAT_20001648 + 2 + uVar1 * 8) == param_1) {
      return uVar1 & 0xffff;
    }
    if (uVar1 == (_DAT_20001518 - 1) - _DAT_20001648 >> 3) break;
    uVar1 = uVar1 + 1;
  }
  return 0xffff;
}

uint FUN_0801d2c4(uint param_1)

{
  uint uVar1;

  if (_DAT_2000151c <= _DAT_20001650) {
    return 0xffff;
  }
  uVar1 = 0;
  while( true ) {
    if (*(byte *)(_DAT_20001650 + 1 + uVar1 * 8) == param_1) {
      return uVar1 & 0xffff;
    }
    if (uVar1 == (_DAT_2000151c - 1) - _DAT_20001650 >> 3) break;
    uVar1 = uVar1 + 1;
  }
  return 0xffff;
}

void FUN_0801d39c(void)

{
  int iVar1;

  iVar1 = FUN_0801d27c();
  if (iVar1 != 0xffff) {
    *(undefined1 *)(_DAT_2000164c + iVar1) = 0;
  }
  return;
}

void FUN_0801d3b8(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;

  iVar2 = _DAT_20001644;
  iVar1 = _DAT_20001640;
  if (_DAT_20001514 <= _DAT_2000163c) {
    return;
  }
  uVar3 = (_DAT_20001514 - 1) - _DAT_2000163c;
  uVar4 = 0;
  do {
    *(undefined1 *)(iVar2 + (uVar4 & 0xff)) = 0;
    *(undefined1 *)(iVar1 + (uVar4 & 0xff)) = 0;
    bVar5 = uVar4 != uVar3 >> 3;
    uVar4 = uVar4 + 1;
  } while (bVar5);
  return;
}

void FUN_0801d3fc(uint param_1)

{
  byte *pbVar2;
  byte *pbVar1;

  pbVar2 = &DAT_0804f508;
  do {
    pbVar1 = pbVar2 + 1;
    if (*pbVar2 == param_1) {
      _DAT_20001524 = FUN_0803e174();
      DAT_20001528 = 1;
      return;
    }
    pbVar2 = pbVar1;
  } while (pbVar1 != &DAT_0804f515);
  return;
}

void FUN_0801d430(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;

  uVar1 = *(undefined1 *)(param_1 + 2);
  iVar2 = FUN_0801d2c4(uVar1);
  FUN_0801d3fc(uVar1);
  iVar3 = _DAT_20001650;
  if (iVar2 != 0xffff) {
    (**(code **)(_DAT_20001650 + iVar2 * 8 + 4))(param_1 + 4,*(undefined1 *)(param_1 + 3),0);
    FUN_0801d39c(*(undefined1 *)(iVar3 + iVar2 * 8));
    iVar3 = FUN_0801d234(*(undefined1 *)(iVar3 + iVar2 * 8));
    if (iVar3 != 0xffff) {
      *(undefined1 *)(_DAT_20001644 + iVar3) = 1;
    }
  }
  return;
}

void FUN_0801d604(undefined1 param_1)

{
  DAT_20001655 = param_1;
  return;
}

void FUN_0801d610(undefined1 param_1)

{
  DAT_20001657 = param_1;
  return;
}

void FUN_0801d61c(undefined1 param_1)

{
  DAT_20001529 = param_1;
  return;
}

void FUN_0801d628(void)

{
  if (DAT_20001521 != '\x01') {
    DAT_20001520 = 0;
    DAT_20000144 = 0xff;
    DAT_20000145 = 0xff;
    DAT_2000163b = 0;
    DAT_20001521 = '\x01';
    FUN_0803a998();
    FUN_0801d3b8();
  }
  return;
}

void FUN_0801d66c(undefined1 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  undefined1 uVar1;

  FUN_0801fd26(&DAT_2000152c,0xcc,0x10f,param_4,param_4);
  DAT_2000152c = 0x43;
  DAT_2000152d = 0x46;
  DAT_2000152f = (undefined1)param_3;
  DAT_2000152e = param_1;
  if (param_3 != 0) {
    FUN_0801fd10(0x20001530,param_2,param_3);
  }
  uVar1 = FUN_0801d214(&DAT_2000152e,param_3 + 2);
  *(undefined1 *)(param_3 + 0x20001530) = uVar1;
  *(undefined1 *)(param_3 + 0x20001531) = 0x45;
  *(undefined1 *)(param_3 + 0x20001532) = 0x44;
  FUN_0803a970(&DAT_2000152c,(param_3 & 0xffff) + 7);
  return;
}

void FUN_0801da78(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x20001400) = param_2;
  return;
}

bool FUN_0801db28(undefined4 *param_1)

{
  undefined4 uVar1;
  char cVar2;

  cVar2 = FUN_08031d08(0xd,&DAT_20007d28);
  FUN_0803b4b0(0x14);
  uVar1 = _DAT_20007d2c;
  if (cVar2 == '\0') {
    *param_1 = _DAT_20007d28;
    param_1[1] = uVar1;
    *(undefined2 *)(param_1 + 2) = _DAT_20007d30;
  }
  else {
    FUN_08020258(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/rs485/rs485_did.c"
                 ,0x30,"Diag_Read_Did_F18A Error ");
  }
  return cVar2 != '\0';
}

bool FUN_0801db78(undefined4 *param_1)

{
  char cVar1;

  cVar1 = FUN_08031d08(0xe,&DAT_20007d32);
  FUN_0803b4b0(0x14);
  if (cVar1 == '\0') {
    *param_1 = _DAT_20007d32;
    *(undefined2 *)(param_1 + 1) = _DAT_20007d36;
  }
  else {
    FUN_08020258(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/rs485/rs485_did.c"
                 ,0x42,"Diag_Read_Did_F197 Error ");
  }
  return cVar1 != '\0';
}

void FUN_0801de94(char *param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  char cVar3;

  cVar1 = *param_1;
  pcVar2 = "\"";
  cVar3 = '\0';
  while ((*pcVar2 != cVar1 || (*(int *)(pcVar2 + 4) == 0))) {
    cVar3 = cVar3 + '\x01';
    pcVar2 = pcVar2 + 8;
    if (cVar3 == '\t') {
LAB_0801def0:
      FUN_08020258(3,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/rs485/rs485_process.c"
                   ,0x66,"Request Sid:%x Error.",cVar1);
      return;
    }
  }
  FUN_08020258(3,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/rs485/rs485_process.c"
               ,0x5c,"service:%x",cVar1);
  _DAT_20001778 = FUN_0803e174();
  _DAT_20001778 = _DAT_20001778 + 10000;
  (**(code **)(pcVar2 + 4))(param_1,param_2);
  if (cVar3 != '\t') {
    return;
  }
  goto LAB_0801def0;
}

void FUN_0801df1c(undefined1 param_1,undefined1 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined2 local_c;

  local_10 = 0;
  local_c = 0;
  local_14 = (uint)CONCAT12(param_2,CONCAT11(param_1,0x7f));
  FUN_0801d66c(0x94,&local_14,3);
  return;
}

void FUN_0801df48(char param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  FUN_0801fd26(&DAT_2000177c,0,100,param_4,param_4);
  FUN_0801fd10(&DAT_2000177c,param_2,param_3);
  DAT_2000177c = param_1 + '@';
  FUN_0801d66c(0x94,&DAT_2000177c,param_3 & 0xff);
  return;
}

undefined4 FUN_0801df7c(uint3 *param_1,uint param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int *piVar4;
  int iVar5;
  uint local_2c [6];

  local_2c[1] = 0;
  local_2c[2] = 0;
  local_2c[3] = 0;
  local_2c[4] = 0;
  uVar1 = (undefined1)*param_1;
  uVar2 = *(undefined1 *)((int)param_1 + 1);
  uVar3 = *(undefined1 *)((int)param_1 + 2);
  local_2c[0] = (uint)*param_1;
  FUN_0802034c(4,"2E UDS",param_1,param_2,
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/rs485/rs485_services.c"
               ,0x13c);
  if (param_2 < 4) {
    FUN_0801df1c(uVar1,0x13);
  }
  else {
    piVar4 = &DAT_0804f7b0;
    iVar5 = 0;
    do {
      if ((piVar4[-3] == (uint)CONCAT11(uVar2,uVar3)) && (*piVar4 != 0)) {
        if (param_2 != *piVar4 + 3U) {
          FUN_0801df1c(uVar1,0x13);
          return 0;
        }
        if (((code *)(&DAT_0804f7b8)[iVar5 * 6] == (code *)0x0) ||
           (iVar5 = (*(code *)(&DAT_0804f7b8)[iVar5 * 6])
                              ((undefined1 *)((int)param_1 + 3),(&DAT_0804f7ac)[iVar5 * 0xc]),
           iVar5 == 0)) {
          FUN_0801df48(uVar1,local_2c,3);
          return 0;
        }
        break;
      }
      iVar5 = iVar5 + 1;
      piVar4 = piVar4 + 6;
    } while (iVar5 != 9);
    FUN_0801df1c(uVar1,0x7f);
  }
  return 0;
}

undefined4 FUN_0801e044(uint3 *param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined2 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  uVar1 = (undefined1)*param_1;
  local_24 = (uint)*param_1;
  if (param_2 == 3) {
    iVar2 = 0;
    uVar4 = 0;
    do {
      if ((&DAT_0804f7a4)[iVar2] ==
          (uint)CONCAT11(*(undefined1 *)((int)param_1 + 1),*(undefined1 *)((int)param_1 + 2))) {
        if ((*(code **)(&UNK_0804f7b4 + uVar4 * 0x18) == (code *)0x0) ||
           (iVar2 = (**(code **)(&UNK_0804f7b4 + uVar4 * 0x18))
                              (&local_44,(&DAT_0804f7ac)[uVar4 * 0xc]), iVar2 == 0)) {
          uVar4 = *(uint *)(&DAT_0804f7ac + (uVar4 & 0xff) * 0xc);
          if (uVar4 != 0) {
            uVar3 = 0;
            do {
              *(undefined1 *)((int)&local_24 + uVar3 + 3) = *(undefined1 *)((int)&local_44 + uVar3);
              uVar3 = uVar3 + 1 & 0xff;
            } while (uVar3 < uVar4);
          }
          FUN_0801df48(uVar1,&local_24,uVar4 + 3 & 0xffff);
          return 0;
        }
        break;
      }
      uVar4 = uVar4 + 1;
      iVar2 = iVar2 + 6;
    } while (uVar4 != 9);
    FUN_0801df1c(uVar1,0x7f);
  }
  else {
    FUN_0801df1c(uVar1,0x13);
  }
  return 0;
}

void FUN_0801e120(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  char cVar3;
  int *piVar4;

  if (_DAT_2000017c == 0) {
    piVar4 = (int *)param_1[3];
    sVar1 = *(short *)(param_1 + 4);
    if (sVar1 == 1) {
      if (*(char *)((int)param_1 + 0x15) == '\0') {
        iVar2 = FUN_0801213a(*param_1,param_1[1],param_3,0,param_4);
        if (iVar2 == 0) {
          *(short *)((int)param_1 + 10) = *(short *)((int)param_1 + 10) + 1;
        }
        else {
          *(undefined1 *)((int)param_1 + 0x15) = 1;
          *(undefined2 *)(param_1 + 2) = 1;
        }
      }
      else {
        iVar2 = FUN_0801213a(*param_1,param_1[1],param_3,*(char *)((int)param_1 + 0x15),param_4);
        if (iVar2 == 1) {
          *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
        }
        else if (((uint)*(ushort *)(param_1 + 2) + (uint)*(ushort *)((int)param_1 + 10) < 0x6a) ||
                (*(ushort *)((int)param_1 + 10) < 0x62)) {
          if (*(short *)(param_1 + 4) != 2) {
            *(undefined2 *)(param_1 + 2) = 0;
            *(undefined2 *)(param_1 + 4) = 0;
            DAT_20001864 = 1;
          }
        }
        else {
          DAT_20001865 = 1;
          *(undefined2 *)(piVar4 + 1) = 0;
          *(undefined2 *)(piVar4 + 2) = 0;
          *(undefined2 *)(param_1 + 4) = 2;
          *(undefined2 *)((int)param_1 + 10) = 1;
          *(undefined2 *)(param_1 + 2) = 0;
          *(undefined1 *)((int)param_1 + 0x15) = 0;
          *(undefined1 *)((int)param_1 + 0x13) = 0;
          *(undefined1 *)((int)param_1 + 0x12) = 0;
        }
      }
    }
    else if (sVar1 == 2) {
      if (*(char *)((int)param_1 + 0x15) == '\0') {
        iVar2 = FUN_0801213a(*param_1,param_1[1],param_3,0,param_4);
        if (iVar2 == 0) {
          *(short *)((int)param_1 + 10) = *(short *)((int)param_1 + 10) + 1;
        }
        else if (*(ushort *)((int)param_1 + 10) < 0x29) {
          *(undefined1 *)((int)param_1 + 0x15) = 1;
          *(undefined2 *)(param_1 + 2) = 1;
        }
        else {
          *(undefined2 *)(param_1 + 2) = 1;
          *(undefined2 *)(param_1 + 4) = 0;
          DAT_20001864 = 1;
          if (0 < (short)piVar4[1]) {
            *(short *)(piVar4 + 2) = (short)piVar4[1];
            *(undefined2 *)(piVar4 + 1) = 0;
          }
        }
      }
      else {
        iVar2 = FUN_0801213a(*param_1,param_1[1],param_3,*(char *)((int)param_1 + 0x15),param_4);
        if (iVar2 == 1) {
          *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
        }
        else {
          if ((uint)*(ushort *)((int)param_1 + 10) + (uint)*(ushort *)(param_1 + 2) < 0x1a) {
            if ((uint)*(ushort *)((int)param_1 + 10) <= (uint)*(ushort *)(param_1 + 2)) {
              *(byte *)((int)param_1 + 0x13) =
                   (byte)(1 << *(sbyte *)((int)param_1 + 0x12)) | *(byte *)((int)param_1 + 0x13);
            }
            if (*(short *)(param_1 + 4) != 0) {
              cVar3 = *(char *)((int)param_1 + 0x12) + '\x01';
              *(char *)((int)param_1 + 0x12) = cVar3;
              if (cVar3 == '\b') {
                if ((short)piVar4[1] < 0x40) {
                  *(undefined1 *)(*piVar4 + (int)(short)piVar4[1]) =
                       *(undefined1 *)((int)param_1 + 0x13);
                  *(short *)(piVar4 + 1) = (short)piVar4[1] + 1;
                }
                *(undefined1 *)((int)param_1 + 0x13) = 0;
                *(undefined1 *)((int)param_1 + 0x12) = 0;
              }
              *(undefined2 *)(param_1 + 2) = 0;
              *(undefined1 *)((int)param_1 + 0x15) = 0;
              *(undefined2 *)((int)param_1 + 10) = 1;
              return;
            }
          }
          else {
            DAT_20001864 = 1;
          }
          *(undefined2 *)(param_1 + 2) = 0;
          *(undefined2 *)(param_1 + 4) = 0;
        }
      }
    }
    else if (sVar1 == 0) {
      iVar2 = FUN_0801213a(*param_1,param_1[1],param_3,0,param_4);
      if (iVar2 == 1) {
        if (*(short *)(param_1 + 2) != -1) {
          *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
        }
      }
      else {
        if (499 < *(ushort *)(param_1 + 2)) {
          *(undefined2 *)(param_1 + 4) = 1;
          *(undefined2 *)((int)param_1 + 10) = 1;
          *(undefined1 *)((int)param_1 + 0x15) = 0;
        }
        *(undefined2 *)(param_1 + 2) = 0;
      }
    }
    else {
      *(undefined2 *)(param_1 + 4) = 0;
      *(undefined2 *)(param_1 + 2) = 0;
      *(undefined2 *)((int)param_1 + 10) = 0;
    }
  }
  return;
}

void FUN_0801e2a8(undefined4 *param_1)

{
  byte bVar1;
  int iVar2;
  char cVar3;

  switch(*(undefined2 *)(param_1 + 4)) {
  case 0:
    iVar2 = FUN_0801ffb2(param_1[3]);
    if (iVar2 == 0) {
      FUN_08012130(*param_1,param_1[1],1);
      *(undefined2 *)(param_1 + 2) = 0;
      *(undefined2 *)((int)param_1 + 10) = 0;
    }
    else {
      *(undefined2 *)(param_1 + 4) = 1;
      *(undefined2 *)(param_1 + 2) = 0;
      *(undefined2 *)((int)param_1 + 10) = 0;
    }
    break;
  case 1:
    if (*(ushort *)((int)param_1 + 10) < 0x69) {
      FUN_08012130(*param_1,param_1[1],0);
      *(short *)((int)param_1 + 10) = *(short *)((int)param_1 + 10) + 1;
    }
    else if (*(ushort *)(param_1 + 2) < 10) {
      FUN_08012130(*param_1,param_1[1],1);
      *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
    }
    else {
      *(undefined2 *)(param_1 + 4) = 2;
      *(undefined2 *)(param_1 + 2) = 0;
      *(undefined2 *)((int)param_1 + 10) = 0;
      *(undefined1 *)(param_1 + 5) = 0;
    }
    break;
  case 2:
    if (*(char *)(param_1 + 5) == '\0') {
      iVar2 = FUN_08020102(param_1[3],(int)param_1 + 0x13,1);
      if (iVar2 != 0) {
        *(undefined2 *)(param_1 + 4) = 3;
        *(undefined2 *)(param_1 + 2) = 0;
        *(undefined2 *)((int)param_1 + 10) = 0;
        goto LAB_0801e324;
      }
      *(undefined1 *)((int)param_1 + 0x12) = 0;
      *(undefined1 *)(param_1 + 5) = 1;
      *(undefined2 *)(param_1 + 2) = 0;
      *(undefined2 *)((int)param_1 + 10) = 0;
      bVar1 = *(byte *)((int)param_1 + 0x13);
      if ((bVar1 & 1) == 0) goto LAB_0801e37a;
    }
    else {
LAB_0801e324:
      if (*(char *)(param_1 + 5) != '\x01') {
        return;
      }
      bVar1 = *(byte *)((int)param_1 + 0x13);
      if ((bVar1 & 1) == 0) {
LAB_0801e37a:
        if (*(ushort *)((int)param_1 + 10) < 0xf) {
          FUN_08012130(*param_1,param_1[1],0);
          *(short *)((int)param_1 + 10) = *(short *)((int)param_1 + 10) + 1;
          return;
        }
        if (*(ushort *)(param_1 + 2) < 5) {
          FUN_08012130(*param_1,param_1[1],1);
          *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
          return;
        }
        cVar3 = *(char *)((int)param_1 + 0x12) + '\x01';
        *(char *)((int)param_1 + 0x12) = cVar3;
        *(undefined2 *)((int)param_1 + 10) = 0;
        *(undefined2 *)(param_1 + 2) = 0;
        *(byte *)((int)param_1 + 0x13) = bVar1 >> 1;
        if (cVar3 == '\b') {
          *(undefined1 *)(param_1 + 5) = 0;
          return;
        }
        return;
      }
      if (4 < *(ushort *)((int)param_1 + 10)) {
        if (*(ushort *)(param_1 + 2) < 0xf) {
          FUN_08012130(*param_1,param_1[1],1);
          *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
          return;
        }
        cVar3 = *(char *)((int)param_1 + 0x12) + '\x01';
        *(char *)((int)param_1 + 0x12) = cVar3;
        *(undefined2 *)((int)param_1 + 10) = 0;
        *(undefined2 *)(param_1 + 2) = 0;
        *(byte *)((int)param_1 + 0x13) = bVar1 >> 1;
        if (cVar3 == '\b') {
          *(undefined1 *)(param_1 + 5) = 0;
          return;
        }
        return;
      }
    }
    FUN_08012130(*param_1,param_1[1],0);
    *(short *)((int)param_1 + 10) = *(short *)((int)param_1 + 10) + 1;
    break;
  case 3:
    if (*(ushort *)((int)param_1 + 10) < 0x32) {
      FUN_08012130(*param_1,param_1[1],0);
      *(short *)((int)param_1 + 10) = *(short *)((int)param_1 + 10) + 1;
    }
    else if (*(ushort *)(param_1 + 2) < 500) {
      FUN_08012130(*param_1,param_1[1],1);
      *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
    }
    else {
      *(undefined2 *)(param_1 + 4) = 0;
      *(undefined2 *)(param_1 + 2) = 0;
      *(undefined2 *)((int)param_1 + 10) = 0;
    }
    break;
  default:
    *(undefined2 *)(param_1 + 4) = 0;
    *(undefined2 *)(param_1 + 2) = 0;
    *(undefined2 *)((int)param_1 + 10) = 0;
  }
  return;
}

void FUN_0801e43c(void)

{
  _DAT_200017e0 = _DAT_200017e0 + 1;
  FUN_0801e120(0x20000148);
  FUN_0801e2a8(0x2000016c);
  return;
}

void FUN_0801e850(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return;
  }
  do {
    iVar1 = 0xb54;
    do {
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  return;
}

void FUN_0801e868(void)

{
  undefined4 in_r3;

  FUN_08012088(0x40012000,0x10,3,0x100,in_r3);
  return;
}

void FUN_0801e880(void)

{
  undefined4 in_r3;

  FUN_08012130(0x40012000,0x100,1,in_r3,in_r3);
  return;
}

void FUN_0801e894(void)

{
  undefined4 in_r3;

  FUN_08012130(0x40012000,0x100,0,in_r3,in_r3);
  return;
}

void FUN_0801e8a8(void)

{
  FUN_0803b034();
  FUN_0801e868();
  return;
}

void FUN_0801e8b4(void)

{
  FUN_0801e880();
  FUN_0801e850(0x14);
  FUN_0801e894();
  FUN_0801e850(0x14);
  FUN_0801e880();
  FUN_0801e850(0x1e);
  return;
}

bool FUN_0801e8d6(void)

{
  char cVar1;

  FUN_0801e8b4();
  FUN_0803b0f0(0xc);
  FUN_0803b128(0xc,0x10);
  FUN_0803b0f0(0xc);
  FUN_0803b0f0(0x27);
  FUN_0803b128(0x27,0xf4);
  cVar1 = FUN_0803b0f0(0x27);
  return cVar1 == -0xc;
}

void FUN_0801e92a(int param_1)

{
  int iVar1;
  int iVar2;

  FUN_0801e8a8();
  iVar2 = 100;
  while ((iVar1 = FUN_0801e8d6(), iVar1 == 0 && (iVar2 = iVar2 + -1, iVar2 != 0))) {
    iVar1 = 10000;
    do {
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if (param_1 == 1) {
    FUN_0801f13c();
    FUN_0801f1a6(1);
  }
  return;
}

void FUN_0801e95a(void)

{
  FUN_0803b0f0();
  return;
}

void FUN_0801e962(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;

  if (param_1 == 0) {
    return;
  }
  puVar2 = (undefined1 *)(param_2 + -1);
  do {
    uVar1 = FUN_0803b0f0(9);
    puVar2 = puVar2 + 1;
    *puVar2 = uVar1;
  } while (puVar2 != (undefined1 *)(param_2 + (param_1 - 1U & 0xff)));
  return;
}

undefined4 FUN_0801e982(void)

{
  FUN_0803b128();
  return 1;
}

void FUN_0801e98c(int param_1,int param_2)

{
  undefined1 *puVar1;

  if (param_1 == 0) {
    return;
  }
  puVar1 = (undefined1 *)(param_2 + -1);
  do {
    puVar1 = puVar1 + 1;
    FUN_0803b128(9,*puVar1);
  } while (puVar1 != (undefined1 *)(param_2 + (param_1 - 1U & 0xff)));
  return;
}

undefined4 FUN_0801e9ac(undefined4 param_1,byte param_2)

{
  byte bVar1;

  bVar1 = FUN_0803b0f0();
  FUN_0803b128(param_1,param_2 | bVar1);
  return 1;
}

bool FUN_0801e9c6(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  FUN_0801e9ac(10,0x80,param_3,param_4,param_4);
  iVar1 = FUN_0803b0f0(10);
  return iVar1 == 0;
}

undefined4 FUN_0801e9de(undefined4 param_1,byte param_2)

{
  byte bVar1;

  bVar1 = FUN_0803b0f0();
  FUN_0803b128(param_1,bVar1 & ~param_2);
  return 1;
}

void FUN_0801e9f8(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0803b128(0xf,param_1 ^ 0x80,param_3,param_4,param_4);
  FUN_0803b0f0(0xf);
  return;
}

undefined4 FUN_0801ea0c(char param_1,char param_2)

{
  FUN_0803b128(0xf,param_1 + '@');
  FUN_0803b128(0xf,param_2 + -0x40);
  return 1;
}

void FUN_0801ea2c(int param_1)

{
  FUN_0801e9de(0x14,3);
  if (param_1 == 1) {
    FUN_0801e9ac(0x14,1);
  }
  else if (param_1 == 2) {
    FUN_0801e9ac(0x14,2);
  }
  else if (param_1 == 3) {
    FUN_0801e9ac(0x14,3);
  }
  return;
}

undefined4 FUN_0801ea64(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  if (param_1 < 0x9859) {
    uVar1 = param_1 * 0x34f8 - 1;
    uVar5 = 0xfffe;
    if (uVar1 < 0xffff) {
      uVar3 = 0;
      uVar4 = uVar1;
    }
    else {
      uVar5 = 3;
      uVar3 = 1;
      do {
        uVar4 = uVar1 / uVar5;
        if (uVar4 < 0xffff) break;
        uVar3 = uVar3 + 1;
        uVar5 = uVar5 + 2;
      } while (uVar3 != 0xfff);
    }
    FUN_0801e9ac(0x2a,(uVar3 & 0xfff) >> 8,uVar4,uVar5,param_4);
    FUN_0803b128(0x2b,uVar3 & 0xff);
    FUN_0803b128(0x2c,(uVar4 & 0xffff) >> 8);
    FUN_0803b128(0x2d,uVar4 & 0xff);
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0801ead2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    FUN_0801e9ac(0xc,0x10,param_3,param_4,param_4);
    FUN_0801e9ac(0x15,0x40);
    FUN_0803b128(0x12,0);
    FUN_0803b128(0x13,0);
    FUN_0803b128(0x24,0x26);
    FUN_0803b128(0x27,0x18);
    FUN_0803b128(0x28,4);
  }
  else if (param_1 == 1) {
    FUN_0803b128(0xc,0x10);
    FUN_0803b128(0x12,0x83);
    FUN_0803b128(0x13,0x83);
    FUN_0803b128(0x15,0);
    FUN_0803b128(0x18,0x55);
    FUN_0803b128(0x26,0x48);
    FUN_0803b128(0x25,0x87);
    FUN_0803b128(0x27,0x83);
    FUN_0803b128(0x28,0x30);
    FUN_0803b128(0x23,0x38);
    FUN_0803b128(0x29,0x20);
  }
  FUN_0801e850(0x1e);
  return 1;
}

void FUN_0801eb78(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0803b128(1,0xf,param_3,param_4,param_4);
  FUN_0801e9ac(0xc,0x10);
  return;
}

undefined4 FUN_0801eb8c(byte *param_1,undefined1 *param_2,uint *param_3)

{
  byte bVar1;
  uint uVar2;

  bVar1 = FUN_0803b0f0(10);
  *param_1 = bVar1;
  uVar2 = FUN_0803b0f0(0xc);
  uVar2 = uVar2 & 7;
  *param_2 = (char)uVar2;
  if (uVar2 == 0) {
    *param_3 = (uint)*param_1 << 3;
  }
  else {
    *param_3 = uVar2;
    if (1 < *param_1) {
      *param_3 = uVar2 + (*param_1 - 1) * 8;
    }
    if (*param_1 == 0) {
      *param_1 = 1;
    }
  }
  return 1;
}

void FUN_0801ebce(int param_1)

{
  if (param_1 == 1) {
    FUN_0801e894();
  }
  else {
    FUN_0801e880();
    FUN_0801e850(10);
  }
  return;
}

undefined4
FUN_0801ebe6(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint *param_5)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 local_22;
  char local_21;

  local_21 = '\0';
  local_22 = 0;
  FUN_0803b128(4,0x7f);
  FUN_0803b128(0x2a,0x80);
  if (param_1 == 0xc) {
    FUN_0803b128(2,0xf7);
    FUN_0803b128(1,0);
    FUN_0801e9c6();
    if (0x3f < param_3) {
      param_3 = 0x40;
    }
    FUN_0801e98c(param_3,param_2);
    FUN_0803b128(1,0xc);
    FUN_0801e9ac(0xd,0x80);
    iVar4 = 0x30;
  }
  else if (param_1 == 0xe) {
    FUN_0803b128(2,0x92);
    FUN_0803b128(1,0);
    FUN_0801e9c6();
    if (0x3f < param_3) {
      param_3 = 0x40;
    }
    FUN_0801e98c(param_3,param_2);
    FUN_0803b128(1,0xe);
    iVar4 = 0x10;
  }
  else {
    FUN_0803b128(2,0x80);
    FUN_0803b128(1,0);
    FUN_0801e9c6();
    if (0x3f < param_3) {
      param_3 = 0x40;
    }
    FUN_0801e98c(param_3,param_2);
    FUN_0803b128(1,param_1);
    iVar4 = 0;
  }
  uVar1 = FUN_0803b0f0(4);
  if ((uVar1 & iVar4 + 3U) == 0) {
    uVar1 = FUN_0803b0f0(4);
    iVar3 = 999;
    do {
      if ((iVar4 + 3U & uVar1) != 0) goto LAB_0801ecfe;
      uVar1 = FUN_0803b0f0(4);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    FUN_0801e9de(0xd,0x80);
    uVar2 = 0;
  }
  else {
LAB_0801ecfe:
    FUN_0801e9de(0xd,0x80);
    if (uVar1 == 0x45) {
      uVar2 = 0;
    }
    else {
      uVar1 = FUN_0803b0f0(6);
      if (uVar1 == 0) {
        if (param_1 == 0xc) {
          FUN_0801eb8c(&local_21,&local_22,param_5);
          FUN_0801e962(local_21,param_4);
          uVar2 = 1;
        }
        else {
          uVar2 = 1;
        }
      }
      else {
        uVar2 = 0;
        if ((uVar1 & 8) != 0) {
          uVar1 = FUN_0803b0f0(0xe);
          uVar1 = uVar1 & 0x1f;
          if (uVar1 == 0) {
            uVar1 = 0x20;
          }
          *param_5 = uVar1;
          local_21 = (char)(uVar1 & 7);
          if ((uVar1 & 7) != 0) {
            local_21 = '\x01';
          }
          local_21 = local_21 + (char)(uVar1 >> 3);
          FUN_0801e850(1);
          FUN_0801e962(local_21,param_4);
          FUN_0801e9de(6,8);
          uVar2 = 2;
        }
      }
    }
  }
  return uVar2;
}

void FUN_0801ed78(int param_1)

{
  if (param_1 == 0) {
    FUN_0801f1a6();
    return;
  }
  return;
}

undefined4 FUN_0801ed84(void)

{
  undefined4 uVar1;

  uVar1 = FUN_0801e9f8(0x3b);
  FUN_0801ea0c(0x3b,uVar1);
  return 1;
}

bool FUN_0801ed98(undefined4 *param_1)

{
  int iVar1;
  undefined2 local_2c [2];
  undefined4 local_28;
  undefined1 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined3 uStack_14;

  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  uStack_14 = 0;
  local_28 = 0;
  local_24 = 0;
  local_2c[0] = 0;
  FUN_0801ea2c(3);
  FUN_0801ead2(0);
  FUN_0801e850(0x1e);
  iVar1 = FUN_0801f704(local_2c,&local_20,&local_28);
  if (iVar1 == 1) {
    *param_1 = local_20;
  }
  return iVar1 == 1;
}

undefined4 FUN_0801ede0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_5c;
  undefined4 local_58;
  undefined2 local_54;
  undefined4 local_50;
  undefined1 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined3 uStack_3c;
  undefined2 local_38 [2];
  undefined4 local_34;
  undefined1 local_30;
  undefined1 uStack_2f;
  undefined2 uStack_2e;
  undefined2 local_2c;
  undefined2 uStack_2a;
  undefined2 local_28;
  undefined2 uStack_26;
  undefined4 local_24;

  iVar3 = 0;
  local_34 = 0;
  local_30 = 0;
  uStack_2f = 0;
  uStack_2e = 0;
  local_2c = 0;
  uStack_2a = 0;
  local_28 = 0;
  uStack_26 = 0;
  local_24 = 0;
  local_38[0] = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  uStack_3c = 0;
  local_50 = 0;
  local_4c = 0;
  uVar1 = 0xffffffff;
  local_54 = 0xaa55;
  local_5c = param_1;
  local_58 = param_1;
  while( true ) {
    while( true ) {
      FUN_0801eb78(uVar1);
      FUN_0801ea2c(3);
      FUN_0801ead2(0);
      iVar2 = FUN_0801f704(local_38,&local_48,&local_50);
      if (iVar2 == 0) {
        FUN_08020258(1,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/nfc/FM17622.c"
                     ,0x32f,"TypeA_CardActive fail");
        return 0;
      }
      iVar2 = FUN_0801fd36(&local_48,&local_5c,4);
      if (iVar2 != 0) {
        FUN_08020258(1,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/nfc/FM17622.c"
                     ,0x334,"picc_Uid fail");
        return 0;
      }
      if (iVar3 != 0) break;
      iVar3 = FUN_0801f1b6(1,3,&DAT_0804fb94,&local_48);
      if (iVar3 == 1) {
        uVar1 = FUN_08020258(3,"NO_TAG",
                             "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/nfc/FM17622.c"
                             ,0x33d,"Mifare_AuthB success!!! next AuthA");
        iVar3 = 1;
      }
      else {
        uVar1 = FUN_08020258(1,"NO_TAG",
                             "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/nfc/FM17622.c"
                             ,0x343,"AuthState_b fail");
        iVar3 = 2;
      }
    }
    if (iVar3 != 1) break;
    iVar3 = FUN_0801f1b6(0,3,&local_58,&local_48);
    if (iVar3 == 1) {
      FUN_08020258(3,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/nfc/FM17622.c"
                   ,0x34c,"Mifare_AuthA success!!!");
      goto LAB_0801eef8;
    }
    uVar1 = FUN_08020258(1,"NO_TAG",
                         "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/nfc/FM17622.c"
                         ,0x351,"AuthState_1 fail");
    iVar3 = 2;
  }
  iVar3 = FUN_0801f1b6(0,3,&DAT_0804fb9c,&local_48);
  if (iVar3 == 0) {
    FUN_08020258(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/nfc/FM17622.c"
                 ,0x359,"AuthState_2 fail");
    return 0;
  }
LAB_0801eef8:
  local_30 = 0x55;
  uStack_2f = 0xaa;
  uStack_2e = 0x7ff;
  local_2c = 0x6980;
  uStack_2a = 0x5aaa;
  local_28 = 0x8684;
  uStack_26 = 0xaaa5;
  local_34 = param_1;
  FUN_0802034c(4,"ReaderA_Write",&local_34,0x10,
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/nfc/FM17622.c"
               ,0x362);
  iVar3 = FUN_0801f29a(0xe,&local_34);
  if (iVar3 != 1) {
    FUN_08020258(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/nfc/FM17622.c"
                 ,0x365,"ReaderA_Write fail");
    return 0;
  }
  iVar3 = FUN_0801f29a(0xf,&local_34);
  if (iVar3 != 1) {
    FUN_08020258(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/nfc/FM17622.c"
                 ,0x36a,"ReaderA_Write fail");
    return 0;
  }
  iVar3 = FUN_0801f246(0xe,&local_34);
  if (iVar3 == 1) {
    FUN_0802034c(4,"nfc_encrypt_buffer2",&local_34,0x10,
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/nfc/FM17622.c"
                 ,0x372);
    return 1;
  }
  FUN_08020258(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/nfc/FM17622.c"
               ,0x36f,"ReaderA_Read fail");
  return 0;
}

undefined4 FUN_0801f024(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined3 uStack_2c;
  undefined2 local_28 [2];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined2 local_c;

  local_10 = 0xffffffff;
  local_c = 0xaa55;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_28[0] = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  local_40 = 0;
  local_3c = 0;
  local_44 = param_1;
  FUN_0801eb78();
  FUN_0801ea2c(3);
  FUN_0801ead2(0);
  iVar1 = FUN_0801f704(local_28,&local_38,&local_40);
  if (iVar1 == 0) {
    FUN_08020258(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/nfc/FM17622.c"
                 ,0x387,"TypeA_CardActive fail");
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_0801fd36(&local_38,&local_44,4);
    if (iVar1 == 0) {
      local_10 = local_38;
      iVar1 = FUN_0801f1b6(0,3,&local_10,&local_38);
      if (iVar1 == 0) {
        FUN_08020258(1,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/nfc/FM17622.c"
                     ,0x393,"Mifare_AuthA fail");
        uVar2 = 0;
      }
      else {
        iVar1 = FUN_0801f246(0xe,&local_24);
        if (iVar1 == 0) {
          FUN_08020258(1,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/nfc/FM17622.c"
                       ,0x399,"read cryption block failed");
          uVar2 = 0;
        }
        else {
          iVar1 = FUN_0801fd36(&local_24,&local_44,4);
          if (iVar1 == 0) {
            uVar2 = 1;
          }
          else {
            FUN_08020258(1,"NO_TAG",
                         "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/nfc/FM17622.c"
                         ,0x39f,"uid cryption block cmppare fail");
            uVar2 = 0;
          }
        }
      }
    }
    else {
      FUN_08020258(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/nfc/FM17622.c"
                   ,0x38c,"picc_Uid fail");
      uVar2 = 0;
    }
  }
  return uVar2;
}

undefined4 FUN_0801f13c(void)

{
  FUN_0801eb78();
  FUN_0801ea0c(0x24,0x14);
  FUN_0801ea0c(0x25,0x3a);
  FUN_0801ea0c(0x3a,2);
  FUN_0801ea0c(0x33,9);
  FUN_0801ea0c(0x3c,0x34);
  FUN_0801ea0c(0x34,0);
  FUN_0801ea0c(0x35,0x20);
  FUN_0801ea0c(0x3e,0x30);
  FUN_0801ea0c(0x3f,8);
  FUN_0801ea0c(0x37,0x13);
  FUN_0801ea0c(0x38,0x1a);
  FUN_0801ea0c(0x39,2);
  return 1;
}

undefined4 FUN_0801f1a6(int param_1)

{
  FUN_0801ebce(param_1 == 1);
  return 1;
}

uint FUN_0801f1b6(int param_1,char param_2,undefined1 *param_3,undefined1 *param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_1c [4];
  undefined1 local_18 [4];
  undefined1 local_14;
  char cStack_13;
  undefined1 uStack_12;
  undefined1 uStack_11;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;

  local_14 = 0;
  local_18[0] = 0;
  if (param_1 == 0) {
    local_14 = 0x60;
  }
  else if (param_1 == 1) {
    local_14 = 0x61;
  }
  _local_14 = CONCAT13(param_3[1],CONCAT12(*param_3,CONCAT11(param_2 << 2,local_14)));
  local_10 = param_3[2];
  local_f = param_3[3];
  local_e = param_3[4];
  local_d = param_3[5];
  local_c = *param_4;
  local_b = param_4[1];
  local_a = param_4[2];
  local_9 = param_4[3];
  FUN_0801ea64(5);
  iVar1 = FUN_0801ebe6(0xe,&local_14,0xc,local_18,auStack_1c);
  if (iVar1 == 1) {
    uVar2 = FUN_0801e95a(8);
    uVar2 = (uVar2 & 0xf) >> 3;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

bool FUN_0801f246(undefined1 param_1,undefined4 param_2)

{
  int iVar1;
  int local_18;
  undefined2 local_14;

  local_14 = 0;
  FUN_0801e9ac(0x12,0x80);
  FUN_0801e9ac(0x13,0x80);
  FUN_0801ea64(5);
  local_14 = CONCAT11(param_1,0x30);
  iVar1 = FUN_0801ebe6(0xc,&local_14,2,param_2,&local_18);
  return iVar1 == 1 && local_18 == 0x80;
}

bool FUN_0801f29a(undefined1 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  undefined1 auStack_28 [4];
  byte local_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  FUN_0801e9ac(0x12,0x80);
  FUN_0801e9de(0x13,0x80);
  FUN_0801ea64(5);
  local_20._0_2_ = CONCAT11(param_1,0xa0);
  iVar2 = FUN_0801ebe6(0xc,&local_20,2,local_24,auStack_28);
  if (((local_24[0] & 0xf) == 10) && (iVar2 == 1)) {
    FUN_0801ea64(5);
    iVar2 = FUN_0801ebe6(0xc,param_2,0x10,local_24,auStack_28);
    bVar1 = iVar2 == 1 && (local_24[0] & 0xf) == 10;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}

undefined4 FUN_0801f322(undefined1 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_14;
  undefined2 local_10;
  undefined2 local_c [2];

  local_10 = 0;
  local_14 = 0;
  local_c[0] = 0x26;
  FUN_0801e9de(0x12,0x80);
  FUN_0801e9de(0x13,0x80);
  FUN_0801e9ac(0x13,8);
  FUN_0801e9de(8);
  FUN_0801e982(0xd,7);
  FUN_0801e9c6();
  FUN_0801ea64(1);
  iVar1 = FUN_0801ebe6(0xc,local_c,1,&local_10,&local_14);
  if ((iVar1 == 1) && (local_14 == 0x10)) {
    *param_1 = (undefined1)local_10;
    param_1[1] = local_10._1_1_;
    uVar2 = 1;
  }
  else if (iVar1 == 2) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

void FUN_0801f3a0(uint param_1,uint param_2,byte *param_3,int param_4)

{
  uint uVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  byte abStack_20 [12];

  abStack_20[4] = 0xf;
  abStack_20[5] = 0x1f;
  abStack_20[6] = 0x3f;
  abStack_20[7] = 0x7f;
  abStack_20[0] = 0;
  abStack_20[1] = 1;
  abStack_20[2] = 3;
  abStack_20[3] = 7;
  uVar3 = param_2 >> 3;
  uVar4 = param_2 & 7;
  if (param_1 == 0) {
    if (7 < param_2) {
      pbVar5 = param_3 + -1;
      pbVar2 = (byte *)(param_4 + -1);
      uVar1 = 0;
      do {
        pbVar5 = pbVar5 + 1;
        pbVar2 = pbVar2 + 1;
        *pbVar2 = *pbVar5;
        uVar1 = uVar1 + 1 & 0xff;
      } while (uVar1 < uVar3);
    }
    *(byte *)(param_4 + uVar3) = param_3[uVar3] & abStack_20[uVar4];
    return;
  }
  if (param_2 <= param_1) {
    return;
  }
  uVar6 = param_1 >> 3;
  uVar1 = param_1 & 7;
  if (uVar3 == param_1 >> 3) {
    if (uVar1 != 0) {
      *(byte *)(param_4 + uVar6) =
           *param_3 & abStack_20[uVar4] & ~abStack_20[uVar1] | *(byte *)(param_4 + uVar6);
      if (uVar3 <= uVar6) {
        return;
      }
      goto LAB_0801f476;
    }
    *(byte *)(param_4 + uVar6) = *param_3 & abStack_20[uVar4];
    if (uVar3 <= uVar6) {
      return;
    }
  }
  else {
    if (uVar3 <= uVar6) {
      return;
    }
    if (uVar1 != 0) {
LAB_0801f476:
      *(byte *)(param_4 + uVar6) = *param_3 & ~abStack_20[uVar1] | *(byte *)(param_4 + uVar6);
      if (0 < (int)(uVar3 - 1)) {
        uVar1 = 0;
        do {
          *(byte *)(uVar1 + param_4 + (uVar6 + 1 & 0xff)) = param_3[uVar1 + 1];
          uVar1 = uVar1 + 1 & 0xff;
        } while ((int)uVar1 < (int)(uVar3 - 1));
      }
      goto LAB_0801f41e;
    }
  }
  uVar1 = 0;
  pbVar2 = (byte *)(param_4 + uVar6);
  pbVar5 = param_3;
  do {
    pbVar5 = pbVar5 + 1;
    *pbVar2 = *pbVar5;
    uVar1 = uVar1 + 1 & 0xff;
    pbVar2 = pbVar2 + 1;
  } while (uVar1 < uVar3);
LAB_0801f41e:
  if (uVar4 != 0) {
    *(byte *)(param_4 + uVar3) = param_3[uVar3 - uVar6] & abStack_20[uVar4];
  }
  return;
}

void FUN_0801f4bc(uint param_1,byte *param_2)

{
  switch(param_1 >> 3) {
  case 0:
    *param_2 = 0x20;
    break;
  case 1:
    *param_2 = 0x30;
    break;
  case 2:
    *param_2 = 0x40;
    break;
  case 3:
    *param_2 = 0x50;
    break;
  case 4:
    *param_2 = 0x60;
    break;
  case 5:
    *param_2 = 0x70;
  }
  switch(param_1 & 7) {
  case 0:
    FUN_0801e982(0xd,0);
    break;
  case 1:
    FUN_0801e982(0xd,0x11);
    *param_2 = *param_2 | 1;
    break;
  case 2:
    FUN_0801e982(0xd,0x22);
    *param_2 = *param_2 | 2;
    break;
  case 3:
    FUN_0801e982(0xd,0x33);
    *param_2 = *param_2 | 3;
    break;
  case 4:
    FUN_0801e982(0xd,0x44);
    *param_2 = *param_2 | 4;
    break;
  case 5:
    FUN_0801e982(0xd,0x55);
    *param_2 = *param_2 | 5;
    break;
  case 6:
    FUN_0801e982(0xd,0x66);
    *param_2 = *param_2 | 6;
    break;
  case 7:
    FUN_0801e982(0xd,0x77);
    *param_2 = *param_2 | 7;
  }
  return;
}

uint FUN_0801f58e(undefined1 param_1,byte *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint local_28 [2];
  undefined1 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined2 local_14;

  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_28[1] = 0;
  local_20 = 0;
  local_28[0] = 0;
  FUN_0801e9de(0x12,0x80);
  FUN_0801e9de(0x13,0x80);
  FUN_0801e9ac(0x13,8);
  FUN_0801e9de(8);
  FUN_0801e982(0xd,0);
  FUN_0801e9de(0xe,0x80);
  local_1c = CONCAT31(local_1c._1_3_,param_1);
  uVar1 = 0;
  uVar3 = 0;
  while( true ) {
    FUN_0801f3a0(uVar1,uVar3,local_28 + 1,param_2);
    FUN_0801f4bc(uVar3,(int)&local_1c + 1);
    iVar2 = (uint)((uVar3 & 7) != 0) + (uVar3 >> 3);
    FUN_0801fd10((int)&local_1c + 2,param_2,iVar2);
    FUN_0801ea64(10);
    FUN_0801e9c6();
    uVar1 = FUN_0801ebe6(0xc,&local_1c,iVar2 + 2,local_28 + 1,local_28);
    if (uVar1 == 1) {
      FUN_0801f3a0(uVar3,local_28[0] & 0xff,local_28 + 1,param_2);
      return (uint)(param_2[4] == (byte)(*param_2 ^ param_2[1] ^ param_2[2] ^ param_2[3]));
    }
    if (uVar1 != 2) break;
    uVar1 = uVar3;
    uVar3 = local_28[0] & 0xff;
  }
  return uVar1;
}

int FUN_0801f664(undefined1 param_1,byte *param_2,undefined1 *param_3)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24;
  undefined4 local_20;
  undefined2 local_1c;
  byte local_1a;

  local_20 = 0;
  local_1c = 0;
  local_1a = 0;
  local_28 = 0;
  local_24 = 0;
  local_2c = 0;
  FUN_0801e9ac(0x12,0x80);
  FUN_0801e9ac(0x13,0x80);
  FUN_0801e9de(8);
  FUN_0801e982(0xd,0);
  local_20._0_2_ = CONCAT11(0x70,param_1);
  pbVar3 = param_2 + -1;
  pbVar1 = (byte *)((int)&local_20 + 2);
  do {
    pbVar3 = pbVar3 + 1;
    *pbVar1 = *pbVar3;
    pbVar1 = pbVar1 + 1;
  } while (pbVar3 != param_2 + 4);
  if (local_1a == (byte)(*param_2 ^ param_2[1] ^ param_2[2] ^ param_2[3])) {
    FUN_0801ea64(1);
    FUN_0801e9c6();
    iVar2 = FUN_0801ebe6(0xc,&local_20,7,&local_28,&local_2c);
    if (iVar2 == 1) {
      *param_3 = (undefined1)local_28;
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}

byte FUN_0801f704(byte *param_1,int param_2,int param_3)

{
  int iVar1;
  byte bVar2;

  iVar1 = FUN_0801f322();
  if (iVar1 == 1) {
    bVar2 = *param_1 & 0xc0;
    if (bVar2 == 0x40) {
      iVar1 = FUN_0801f58e(0x93,param_2);
      if (iVar1 == 1) {
        iVar1 = FUN_0801f664(0x93,param_2,param_3);
        if (iVar1 == 1) {
          iVar1 = FUN_0801f58e(0x95,param_2 + 5);
          if (iVar1 == 1) {
            iVar1 = FUN_0801f664(0x95,param_2 + 5,param_3 + 1);
            bVar2 = iVar1 == 1;
          }
          else {
            bVar2 = 0;
          }
        }
        else {
          bVar2 = 0;
        }
      }
      else {
        bVar2 = 0;
      }
    }
    else if (bVar2 == 0x80) {
      iVar1 = FUN_0801f58e(0x93,param_2);
      if (iVar1 == 1) {
        iVar1 = FUN_0801f664(0x93,param_2,param_3);
        if (iVar1 == 1) {
          iVar1 = FUN_0801f58e(0x95,param_2 + 5);
          if (iVar1 == 1) {
            iVar1 = FUN_0801f664(0x95,param_2 + 5,param_3 + 1);
            if (iVar1 == 1) {
              iVar1 = FUN_0801f58e(0x97,param_2 + 10);
              if (iVar1 == 1) {
                iVar1 = FUN_0801f664(0x97,param_2 + 10,param_3 + 2);
                bVar2 = iVar1 == 1;
              }
              else {
                bVar2 = 0;
              }
            }
            else {
              bVar2 = 0;
            }
          }
          else {
            bVar2 = 0;
          }
        }
        else {
          bVar2 = 0;
        }
      }
      else {
        bVar2 = 0;
      }
    }
    else if ((*param_1 & 0xc0) == 0) {
      iVar1 = FUN_0801f58e(0x93,param_2);
      if (iVar1 == 1) {
        iVar1 = FUN_0801f664(0x93,param_2,param_3);
        bVar2 = iVar1 == 1;
      }
    }
    else {
      FUN_08020258(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/nfc/Type_a.c"
                   ,0x1cc,"CardTypeErr! Type = 0x%x\r\n",bVar2);
      bVar2 = 1;
    }
  }
  else {
    bVar2 = 0;
  }
  return bVar2;
}

void FUN_0801f828(undefined4 *param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4)

{
  *param_1 = param_2;
  *(undefined2 *)((int)param_1 + 6) = param_4;
  *(undefined2 *)(param_1 + 2) = param_3;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined1 *)((int)param_1 + 5) = 0;
  return;
}

undefined4 FUN_0801f836(int *param_1)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = *(byte *)(param_1 + 1) + 1 & 0xff;
  if (*(ushort *)(param_1 + 2) <= uVar2) {
    uVar2 = 0;
  }
  if (uVar2 == *(byte *)((int)param_1 + 5)) {
    uVar1 = 2;
  }
  else {
    FUN_0801fd10(uVar2 * *(ushort *)((int)param_1 + 6) + *param_1);
    *(char *)(param_1 + 1) = (char)uVar2;
    uVar1 = 0;
  }
  return uVar1;
}

char FUN_0801f864(int param_1)

{
  byte bVar1;
  byte bVar2;
  char cVar3;

  bVar1 = *(byte *)(param_1 + 5);
  bVar2 = *(byte *)(param_1 + 4);
  if (bVar2 < bVar1) {
    cVar3 = ((char)*(undefined2 *)(param_1 + 8) + bVar2) - bVar1;
  }
  else if (bVar1 < bVar2) {
    cVar3 = bVar2 - bVar1;
  }
  else {
    cVar3 = '\0';
  }
  return cVar3;
}

undefined4 FUN_0801f884(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;

  if ((char)param_1[1] == *(char *)((int)param_1 + 5)) {
    uVar1 = 2;
  }
  else {
    uVar2 = (uint)(byte)(*(char *)((int)param_1 + 5) + 1);
    if (*(ushort *)(param_1 + 2) <= uVar2) {
      uVar2 = 0;
    }
    *(char *)((int)param_1 + 5) = (char)uVar2;
    FUN_0801fd26(uVar2 * *(ushort *)((int)param_1 + 6) + *param_1,0,
                 (uint)*(ushort *)((int)param_1 + 6),*param_1,param_4);
    uVar1 = 0;
  }
  return uVar1;
}

undefined4 FUN_0801f8b8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;

  if ((char)param_1[1] == *(char *)((int)param_1 + 5)) {
    uVar1 = 2;
  }
  else {
    uVar2 = (uint)(byte)(*(char *)((int)param_1 + 5) + 1);
    if (*(ushort *)(param_1 + 2) <= uVar2) {
      uVar2 = 0;
    }
    FUN_0801fd10(param_2,uVar2 * *(ushort *)((int)param_1 + 6) + *param_1,
                 (uint)*(ushort *)((int)param_1 + 6),param_1,param_4);
    uVar1 = 0;
  }
  return uVar1;
}

undefined4 FUN_0801f8ea(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;

  iVar7 = *param_1;
  uVar6 = (uint)*(byte *)((int)param_1 + 5);
  bVar1 = *(byte *)(param_1 + 1);
  uVar2 = *(ushort *)((int)param_1 + 6);
  uVar3 = *(ushort *)(param_1 + 2);
  do {
    if (uVar6 == bVar1) {
      return 0;
    }
    uVar5 = uVar6 + 1;
    uVar6 = uVar5 & 0xff;
    if (uVar3 <= uVar6) {
      uVar6 = 0;
    }
    iVar4 = FUN_0801fd36(uVar6 * uVar2 + iVar7,param_2,(uint)uVar2,uVar5,param_4);
  } while (iVar4 != 0);
  return 1;
}

undefined4 FUN_0801f93c(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == (int *)0x0) {
    return 1;
  }
  if (param_1[1] == *param_1) {
    uVar1 = 1;
  }
  else {
    FUN_0801fd10(param_1[3],param_2,param_1[2]);
    iVar2 = param_1[3];
    param_1[3] = iVar2 + param_1[2];
    if (iVar2 + param_1[2] == param_1[6]) {
      param_1[3] = param_1[5];
    }
    param_1[1] = param_1[1] + 1;
    uVar1 = 0;
  }
  return uVar1;
}

uint FUN_0801fa04(int param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;

  if (param_1 == 0) {
    return 0;
  }
  if (param_4 == 1) {
    param_3 = 0xffffffff;
  }
  else {
    param_3 = ~param_3;
  }
  uVar3 = 0;
  uVar5 = 0;
  do {
    if ((param_3 & 1) != 0) {
      uVar5 = uVar5 | 0x80000000U >> (uVar3 & 0xff);
    }
    param_3 = param_3 >> 1;
    uVar3 = uVar3 + 1;
  } while (uVar3 != 0x20);
  if (param_2 != 0) {
    pbVar6 = (byte *)(param_1 + -1);
    do {
      pbVar6 = pbVar6 + 1;
      uVar1 = (uint)*pbVar6;
      uVar4 = 7;
      uVar3 = 0;
      do {
        if ((uVar1 & 1) != 0) {
          uVar3 = uVar3 | 1 << (uVar4 & 0xff) & 0xffU;
        }
        uVar1 = uVar1 >> 1;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0xffffffff);
      uVar5 = uVar5 ^ uVar3 << 0x18;
      cVar2 = '\b';
      do {
        if ((int)uVar5 < 0) {
          uVar5 = uVar5 << 1 ^ 0x4c11db7;
        }
        else {
          uVar5 = uVar5 << 1;
        }
        cVar2 = cVar2 + -1;
      } while (cVar2 != '\0');
    } while ((byte *)(param_1 + param_2 + -1) != pbVar6);
  }
  uVar1 = 0;
  uVar3 = 0;
  do {
    if ((uVar5 & 1) != 0) {
      uVar3 = uVar3 | 0x80000000U >> (uVar1 & 0xff);
    }
    uVar5 = uVar5 >> 1;
    uVar1 = uVar1 + 1;
  } while (uVar1 != 0x20);
  return ~uVar3;
}

uint FUN_0801fab8(byte *param_1,int param_2)

{
  uint uVar1;
  byte *pbVar3;
  byte *pbVar2;

  if (param_2 == 0) {
    return 0;
  }
  uVar1 = 0;
  pbVar3 = param_1;
  do {
    pbVar2 = pbVar3 + 1;
    uVar1 = ((uint)*(ushort *)(&DAT_0804fc38 + ((uint)*pbVar3 ^ uVar1 >> 8) * 2) ^ uVar1 << 8) &
            0xffff;
    pbVar3 = pbVar2;
  } while (param_1 + param_2 != pbVar2);
  return uVar1;
}

void FUN_0801fb1c(void)

{
  FUN_0803bc68(0x35);
  return;
}

void FUN_0801fb26(void)

{
  FUN_0803bc68(0x29);
  return;
}

void FUN_0801fb30(void)

{
  int iVar1;

  FUN_0803f568(0);
  FUN_08020258(4,&LAB_08057844,
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/misc/gpioMonitor.c"
               ,0xf9,"ACC OFF");
  FUN_080188c0(8,1200000,&LAB_0801fbc0_1);
  iVar1 = FUN_08018914(0x18);
  if (iVar1 != 0) {
    FUN_080188f4(0x18);
  }
  iVar1 = FUN_08018914(0x1d);
  if (iVar1 != 0) {
    FUN_080188f4(0x1d);
  }
  DAT_200018f4 = 0;
  DAT_20007d10 = 1;
  DAT_20007b98 = 1;
  DAT_20006870 = 0;
  FUN_0802a85c(0);
  FUN_08030bf4(0);
  return;
}

void FUN_0801fbd4(void)

{
  FUN_0803f568(0,1);
  FUN_08020258(3,&LAB_08057844,
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/misc/gpioMonitor.c"
               ,0xcb,"ACC ON");
  DAT_20007efe = 1;
  DAT_20007d10 = '\0';
  FUN_080188f4(8);
  FUN_080188c0(0x18,15000,&LAB_0803fbe0_1);
  DAT_200018f4 = 1;
  FUN_08019054(0);
  DAT_20007b98 = 2;
  DAT_20006870 = 1;
  FUN_0802a85c(0);
  FUN_08030bbc(0);
  if (DAT_20007d0f == '\0' && DAT_20007d10 == '\0') {
    FUN_0803bb44(0x31,1);
  }
  FUN_080188c0(0x1d,8000,&LAB_0801fb0c_1);
  return;
}

bool FUN_0801fc78(void)

{
  int iVar1;

  iVar1 = FUN_0803be58();
  return iVar1 == 0;
}

void FUN_0801fc88(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined *puVar3;

  puVar3 = &UNK_0804fec4;
  puVar2 = (undefined1 *)0x200018f8;
  do {
    if (*(code **)(puVar3 + 4) != (code *)0x0) {
      iVar1 = (**(code **)(puVar3 + 4))();
      if (iVar1 == 1) {
        if (*(ushort *)(puVar2 + 2) < *(ushort *)(puVar3 + 2)) {
          *(ushort *)(puVar2 + 2) = *(ushort *)(puVar2 + 2) + 1;
        }
        else if ((puVar2[4] == '\0') || (puVar3[1] == '\x01')) {
          if (*(code **)(puVar3 + 8) != (code *)0x0) {
            (**(code **)(puVar3 + 8))();
          }
          puVar2[4] = 1;
        }
      }
      else if (*(short *)(puVar2 + 2) == 0) {
        if ((puVar2[4] == '\x01') || (puVar3[1] == '\x01')) {
          if (*(code **)(puVar3 + 0xc) != (code *)0x0) {
            (**(code **)(puVar3 + 0xc))();
          }
          puVar2[4] = 0;
        }
      }
      else {
        *(short *)(puVar2 + 2) = *(short *)(puVar2 + 2) + -1;
      }
    }
    puVar3 = puVar3 + 0x10;
    puVar2 = puVar2 + 6;
  } while (puVar2 != &DAT_2000191c);
  return;
}

void FUN_0801fd10(int param_1,undefined1 *param_2,int param_3)

{
  undefined1 *puVar2;
  undefined1 *puVar1;
  undefined1 *puVar3;

  if (param_3 != 0) {
    puVar3 = (undefined1 *)(param_1 + -1);
    puVar2 = param_2;
    do {
      puVar1 = puVar2 + 1;
      puVar3 = puVar3 + 1;
      *puVar3 = *puVar2;
      puVar2 = puVar1;
    } while (puVar1 != param_2 + param_3);
  }
  return;
}

void FUN_0801fd26(undefined1 *param_1,undefined1 param_2,int param_3)

{
  undefined1 *puVar2;
  undefined1 *puVar1;

  if (param_3 != 0) {
    puVar2 = param_1;
    do {
      puVar1 = puVar2 + 1;
      *puVar2 = param_2;
      puVar2 = puVar1;
    } while (param_1 + param_3 != puVar1);
  }
  return;
}

undefined4 FUN_0801fd36(int param_1,int param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;

  if (param_3 == 0) {
    return 0;
  }
  pcVar1 = (char *)(param_1 + -1);
  pcVar2 = (char *)(param_2 + -1);
  while( true ) {
    pcVar1 = pcVar1 + 1;
    pcVar2 = pcVar2 + 1;
    if (*pcVar1 < *pcVar2) {
      return 0xffffffff;
    }
    if (*pcVar2 < *pcVar1) break;
    if (pcVar1 == (char *)(param_1 + param_3 + -1)) {
      return 0;
    }
  }
  return 1;
}

void FUN_0801fd6c(int param_1,uint param_2)

{
  uint uVar1;

  if (param_1 != 0) {
    uVar1 = (param_2 & 0x7ff) >> 3;
    *(byte *)(param_1 + uVar1) = (byte)(1 << (param_2 & 7)) | *(byte *)(param_1 + uVar1);
  }
  return;
}

void FUN_0801fd86(int param_1,uint param_2)

{
  uint uVar1;

  if (param_1 != 0) {
    uVar1 = (param_2 & 0x7ff) >> 3;
    *(byte *)(param_1 + uVar1) = *(byte *)(param_1 + uVar1) & ~(byte)(1 << (param_2 & 7));
  }
  return;
}

uint FUN_0801fda0(int param_1,uint param_2)

{
  if (param_1 == 0) {
    return 0;
  }
  return (int)(uint)*(byte *)(param_1 + ((param_2 & 0x7ff) >> 3)) >> (param_2 & 7) & 1;
}

bool FUN_0801fdbc(uint param_1)

{
  if (((param_1 & 3) == 0) && ((int)param_1 % 100 != 0)) {
    return true;
  }
  return (int)param_1 % 400 == 0;
}

int FUN_0801fdfc(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int *piVar4;
  int *piVar3;
  int iVar5;
  int aiStack_5c [14];

  aiStack_5c[1] = 0x1f;
  aiStack_5c[2] = 0x1c;
  aiStack_5c[3] = 0x1f;
  aiStack_5c[4] = 0x1e;
  aiStack_5c[5] = 0x1f;
  aiStack_5c[6] = 0x1e;
  aiStack_5c[7] = 0x1f;
  aiStack_5c[8] = 0x1f;
  aiStack_5c[9] = 0x1e;
  aiStack_5c[10] = 0x1f;
  aiStack_5c[0xb] = 0x1e;
  aiStack_5c[0xc] = 0x1f;
  iVar1 = FUN_0801fdbc(param_1);
  if (iVar1 != 0) {
    aiStack_5c[2] = 0x1d;
  }
  if (param_1 < 0x7b3) {
    iVar1 = 0;
  }
  else {
    iVar5 = 0x7b2;
    iVar1 = 0;
    do {
      iVar2 = FUN_0801fdbc(iVar5);
      if (iVar2 == 0) {
        iVar1 = iVar1 + 0x1e13380;
      }
      else {
        iVar1 = iVar1 + 0x1e28500;
      }
      iVar5 = iVar5 + 1;
    } while (param_1 != iVar5);
  }
  if (1 < param_2) {
    piVar3 = aiStack_5c + 1;
    do {
      piVar4 = piVar3 + 1;
      iVar1 = *piVar3 * 0x15180 + iVar1;
      piVar3 = piVar4;
    } while (piVar4 != aiStack_5c + param_2);
  }
  return (param_3 + -1) * 0x15180 + param_4 * 0xe10 + param_6 + param_5 * 0x3c + iVar1;
}

undefined4 FUN_0801feac(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0801fdbc();
  uVar2 = 0x16d;
  if (iVar1 != 0) {
    uVar2 = 0x16e;
  }
  return uVar2;
}

undefined4 FUN_0801fec0(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (param_2 == 2) {
    iVar2 = FUN_0801fdbc();
    if (iVar2 == 0) {
      uVar1 = 0x1c;
    }
    else {
      uVar1 = 0x1d;
    }
    return uVar1;
  }
  if ((param_2 & 0xfffffffd) == 4) {
    return 0x1e;
  }
  if ((param_2 & 0xfffffffd) == 9) {
    uVar1 = 0x1e;
  }
  else {
    uVar1 = 0x1f;
  }
  return uVar1;
}

void FUN_0801feec(uint param_1,int *param_2,int *param_3,int *param_4,uint *param_5,uint *param_6,
                 uint *param_7)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  *param_2 = 0x7b2;
  while( true ) {
    iVar3 = *param_2;
    iVar1 = FUN_0801feac(iVar3);
    if (param_1 < (uint)(iVar1 * 0x15180)) break;
    param_1 = param_1 + iVar1 * -0x15180;
    *param_2 = iVar3 + 1;
  }
  *param_3 = 1;
  while( true ) {
    iVar3 = *param_3;
    iVar1 = FUN_0801fec0(*param_2,iVar3);
    if (param_1 < (uint)(iVar1 * 0x15180)) break;
    param_1 = param_1 + iVar1 * -0x15180;
    *param_3 = iVar3 + 1;
  }
  *param_4 = param_1 / 0x15180 + 1;
  *param_5 = (param_1 % 0x15180) / 0xe10;
  uVar2 = (param_1 % 0x15180) % 0xe10;
  *param_6 = uVar2 / 0x3c;
  *param_7 = uVar2 % 0x3c;
  return;
}

void FUN_0801ff90(int *param_1,int param_2,undefined2 param_3)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  if (param_2 != 0) {
    *param_1 = param_2;
    *(undefined2 *)(param_1 + 1) = 0;
    *(undefined2 *)((int)param_1 + 6) = 0;
    *(undefined2 *)(param_1 + 2) = param_3;
    FUN_0801fd26(param_2);
    *(undefined1 *)((int)param_1 + 10) = 1;
  }
  return;
}

uint FUN_0801ffb2(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return 0;
  }
  if (*(char *)(param_1 + 10) == '\x02') {
    return (uint)*(ushort *)(param_1 + 8);
  }
  iVar1 = (int)*(short *)(param_1 + 6);
  if (iVar1 < *(short *)(param_1 + 4)) {
    iVar1 = iVar1 + (uint)*(ushort *)(param_1 + 8);
  }
  return iVar1 - *(short *)(param_1 + 4) & 0xffff;
}

uint FUN_0801ffda(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return 0;
  }
  if (*(char *)(param_1 + 10) == '\x02') {
    return 0;
  }
  iVar1 = (int)*(short *)(param_1 + 4);
  if (iVar1 <= *(short *)(param_1 + 6)) {
    iVar1 = iVar1 + (uint)*(ushort *)(param_1 + 8);
  }
  return iVar1 - *(short *)(param_1 + 6) & 0xffff;
}

undefined4 FUN_08020002(int *param_1,int param_2,uint param_3)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;

  if (param_1 == (int *)0x0) {
    return 2;
  }
  if (param_2 == 0) {
    uVar3 = 2;
  }
  else if (*(char *)((int)param_1 + 10) == '\x01') {
    uVar1 = FUN_0801ffda();
    if (uVar1 < param_3) {
      uVar3 = 2;
    }
    else if (*(ushort *)(param_1 + 2) < param_3) {
      uVar3 = 2;
    }
    else {
      uVar1 = (uint)*(ushort *)((int)param_1 + 6);
      if (param_3 != 0) {
        puVar2 = (undefined1 *)(param_2 + -1);
        do {
          puVar2 = puVar2 + 1;
          *(undefined1 *)(*param_1 + uVar1) = *puVar2;
          uVar1 = uVar1 + 1 & 0xffff;
          if (*(ushort *)(param_1 + 2) <= uVar1) {
            uVar1 = 0;
          }
        } while (puVar2 != (undefined1 *)(param_2 + (param_3 - 1 & 0xffff)));
      }
      *(short *)((int)param_1 + 6) = (short)uVar1;
      if ((short)param_1[1] == (short)uVar1) {
        *(undefined1 *)((int)param_1 + 10) = 2;
        uVar3 = 0;
      }
      else {
        uVar3 = 0;
      }
    }
  }
  else {
    uVar3 = 2;
  }
  return uVar3;
}

undefined4 FUN_08020072(int *param_1,int param_2,uint param_3)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;

  if (param_1 == (int *)0x0) {
    return 2;
  }
  if (param_2 == 0) {
    uVar3 = 2;
  }
  else if (*(char *)((int)param_1 + 10) == '\0') {
    uVar3 = 2;
  }
  else {
    uVar1 = FUN_0801ffb2();
    if (uVar1 < param_3) {
      uVar3 = 2;
    }
    else if (param_3 == 0) {
      uVar3 = 2;
    }
    else {
      uVar1 = (uint)*(ushort *)(param_1 + 1);
      puVar2 = (undefined1 *)(param_2 + -1);
      do {
        puVar2 = puVar2 + 1;
        *puVar2 = *(undefined1 *)(*param_1 + uVar1);
        uVar1 = uVar1 + 1 & 0xffff;
        if (*(ushort *)(param_1 + 2) <= uVar1) {
          uVar1 = 0;
        }
      } while (puVar2 != (undefined1 *)(param_2 + (param_3 - 1 & 0xffff)));
      uVar3 = 0;
    }
  }
  return uVar3;
}

undefined4 FUN_080200c6(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  short sVar4;

  if (param_1 == 0) {
    return 2;
  }
  if (*(char *)(param_1 + 10) == '\0') {
    uVar2 = 2;
  }
  else {
    uVar1 = FUN_0801ffb2();
    if (uVar1 < param_2) {
      *(undefined2 *)(param_1 + 4) = *(undefined2 *)(param_1 + 6);
    }
    else {
      iVar3 = *(ushort *)(param_1 + 4) + param_2;
      if (iVar3 < (int)(uint)*(ushort *)(param_1 + 8)) {
        sVar4 = (short)iVar3;
      }
      else {
        sVar4 = (short)param_2 + (*(ushort *)(param_1 + 4) - *(ushort *)(param_1 + 8));
      }
      *(short *)(param_1 + 4) = sVar4;
    }
    *(undefined1 *)(param_1 + 10) = 1;
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_08020102(int *param_1,int param_2,uint param_3)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;

  if (param_1 == (int *)0x0) {
    return 2;
  }
  if (param_2 == 0) {
    uVar3 = 2;
  }
  else if (*(char *)((int)param_1 + 10) == '\0') {
    uVar3 = 2;
  }
  else {
    uVar1 = FUN_0801ffb2();
    if (uVar1 < param_3) {
      uVar3 = 2;
    }
    else if (param_3 == 0) {
      uVar3 = 2;
    }
    else {
      uVar1 = (uint)*(ushort *)(param_1 + 1);
      puVar2 = (undefined1 *)(param_2 + -1);
      do {
        puVar2 = puVar2 + 1;
        *puVar2 = *(undefined1 *)(*param_1 + uVar1);
        *(undefined1 *)(*param_1 + uVar1) = 0;
        uVar1 = uVar1 + 1 & 0xffff;
        if (*(ushort *)(param_1 + 2) <= uVar1) {
          uVar1 = 0;
        }
      } while (puVar2 != (undefined1 *)(param_2 + (param_3 - 1 & 0xffff)));
      *(short *)(param_1 + 1) = (short)uVar1;
      *(undefined1 *)((int)param_1 + 10) = 1;
      uVar3 = 0;
    }
  }
  return uVar3;
}

void FUN_08020162(uint param_1,int param_2)

{
  uint uVar1;

  uVar1 = (param_1 & 0x7ff) >> 3;
  *(byte *)(param_2 + uVar1) = (byte)(1 << (param_1 & 7)) | *(byte *)(param_2 + uVar1);
  return;
}

void FUN_08020178(uint param_1,int param_2)

{
  uint uVar1;

  uVar1 = (param_1 & 0x7ff) >> 3;
  *(byte *)(param_2 + uVar1) = *(byte *)(param_2 + uVar1) & ~(byte)(1 << (param_1 & 7));
  return;
}

char FUN_0802018e(uint param_1)

{
  bool bVar1;
  char cVar2;

  if (param_1 < 2) {
    return '\0';
  }
  cVar2 = '\0';
  do {
    cVar2 = cVar2 + '\x01';
    bVar1 = 3 < param_1;
    param_1 = param_1 >> 1;
  } while (bVar1);
  return cVar2;
}

short FUN_080201a8(int param_1,int param_2)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  char *pcVar4;
  char *pcVar5;

  if (param_1 == 0) {
    sVar3 = 0;
  }
  else {
    pcVar4 = (char *)(param_2 + -1);
    pcVar5 = (char *)(param_2 + (param_1 - 1U & 0xff));
    sVar3 = 0;
    do {
      pcVar4 = pcVar4 + 1;
      if (*pcVar4 != '\0') {
        sVar2 = FUN_0802018e();
        sVar3 = sVar3 + sVar2;
        if (pcVar5 != pcVar4) {
          return sVar3;
        }
        bVar1 = true;
        break;
      }
      sVar3 = sVar3 + 8;
      bVar1 = false;
    } while (pcVar5 != pcVar4);
    if (!bVar1) {
      sVar3 = 0;
    }
  }
  return sVar3;
}

uint FUN_080201e4(uint param_1,int param_2)

{
  return (int)(uint)*(byte *)(param_2 + ((param_1 & 0x7ff) >> 3)) >> (param_1 & 7) & 1;
}

void FUN_080201f8(void)

{
  FUN_08020510();
  FUN_0801fd26(0x20001930,0,0x801);
  DAT_20001925 = 1;
  DAT_20001924 = 1;
  return;
}

void FUN_0802021c(void)

{
  if (DAT_20001924 != '\0') {
    FUN_0802045c();
    if (DAT_20001920 == '\x01') {
      _DAT_2000191c = _DAT_2000191c + 1;
      if ((_DAT_2000191c & 3) == 0) {
        FUN_08020488();
      }
    }
    FUN_0802048c();
  }
  return;
}

void FUN_08020258(uint param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  uVar2 = FUN_0803e168();
  uVar4 = (uVar2 % 3600000) % 60000;
  iVar3 = FUN_0804ad1a(param_3,0x2f);
  if (iVar3 != 0) {
    param_3 = iVar3 + 1;
  }
  uVar1 = FUN_0804acc0(0x20001930,&DAT_0804ff24,*(undefined4 *)((param_1 % 7) * 4 + 0x20000190),
                       uVar2 / 3600000,(uVar2 % 3600000) / 60000,uVar4 / 1000,uVar4 % 1000,param_3,
                       param_4);
  iVar3 = FUN_0804af60(uVar1 + 0x20001930,param_5);
  uVar2 = (uint)uVar1 + iVar3 & 0xffff;
  *(undefined4 *)(uVar2 + 0x20001930) = 0x6d305b1b;
  *(undefined2 *)(uVar2 + 0x20001934) = 0xa0d;
  *(undefined1 *)(uVar2 + 0x20001936) = 0;
  if (param_1 == 6) {
    FUN_0803ac18(0x20001930,uVar2 + 6 & 0xffff);
  }
  else {
    FUN_08020550(5,0x20001930);
  }
  return;
}

void FUN_0802034c(uint param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                 undefined4 param_6)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;

  uVar2 = FUN_0803e168();
  uVar4 = (uVar2 % 3600000) % 60000;
  iVar3 = FUN_0804ad1a(param_5,0x2f);
  if (iVar3 != 0) {
    param_5 = iVar3 + 1;
  }
  uVar1 = FUN_0804acc0(0x20001930,&DAT_0804ff24,*(undefined4 *)((param_1 % 7) * 4 + 0x20000190),
                       uVar2 / 3600000,(uVar2 % 3600000) / 60000,uVar4 / 1000,uVar4 % 1000,param_5,
                       param_6);
  iVar3 = FUN_0804acc0(uVar1 + 0x20001930,&DAT_0804ff50,param_2);
  uVar2 = (uint)uVar1 + iVar3 & 0xffff;
  if (param_4 != 0) {
    puVar5 = (undefined1 *)(param_3 + -1);
    do {
      puVar5 = puVar5 + 1;
      FUN_0804acc0(uVar2 + 0x20001930,"%02X ",*puVar5);
      uVar2 = uVar2 + 3 & 0xffff;
    } while (puVar5 != (undefined1 *)(param_3 + (param_4 - 1U & 0xffff)));
  }
  *(undefined4 *)(uVar2 + 0x20001930) = 0x305b1b5d;
  *(undefined4 *)(uVar2 + 0x20001934) = 0xa0d6d;
  FUN_08020550(5,0x20001930,uVar2 + 7 & 0xffff,"35;40");
  return;
}

void FUN_0802045c(void)

{
  int iVar1;

  iVar1 = FUN_0801ffb2(0x2000448c);
  if (((iVar1 != 0) && (DAT_20004489 == '\0')) && (iVar1 = FUN_0803ac3c(0x2000448c), iVar1 == 0)) {
    DAT_20004489 = '\x01';
  }
  return;
}

void FUN_08020488(void)

{
  return;
}

void FUN_0802048c(void)

{
  int iVar1;

  DAT_20004488 = DAT_20004488 + '\x01';
  iVar1 = FUN_08028100();
  if (((iVar1 == 1) && (iVar1 = FUN_0801ffb2(0x200021c0), DAT_20004488 == -0x38)) && (iVar1 != 0)) {
    DAT_20004488 = '\0';
    FUN_0802a85c(0x1a);
  }
  return;
}

void FUN_08020510(void)

{
  undefined4 in_r3;

  FUN_0801ff90(0x2000448c,0x20004498,0x1000,in_r3,in_r3);
  FUN_0801ff90(0x20002134,0x20002140,0x80);
  FUN_0801ff90(0x200021c0,0x200021cc,0x21f4);
  return;
}

undefined4 FUN_08020550(uint param_1,int param_2,int param_3)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((param_1 & 1) == 0) {
LAB_0802055e:
    if ((param_1 & 2) != 0) {
      if (param_2 == 0) {
        uVar1 = 2;
      }
      else {
        if (param_3 != 0) {
LAB_08020598:
          uVar1 = FUN_08020002(0x20002134,param_2,param_3);
          goto joined_r0x08020588;
        }
        uVar1 = 2;
      }
    }
    if ((param_1 & 4) == 0) goto LAB_0802056a;
    if (param_2 == 0) {
      uVar1 = 2;
      goto LAB_0802056a;
    }
    if (param_3 == 0) {
      uVar1 = 2;
      goto LAB_0802056a;
    }
  }
  else {
    if (param_2 == 0) {
      uVar1 = 2;
      goto LAB_0802055e;
    }
    if (param_3 == 0) {
      uVar1 = 2;
      goto LAB_0802055e;
    }
    uVar1 = FUN_08020002(0x2000448c);
    if ((param_1 & 2) != 0) goto LAB_08020598;
joined_r0x08020588:
    if ((param_1 & 4) == 0) goto LAB_0802056a;
  }
  uVar1 = FUN_08020002(0x200021c0,param_2,param_3);
LAB_0802056a:
  if ((param_1 & 8) != 0) {
    uVar1 = 2;
  }
  return uVar1;
}

void FUN_08020630(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  ushort uVar5;
  uint uVar6;

  if (_DAT_200054a0 < _DAT_20005498) {
    uVar5 = 0;
    puVar4 = _DAT_200054a0;
    do {
      uVar2 = FUN_0801213a(*puVar4,puVar4[1]);
      iVar1 = _DAT_200054a8;
      if (*(byte *)puVar4[3] != uVar2) {
        uVar6 = (uint)uVar5;
        uVar3 = (uint)*(ushort *)(_DAT_200054a8 + uVar6 * 2);
        if (((uint)puVar4[2] <= uVar3) ||
           (uVar3 = uVar3 + 1, *(short *)(_DAT_200054a8 + uVar6 * 2) = (short)uVar3,
           (uint)puVar4[2] <= (uVar3 & 0xffff))) {
          *(undefined2 *)(iVar1 + uVar6 * 2) = 0;
          *(char *)puVar4[3] = (char)uVar2;
        }
      }
      puVar4 = puVar4 + 4;
      uVar5 = uVar5 + 1;
    } while (puVar4 < _DAT_20005498);
  }
  return;
}

void FUN_08020724(void)

{
  _DAT_200054bc = FUN_0803e174();
  return;
}

undefined1 FUN_0802074c(void)

{
  return DAT_200054b9;
}

void FUN_08020758(undefined4 param_1)

{
  DAT_200054d4 = (undefined1)param_1;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/fsms/fsms.c"
               ,0x365,"FSMS_readyOta=%d",param_1);
  return;
}

bool FUN_08020798(void)

{
  int iVar1;
  bool bVar2;

  iVar1 = FUN_08021504();
  if (iVar1 == 1) {
    iVar1 = FUN_0803bc68(0x18);
    bVar2 = iVar1 == 1;
  }
  else {
    bVar2 = true;
  }
  return bVar2;
}

undefined1 FUN_080207b8(void)

{
  return DAT_200054dc;
}

void FUN_0802093c(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined1 param_5
                 )

{
  byte *pbVar1;

  pbVar1 = _DAT_200054f0;
  if (_DAT_200054f0 < _DAT_200054e8) {
    do {
      if ((*pbVar1 == param_1) && (pbVar1[1] == param_4)) {
        (**(code **)(pbVar1 + 4))(param_2,param_5,param_3);
      }
      pbVar1 = pbVar1 + 8;
    } while (pbVar1 < _DAT_200054e8);
  }
  return;
}

void FUN_08020988(uint param_1)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;

  pbVar3 = &DAT_0805053c;
  iVar4 = 0;
  while (((uint)*pbVar3 != (uint)DAT_200054cc || (pbVar3[1] != param_1))) {
    iVar4 = iVar4 + 1;
    pbVar3 = pbVar3 + 3;
    if (iVar4 == 0x59) {
      return;
    }
  }
  bVar1 = (&DAT_0805053e)[iVar4 * 3];
  uVar5 = (uint)bVar1;
  FUN_08020258(4,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/fsms/fsms.c"
               ,0x61f,"Notify:%s->%s for %s",(&PTR_s_S_STANDBY_080506ec)[DAT_200054cc],
               (&PTR_s_S_STANDBY_080506ec)[uVar5],(&PTR_s_E_INIT_STANDBY_08050648)[param_1]);
  bVar2 = DAT_200054cc;
  FUN_0802093c(DAT_200054cc,uVar5,DAT_200054cc,1,param_1);
  DAT_200054cc = bVar1;
  FUN_0802093c(uVar5,uVar5,bVar2,0,param_1);
  DAT_200054cd = (undefined1)param_1;
  if (DAT_200054cc == 8) {
    DAT_200054ce = DAT_200054cd;
    return;
  }
  return;
}

undefined1 FUN_080210ec(void)

{
  return DAT_200054cc;
}

void FUN_0802110c(void)

{
  _DAT_200054d8 = FUN_0803e174();
  return;
}

undefined4 FUN_080212f8(void)

{
  return _DAT_2000561c;
}

void FUN_08021304(void)

{
  _DAT_20005624 = FUN_0803e174();
  return;
}

undefined1 FUN_08021314(uint *param_1)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;

  uVar1 = 0;
  if (DAT_20005620 != '\0') {
    uVar2 = *param_1;
    uVar3 = _DAT_200055b0;
    FUN_08020258(4,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x33e,"eTrip2=%d,fTrip2=%d",uVar2,_DAT_200055b0);
    if (_DAT_200055b0 < *param_1) {
      DAT_200056b3 = 1;
      _DAT_200055b0 = *param_1;
      _DAT_200055b4 = param_1[1];
      _DAT_200055b8 = param_1[2];
      _DAT_200055bc = param_1[3];
      _DAT_200055c0 = param_1[4];
      _DAT_200055c4 = param_1[5];
      _DAT_200055c8 = param_1[6];
      _DAT_200055cc = param_1[7];
      uVar1 = 1;
    }
    else if (*param_1 < _DAT_200055b0) {
      FUN_08020258(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                   ,0x34f,"trip2 less than before! Attention!",uVar2,uVar3);
      uVar1 = 0;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}

undefined1 FUN_080213dc(void)

{
  return DAT_20005620;
}

undefined4 FUN_080213e8(uint param_1)

{
  if (DAT_20005620 == '\0') {
    return 0;
  }
  if (DAT_20007aea == param_1) {
    return 1;
  }
  DAT_20007aea = (byte)param_1;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x42e,"Theme=%d",param_1);
  DAT_200056b4 = 1;
  return 1;
}

void FUN_080213fc(void)

{
  undefined4 in_r3;

  DAT_20007aea = (undefined1)in_r3;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x42e,"Theme=%d",in_r3);
  DAT_200056b4 = 1;
  return;
}

undefined4 FUN_08021440(uint param_1)

{
  if (DAT_20005620 == '\0') {
    return 0;
  }
  if ((DAT_20007af6 & 1) == param_1) {
    return 1;
  }
  DAT_20007af6 = DAT_20007af6 & 0xfe | (byte)param_1 & 1;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x492,"autoLamp=%d",param_1);
  DAT_200056b4 = 1;
  return 1;
}

void FUN_08021458(void)

{
  undefined4 in_r3;

  DAT_20007af6 = DAT_20007af6 & 0xfe | (byte)in_r3 & 1;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x492,"autoLamp=%d",in_r3);
  DAT_200056b4 = 1;
  return;
}

undefined4 FUN_080214a0(uint param_1)

{
  if (DAT_20005620 == '\0') {
    return 0;
  }
  if (-((int)((uint)DAT_20007af6 << 0x19) >> 0x1f) == param_1) {
    return 1;
  }
  DAT_20007af6 = DAT_20007af6 & 0xbf | (byte)((param_1 & 1) << 6);
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x4aa,"SeatSnsrSwtSet:%d",param_1 & 1);
  DAT_200056b4 = 1;
  return 1;
}

void FUN_080214b8(void)

{
  byte in_r3;

  DAT_20007af6 = DAT_20007af6 & 0xbf | (in_r3 & 1) << 6;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x4aa,"SeatSnsrSwtSet:%d",in_r3 & 1);
  DAT_200056b4 = 1;
  return;
}

uint FUN_08021504(void)

{
  return (DAT_20007af6 & 0x7f) >> 6;
}

bool FUN_08021514(void)

{
  int iVar1;

  DAT_200069dc = (undefined1)((DAT_20007af6 & 7) >> 1);
  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    FUN_0802a85c(0x2b);
  }
  else {
    FUN_08020258(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x4c4,"EEPS_SyncMTC fail:VHAL_NOT_SYNC");
  }
  return iVar1 == 1;
}

undefined4 FUN_08021568(uint param_1)

{
  if (DAT_20005620 == '\0') {
    return 0;
  }
  if ((DAT_20007af6 & 7) >> 1 == param_1) {
    return 0;
  }
  DAT_20007af6 = DAT_20007af6 & 0xf9 | (byte)((param_1 & 3) << 1);
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x4d1,"tcSet:%d",param_1 & 3);
  DAT_200056b4 = 1;
  FUN_08021514();
  return 1;
}

undefined4 FUN_08021580(void)

{
  byte in_r3;

  DAT_20007af6 = DAT_20007af6 & 0xf9 | (in_r3 & 3) << 1;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x4d1,"tcSet:%d",in_r3 & 3);
  DAT_200056b4 = 1;
  FUN_08021514();
  return 1;
}

uint FUN_080215d0(void)

{
  uint uVar1;

  uVar1 = (DAT_20007af6 & 7) >> 1;
  if (uVar1 == 3) {
    uVar1 = 0;
  }
  return uVar1;
}

bool FUN_080215e4(void)

{
  int iVar1;

  DAT_200069d1 = DAT_20007ae8;
  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    FUN_0802a85c(0x2a);
  }
  else {
    FUN_08020258(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x4f6,"EEPS_SyncMileageUnit fail:VHAL_NOT_SYNC");
  }
  return iVar1 == 1;
}

undefined4 FUN_08021634(uint param_1)

{
  undefined4 uVar1;

  if (DAT_20005620 == '\0') {
    return 0;
  }
  if (DAT_20007ae8 == param_1) {
    return 1;
  }
  DAT_20007ae8 = (byte)param_1;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x503,"OdoUnit:%d",param_1);
  DAT_200056b4 = 1;
  uVar1 = FUN_080215e4();
  return uVar1;
}

void FUN_08021648(void)

{
  undefined4 in_r3;

  DAT_20007ae8 = (undefined1)in_r3;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x503,"OdoUnit:%d",in_r3);
  DAT_200056b4 = 1;
  FUN_080215e4();
  return;
}

byte FUN_08021690(void)

{
  byte bVar1;

  bVar1 = DAT_20007ae8;
  if (1 < DAT_20007ae8) {
    bVar1 = 0;
  }
  return bVar1;
}

bool FUN_080216a0(void)

{
  int iVar1;

  DAT_200069d2 = DAT_20007ae9;
  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    FUN_0802a85c(0x2a);
  }
  else {
    FUN_08020258(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x527,"EEPS_SyncTemperatureUnit fail:VHAL_NOT_SYNC");
  }
  return iVar1 == 1;
}

undefined4 FUN_080216f0(uint param_1)

{
  undefined4 uVar1;

  if (DAT_20005620 == '\0') {
    return 0;
  }
  if (DAT_20007ae9 == param_1) {
    return 1;
  }
  DAT_20007ae9 = (byte)param_1;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x534,"TempUnit:%d",param_1);
  DAT_200056b4 = 1;
  uVar1 = FUN_080216a0();
  return uVar1;
}

void FUN_08021704(void)

{
  undefined4 in_r3;

  DAT_20007ae9 = (undefined1)in_r3;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x534,"TempUnit:%d",in_r3);
  DAT_200056b4 = 1;
  FUN_080216a0();
  return;
}

byte FUN_0802174c(void)

{
  byte bVar1;

  bVar1 = DAT_20007ae9;
  if (1 < DAT_20007ae9) {
    bVar1 = 0;
  }
  return bVar1;
}

bool FUN_0802175c(void)

{
  int iVar1;

  DAT_200069d4 = DAT_20007aec;
  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    FUN_0802a85c(0x2a);
  }
  else {
    FUN_08020258(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x555,"EEPS_SyncTimeFormat fail:VHAL_NOT_SYNC");
  }
  return iVar1 == 1;
}

undefined4 FUN_080217ac(uint param_1)

{
  undefined4 uVar1;

  if (DAT_20005620 == '\0') {
    return 0;
  }
  if (DAT_20007aec == param_1) {
    return 1;
  }
  DAT_20007aec = (byte)param_1;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x563,"TimeFormat:%d",param_1);
  DAT_200056b4 = 1;
  uVar1 = FUN_0802175c();
  return uVar1;
}

void FUN_080217c0(void)

{
  undefined4 in_r3;

  DAT_20007aec = (undefined1)in_r3;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x563,"TimeFormat:%d",in_r3);
  DAT_200056b4 = 1;
  FUN_0802175c();
  return;
}

bool FUN_08021808(void)

{
  return DAT_20007aec != '\0';
}

bool FUN_08021818(void)

{
  int iVar1;

  DAT_200069d7 = (undefined1)((DAT_20007af2 & 0xf) >> 2);
  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    FUN_0802a85c(0x2a);
  }
  else {
    FUN_08020258(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x586,"EEPS_SyncTimeFormat fail:VHAL_NOT_SYNC");
  }
  return iVar1 == 1;
}

undefined4 FUN_0802186c(uint param_1)

{
  undefined4 uVar1;

  if (DAT_20005620 == '\0') {
    return 0;
  }
  if ((DAT_20007af2 & 0xf) >> 2 == param_1) {
    return 1;
  }
  DAT_20007af2 = DAT_20007af2 & 0xf3 | (byte)((param_1 & 3) << 2);
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x594,"tireUnit:%d",param_1 & 3);
  DAT_200056b4 = 1;
  uVar1 = FUN_08021818();
  return uVar1;
}

void FUN_08021884(void)

{
  byte in_r3;

  DAT_20007af2 = DAT_20007af2 & 0xf3 | (in_r3 & 3) << 2;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x594,"tireUnit:%d",in_r3 & 3);
  DAT_200056b4 = 1;
  FUN_08021818();
  return;
}

uint FUN_080218d4(void)

{
  uint uVar1;

  uVar1 = (DAT_20007af2 & 0xf) >> 2;
  if (2 < uVar1) {
    uVar1 = 0;
  }
  return uVar1;
}

bool FUN_080218e8(void)

{
  int iVar1;

  DAT_200069d5 = DAT_20007aeb;
  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    FUN_0802a85c(0x2a);
  }
  else {
    FUN_08020258(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x5b6,"EEPS_SyncLanguage fail:VHAL_NOT_SYNC");
  }
  return iVar1 == 1;
}

undefined4 FUN_08021938(uint param_1)

{
  undefined4 uVar1;

  if (DAT_20005620 == '\0') {
    return 0;
  }
  if (DAT_20007aeb == param_1) {
    return 1;
  }
  DAT_20007aeb = (byte)param_1;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x5c3,"Language=%d",param_1);
  DAT_200056b4 = 1;
  uVar1 = FUN_080218e8();
  return uVar1;
}

void FUN_0802194c(void)

{
  undefined4 in_r3;

  DAT_20007aeb = (undefined1)in_r3;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x5c3,"Language=%d",in_r3);
  DAT_200056b4 = 1;
  FUN_080218e8();
  return;
}

byte FUN_08021994(void)

{
  byte bVar1;

  bVar1 = DAT_20007aeb;
  if (0xf < DAT_20007aeb) {
    bVar1 = 0;
  }
  return bVar1;
}

bool FUN_080219a4(void)

{
  int iVar1;

  DAT_200069e0 = DAT_20007af6 & 1;
  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    FUN_0802a85c(0x12);
    FUN_0802a85c(0x2b);
  }
  else {
    FUN_08020258(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x62d,"EEPS_SyncAutoHeadLight fail:VHAL_NOT_SYNC");
  }
  return iVar1 == 1;
}

undefined4 FUN_080219fc(uint param_1)

{
  undefined4 uVar1;

  if (DAT_20005620 == '\0') {
    return 0;
  }
  if ((DAT_20007af6 & 1) == param_1) {
    return 1;
  }
  DAT_20007af6 = DAT_20007af6 & 0xfe | (byte)(param_1 & 1);
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x63a,"autoLamp=%d",param_1 & 1);
  DAT_200056b4 = 1;
  uVar1 = FUN_080219a4();
  return uVar1;
}

void FUN_08021a14(void)

{
  byte in_r3;

  DAT_20007af6 = DAT_20007af6 & 0xfe | in_r3 & 1;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x63a,"autoLamp=%d",in_r3 & 1);
  DAT_200056b4 = 1;
  FUN_080219a4();
  return;
}

byte FUN_08021a64(void)

{
  return DAT_20007af6 & 1;
}

bool FUN_08021a74(void)

{
  return (_DAT_20005500 & 0xfff) >> 4 != 0x5a;
}

undefined4 FUN_08021a9c(int param_1,int param_2,undefined1 *param_3)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;

  if (param_2 == 1) {
    uVar3 = 5;
  }
  else {
    uVar3 = 3;
  }
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x725,"NfcFactoryEn=%d",param_2);
  uVar1 = 0;
  piVar2 = (int *)&DAT_20005504;
  do {
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x72a,"nfcId%d:%X",uVar1,*piVar2);
    if (*piVar2 == param_1) {
      *param_3 = 2 < (uVar1 & 0xff);
      return 1;
    }
    uVar1 = uVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (uVar1 != uVar3);
  *param_3 = 0;
  return 0;
}

undefined4 FUN_08021b70(int param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;

  puVar1 = (undefined1 *)0x20005533;
  puVar2 = (undefined1 *)(param_1 + -1);
  do {
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
    *puVar2 = *puVar1;
  } while (puVar2 != (undefined1 *)(param_1 + 5));
  return 1;
}

undefined4 FUN_08021bdc(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = _DAT_20005566;
  *param_1 = _DAT_20005562;
  param_1[1] = uVar1;
  *(undefined2 *)(param_1 + 2) = _DAT_2000556a;
  return 1;
}

undefined4 FUN_08021c68(uint param_1)

{
  if (DAT_20005620 == '\0') {
    return 0;
  }
  if (DAT_20007f2b == param_1) {
    return 1;
  }
  DAT_20007f2b = (byte)param_1;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x835,"AutCntDwnOffSet=%d",param_1);
  DAT_200056b8 = 1;
  return 1;
}

void FUN_08021c7e(void)

{
  undefined4 in_r3;

  DAT_20007f2b = (undefined1)in_r3;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x835,"AutCntDwnOffSet=%d",in_r3);
  DAT_200056b8 = 1;
  return;
}

undefined4 FUN_08021cd8(uint param_1)

{
  if (DAT_20005620 == '\0') {
    return 0;
  }
  if ((DAT_20007f28 & 1) == param_1) {
    return 1;
  }
  DAT_20007f28 = DAT_20007f28 & 0xfe | (byte)(param_1 & 1);
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x852,"BonusDispFctSet:%d",param_1 & 1);
  DAT_200056b8 = 1;
  return 1;
}

void FUN_08021cf2(void)

{
  byte in_r3;

  DAT_20007f28 = DAT_20007f28 & 0xfe | in_r3 & 1;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x852,"BonusDispFctSet:%d",in_r3 & 1);
  DAT_200056b8 = 1;
  return;
}

byte FUN_08021d44(void)

{
  return DAT_20007f28 & 1;
}

undefined4 FUN_08021d54(uint param_1)

{
  if (DAT_20005620 == '\0') {
    return 0;
  }
  if (-((int)((uint)DAT_20007f28 << 0x1e) >> 0x1f) == param_1) {
    return 1;
  }
  DAT_20007f28 = DAT_20007f28 & 0xfd | (byte)((param_1 & 1) << 1);
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x86a,"BSD_RCW_Sound:%d",param_1 & 1);
  DAT_200056b8 = 1;
  return 1;
}

void FUN_08021d6e(void)

{
  byte in_r3;

  DAT_20007f28 = DAT_20007f28 & 0xfd | (in_r3 & 1) << 1;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x86a,"BSD_RCW_Sound:%d",in_r3 & 1);
  DAT_200056b8 = 1;
  return;
}

undefined4 FUN_08021dd0(uint param_1)

{
  if (DAT_20005620 == '\0') {
    return 0;
  }
  if (-((int)((uint)DAT_20007f28 << 0x1d) >> 0x1f) == param_1) {
    return 1;
  }
  DAT_20007f28 = DAT_20007f28 & 0xfb | (byte)((param_1 & 1) << 2);
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x881,"StatOperSoundSet:%d",param_1 & 1);
  DAT_200056b8 = 1;
  return 1;
}

void FUN_08021dea(void)

{
  byte in_r3;

  DAT_20007f28 = DAT_20007f28 & 0xfb | (in_r3 & 1) << 2;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x881,"StatOperSoundSet:%d",in_r3 & 1);
  DAT_200056b8 = 1;
  return;
}

undefined4 FUN_08021e4c(uint param_1)

{
  if (DAT_20005620 == '\0') {
    return 0;
  }
  if (-((int)((uint)DAT_20007f28 << 0x1c) >> 0x1f) == param_1) {
    return 1;
  }
  DAT_20007f28 = DAT_20007f28 & 0xf7 | (byte)((param_1 & 1) << 3);
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x898,"DynOperSoundSet:%d",param_1 & 1);
  DAT_200056b8 = 1;
  return 1;
}

void FUN_08021e66(void)

{
  byte in_r3;

  DAT_20007f28 = DAT_20007f28 & 0xf7 | (in_r3 & 1) << 3;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x898,"DynOperSoundSet:%d",in_r3 & 1);
  DAT_200056b8 = 1;
  return;
}

bool FUN_08021ec8(void)

{
  int iVar1;

  DAT_2000699f = DAT_2000699f & 0x3f | (byte)(((DAT_20007f28 & 0x1f) >> 4) << 6);
  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    FUN_0802a85c(0x3c);
  }
  else {
    FUN_08020258(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x8b2,"EEPS_SyncALLSoundSwitchSetting fail:VHAL_NOT_SYNC");
  }
  return iVar1 == 1;
}

undefined4 FUN_08021f24(uint param_1)

{
  undefined4 uVar1;

  if (DAT_20005620 == '\0') {
    return 0;
  }
  if (-((int)((uint)DAT_20007f28 << 0x1b) >> 0x1f) == param_1) {
    return 1;
  }
  DAT_20007f28 = DAT_20007f28 & 0xef | (byte)((param_1 & 1) << 4);
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x8bf,"ALLSoundSwitchSetting:%d",param_1 & 1);
  DAT_200056b8 = 1;
  uVar1 = FUN_08021ec8();
  return uVar1;
}

void FUN_08021f3e(void)

{
  byte in_r3;

  DAT_20007f28 = DAT_20007f28 & 0xef | (in_r3 & 1) << 4;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x8bf,"ALLSoundSwitchSetting:%d",in_r3 & 1);
  DAT_200056b8 = 1;
  FUN_08021ec8();
  return;
}

uint FUN_08021f94(void)

{
  return (DAT_20007f28 & 0x1f) >> 4;
}

bool FUN_08021fa4(void)

{
  int iVar1;

  DAT_200069a0 = DAT_200069a0 & 0x3f | (byte)(((DAT_20007f2c & 0x3f) >> 4) << 6);
  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    FUN_0802a85c(0x3c);
  }
  else {
    FUN_08020258(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x8da,"EEPS_SyncCrsOvrdFctSet fail:VHAL_NOT_SYNC");
  }
  return iVar1 == 1;
}

undefined4 FUN_08022000(uint param_1)

{
  if (DAT_20005620 == '\0') {
    return 0;
  }
  if ((DAT_20007f2c & 0x3f) >> 4 == param_1) {
    return 0;
  }
  DAT_20007f2c = DAT_20007f2c & 0xcf | (byte)((param_1 & 3) << 4);
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x8e7,"CrsOvrdFctSet:%d",param_1 & 3);
  DAT_200056b8 = 1;
  FUN_08021fa4();
  return 1;
}

undefined4 FUN_0802201a(void)

{
  byte in_r3;

  DAT_20007f2c = DAT_20007f2c & 0xcf | (in_r3 & 3) << 4;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x8e7,"CrsOvrdFctSet:%d",in_r3 & 3);
  DAT_200056b8 = 1;
  FUN_08021fa4();
  return 1;
}

uint FUN_08022070(void)

{
  return (DAT_20007f2c & 0x3f) >> 4;
}

bool FUN_08022080(void)

{
  int iVar1;

  DAT_200069a3 = DAT_200069a3 & 0x3f | DAT_20007f2c & 0xc0;
  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    FUN_0802a85c(0x3c);
  }
  else {
    FUN_08020258(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x902,"EEPS_SyncEasyGoSet fail:VHAL_NOT_SYNC");
  }
  return iVar1 == 1;
}

undefined4 FUN_080220f4(void)

{
  byte in_r3;

  DAT_20007f2c = DAT_20007f2c & 0x3f | in_r3 << 6;
  FUN_08020258(4,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x910,"EasyGoSet=%d",in_r3 & 3);
  DAT_200056b8 = 1;
  FUN_08022080();
  return 1;
}

byte FUN_08022148(void)

{
  return DAT_20007f2c >> 6;
}

bool FUN_08022158(void)

{
  int iVar1;

  DAT_200069a0 = DAT_200069a0 & 0xf3 | (DAT_20007f2e & 1) << 2;
  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    FUN_0802a85c(0x3c);
  }
  else {
    FUN_08020258(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x92b,"EEPS_SyncSideStandSwtSet fail:VHAL_NOT_SYNC");
  }
  return iVar1 == 1;
}

undefined4 FUN_080221b4(uint param_1)

{
  if (DAT_20005620 == '\0') {
    return 0;
  }
  if ((DAT_20007f2e & 1) == param_1) {
    return 0;
  }
  DAT_20007f2e = DAT_20007f2e & 0xfe | (byte)(param_1 & 1);
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x939,"SideStandSwtSet=%d",param_1 & 1);
  DAT_200056b8 = 1;
  FUN_08022158();
  return 1;
}

undefined4 FUN_080221ce(void)

{
  byte in_r3;

  DAT_20007f2e = DAT_20007f2e & 0xfe | in_r3 & 1;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x939,"SideStandSwtSet=%d",in_r3 & 1);
  DAT_200056b8 = 1;
  FUN_08022158();
  return 1;
}

byte FUN_08022224(void)

{
  return DAT_20007f2e & 1;
}

undefined4 FUN_08022234(uint param_1)

{
  if (DAT_20005620 == '\0') {
    return 0;
  }
  if (-((int)((uint)DAT_20007f28 << 0x1a) >> 0x1f) == param_1) {
    return 1;
  }
  DAT_20007f28 = DAT_20007f28 & 0xdf | (byte)((param_1 & 1) << 5);
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x952,"UnlckLockSoundSet:%d",param_1 & 1);
  DAT_200056b8 = 1;
  return 1;
}

void FUN_0802224e(void)

{
  byte in_r3;

  DAT_20007f28 = DAT_20007f28 & 0xdf | (in_r3 & 1) << 5;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x952,"UnlckLockSoundSet:%d",in_r3 & 1);
  DAT_200056b8 = 1;
  return;
}

undefined4 FUN_080222b0(uint param_1)

{
  if (DAT_20005620 == '\0') {
    return 0;
  }
  if (-((int)((uint)DAT_20007f28 << 0x19) >> 0x1f) == param_1) {
    return 1;
  }
  DAT_20007f28 = DAT_20007f28 & 0xbf | (byte)((param_1 & 1) << 6);
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x969,"DrvgModSoundSet:%d",param_1 & 1);
  DAT_200056b8 = 1;
  return 1;
}

void FUN_080222ca(void)

{
  byte in_r3;

  DAT_20007f28 = DAT_20007f28 & 0xbf | (in_r3 & 1) << 6;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x969,"DrvgModSoundSet:%d",in_r3 & 1);
  DAT_200056b8 = 1;
  return;
}

undefined4 FUN_0802232c(uint param_1)

{
  if (DAT_20005620 == '\0') {
    return 0;
  }
  if (param_1 == DAT_20007f28 >> 7) {
    return 1;
  }
  DAT_20007f28 = DAT_20007f28 & 0x7f | (byte)((param_1 & 1) << 7);
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x980,"EmgyBrkFlashFctSet:%d",param_1 & 1);
  DAT_200056b8 = 1;
  return 1;
}

void FUN_08022344(void)

{
  byte in_r3;

  DAT_20007f28 = DAT_20007f28 & 0x7f | in_r3 << 7;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x980,"EmgyBrkFlashFctSet:%d",in_r3 & 1);
  DAT_200056b8 = 1;
  return;
}

byte FUN_08022394(void)

{
  return DAT_20007f28 >> 7;
}

undefined4 FUN_080223a4(uint param_1)

{
  if (DAT_20005620 == '\0') {
    return 0;
  }
  if ((DAT_20007f29 & 0xf) == param_1) {
    return 1;
  }
  DAT_20007f29 = DAT_20007f29 & 0xf0 | (byte)(param_1 & 0xf);
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x997,"StrtUpSoundSet:%d",param_1 & 0xf);
  DAT_200056b8 = 1;
  return 1;
}

void FUN_080223be(void)

{
  byte in_r3;

  DAT_20007f29 = DAT_20007f29 & 0xf0 | in_r3 & 0xf;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x997,"StrtUpSoundSet:%d",in_r3 & 0xf);
  DAT_200056b8 = 1;
  return;
}

undefined4 FUN_08022428(uint param_1)

{
  if (DAT_20005620 == '\0') {
    return 0;
  }
  if (param_1 == DAT_20007f29 >> 4) {
    return 1;
  }
  DAT_20007f29 = DAT_20007f29 & 0xf | (byte)((param_1 & 0xf) << 4);
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x9b4,"AlrmSoundSet:%d",param_1 & 0xf);
  DAT_200056b8 = 1;
  return 1;
}

void FUN_08022440(void)

{
  byte in_r3;

  DAT_20007f29 = DAT_20007f29 & 0xf | in_r3 << 4;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x9b4,"AlrmSoundSet:%d",in_r3 & 0xf);
  DAT_200056b8 = 1;
  return;
}

undefined4 FUN_080224a4(uint param_1)

{
  if (DAT_20005620 == '\0') {
    return 0;
  }
  if ((DAT_20007f2a & 0xf) == param_1) {
    return 1;
  }
  DAT_20007f2a = DAT_20007f2a & 0xf0 | (byte)(param_1 & 0xf);
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x9d1,"ShutDwnSoundSet:%d",param_1 & 0xf);
  DAT_200056b8 = 1;
  return 1;
}

void FUN_080224be(void)

{
  byte in_r3;

  DAT_20007f2a = DAT_20007f2a & 0xf0 | in_r3 & 0xf;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x9d1,"ShutDwnSoundSet:%d",in_r3 & 0xf);
  DAT_200056b8 = 1;
  return;
}

undefined4 FUN_08022528(uint param_1)

{
  if (DAT_20005620 == '\0') {
    return 0;
  }
  if ((DAT_20007f2a & 0x7f) >> 4 == param_1) {
    return 1;
  }
  DAT_20007f2a = DAT_20007f2a & 0x8f | (byte)((param_1 & 7) << 4);
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x9ee,"AntithftSoundSet:%d",param_1 & 7);
  DAT_200056b8 = 1;
  return 1;
}

void FUN_08022542(void)

{
  byte in_r3;

  DAT_20007f2a = DAT_20007f2a & 0x8f | (in_r3 & 7) << 4;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x9ee,"AntithftSoundSet:%d",in_r3 & 7);
  DAT_200056b8 = 1;
  return;
}

byte FUN_080225ac(void)

{
  return DAT_20007f2c & 3;
}

uint FUN_080225bc(void)

{
  return (DAT_20007f2c & 0xf) >> 2;
}

bool FUN_080225cc(void)

{
  int iVar1;

  DAT_2000699e = DAT_20007f2d;
  DAT_2000699d = DAT_2000699d & 0xfc | DAT_20007f2a >> 7;
  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    FUN_0802a85c(0x3c);
  }
  else {
    FUN_08020258(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0xa65,"EEPS_SyncFolwMeHomeTime fail:VHAL_NOT_SYNC");
  }
  return iVar1 == 1;
}

undefined4 FUN_08022630(uint param_1,uint param_2)

{
  undefined4 uVar1;

  if (DAT_20005620 == '\0') {
    return 0;
  }
  if ((DAT_20007f2d == param_1) && (param_2 == DAT_20007f2a >> 7)) {
    return 1;
  }
  DAT_20007f2d = (byte)param_1;
  DAT_20007f2a = DAT_20007f2a & 0x7f | (byte)((param_2 & 1) << 7);
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xa73,"FolwMeHomeTime:%d,%d",param_1,param_2 & 1);
  DAT_200056b8 = 1;
  uVar1 = FUN_080225cc();
  return uVar1;
}

byte FUN_080226ac(void)

{
  byte bVar1;

  bVar1 = DAT_20007f2d;
  if (0xb4 < DAT_20007f2d) {
    bVar1 = 10;
  }
  return bVar1;
}

byte FUN_080226c0(void)

{
  return DAT_20007f2a >> 7;
}

bool FUN_080226d0(void)

{
  int iVar1;

  DAT_2000699d = DAT_2000699d & 0xcf | (byte)(((DAT_20005500 & 0xf) >> 2) << 4);
  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    FUN_0802a85c(0x3c);
  }
  else {
    FUN_08020258(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0xa98,"EEPS_SyncPasswordStartSet fail:VHAL_NOT_SYNC");
  }
  return iVar1 == 1;
}

uint FUN_0802272c(void)

{
  uint uVar1;

  uVar1 = (DAT_20005500 & 0xf) >> 2;
  if (1 < uVar1) {
    uVar1 = 0;
  }
  return uVar1;
}

bool FUN_08022740(void)

{
  int iVar1;

  DAT_2000699d = DAT_2000699d & 0xf3 | (byte)(((DAT_20007f2e & 3) >> 1) << 2);
  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    FUN_0802a85c(0x3c);
  }
  else {
    FUN_08020258(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0xac1,"EEPS_SyncAutCntDwnOffSet fail:VHAL_NOT_SYNC");
  }
  return iVar1 == 1;
}

undefined4 FUN_0802279c(uint param_1)

{
  undefined4 uVar1;

  if (DAT_20005620 == '\0') {
    return 0;
  }
  if (-((int)((uint)DAT_20007f2e << 0x1e) >> 0x1f) == param_1) {
    return 1;
  }
  DAT_20007f2e = DAT_20007f2e & 0xfd | (byte)((param_1 & 1) << 1);
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xace,"AutCntDwnOff:%d",param_1 & 1);
  DAT_200056b8 = 1;
  uVar1 = FUN_08022740();
  return uVar1;
}

void FUN_080227b6(void)

{
  byte in_r3;

  DAT_20007f2e = DAT_20007f2e & 0xfd | (in_r3 & 1) << 1;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xace,"AutCntDwnOff:%d",in_r3 & 1);
  DAT_200056b8 = 1;
  FUN_08022740();
  return;
}

uint FUN_0802280c(void)

{
  return (DAT_20007f2e & 3) >> 1;
}

undefined1 FUN_0802281c(uint param_1)

{
  undefined1 uVar1;

  if (DAT_20005620 == '\x01') {
    if (-((int)((uint)DAT_20007f2e << 0x1c) >> 0x1f) == param_1) {
      uVar1 = 0;
    }
    else {
      DAT_20007f2e = DAT_20007f2e & 0xf7 | (byte)((param_1 & 1) << 3);
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                   ,0xae2,"HDCFctSet=%d",param_1 & 1);
      DAT_200056b8 = 1;
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

uint FUN_08022888(void)

{
  return (DAT_20007f2e & 0xf) >> 3;
}

bool FUN_08022898(void)

{
  int iVar1;

  DAT_2000699c = DAT_2000699c & 0xf0 | (byte)((DAT_20007f2e & 7) >> 2);
  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    FUN_0802a85c(0x3c);
  }
  else {
    FUN_08020258(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0xafd,"EEPS_SyncAutoPark fail:VHAL_NOT_SYNC");
  }
  return iVar1 == 1;
}

undefined1 FUN_080228f4(uint param_1)

{
  undefined1 uVar1;

  if (DAT_20005620 == '\x01') {
    if (-((int)((uint)DAT_20007f2e << 0x1d) >> 0x1f) == param_1) {
      uVar1 = 0;
    }
    else {
      DAT_20007f2e = DAT_20007f2e & 0xfb | (byte)((param_1 & 1) << 2);
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                   ,0xb06,"autoPark=%d",param_1 & 1);
      DAT_200056b8 = 1;
      FUN_08022898();
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

uint FUN_08022964(void)

{
  return (DAT_20007f2e & 7) >> 2;
}

bool FUN_08022974(void)

{
  int iVar1;

  DAT_20006992 = DAT_20006992 & 0xf0 | (byte)((DAT_20007f2e & 0x7f) >> 4);
  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    FUN_0802a85c(0x3b);
  }
  else {
    FUN_08020258(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0xb20,"EEPS_SyncEnergyRecoverySet fail:VHAL_NOT_SYNC");
  }
  return iVar1 == 1;
}

undefined1 FUN_080229d0(uint param_1)

{
  undefined1 uVar1;

  if (DAT_20005620 == '\x01') {
    if ((DAT_20007f2e & 0x7f) >> 4 == param_1) {
      uVar1 = 0;
    }
    else {
      DAT_20007f2e = DAT_20007f2e & 0x8f | (byte)((param_1 & 7) << 4);
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                   ,0xb29,"energyRecovery=%d",param_1 & 7);
      DAT_200056b8 = 1;
      FUN_08022974();
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

uint FUN_08022a40(void)

{
  return (DAT_20007f2e & 0x7f) >> 4;
}

void FUN_08022a6a(void)

{
  byte in_r3;

  DAT_20007f2f = DAT_20007f2f & 0xf0 | in_r3 & 0xf;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xb4e,"TOAutoSdSet:%d",in_r3 & 0xf);
  DAT_200056b8 = 1;
  return;
}

undefined4 FUN_08022abc(uint param_1,uint param_2)

{
  if (DAT_20005620 == '\0') {
    return 0;
  }
  if (((DAT_20007f2f & 0xf) == param_1) && ((DAT_20007f45 & 1) == param_2)) {
    return 1;
  }
  DAT_20007f2f = DAT_20007f2f & 0xf0 | (byte)(param_1 & 0xf);
  DAT_20007f45 = DAT_20007f45 & 0xfe | (byte)(param_2 & 1);
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xb63,"TOAutoSdSet:%d,en=%d",param_1 & 0xf,param_2 & 1);
  DAT_200056b8 = 1;
  return 1;
}

void FUN_08022b48(void)

{
  if (DAT_20005620 == '\0') {
    return;
  }
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xb3f,"TOAutoSdSet=%d,en=%d",DAT_20007f2f & 0xf,DAT_20007f45 & 1);
  if (0xc < (DAT_20007f2f & 0xf)) {
    FUN_08022abc(6,1);
  }
  return;
}

void FUN_08022b50(void)

{
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xb3f,"TOAutoSdSet=%d,en=%d",DAT_20007f2f & 0xf,DAT_20007f45 & 1);
  if (0xc < (DAT_20007f2f & 0xf)) {
    FUN_08022abc(6,1);
  }
  return;
}

undefined4 FUN_08022bac(uint param_1)

{
  if (DAT_20005620 == '\0') {
    return 0;
  }
  if ((DAT_20007f45 & 1) == param_1) {
    return 1;
  }
  DAT_20007f45 = DAT_20007f45 & 0xfe | (byte)(param_1 & 1);
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xb77,"autoShutDownEn=%d",param_1 & 1);
  DAT_200056b8 = 1;
  return 1;
}

void FUN_08022bc6(void)

{
  byte in_r3;

  DAT_20007f45 = DAT_20007f45 & 0xfe | in_r3 & 1;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xb77,"autoShutDownEn=%d",in_r3 & 1);
  DAT_200056b8 = 1;
  return;
}

undefined4 FUN_08022c40(uint param_1)

{
  if (DAT_20005620 == '\0') {
    return 0;
  }
  if ((DAT_20007f2f & 0x7f) >> 4 == param_1) {
    return 1;
  }
  DAT_20007f2f = DAT_20007f2f & 0x8f | (byte)((param_1 & 7) << 4);
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xb9a,"ShckSnvtySet:%d",param_1 & 7);
  DAT_200056b8 = 1;
  return 1;
}

void FUN_08022c5a(void)

{
  byte in_r3;

  DAT_20007f2f = DAT_20007f2f & 0x8f | (in_r3 & 7) << 4;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xb9a,"ShckSnvtySet:%d",in_r3 & 7);
  DAT_200056b8 = 1;
  return;
}

uint FUN_08022cac(void)

{
  uint uVar1;

  uVar1 = (DAT_20007f2f & 0x7f) >> 4;
  if (uVar1 == 7) {
    uVar1 = 3;
  }
  return uVar1;
}

undefined1 FUN_08022cdc(void)

{
  return DAT_20005518;
}

undefined1 FUN_08022ce8(void)

{
  return DAT_20005519;
}

undefined4 FUN_08022cf4(uint param_1)

{
  if (DAT_20005620 == '\0') {
    return 0;
  }
  if (DAT_20007f30 == param_1) {
    return 1;
  }
  DAT_20007f30 = (byte)param_1;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xc32,"SoundVolSet:%d",param_1);
  DAT_200056b8 = 1;
  return 1;
}

void FUN_08022d0a(void)

{
  undefined4 in_r3;

  DAT_20007f30 = (undefined1)in_r3;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xc32,"SoundVolSet:%d",in_r3);
  DAT_200056b8 = 1;
  return;
}

undefined4 FUN_08022d64(uint param_1)

{
  if (DAT_20005620 == '\0') {
    return 0;
  }
  if (param_1 == DAT_20007f2f >> 7) {
    return 1;
  }
  DAT_20007f2f = DAT_20007f2f & 0x7f | (byte)((param_1 & 1) << 7);
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xc4f,"passwordLock:%d",param_1 & 1);
  DAT_200056b8 = 1;
  return 1;
}

void FUN_08022d7c(void)

{
  byte in_r3;

  DAT_20007f2f = DAT_20007f2f & 0x7f | in_r3 << 7;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xc4f,"passwordLock:%d",in_r3 & 1);
  DAT_200056b8 = 1;
  return;
}

undefined4 FUN_08022ddc(uint param_1)

{
  if (DAT_20005620 == '\0') {
    return 0;
  }
  if ((DAT_20007f31 & 0xf) == param_1) {
    return 1;
  }
  DAT_20007f31 = DAT_20007f31 & 0xf0 | (byte)(param_1 & 0xf);
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xc66,"VehicleType:%d",param_1 & 0xf);
  DAT_200056b8 = 1;
  return 1;
}

void FUN_08022df6(void)

{
  byte in_r3;

  DAT_20007f31 = DAT_20007f31 & 0xf0 | in_r3 & 0xf;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xc66,"VehicleType:%d",in_r3 & 0xf);
  DAT_200056b8 = 1;
  return;
}

byte FUN_08022e48(void)

{
  byte bVar1;

  bVar1 = DAT_20007f31 & 0xf;
  if (bVar1 == 0xf) {
    bVar1 = 0;
  }
  return bVar1;
}

undefined4 FUN_08022e60(uint param_1)

{
  if (DAT_20005620 == '\0') {
    return 0;
  }
  if (_DAT_20007f32 == param_1) {
    return 1;
  }
  _DAT_20007f32 = (ushort)param_1;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xc83,"lightSensorHigh:%d",param_1);
  DAT_200056b8 = 1;
  return 1;
}

void FUN_08022e76(void)

{
  undefined4 in_r3;

  _DAT_20007f32 = (undefined2)in_r3;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xc83,"lightSensorHigh:%d",in_r3);
  DAT_200056b8 = 1;
  return;
}

uint FUN_08022ebc(uint param_1)

{
  if (DAT_20005620 != '\0') {
    param_1 = (uint)_DAT_20007f32;
  }
  return param_1;
}

undefined4 FUN_08022ed4(uint param_1)

{
  if (DAT_20005620 == '\0') {
    return 0;
  }
  if (_DAT_20007f34 == param_1) {
    return 1;
  }
  _DAT_20007f34 = (ushort)param_1;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xc9e,"lightSensorLow:%d",param_1);
  DAT_200056b8 = 1;
  return 1;
}

void FUN_08022eea(void)

{
  undefined4 in_r3;

  _DAT_20007f34 = (undefined2)in_r3;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xc9e,"lightSensorLow:%d",in_r3);
  DAT_200056b8 = 1;
  return;
}

uint FUN_08022f30(uint param_1)

{
  if (DAT_20005620 != '\0') {
    param_1 = (uint)_DAT_20007f34;
  }
  return param_1;
}

undefined4 FUN_08022f48(uint param_1)

{
  if (DAT_20005620 == '\0') {
    return 0;
  }
  if ((DAT_20007f36 & 7) == param_1) {
    return 1;
  }
  DAT_20007f36 = DAT_20007f36 & 0xf8 | (byte)(param_1 & 7);
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xcb9,"personEgg:%d",param_1 & 7);
  DAT_200056b8 = 1;
  return 1;
}

void FUN_08022f62(void)

{
  byte in_r3;

  DAT_20007f36 = DAT_20007f36 & 0xf8 | in_r3 & 7;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xcb9,"personEgg:%d",in_r3 & 7);
  DAT_200056b8 = 1;
  return;
}

undefined4 FUN_08022fcc(uint param_1)

{
  if (DAT_20005620 == '\0') {
    return 0;
  }
  if (param_1 == DAT_20007f36 >> 3) {
    return 1;
  }
  DAT_20007f36 = DAT_20007f36 & 7 | (byte)((param_1 & 0x1f) << 3);
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xcd6,"holidayEgg:%d",param_1 & 0x1f);
  DAT_200056b8 = 1;
  return 1;
}

void FUN_08022fe4(void)

{
  byte in_r3;

  DAT_20007f36 = DAT_20007f36 & 7 | in_r3 << 3;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xcd6,"holidayEgg:%d",in_r3 & 0x1f);
  DAT_200056b8 = 1;
  return;
}

byte FUN_08023034(void)

{
  byte bVar1;

  bVar1 = DAT_20007f36 >> 3;
  if (bVar1 == 0x1f) {
    bVar1 = 0;
  }
  return bVar1;
}

undefined4 FUN_08023048(uint param_1)

{
  if (DAT_20005620 == '\0') {
    return 0;
  }
  if (DAT_20007f3c == param_1) {
    return 1;
  }
  DAT_20007f3c = (byte)param_1;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xd0a,"postionEgg:%d",param_1);
  DAT_200056b8 = 1;
  return 1;
}

void FUN_0802305e(void)

{
  undefined4 in_r3;

  DAT_20007f3c = (undefined1)in_r3;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xd0a,"postionEgg:%d",in_r3);
  DAT_200056b8 = 1;
  return;
}

undefined4 FUN_080230b8(int param_1)

{
  if (DAT_20005620 == '\0') {
    return 0;
  }
  if (_DAT_20007f38 == param_1) {
    return 1;
  }
  _DAT_20007f38 = param_1;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xd27,"BonusUnixSet:%d",param_1);
  DAT_200056b8 = 1;
  return 1;
}

void FUN_080230ce(void)

{
  undefined4 in_r3;

  _DAT_20007f38 = in_r3;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xd27,"BonusUnixSet:%d",in_r3);
  DAT_200056b8 = 1;
  return;
}

int FUN_08023114(void)

{
  int iVar1;

  iVar1 = _DAT_20007f38;
  if (_DAT_20007f38 == -1) {
    iVar1 = 0;
  }
  return iVar1;
}

undefined4 FUN_08023128(void)

{
  return _DAT_20007f4c;
}

byte FUN_08023134(void)

{
  return DAT_20007f51 & 7;
}

undefined4 FUN_08023164(uint param_1)

{
  if (DAT_20005620 == '\0') {
    return 0;
  }
  if (DAT_20007f3d == param_1) {
    return 1;
  }
  DAT_20007f3d = (byte)param_1;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xda5,"WthrWarm:%d",param_1);
  DAT_200056b8 = 1;
  return 1;
}

void FUN_0802317a(void)

{
  undefined4 in_r3;

  DAT_20007f3d = (undefined1)in_r3;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xda5,"WthrWarm:%d",in_r3);
  DAT_200056b8 = 1;
  return;
}

char FUN_080231c0(void)

{
  char cVar1;

  cVar1 = DAT_20007f3d;
  if (DAT_20007f3d == -1) {
    cVar1 = '\0';
  }
  return cVar1;
}

undefined4 FUN_080231d4(uint param_1)

{
  if (DAT_20005620 == '\0') {
    return 0;
  }
  if (param_1 == DAT_20007f31 >> 6) {
    return 1;
  }
  DAT_20007f31 = DAT_20007f31 & 0x3f | (byte)((param_1 & 3) << 6);
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xdd9,"SpdLimStsSet:%d",param_1 & 3);
  DAT_200056b8 = 1;
  return 1;
}

void FUN_080231ec(void)

{
  byte in_r3;

  DAT_20007f31 = DAT_20007f31 & 0x3f | in_r3 << 6;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xdd9,"SpdLimStsSet:%d",in_r3 & 3);
  DAT_200056b8 = 1;
  return;
}

byte FUN_0802323c(void)

{
  return DAT_20007f31 >> 6;
}

undefined4 FUN_0802324c(uint param_1)

{
  if (DAT_20005620 == '\0') {
    return 0;
  }
  if ((DAT_20007f3e & 3) == param_1) {
    return 1;
  }
  DAT_20007f3e = DAT_20007f3e & 0xfc | (byte)(param_1 & 3);
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xdf6,"AcrtEnCalc:%d",param_1 & 3);
  DAT_200056b8 = 1;
  return 1;
}

void FUN_08023266(void)

{
  byte in_r3;

  DAT_20007f3e = DAT_20007f3e & 0xfc | in_r3 & 3;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xdf6,"AcrtEnCalc:%d",in_r3 & 3);
  DAT_200056b8 = 1;
  return;
}

bool FUN_080232b8(void)

{
  return (DAT_20007f3e & 3) == 1;
}

undefined4 FUN_080232d0(uint param_1)

{
  if (DAT_20005620 == '\0') {
    return 0;
  }
  if (param_1 == DAT_20007f3e >> 2) {
    return 1;
  }
  DAT_20007f3e = DAT_20007f3e & 3 | (byte)((param_1 & 0x3f) << 2);
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xe0d,"ChrgnPwrSet:%d",param_1 & 0x3f);
  DAT_200056b8 = 1;
  return 1;
}

void FUN_080232e8(void)

{
  byte in_r3;

  DAT_20007f3e = DAT_20007f3e & 3 | in_r3 << 2;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xe0d,"ChrgnPwrSet:%d",in_r3 & 0x3f);
  DAT_200056b8 = 1;
  return;
}

undefined4 FUN_08023358(uint param_1)

{
  if (DAT_20005620 == '\0') {
    return 0;
  }
  if (param_1 == DAT_20007f3f >> 2) {
    return 1;
  }
  DAT_20007f3f = DAT_20007f3f & 3 | (byte)((param_1 & 0x3f) << 2);
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xe25,"ShoPrsCustBtnSet2:%d",param_1 & 0x3f);
  DAT_200056b8 = 1;
  return 1;
}

void FUN_08023370(void)

{
  byte in_r3;

  DAT_20007f3f = DAT_20007f3f & 3 | in_r3 << 2;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xe25,"ShoPrsCustBtnSet2:%d",in_r3 & 0x3f);
  DAT_200056b8 = 1;
  return;
}

byte FUN_080233c0(void)

{
  byte bVar1;

  if ((DAT_20007f3f & 0xfc) == 0xfc) {
    bVar1 = 0;
  }
  else {
    bVar1 = DAT_20007f3f >> 2;
  }
  return bVar1;
}

undefined4 FUN_080233e0(uint param_1)

{
  if (DAT_20005620 == '\0') {
    return 0;
  }
  if ((DAT_20007f3f & 3) == param_1) {
    return 1;
  }
  DAT_20007f3f = DAT_20007f3f & 0xfc | (byte)(param_1 & 3);
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xe41,"ShoPrsCustBtnModeSet:%d",param_1 & 3);
  DAT_200056b8 = 1;
  return 1;
}

void FUN_080233fa(void)

{
  byte in_r3;

  DAT_20007f3f = DAT_20007f3f & 0xfc | in_r3 & 3;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xe41,"ShoPrsCustBtnModeSet:%d",in_r3 & 3);
  DAT_200056b8 = 1;
  return;
}

byte FUN_0802344c(void)

{
  byte bVar1;

  if ((DAT_20007f3f & 3) == 3) {
    bVar1 = 0;
  }
  else {
    bVar1 = DAT_20007f3f & 3;
  }
  return bVar1;
}

undefined4 FUN_0802346c(uint param_1)

{
  if (DAT_20005620 == '\0') {
    return 0;
  }
  if (param_1 == DAT_20007f40 >> 2) {
    return 1;
  }
  DAT_20007f40 = DAT_20007f40 & 3 | (byte)((param_1 & 0x3f) << 2);
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xe5d,"ShoPrsCustBtnSet1:%d",param_1 & 0x3f);
  DAT_200056b8 = 1;
  return 1;
}

void FUN_08023484(void)

{
  byte in_r3;

  DAT_20007f40 = DAT_20007f40 & 3 | in_r3 << 2;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xe5d,"ShoPrsCustBtnSet1:%d",in_r3 & 0x3f);
  DAT_200056b8 = 1;
  return;
}

byte FUN_080234d4(void)

{
  byte bVar1;

  if ((DAT_20007f40 & 0xfc) == 0xfc) {
    bVar1 = 0;
  }
  else {
    bVar1 = DAT_20007f40 >> 2;
  }
  return bVar1;
}

undefined4 FUN_080234f4(uint param_1)

{
  if (DAT_20005620 == '\0') {
    return 0;
  }
  if ((DAT_20007f41 & 0xf) == param_1) {
    return 1;
  }
  DAT_20007f41 = DAT_20007f41 & 0xf0 | (byte)(param_1 & 0xf);
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xe7a,"sayHelloSoundSet2:%d",param_1 & 0xf);
  DAT_200056b8 = 1;
  return 1;
}

void FUN_0802350e(void)

{
  byte in_r3;

  DAT_20007f41 = DAT_20007f41 & 0xf0 | in_r3 & 0xf;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xe7a,"sayHelloSoundSet2:%d",in_r3 & 0xf);
  DAT_200056b8 = 1;
  return;
}

byte FUN_08023560(void)

{
  byte bVar1;

  if ((DAT_20007f41 & 0xf) == 0xf) {
    bVar1 = 0;
  }
  else {
    bVar1 = DAT_20007f41 & 0xf;
  }
  return bVar1;
}

undefined4 FUN_08023580(uint param_1)

{
  if (DAT_20005620 == '\0') {
    return 0;
  }
  if (param_1 == DAT_20007f41 >> 4) {
    return 1;
  }
  DAT_20007f41 = DAT_20007f41 & 0xf | (byte)((param_1 & 0xf) << 4);
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xe97,"sayHelloSoundSet1:%d",param_1 & 0xf);
  DAT_200056b8 = 1;
  return 1;
}

void FUN_08023598(void)

{
  byte in_r3;

  DAT_20007f41 = DAT_20007f41 & 0xf | in_r3 << 4;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xe97,"sayHelloSoundSet1:%d",in_r3 & 0xf);
  DAT_200056b8 = 1;
  return;
}

byte FUN_080235e8(void)

{
  byte bVar1;

  if ((DAT_20007f41 & 0xf0) == 0xf0) {
    bVar1 = 0;
  }
  else {
    bVar1 = DAT_20007f41 >> 4;
  }
  return bVar1;
}

undefined4 FUN_08023608(uint param_1)

{
  if (DAT_20005620 == '\0') {
    return 0;
  }
  if (param_1 == DAT_20007f42 >> 4) {
    return 1;
  }
  DAT_20007f42 = DAT_20007f42 & 0xf | (byte)((param_1 & 0xf) << 4);
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xeca,"ABSConfig:%d",param_1 & 0xf);
  DAT_200056b8 = 1;
  return 1;
}

void FUN_08023620(void)

{
  byte in_r3;

  DAT_20007f42 = DAT_20007f42 & 0xf | in_r3 << 4;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xeca,"ABSConfig:%d",in_r3 & 0xf);
  DAT_200056b8 = 1;
  return;
}

byte FUN_08023670(void)

{
  byte bVar1;

  if ((DAT_20007f42 & 0xf0) == 0xf0) {
    bVar1 = 0;
  }
  else {
    bVar1 = DAT_20007f42 >> 4;
  }
  return bVar1;
}

undefined4 FUN_08023690(uint param_1)

{
  if (DAT_20005620 == '\0') {
    return 0;
  }
  if ((DAT_20007f43 & 0xf) == param_1) {
    return 1;
  }
  DAT_20007f43 = DAT_20007f43 & 0xf0 | (byte)(param_1 & 0xf);
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xefb,"VehTypConfig:%d",param_1 & 0xf);
  DAT_200056b8 = 1;
  return 1;
}

void FUN_080236aa(void)

{
  byte in_r3;

  DAT_20007f43 = DAT_20007f43 & 0xf0 | in_r3 & 0xf;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xefb,"VehTypConfig:%d",in_r3 & 0xf);
  DAT_200056b8 = 1;
  return;
}

byte FUN_080236fc(void)

{
  byte bVar1;

  if ((DAT_20007f43 & 0xf) == 0xf) {
    bVar1 = 0;
  }
  else {
    bVar1 = DAT_20007f43 & 0xf;
  }
  return bVar1;
}

undefined4 FUN_0802371c(uint param_1)

{
  if (DAT_20005620 == '\0') {
    return 0;
  }
  if (param_1 == DAT_20007f43 >> 4) {
    return 1;
  }
  DAT_20007f43 = DAT_20007f43 & 0xf | (byte)((param_1 & 0xf) << 4);
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xf12,"RegulationType:%d",param_1 & 0xf);
  DAT_200056b8 = 1;
  return 1;
}

void FUN_08023734(void)

{
  byte in_r3;

  DAT_20007f43 = DAT_20007f43 & 0xf | in_r3 << 4;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xf12,"RegulationType:%d",in_r3 & 0xf);
  DAT_200056b8 = 1;
  return;
}

byte FUN_08023784(void)

{
  byte bVar1;

  if ((DAT_20007f43 & 0xf0) == 0xf0) {
    bVar1 = 0;
  }
  else {
    bVar1 = DAT_20007f43 >> 4;
  }
  return bVar1;
}

undefined4 FUN_080237a4(uint param_1)

{
  if (DAT_20005620 == '\0') {
    return 0;
  }
  if (DAT_20007f44 == param_1) {
    return 1;
  }
  DAT_20007f44 = (byte)param_1;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xf29,"VehCod:%d",param_1);
  DAT_200056b8 = 1;
  return 1;
}

void FUN_080237ba(void)

{
  undefined4 in_r3;

  DAT_20007f44 = (undefined1)in_r3;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xf29,"VehCod:%d",in_r3);
  DAT_200056b8 = 1;
  return;
}

char FUN_08023800(void)

{
  char cVar1;

  cVar1 = '\0';
  if ((DAT_20005620 != '\0') && (cVar1 = DAT_20007f44, DAT_20007f44 == -1)) {
    cVar1 = '\0';
  }
  return cVar1;
}

undefined4 FUN_0802381c(uint param_1)

{
  if (DAT_20005620 == '\0') {
    return 0;
  }
  if ((DAT_20007f40 & 3) == param_1) {
    return 1;
  }
  DAT_20007f40 = DAT_20007f40 & 0xfc | (byte)(param_1 & 3);
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xf45,"NewVersionReq:%d",param_1 & 3);
  DAT_200056b8 = 1;
  return 1;
}

void FUN_08023836(void)

{
  byte in_r3;

  DAT_20007f40 = DAT_20007f40 & 0xfc | in_r3 & 3;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xf45,"NewVersionReq:%d",in_r3 & 3);
  DAT_200056b8 = 1;
  return;
}

byte FUN_08023888(void)

{
  byte bVar1;

  bVar1 = DAT_20007f40 & 3;
  if (bVar1 == 3) {
    bVar1 = 0;
  }
  return bVar1;
}

bool FUN_080238a0(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;

  iVar2 = FUN_0801fd36(param_1,&DAT_20007ab8,0x11);
  if (iVar2 == 0) {
    bVar1 = true;
  }
  else {
    _DAT_20007ab8 = *param_1;
    _DAT_20007abc = param_1[1];
    _DAT_20007ac0 = param_1[2];
    _DAT_20007ac4 = param_1[3];
    DAT_20007ac8 = *(undefined1 *)(param_1 + 4);
    FUN_0802034c(4,"g_VIN",&DAT_20007ab8,0x11,
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0xf5e);
    iVar2 = FUN_08031d4c(0xb,&DAT_20007ab8);
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}

bool FUN_08023900(int param_1)

{
  byte bVar1;
  char *pcVar2;
  char *pcVar3;

  pcVar3 = (char *)0x20007ab7;
  pcVar2 = (char *)(param_1 + -1);
  bVar1 = 0;
  do {
    pcVar3 = pcVar3 + 1;
    if (*pcVar3 == -1) {
      bVar1 = bVar1 + 1;
    }
    pcVar2 = pcVar2 + 1;
    *pcVar2 = *pcVar3;
  } while (pcVar3 != &DAT_20007ac8);
  return bVar1 < 0x11;
}

void FUN_0802392c(int param_1,uint *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = *param_2;
  uVar3 = param_2[1];
  if (param_1 != 0) {
    uVar1 = 0;
    do {
      uVar2 = uVar2 + (*(int *)(param_3 + (uVar1 & 3) * 4) + uVar1 ^
                      (uVar3 >> 5 ^ uVar3 << 4) + uVar3);
      uVar1 = uVar1 + 0x9e3779b9;
      uVar3 = uVar3 + (*(int *)(param_3 + ((uVar1 & 0x1fff) >> 0xb) * 4) + uVar1 ^
                      (uVar2 >> 5 ^ uVar2 * 0x10) + uVar2);
      *param_2 = uVar2;
      param_2[1] = uVar3;
    } while (param_1 * -0x61c88647 != uVar1);
  }
  return;
}

void FUN_080239ec(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;

  puVar2 = (undefined1 *)0x20005743;
  puVar1 = (undefined1 *)0x200056fb;
  do {
    puVar2 = puVar2 + 1;
    *puVar2 = 0;
    puVar1 = puVar1 + 1;
    *puVar1 = 0;
  } while (puVar2 != &DAT_2000574a);
  return;
}

void FUN_08023a0c(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_08020258(3,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x10f2,"bkp-%s:%d,%d",*(undefined4 *)(param_1 * 4 + 0x200001e8),param_2,param_3);
  *(char *)(param_1 + 0x200056f0) = (char)param_2;
  *(char *)(param_1 + 0x20005750) = (char)param_3;
  return;
}

undefined1 FUN_08023a58(undefined4 *param_1)

{
  undefined1 uVar1;
  int iVar2;

  uVar1 = 0;
  if (DAT_20005620 != '\0') {
    iVar2 = FUN_0801fd36(&DAT_20007f20,param_1,4);
    if (iVar2 == 0) {
      uVar1 = 1;
    }
    else {
      _DAT_20007f20 = *param_1;
      FUN_0802034c(4,"password:",&DAT_20007f20,4,
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                   ,0x7f1);
      if (DAT_200056d8 == '\x01') {
        DAT_200056b7 = 1;
      }
      FUN_08023a0c(6,3,1);
      uVar1 = 1;
    }
  }
  return uVar1;
}

void FUN_08023ad0(void)

{
  undefined4 in_r3;
  undefined1 *puVar1;

  puVar1 = (undefined1 *)(uint)DAT_200056e7;
  if (puVar1 == (undefined1 *)0x1) {
    puVar1 = &DAT_200056b0;
    DAT_200056ba = 1;
  }
  FUN_08023a0c(6,3,1,puVar1,in_r3);
  return;
}

undefined4 FUN_08023af8(int param_1)

{
  if (DAT_20005620 == '\0') {
    return 0;
  }
  if (_DAT_20007f4c == param_1) {
    return 1;
  }
  _DAT_20007f4c = param_1;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xd50,"SmtSrvExpUnix:%d",param_1);
  FUN_08023ad0();
  return 1;
}

undefined4 FUN_08023b0e(void)

{
  undefined4 in_r3;

  _DAT_20007f4c = in_r3;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xd50,"SmtSrvExpUnix:%d",in_r3);
  FUN_08023ad0();
  return 1;
}

undefined4 FUN_08023b50(uint param_1)

{
  if (DAT_20005620 == '\0') {
    return 0;
  }
  if ((DAT_20007f51 & 7) == param_1) {
    return 1;
  }
  DAT_20007f51 = DAT_20007f51 & 0xf8 | (byte)(param_1 & 7);
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xd63,"DispWallpaperSet:%d",param_1 & 7);
  FUN_08023ad0();
  return 1;
}

undefined4 FUN_08023b6a(void)

{
  byte in_r3;

  DAT_20007f51 = DAT_20007f51 & 0xf8 | in_r3 & 7;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xd63,"DispWallpaperSet:%d",in_r3 & 7);
  FUN_08023ad0();
  return 1;
}

undefined4 FUN_08023bb8(uint param_1)

{
  if (DAT_20005620 == '\0') {
    return 0;
  }
  if (DAT_20007f50 == param_1) {
    return 1;
  }
  DAT_20007f50 = (byte)param_1;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xd76,"DispWallpaperNrReq:%d",param_1);
  FUN_08023ad0();
  return 1;
}

undefined4 FUN_08023bce(void)

{
  undefined4 in_r3;

  DAT_20007f50 = (undefined1)in_r3;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xd76,"DispWallpaperNrReq:%d",in_r3);
  FUN_08023ad0();
  return 1;
}

undefined4 FUN_08023c10(uint param_1)

{
  if (DAT_20005620 == '\0') {
    return 0;
  }
  if (DAT_20007f52 == param_1) {
    return 1;
  }
  DAT_20007f52 = (byte)param_1;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xd8f,"AcrtEnCalcnCoeff:%d",param_1);
  FUN_08023ad0();
  return 1;
}

undefined4 FUN_08023c26(void)

{
  undefined4 in_r3;

  DAT_20007f52 = (undefined1)in_r3;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xd8f,"AcrtEnCalcnCoeff:%d",in_r3);
  FUN_08023ad0();
  return 1;
}

undefined1 FUN_08023c68(undefined4 *param_1)

{
  undefined1 uVar1;
  int iVar2;

  uVar1 = 0;
  if (DAT_20005620 != '\0') {
    iVar2 = FUN_0801fd36(param_1,&DAT_20007a90,0x10);
    if (iVar2 == 0) {
      uVar1 = 1;
    }
    else {
      _DAT_20007a90 = *param_1;
      _DAT_20007a94 = param_1[1];
      _DAT_20007a98 = param_1[2];
      _DAT_20007a9c = param_1[3];
      FUN_0802034c(4,&DAT_08050f5c,param_1,0x10,
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                   ,0xfac);
      if (DAT_200056e6 == '\x01') {
        DAT_200056b9 = 1;
      }
      FUN_08023a0c(6,3,1);
      uVar1 = 1;
    }
  }
  return uVar1;
}

bool FUN_08023cec(void)

{
  int iVar1;

  FUN_0803ca58();
  iVar1 = FUN_0803ca60();
  return iVar1 == 0;
}

bool FUN_08023cfe(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  FUN_0803ca58(param_2);
  iVar1 = FUN_0803ca60();
  if (iVar1 == 0) {
    iVar1 = FUN_0803caac(param_1,param_2,param_3);
  }
  return iVar1 == 0;
}

void FUN_08023d2c(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  uVar3 = _DAT_2000556c;
  uVar4 = _DAT_20007b74;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x1141,"fodo=%d,eodo=%d",_DAT_2000556c,_DAT_20007b74);
  if (DAT_20005620 != '\x01') {
    FUN_08020258(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x11e9,"copy data from backup-flash,eep read fail!",uVar3,uVar4);
    if (DAT_20005746 == '\x01') {
      _DAT_20007b74 = _DAT_2000556c;
      _DAT_20007b78 = _DAT_20005570;
      _DAT_20007b7c = _DAT_20005574;
      _DAT_20007b80 = _DAT_20005578;
      _DAT_20007b84 = _DAT_2000557c;
      _DAT_20007b88 = _DAT_20005580;
      _DAT_20007b8c = _DAT_20005584;
      _DAT_20007b90 = _DAT_20005588;
      _DAT_20007b94 = _DAT_2000558c;
    }
    if (DAT_20005747 == '\x01') {
      _DAT_20007b54 = _DAT_200055b0;
      _DAT_20007b58 = _DAT_200055b4;
      _DAT_20007b5c = _DAT_200055b8;
      _DAT_20007b60 = _DAT_200055bc;
      _DAT_20007b64 = _DAT_200055c0;
      _DAT_20007b68 = _DAT_200055c4;
      _DAT_20007b6c = _DAT_200055c8;
      _DAT_20007b70 = _DAT_200055cc;
    }
    if (DAT_20005749 == '\x01') {
      _DAT_20007f28 = _DAT_200055d0;
      _DAT_20007f2c = _DAT_200055d4;
      _DAT_20007f30 = _DAT_200055d8;
      _DAT_20007f34 = _DAT_200055dc;
      _DAT_20007f38 = _DAT_200055e0;
      _DAT_20007f3c = _DAT_200055e4;
      _DAT_20007f40 = _DAT_200055e8;
      _DAT_20007f44 = _DAT_200055ec;
      _DAT_20007ae8 = _DAT_200055f0;
      _DAT_20007aec = _DAT_200055f4;
      _DAT_20007af0 = _DAT_200055f8;
      _DAT_20007af4 = _DAT_200055fc;
    }
    if (DAT_2000574a == '\x01') {
      _DAT_20007a90 = _DAT_20005708;
      _DAT_20007a94 = _DAT_2000570c;
      _DAT_20007a98 = _DAT_20005710;
      _DAT_20007a9c = _DAT_20005714;
      _DAT_20007f20 = _DAT_20005718;
      _DAT_20007f24 = (short)_DAT_2000571c;
      _DAT_20007f4c = _DAT_20005720;
      _DAT_20007f50 = _DAT_20005724;
      _DAT_20007f54 = _DAT_20005728;
      _DAT_20007f58 = _DAT_2000572c;
      _DAT_20007f5c = _DAT_20005730;
      _DAT_20007f60 = _DAT_20005734;
      _DAT_20007f64 = _DAT_20005738;
      _DAT_20007f68 = _DAT_2000573c;
      return;
    }
    return;
  }
  if ((DAT_20005746 == '\x01') &&
     ((FUN_08020258(2,"NO_TAG",
                    "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                    ,0x114f,"EEP_F_ready_bkp:odo",uVar3,uVar4), DAT_200056c0 != '\x01' ||
      ((_DAT_2000556c != 0xffffffff && (_DAT_20007b74 < _DAT_2000556c)))))) {
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x1153,"tripTotal:copy flash data",uVar3,uVar4);
    _DAT_20007b74 = _DAT_2000556c;
    _DAT_20007b78 = _DAT_20005570;
    _DAT_20007b7c = _DAT_20005574;
    _DAT_20007b80 = _DAT_20005578;
    _DAT_20007b84 = _DAT_2000557c;
    _DAT_20007b88 = _DAT_20005580;
    _DAT_20007b8c = _DAT_20005584;
    _DAT_20007b90 = _DAT_20005588;
    _DAT_20007b94 = _DAT_2000558c;
  }
  iVar2 = FUN_08049492();
  if (iVar2 == 0x5a5a) {
    _DAT_20007b74 = FUN_0804951e();
    _DAT_20007b8c = FUN_0804959a();
    _DAT_20007b78 = FUN_080495ac();
  }
  else {
    FUN_08020258(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x1165,"ODO: BKP invalid",uVar3,uVar4);
  }
  if ((DAT_20005747 == '\x01') &&
     ((FUN_08020258(2,"NO_TAG",
                    "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                    ,0x116d,"EEP_F_ready_bkp:trip"), DAT_200056c3 != '\x01' ||
      ((_DAT_200055b0 != 0xffffffff && (_DAT_20007b54 < _DAT_200055b0)))))) {
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x117a,"trip2:copy flash data");
    _DAT_20007b54 = _DAT_200055b0;
    _DAT_20007b58 = _DAT_200055b4;
    _DAT_20007b5c = _DAT_200055b8;
    _DAT_20007b60 = _DAT_200055bc;
    _DAT_20007b64 = _DAT_200055c0;
    _DAT_20007b68 = _DAT_200055c4;
    _DAT_20007b6c = _DAT_200055c8;
    _DAT_20007b70 = _DAT_200055cc;
  }
  if (DAT_20005749 == '\x01') {
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x1188,"EEP_F_ready_bkp:tbox");
    if (DAT_200056c4 == '\x01') {
      iVar2 = FUN_0801fd36(&DAT_20007ae8,&DAT_200055f0,0x10);
      bVar1 = false;
      if (iVar2 != 0) {
        bVar1 = true;
      }
    }
    else {
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                   ,0x118c,"app:copy flash data");
      _DAT_20007ae8 = _DAT_200055f0;
      _DAT_20007aec = _DAT_200055f4;
      _DAT_20007af0 = _DAT_200055f8;
      _DAT_20007af4 = _DAT_200055fc;
      bVar1 = false;
    }
    if (DAT_200056d9 == '\x01') {
      iVar2 = FUN_0801fd36(&DAT_20007f28,&DAT_200055d0,0x20);
      if (iVar2 == 0) goto LAB_08023ee2;
    }
    else {
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                   ,0x1199,"tboxSetting:copy flash data");
      _DAT_20007f28 = _DAT_200055d0;
      _DAT_20007f2c = _DAT_200055d4;
      _DAT_20007f30 = _DAT_200055d8;
      _DAT_20007f34 = _DAT_200055dc;
      _DAT_20007f38 = _DAT_200055e0;
      _DAT_20007f3c = _DAT_200055e4;
      _DAT_20007f40 = _DAT_200055e8;
      _DAT_20007f44 = _DAT_200055ec;
LAB_08023ee2:
      if (!bVar1) goto LAB_08023d8e;
    }
    FUN_08023a0c(5,3,1);
  }
LAB_08023d8e:
  if (DAT_2000574a != '\x01') {
    return;
  }
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x11b2,"EEP_F_ready_bkp:other");
  if (DAT_200056d8 == '\x01') {
    iVar2 = FUN_0801fd36(&DAT_20007f20,&DAT_20005718,4);
    bVar1 = false;
    if (iVar2 != 0) {
      bVar1 = true;
    }
  }
  else {
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x11b7,"password:copy flash data");
    _DAT_20007f20 = _DAT_20005718;
    _DAT_20007f24 = (undefined2)_DAT_2000571c;
    bVar1 = false;
  }
  if (DAT_200056e6 == '\x01') {
    iVar2 = FUN_0801fd36(&DAT_20007a90,&DAT_20005708,0x10);
    if (iVar2 != 0) {
      bVar1 = true;
    }
  }
  else {
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x11c5,"SK:copy flash data");
    _DAT_20007a90 = _DAT_20005708;
    _DAT_20007a94 = _DAT_2000570c;
    _DAT_20007a98 = _DAT_20005710;
    _DAT_20007a9c = _DAT_20005714;
    FUN_0802034c(4,&DAT_080510a8,&DAT_20007a90,0x10,
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x11c7);
  }
  if (DAT_200056e7 == '\x01') {
    iVar2 = FUN_0801fd36(&DAT_20007f4c,&DAT_20005720,0x20);
    if (iVar2 != 0) goto LAB_08023f48;
  }
  else {
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x11d4,"service:copy flash data");
    _DAT_20007f4c = _DAT_20005720;
    _DAT_20007f50 = _DAT_20005724;
    _DAT_20007f54 = _DAT_20005728;
    _DAT_20007f58 = _DAT_2000572c;
    _DAT_20007f5c = _DAT_20005730;
    _DAT_20007f60 = _DAT_20005734;
    _DAT_20007f64 = _DAT_20005738;
    _DAT_20007f68 = _DAT_2000573c;
  }
  if (!bVar1) {
    return;
  }
LAB_08023f48:
  FUN_08023a0c(6,3,1);
  return;
}

void FUN_0802415c(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_44 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;

  iVar4 = 0;
  do {
    iVar7 = iVar4 * 0x800;
    local_44[0] = *(int *)(iVar7 + 0x807c000);
    local_44[1] = *(undefined4 *)(iVar7 + 0x807c004);
    local_44[2] = *(undefined4 *)(iVar7 + 0x807c008);
    local_44[3] = *(undefined4 *)(iVar7 + 0x807c00c);
    local_34 = *(undefined4 *)(iVar7 + 0x807c010);
    uStack_30 = *(undefined4 *)(iVar7 + 0x807c014);
    local_2c = *(undefined4 *)(iVar7 + 0x807c018);
    sVar1 = FUN_0801fab8(local_44,0x1a);
    if (((short)local_2c == -0x5a5b) && (local_2c._2_2_ == sVar1)) {
      iVar7 = 0;
      piVar5 = local_44;
      piVar6 = (int *)&DAT_20005510;
      do {
        iVar3 = *piVar6;
        iVar2 = *piVar5;
        iVar8 = iVar4;
        iVar9 = iVar7;
        FUN_08020258(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                     ,0x1219,"nfcsys%d id[%d]:%X:%X",iVar4,iVar7,iVar3,iVar2);
        if ((*piVar5 == -1) || (*piVar5 == *piVar6)) {
          FUN_08020258(2,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x1223,"nfc sys id equal",iVar8,iVar9,iVar3,iVar2);
        }
        else {
          FUN_08020258(1,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x121d,"nfc sys id not equal",iVar8,iVar9,iVar3,iVar2);
          *piVar6 = *piVar5;
          DAT_20005744 = 1;
        }
        iVar7 = iVar7 + 1;
        piVar5 = piVar5 + 1;
        piVar6 = piVar6 + 1;
      } while (iVar7 != 2);
      return;
    }
    if ((_DAT_20005514 & _DAT_20005510) != 0xffffffff) {
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                   ,0x122e,"nfc%d sys need to backup",iVar4);
      FUN_08023a0c(0,3,1);
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 2);
  return;
}

void FUN_0802428c(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_44 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;

  iVar4 = 0;
  do {
    iVar7 = iVar4 * 0x800;
    local_44[0] = *(int *)(iVar7 + 0x807b000);
    local_44[1] = *(undefined4 *)(iVar7 + 0x807b004);
    local_44[2] = *(undefined4 *)(iVar7 + 0x807b008);
    local_44[3] = *(undefined4 *)(iVar7 + 0x807b00c);
    local_34 = *(undefined4 *)(iVar7 + 0x807b010);
    uStack_30 = *(undefined4 *)(iVar7 + 0x807b014);
    local_2c = *(undefined4 *)(iVar7 + 0x807b018);
    sVar1 = FUN_0801fab8(local_44,0x1a);
    if (((short)local_2c == -0x5a5b) && (local_2c._2_2_ == sVar1)) {
      iVar7 = 0;
      piVar5 = local_44;
      piVar6 = (int *)&DAT_20005504;
      do {
        iVar3 = *piVar6;
        iVar2 = *piVar5;
        iVar8 = iVar4;
        iVar9 = iVar7;
        FUN_08020258(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                     ,0x124c,"nfcuser%d id[%d]:%X:%X",iVar4,iVar7,iVar3,iVar2);
        if ((*piVar5 == -1) || (*piVar5 == *piVar6)) {
          FUN_08020258(2,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x1256,"nfc user id equal",iVar8,iVar9,iVar3,iVar2);
        }
        else {
          FUN_08020258(1,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x1250,"nfc user id not equal",iVar8,iVar9,iVar3,iVar2);
          *piVar6 = *piVar5;
          DAT_20005745 = 1;
        }
        iVar7 = iVar7 + 1;
        piVar5 = piVar5 + 1;
        piVar6 = piVar6 + 1;
      } while (iVar7 != 3);
      return;
    }
    if ((_DAT_20005504 & _DAT_20005508 & _DAT_2000550c) != 0xffffffff) {
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                   ,0x1261,"nfc%d user need to backup",iVar4);
      FUN_08023a0c(1,3);
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 2);
  return;
}

void FUN_080243c0(void)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  uint local_24;

  iVar3 = 0;
  bVar1 = false;
  do {
    iVar4 = iVar3 * 0x800;
    local_48 = *(uint *)(iVar4 + 0x807a000);
    uStack_44 = *(undefined4 *)(iVar4 + 0x807a004);
    uStack_40 = *(undefined4 *)(iVar4 + 0x807a008);
    uStack_3c = *(undefined4 *)(iVar4 + 0x807a00c);
    local_38 = *(undefined4 *)(iVar4 + 0x807a010);
    uStack_34 = *(undefined4 *)(iVar4 + 0x807a014);
    uStack_30 = *(undefined4 *)(iVar4 + 0x807a018);
    uStack_2c = *(undefined4 *)(iVar4 + 0x807a01c);
    local_28 = *(undefined4 *)(iVar4 + 0x807a020);
    local_24 = *(uint *)(iVar4 + 0x807a024);
    uVar2 = FUN_0801fab8(&local_48,0x26);
    uVar5 = local_48;
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x127c,"flash%d:odo=%d",iVar3,local_48);
    if (((short)local_24 == -0x5a5b) && (local_24 >> 0x10 == (uVar2 & 0xffff))) {
      if (bVar1) {
        if ((local_48 != 0xffffffff) && (_DAT_2000556c < local_48)) {
          _DAT_2000556c = local_48;
          _DAT_20005570 = uStack_44;
          _DAT_20005574 = uStack_40;
          _DAT_20005578 = uStack_3c;
          _DAT_2000557c = local_38;
          _DAT_20005580 = uStack_34;
          _DAT_20005584 = uStack_30;
          _DAT_20005588 = uStack_2c;
          _DAT_2000558c = local_28;
          DAT_200056fe = (char)iVar3;
        }
      }
      else if (local_48 - 1 < 0xfffffffd || local_48 == 0xfffffffe) {
        _DAT_2000556c = local_48;
        _DAT_20005570 = uStack_44;
        _DAT_20005574 = uStack_40;
        _DAT_20005578 = uStack_3c;
        _DAT_2000557c = local_38;
        _DAT_20005580 = uStack_34;
        _DAT_20005584 = uStack_30;
        _DAT_20005588 = uStack_2c;
        _DAT_2000558c = local_28;
        bVar1 = true;
        DAT_200056fe = (char)iVar3;
      }
      DAT_20005746 = 1;
    }
    else {
      FUN_08020258(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                   ,0x129e,"Flash%d odo:backup data is unready",iVar3,uVar5);
      FUN_08023a0c(2,3,1);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 2);
  return;
}

void FUN_080244e8(void)

{
  short sVar1;
  int iVar2;
  undefined1 auStack_5c [32];
  int local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  short local_1c;
  short local_1a;

  iVar2 = 0;
  while( true ) {
    FUN_0801fd10(auStack_5c,iVar2 * 0x800 + 0x8079000,0x44);
    sVar1 = FUN_0801fab8(auStack_5c,0x42);
    if ((local_1c == -0x5a5b) && (local_1a == sVar1)) break;
    FUN_08020258(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x12d6,"Flash%d trip:backup data is unready",iVar2);
    FUN_08023a0c(3,3,1);
    iVar2 = iVar2 + 1;
    if (iVar2 == 2) {
      return;
    }
  }
  if (local_3c - 1U < 0xfffffffd || local_3c == -2) {
    _DAT_200055b0 = local_3c;
    _DAT_200055b4 = uStack_38;
    _DAT_200055b8 = uStack_34;
    _DAT_200055bc = uStack_30;
    _DAT_200055c0 = local_2c;
    _DAT_200055c4 = uStack_28;
    _DAT_200055c8 = uStack_24;
    _DAT_200055cc = uStack_20;
    DAT_200056ff = (undefined1)iVar2;
  }
  DAT_20005747 = 1;
  return;
}

void FUN_08024594(void)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_88 [4];
  int aiStack_84 [26];
  short local_1c;
  short local_1a;

  iVar4 = 0;
  while( true ) {
    FUN_0801fd10(auStack_88,iVar4 * 0x800 + 0x8078000,0x70);
    sVar1 = FUN_0801fab8(auStack_88,0x6e);
    if ((local_1c == -0x5a5b) && (local_1a == sVar1)) break;
    FUN_08020258(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x1309,"Flash%d cfg:backup data is unready",iVar4);
    FUN_08023a0c(4,3,1);
    iVar4 = iVar4 + 1;
    if (iVar4 == 2) {
      return;
    }
  }
  iVar3 = 0;
  piVar2 = (int *)&DAT_20005504;
  while ((*piVar2 == -1 || (aiStack_84[iVar3] != -1))) {
    iVar3 = iVar3 + 1;
    piVar2 = piVar2 + 1;
    if (iVar3 == 5) {
      FUN_0801fd10(&DAT_20005500,auStack_88,0x6c);
      DAT_20005748 = 1;
      return;
    }
  }
  FUN_08020258(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x1302,"Flash%d cfg:backup data is unready",iVar4);
  FUN_08023a0c(4,3,1);
  return;
}

void FUN_08024670(void)

{
  int iVar1;
  undefined4 *puVar2;

  FUN_080239ec();
  FUN_0801fd10(&DAT_20005500,0x807f800,0x6c);
  iVar1 = 0;
  puVar2 = (undefined4 *)&DAT_20005504;
  do {
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0xeb,"id[%d]=%X",iVar1,*puVar2);
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 1;
  } while (iVar1 != 5);
  FUN_08024594();
  FUN_0804685c((_DAT_20005500 & 0xfffff) >> 0xc == 0xa5);
  FUN_0802415c();
  FUN_0802428c();
  return;
}

void FUN_080246e8(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;

  iVar2 = 0;
  while( true ) {
    iVar3 = iVar2 * 0x800;
    local_4c = *(undefined4 *)(iVar3 + 0x8077000);
    uStack_48 = *(undefined4 *)(iVar3 + 0x8077004);
    uStack_44 = *(undefined4 *)(iVar3 + 0x8077008);
    uStack_40 = *(undefined4 *)(iVar3 + 0x807700c);
    local_3c = *(undefined4 *)(iVar3 + 0x8077010);
    uStack_38 = *(undefined4 *)(iVar3 + 0x8077014);
    uStack_34 = *(undefined4 *)(iVar3 + 0x8077018);
    uStack_30 = *(undefined4 *)(iVar3 + 0x807701c);
    local_2c = *(undefined4 *)(iVar3 + 0x8077020);
    uStack_28 = *(undefined4 *)(iVar3 + 0x8077024);
    uStack_24 = *(undefined4 *)(iVar3 + 0x8077028);
    uStack_20 = *(undefined4 *)(iVar3 + 0x807702c);
    local_1c = *(undefined4 *)(iVar3 + 0x8077030);
    sVar1 = FUN_0801fab8(&local_4c,0x32);
    if (((short)local_1c == -0x5a5b) && (local_1c._2_2_ == sVar1)) break;
    FUN_08020258(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x132c,"Flash%d TBOX:backup data is unready",iVar2);
    FUN_08023a0c(5,3,1);
    iVar2 = iVar2 + 1;
    if (iVar2 == 2) {
      return;
    }
  }
  _DAT_200055d0 = local_4c;
  _DAT_200055d4 = uStack_48;
  _DAT_200055d8 = uStack_44;
  _DAT_200055dc = uStack_40;
  _DAT_200055e0 = local_3c;
  _DAT_200055e4 = uStack_38;
  _DAT_200055e8 = uStack_34;
  _DAT_200055ec = uStack_30;
  _DAT_200055f0 = local_2c;
  _DAT_200055f4 = uStack_28;
  _DAT_200055f8 = uStack_24;
  _DAT_200055fc = uStack_20;
  DAT_20005749 = 1;
  return;
}

void FUN_080247ac(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;

  iVar2 = 0;
  while( true ) {
    iVar3 = iVar2 * 0x800;
    local_54 = *(undefined4 *)(iVar3 + 0x8076000);
    uStack_50 = *(undefined4 *)(iVar3 + 0x8076004);
    uStack_4c = *(undefined4 *)(iVar3 + 0x8076008);
    uStack_48 = *(undefined4 *)(iVar3 + 0x807600c);
    local_44 = *(undefined4 *)(iVar3 + 0x8076010);
    uStack_40 = *(undefined4 *)(iVar3 + 0x8076014);
    uStack_3c = *(undefined4 *)(iVar3 + 0x8076018);
    uStack_38 = *(undefined4 *)(iVar3 + 0x807601c);
    local_34 = *(undefined4 *)(iVar3 + 0x8076020);
    uStack_30 = *(undefined4 *)(iVar3 + 0x8076024);
    uStack_2c = *(undefined4 *)(iVar3 + 0x8076028);
    uStack_28 = *(undefined4 *)(iVar3 + 0x807602c);
    local_24 = *(undefined4 *)(iVar3 + 0x8076030);
    uStack_20 = *(undefined4 *)(iVar3 + 0x8076034);
    local_1c = *(undefined4 *)(iVar3 + 0x8076038);
    sVar1 = FUN_0801fab8(&local_54,0x3a);
    if (((short)local_1c == -0x5a5b) && (local_1c._2_2_ == sVar1)) break;
    FUN_08020258(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x134f,"Flash%d other:backup data is unready",iVar2);
    FUN_08023a0c(6,3,1);
    iVar2 = iVar2 + 1;
    if (iVar2 == 2) {
      return;
    }
  }
  _DAT_20005708 = local_54;
  _DAT_2000570c = uStack_50;
  _DAT_20005710 = uStack_4c;
  _DAT_20005714 = uStack_48;
  _DAT_20005718 = local_44;
  _DAT_2000571c = uStack_40;
  _DAT_20005720 = uStack_3c;
  _DAT_20005724 = uStack_38;
  _DAT_20005728 = local_34;
  _DAT_2000572c = uStack_30;
  _DAT_20005730 = uStack_2c;
  _DAT_20005734 = uStack_28;
  _DAT_20005738 = local_24;
  _DAT_2000573c = uStack_20;
  _DAT_20005740 = local_1c;
  DAT_2000574a = 1;
  return;
}

void FUN_08024868(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_110 [256];

  FUN_0801fd10(auStack_110,param_1);
  iVar1 = FUN_0801fd36(auStack_110,param_2,param_3);
  if (iVar1 == 0) {
    uVar2 = (uint)DAT_20005703;
    if (*(char *)(uVar2 + 0x20005750) == '\x01') {
      _DAT_2000575c = _DAT_2000575c + 1;
      if (1 < _DAT_2000575c) {
        _DAT_2000575c = 0;
        FUN_08020258(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                     ,0x1363,"bkp-%s:exit the writing",*(undefined4 *)(uVar2 * 4 + 0x200001e8));
        *(undefined1 *)(DAT_20005703 + 0x20005750) = 0;
        DAT_2000574b = 1;
      }
    }
    else {
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                   ,0x136a,"bkp-%s:exit the writing",*(undefined4 *)(uVar2 * 4 + 0x200001e8));
      DAT_2000574b = 1;
    }
  }
  else {
    FUN_08023cfe(param_2,param_1,param_3);
    DAT_2000574d = 1;
  }
  return;
}

undefined1 FUN_08024930(int *param_1)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = (uint)DAT_20005703;
  if (*(char *)(uVar3 + 0x20005750) == '\x01') {
    *param_1 = *(int *)(&DAT_08051e14 + uVar3 * 4) + (uint)_DAT_2000575c * 0x800;
    uVar1 = 1;
  }
  else {
    uVar2 = (uint)(byte)(&DAT_200056fc)[uVar3];
    if (uVar2 < 2) {
      *param_1 = *(int *)(&DAT_08051e14 + uVar3 * 4) + uVar2 * 0x800;
      uVar1 = 1;
    }
    else {
      FUN_08020258(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                   ,0x138f,"bkp-%s:index=%d",*(undefined4 *)(uVar3 * 4 + 0x200001e8),uVar2);
      uVar1 = 0;
      (&DAT_200056fc)[DAT_20005703] = 0;
      DAT_2000574b = 1;
    }
  }
  return uVar1;
}

void FUN_080249c4(void)

{
  int iVar1;
  undefined4 local_38;
  undefined4 local_34;
  undefined2 local_20;
  undefined2 local_1e;
  undefined4 local_1c [2];

  iVar1 = FUN_08024930(local_1c);
  if (iVar1 != 0) {
    local_38 = _DAT_20005510;
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x13aa,"w id%d:%X",0,_DAT_20005510);
    local_34 = _DAT_20005514;
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x13aa,"w id%d:%X",1,_DAT_20005514);
    local_20 = 0xa5a5;
    local_1e = FUN_0801fab8(&local_38,0x1a);
    FUN_08024868(local_1c[0],&local_38,0x1c);
  }
  return;
}

void FUN_08024a40(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 auStack_40 [6];
  undefined2 local_28;
  undefined2 local_26;
  undefined4 local_24 [2];

  iVar1 = FUN_08024930(local_24);
  if (iVar1 != 0) {
    iVar1 = 0;
    puVar3 = auStack_40;
    puVar4 = (undefined4 *)&DAT_20005504;
    do {
      uVar2 = *puVar4;
      *puVar3 = uVar2;
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                   ,0x13d2,"id%d:%X",iVar1,uVar2);
      iVar1 = iVar1 + 1;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar1 != 3);
    local_28 = 0xa5a5;
    local_26 = FUN_0801fab8(auStack_40,0x1a);
    FUN_08024868(local_24[0],auStack_40,0x1c);
  }
  return;
}

void FUN_08024ab4(void)

{
  int iVar1;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined2 local_10;
  undefined2 local_e;
  undefined4 local_c;

  iVar1 = FUN_08024930(&local_c);
  if (iVar1 != 0) {
    local_34 = _DAT_2000556c;
    uStack_30 = _DAT_20005570;
    uStack_2c = _DAT_20005574;
    uStack_28 = _DAT_20005578;
    local_24 = _DAT_2000557c;
    uStack_20 = _DAT_20005580;
    uStack_1c = _DAT_20005584;
    uStack_18 = _DAT_20005588;
    local_14 = _DAT_2000558c;
    local_10 = 0xa5a5;
    local_e = FUN_0801fab8(&local_34,0x26);
    FUN_08024868(local_c,&local_34,0x28);
  }
  return;
}

void FUN_08024b00(void)

{
  int iVar1;
  undefined1 auStack_50 [32];
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined2 local_10;
  undefined2 local_e;
  undefined4 local_c;

  iVar1 = FUN_08024930(&local_c);
  if (iVar1 != 0) {
    FUN_0801fd26(auStack_50,0,0x20);
    local_30 = _DAT_200055b0;
    uStack_2c = _DAT_200055b4;
    uStack_28 = _DAT_200055b8;
    uStack_24 = _DAT_200055bc;
    local_20 = _DAT_200055c0;
    uStack_1c = _DAT_200055c4;
    uStack_18 = _DAT_200055c8;
    uStack_14 = _DAT_200055cc;
    local_10 = 0xa5a5;
    local_e = FUN_0801fab8(auStack_50,0x42);
    FUN_08024868(local_c,auStack_50,0x44);
  }
  return;
}

void FUN_08024b54(void)

{
  int iVar1;
  undefined1 auStack_7c [108];
  undefined2 local_10;
  undefined2 local_e;
  undefined4 local_c [2];

  iVar1 = FUN_08024930(local_c);
  if (iVar1 != 0) {
    FUN_0801fd10(auStack_7c,&DAT_20005500,0x6c);
    local_10 = 0xa5a5;
    local_e = FUN_0801fab8(auStack_7c,0x6e);
    FUN_08024868(local_c[0],auStack_7c,0x70);
  }
  return;
}

void FUN_08024b94(void)

{
  int iVar1;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined2 local_10;
  undefined2 local_e;
  undefined4 local_c;

  iVar1 = FUN_08024930(&local_c);
  if (iVar1 != 0) {
    local_40 = _DAT_200055d0;
    uStack_3c = _DAT_200055d4;
    uStack_38 = _DAT_200055d8;
    uStack_34 = _DAT_200055dc;
    local_30 = _DAT_200055e0;
    uStack_2c = _DAT_200055e4;
    uStack_28 = _DAT_200055e8;
    uStack_24 = _DAT_200055ec;
    local_20 = _DAT_200055f0;
    uStack_1c = _DAT_200055f4;
    uStack_18 = _DAT_200055f8;
    uStack_14 = _DAT_200055fc;
    local_10 = 0xa5a5;
    local_e = FUN_0801fab8(&local_40,0x32);
    FUN_08024868(local_c,&local_40,0x34);
  }
  return;
}

void FUN_08024bf0(void)

{
  int iVar1;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined2 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined2 local_10;
  undefined2 local_e;
  int local_c [2];

  local_c[0] = *(int *)(&DAT_08051e14 + (uint)DAT_20005703 * 4) + (uint)_DAT_2000575c * 0x800;
  iVar1 = FUN_08024930(local_c);
  if (iVar1 != 0) {
    local_48 = _DAT_20007a90;
    uStack_44 = _DAT_20007a94;
    uStack_40 = _DAT_20007a98;
    uStack_3c = _DAT_20007a9c;
    local_38 = _DAT_20007f20;
    local_34 = (undefined2)_DAT_20007f24;
    local_30 = _DAT_20007f4c;
    uStack_2c = _DAT_20007f50;
    uStack_28 = _DAT_20007f54;
    uStack_24 = _DAT_20007f58;
    local_20 = _DAT_20007f5c;
    uStack_1c = _DAT_20007f60;
    uStack_18 = _DAT_20007f64;
    uStack_14 = _DAT_20007f68;
    local_10 = 0xa5a5;
    local_e = FUN_0801fab8(&local_48,0x3a);
    FUN_08024868(local_c[0],&local_48,0x3c);
  }
  return;
}

bool FUN_08024c84(int param_1,int param_2,int param_3)

{
  uint uVar1;
  bool bVar2;

  if ((param_3 == 0xa5a5) && (param_1 == param_2)) {
    _DAT_20005758 = 0;
    uVar1 = (uint)DAT_20005703;
    if (*(char *)(uVar1 + 0x20005750) == '\x01') {
      _DAT_2000575c = _DAT_2000575c + 1;
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                   ,0x14c8,"bkp-%s:check crc is right,cnt_sector=%d",
                   *(undefined4 *)(uVar1 * 4 + 0x200001e8),_DAT_2000575c);
      bVar2 = 1 < _DAT_2000575c;
      if (bVar2) {
        _DAT_2000575c = 0;
        uVar1 = (uint)DAT_20005703;
        *(undefined1 *)(uVar1 + 0x20005750) = 0;
        *(undefined1 *)(uVar1 + 0x20005760) = 1;
      }
      DAT_2000574d = 0;
    }
    else {
      if ((byte)((&DAT_200056fc)[uVar1] + 1) < 2) {
        (&DAT_200056fc)[uVar1] = (&DAT_200056fc)[uVar1] + 1;
      }
      else {
        (&DAT_200056fc)[uVar1] = 0;
      }
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                   ,0x14db,"bkp-%s:check crc over,next %d",*(undefined4 *)(uVar1 * 4 + 0x200001e8),
                   (&DAT_200056fc)[uVar1]);
      bVar2 = true;
      *(undefined1 *)(DAT_20005703 + 0x20005760) = 1;
    }
  }
  else {
    _DAT_20005758 = _DAT_20005758 + 1;
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x14e4,"bkp-%s:rewrite=%d",*(undefined4 *)((uint)DAT_20005703 * 4 + 0x200001e8),
                 _DAT_20005758);
    if (_DAT_20005758 < 3) {
      bVar2 = false;
    }
    else {
      _DAT_20005758 = 0;
      uVar1 = (uint)DAT_20005703;
      if (*(char *)(uVar1 + 0x20005750) == '\x01') {
        _DAT_2000575c = _DAT_2000575c + 1;
        FUN_08020258(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                     ,0x14eb,"bkp-%s:cnt_sector=%d",*(undefined4 *)(uVar1 * 4 + 0x200001e8),
                     _DAT_2000575c);
        if (_DAT_2000575c < 2) {
          bVar2 = false;
        }
        else {
          bVar2 = false;
          _DAT_2000575c = 0;
          uVar1 = (uint)DAT_20005703;
          *(undefined1 *)(uVar1 + 0x20005760) = 2;
          *(undefined1 *)(uVar1 + 0x20005750) = 0;
          DAT_2000574b = 1;
        }
      }
      else {
        if ((byte)((&DAT_200056fc)[uVar1] + 1) < 2) {
          (&DAT_200056fc)[uVar1] = (&DAT_200056fc)[uVar1] + 1;
        }
        else {
          (&DAT_200056fc)[uVar1] = 0;
        }
        FUN_08020258(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                     ,0x14fb,"bkp-%s:index=%d",*(undefined4 *)(uVar1 * 4 + 0x200001e8),
                     (&DAT_200056fc)[uVar1]);
        *(undefined1 *)(DAT_20005703 + 0x20005760) = 2;
        DAT_2000574b = 1;
        bVar2 = false;
      }
    }
  }
  return bVar2;
}

void FUN_08024e58(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 *local_c;

  iVar2 = FUN_08024930(&local_c);
  if (iVar2 != 0) {
    local_28 = *local_c;
    local_24 = local_c[1];
    uStack_20 = local_c[2];
    uStack_1c = local_c[3];
    local_18 = local_c[4];
    uStack_14 = local_c[5];
    local_10 = local_c[6];
    uVar1 = FUN_0801fab8(&local_28,0x1a);
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x1517,"bkp-%s:r id0:%X,id1:%X,f:%X,crc:%X",
                 *(undefined4 *)((uint)DAT_20005703 * 4 + 0x200001e8),local_28,local_24,
                 local_10 & 0xffff,local_10 >> 0x10);
    FUN_08024c84(uVar1,local_10._2_2_,local_10 & 0xffff);
  }
  return;
}

void FUN_08024ee4(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 *local_c;

  iVar2 = FUN_08024930(&local_c);
  if (iVar2 != 0) {
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x152b,"bkp-%s:nfcUser: read and crc...",
                 *(undefined4 *)((uint)DAT_20005703 * 4 + 0x200001e8));
    local_28 = *local_c;
    uStack_24 = local_c[1];
    uStack_20 = local_c[2];
    uStack_1c = local_c[3];
    local_18 = local_c[4];
    uStack_14 = local_c[5];
    local_10 = local_c[6];
    uVar1 = FUN_0801fab8(&local_28,0x1a);
    FUN_08024c84(uVar1,local_10._2_2_,local_10 & 0xffff);
  }
  return;
}

void FUN_08024f5c(void)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 local_3c [9];
  undefined2 local_18;
  undefined2 local_16;
  undefined4 *local_14 [2];

  iVar3 = FUN_08024930(local_14);
  if (iVar3 != 0) {
    puVar8 = local_14[0];
    puVar1 = local_3c;
    do {
      puVar9 = puVar1;
      puVar7 = puVar8;
      uVar4 = puVar7[1];
      uVar5 = puVar7[2];
      uVar6 = puVar7[3];
      *puVar9 = *puVar7;
      puVar9[1] = uVar4;
      puVar9[2] = uVar5;
      puVar9[3] = uVar6;
      puVar8 = puVar7 + 4;
      puVar1 = puVar9 + 4;
    } while (puVar8 != local_14[0] + 8);
    uVar4 = puVar7[5];
    puVar9[4] = *puVar8;
    puVar9[5] = uVar4;
    uVar2 = FUN_0801fab8(local_3c,0x26);
    FUN_08024c84(uVar2,local_16,local_18);
  }
  return;
}

void FUN_08024fac(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined1 auStack_50 [64];
  undefined2 local_10;
  undefined2 local_e;
  undefined4 local_c [2];

  iVar2 = FUN_08024930(local_c);
  if (iVar2 != 0) {
    FUN_0801fd10(auStack_50,local_c[0],0x44);
    uVar1 = FUN_0801fab8(auStack_50,0x42);
    FUN_08024c84(uVar1,local_e,local_10);
  }
  return;
}

void FUN_08024fe0(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined1 auStack_7c [108];
  undefined2 local_10;
  undefined2 local_e;
  undefined4 local_c [2];

  iVar2 = FUN_08024930(local_c);
  if (iVar2 != 0) {
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x156d,"bkp-%s:cfg: read and crc...",
                 *(undefined4 *)((uint)DAT_20005703 * 4 + 0x200001e8));
    FUN_0801fd10(auStack_7c,local_c[0],0x70);
    uVar1 = FUN_0801fab8(auStack_7c,0x6e);
    FUN_08024c84(uVar1,local_e,local_10);
  }
  return;
}

void FUN_08025048(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 local_48 [12];
  undefined2 local_18;
  undefined2 local_16;
  undefined4 *local_14 [2];

  iVar2 = FUN_08024930(local_14);
  if (iVar2 != 0) {
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x1583,"bkp-%s:tbox: read and crc...",
                 *(undefined4 *)((uint)DAT_20005703 * 4 + 0x200001e8));
    puVar7 = local_48;
    puVar6 = local_14[0];
    do {
      uVar3 = puVar6[1];
      uVar4 = puVar6[2];
      uVar5 = puVar6[3];
      *puVar7 = *puVar6;
      puVar7[1] = uVar3;
      puVar7[2] = uVar4;
      puVar7[3] = uVar5;
      puVar7 = puVar7 + 4;
      puVar6 = puVar6 + 4;
    } while (puVar6 != local_14[0] + 0xc);
    *puVar7 = *puVar6;
    uVar1 = FUN_0801fab8(local_48,0x32);
    FUN_08024c84(uVar1,local_16,local_18);
  }
  return;
}

void FUN_080250c8(void)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 local_50 [14];
  undefined2 local_18;
  undefined2 local_16;
  undefined4 *local_14 [2];

  iVar3 = FUN_08024930(local_14);
  if (iVar3 != 0) {
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x1599,"bkp-%s:other: read and crc...",
                 *(undefined4 *)((uint)DAT_20005703 * 4 + 0x200001e8));
    puVar8 = local_14[0];
    puVar1 = local_50;
    do {
      puVar9 = puVar1;
      puVar7 = puVar8;
      uVar4 = puVar7[1];
      uVar5 = puVar7[2];
      uVar6 = puVar7[3];
      *puVar9 = *puVar7;
      puVar9[1] = uVar4;
      puVar9[2] = uVar5;
      puVar9[3] = uVar6;
      puVar8 = puVar7 + 4;
      puVar1 = puVar9 + 4;
    } while (puVar8 != local_14[0] + 0xc);
    uVar4 = puVar7[5];
    uVar5 = puVar7[6];
    puVar9[4] = *puVar8;
    puVar9[5] = uVar4;
    puVar9[6] = uVar5;
    uVar2 = FUN_0801fab8(local_50,0x3a);
    FUN_08024c84(uVar2,local_16,local_18);
  }
  return;
}

void FUN_0802514c(void)

{
  int iVar1;

  if (DAT_2000574d == '\0') {
    switch(DAT_20005703) {
    case 0:
      FUN_080249c4();
      break;
    case 1:
      FUN_08024a40();
      break;
    case 2:
      FUN_08024ab4();
      break;
    case 3:
      FUN_08024b00();
      break;
    case 4:
      FUN_08024b54();
      break;
    case 5:
      FUN_08024b94();
      break;
    case 6:
      FUN_08024bf0();
    }
  }
  else {
    iVar1 = 0;
    if (DAT_2000574d == '\x01') {
      switch(DAT_20005703) {
      case 0:
        iVar1 = FUN_08024e58();
        break;
      case 1:
        iVar1 = FUN_08024ee4();
        break;
      case 2:
        iVar1 = FUN_08024f5c();
        break;
      case 3:
        iVar1 = FUN_08024fac();
        break;
      case 4:
        iVar1 = FUN_08024fe0();
        break;
      case 5:
        iVar1 = FUN_08025048();
        break;
      case 6:
        iVar1 = FUN_080250c8();
      }
      if (iVar1 == 1) {
        DAT_2000574b = '\x01';
      }
      else if (DAT_2000574b == '\x04') {
        DAT_2000574d = '\0';
      }
    }
  }
  return;
}

void FUN_08025200(void)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(&DAT_08051e14 + (uint)DAT_20005703 * 4);
  iVar2 = 0;
  do {
    iVar1 = FUN_08023cec(iVar3 + iVar2 * 0x800);
    if (iVar1 == 1) {
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                   ,0x162c,"bkp-%s:erase %d success",
                   *(undefined4 *)((uint)DAT_20005703 * 4 + 0x200001e8),iVar2);
    }
    else {
      FUN_08020258(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                   ,0x1630,"bkp-%s:erase %d fail",
                   *(undefined4 *)((uint)DAT_20005703 * 4 + 0x200001e8),iVar2);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 2);
  DAT_2000574b = 1;
  return;
}

bool FUN_080252c8(void)

{
  byte bVar1;

  bVar1 = 0;
  do {
    if (*(char *)(bVar1 + 0x200056f8) != '\0') {
      return false;
    }
    bVar1 = bVar1 + 1;
  } while (bVar1 < 2);
  return DAT_2000574c == '\x01';
}

void FUN_080252f4(int param_1,undefined4 param_2)

{
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x1697,"old-%s:%d",*(undefined4 *)(param_1 * 4 + 0x200001e0),param_2);
  *(char *)(param_1 + 0x200056f8) = (char)param_2;
  return;
}

undefined4 FUN_08025334(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_080252f4(1,3,param_3,param_4,param_4);
  return 1;
}

undefined4 FUN_08025344(uint param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    param_1 = 0x5a;
  }
  if ((_DAT_20005500 & 0xfff) >> 4 == param_1) {
    uVar1 = 1;
  }
  else {
    _DAT_20005500 = _DAT_20005500 & 0xf00f | (ushort)((param_1 & 0xff) << 4);
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x652,"nfcFactoryEn8bit=%d",param_1);
    uVar1 = FUN_08025334();
    FUN_08023a0c(4,3,1);
  }
  return uVar1;
}

undefined4 FUN_080257fc(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0801fd36(&DAT_2000554e,param_1,10);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    _DAT_2000554e = *param_1;
    _DAT_20005552 = param_1[1];
    _DAT_20005556 = *(undefined2 *)(param_1 + 2);
    FUN_0802034c(4,"motor_version",&DAT_2000554e,10,
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x7c4);
    FUN_0802a85c(0x19);
    FUN_08023a0c(4,3,1);
    uVar2 = FUN_08025334();
  }
  return uVar2;
}

undefined4 FUN_08025864(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0801fd36(&DAT_20005562,param_1,10);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    _DAT_20005562 = *param_1;
    _DAT_20005566 = param_1[1];
    _DAT_2000556a = *(undefined2 *)(param_1 + 2);
    FUN_0802034c(4,"soc_version",&DAT_20005562,10,
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x7da);
    FUN_08023a0c(4,3,1);
    uVar2 = FUN_08025334();
  }
  return uVar2;
}

undefined4 FUN_080258c8(uint param_1)

{
  undefined4 uVar1;

  if ((DAT_20005500 & 0xf) >> 2 == param_1) {
    return 1;
  }
  DAT_20005500 = DAT_20005500 & 0xf3 | (byte)((param_1 & 3) << 2);
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xaa1,"PwKeySet:%d",param_1 & 3);
  FUN_08023a0c(4,3,1);
  FUN_08025334();
  uVar1 = FUN_080226d0();
  return uVar1;
}

void FUN_080258d8(byte param_1)

{
  DAT_20005500 = DAT_20005500 & 0xf3 | (param_1 & 3) << 2;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xaa1,"PwKeySet:%d",param_1 & 3);
  FUN_08023a0c(4,3,1);
  FUN_08025334();
  FUN_080226d0();
  return;
}

undefined4 FUN_08025928(uint param_1)

{
  undefined4 uVar1;

  if (DAT_20000204 == param_1) {
    return 1;
  }
  DAT_20000204 = (byte)param_1;
  if (param_1 == 1) {
    param_1 = 0xa5;
  }
  _DAT_20005500 = _DAT_20005500 & 0xfff00fff | (param_1 & 0xff) << 0xc;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,2999,"RemoteShutdown:%d",param_1);
  FUN_08023a0c(4,3,1);
  uVar1 = FUN_08025334();
  return uVar1;
}

void FUN_08025988(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x380,"RestoreFactory");
  FUN_0802cab4(1,param_1);
  FUN_08025928(0);
  FUN_080258c8(0);
  FUN_08025344(1);
  FUN_0802279c(1);
  FUN_080214a0(1);
  FUN_08021c68(0x1e);
  FUN_08022d64(0);
  FUN_08021dd0(1);
  FUN_08021e4c(1);
  FUN_08021f24(1);
  FUN_08022234(1);
  FUN_08021d54(1);
  FUN_080222b0(1);
  FUN_08022528(4);
  FUN_080223a4(9);
  FUN_080224a4(10);
  FUN_08022428(0xb);
  FUN_08023580(0);
  FUN_080234f4(0);
  FUN_080233e0(0);
  FUN_0802346c(0x1f);
  FUN_08023358(7);
  FUN_08040d78(1);
  FUN_08022630(10,1);
  iVar1 = FUN_08022f30(0x50);
  if (iVar1 == 0xffff) {
    FUN_08022ed4(0x50);
  }
  iVar1 = FUN_08022ebc(0x55);
  if (iVar1 == 0xffff) {
    FUN_08022e60(0x55);
  }
  FUN_08022ddc(0);
  FUN_080237a4(0);
  FUN_08022cf4(100);
  FUN_08040dcc(3);
  FUN_08040b80(1);
  FUN_08040a3c(1);
  FUN_080409f0(1);
  FUN_08040be4(1);
  FUN_08040cc8(1);
  uVar2 = FUN_08023784();
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x3ef,"RegulationType=%d",uVar2);
  FUN_08021938(0);
  FUN_08021634(0);
  FUN_080216f0(0);
  FUN_080217ac(1);
  FUN_0802186c(0);
  FUN_0803923c();
  FUN_08039288();
  FUN_08022fcc(0);
  FUN_08022f48(0);
  FUN_08023048(0);
  FUN_080230b8(0);
  FUN_08023164(0);
  FUN_08023a58("000000");
  FUN_08022abc(6,1);
  FUN_08040c30(0,1);
  FUN_08021cd8(1);
  FUN_08023b50(7);
  FUN_08023bb8(0);
  FUN_08023c10(100);
  return;
}

undefined4 FUN_08025b48(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (DAT_20005518 == param_1) {
    uVar1 = 1;
  }
  else {
    DAT_20005518 = (byte)param_1;
    FUN_08023a0c(4,3,1,&DAT_20005500,param_4);
    uVar1 = FUN_08025334();
  }
  return uVar1;
}

undefined4 FUN_08025b70(uint param_1)

{
  undefined4 uVar1;

  if (DAT_20005519 == param_1) {
    return 1;
  }
  DAT_20005519 = (byte)param_1;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xc1c,"hwVer=%d",param_1);
  FUN_08023a0c(4,3,1);
  uVar1 = FUN_08025334();
  return uVar1;
}

void FUN_08025b7c(undefined4 param_1)

{
  DAT_20005519 = (undefined1)param_1;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xc1c,"hwVer=%d",param_1);
  FUN_08023a0c(4,3,1);
  FUN_08025334();
  return;
}

undefined4 FUN_08025c00(void)

{
  int iVar1;
  undefined1 auStack_c4 [184];

  _DAT_2000556c = _DAT_20007b74;
  _DAT_20005570 = _DAT_20007b78;
  _DAT_20005574 = _DAT_20007b7c;
  _DAT_20005578 = _DAT_20007b80;
  _DAT_2000557c = _DAT_20007b84;
  _DAT_20005580 = _DAT_20007b88;
  _DAT_20005584 = _DAT_20007b8c;
  _DAT_20005588 = _DAT_20007b90;
  _DAT_2000558c = _DAT_20007b94;
  _DAT_20005590 = _DAT_20007b34;
  _DAT_20005594 = _DAT_20007b38;
  _DAT_20005598 = _DAT_20007b3c;
  _DAT_2000559c = _DAT_20007b40;
  _DAT_200055a0 = _DAT_20007b44;
  _DAT_200055a4 = _DAT_20007b48;
  _DAT_200055a8 = _DAT_20007b4c;
  _DAT_200055ac = _DAT_20007b50;
  _DAT_200055b0 = _DAT_20007b54;
  _DAT_200055b4 = _DAT_20007b58;
  _DAT_200055b8 = _DAT_20007b5c;
  _DAT_200055bc = _DAT_20007b60;
  _DAT_200055c0 = _DAT_20007b64;
  _DAT_200055c4 = _DAT_20007b68;
  _DAT_200055c8 = _DAT_20007b6c;
  _DAT_200055cc = _DAT_20007b70;
  _DAT_200055d0 = _DAT_20007f28;
  _DAT_200055d4 = _DAT_20007f2c;
  _DAT_200055d8 = _DAT_20007f30;
  _DAT_200055dc = _DAT_20007f34;
  _DAT_200055e0 = _DAT_20007f38;
  _DAT_200055e4 = _DAT_20007f3c;
  _DAT_200055e8 = _DAT_20007f40;
  _DAT_200055ec = _DAT_20007f44;
  _DAT_200055f0 = _DAT_20007ae8;
  _DAT_200055f4 = _DAT_20007aec;
  _DAT_200055f8 = _DAT_20007af0;
  _DAT_200055fc = _DAT_20007af4;
  FUN_0801fd10(auStack_c4,0x807f000,0xb4);
  FUN_08020258(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x1dc,"FLASH_SaveODOAndTrip");
  iVar1 = FUN_0801fd36(auStack_c4,&DAT_2000556c,0xb4);
  if (iVar1 == 0) {
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,500,"flash as the same before,no need save!");
  }
  else {
    FUN_08020258(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x1ed,"eEEP_F_NAME_OLD_ODD");
    FUN_080252f4(0,3);
    FUN_08020258(4,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x1f0,"FLASH_SaveODOAndTrip:%d",0);
  }
  return 1;
}

void FUN_08025d1c(void)

{
  FUN_0801fd10(&DAT_2000556c,0x807f000,0xb4);
  FUN_08020258(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x11a,"magic=%X,fodo=%d,ftrip1=%d,ftrip2=%d",_DAT_20005600,_DAT_2000556c,
               _DAT_20005590,_DAT_200055b0);
  if (_DAT_20005600 != 0x5a5a) {
    _DAT_20005600 = 0x5a5a;
    _DAT_20005602 = 0xffffffff;
    _DAT_20005606 = 0xffffffff;
    _DAT_2000560a = 0xffffffff;
    _DAT_2000560e = 0xffffffff;
    _DAT_20005612 = 0xffffffff;
    _DAT_20005616 = 0xffffffff;
    FUN_08025c00();
  }
  FUN_080243c0();
  FUN_080244e8();
  FUN_080246e8();
  FUN_080247ac();
  return;
}

undefined4 FUN_08025db0(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;

  if (((_DAT_20005602 == param_1) && (_DAT_20005606 == param_2)) && (DAT_2000560a == param_3)) {
    return 1;
  }
  DAT_2000560a = (byte)param_3;
  _DAT_20005602 = param_1;
  _DAT_20005606 = param_2;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x18a,"LastCharge(Time:%d,FloatTime:%d,Volume:%d)",param_1,param_2,param_3);
  uVar1 = FUN_08025c00();
  return uVar1;
}

undefined4 FUN_08025e18(int param_1)

{
  undefined4 uVar1;

  if (_DAT_2000561c == param_1) {
    return 1;
  }
  _DAT_2000561c = param_1;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x1b9,"DayInfo.timestamp:%d",param_1);
  uVar1 = FUN_08025c00();
  return uVar1;
}

void FUN_08025e26(undefined4 param_1)

{
  _DAT_2000561c = param_1;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x1b9,"DayInfo.timestamp:%d",param_1);
  FUN_08025c00();
  return;
}

undefined4 FUN_08025e60(undefined4 *param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;

  puVar4 = (undefined4 *)&DAT_2000556c;
  puVar5 = param_1 + 8;
  do {
    uVar1 = param_1[1];
    uVar2 = param_1[2];
    uVar3 = param_1[3];
    *puVar4 = *param_1;
    puVar4[1] = uVar1;
    puVar4[2] = uVar2;
    puVar4[3] = uVar3;
    puVar4 = puVar4 + 4;
    param_1 = param_1 + 4;
  } while (param_1 != puVar5);
  *puVar4 = *param_1;
  if (param_3 <= DAT_20005769) {
    DAT_20005769 = 0;
    FUN_080252f4(0,3,uVar2,&DAT_20005769,param_4);
  }
  DAT_20005769 = DAT_20005769 + 1;
  FUN_08023a0c(2,3,param_2);
  FUN_08023a0c(3,3,param_2);
  return 1;
}

bool FUN_08025ed0(undefined4 *param_1)

{
  bool bVar1;

  bVar1 = DAT_20005620 != '\0';
  if (bVar1) {
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,700,"odo=%d",*param_1);
    DAT_200056b0 = 1;
    FUN_08025e60(param_1,1,0);
  }
  return bVar1;
}

undefined1 FUN_08025f20(uint *param_1)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;

  uVar1 = 0;
  if (DAT_20005620 != '\0') {
    uVar2 = *param_1;
    uVar3 = _DAT_2000556c;
    FUN_08020258(4,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x2fd,"eodo=%d,fodo=%d",uVar2,_DAT_2000556c);
    if (_DAT_2000556c < *param_1) {
      DAT_200056b0 = 1;
      if (*param_1 - _DAT_2000556c < 0x32) {
        uVar1 = 1;
      }
      else {
        FUN_08025e60(param_1,0,2);
        uVar1 = 1;
      }
    }
    else if (*param_1 < _DAT_2000556c) {
      FUN_08020258(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                   ,0x317,"odo less than before! Attention!",uVar2,uVar3);
      uVar1 = 0;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}

undefined4
FUN_08025fb0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _DAT_200055b0 = *param_1;
  _DAT_200055b4 = param_1[1];
  _DAT_200055b8 = param_1[2];
  _DAT_200055bc = param_1[3];
  _DAT_200055c0 = param_1[4];
  _DAT_200055c4 = param_1[5];
  _DAT_200055c8 = param_1[6];
  _DAT_200055cc = param_1[7];
  FUN_080252f4(0,3,_DAT_200055c8,_DAT_200055cc,param_4);
  FUN_08023a0c(3,3,param_2);
  return 1;
}

bool FUN_08025ff4(undefined4 *param_1)

{
  bool bVar1;

  bVar1 = DAT_20005620 != '\0';
  if (bVar1) {
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x2e8,"trip2=%d",*param_1);
    DAT_200056b3 = 1;
    FUN_08025fb0(param_1,1);
  }
  return bVar1;
}

undefined4 FUN_08026040(undefined4 *param_1)

{
  _DAT_200055d0 = *param_1;
  _DAT_200055d4 = param_1[1];
  _DAT_200055d8 = param_1[2];
  _DAT_200055dc = param_1[3];
  _DAT_200055e0 = param_1[4];
  _DAT_200055e4 = param_1[5];
  _DAT_200055e8 = param_1[6];
  _DAT_200055ec = param_1[7];
  FUN_080252f4(0,3);
  FUN_08023a0c(5,3,1);
  return 1;
}

undefined4 FUN_08026084(undefined4 *param_1)

{
  _DAT_200055f0 = *param_1;
  _DAT_200055f4 = param_1[1];
  _DAT_200055f8 = param_1[2];
  _DAT_200055fc = param_1[3];
  FUN_080252f4(0,3);
  FUN_08023a0c(5,3,1);
  return 1;
}

void FUN_080260b0(void)

{
  int iVar1;
  undefined4 in_r3;

  iVar1 = FUN_080210ec();
  if (iVar1 == 9) {
    iVar1 = FUN_0803e174();
    if ((uint)(iVar1 - _DAT_20005624) < 0xdac) {
      return;
    }
  }
  else {
    iVar1 = FUN_0803e174();
    if ((uint)(iVar1 - _DAT_20005624) < 500) {
      return;
    }
  }
  _DAT_20005624 = FUN_0803e174();
  if (DAT_20005621 == '\x01') {
    DAT_20005621 = '\0';
    DAT_200056b8 = 1;
  }
  else {
    iVar1 = FUN_0801fd36(&DAT_200055d0,&DAT_20007f28,0x20,DAT_20005621,in_r3);
    if (iVar1 != 0) {
      FUN_08026040(&DAT_20007f28);
    }
  }
  if (DAT_200054fc == '\x01') {
    DAT_200054fc = '\0';
    DAT_200056b4 = 1;
  }
  else {
    iVar1 = FUN_0801fd36(&DAT_200055f0,&DAT_20007ae8,0x10);
    if (iVar1 != 0) {
      FUN_08026084(&DAT_20007ae8);
    }
  }
  return;
}

void FUN_0802615c(void)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_118 [260];

  uVar3 = (uint)DAT_20005704;
  if (DAT_2000574e == '\0') {
    uVar1 = *(ushort *)(&DAT_08051e34 + uVar3 * 0xc);
    if (uVar1 < 0x100) {
      uVar5 = *(undefined4 *)(&DAT_08051e30 + uVar3 * 0xc);
      FUN_0801fd10(auStack_118,uVar5,uVar1);
      uVar4 = *(undefined4 *)(&DAT_08051e38 + uVar3 * 0xc);
      iVar2 = FUN_0801fd36(auStack_118,uVar4,uVar1);
      if (iVar2 == 0) {
        FUN_08020258(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                     ,0x16d6,"old-%s:data is the same,exit the writing",
                     *(undefined4 *)(uVar3 * 4 + 0x200001e0));
      }
      else {
        FUN_08020258(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                     ,0x16db,"old-%s:write data...",*(undefined4 *)(uVar3 * 4 + 0x200001e0));
        iVar2 = FUN_08023cfe(uVar4,uVar5,uVar1);
        if (iVar2 != 1) {
          DAT_2000574e = 1;
          _DAT_2000575a = _DAT_2000575a + 1;
          return;
        }
      }
    }
    else {
      FUN_08020258(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                   ,0x16e9,"old-%s:error:len=%d is greater 256",
                   *(undefined4 *)(uVar3 * 4 + 0x200001e0),uVar1);
    }
    *(undefined1 *)(DAT_20005704 + 0x200056f8) = 0;
    DAT_2000574c = 1;
  }
  else if (DAT_2000574e == '\x01') {
    iVar2 = FUN_08023cfe(*(undefined4 *)(&DAT_08051e38 + uVar3 * 0xc),
                         *(undefined4 *)(&DAT_08051e30 + uVar3 * 0xc),
                         *(undefined2 *)(&DAT_08051e34 + uVar3 * 0xc));
    if (iVar2 == 1) {
      FUN_08020258(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                   ,0x16f5,"old-%s:rewrite %d exit the writing",
                   *(undefined4 *)((uint)DAT_20005704 * 4 + 0x200001e0),_DAT_2000575a);
    }
    else {
      _DAT_2000575a = _DAT_2000575a + 1;
      if (_DAT_2000575a < 3) {
        return;
      }
      FUN_08020258(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                   ,0x16fd,"old-%s:rewrite 3 times error,exit the writing",
                   *(undefined4 *)((uint)DAT_20005704 * 4 + 0x200001e0));
    }
    _DAT_2000575a = 0;
    *(undefined1 *)(DAT_20005704 + 0x200056f8) = 0;
    DAT_2000574c = 1;
    DAT_2000574e = '\0';
  }
  return;
}

void FUN_080262e8(void)

{
  int iVar1;

  iVar1 = (uint)DAT_20005704 * 0xc;
  FUN_0801fd10(*(undefined4 *)(&DAT_08051e38 + iVar1),
               *(undefined4 *)(&DAT_08051e30 + (uint)DAT_20005704 * 0xc),
               *(undefined2 *)(&DAT_08051e34 + iVar1));
  *(undefined1 *)(DAT_20005704 + 0x200056f8) = 0;
  DAT_2000574c = 1;
  return;
}

void FUN_08026328(void)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auStack_118 [260];

  uVar4 = (uint)DAT_20005704;
  if (DAT_2000574e == '\0') {
    uVar1 = *(ushort *)(&DAT_08051e34 + uVar4 * 0xc);
    if (uVar1 < 0x100) {
      uVar6 = *(undefined4 *)(&DAT_08051e30 + uVar4 * 0xc);
      FUN_0801fd10(auStack_118,uVar6,uVar1);
      uVar5 = *(undefined4 *)(&DAT_08051e38 + uVar4 * 0xc);
      iVar3 = FUN_0801fd36(auStack_118,uVar5,uVar1);
      if (iVar3 != 0) {
        FUN_08020258(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                     ,0x1728,"old-%s:write data...",*(undefined4 *)(uVar4 * 4 + 0x200001e0));
        FUN_08023cfe(uVar5,uVar6,uVar1);
        DAT_2000574e = 1;
        return;
      }
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                   ,0x1723,"old-%s:data is the same,exit the writing",
                   *(undefined4 *)(uVar4 * 4 + 0x200001e0));
    }
    else {
      FUN_08020258(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                   ,0x172f,"old-%s:error:len=%d is greater 256",
                   *(undefined4 *)(uVar4 * 4 + 0x200001e0),uVar1);
    }
    *(undefined1 *)(DAT_20005704 + 0x200056f8) = 0;
    DAT_2000574c = 1;
  }
  else if (DAT_2000574e == '\x01') {
    uVar2 = *(undefined2 *)(&DAT_08051e34 + uVar4 * 0xc);
    FUN_0801fd10(auStack_118,*(undefined4 *)(&DAT_08051e30 + uVar4 * 0xc),uVar2);
    iVar3 = FUN_0801fd36(auStack_118,*(undefined4 *)(&DAT_08051e38 + uVar4 * 0xc),uVar2);
    if (iVar3 == 0) {
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                   ,0x173c,"old-%s:cmp is right,exit reading",
                   *(undefined4 *)(uVar4 * 4 + 0x200001e0));
    }
    else {
      _DAT_2000575a = _DAT_2000575a + 1;
      if (_DAT_2000575a < 3) {
        FUN_08020258(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                     ,0x174a,"old-%s:,rewrite %d errore",*(undefined4 *)(uVar4 * 4 + 0x200001e0),
                     _DAT_2000575a);
        DAT_2000574e = 0;
        return;
      }
      FUN_08020258(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                   ,0x1745,"old-%s:rewrit 3 times error,exit reading",
                   *(undefined4 *)(uVar4 * 4 + 0x200001e0));
    }
    _DAT_2000575a = 0;
    *(undefined1 *)(DAT_20005704 + 0x200056f8) = 0;
    DAT_2000574c = 1;
    DAT_2000574e = '\0';
  }
  return;
}

void FUN_080264cc(void)

{
  int iVar1;

  iVar1 = FUN_08023cec(*(undefined4 *)(&DAT_08051e30 + (uint)DAT_20005704 * 0xc));
  if (iVar1 == 1) {
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x1761,"old-%s:,erase success",
                 *(undefined4 *)((uint)DAT_20005704 * 4 + 0x200001e0));
  }
  else {
    FUN_08020258(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x1765,"old-%s:,erase fail",*(undefined4 *)((uint)DAT_20005704 * 4 + 0x200001e0));
  }
  *(undefined1 *)(DAT_20005704 + 0x200056f8) = 0;
  DAT_2000574c = 1;
  return;
}

bool FUN_08026560(void)

{
  byte bVar1;

  bVar1 = 0;
  do {
    if ((&DAT_200056b0)[bVar1] == '\x01') {
      return false;
    }
    bVar1 = bVar1 + 1;
  } while (bVar1 < 0xb);
  return DAT_200056e8 == '\x01';
}

void FUN_08026590(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;

  bVar4 = 0;
  do {
    if (*(char *)(bVar4 + 0x200056f8) != '\0') break;
    bVar4 = bVar4 + 1;
  } while (bVar4 < 2);
  iVar2 = FUN_080252c8();
  if ((iVar2 == 1) && (iVar2 = FUN_08026560(), iVar2 == 1)) {
    bVar4 = 0;
    do {
      uVar3 = (uint)bVar4;
      cVar1 = *(char *)(uVar3 + 0x200056f0);
      if (cVar1 != '\0') {
        _DAT_20005758 = 0;
        _DAT_2000575c = 0;
        if (cVar1 == '\x01') {
          DAT_2000574b = 2;
        }
        else if (cVar1 == '\x02') {
          DAT_2000574b = 3;
        }
        else if (cVar1 == '\x03') {
          DAT_2000574b = 4;
        }
        else if (cVar1 == '\x04') {
          DAT_2000574b = 5;
        }
        DAT_2000574d = 0;
        DAT_20005703 = bVar4;
        *(undefined1 *)(uVar3 + 0x200056f0) = 0;
        FUN_08020258(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                     ,0x15cc,"bkp-%s:start to save,step=%d",*(undefined4 *)(uVar3 * 4 + 0x200001e8),
                     DAT_2000574b);
        return;
      }
      bVar4 = bVar4 + 1;
    } while (bVar4 < 7);
  }
  return;
}

void FUN_08026664(void)

{
  switch(DAT_2000574b) {
  case 0:
    DAT_2000574b = 1;
    break;
  case 1:
    FUN_08026590();
    break;
  case 2:
  case 3:
    break;
  case 4:
    FUN_0802514c();
    break;
  case 5:
    FUN_08025200();
    break;
  default:
    DAT_2000574b = 0;
  }
  return;
}

void FUN_080266a0(void)

{
  char cVar1;
  int iVar2;
  byte bVar3;

  iVar2 = FUN_08026560();
  if (iVar2 == 1) {
    bVar3 = 0;
    do {
      cVar1 = *(char *)(bVar3 + 0x200056f8);
      if (cVar1 != '\0') {
        _DAT_2000575a = 0;
        if (cVar1 == '\x01') {
          DAT_2000574c = 2;
        }
        else if (cVar1 == '\x02') {
          DAT_2000574c = 3;
        }
        else if (cVar1 == '\x03') {
          DAT_2000574c = 4;
        }
        else if (cVar1 == '\x04') {
          DAT_2000574c = 5;
        }
        DAT_2000574e = 0;
        DAT_20005704 = bVar3;
        FUN_08020258(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                     ,0x16c0,"old-%s:start to save",*(undefined4 *)((uint)bVar3 * 4 + 0x200001e0));
        return;
      }
      bVar3 = bVar3 + 1;
    } while (bVar3 < 2);
  }
  return;
}

void FUN_08026744(void)

{
  switch(DAT_2000574c) {
  case 0:
    DAT_2000574c = 1;
    break;
  case 1:
    FUN_080266a0();
    break;
  case 2:
    FUN_0802615c();
    break;
  case 3:
    FUN_080262e8();
    break;
  case 4:
    FUN_08026328();
    break;
  case 5:
    FUN_080264cc();
    break;
  default:
    DAT_2000574c = 0;
  }
  return;
}

void FUN_080267d4(int param_1,undefined1 param_2)

{
  (&DAT_200056b0)[param_1] = param_2;
  return;
}

int FUN_08026b68(void)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_080210ec();
  if ((iVar1 == 9) && (iVar1 = FUN_08028100(), iVar1 == 1)) {
    if (DAT_20005767 < 0x65) {
      DAT_20005767 = DAT_20005767 + 1;
    }
    else {
      DAT_20005767 = '\0';
      if (DAT_20005768 < 2) {
        switch(DAT_2000576a) {
        case 0:
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x1972,"OdoUnit=%d,%d",DAT_200055f0,DAT_20007ae8);
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x1973,"TempUnit=%d,%d",DAT_200055f1,DAT_20007ae9);
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x1974,"timestamp=%d",_DAT_2000561c);
          break;
        case 1:
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x1978,"Language=%d,%d",DAT_200055f3,DAT_20007aeb);
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x1979,"TimeFormat=%d,%d",DAT_200055f4,DAT_20007aec);
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x1980,"FnKeyFunc=%d,%d",DAT_200055fc,DAT_20007af4);
          break;
        case 2:
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x1987,"autoLamp=%d,%d",DAT_200055fe & 1,DAT_20007af6 & 1);
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x1989,"essEnable=%d,%d",(DAT_200055fe & 0xf) >> 3,(DAT_20007af6 & 0xf) >> 3
                      );
          break;
        case 3:
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x198e,"SeatSnsrSwtSet=%d,%d",(DAT_200055fe & 0x7f) >> 6,
                       (DAT_20007af6 & 0x7f) >> 6);
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x198f,"nfcFactoryEn=%d,%d",DAT_200055fe >> 7,DAT_20007af6 >> 7);
          break;
        case 4:
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x1992,"BSD_RCW_Sound=%d,%d",(DAT_200055d0 & 3) >> 1,(DAT_20007f28 & 3) >> 1
                      );
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x1993,"StatOperSoundSet=%d,%d",(DAT_200055d0 & 7) >> 2,
                       (DAT_20007f28 & 7) >> 2);
          break;
        case 5:
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x1996,"DynOperSoundSet=%d,%d",(DAT_200055d0 & 0xf) >> 3,
                       (DAT_20007f28 & 0xf) >> 3);
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x1997,"ALLSoundSwitchSetting=%d,%d",(DAT_200055d0 & 0x1f) >> 4,
                       (DAT_20007f28 & 0x1f) >> 4);
          break;
        case 6:
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x199a,"UnlckLockSoundSet=%d,%d",(DAT_200055d0 & 0x3f) >> 5,
                       (DAT_20007f28 & 0x3f) >> 5);
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x199b,"DrvgModSoundSet=%d,%d",(DAT_200055d0 & 0x7f) >> 6,
                       (DAT_20007f28 & 0x7f) >> 6);
          break;
        case 7:
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x199e,"EmgyBrkFlashFctSet=%d,%d",DAT_200055d0 >> 7,DAT_20007f28 >> 7);
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x199f,"StrtUpSoundSet=%d,%d",DAT_200055d1 & 0xf,DAT_20007f29 & 0xf);
          break;
        case 8:
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19a2,"AlrmSoundSet=%d,%d",DAT_200055d1 >> 4,DAT_20007f29 >> 4);
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19a3,"ShutDwnSoundSet=%d,%d",DAT_200055d2 & 0xf,DAT_20007f2a & 0xf);
          break;
        case 9:
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19a6,"AntithftSoundSet=%d,%d",(DAT_200055d2 & 0x7f) >> 4,
                       (DAT_20007f2a & 0x7f) >> 4);
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19a7,"FolwMeHomeSet=%d,%d",DAT_200055d2 >> 7,DAT_20007f2a >> 7);
          break;
        case 10:
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19aa,"AutCntDwnOffSet=%d,%d",DAT_200055d3,DAT_20007f2b);
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19ab,"RCWFuncSwtichSet=%d,%d",DAT_200055d4 & 3,DAT_20007f2c & 3);
          break;
        case 0xb:
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19ae,"BSDFuncSwtichSet=%d,%d",(DAT_200055d4 & 0xf) >> 2,
                       (DAT_20007f2c & 0xf) >> 2);
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19af,"CrsOvrdFctSet=%d,%d",(DAT_200055d4 & 0x3f) >> 4,
                       (DAT_20007f2c & 0x3f) >> 4);
          break;
        case 0xc:
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19b2,"EasyGoSet=%d,%d",DAT_200055d4 >> 6,DAT_20007f2c >> 6);
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19b3,"FolwMeHomeTime=%d,%d,%d,%d",DAT_200055d5,DAT_20007f2d,
                       DAT_200055d2 >> 7,DAT_20007f2a >> 7);
          break;
        case 0xd:
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19b6,"SideStandSwtSet=%d,%d",DAT_200055d6 & 1,DAT_20007f2e & 1);
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19b7,"AutCntDwnOff=%d,%d",(DAT_200055d6 & 3) >> 1,(DAT_20007f2e & 3) >> 1)
          ;
          break;
        case 0xe:
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19ba,"autoPark=%d,%d",(DAT_200055d6 & 7) >> 2,(DAT_20007f2e & 7) >> 2);
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19bb,"HDCFctSet=%d,%d",(DAT_200055d6 & 0xf) >> 3,(DAT_20007f2e & 0xf) >> 3
                      );
          break;
        case 0xf:
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19be,"energyRecovery=%d,%d",(DAT_200055d6 & 0x7f) >> 4,
                       (DAT_20007f2e & 0x7f) >> 4);
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19bf,"TOAutoSdSet=%d,%d",DAT_200055d7 & 0xf,DAT_20007f2f & 0xf);
          break;
        case 0x10:
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19c2,"TOAutoSdSetEn=%d,%d",DAT_200055ed & 1,DAT_20007f45 & 1);
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19c3,"ShckSnvtySet=%d,%d",(DAT_200055d7 & 0x7f) >> 4,
                       (DAT_20007f2f & 0x7f) >> 4);
          break;
        case 0x11:
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19c6,"passwordLock=%d,%d",DAT_200055d7 >> 7,DAT_20007f2f >> 7);
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19c7,"SoundVolSet=%d,%d",DAT_200055d8,DAT_20007f30);
          break;
        case 0x12:
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19ca,"VehicleType=%d,%d",DAT_200055d9 & 0xf,DAT_20007f31 & 0xf);
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19cb,"ClearPowerCount=%d,%d",(DAT_200055d9 & 0x3f) >> 4,
                       (DAT_20007f31 & 0x3f) >> 4);
          break;
        case 0x13:
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19ce,"personEgg=%d,%d",DAT_200055de & 7,DAT_20007f36 & 7);
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19cf,"holidayEgg=%d,%d",DAT_200055de >> 3,DAT_20007f36 >> 3);
          break;
        case 0x14:
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19d2,"interactionEgg=%d,%d",DAT_200055df,DAT_20007f37);
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19d3,"BonusUnixSet=%d,%d",_DAT_200055e0,_DAT_20007f38);
          break;
        case 0x15:
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19d6,"postionEgg=%d,%d",DAT_200055e4,DAT_20007f3c);
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19d7,"WthrWarm=%d,%d",DAT_200055e5,DAT_20007f3d);
          break;
        case 0x16:
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19da,"AcrtEnCalc=%d,%d",DAT_200055e6 & 3,DAT_20007f3e & 3);
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19db,"ChrgnPwrSet=%d,%d",DAT_200055e6 >> 2,DAT_20007f3e >> 2);
          break;
        case 0x17:
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19de,"ShoPrsCustBtnModeSet=%d,%d",DAT_200055e7 & 3,DAT_20007f3f & 3);
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19df,"ShoPrsCustBtnSet2=%d,%d",DAT_200055e7 >> 2,DAT_20007f3f >> 2);
          break;
        case 0x18:
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19e2,"NewVersionReq=%d,%d",DAT_200055e8 & 3,DAT_20007f40 & 3);
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19e3,"ShoPrsCustBtnSet1=%d,%d",DAT_200055e8 >> 2,DAT_20007f40 >> 2);
          break;
        case 0x19:
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19e6,"sayHelloSoundSet2=%d,%d",DAT_200055e9 & 0xf,DAT_20007f41 & 0xf);
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19e7,"sayHelloSoundSet1=%d,%d",DAT_200055e9 >> 4,DAT_20007f41 >> 4);
          break;
        case 0x1a:
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19ea,"BRSConfig=%d,%d",DAT_200055ea & 0xf,DAT_20007f42 & 0xf);
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19eb,"ABSConfig=%d,%d",DAT_200055ea >> 4,DAT_20007f42 >> 4);
          break;
        case 0x1b:
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19ee,"VehTypConfig=%d,%d",DAT_200055eb & 0xf,DAT_20007f43 & 0xf);
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19ef,"RegulationType=%d,%d",DAT_200055eb >> 4,DAT_20007f43 >> 4);
          break;
        case 0x1c:
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19f2,"VehCod=%d,%d,SmtSrvExpUnix=%d",DAT_200055ec,DAT_20007f44,
                       _DAT_20007f4c);
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19f3,"PwKeySet=%d,remoteShutdown=%d",(_DAT_20005500 & 0xf) >> 2,
                       (_DAT_20005500 & 0xfffff) >> 0xc);
          break;
        case 0x1d:
          FUN_08020258(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0x19f6,"NFC:%X-%X-%X-%X-%X",_DAT_20005504,_DAT_20005508,_DAT_2000550c,
                       _DAT_20005510,_DAT_20005514);
          break;
        default:
          DAT_20005768 = DAT_20005768 + 1;
        }
        uVar2 = DAT_2000576a + 1;
        iVar1 = uVar2 * -0x7bdef7bd;
        DAT_2000576a = (char)uVar2 + (char)(uVar2 / 0x1f) * -0x1f;
      }
    }
  }
  else {
    DAT_20005768 = 0;
    DAT_2000576a = 0;
    DAT_20005767 = '\0';
  }
  return iVar1;
}

void FUN_0802770c(undefined4 param_1,int param_2,uint param_3)

{
  short *psVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  short *psVar6;
  uint uVar7;
  uint uVar8;
  short local_2a [3];

  local_2a[0] = 0x43;
  uVar8 = ((uint)((ulonglong)param_3 * 0xaaaaaaab >> 0x20) & 0x7ff) >> 3;
  if (uVar8 != 0) {
    uVar7 = 0;
    do {
      uVar5 = uVar7 * 0xc & 0xff;
      iVar2 = param_2 + uVar5;
      uVar4 = (uint)*(byte *)(iVar2 + 2) << 0x10 | (uint)*(byte *)(iVar2 + 3) << 0x18 |
              (uint)*(byte *)(param_2 + uVar5) | (uint)*(byte *)(iVar2 + 1) << 8;
      iVar2 = FUN_08029c9c(param_1,uVar4,
                           (uint)*(byte *)(iVar2 + 6) << 0x10 | (uint)*(byte *)(iVar2 + 7) << 0x18 |
                           (uint)*(byte *)(iVar2 + 4) | (uint)*(byte *)(iVar2 + 5) << 8,local_2a);
      if (iVar2 == 0) {
        iVar2 = uVar5 + param_2;
        uVar5 = (uint)*(byte *)(iVar2 + 10) << 0x10 | (uint)*(byte *)(iVar2 + 0xb) << 0x18 |
                (uint)*(byte *)(iVar2 + 8) | (uint)*(byte *)(iVar2 + 9) << 8;
        psVar6 = (short *)&DAT_2000576c;
        psVar1 = (short *)&DAT_2000576c;
        uVar3 = 0;
        do {
          if ((*psVar1 == 1) && (psVar1[1] == local_2a[0])) {
            *(undefined2 *)(&DAT_2000576c + (uVar3 & 0xff) * 0xc) = 1;
            *(uint *)(&DAT_20005770 + (uVar3 & 0xff) * 0xc) = uVar5;
            goto LAB_080277a8;
          }
          uVar3 = uVar3 + 1 & 0xffff;
          psVar1 = psVar1 + 6;
        } while (uVar3 != 0x14);
        do {
          if (*psVar6 == 0) {
            *psVar6 = 1;
            psVar6[1] = local_2a[0];
            *(uint *)(psVar6 + 2) = uVar5;
            psVar6[4] = 0;
            psVar6[5] = 0;
            goto LAB_080277a8;
          }
          psVar6 = psVar6 + 6;
        } while (psVar6 != (short *)0x2000585c);
        FUN_08020258(1,"CFCP_VHAL",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHal.c"
                     ,0xc0,"add perido pid:%x fail",uVar4);
      }
      else {
        FUN_08020258(1,"CFCP_VHAL",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHal.c"
                     ,0xc5,"not found pid:%X",uVar4);
      }
LAB_080277a8:
      uVar7 = uVar7 + 1 & 0xff;
    } while (uVar8 != uVar7);
  }
  return;
}

void FUN_08027834(undefined4 param_1,byte *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  undefined2 local_22 [3];

  local_22[0] = 0x43;
  uVar2 = (param_3 & 0x7ff) >> 3;
  if (uVar2 != 0) {
    pbVar3 = param_2 + (uVar2 - 1 & 0xff) * 8 + 8;
    do {
      iVar1 = FUN_08029c9c(param_1,(uint)param_2[2] << 0x10 | (uint)param_2[3] << 0x18 |
                                   (uint)*param_2 | (uint)param_2[1] << 8,
                           (uint)param_2[6] << 0x10 | (uint)param_2[7] << 0x18 | (uint)param_2[4] |
                           (uint)param_2[5] << 8,local_22);
      if (((iVar1 == 0) && (iVar1 = FUN_0801f8ea(0x2000585c,local_22), iVar1 == 0)) &&
         (iVar1 = FUN_0801f836(0x2000585c,local_22), iVar1 != 0)) {
        FUN_08020258(1,"CFCP_VHAL",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHal.c"
                     ,0x169,"Add SyncTable Item, Queue Overflow.");
      }
      param_2 = param_2 + 8;
    } while (param_2 != pbVar3);
  }
  return;
}

void FUN_080278e8(void)

{
  undefined4 in_r3;
  uint uVar1;

  uVar1 = 0;
  do {
    uVar1 = uVar1 + 1 & 0xff;
  } while ((&DAT_0805338c)[uVar1 * 2] != -1);
  if (uVar1 != 0) {
    FUN_08027834(&DAT_08052e3c,&DAT_0805338c,uVar1 << 3,uVar1,in_r3);
  }
  return;
}

void FUN_08027920(void)

{
  FUN_0801fd26(0x20005a6c,0,0x80);
  FUN_0801f828(0x2000585c,0x20005a6c,0x40,2);
  FUN_0801fd26(&DAT_2000576c,0,0xf0);
  FUN_0801fd26(0x2000586c,0,0x200);
  DAT_20005aee = 0;
  DAT_20000205 = 0xff;
  _DAT_20005aec = 0;
  DAT_20005af0 = 0;
  return;
}

void FUN_08027988(void)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  uint uVar6;
  short asStack_1c [2];

  if (DAT_20005868 != '\x01') {
    return;
  }
  if (DAT_20005af0 == '\0') {
    DAT_20005af0 = '\x01';
    uVar6 = 0;
    do {
      uVar6 = uVar6 + 1 & 0xff;
    } while ((&DAT_08052dd0)[uVar6 * 3] != -1);
    if ((uVar6 * 3 != 0) && (FUN_0802770c(&DAT_08052e3c,&DAT_08052dd0), DAT_20005868 != '\x01')) {
      return;
    }
  }
  psVar5 = (short *)&DAT_2000576c;
  do {
    if (*psVar5 == 1) {
      asStack_1c[0] = psVar5[1];
      iVar3 = *(int *)(psVar5 + 4);
      *(uint *)(psVar5 + 4) = iVar3 + 1U;
      if (((*(uint *)(psVar5 + 2) / 5 <= iVar3 + 1U) &&
          (iVar3 = FUN_0801f8ea(0x2000585c,asStack_1c), iVar3 == 0)) &&
         (iVar3 = FUN_0801f836(0x2000585c,asStack_1c), iVar3 == 0)) {
        psVar5[4] = 0;
        psVar5[5] = 0;
      }
    }
    psVar5 = psVar5 + 6;
  } while (psVar5 != (short *)0x2000585c);
  iVar3 = FUN_0801f864(0x2000585c);
  if (iVar3 != 0) {
    asStack_1c[0] = 0x100;
    FUN_0802a284(0x45010100,asStack_1c,0,0);
  }
  asStack_1c[0] = 0x43;
  iVar4 = (int)DAT_20005aee;
  iVar3 = (int)DAT_20000205;
  if (iVar4 != iVar3) {
    bVar2 = false;
    bVar1 = bVar2;
    while ((&DAT_08052cd4)[iVar4 * 3] != -1) {
      iVar4 = (int)(char)((char)iVar4 + '\x01');
      bVar2 = true;
      if (iVar3 != 0) {
        bVar2 = true;
        iVar3 = 0;
        bVar1 = bVar2;
      }
    }
    if (bVar1) {
      DAT_20000205 = (char)iVar3;
    }
    if (bVar2) {
      DAT_20005aee = (char)iVar4;
    }
    if ((iVar4 != 0) && (_DAT_20005aec = _DAT_20005aec + 1, 0 < iVar4)) {
      uVar6 = 0;
      do {
        if ((&DAT_08052cdc)[uVar6 * 3] == (uint)_DAT_20005aec * 5) {
          DAT_20000205 = DAT_20000205 + '\x01';
          iVar3 = FUN_08029c9c(&DAT_08052e3c,(&DAT_08052cd4)[uVar6 * 3],(&DAT_08052cd8)[uVar6 * 3],
                               asStack_1c);
          if (((iVar3 == 0) && (iVar3 = FUN_0801f8ea(0x2000585c,asStack_1c), iVar3 == 0)) &&
             (iVar3 = FUN_0801f836(0x2000585c,asStack_1c), iVar3 != 0)) {
            FUN_08020258(1,"CFCP_VHAL",
                         "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHal.c"
                         ,0x138,"Add OneShotTable Item, Queue Overflow.");
          }
        }
        uVar6 = uVar6 + 1 & 0xff;
      } while ((int)uVar6 < (int)DAT_20005aee);
    }
  }
  return;
}

void FUN_08027992(void)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  uint uVar6;
  short local_1c [2];

  if (DAT_20005af0 == '\0') {
    DAT_20005af0 = '\x01';
    uVar6 = 0;
    do {
      uVar6 = uVar6 + 1 & 0xff;
    } while ((&DAT_08052dd0)[uVar6 * 3] != -1);
    if ((uVar6 * 3 != 0) && (FUN_0802770c(&DAT_08052e3c,&DAT_08052dd0), DAT_20005868 != '\x01')) {
      return;
    }
  }
  psVar5 = (short *)&DAT_2000576c;
  do {
    if (*psVar5 == 1) {
      local_1c[0] = psVar5[1];
      iVar3 = *(int *)(psVar5 + 4);
      *(uint *)(psVar5 + 4) = iVar3 + 1U;
      if (((*(uint *)(psVar5 + 2) / 5 <= iVar3 + 1U) &&
          (iVar3 = FUN_0801f8ea(0x2000585c,local_1c), iVar3 == 0)) &&
         (iVar3 = FUN_0801f836(0x2000585c,local_1c), iVar3 == 0)) {
        psVar5[4] = 0;
        psVar5[5] = 0;
      }
    }
    psVar5 = psVar5 + 6;
  } while (psVar5 != (short *)0x2000585c);
  iVar3 = FUN_0801f864(0x2000585c);
  if (iVar3 != 0) {
    local_1c[0] = 0x100;
    FUN_0802a284(0x45010100,local_1c,0,0);
  }
  local_1c[0] = 0x43;
  iVar4 = (int)DAT_20005aee;
  iVar3 = (int)DAT_20000205;
  if (iVar4 != iVar3) {
    bVar2 = false;
    bVar1 = bVar2;
    while ((&DAT_08052cd4)[iVar4 * 3] != -1) {
      iVar4 = (int)(char)((char)iVar4 + '\x01');
      bVar2 = true;
      if (iVar3 != 0) {
        bVar2 = true;
        iVar3 = 0;
        bVar1 = bVar2;
      }
    }
    if (bVar1) {
      DAT_20000205 = (char)iVar3;
    }
    if (bVar2) {
      DAT_20005aee = (char)iVar4;
    }
    if ((iVar4 != 0) && (_DAT_20005aec = _DAT_20005aec + 1, 0 < iVar4)) {
      uVar6 = 0;
      do {
        if ((&DAT_08052cdc)[uVar6 * 3] == (uint)_DAT_20005aec * 5) {
          DAT_20000205 = DAT_20000205 + '\x01';
          iVar3 = FUN_08029c9c(&DAT_08052e3c,(&DAT_08052cd4)[uVar6 * 3],(&DAT_08052cd8)[uVar6 * 3],
                               local_1c);
          if (((iVar3 == 0) && (iVar3 = FUN_0801f8ea(0x2000585c,local_1c), iVar3 == 0)) &&
             (iVar3 = FUN_0801f836(0x2000585c,local_1c), iVar3 != 0)) {
            FUN_08020258(1,"CFCP_VHAL",
                         "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHal.c"
                         ,0x138,"Add OneShotTable Item, Queue Overflow.");
          }
        }
        uVar6 = uVar6 + 1 & 0xff;
      } while ((int)uVar6 < (int)DAT_20005aee);
    }
  }
  return;
}

void FUN_08027b58(void)

{
  DAT_20005aef = 1;
  return;
}

void FUN_08027cb8(void)

{
  if (DAT_20005868 == '\x01') {
    return;
  }
  if (DAT_20005aef == '\x01') {
    DAT_20005aee = 0;
    DAT_20000205 = 0xff;
    _DAT_20005aec = 0;
    DAT_20005af0 = 0;
  }
  FUN_0802a8a0();
  DAT_20005868 = 1;
  FUN_08020258(3,"CFCP_VHAL",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHal.c"
               ,0x29f,"VHAL is ready, Report Sync Info.send info ");
  FUN_080278e8();
  return;
}

void FUN_08027d30(ushort param_1)

{
  int iVar1;
  uint uVar2;
  ushort local_11a;
  char *local_118 [67];
  undefined2 local_a [3];

  local_a[0] = 0;
  local_11a = param_1;
  if (DAT_20005868 == '\x01') {
    iVar1 = FUN_08029ce6(&DAT_08052e3c,param_1,local_a);
    if ((iVar1 == 0) && (iVar1 = FUN_0801f8ea(0x2000585c,&local_11a), iVar1 == 0)) {
      FUN_0801f836(0x2000585c,&local_11a);
    }
  }
  else {
    FUN_0801fd26(local_118,0,0x10c);
    local_118[0] = "CFCP_SIG_ACC_STATUS";
    local_118[1] = "CFCP_SIG_TOTAL_INFO";
    local_118[2] = "CFCP_SIG_TRIP1_INFO";
    local_118[3] = "CFCP_SIG_TRIP2_INFO";
    local_118[4] = "CFCP_SIG_MAINTENANCE_INFO";
    local_118[5] = "CFCP_SIG_VEHICLE_INFO1";
    local_118[6] = "CFCP_SIG_VEHICLE_INFO2";
    local_118[7] = "CFCP_SIG_FRONT_TIRE_MATCH";
    local_118[8] = "CFCP_SIG_REAR_TIRE_MATCH";
    local_118[9] = "CFCP_SIG_FRONT_TIRE_TEMP";
    local_118[10] = "CFCP_SIG_REAR_TIRE_TEMP";
    local_118[0xb] = "CFCP_SIG_FRONT_TIRE_PRESSURE";
    local_118[0xc] = "CFCP_SIG_REAR_TIRE_PRESSURE";
    local_118[0xd] = "CFCP_SIG_TIRE_FAULT";
    local_118[0xe] = "CFCP_SIG_FRONT_TIRE_WARN";
    local_118[0xf] = "CFCP_SIG_REAR_TIRE_WARN";
    local_118[0x10] = "CFCP_SIG_INDICATOR_LAMP";
    local_118[0x11] = "CFCP_SIG_FAULT_POPUP";
    local_118[0x12] = "CFCP_SIG_AUTOLAMP_SET";
    local_118[0x13] = "CFCP_SIG_RTC_TIME_REPORT";
    local_118[0x14] = "CFCP_SIG_UDS_MPU_VERSION";
    local_118[0x15] = "CFCP_SIG_MCU_VERSION";
    local_118[0x16] = "CFCP_SIG_HW_VERSION";
    local_118[0x17] = "CFCP_SIG_MMI_UUID";
    local_118[0x18] = "CFCP_SIG_BT_MAC_SET";
    local_118[0x19] = "CFCP_SIG_PARTS_NUM";
    local_118[0x1a] = "CFCP_SIG_MCU_LOG_REPORT";
    local_118[0x1b] = "CFCP_SIG_CFG_F010";
    local_118[0x1c] = "CFCP_SIG_VIN_OF_VEHICLE";
    local_118[0x1d] = "CFCP_SIG_TBOX_UPDATE_REQ";
    local_118[0x1e] = "CFCP_SIG_ATE_BT_VERSION";
    local_118[0x1f] = "CFCP_SIG_ATE_BT_VERSION960";
    local_118[0x20] = "CFCP_SIG_ATE_BT_SELFCHK";
    local_118[0x21] = "CFCP_SIG_ATE_WIFI_VERSION";
    local_118[0x22] = "CFCP_SIG_ATE_WIFI_SELFCHK";
    local_118[0x23] = "CFCP_SIG_MAINTENANCE_RESET";
    local_118[0x24] = "CFCP_SIG_LIGHT_SENSOR_LEVEL";
    local_118[0x25] = "CFCP_SIG_ATE_CHK_SCREEN";
    local_118[0x26] = "CFCP_SIG_ATE_CHK_LED";
    local_118[0x27] = "CFCP_SIG_OTA_QRCODE";
    local_118[0x28] = "CFCP_SIG_OTA_WIFI_STATUS";
    local_118[0x29] = "CFCP_SIG_DOWNLINK_DATA";
    local_118[0x2a] = "CFCP_SIG_IPCSET_ITEM1";
    local_118[0x2b] = "CFCP_SIG_IPCSET_ITEM2";
    local_118[0x2c] = "CFCP_SIG_VEHICLE_INFO3";
    local_118[0x2d] = "CFCP_SIG_POWER_BATTERY";
    local_118[0x2e] = "CFCP_SIG_WEATHER_HOLIDAY";
    local_118[0x2f] = "CFCP_SIG_FAULT_LIST";
    local_118[0x30] = "CFCP_SIG_CRUISE_SIX_AXIS";
    local_118[0x31] = "CFCP_SIG_POPUP_WINDOWS";
    local_118[0x32] = "CFCP_SIG_SHUTDOWN_STATE";
    local_118[0x33] = "CFCP_SIG_MCU_COMM_NOTIFY";
    local_118[0x34] = "CFCP_SIG_MCU_COMM_SETTING";
    local_118[0x35] = "CFCP_SIG_TBOX_CONFIG";
    local_118[0x36] = "CFCP_SIG_CHARGE_INFO";
    local_118[0x37] = "CFCP_SIG_SOC_COMM_NOTIFY";
    local_118[0x38] = "CFCP_SIG_SOC_COMM_SETTING";
    local_118[0x39] = "CFCP_SIG_OPEN_PASSWORD";
    local_118[0x3a] = "CFCP_SIG_IPCSET_ITEM3";
    local_118[0x3b] = "CFCP_SIG_IPCSET_ITEM4";
    local_118[0x3c] = "CFCP_SIG_IPCSET_ITEM6";
    local_118[0x3d] = "CFCP_SIG_AUDIO_STREAM";
    local_118[0x3e] = "CFCP_SIG_WEATHER_STRING";
    local_118[0x3f] = "CFCP_SIG_UPGRADE_EGG";
    local_118[0x40] = "CFCP_SIG_FUN_INDICATOR";
    local_118[0x41] = "CFCP_SIG_BLE_NAME";
    uVar2 = (uint)local_11a;
    if (uVar2 < 0x43) {
      FUN_08020258(2,"CFCP_VHAL",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHal.c"
                   ,0x3e1,"VHAL_NOT_SYNC:%s",local_118[uVar2]);
    }
    else {
      FUN_08020258(2,"CFCP_VHAL",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHal.c"
                   ,0x3e5,"VHAL_NOT_SYNC:%d",uVar2);
    }
  }
  return;
}

uint FUN_08027fec(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined2 local_30;
  ushort local_2e;
  int local_2c [2];

  iVar1 = FUN_0801f864(0x2000585c);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_0801fd26(0x2000586c,0,0x200);
    uVar3 = 0;
    local_30 = 0;
    local_2e = 0;
    local_2c[0] = 0;
    iVar1 = 0;
    while (iVar2 = FUN_0801f8b8(0x2000585c,&local_30), iVar2 == 0) {
      iVar2 = FUN_08029ce6(&DAT_08052e3c,local_30,&local_2e);
      if (iVar2 == 0) {
        iVar2 = (uint)local_2e * 0x14;
        uVar5 = *(undefined4 *)(&DAT_08052e40 + iVar2);
        uVar4 = *(undefined4 *)(&DAT_08052e44 + iVar2);
        if (*(code **)(&DAT_08052e48 + iVar2) != (code *)0x0) {
          iVar1 = (**(code **)(&DAT_08052e48 + iVar2))(local_2c);
        }
        if (0x200 < (int)(uVar3 + 10 + iVar1)) break;
        iVar2 = (iVar1 + 10U & 0xffff) - 2;
        *(char *)(uVar3 + 0x2000586c) = (char)iVar2;
        *(char *)(uVar3 + 0x2000586d) = (char)((uint)iVar2 >> 8);
        *(char *)(uVar3 + 0x2000586e) = (char)uVar5;
        *(char *)(uVar3 + 0x2000586f) = (char)((uint)uVar5 >> 8);
        *(char *)(uVar3 + 0x20005870) = (char)((uint)uVar5 >> 0x10);
        *(char *)(uVar3 + 0x20005871) = (char)((uint)uVar5 >> 0x18);
        *(char *)(uVar3 + 0x20005872) = (char)uVar4;
        *(char *)(uVar3 + 0x20005873) = (char)((uint)uVar4 >> 8);
        *(char *)(uVar3 + 0x20005874) = (char)((uint)uVar4 >> 0x10);
        *(char *)(uVar3 + 0x20005875) = (char)((uint)uVar4 >> 0x18);
        if ((local_2c[0] != 0) && (iVar1 != 0)) {
          FUN_0801fd10(uVar3 + 0x20005876,local_2c[0],iVar1);
        }
        FUN_0801f884(0x2000585c);
        uVar3 = iVar1 + (uVar3 + 10 & 0xffff) & 0xffff;
      }
      else {
        FUN_08020258(1,"CFCP_VHAL",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHal.c"
                     ,0x216,"Vhal_TriggerReq fail:%d",iVar2);
      }
    }
    *param_1 = 0x2000586c;
  }
  return uVar3;
}

undefined1 FUN_08028100(void)

{
  return DAT_20005868;
}

void FUN_08028154(void)

{
  FUN_08020258(2,"VHAL_CALLOUT",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
               ,0x909,"DASH_UpgradeSts=1");
  FUN_08040d14(1);
  FUN_08018be4(&LAB_08028118_1,6000);
  return;
}

undefined4 FUN_08028190(undefined4 *param_1)

{
  char *pcVar1;
  int iVar2;

  iVar2 = FUN_080210ec();
  if (iVar2 == 0xb) {
    _DAT_20005e20 = 0x55;
  }
  else if (DAT_20006870 == '\x01') {
    _DAT_20005e20 = 0x99;
  }
  else {
    _DAT_20005e20 = 0x55;
  }
  *param_1 = &DAT_20005e20;
  if (_DAT_20000208 != _DAT_20005e20) {
    _DAT_20000208 = _DAT_20005e20;
    pcVar1 = "ACC OFF";
    if (_DAT_20005e20 != 0x55) {
      pcVar1 = "ACC ON";
    }
    FUN_08020258(3,"VHAL_CALLOUT",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                 ,0x6c,"TX ACC Status:%s",pcVar1 + 4);
  }
  return 4;
}

void FUN_08028ba8(void)

{
  char cVar1;
  byte bVar2;

  cVar1 = FUN_080232b8();
  DAT_200069a4 = DAT_200069a4 & 0x3f | cVar1 << 6;
  bVar2 = FUN_08021d44();
  DAT_200069a4 = DAT_200069a4 & 0xfc | bVar2 & 3;
  cVar1 = FUN_08023134();
  DAT_200069a5 = DAT_200069a5 & 0x1f | cVar1 << 5;
  return;
}

bool FUN_08028c88(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    DAT_20005b1c = (undefined1)param_2;
    FUN_0801fd10(0x20005b1d,param_1,param_2);
    FUN_0802a85c(0x3e);
  }
  return iVar1 == 1;
}

bool FUN_08028df4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    DAT_20005c1c = (undefined1)param_2;
    FUN_0801fd10(0x20005c1d,param_1,param_2);
    FUN_0802a85c(0x40);
  }
  return iVar1 == 1;
}

int FUN_08028e28(undefined4 *param_1)

{
  *param_1 = &DAT_20005c1c;
  FUN_0802034c(4,"RxEggUpdate",&DAT_20005c1c,DAT_20005c1c + 1,
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
               ,0x5f8);
  return DAT_20005c1c + 1;
}

undefined4 FUN_08029078(void)

{
  DAT_20005e9c = 0;
  FUN_08020258(3,"VHAL_CALLOUT",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
               ,0x87f,"RTC:%04d-%02d-%02d %02d:%02d:%02d",DAT_20005ee8 + 2000,DAT_20005ee9,
               DAT_20005eea,DAT_20005eeb,DAT_20005eec,DAT_20005eed);
  return 6;
}

void FUN_080290d4(undefined1 param_1)

{
  DAT_20005af1 = param_1;
  return;
}

void FUN_080290e0(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_38 [36];

  FUN_08027cb8();
  if (param_2 < 0x19) {
    FUN_0801fd10(auStack_38,param_1,param_2);
    auStack_38[param_2] = 0;
    FUN_08020258(1,"VHAL_CALLOUT",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                 ,0x91e,"soc_ver:%s",auStack_38);
    FUN_0802034c(4,"soc_ver_hex:",auStack_38,param_2,
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                 ,0x91f);
    FUN_0801fd10(&DAT_20007d70,auStack_38,param_2);
    (&DAT_20007d70)[param_2] = 0;
    FUN_08025864(auStack_38);
  }
  iVar1 = FUN_0804ad70(auStack_38,&LAB_0805afb4);
  if ((((iVar1 == 0) || (iVar1 = FUN_0804ad70(0,&LAB_0805afb4), iVar1 == 0)) ||
      (iVar1 = FUN_0804ad70(0,&LAB_0805afb4), iVar1 == 0)) ||
     (iVar1 = FUN_0804ad70(0,&LAB_0805afb4), iVar1 == 0)) {
    if (DAT_20005af1 != '\x01') {
      return;
    }
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0804abe0();
    uVar2 = uVar2 & 0xff;
    uVar3 = FUN_08022cdc();
    if ((DAT_20005af1 != '\x01') && (uVar3 == uVar2)) {
      return;
    }
  }
  DAT_20005af1 = 0;
  FUN_08020258(2,"VHAL_CALLOUT",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
               ,0x94f,"RS485_Reset");
  FUN_0802381c(0);
  FUN_08025b48(uVar2);
  FUN_0801ce7c();
  FUN_08018be4(0x8028155,3000);
  return;
}

void FUN_0802990e(char *param_1)

{
  int iVar1;

  iVar1 = FUN_080210ec();
  if (iVar1 == 9) {
    if (DAT_200069dd != *param_1) {
      FUN_08020258(2,"VHAL_CALLOUT",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                   ,0xc79,"rx ABS %d",*param_1);
      FUN_08040b28(*param_1,1);
    }
    if ((DAT_20007af6 & 7) >> 1 != (uint)(byte)param_1[1]) {
      FUN_08020258(2,"VHAL_CALLOUT",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                   ,0xc7e,"rx TC %d",(uint)(byte)param_1[1]);
      FUN_08040a3c(param_1[1],1);
    }
    if (DAT_20007f28 >> 7 != (byte)param_1[2] >> 4) {
      FUN_08020258(2,"VHAL_CALLOUT",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                   ,0xc83,"rx EmgyBrkFlash %d",(byte)param_1[2] >> 4);
      FUN_08040d78((byte)param_1[2] >> 4);
    }
    if (DAT_200069e0 != (byte)param_1[3] >> 6) {
      FUN_08020258(2,"VHAL_CALLOUT",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                   ,0xc89,"rx autoLight %d",(byte)param_1[3] >> 6);
      FUN_08039570((byte)param_1[3] >> 6);
    }
  }
  return;
}

undefined4 FUN_080299f8(undefined4 *param_1)

{
  uint uVar1;

  if (DAT_200069d5 != DAT_20005ef1) {
    FUN_08020258(4,"VHAL_CALLOUT",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                 ,0xc9a,"tx language %d",DAT_20005ef1);
  }
  uVar1 = (DAT_20005ef3 & 0x3f) >> 4;
  if (uVar1 != DAT_200069d2) {
    FUN_08020258(4,"VHAL_CALLOUT",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                 ,0xc9e,"tx TempUnit %d",uVar1);
  }
  if (DAT_200069d1 != DAT_20005ef3 >> 6) {
    FUN_08020258(4,"VHAL_CALLOUT",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                 ,0xca2,"tx MileageUnit %d",DAT_20005ef3 >> 6);
  }
  uVar1 = (DAT_20005ef3 & 0xf) >> 2;
  if (uVar1 != DAT_200069d4) {
    FUN_08020258(4,"VHAL_CALLOUT",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                 ,0xca6,"tx timeFormat %d",uVar1);
  }
  DAT_20005ef0 = DAT_200069d6;
  DAT_20005ef1 = DAT_200069d5;
  DAT_20005ef2 = DAT_2000686f;
  DAT_20005ef3 = (DAT_200069d2 & 3) << 4 | DAT_200069d1 << 6 | (DAT_200069d4 & 3) << 2 |
                 DAT_200069d7 & 3;
  *param_1 = &DAT_20005ef0;
  return 8;
}

void FUN_08029c2c(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 local_c;

  local_18 = *param_1;
  uStack_14 = param_1[1];
  uStack_10 = param_1[2];
  local_c = 0;
  FUN_0802034c(4,"bleName:",&local_18,0xc,
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
               ,0xcf5);
  iVar1 = FUN_0804ad42(&local_18,"ZEEHO");
  if (iVar1 != 0) {
    FUN_08020258(2,"VHAL_CALLOUT",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                 ,0xcf8,"bleNameS=%s",&local_18);
    FUN_0801bc2c((int)&uStack_14 + 2);
  }
  return;
}

undefined4 FUN_08029c9c(undefined2 *param_1,int param_2,int param_3,undefined2 *param_4)

{
  int iVar1;
  uint uVar2;
  undefined2 *puVar3;

  iVar1 = *(int *)(param_1 + 2);
  if (iVar1 != -1) {
    uVar2 = 0;
    puVar3 = param_1;
    do {
      if ((param_2 == iVar1) && (*(int *)(puVar3 + 4) == param_3)) {
        *param_4 = *puVar3;
        return 0;
      }
      uVar2 = uVar2 + 1 & 0xffff;
      puVar3 = param_1 + uVar2 * 10;
      iVar1 = *(int *)(puVar3 + 2);
    } while (iVar1 != -1);
  }
  return 2;
}

undefined4 FUN_08029ce6(ushort *param_1,uint param_2,undefined2 *param_3)

{
  uint uVar1;
  uint uVar2;

  if (*(int *)(param_1 + 2) == -1) {
    return 2;
  }
  uVar1 = 0;
  if (*param_1 == param_2) {
    *param_3 = 0;
    return 0;
  }
  do {
    uVar2 = uVar1 + 1;
    uVar1 = uVar2 & 0xffff;
    if (*(int *)(param_1 + uVar1 * 10 + 2) == -1) {
      return 2;
    }
  } while (param_1[uVar1 * 10] != param_2);
  *param_3 = (short)uVar2;
  return 0;
}

undefined4 FUN_08029d30(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;

  uVar5 = param_1 >> 0x18;
  uVar7 = uVar5 & 0xc0;
  if (((int)param_1 < 0) && (uVar7 != 0xc0)) {
    uVar1 = 0;
  }
  else if ((uVar5 & 0x20) == 0) {
    if ((uVar5 & 0xf) < 6) {
      puVar6 = (uint *)(&PTR_DAT_080538ec)[(uVar5 & 0xf) - 1];
      uVar3 = *puVar6;
      if (uVar3 == 0xff) {
        uVar1 = 0;
      }
      else {
        uVar8 = uVar5 & 0x10;
        uVar1 = 0;
        uVar4 = 0;
        puVar2 = puVar6;
        do {
          if (((uVar3 ^ param_1) & 0xfffffff) == 0) {
            if (((uVar5 & 0xd0) == 0) && ((code *)puVar2[1] != (code *)0x0)) {
              uVar1 = (*(code *)puVar2[1])(param_2);
            }
            else if (uVar7 == 0) {
              if ((uVar8 != 0) && ((code *)puVar2[2] != (code *)0x0)) {
                uVar1 = (*(code *)puVar2[2])(param_2);
              }
            }
            else if (uVar7 == 0x40) {
              if (uVar8 == 0) {
                if ((code *)puVar2[5] != (code *)0x0) {
                  uVar1 = (*(code *)puVar2[5])(param_2);
                }
              }
              else if ((code *)puVar2[6] != (code *)0x0) {
                uVar1 = (*(code *)puVar2[6])(param_2);
              }
            }
            else if (((uVar7 == 0xc0) && (uVar8 != 0)) && ((code *)puVar2[2] != (code *)0x0)) {
              uVar1 = (*(code *)puVar2[2])(param_2);
            }
          }
          uVar4 = uVar4 + 1 & 0xff;
          puVar2 = puVar6 + uVar4 * 9;
          uVar3 = puVar6[uVar4 * 9];
        } while (uVar3 != 0xff);
      }
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

void FUN_08029e08(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  uint *puVar6;

  if ((int)param_1 < 0) {
    return;
  }
  uVar1 = param_1 >> 0x18;
  if (((param_1 >> 0x18 & 0x20) != 0) && ((uVar1 & 0xf) < 6)) {
    puVar6 = (uint *)(&PTR_DAT_080538ec)[(uVar1 & 0xf) - 1];
    uVar3 = *puVar6;
    if (uVar3 != 0xff) {
      uVar5 = 0;
      puVar2 = puVar6;
      do {
        if (((uVar3 ^ param_1) & 0xfffffff) == 0) {
          if (((uVar1 & 0xd0) == 0) && (pcVar4 = (code *)puVar2[3], pcVar4 != (code *)0x0)) {
            (*pcVar4)(param_3,param_2,puVar2,pcVar4,param_4);
          }
          else if ((uVar1 & 0xc0) == 0) {
            if (((uVar1 & 0x10) != 0) && ((code *)puVar2[4] != (code *)0x0)) {
              (*(code *)puVar2[4])(param_3,param_2);
            }
          }
          else if ((uVar1 & 0xc0) == 0x40) {
            if ((uVar1 & 0x10) == 0) {
              if ((code *)puVar2[7] != (code *)0x0) {
                (*(code *)puVar2[7])(param_3,param_2);
              }
            }
            else if ((code *)puVar2[8] != (code *)0x0) {
              (*(code *)puVar2[8])(param_3,param_2);
            }
          }
        }
        uVar5 = uVar5 + 1 & 0xff;
        puVar2 = puVar6 + uVar5 * 9;
        uVar3 = puVar6[uVar5 * 9];
      } while (uVar3 != 0xff);
    }
  }
  return;
}

void FUN_08029ec8(void)

{
  return;
}

uint FUN_08029eca(uint param_1,undefined4 param_2,uint param_3,uint param_4,undefined1 *param_5)

{
  undefined1 uVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;

  if (param_5 == (undefined1 *)0x0) {
    uVar2 = 0;
  }
  else if ((param_3 == 0) || (param_4 != 0)) {
    *param_5 = 0xfe;
    param_5[1] = 0x5a;
    param_5[2] = 0xaa;
    param_5[3] = 0xa5;
    switch(param_2) {
    case 0:
      param_5[4] = 0x11;
      break;
    case 1:
      param_5[4] = 0x10;
      break;
    case 2:
      param_5[4] = 0x21;
      break;
    case 3:
      param_5[4] = 0x41;
      break;
    default:
      return 0;
    }
    uVar2 = param_1 >> 0x18 & 0xc0;
    if (uVar2 == 0x40) {
      param_5[5] = 8;
    }
    else if (uVar2 == 0xc0) {
      param_5[5] = 0xc;
    }
    else {
      if (uVar2 != 0) {
        return 0;
      }
      param_5[5] = 4;
    }
    uVar2 = param_3;
    if (0x1ff < param_3) {
      uVar2 = 0x200;
    }
    param_5[6] = (char)(param_1 >> 0x18);
    param_5[7] = (char)(param_1 >> 0x10);
    param_5[8] = (char)(param_1 >> 8);
    param_5[9] = (char)param_1;
    param_5[10] = (char)uVar2;
    puVar4 = (undefined1 *)(uVar2 >> 8);
    param_5[0xb] = (char)(uVar2 >> 8);
    uVar5 = param_4;
    uVar6 = param_3;
    if (param_3 != 0) {
      puVar3 = (undefined1 *)(param_4 - 1);
      puVar4 = param_5 + 0xb;
      uVar5 = 0;
      do {
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
        *puVar4 = *puVar3;
        uVar5 = uVar5 + 1 & 0xffff;
      } while (uVar5 < uVar2);
      uVar6 = uVar2;
      if (param_3 == 0) {
        uVar6 = 1;
      }
    }
    uVar1 = FUN_0802a31c(param_5 + 4,uVar2 + 8 & 0xffff,puVar4,uVar5,param_4);
    param_5[uVar6 + 0xc & 0xffff] = uVar1;
    param_5[uVar6 + 0xd & 0xffff] = 0xa5;
    param_5[uVar6 + 0xe & 0xffff] = 0x55;
    param_5[uVar6 + 0xf & 0xffff] = 0x5a;
    uVar2 = uVar6 + 0x10 & 0xffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_08029fba(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;

  cVar2 = '\x02';
  do {
    iVar1 = FUN_0802a368(param_1,param_2,param_3);
    if (iVar1 == 2) {
      FUN_0803e360(10);
    }
    else if (iVar1 == 0) {
      return 0;
    }
    cVar2 = cVar2 + -1;
  } while (cVar2 != -1);
  return 2;
}

void FUN_08029ff0(void)

{
  FUN_0801fd26(0x20005f54,0,0x100);
  FUN_0801fd26(0x20006194,0,0x28);
  FUN_0801fd26(0x20006054,0,0x140);
  _DAT_200061bc = 0;
  _DAT_200061c0 = 0;
  FUN_0801fd26(0x20006404,0,0x210);
  FUN_0801fd26(0x200061f4,0,0x210);
  _DAT_200061c4 = 0;
  _DAT_200061c8 = 0;
  _DAT_200061d0 = 0;
  _DAT_200061cc = 0x200061f4;
  return;
}

void FUN_0802a060(void)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  undefined4 local_18;
  undefined4 local_14;

  if (DAT_200061d3 == '\0') {
    iVar3 = FUN_0802a6e8(&DAT_08053444,&DAT_200061e4);
    uVar1 = _DAT_200061e8;
    if (iVar3 == 0) {
      _DAT_200061c4 = _DAT_200061e4;
      FUN_0801fd26(_DAT_200061cc,0,0x210);
      uVar1 = FUN_08029eca(_DAT_200061e4,2,uVar1,0x200061ec,_DAT_200061cc);
      _DAT_200061d0 = CONCAT22(_DAT_200061d2,uVar1);
      uVar4 = FUN_0802a75a(_DAT_200061c4);
      iVar3 = FUN_08029fba(uVar4,_DAT_200061cc,_DAT_200061d0 & 0xffff);
      if (iVar3 == 0) {
        iVar3 = FUN_0803e168();
        _DAT_200061c8 = iVar3 + 200;
        _DAT_200061d0 = CONCAT12(3,_DAT_200061d0);
        _DAT_200061d0 = CONCAT13(1,_DAT_200061d0);
        FUN_0802a6b2(&DAT_08053444);
      }
    }
    else {
      iVar3 = FUN_0802a6e8(&DAT_0805342c,&local_18);
      if (iVar3 == 0) {
        uVar4 = FUN_08029d30(local_18,&local_14);
        _DAT_200061c4 = local_18;
        FUN_0801fd26(_DAT_200061cc,0,0x210);
        uVar1 = FUN_08029eca(local_18,0,uVar4,local_14,_DAT_200061cc);
        _DAT_200061d0 = CONCAT22(_DAT_200061d2,uVar1);
        uVar4 = FUN_0802a75a(_DAT_200061c4);
        iVar3 = FUN_08029fba(uVar4,_DAT_200061cc,_DAT_200061d0 & 0xffff);
        if (iVar3 == 0) {
          iVar3 = FUN_0803e168();
          _DAT_200061c8 = iVar3 + 200;
          _DAT_200061d0 = CONCAT12(3,_DAT_200061d0);
          _DAT_200061d0 = CONCAT13(1,_DAT_200061d0);
          FUN_0802a6b2(&DAT_0805342c);
        }
      }
    }
  }
  else if ((DAT_200061d3 == '\x01') && (uVar2 = FUN_0803e168(), _DAT_200061c8 < uVar2)) {
    cVar6 = DAT_200061d2 + -1;
    _DAT_200061d0 = CONCAT12(cVar6,_DAT_200061d0);
    if (cVar6 == '\0') {
      _DAT_200061c4 = 0;
      _DAT_200061c8 = 0;
      _DAT_200061d0 = 0;
      FUN_0801fd26(0x200061f4,0,0x210);
      _DAT_200061cc = 0x200061f4;
    }
    else {
      uVar4 = FUN_0802a75a(_DAT_200061c4);
      iVar3 = FUN_08029fba(uVar4,_DAT_200061cc,_DAT_200061d0 & 0xffff);
      if (iVar3 == 0) {
        iVar3 = FUN_0803e168();
        _DAT_200061c8 = iVar3 + 200;
        _DAT_200061d0 = CONCAT13(1,_DAT_200061d0);
      }
    }
  }
  while( true ) {
    iVar3 = FUN_0802a6e8(&DAT_08053438,&local_18);
    if (iVar3 != 0) {
      return;
    }
    uVar4 = FUN_08029d30(local_18,&local_14);
    FUN_0801fd26(0x20006404,0,0x210);
    uVar4 = FUN_08029eca(local_18,1,uVar4,local_14,0x20006404);
    uVar5 = FUN_0802a75a(local_18);
    iVar3 = FUN_08029fba(uVar5,0x20006404,uVar4);
    if (iVar3 != 0) break;
    FUN_0802a6b2(&DAT_08053438);
  }
  return;
}

void FUN_0802a1f4(byte param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  if ((char)param_1 < '\0') {
    if ((DAT_200061d3 == '\x01') && (((param_2 ^ _DAT_200061c4) & 0xfffffff) == 0)) {
      _DAT_200061c4 = 0;
      _DAT_200061c8 = 0;
      _DAT_200061d0 = 0;
      FUN_0801fd26(0x200061f4,0,0x210);
      _DAT_200061cc = 0x200061f4;
    }
  }
  else {
    param_1 = param_1 & 0x70;
    if (param_1 == 0x30) {
      FUN_08029e08(param_2,param_3,param_4);
    }
    else if (param_1 < 0x31) {
      if (param_1 == 0x10) {
        FUN_08029e08(param_2,param_3,param_4);
      }
      else if (param_1 == 0x20) {
        FUN_08029e08(param_2,param_3,param_4);
      }
    }
    else if (param_1 == 0x40) {
      FUN_08029ec8();
    }
  }
  return;
}

uint FUN_0802a284(uint param_1,byte *param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint local_14;

  local_14 = param_1;
  iVar1 = FUN_0802a674();
  if (iVar1 == 1) {
    if (param_2[1] == 1) {
      local_14 = local_14 | 0x10000000;
    }
    else {
      local_14 = local_14 & 0xefffffff;
    }
    uVar2 = (uint)*param_2;
    switch(uVar2) {
    case 0:
    case 3:
      iVar1 = FUN_0802a71c(&DAT_0805342c,&local_14);
      if (iVar1 == 0) {
        uVar2 = FUN_0802a680(&DAT_0805342c,&local_14);
      }
      else {
        uVar2 = 2;
      }
      break;
    case 1:
      uVar2 = FUN_0802a680(&DAT_08053438,&local_14);
      break;
    case 2:
      if (7 < param_3) {
        param_3 = 8;
      }
      _DAT_200061d4 = local_14;
      _DAT_200061d8 = param_3;
      if (param_4 != 0) {
        FUN_0801fd10(0x200061dc,param_4);
        uVar2 = FUN_0802a680(&DAT_08053444,&DAT_200061d4);
      }
      break;
    default:
      uVar2 = 2;
    }
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}

byte FUN_0802a31c(int param_1,int param_2)

{
  byte bVar1;
  char *pcVar2;

  if (param_1 == 0) {
    bVar1 = 0;
  }
  else if (param_2 == 0) {
    bVar1 = 0;
  }
  else {
    pcVar2 = (char *)(param_1 + -1);
    bVar1 = 0;
    do {
      pcVar2 = pcVar2 + 1;
      bVar1 = bVar1 + *pcVar2;
    } while (pcVar2 != (char *)(param_1 + (param_2 - 1U & 0xffff)));
  }
  return ~bVar1;
}

void FUN_0802a344(void)

{
  undefined4 in_r3;

  FUN_0801fd26(&DAT_20006630,0,0x210,in_r3,in_r3);
  _DAT_2000661c = 0;
  _DAT_20006620 = 0;
  _DAT_20006624 = 0;
  _DAT_20006628 = 0;
  return;
}

undefined4 FUN_0802a368(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  if (param_2 == 0) {
    return 3;
  }
  if (param_3 == 0) {
    return 3;
  }
  if (DAT_2000020c == '\0') {
    uVar1 = 1;
  }
  else {
    iVar2 = FUN_0803ae6c(param_2,param_3,param_3,DAT_2000020c,param_4);
    uVar1 = 0;
    if (iVar2 != 0) {
      uVar1 = 2;
    }
  }
  return uVar1;
}

int FUN_0802a394(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (DAT_20006614 == '\x01') {
    iVar1 = FUN_0802a368(param_1,&DAT_2000661c,0x10,1,param_4);
    if (iVar1 == 0) {
      DAT_20006614 = '\0';
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

void FUN_0802a3c0(undefined4 param_1,byte param_2,uint param_3)

{
  byte bVar1;
  undefined1 uVar2;

  _DAT_20006628 = 0;
  DAT_2000661c = 0xfe;
  DAT_2000661d = 0x5a;
  DAT_2000661e = 0xaa;
  DAT_2000661f = 0xa5;
  bVar1 = param_2 & 0x70 | 0x80;
  _DAT_20006620 = (uint)bVar1;
  if ((param_3 & 3) == 1) {
    _DAT_20006620 = CONCAT11(4,bVar1);
  }
  else {
    if ((param_3 & 3) != 2) {
      DAT_2000661c = 0xfe;
      DAT_2000661d = 0x5a;
      DAT_2000661e = 0xaa;
      DAT_2000661f = 0xa5;
      _DAT_20006624 = 0;
      _DAT_20006628 = 0;
      return;
    }
    _DAT_20006620 = CONCAT11(8,bVar1);
  }
  _DAT_20006620 =
       CONCAT13((char)((uint)param_1 >> 0x10),CONCAT12((char)((uint)param_1 >> 0x18),_DAT_20006620))
       & 0xffdfffff;
  _DAT_20006624 = (uint)CONCAT11((char)param_1,(char)((uint)param_1 >> 8));
  uVar2 = FUN_0802a31c(&DAT_20006620,8);
  _DAT_20006628 = CONCAT13(0x5a,CONCAT12(0x55,CONCAT11(0xa5,uVar2)));
  DAT_20006614 = 1;
  FUN_0802a394();
  return;
}

void FUN_0802a448(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined2 local_20;

  while( true ) {
    uVar2 = FUN_0801ffb2(0x20009a94);
    if (uVar2 < _DAT_2000020e) break;
    iVar3 = FUN_08020072(0x20009a94,&DAT_20006630,0xc);
    if ((((iVar3 == 0) && (DAT_20006630 == -2)) && (DAT_20006631 == 'Z')) &&
       ((DAT_20006632 == -0x56 && (DAT_20006633 == -0x5b)))) {
      if (((DAT_20006635 & 0xc) == 0) || ((DAT_20006635 & 0xc) == 0xc)) {
        _DAT_2000662e = CONCAT11(DAT_2000663b,DAT_2000663a);
        if (_DAT_2000662e < 0x201) {
          _DAT_2000020e = _DAT_2000662e + 0x10;
          _DAT_20006840 = _DAT_2000020e;
          iVar3 = FUN_0803e168();
          _DAT_20006618 = iVar3 + 0x32;
          uVar2 = FUN_0801ffb2(0x20009a94);
          if ((_DAT_20006840 <= uVar2) &&
             (iVar3 = FUN_08020072(0x20009a94,&DAT_20006630), iVar3 == 0)) {
            uVar4 = (uint)_DAT_2000662e;
            uVar2 = FUN_0802a31c(&DAT_20006634,uVar4 + 8 & 0xffff);
            bVar1 = DAT_20006634;
            if (*(byte *)(uVar4 + 0x2000663c) == uVar2) {
              iVar3 = (uint)DAT_20006637 * 0x10000 + (uint)DAT_20006636 * 0x1000000 +
                      (uint)DAT_20006639 + (uint)DAT_20006638 * 0x100;
              local_20 = CONCAT11(DAT_20006635,DAT_20006634);
              if ((DAT_20006634 & 0x80) == 0) {
                if (((DAT_20006634 & 0x50) == 0x10) || ((DAT_20006634 & 0x70) == 0x20)) {
                  if (DAT_2000020c != '\x01') {
                    DAT_2000020c = '\x01';
                    FUN_08020258(3,"CFCP_INTERFACE",
                                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/stack/CFCP_Interface.c"
                                 ,0x185,"CFCP Sync by receive valid data Frame.");
                  }
                  FUN_0802a1f4(local_20,iVar3,_DAT_2000662e,0x2000663c);
                  if ((bVar1 & 0xf) == 1) {
                    FUN_0802a3c0(iVar3,DAT_20006634,DAT_20006635);
                  }
                }
                else if ((DAT_20006634 & 0x70) == 0x40) {
                  DAT_2000020c = '\x01';
                  FUN_08020258(3,"CFCP_INTERFACE",
                               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/stack/CFCP_Interface.c"
                               ,0x19f,"CFCP Sync by receive valid sync Frame.");
                  FUN_0802a1f4(local_20,iVar3,0,0x2000663c);
                  FUN_0802a3c0(iVar3,DAT_20006634,DAT_20006635);
                }
              }
              else {
                FUN_0802a1f4(local_20,iVar3,0,0x2000663c);
              }
              FUN_080200c6(0x20009a94,_DAT_20006840);
              _DAT_2000020e = 0xc;
            }
            else {
              FUN_080200c6(0x20009a94,4);
              _DAT_2000020e = 0xc;
              DAT_2000662c = DAT_2000662c + '\x01';
            }
          }
        }
        else {
          FUN_080200c6(0x20009a94,4);
        }
      }
      else {
        FUN_080200c6(0x20009a94,4);
      }
    }
    else {
      FUN_080200c6(0x20009a94,1);
    }
  }
  FUN_0802a394(1);
  if (0xc < _DAT_2000020e) {
    uVar2 = FUN_0803e168();
    if (_DAT_20006618 <= uVar2) {
      FUN_080200c6(0x20009a94,4);
      _DAT_2000020e = 0xc;
    }
  }
  FUN_0803aea4(5);
  return;
}

undefined1 FUN_0802a674(void)

{
  return DAT_2000020c;
}

undefined4 FUN_0802a680(int *param_1)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = *(byte *)param_1[1] + 1 & 0xff;
  if (*(ushort *)((int)param_1 + 10) <= uVar2) {
    uVar2 = 0;
  }
  if (uVar2 == ((byte *)param_1[1])[1]) {
    uVar1 = 2;
  }
  else {
    FUN_0801fd10(uVar2 * *(ushort *)(param_1 + 2) + *param_1);
    *(char *)param_1[1] = (char)uVar2;
    uVar1 = 0;
  }
  return uVar1;
}

undefined4 FUN_0802a6b2(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;

  pcVar3 = (char *)param_1[1];
  if (*pcVar3 == pcVar3[1]) {
    uVar2 = 2;
  }
  else {
    uVar5 = (uint)(byte)(pcVar3[1] + 1);
    if (*(ushort *)((int)param_1 + 10) <= uVar5) {
      uVar5 = 0;
    }
    iVar4 = *param_1;
    uVar1 = *(ushort *)(param_1 + 2);
    pcVar3[1] = (char)uVar5;
    FUN_0801fd26(uVar5 * uVar1 + iVar4,0,(uint)uVar1,iVar4,param_4);
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802a6e8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = (uint)((byte *)param_1[1])[1];
  if (*(byte *)param_1[1] == uVar2) {
    uVar1 = 2;
  }
  else {
    uVar2 = uVar2 + 1;
    uVar3 = uVar2 & 0xff;
    if (*(ushort *)((int)param_1 + 10) <= uVar3) {
      uVar3 = 0;
    }
    FUN_0801fd10(param_2,uVar3 * *(ushort *)(param_1 + 2) + *param_1,(uint)*(ushort *)(param_1 + 2),
                 uVar2,param_4);
    uVar1 = 0;
  }
  return uVar1;
}

undefined4 FUN_0802a71c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;

  iVar7 = *param_1;
  uVar6 = (uint)((byte *)param_1[1])[1];
  bVar1 = *(byte *)param_1[1];
  uVar2 = *(ushort *)(param_1 + 2);
  uVar3 = *(ushort *)((int)param_1 + 10);
  do {
    if (uVar6 == bVar1) {
      return 0;
    }
    uVar5 = uVar6 + 1;
    uVar6 = uVar5 & 0xff;
    if (uVar3 <= uVar6) {
      uVar6 = 0;
    }
    iVar4 = FUN_0801fd36(uVar6 * uVar2 + iVar7,param_2,(uint)uVar2,uVar5,param_4);
  } while (iVar4 != 0);
  return 1;
}

undefined4 FUN_0802a75a(void)

{
  return 1;
}

void FUN_0802a774(void)

{
  FUN_08020258(2,"INDICATOR_CALLOUT",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/application/sub/CFCP_Cmd4Device.c"
               ,0x3c,"StartEntryUpgrade");
  FUN_08040d14(2);
  FUN_08018be4(&LAB_0802a76a_1,2000);
  return;
}

void FUN_0802a83c(void)

{
  FUN_0802a344();
  FUN_08029ff0();
  FUN_08027920();
  return;
}

void FUN_0802a84c(void)

{
  FUN_0802a448();
  FUN_08027988();
  FUN_0802a060();
  return;
}

void FUN_0802a85c(void)

{
  FUN_08027d30();
  return;
}

void FUN_0802a864(undefined4 param_1)

{
  undefined1 local_c;
  undefined1 local_b;

  local_c = 0;
  local_b = 1;
  FUN_0802a284(param_1,&local_c,0,0);
  return;
}

void FUN_0802a882(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_c;
  undefined1 local_b;

  local_c = 2;
  local_b = 1;
  FUN_0802a284(param_1,&local_c,param_3,param_2);
  return;
}

void FUN_0802a8a0(void)

{
  DAT_20006950 = 0;
  return;
}

undefined4 FUN_0802a8b0(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (_DAT_200068d4 != param_1) {
      _DAT_200068d4 = (ushort)param_1;
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x5d,"mainMil=%d",param_1);
      FUN_0802a85c(4);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802a904(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (_DAT_200068d6 != param_1) {
      _DAT_200068d6 = (ushort)param_1;
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x6f,"mainDays=%d",param_1);
      FUN_0802a85c(4);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802a958(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (DAT_200069dd != param_1) {
      DAT_200069dd = (byte)param_1;
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x82,"absSet=%d",param_1);
      FUN_0802a85c(0x2b);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802a9ac(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (DAT_200068f0 != param_1) {
      DAT_200068f0 = (byte)param_1;
      FUN_08020258(4,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0xa6,"gearPos=%d",param_1);
      FUN_0802a85c(6);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802ac84(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (_DAT_20006940 != param_1) {
      _DAT_20006940 = (ushort)param_1;
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x14b,"cruiseSpeed=%d",param_1);
      FUN_0802a85c(0x30);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802acdc(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (DAT_200069b6 != param_1) {
      DAT_200069b6 = (byte)param_1;
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x15c,"absOffLamp=%d",param_1);
      FUN_0802a85c(0x10);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802aea8(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (param_1 != DAT_200069bb >> 6) {
      DAT_200069bb = DAT_200069bb & 0x3f | (byte)((param_1 & 3) << 6);
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x206,"cruiseLamp=%d",param_1);
      FUN_0802a85c(0x10);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802af08(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (param_1 != DAT_200069bc >> 6) {
      DAT_200069bc = DAT_200069bc & 0x3f | (byte)((param_1 & 3) << 6);
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x24a,"autolamp=%d",param_1);
      FUN_0802a85c(0x10);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802b158(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    uVar2 = 1;
    if ((DAT_200069c1 & 0xf) >> 2 != param_1) {
      DAT_200069c1 = DAT_200069c1 & 0xf3 | (byte)((param_1 & 3) << 2);
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x37c,"lowBeam=%d",param_1);
      FUN_0802a85c(0x10);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802b300(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    uVar2 = 1;
    if ((DAT_200069c2 & 0x3f) >> 4 != param_1) {
      DAT_200069c2 = DAT_200069c2 & 0xcf | (byte)((param_1 & 3) << 4);
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x3d1,"cartAssist=%d",param_1);
      FUN_0802a85c(0x10);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802b42c(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (param_1 != DAT_20006928 >> 4) {
      DAT_20006928 = DAT_20006928 & 0xf | (byte)((param_1 & 0xf) << 4);
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x46b,"weather=%d",param_1);
      FUN_0802a85c(0x2e);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802b48c(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (param_1 != DAT_20006929 >> 2) {
      DAT_20006929 = DAT_20006929 & 3 | (byte)((param_1 & 0x3f) << 2);
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x47c,"weatherAlarm=%d",param_1);
      FUN_0802a85c(0x2e);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802b6b8(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (DAT_2000692a != param_1) {
      DAT_2000692a = (byte)param_1;
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x4f3,"Temperature:%d",param_1);
      FUN_0802a85c(0x2e);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802b7d8(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    uVar2 = 1;
    if ((DAT_20006948 & 0x3f) >> 2 != param_1) {
      DAT_20006948 = DAT_20006948 & 0xc3 | (byte)((param_1 & 0xf) << 2);
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x526,"nfcOperater:%d",param_1);
      FUN_0802a85c(0x31);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802b89c(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (param_1 != DAT_20006948 >> 7) {
      DAT_20006948 = DAT_20006948 & 0x7f | (byte)((param_1 & 1) << 7);
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x551,"seatOpen:%d",param_1);
      FUN_08018be4(&LAB_0802b90c_1,3000);
      FUN_0802a85c(0x31);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802b918(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (-((int)((uint)DAT_20006949 << 0x1b) >> 0x1f) != param_1) {
      DAT_20006949 = DAT_20006949 & 0xef | (byte)((param_1 & 1) << 4);
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x563,"seatLockNotClose:%d",param_1);
      FUN_0802a85c(0x31);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802b97c(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (-((int)((uint)DAT_20006949 << 0x1c) >> 0x1f) != param_1) {
      DAT_20006949 = DAT_20006949 & 0xf7 | (byte)((param_1 & 1) << 3);
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x574,"emptyPassword:%d",param_1);
      FUN_0802a85c(0x31);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802b9e0(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (-((int)((uint)DAT_20006949 << 0x1a) >> 0x1f) != param_1) {
      DAT_20006949 = DAT_20006949 & 0xdf | (byte)((param_1 & 1) << 5);
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x589,"pleaseStopCar:%d",param_1);
      FUN_08018be4(&LAB_0802ba50_1,3000);
      FUN_0802a85c(0x31);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802ba5c(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (-((int)((uint)DAT_20006949 << 0x19) >> 0x1f) != param_1) {
      DAT_20006949 = DAT_20006949 & 0xbf | (byte)((param_1 & 1) << 6);
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x59b,"PGearFail:%d",param_1);
      FUN_0802a85c(0x31);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802bac0(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    uVar2 = 1;
    if ((DAT_20006949 & 1) != param_1) {
      DAT_20006949 = DAT_20006949 & 0xfe | (byte)param_1 & 1;
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x5ac,"pKeyStart:%d",param_1);
      FUN_0802a85c(0x31);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802bb84(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (-((int)((uint)DAT_2000694a << 0x19) >> 0x1f) != param_1) {
      DAT_2000694a = DAT_2000694a & 0xbf | (byte)((param_1 & 1) << 6);
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x5f0,"popSideStandSwt=%d",param_1);
      FUN_0802a85c(0x31);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802bbe8(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (param_1 != DAT_2000694a >> 7) {
      DAT_2000694a = DAT_2000694a & 0x7f | (byte)((param_1 & 1) << 7);
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x601,"popGearToR=%d",param_1);
      FUN_0802a85c(0x31);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802c3ac(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (-((int)((uint)DAT_20006938 << 0x1a) >> 0x1f) != param_1) {
      DAT_20006938 = DAT_20006938 & 0xdf | (byte)((param_1 & 1) << 5);
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x756,"seatSensorFault:%d",param_1);
      FUN_0802a85c(0x2f);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802c410(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (-((int)((uint)DAT_20006938 << 0x1b) >> 0x1f) != param_1) {
      DAT_20006938 = DAT_20006938 & 0xef | (byte)((param_1 & 1) << 4);
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x767,"mcuAlarmFault:%d",param_1);
      FUN_0802a85c(0x2f);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802c600(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    uVar2 = 1;
    if ((DAT_20006951 & 1) != param_1) {
      DAT_20006951 = DAT_20006951 & 0xfe | (byte)param_1 & 1;
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,2000,"audioHello1Set:%d",param_1);
      FUN_0802a85c(0x32);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802c664(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    uVar2 = 1;
    if ((DAT_20006952 & 7) != param_1) {
      DAT_20006952 = DAT_20006952 & 0xf8 | (byte)param_1 & 7;
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x7e1,"monthsDriveState=%d",param_1);
      FUN_0802a85c(0x32);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802c6c8(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    uVar2 = 1;
    if ((DAT_20006952 & 0x1f) >> 3 != param_1) {
      DAT_20006952 = DAT_20006952 & 0xe7 | (byte)((param_1 & 3) << 3);
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x7f2,"lastDriveState=%d",param_1);
      FUN_0802a85c(0x32);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802c72c(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    uVar2 = 1;
    if ((DAT_20006952 & 0x7f) >> 5 != param_1) {
      DAT_20006952 = DAT_20006952 & 0x9f | (byte)((param_1 & 3) << 5);
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x803,"currentDriveState=%d",param_1);
      FUN_0802a85c(0x32);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802c790(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    uVar2 = 1;
    if ((DAT_20006953 & 3) != param_1) {
      DAT_20006953 = DAT_20006953 & 0xfc | (byte)param_1 & 3;
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x814,"tboxBindSts=%d",param_1);
      FUN_0802a85c(0x32);
    }
  }
  else {
    uVar2 = 0;
    DAT_20006953 = DAT_20006953 & 0xfc | (byte)param_1 & 3;
  }
  return uVar2;
}

undefined4 FUN_0802c800(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (param_1 != DAT_20006952 >> 7) {
      DAT_20006952 = DAT_20006952 & 0x7f | (byte)((param_1 & 1) << 7);
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x82b,"audioHello2Set=%d",param_1);
      FUN_0802a85c(0x32);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802c8d0(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (param_1 != DAT_20006953 >> 4) {
      DAT_20006953 = DAT_20006953 & 0xf | (byte)((param_1 & 0xf) << 4);
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x853,"driveValidMonth=%d",param_1);
      FUN_0802a85c(0x32);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802c9a0(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (-((int)((uint)DAT_20006951 << 0x1e) >> 0x1f) != param_1) {
      DAT_20006951 = DAT_20006951 & 0xfd | (byte)((param_1 & 1) << 1);
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x879,"audioNotify=%d",param_1);
      FUN_0802a85c(0x32);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802ca04(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (_DAT_20006954 != param_1) {
      _DAT_20006954 = param_1;
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x88b,"SmartTime:%d",param_1);
      FUN_0802a85c(0x32);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802ca5c(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (DAT_20007c79 != param_1) {
      DAT_20007c79 = (byte)param_1;
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x89e,"TBOX_newversion:%d",param_1);
      FUN_0802a85c(0x1d);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802cab4(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    uVar2 = 1;
    if ((param_1 != 0) || (_DAT_20006958 != param_2)) {
      _DAT_20006958 = (ushort)param_2;
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x8af,"CommNotify:%d",param_2);
      FUN_0802a85c(0x33);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802cba4(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    uVar2 = 1;
    if ((DAT_20006964 & 0x3f) >> 4 != param_1) {
      DAT_20006964 = DAT_20006964 & 0xcf | (byte)((param_1 & 3) << 4);
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x8e5,"ABSConfig:%d",param_1);
      FUN_0802a85c(0x36);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802cc08(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    uVar2 = 1;
    if ((DAT_20006964 & 0xf) != param_1) {
      DAT_20006964 = DAT_20006964 & 0xf0 | (byte)param_1 & 0xf;
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x8f6,"VehTypConfig:%d",param_1);
      FUN_0802a85c(0x36);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802cc6c(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (param_1 != DAT_20006965 >> 6) {
      DAT_20006965 = DAT_20006965 & 0x3f | (byte)((param_1 & 3) << 6);
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x907,"RegulationType:%d",param_1);
      FUN_0802a85c(0x36);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802cccc(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028100();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (param_1 != DAT_2000699d >> 6) {
      DAT_2000699d = DAT_2000699d & 0x3f | (byte)((param_1 & 3) << 6);
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x919,"HDCFctSet:%d",param_1);
      FUN_0802a85c(0x3c);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

void FUN_0802d86c(void)

{
  FUN_0803abca();
  _DAT_20006a14 = FUN_0803e174();
  DAT_20006a11 = 1;
  FUN_0803de44(0x802d945,"cfcp_task",300,0,2,0x20006a18);
  return;
}

void FUN_0802d8d0(void)

{
  int iVar1;

  if (DAT_20006a11 != '\x01') {
    return;
  }
  iVar1 = FUN_0803e174();
  if (6000 < (uint)(iVar1 - _DAT_20006a14)) {
    iVar1 = FUN_08028100();
    if (iVar1 == 0) {
      FUN_08020258(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/cfcpTask.c"
                   ,0x44,"VHAL_SYNC_READY");
      FUN_08027cb8();
    }
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/cfcpTask.c"
                 ,0x47,"sync timeout");
    DAT_20006a11 = '\0';
  }
  return;
}

void FUN_0802d8da(void)

{
  int iVar1;

  iVar1 = FUN_0803e174();
  if (6000 < (uint)(iVar1 - _DAT_20006a14)) {
    iVar1 = FUN_08028100();
    if (iVar1 == 0) {
      FUN_08020258(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/cfcpTask.c"
                   ,0x44,"VHAL_SYNC_READY");
      FUN_08027cb8();
    }
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/cfcpTask.c"
                 ,0x47,"sync timeout");
    DAT_20006a11 = 0;
  }
  return;
}

void FUN_0802d944(void)

{
  int iVar1;

  while (iVar1 = FUN_0803f100(), iVar1 == 0) {
    FUN_0803b4b0(100);
  }
  FUN_0802a83c();
  FUN_08020258(4,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/cfcpTask.c"
               ,100,"CFCPTask Running");
  do {
    FUN_0803e360(5);
    FUN_0802a84c();
    FUN_0802d8d0();
  } while( true );
}

undefined4 FUN_0802d9bc(uint param_1,undefined2 *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar2 = 0;
  if (_DAT_20006a1c != 0) {
    uVar2 = (uint)(ushort)(_DAT_20006a1c - 1);
  }
  uVar4 = 0;
  do {
    uVar1 = uVar4 + uVar2;
    uVar3 = uVar1 >> 1;
    uVar1 = (uint)*(ushort *)(&DAT_0805702c + ((uVar1 & 0xfffffffe) + ((int)uVar1 >> 1)) * 4);
    if (uVar1 == 2) {
      return 0;
    }
    if (param_1 < uVar1) {
      uVar2 = uVar3 - 1 & 0xffff;
    }
    else {
      if (param_1 <= uVar1) {
        *param_2 = (short)uVar3;
        return 1;
      }
      uVar4 = uVar3 + 1 & 0xffff;
    }
  } while (uVar4 <= uVar2);
  return 0;
}

undefined1 FUN_0802da24(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 uStack_25;
  undefined4 local_24;
  ushort local_1e;
  undefined2 local_1c;
  undefined1 local_19 [5];

  iVar3 = FUN_0802d9bc(param_1,&local_1e);
  if (iVar3 == 1) {
    puVar4 = *(undefined1 **)(&DAT_08057030 + (uint)local_1e * 0xc);
    if (puVar4 == (undefined1 *)0x0) {
      uVar2 = 2;
    }
    else {
      uVar2 = *puVar4;
      iVar3 = FUN_0802e5ec(uVar2,1);
      bVar1 = puVar4[3];
      if (bVar1 < 9) {
        local_19[0] = (undefined1)param_2;
        FUN_0802e254(local_19,1,*(undefined4 *)(iVar3 + 0x14),puVar4[2],bVar1,0,&uStack_25);
      }
      else if (bVar1 < 0x11) {
        local_1c = (undefined2)param_2;
        FUN_0802e254(&local_1c,2,*(undefined4 *)(iVar3 + 0x14),puVar4[2],bVar1,0,&uStack_25);
      }
      else {
        local_24 = param_2;
        FUN_0802e254(&local_24,3,*(undefined4 *)(iVar3 + 0x14),puVar4[2],puVar4[3],0,&uStack_25);
      }
      uVar2 = FUN_0802dad4(uVar2,*(undefined4 *)(iVar3 + 0x14));
    }
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}

undefined1 FUN_0802dad4(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte bVar4;
  char local_1a;
  char local_19;

  local_1a = '\0';
  iVar2 = FUN_0802e590();
  if (iVar2 != 1) {
    return 0x80;
  }
  iVar2 = FUN_0802e59c(param_1,1,&local_19);
  if (local_19 != '\x01') {
    return 0;
  }
  pbVar3 = (byte *)FUN_0802e5ec(param_1,1);
  FUN_0802e1f6(param_1,param_2,&local_1a);
  if (pbVar3[0x10] == 0) {
    return 0x80;
  }
  bVar1 = *(byte *)(iVar2 + 0x30);
  bVar4 = 1;
  if ((byte)(bVar1 - 1) < 2) {
    if (3 < bVar1) goto LAB_0802db4e;
    if (1 < bVar1) goto LAB_0802db5e;
    if (bVar1 != 1) {
      return 0;
    }
  }
  else {
    if (1 < (byte)(bVar1 - 3)) {
      return 0;
    }
    if (local_1a == '\0') {
      return 0;
    }
    if (bVar1 < 4) goto LAB_0802db5e;
LAB_0802db4e:
    if (bVar1 != 4) {
      return 0;
    }
  }
  bVar4 = *(byte *)(iVar2 + 9);
  if (bVar4 == 0) {
    bVar4 = 1;
  }
LAB_0802db5e:
  if (*pbVar3 < bVar4) {
    *pbVar3 = bVar4;
  }
  return 0;
}

void FUN_0802db84(undefined4 param_1)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_1c;
  undefined2 local_18;
  char local_11;

  iVar1 = FUN_0802e590();
  if (iVar1 == 1) {
    puVar2 = (undefined1 *)FUN_0802e59c(param_1,1,&local_11);
    if (local_11 == '\x01') {
      iVar1 = FUN_0802e5ec(param_1,1);
      uVar3 = FUN_0803e174();
      if ((*(uint *)(iVar1 + 8) <= uVar3) &&
         ((*(code **)(puVar2 + 0x34) == (code *)0x0 ||
          (iVar4 = (**(code **)(puVar2 + 0x34))(param_1,*(undefined4 *)(iVar1 + 0x14)), iVar4 != 0))
         )) {
        local_1c = *(undefined4 *)(iVar1 + 0x14);
        local_18 = 8;
        FUN_0802e8bc(*puVar2,&local_1c);
        iVar5 = *(int *)(puVar2 + 4);
        iVar4 = FUN_0803e174();
        *(uint *)(iVar1 + 8) = (iVar5 * 1000 + 999U) / 1000 + iVar4;
      }
    }
  }
  return;
}

void FUN_0802dc04(int param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char local_19;

  iVar3 = FUN_0802e590();
  if (iVar3 != 1) {
    return;
  }
  iVar3 = FUN_0802e59c(param_1,0,&local_19);
  if (local_19 != '\x01') {
    return;
  }
  iVar4 = FUN_0802e5ec(param_1,0);
  iVar6 = _DAT_20000214 + param_1 * 0xc;
  bVar1 = *(byte *)(iVar6 + 8);
  if (((bVar1 < 6) && (*(byte *)(iVar6 + 8) = bVar1 + 1, bVar1 == 4)) &&
     (iVar6 = *(int *)(iVar3 + 0x2c), iVar6 != -1)) {
    if (*(code **)(&DAT_08056c30 + iVar6 * 4) == (code *)0x0) {
      if (*(int *)(&DAT_08056c54 + iVar6 * 4) == 0) goto LAB_0802dc7c;
      iVar6 = *(int *)(iVar3 + 0x2c);
      pcVar5 = *(code **)(&DAT_08056c54 + iVar6 * 4);
    }
    else {
      (**(code **)(&DAT_08056c30 + iVar6 * 4))();
      iVar6 = *(int *)(iVar3 + 0x2c);
      pcVar5 = *(code **)(&DAT_08056c54 + iVar6 * 4);
      if (pcVar5 == (code *)0x0) goto LAB_0802dc7c;
    }
    if ((&DAT_20006b6c)[iVar6] == '\x01') {
      (*pcVar5)();
    }
  }
LAB_0802dc7c:
  uVar7 = *(undefined4 *)(iVar4 + 0x14);
  uVar8 = *param_2;
  uVar2 = *(undefined2 *)(param_2 + 1);
  iVar6 = FUN_0801fd36(uVar7,uVar8,uVar2);
  if ((iVar6 != 0) || (*(char *)(iVar3 + 1) == '\x02')) {
    FUN_0801fd10(uVar7,uVar8,uVar2);
    *(undefined1 *)(iVar4 + 0x11) = 1;
  }
  FUN_0802e218(iVar3,iVar4);
  return;
}

void FUN_0802dcd8(undefined4 param_1)

{
  char local_9;

  local_9 = '\0';
  FUN_0802e59c(param_1,1,&local_9);
  FUN_0802e5ec(param_1,1);
  if (local_9 != '\0') {
    FUN_0802e590();
  }
  return;
}

void FUN_0802e1c8(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined1 *param_5)

{
  undefined4 uVar1;
  char local_11 [5];

  FUN_0802e59c(param_1,1,local_11);
  if (local_11[0] == '\x01') {
    *param_5 = 1;
    uVar1 = param_3[1];
    *param_4 = *param_3;
    param_4[1] = uVar1;
  }
  return;
}

void FUN_0802e1f6(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_0802e5ec(param_1,1);
  FUN_0802e1c8(param_1,0,param_2,*(undefined4 *)(iVar1 + 0x14),param_3);
  return;
}

void FUN_0802e218(byte *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = _DAT_20000214;
  iVar4 = *(int *)(param_1 + 0x28);
  if (iVar4 != 0) {
    bVar1 = *param_1;
    iVar3 = FUN_0803e174();
    *(uint *)(iVar2 + (uint)bVar1 * 0xc) = iVar3 + (iVar4 * 1000 + 999U) / 1000;
  }
  return;
}

void FUN_0802e254(uint *param_1,undefined4 param_2,int param_3,uint param_4,ushort param_5,
                 char param_6,undefined1 *param_7)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  undefined1 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;

  uVar7 = (uint)param_5;
  uVar10 = 0xffffffff >> (0x20 - uVar7 & 0xff);
  if (uVar7 < 9) {
    uVar8 = (uint)(byte)*param_1;
  }
  else if (uVar7 < 0x11) {
    uVar8 = (uint)(ushort)*param_1;
  }
  else {
    uVar8 = *param_1;
  }
  uVar8 = uVar8 & uVar10;
  if (param_6 == '\0') {
    uVar10 = param_4 & 7;
    iVar6 = param_3 + (param_4 >> 3);
    *(byte *)(param_3 + (param_4 >> 3)) =
         ((byte)(0xff >> (8 - uVar10 & 0xff)) | (byte)(0xff << (uVar7 + uVar10 & 0xff))) &
         *(byte *)(param_3 + (param_4 >> 3)) | (byte)((uVar8 & 0xff) << uVar10);
    if (8 < uVar7 + uVar10) {
      uVar7 = (uVar10 - 8) + uVar7 & 0xffff;
      uVar8 = uVar8 >> (8 - uVar10 & 0xff);
      if (uVar7 != 0) {
        do {
          if (uVar7 < 9) {
            *(byte *)(iVar6 + -1) =
                 *(byte *)(iVar6 + -1) & (byte)(0xff << (uVar7 & 0xff)) | (byte)uVar8;
            uVar8 = uVar8 >> (uVar7 & 0xff);
            uVar7 = uVar7 & 0xff00;
            if (uVar7 == 0) {
              return;
            }
          }
          else {
            *(byte *)(iVar6 + -1) = (byte)uVar8;
            uVar8 = uVar8 >> 8;
            uVar7 = uVar7 - 8 & 0xffff;
          }
          iVar6 = iVar6 + -1;
        } while( true );
      }
    }
  }
  else if (param_6 == '\x01') {
    pbVar9 = (byte *)(param_3 + (param_4 >> 3));
    uVar1 = 0;
    pbVar2 = pbVar9 + 4;
    do {
      pbVar3 = pbVar2;
      pbVar2 = pbVar3 + -1;
      uVar1 = (uint)*pbVar2 | uVar1 << 8;
    } while (pbVar2 != pbVar9);
    param_4 = param_4 & 7;
    uVar4 = uVar1 & ~(uVar10 << param_4) | uVar8 << param_4;
    *param_7 = uVar4 != uVar1;
    pbVar2 = pbVar9 + -1;
    do {
      pbVar2 = pbVar2 + 1;
      *pbVar2 = (byte)uVar4;
      uVar4 = uVar4 >> 8;
    } while (pbVar3 + 2 != pbVar2);
    uVar1 = 0x20 - param_4 & 0xff;
    if (uVar1 < uVar7) {
      uVar7 = (uint)pbVar9[4] & ~(uVar10 >> uVar1) | uVar8 >> uVar1;
      uVar5 = 1;
      if (pbVar9[4] == uVar7) {
        uVar5 = *param_7;
      }
      *param_7 = uVar5;
      pbVar9[4] = (byte)uVar7;
    }
  }
  return;
}

void FUN_0802e508(void)

{
  DAT_20006b6f = 0;
  DAT_20006b6e = 0;
  DAT_20006b6d = 0;
  DAT_20006b6c = 0;
  return;
}

undefined1 FUN_0802e590(void)

{
  return DAT_20006b70;
}

int FUN_0802e59c(uint param_1,int param_2,undefined1 *param_3)

{
  byte bVar1;
  int iVar2;

  *param_3 = 0;
  iVar2 = *_DAT_20006a20;
  if (param_1 < 6) {
    if (param_2 == 1) {
      bVar1 = *(byte *)(param_1 + 0x20006b64);
      if (bVar1 != 0xff) {
        *param_3 = 1;
        return iVar2 + (uint)bVar1 * 0x44;
      }
    }
    else if ((param_2 == 0) && (*(char *)(param_1 + 0x20006b64) != -1)) {
      iVar2 = iVar2 + (uint)*(byte *)(param_1 + 0x20006b66) * 0x44;
      *param_3 = 1;
    }
  }
  return iVar2;
}

int FUN_0802e5ec(uint param_1,int param_2)

{
  if (5 < param_1) {
    return _DAT_20000210;
  }
  if (param_2 == 1) {
    return _DAT_20000210 + param_1 * 0x1c;
  }
  if (param_2 == 0) {
    return param_1 * 0x1c + 0x38 + _DAT_20000210;
  }
  return _DAT_20000210;
}

void FUN_0802e624(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  if (DAT_20006b70 == '\x01') {
    puVar3 = (undefined1 *)*_DAT_20006a20;
    if (puVar3[0x40] == '\0') {
      uVar5 = 0;
      iVar6 = 0;
      do {
        piVar1 = _DAT_20006a20;
        iVar2 = FUN_0802e5ec(*puVar3,puVar3[2]);
        if (param_1 == 1) {
          *(byte *)(iVar2 + 0x10) = (byte)((int)(uint)DAT_20006a1f >> (uint)(byte)puVar3[3]) & 1;
          iVar4 = *(int *)(iVar6 + *piVar1 + 4);
          iVar6 = FUN_0803e174();
          *(uint *)(iVar2 + 8) = (iVar4 * 1000 + 999U) / 1000 + iVar6;
        }
        else {
          *(undefined1 *)(iVar2 + 0x10) = 0;
        }
        uVar5 = uVar5 + 1 & 0xffff;
        iVar6 = uVar5 * 0x44;
        puVar3 = (undefined1 *)(*_DAT_20006a20 + iVar6);
      } while (puVar3[0x40] == '\0');
    }
  }
  return;
}

void FUN_0802e6c4(uint param_1,int param_2)

{
  if (DAT_20006b70 == '\x01') {
    if (param_2 != 0) {
      DAT_20006a1f = '\x01' << (param_1 & 0xff) | DAT_20006a1f;
      return;
    }
    DAT_20006a1f = DAT_20006a1f & ~(byte)(1 << (param_1 & 0xff));
  }
  return;
}

byte FUN_0802e86c(uint param_1)

{
  if (DAT_20006b70 != '\x01') {
    return 0;
  }
  if (param_1 < 8) {
    return DAT_20006a1f >> (param_1 & 0xff) & 1;
  }
  return 0;
}

undefined4 FUN_0802e8bc(uint param_1,undefined4 *param_2)

{
  char cVar1;
  ushort *puVar2;
  int iVar3;
  uint uVar4;
  undefined1 local_14 [4];
  int local_10;
  undefined4 local_c;

  if ((DAT_20006b78 == '\x01') && (param_2 != (undefined4 *)0x0)) {
    cVar1 = *(char *)((int)*(ushort **)(*_DAT_20006b74 + 4) + 0x15);
    puVar2 = *(ushort **)(*_DAT_20006b74 + 4);
    while (cVar1 != '\x01') {
      if (*puVar2 == param_1) {
        uVar4 = *(uint *)(puVar2 + 8) & 0xff;
        if ((byte)(&DAT_20006b7a)[uVar4 * 3] < 2) {
          return 2;
        }
        if (*(char *)(uVar4 * 3 + 0x20006b79) != '\x02') {
          return 2;
        }
        if (1 < (byte)((&DAT_20006b7a)[uVar4 * 3] - 4)) {
          local_10 = *(int *)(puVar2 + 2);
          if (local_10 == 0x772) {
            local_14[0] = *(undefined1 *)(param_2 + 1);
          }
          else {
            local_14[0] = (undefined1)puVar2[4];
          }
          local_c = *param_2;
          iVar3 = FUN_08032b98(*(uint *)(puVar2 + 8),local_14);
          if (iVar3 == 0) {
            return 0;
          }
          return 2;
        }
        if (*(int *)(puVar2 + 6) == -1) {
          return 0;
        }
        if ((code *)(&PTR_LAB_08038ec6_1_08056ca4)[*(int *)(puVar2 + 6)] == (code *)0x0) {
          return 0;
        }
        (*(code *)(&PTR_LAB_08038ec6_1_08056ca4)[*(int *)(puVar2 + 6)])(*puVar2);
        return 0;
      }
      cVar1 = *(char *)((int)puVar2 + 0x2d);
      puVar2 = puVar2 + 0xc;
    }
  }
  return 2;
}

uint FUN_0802ea18(int param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;

  if (DAT_20006b78 != '\x01') {
    return 2;
  }
  if (param_1 != 0) {
    return 2;
  }
  uVar4 = (uint)DAT_20006b7a;
  bVar3 = 0;
  bVar1 = 1;
  uVar2 = 0;
  switch(param_2) {
  case 0:
    bVar3 = (byte)param_2;
    break;
  case 1:
    if (uVar4 == 3) {
      bVar3 = 2;
      param_2 = uVar2;
    }
    else if (uVar4 == 1) {
      param_2 = uVar2;
    }
    else if (uVar4 == 5) {
      bVar3 = 4;
      param_2 = uVar2;
    }
    else {
      param_2 = uVar2;
      bVar3 = DAT_20006b7a;
    }
    break;
  case 2:
    if (uVar4 == 2) {
      param_2 = uVar2;
      bVar3 = 3;
    }
    else if (uVar4 == 0) {
      param_2 = uVar4;
      bVar3 = bVar1;
    }
    else if (uVar4 == 4) {
      param_2 = uVar2;
      bVar3 = 5;
    }
    else {
      param_2 = uVar2;
      bVar3 = DAT_20006b7a;
    }
    break;
  case 3:
    if (uVar4 == 3) {
      param_2 = uVar2;
      bVar3 = bVar1;
    }
    else if (uVar4 == 5) {
      param_2 = uVar2;
      bVar3 = bVar1;
    }
    else if (uVar4 == 2) {
      param_2 = uVar2;
    }
    else if (uVar4 == 4) {
      param_2 = uVar2;
    }
    else {
      param_2 = uVar2;
      bVar3 = DAT_20006b7a;
    }
    break;
  case 4:
    if (uVar4 == 0) {
      param_2 = uVar4;
      bVar3 = 2;
    }
    else if ((uVar4 & 0xfb) == 1) {
      param_2 = uVar2;
      bVar3 = 3;
    }
    else if (uVar4 == 4) {
      param_2 = uVar2;
      bVar3 = 2;
    }
    else {
      param_2 = uVar2;
      bVar3 = DAT_20006b7a;
    }
    break;
  case 5:
    param_2 = uVar2;
    bVar3 = 3;
    break;
  case 6:
    if ((DAT_20006b7a & 0xfd) == 0) {
      param_2 = uVar4 & 0xfd;
      bVar3 = 4;
    }
    else if ((uVar4 & 0xfd) == 1) {
      param_2 = uVar2;
      bVar3 = 5;
    }
    else {
      param_2 = uVar2;
      bVar3 = DAT_20006b7a;
    }
    break;
  default:
    param_2 = 2;
    bVar3 = DAT_20006b7a;
  }
  DAT_20006b7a = bVar3;
  return param_2;
}

undefined4 FUN_0802eb08(int param_1,undefined1 *param_2)

{
  if (DAT_20006b78 != '\x01') {
    return 2;
  }
  if (param_1 != 0) {
    return 2;
  }
  if (param_2 == (undefined1 *)0x0) {
    return 2;
  }
  *param_2 = DAT_20006b7a;
  return 0;
}

bool FUN_0802ed2c(uint param_1,undefined1 *param_2)

{
  byte bVar1;

  bVar1 = *_DAT_2000022c;
  if (bVar1 == param_1) {
    *param_2 = 0;
  }
  return bVar1 != param_1;
}

void FUN_0802ed44(int param_1)

{
  int iVar1;
  byte bVar2;
  int *piVar3;
  byte local_19 [5];

  piVar3 = (int *)(*(int *)(_DAT_20006b7c + 8) + param_1 * 0x1c);
  if ((char)piVar3[1] != '\0') {
    bVar2 = 0;
    do {
      iVar1 = FUN_0802ed2c(*(undefined1 *)(*piVar3 + (uint)bVar2),local_19);
      if (iVar1 == 0) {
        *(undefined1 *)(_DAT_2000022c + (uint)local_19[0] * 4 + 3) = 0;
      }
      bVar2 = bVar2 + 1;
    } while (bVar2 < *(byte *)(piVar3 + 1));
  }
  return;
}

void FUN_0802edec(int param_1,undefined4 param_2)

{
  byte bVar1;
  int *piVar2;

  piVar2 = (int *)(*(int *)(_DAT_20006b7c + 8) + param_1 * 0x1c);
  if ((char)piVar2[1] != '\0') {
    bVar1 = 0;
    do {
      FUN_0802ea18(*(undefined1 *)(*piVar2 + (uint)bVar1),param_2);
      bVar1 = bVar1 + 1;
    } while (bVar1 < *(byte *)(piVar2 + 1));
  }
  return;
}

void FUN_0802ef64(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  byte bVar3;

  if (DAT_20000224 != '\0') {
    if (param_1 == 0) {
      FUN_08013f6c(1,0,param_3,DAT_20000224,param_4);
    }
    iVar1 = _DAT_20000228;
    piVar2 = *(int **)(_DAT_20006b7c + 8);
    if ((char)piVar2[1] != '\0') {
      bVar3 = 0;
      do {
        if ((*(byte *)(*piVar2 + (uint)bVar3) == param_1) && (*(char *)(iVar1 + 0x12) == '\x04')) {
          *(undefined1 *)(iVar1 + 4) = 1;
        }
        bVar3 = bVar3 + 1;
      } while (bVar3 < *(byte *)(piVar2 + 1));
    }
    FUN_0802edec(param_1,3);
  }
  return;
}

bool FUN_0802efc4(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  byte bVar4;
  int *piVar5;
  byte local_21 [5];

  iVar1 = _DAT_20000228;
  if (DAT_20000224 == '\0') {
    return true;
  }
  if (param_1 != 0) {
    return true;
  }
  if (2 < param_2) {
    return true;
  }
  piVar5 = *(int **)(_DAT_20006b7c + 8);
  if ((char)piVar5[1] != '\0') {
    bVar4 = 0;
    bVar3 = false;
    do {
      iVar2 = FUN_0802ed2c(*(undefined1 *)(*piVar5 + (uint)bVar4),local_21);
      if (iVar2 != 0) {
        return true;
      }
      if (*(char *)(_DAT_2000022c + (uint)local_21[0] * 4 + 1) != '\0') {
        bVar3 = true;
      }
      bVar4 = bVar4 + 1;
    } while (bVar4 < *(byte *)(piVar5 + 1));
    if (bVar3 != false) {
      return bVar3;
    }
  }
  if (*(char *)(iVar1 + 0x11) == '\0') {
    if (param_2 == 1) {
      return true;
    }
  }
  else if (*(char *)(iVar1 + 0x12) == '\x01') {
    if (param_2 == 1) {
      return true;
    }
    goto LAB_0802f04e;
  }
  if ((*(char *)(iVar1 + 0x12) == '\x04') && (1 < *(byte *)(iVar1 + 0x15))) {
    return true;
  }
LAB_0802f04e:
  bVar3 = *(char *)(iVar1 + 4) != '\0';
  if (!bVar3) {
    *(char *)(iVar1 + 0x10) = (char)param_2;
  }
  return bVar3;
}

void FUN_0802f088(undefined4 param_1,int param_2)

{
  if ((DAT_20000220 != '\x03') && (param_2 == 0)) {
    FUN_0802efc4(param_1,2);
  }
  DAT_20000220 = (char)param_2;
  return;
}

void FUN_0802f558(undefined4 param_1,uint param_2)

{
  int iVar1;
  byte bStack_9;

  if (DAT_20000224 == '\0') {
    return;
  }
  iVar1 = FUN_0802ed2c(param_1,&bStack_9);
  if (iVar1 == 0) {
    iVar1 = _DAT_2000022c + (uint)bStack_9 * 4;
    if ((*(char *)(iVar1 + 1) != '\0') && (*(byte *)(iVar1 + 2) == param_2)) {
      *(undefined1 *)(iVar1 + 1) = 0;
    }
    *(char *)(iVar1 + 3) = (char)param_2;
  }
  return;
}

void FUN_0802f560(undefined4 param_1,uint param_2)

{
  int iVar1;
  byte local_9;

  iVar1 = FUN_0802ed2c(param_1,&local_9);
  if (iVar1 == 0) {
    iVar1 = _DAT_2000022c + (uint)local_9 * 4;
    if ((*(char *)(iVar1 + 1) != '\0') && (*(byte *)(iVar1 + 2) == param_2)) {
      *(undefined1 *)(iVar1 + 1) = 0;
    }
    *(char *)(iVar1 + 3) = (char)param_2;
  }
  return;
}

void FUN_0802f6e8(undefined1 param_1)

{
  DAT_20006b9f = param_1;
  return;
}

void FUN_0802f6f4(undefined1 param_1)

{
  DAT_20006ba1 = param_1;
  return;
}

void FUN_0802f700(void)

{
  char *pcVar1;
  char *pcVar2;

  pcVar1 = (char *)&DAT_08054214;
  do {
    pcVar2 = pcVar1 + 8;
    (**(code **)pcVar1)((uint)_DAT_20006ba4 / (uint)(byte)pcVar1[4] & 1);
    pcVar1 = pcVar2;
  } while (pcVar2 !=
           "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/audio/audio.c"
          );
  _DAT_20006ba4 = _DAT_20006ba4 + 1;
  if (39999 < _DAT_20006ba4) {
    _DAT_20006ba4 = 0;
  }
  return;
}

undefined1 FUN_0802f754(void)

{
  return DAT_20006b9c;
}

undefined1 FUN_0802f778(void)

{
  return DAT_20006bf6;
}

void FUN_0802f784(int param_1)

{
  if (DAT_20006bf6 == '\0') {
    DAT_20006bf6 = (char)param_1;
  }
  if (*(char *)(param_1 + 0x20006c24) == '\0') {
    *(undefined1 *)(param_1 + 0x20006c24) = 1;
    DAT_20006bf6 = (char)param_1;
  }
  return;
}

void FUN_0802f7ac(uint param_1)

{
  if ((*(char *)(param_1 + 0x20006c24) == '\x01') &&
     (*(undefined1 *)(param_1 + 0x20006c24) = 0, DAT_20006bf6 == param_1)) {
    DAT_20006bf6 = 0;
  }
  return;
}

void FUN_0802f7d4(char *param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  char *pcVar3;
  uint uVar4;
  undefined1 uVar5;

  if (DAT_20006bfb < 6) {
    if (DAT_20006c20 == '\0') {
      if (param_2 != 0) {
        uVar4 = (uint)DAT_20006bf8;
        pcVar3 = param_1 + (param_2 - 1U & 0xff) + 1;
        bVar2 = false;
        bVar1 = false;
        uVar5 = DAT_20006bf7;
        do {
          if (uVar4 < 0x20) {
            if (uVar4 == 0) {
              if (*param_1 == '~') {
                DAT_20006c00 = 0x7e;
                bVar1 = true;
                uVar4 = 1;
              }
            }
            else {
              (&DAT_20006c00)[uVar4] = *param_1;
              uVar4 = uVar4 + 1 & 0xff;
              if (0x1a < uVar4) {
                bVar2 = true;
                uVar5 = 1;
              }
              bVar1 = true;
            }
          }
          param_1 = param_1 + 1;
        } while (param_1 != pcVar3);
        if (bVar1) {
          DAT_20006bf8 = (byte)uVar4;
        }
        if (bVar2) {
          DAT_20006bf7 = uVar5;
        }
      }
    }
    else if (DAT_20006bb8 == '\0') {
      if (param_2 != 0) {
        uVar4 = (uint)DAT_20006bf8;
        pcVar3 = param_1 + (param_2 - 1U & 0xff) + 1;
        bVar2 = false;
        bVar1 = false;
        uVar5 = DAT_20006bf7;
        do {
          if (uVar4 < 8) {
            if (uVar4 == 0) {
              if (*param_1 == '~') {
                DAT_20006bb0 = 0x7e;
                bVar1 = true;
                uVar4 = 1;
              }
            }
            else {
              (&DAT_20006bb0)[uVar4] = *param_1;
              uVar4 = uVar4 + 1 & 0xff;
              if (6 < uVar4) {
                bVar2 = true;
                uVar5 = 1;
              }
              bVar1 = true;
            }
          }
          param_1 = param_1 + 1;
        } while (pcVar3 != param_1);
        if (bVar1) {
          DAT_20006bf8 = (byte)uVar4;
        }
        if (bVar2) {
          DAT_20006bf7 = uVar5;
        }
      }
    }
    else if ((DAT_20006bda == '\0') && (param_2 != 0)) {
      uVar4 = (uint)DAT_20006bf8;
      pcVar3 = param_1 + (param_2 - 1U & 0xff) + 1;
      bVar2 = false;
      bVar1 = false;
      uVar5 = DAT_20006bf7;
      do {
        if (uVar4 < 8) {
          if (uVar4 == 0) {
            if (*param_1 == '~') {
              DAT_20006ba8 = 0x7e;
              bVar1 = true;
              uVar4 = 1;
            }
          }
          else {
            (&DAT_20006ba8)[uVar4] = *param_1;
            uVar4 = uVar4 + 1 & 0xff;
            if (5 < uVar4) {
              bVar2 = true;
              uVar5 = 1;
            }
            bVar1 = true;
          }
        }
        param_1 = param_1 + 1;
      } while (param_1 != pcVar3);
      if (bVar1) {
        DAT_20006bf8 = (byte)uVar4;
      }
      if (bVar2) {
        DAT_20006bf7 = uVar5;
      }
    }
  }
  return;
}

uint FUN_0802f954(int param_1,uint param_2)

{
  if ((param_1 != 0) && (2 < (param_1 - 9U & 0xff))) {
    param_2 = param_1 + 99U & 0xff;
  }
  return param_2;
}

void FUN_0802f96a(undefined1 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  char local_28 [24];

  iVar1 = FUN_0802074c();
  if (iVar1 != 1) {
    local_28[0] = '~';
    local_28[1] = (char)param_3 + '\x03';
    local_28[2] = param_1;
    if (param_3 != 0) {
      FUN_0801fd10(local_28 + 3,param_2,param_3);
    }
    uVar3 = 1;
    cVar2 = '\0';
    do {
      cVar2 = cVar2 + local_28[uVar3];
      uVar3 = uVar3 + 1 & 0xffff;
    } while ((int)uVar3 <= param_3 + 2);
    local_28[param_3 + 3] = cVar2;
    local_28[param_3 + 4] = -0x11;
    FUN_0803ab20(0,local_28,param_3 + 5U & 0xffff);
  }
  return;
}

void FUN_0802f9d8(undefined4 param_1)

{
  undefined2 uVar1;

  uVar1 = FUN_080111f4();
  FUN_0802f96a(0x86,param_1,uVar1);
  return;
}

void FUN_0802f9ec(uint param_1)

{
  int iVar1;
  uint uVar2;
  char local_c [4];

  uVar2 = param_1;
  if (99 < param_1) {
    uVar2 = 100;
  }
  local_c[0] = '\0';
  if (param_1 != 0) {
    local_c[0] = (char)(uVar2 / 10) + '\x15';
  }
  iVar1 = FUN_0802074c();
  if (iVar1 == 1) {
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/audio/audio.c"
                 ,0x1aa,"AudioVolume disable:%d",uVar2);
  }
  else {
    FUN_0802f96a(0xae,local_c,1);
  }
  return;
}

void FUN_0802fa44(uint param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_10 [8];

  iVar1 = FUN_0802074c();
  if ((iVar1 == 1) || (iVar1 = FUN_0803aa84(), iVar1 == 0)) {
    uVar2 = param_1;
    if (0x2b < param_1) {
      uVar2 = 0x2c;
    }
    FUN_08020258(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/audio/audio.c"
                 ,0x1b5,"AudioKind disable:(%d)%s",param_1,
                 (&PTR_s_eAUDIO_KIND_POWER_ON_080548c4)[uVar2]);
  }
  else {
    uVar2 = param_1;
    if (0x2b < param_1) {
      uVar2 = 0x2c;
    }
    FUN_08020258(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/audio/audio.c"
                 ,0x1b8,"AudioKind:(%d)%s",param_1,(&PTR_s_eAUDIO_KIND_POWER_ON_080548c4)[uVar2]);
    FUN_0804acc0(auStack_10,&DAT_0805430c,param_1 + 1);
    FUN_0802f96a(0xa1,auStack_10,4);
    _DAT_20006bbc = FUN_0803e174();
  }
  return;
}

void FUN_0802fae0(uint param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 local_1c;
  char local_1b;
  undefined1 auStack_1a [10];

  iVar1 = FUN_0802074c();
  if (iVar1 == 1) {
    uVar2 = param_1;
    if (0x2b < param_1) {
      uVar2 = 0x2c;
    }
    FUN_08020258(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/audio/audio.c"
                 ,0x1c4,"AudioKind disable:(%d)%s",param_1,
                 (&PTR_s_eAUDIO_KIND_POWER_ON_080548c4)[uVar2]);
  }
  else {
    uVar2 = param_1;
    if (0x2b < param_1) {
      uVar2 = 0x2c;
    }
    FUN_08020258(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/audio/audio.c"
                 ,0x1c7,"AudioKindVolume:(%d)%s",param_1,
                 (&PTR_s_eAUDIO_KIND_POWER_ON_080548c4)[uVar2]);
    FUN_0804acc0(auStack_1a,&DAT_0805430c,param_1 + 1);
    local_1c = param_2 == 1;
    local_1b = '\0';
    if (param_3 != 0) {
      if (99 < param_3) {
        param_3 = 100;
      }
      local_1b = (char)(param_3 / 10) + '\x15';
    }
    FUN_0802f96a(0x85,&local_1c,6);
    _DAT_20006bbc = FUN_0803e174();
  }
  return;
}

void FUN_0802fba0(void)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined1 auStack_18 [6];
  undefined1 local_12 [6];

  uVar10 = FUN_0803f11c();
  if ((int)uVar10 == 0) {
    DAT_20006bfb = 0;
    return;
  }
  switch(DAT_20006bfb) {
  case 0:
    if (DAT_20006c28 < 4) {
      DAT_20006c28 = DAT_20006c28 + 1;
    }
    else {
      DAT_20006c28 = 0;
      DAT_20006bfb = 1;
    }
    break;
  case 1:
    DAT_20006c28 = 0;
    DAT_20006bf8 = 0;
    DAT_20006bf7 = '\0';
    DAT_20006bfb = 2;
    uVar10 = FUN_0802f96a(0xc0,0,0);
    break;
  case 2:
    if ((DAT_20006c28 < 8) && (DAT_20006bf7 == '\0')) {
      DAT_20006c28 = DAT_20006c28 + 1;
    }
    else {
      DAT_20006c28 = 0;
      DAT_20006bfb = 3;
      if ((DAT_20006c00 == '~') &&
         ((DAT_20006c02 == -0x40 && (DAT_20006bf8 - 2 == (uint)DAT_20006c01)))) {
        DAT_20006c20 = 1;
        puVar4 = (undefined1 *)0x20006c05;
        puVar5 = auStack_18;
        do {
          puVar4 = puVar4 + 1;
          puVar6 = puVar5 + 1;
          *puVar5 = *puVar4;
          puVar5 = puVar6;
        } while (puVar6 != local_12);
        local_12[0] = 0;
        uVar10 = FUN_0804abe0(auStack_18);
        if (0x3addf < (uint)uVar10) {
          DAT_20006bfd = '\x01';
          uVar10 = FUN_08020258(3,"NO_TAG",
                                "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/audio/audio.c"
                                ,0x35c,"SupportPlayVolume:%d",1);
        }
      }
    }
    break;
  case 3:
    DAT_20006c28 = 0;
    DAT_20006bf8 = 0;
    DAT_20006bf7 = '\0';
    DAT_20006bfb = 4;
    uVar10 = FUN_0802f96a(0xc3,0,0);
    break;
  case 4:
    if ((DAT_20006c28 < 4) && (DAT_20006bf7 == '\0')) {
      DAT_20006c28 = DAT_20006c28 + 1;
    }
    else {
      DAT_20006c28 = 0;
      DAT_20006bfb = 5;
      DAT_20006bf7 = '\0';
      if ((DAT_20006bb0 == '~') && ((DAT_20006bb2 == -0x3d && (DAT_20006bb3 == '\0')))) {
        DAT_20006bb8 = 1;
        FUN_0802034c(4,"audioFilesBuffer",&DAT_20006bb0,8,
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/audio/audio.c"
                     ,0x378);
        FUN_08020258(3,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/audio/audio.c"
                     ,0x379,"audioFiles:%d",CONCAT11(DAT_20006bb3,DAT_20006bb4));
      }
      DAT_20006bf8 = 0;
      uVar10 = FUN_0802f9d8(&DAT_08054368);
    }
    break;
  case 5:
    if ((DAT_20006c28 < 4) && (DAT_20006bf7 == '\0')) {
      DAT_20006c28 = DAT_20006c28 + 1;
    }
    else {
      DAT_20006c28 = 0;
      DAT_20006bfb = 6;
      DAT_20006c22 = '\x01';
      if ((DAT_20006ba8 == '~') && ((DAT_20006baa == -0x7a && (DAT_20006bab == '\0')))) {
        DAT_20006bda = 1;
        FUN_0802034c(4,"audioCheckBuffer",&DAT_20006ba8,8,
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/audio/audio.c"
                     ,0x38e);
      }
      uVar10 = FUN_08020258(3,"NO_TAG",
                            "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/audio/audio.c"
                            ,0x390,"MergeAlarmExists:%d",DAT_20006bda);
    }
    break;
  case 6:
    if (DAT_20006c22 == '\x01') {
      FUN_0802f9ec(DAT_20006c21);
      DAT_20006c22 = '\0';
      uVar10 = FUN_08020258(1,"NO_TAG",
                            "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/audio/audio.c"
                            ,0x399,"_audioVolume = %d",DAT_20006c21);
      DAT_20006c28 = 0;
      DAT_20006c2b = 6;
      DAT_20006bfb = 7;
      break;
    }
    uVar7 = (uint)DAT_20006bdb;
    if (DAT_20006bf5 == uVar7) {
      if ((DAT_20006bd9 != 0) && (DAT_20000232 == '\x01')) {
        iVar3 = (DAT_20006bd9 - 1) * 5;
        bVar2 = *(byte *)(iVar3 + 0x20006bc2);
        bVar8 = *(byte *)(iVar3 + 0x20006bc3);
        if ((((byte)(*(char *)(iVar3 + 0x20006bc1) - 4U) < 2) ||
            (*(char *)(iVar3 + 0x20006bc1) == '\n')) && (DAT_20006bfd == '\x01')) {
          uVar10 = FUN_0802fae0(*(undefined1 *)(iVar3 + 0x20006bc0),0,100);
        }
        else {
          uVar10 = FUN_0802fa44();
        }
        if ((bVar8 < bVar2) && (bVar2 != 0xff)) {
          bVar8 = bVar8 + 1;
        }
        if (bVar8 == bVar2) {
          DAT_20006bd9 = DAT_20006bd9 - 1;
        }
        DAT_20006c28 = 0;
        if (DAT_20006bfe == '\x01') {
          DAT_20006c2b = 10;
        }
        else {
          DAT_20006c2b = 0x18;
        }
        DAT_20006bfb = 7;
      }
      break;
    }
    uVar9 = (uint)*(byte *)(uVar7 * 5 + 0x20006bdc);
    if (uVar9 == 4) {
      DAT_20006c2a = 0;
      DAT_20006bfb = 8;
      uVar7 = uVar7 + 1;
      uVar10 = CONCAT44(uVar7 * 0x66666667,(int)uVar10);
      DAT_20006bdb = (char)uVar7 + (char)(uVar7 / 5) * -5;
      break;
    }
    cVar1 = *(char *)(uVar7 * 5 + 0x20006bdd);
    if ((byte)(cVar1 - 4U) < 2) {
      if (DAT_20006bfd != '\x01') goto LAB_0802fe6c;
      if (cVar1 == '\x05') {
        FUN_08020258(1,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/audio/audio.c"
                     ,0x3b1,"class=BURGLAR_ALARM_MERGE");
      }
LAB_0802ff08:
      FUN_0802fae0(uVar9,0,100);
    }
    else {
      if ((cVar1 == '\n') && (DAT_20006bfd == '\x01')) goto LAB_0802ff08;
LAB_0802fe6c:
      FUN_0802fa44(uVar9);
    }
    uVar7 = DAT_20006bdb + 1;
    uVar10 = CONCAT44(&DAT_20006bdb,uVar7 * 0x66666667);
    DAT_20006bdb = (char)uVar7 + (char)(uVar7 / 5) * -5;
    DAT_20006c28 = 0;
    if (uVar9 < 0x2c) {
      DAT_20006c2b = (&DAT_08054978)[uVar9];
    }
    else {
      DAT_20006c2b = 0x78;
    }
    DAT_20006bfb = 7;
    break;
  case 7:
    if (DAT_20006c28 < DAT_20006c2b) {
      DAT_20006c28 = DAT_20006c28 + 1;
    }
    else {
      DAT_20006bfb = 6;
    }
    break;
  case 8:
    if (DAT_20006c2a == 0) {
      DAT_20006c29 = DAT_20006c21;
      if (DAT_20006c21 == 'd') {
        DAT_20006bfb = 9;
        DAT_20006c2a = 8;
      }
      else {
        uVar10 = FUN_0802f9ec(100);
      }
    }
    else if (8 < DAT_20006c2a) {
      DAT_20006bfb = 9;
    }
    DAT_20006c2a = DAT_20006c2a + 1;
    break;
  case 9:
    uVar10 = FUN_0802fa44(4);
    DAT_20006bfb = 10;
    DAT_20006c2a = DAT_20006c2a + 1;
    break;
  case 10:
    DAT_20006c2a = DAT_20006c2a + 1;
    if (DAT_20006c2a == 0x1c) {
      if (DAT_20006c21 == 'd') {
        DAT_20006bfb = 6;
      }
      else {
        uVar10 = FUN_0802f9ec(DAT_20006c29);
      }
    }
    else if (0x20 < DAT_20006c2a) {
      DAT_20006bfb = 6;
    }
  }
  if ((_DAT_20006bbc == 0) ||
     (iVar3 = FUN_0803e174((int)uVar10,(int)((ulonglong)uVar10 >> 0x20)),
     (uint)(iVar3 - _DAT_20006bbc) < 4000)) {
    FUN_0802c9a0(1);
  }
  else {
    FUN_0802c9a0(0);
  }
  FUN_0803aa90();
  return;
}

void FUN_08030114(uint param_1,int param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined **ppuVar5;
  undefined **ppuVar4;
  uint uVar6;

  iVar2 = FUN_080207b8();
  if ((iVar2 == 1) && (param_1 != 0xf)) {
    return;
  }
  ppuVar5 = (undefined **)&DAT_080548b4;
  do {
    ppuVar4 = (undefined **)((int)ppuVar5 + 1);
    if (*(byte *)ppuVar5 == param_1) {
      return;
    }
    ppuVar5 = ppuVar4;
  } while (ppuVar4 != &PTR_s_eAUDIO_KIND_POWER_ON_080548c4);
  if (DAT_20006c21 == '\0') {
    return;
  }
  if (param_2 == 8) {
LAB_080301fe:
    if (param_2 == 4) {
      if (DAT_20000235 != '\x04') {
        return;
      }
      param_1 = FUN_0802f954(DAT_20006bf9,3);
      goto LAB_08030216;
    }
LAB_08030160:
    if (param_2 != 5) goto LAB_080301a4;
    if (DAT_20000235 != '\x04') {
      return;
    }
    param_1 = FUN_0802f954(DAT_20006bf9,0x2a);
LAB_08030178:
    cVar1 = DAT_20000236;
    if ((param_2 != 6) && (cVar1 = DAT_20000237, param_2 != 7)) goto LAB_080301b2;
  }
  else {
    if (DAT_20000230 != '\x01') {
      return;
    }
    if (param_2 == 1) {
      if (DAT_20000234 == '\0') {
        return;
      }
      param_1 = FUN_0802f954(DAT_20006bfa,1);
      goto LAB_08030160;
    }
    if (param_2 != 0) goto LAB_080301fe;
    if (DAT_20000234 == '\0') {
      return;
    }
    param_1 = FUN_0802f954(DAT_20006bfc,0);
LAB_080301a4:
    if (param_2 == 9) {
      param_1 = FUN_0802f954(param_1,0x20);
      goto LAB_080301b2;
    }
LAB_08030216:
    cVar1 = DAT_20000233;
    if (param_2 != 2) {
      if (param_2 == 3) {
        if (DAT_20000231 == '\0') {
          return;
        }
        iVar2 = FUN_080210ec();
        if (iVar2 == 5) {
          return;
        }
        goto LAB_080301b2;
      }
      goto LAB_08030178;
    }
  }
  if (cVar1 == '\0') {
    return;
  }
LAB_080301b2:
  if ((param_3 & param_1) != 0xff) {
    if (param_3 == 1) {
      uVar3 = (DAT_20006bf5 + 1) % 5;
      if (uVar3 == DAT_20006bdb) {
        FUN_08020258(1,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/audio/audio.c"
                     ,0x277,"audio order list full");
      }
      else {
        iVar2 = (uint)DAT_20006bf5 * 5;
        *(char *)(iVar2 + 0x20006bdc) = (char)param_1;
        *(char *)(iVar2 + 0x20006bdd) = (char)param_2;
        *(undefined1 *)(iVar2 + 0x20006bdf) = 0;
        *(undefined1 *)(iVar2 + 0x20006bde) = 1;
        DAT_20006bf5 = (byte)uVar3;
      }
    }
    else if (param_3 == 2) {
      if ((((param_2 - 4U & 0xff) < 2) || (param_2 == 10)) && (DAT_20006bfd == '\x01')) {
        FUN_0802fae0(param_1,0,100);
      }
      else {
        FUN_0802fa44(param_1);
      }
    }
    else {
      uVar3 = (uint)DAT_20006bd9;
      if (uVar3 != 0) {
        uVar6 = 0;
        do {
          if (*(byte *)(uVar6 * 5 + 0x20006bc0) == param_1) {
            return;
          }
          uVar6 = uVar6 + 1;
        } while ((uVar6 & 0xff) < uVar3);
        if (4 < uVar3) {
          return;
        }
      }
      iVar2 = uVar3 * 5;
      *(char *)(iVar2 + 0x20006bc0) = (char)param_1;
      *(char *)(iVar2 + 0x20006bc1) = (char)param_2;
      *(undefined1 *)(iVar2 + 0x20006bc3) = 0;
      *(undefined1 *)(iVar2 + 0x20006bc2) = 1;
      DAT_20006bd9 = DAT_20006bd9 + 1;
    }
  }
  return;
}

void FUN_0803038a(undefined4 param_1)

{
  DAT_20006bf9 = (undefined1)param_1;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/audio/audio.c"
               ,0x2de,"_audioSetAlrmSoundSet:%d",param_1);
  return;
}

void FUN_080303c6(undefined4 param_1)

{
  DAT_20006bfc = (undefined1)param_1;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/audio/audio.c"
               ,0x2e7,"_audioStrtUpSoundSet:%d",param_1);
  return;
}

void FUN_08030402(undefined4 param_1)

{
  DAT_20006bfa = (undefined1)param_1;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/audio/audio.c"
               ,0x2f0,"_audioShutDwnSoundSet:%d",param_1);
  return;
}

void FUN_08030504(int param_1,uint param_2)

{
  byte bVar1;
  int iVar2;

  iVar2 = param_1 * 0x14c + 0xdc + (param_2 >> 3);
  bVar1 = (byte)(1 << (param_2 & 7));
  *(byte *)(iVar2 + 0x20006c2c) = bVar1 | *(byte *)(iVar2 + 0x20006c2c);
  iVar2 = param_1 * 0x14c + 0x11c + (param_2 >> 3);
  *(byte *)(iVar2 + 0x20006c2c) = *(byte *)(iVar2 + 0x20006c2c) & ~bVar1;
  return;
}

void FUN_08030548(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_08030aac();
  iVar2 = FUN_08030d30(uVar1,param_1 * 0x14c + 0x20006c2c,8);
  if (iVar2 != 0) {
    *(int *)(param_1 * 0x14c + 0x20006c88) =
         *(int *)(*(int *)(*(int *)(_DAT_20006d7c + 4) + param_1 * 0x10) + 4) + 1;
  }
  return;
}

void FUN_08030588(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar3 = param_1 * 0x14c;
  FUN_0801fd26(iVar3 + 0x20006d08,0,0x20);
  iVar4 = param_1 * 0x10;
  FUN_08030504(param_1,**(undefined1 **)(*(int *)(_DAT_20006d7c + 4) + iVar4));
  *(undefined1 *)(iVar3 + 0x20006c33) = **(undefined1 **)(*(int *)(_DAT_20006d7c + 4) + iVar4);
  *(char *)(iVar3 + 0x20006d71) = *(char *)(iVar3 + 0x20006d71) + '\x01';
  *(undefined1 *)(iVar3 + 0x20006c32) = 0;
  *(undefined4 *)(iVar3 + 0x20006c2c) = 0;
  *(undefined2 *)(iVar3 + 0x20006c30) = 0;
  *(undefined4 *)(iVar3 + 0x20006c8c) = 0;
  *(undefined4 *)(iVar3 + 0x20006c88) = 0;
  *(undefined4 *)(iVar3 + 0x20006c90) = 0;
  *(undefined4 *)(iVar3 + 0x20006c94) = 0;
  *(undefined4 *)(iVar3 + 0x20006c98) = 0;
  if ((*(byte *)(iVar3 + 0x20006c80) & 4) != 0) {
    iVar3 = param_1 * 0x14c;
    *(char *)(iVar3 + 0x20006d72) = *(char *)(iVar3 + 0x20006d72) + '\x01';
    *(undefined1 *)(iVar3 + 0x20006c32) = 1;
    FUN_08030548(param_1);
  }
  if ((*(byte *)(param_1 * 0x14c + 0x20006d71) < 5) && (*(byte *)(param_1 * 0x14c + 0x20006d72) < 9)
     ) {
    *(int *)(param_1 * 0x14c + 0x20006c8c) =
         *(int *)(*(int *)(*(int *)(_DAT_20006d7c + 4) + iVar4) + 8) + 1;
    *(undefined1 *)(param_1 * 0x14c + 0x20006d70) = 3;
    uVar2 = FUN_08030aac(param_1);
    (**(code **)(_DAT_20006d7c + 8))(uVar2,3);
  }
  else {
    iVar3 = param_1 * 0x14c;
    *(undefined4 *)(iVar3 + 0x20006c9c) = 0;
    iVar1 = _DAT_20006d7c;
    *(int *)(iVar3 + 0x20006ca0) =
         *(int *)(*(int *)(*(int *)(_DAT_20006d7c + 4) + iVar4) + 0x1c) + 1;
    *(int *)(iVar3 + 0x20006ca4) = *(int *)(*(int *)(*(int *)(iVar1 + 4) + iVar4) + 0x20) + 1;
    *(int *)(iVar3 + 0x20006c94) = *(int *)(*(int *)(*(int *)(iVar1 + 4) + iVar4) + 0x10) + 1;
    *(undefined1 *)(iVar3 + 0x20006d70) = 7;
    uVar2 = FUN_08030aac(param_1);
    (**(code **)(_DAT_20006d7c + 8))(uVar2,7);
    *(byte *)(iVar3 + 0x20006c80) = *(byte *)(iVar3 + 0x20006c80) | 0x10;
  }
  return;
}

void FUN_080306b4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = param_1 * 0x14c;
  FUN_0801fd26(iVar2 + 0x20006d48,0,0x20,param_4,param_4);
  *(undefined1 *)(iVar2 + 0x20006d71) = 0;
  *(undefined1 *)(iVar2 + 0x20006d72) = 0;
  FUN_08030aac(param_1);
  FUN_08030c4c();
  *(undefined1 *)(iVar2 + 0x20006d70) = 2;
  uVar1 = FUN_08030aac(param_1);
  (**(code **)(_DAT_20006d7c + 8))(uVar1,2);
  *(int *)(iVar2 + 0x20006c9c) =
       *(int *)(*(int *)(*(int *)(_DAT_20006d7c + 4) + param_1 * 0x10) + 0x18) + 1;
  FUN_08030588(param_1);
  return;
}

undefined4 FUN_0803071c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iVar2 = FUN_08030a3c();
  iVar1 = iVar2 * 0x14c;
  *(undefined4 *)(iVar1 + 0x20006c80) = 0;
  *(byte *)(iVar1 + 0x20006c80) = *(byte *)(iVar1 + 0x20006c80) | 4;
  *(byte *)(iVar1 + 0x20006c32) = *(byte *)(iVar1 + 0x20006c32) & 0xcf;
  FUN_0801fd26(&local_38,1,0x20);
  *(undefined4 *)(iVar1 + 0x20006ca8) = local_38;
  *(undefined4 *)(iVar1 + 0x20006cac) = uStack_34;
  *(undefined4 *)(iVar1 + 0x20006cb0) = uStack_30;
  *(undefined4 *)(iVar1 + 0x20006cb4) = uStack_2c;
  *(undefined4 *)(iVar1 + 0x20006cb8) = local_28;
  *(undefined4 *)(iVar1 + 0x20006cbc) = uStack_24;
  *(undefined4 *)(iVar1 + 0x20006cc0) = uStack_20;
  *(undefined4 *)(iVar1 + 0x20006cc4) = uStack_1c;
  *(undefined4 *)(iVar1 + 0x20006ce8) = local_38;
  *(undefined4 *)(iVar1 + 0x20006cec) = uStack_34;
  *(undefined4 *)(iVar1 + 0x20006cf0) = uStack_30;
  *(undefined4 *)(iVar1 + 0x20006cf4) = uStack_2c;
  *(undefined4 *)(iVar1 + 0x20006cf8) = local_28;
  *(undefined4 *)(iVar1 + 0x20006cfc) = uStack_24;
  *(undefined4 *)(iVar1 + 0x20006d00) = uStack_20;
  *(undefined4 *)(iVar1 + 0x20006d04) = uStack_1c;
  *(undefined1 *)(iVar1 + 0x20006d74) = 0;
  *(undefined1 *)(iVar1 + 0x20006d73) = 0;
  *(undefined1 *)(iVar1 + 0x20006d70) = 1;
  FUN_08030c46(param_1,&LAB_08030cf4_1);
  FUN_080306b4(iVar2);
  return 0;
}

undefined4 FUN_080307b0(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08030a3c();
  iVar1 = iVar1 * 0x14c;
  *(undefined1 *)(iVar1 + 0x20006d70) = 0;
  *(byte *)(iVar1 + 0x20006c80) = *(byte *)(iVar1 + 0x20006c80) | 8;
  uVar2 = FUN_08030aac();
  (**(code **)(_DAT_20006d7c + 8))(uVar2,0);
  return 0;
}

undefined4 FUN_080307ec(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 == 1) {
    iVar1 = param_1 * 0x14c;
    *(byte *)(iVar1 + 0x20006c80) = *(byte *)(iVar1 + 0x20006c80) | 0x20;
    *(byte *)(iVar1 + 0x20006c81) = *(byte *)(iVar1 + 0x20006c81) | 1;
    if ((*(char *)(iVar1 + 0x20006d70) == '\x03') &&
       ((*(byte *)(param_1 * 0x14c + 0x20006c80) & 4) == 0)) {
      *(undefined1 *)(param_1 * 0x14c + 0x20006d70) = 4;
      uVar2 = FUN_08030aac();
      (**(code **)(_DAT_20006d7c + 8))(uVar2,4);
    }
  }
  else if (param_2 == 2) {
    iVar1 = param_1 * 0x14c;
    *(byte *)(iVar1 + 0x20006c80) = *(byte *)(iVar1 + 0x20006c80) & 0xdf;
    *(byte *)(iVar1 + 0x20006c81) = *(byte *)(iVar1 + 0x20006c81) & 0xfe;
    switch(*(undefined1 *)(iVar1 + 0x20006d70)) {
    case 4:
      *(undefined1 *)(param_1 * 0x14c + 0x20006d70) = 3;
      uVar2 = FUN_08030aac();
      (**(code **)(_DAT_20006d7c + 8))(uVar2,3);
      break;
    case 5:
      iVar1 = param_1 * 0x14c;
      *(undefined4 *)(iVar1 + 0x20006c98) = 0;
      *(byte *)(iVar1 + 0x20006c80) = *(byte *)(iVar1 + 0x20006c80) & 0xbf;
      FUN_08030aac();
      FUN_08030c4c();
      FUN_08030588(param_1);
      break;
    case 6:
      uVar2 = FUN_08030aac();
      FUN_08030c46(uVar2,&LAB_08030d10_1);
      FUN_080306b4(param_1);
      break;
    case 8:
      *(undefined1 *)(param_1 * 0x14c + 0x20006d70) = 7;
      *(int *)(param_1 * 0x14c + 0x20006c94) =
           *(int *)(*(int *)(*(int *)(_DAT_20006d7c + 4) + param_1 * 0x10) + 0x10) + 1;
      uVar2 = FUN_08030aac();
      (**(code **)(_DAT_20006d7c + 8))(uVar2,7);
      break;
    case 9:
      iVar1 = param_1 * 0x14c;
      *(undefined4 *)(iVar1 + 0x20006c98) = 0;
      *(byte *)(iVar1 + 0x20006c80) = *(byte *)(iVar1 + 0x20006c80) & 0xbf | 0x10;
      *(undefined1 *)(iVar1 + 0x20006d70) = 7;
      *(int *)(iVar1 + 0x20006c94) =
           *(int *)(*(int *)(*(int *)(_DAT_20006d7c + 4) + param_1 * 0x10) + 0x10) + 1;
      uVar2 = FUN_08030aac();
      (**(code **)(_DAT_20006d7c + 8))(uVar2,7);
    }
  }
  return 0;
}

void FUN_08030978(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = FUN_08030a3c();
  FUN_08030cb0(param_1);
  FUN_08030c46(param_1,&DAT_08030d2d);
  iVar1 = iVar2 * 0x14c;
  *(undefined4 *)(iVar1 + 0x20006c8c) = 0;
  *(undefined4 *)(iVar1 + 0x20006c88) = 0;
  *(undefined4 *)(iVar1 + 0x20006c90) = 0;
  *(undefined4 *)(iVar1 + 0x20006c94) = 0;
  *(undefined4 *)(iVar1 + 0x20006c98) = 0;
  *(int *)(iVar1 + 0x20006c94) =
       *(int *)(*(int *)(*(int *)(_DAT_20006d7c + 4) + iVar2 * 0x10) + 0x10) + 2;
  *(byte *)(iVar1 + 0x20006c80) = *(byte *)(iVar1 + 0x20006c80) | 0x12;
  *(undefined1 *)(iVar1 + 0x20006d70) = 7;
  return;
}

void FUN_080309d8(undefined4 param_1,undefined4 *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar2 = FUN_08030a3c();
  iVar2 = iVar2 * 0x14c;
  bVar1 = *(byte *)(iVar2 + 0x20006d73);
  *(byte *)(iVar2 + 0x20006d73) = bVar1 + 1;
  *(byte *)(iVar2 + 0x20006c80) = *(byte *)(iVar2 + 0x20006c80) & 0xfd;
  iVar3 = iVar2 + 9 + (uint)bVar1 * 9;
  uVar4 = param_2[1];
  *(undefined4 *)(iVar3 + 0x20006c2c) = *param_2;
  *(undefined4 *)(iVar3 + 0x20006c30) = uVar4;
  *(undefined1 *)(iVar3 + 0x20006c34) = *(undefined1 *)(param_2 + 2);
  *(undefined1 *)(iVar2 + 0x20006d74) = 1;
  return;
}

byte FUN_08030a3c(uint param_1)

{
  undefined *puVar1;
  byte bVar2;

  if (*_DAT_20006d7c != 0) {
    puVar1 = &DAT_080549d8;
    bVar2 = 0;
    do {
      if ((byte)puVar1[8] == param_1) {
        return bVar2;
      }
      bVar2 = bVar2 + 1;
      puVar1 = puVar1 + 0x10;
    } while (bVar2 < *_DAT_20006d7c);
  }
  return 0xff;
}

char FUN_08030a74(uint param_1)

{
  char *pcVar1;

  if (*_DAT_20006d7c == '\0') {
    return -1;
  }
  pcVar1 = &DAT_080549d8;
  do {
    if ((byte)pcVar1[0xe] == param_1) {
      return pcVar1[0xc];
    }
    pcVar1 = pcVar1 + 0x10;
  } while (pcVar1 != "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/ODO_CALCULATE/odo_cal.c"
                     + (uint)(byte)(*_DAT_20006d7c - 1) * 0x10);
  return -1;
}

char FUN_08030aac(uint param_1)

{
  char *pcVar1;

  if (*_DAT_20006d7c == '\0') {
    return -1;
  }
  pcVar1 = &DAT_080549d8;
  do {
    if ((byte)pcVar1[0xc] == param_1) {
      return pcVar1[8];
    }
    pcVar1 = pcVar1 + 0x10;
  } while (pcVar1 != "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/ODO_CALCULATE/odo_cal.c"
                     + (uint)(byte)(*_DAT_20006d7c - 1) * 0x10);
  return -1;
}

void FUN_08030ae4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;

  _DAT_20006d7c = &DAT_080549a4;
  DAT_20006d80 = 0;
  FUN_08030d3c(0,1,param_3,&DAT_20006d80,param_4);
  FUN_08030d3c(1);
  if (*_DAT_20006d7c != 0) {
    bVar1 = 0;
    do {
      if ((*(char *)(*(int *)(_DAT_20006d7c + 4) + (uint)bVar1 * 0x10 + 0xd) != '\x01') &&
         (*(char *)(*(int *)(_DAT_20006d7c + 4) + 0xd) == '\0')) {
        FUN_08030aac();
        FUN_0803071c();
      }
      bVar1 = bVar1 + 1;
    } while (bVar1 < *_DAT_20006d7c);
  }
  DAT_20006d80 = 1;
  return;
}

void FUN_08030b4c(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_08030a3c();
  if (*(char *)(*(int *)(_DAT_20006d7c + 4) + iVar1 * 0x10 + 0xd) == '\0') {
    FUN_080307b0(param_1);
  }
  return;
}

void FUN_08030b70(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_08030a3c();
  if (*(char *)(*(int *)(_DAT_20006d7c + 4) + iVar1 * 0x10 + 0xd) == '\0') {
    FUN_080309d8(param_1,param_3);
  }
  return;
}

void FUN_08030b98(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_08030a3c();
  if (*(char *)(*(int *)(_DAT_20006d7c + 4) + iVar1 * 0x10 + 0xd) == '\0') {
    FUN_08030978(param_1);
  }
  return;
}

uint FUN_08030bbc(int param_1)

{
  int iVar1;
  uint uVar2;

  uVar2 = (uint)(param_1 != 0);
  iVar1 = FUN_08030a74();
  if (*(char *)(*(int *)(_DAT_20006d7c + 4) + iVar1 * 0x10 + 0xd) == '\0') {
    uVar2 = FUN_080307ec(iVar1,2);
  }
  return uVar2;
}

uint FUN_08030bf4(int param_1)

{
  int iVar1;
  uint uVar2;

  uVar2 = (uint)(param_1 != 0);
  iVar1 = FUN_08030a74();
  if (*(char *)(*(int *)(_DAT_20006d7c + 4) + iVar1 * 0x10 + 0xd) == '\0') {
    uVar2 = FUN_080307ec(iVar1,1);
  }
  return uVar2;
}

void FUN_08030c46(undefined4 param_1,code *param_2)

{
  (*param_2)();
  return;
}

void FUN_08030c4c(void)

{
  undefined4 in_r3;

  FUN_08030a3c();
  if (DAT_20006d85 == '\x01') {
    FUN_080188c0(0xe,0x50,&LAB_08030c2c_1,1,in_r3);
    DAT_20006d85 = '\0';
  }
  else {
    if (1 < (byte)(DAT_20000074 - 2)) {
      FUN_0802e6c4(4,1);
      FUN_0802e624(1);
    }
    if ((DAT_20000074 & 0xfd) != 1) {
      FUN_0802e6c4(0,1);
      FUN_0802e624(1);
    }
  }
  return;
}

void FUN_08030cb0(void)

{
  int iVar1;

  FUN_08030a3c();
  if ((DAT_20006d85 == '\x01') && (iVar1 = FUN_0801892c(0xe), iVar1 == 1)) {
    FUN_080188f4(0xe);
    DAT_20006d85 = '\0';
  }
  FUN_0802e6c4(4,0);
  FUN_0802e6c4(0);
  FUN_0802e624(0);
  return;
}

void FUN_08030d30(void)

{
  DAT_20006d81 = 1;
  return;
}

void FUN_08030d3c(uint param_1,int param_2)

{
  if (param_2 == 0) {
    DAT_20006d84 = DAT_20006d84 & ~(byte)(1 << (param_1 & 0xff));
  }
  else {
    DAT_20006d84 = DAT_20006d84 | (byte)(1 << (param_1 & 0xff));
  }
  return;
}

byte FUN_08030d64(void)

{
  return DAT_20006d84 & 1;
}

undefined4 FUN_08030d80(uint param_1)

{
  if (param_1 < 4) {
    return *(undefined4 *)(&DAT_20000240 + param_1 * 0x2c);
  }
  return 0;
}

undefined4 FUN_08030db0(uint param_1)

{
  if (param_1 < 4) {
    return *(undefined4 *)(param_1 * 0x2c + 0x20000260);
  }
  return 0;
}

undefined4 FUN_08030dc8(uint param_1)

{
  if (param_1 < 4) {
    return *(undefined4 *)(&DAT_20000254 + param_1 * 0x2c);
  }
  return 0;
}

void FUN_08030de0(uint param_1)

{
  if (param_1 < 4) {
    (&DAT_20000244)[param_1 * 0x2c] = 1;
  }
  return;
}

void FUN_08030df8(uint param_1)

{
  if (param_1 < 4) {
    (&DAT_20000244)[param_1 * 0x2c] = 0;
  }
  return;
}

void FUN_08030e10(uint param_1)

{
  int iVar1;

  if (3 < param_1) {
    return;
  }
  if ((&DAT_20000244)[param_1 * 0x2c] == '\x01') {
    FUN_08030df8();
    iVar1 = param_1 * 0x2c;
    *(undefined4 *)(&DAT_2000023c + iVar1) = 0;
    *(undefined4 *)(&DAT_20000240 + iVar1) = 0;
    *(undefined4 *)(&DAT_20000248 + iVar1) = 0;
    *(undefined4 *)(iVar1 + 0x2000024c) = 0;
    *(undefined4 *)(&DAT_20000254 + iVar1) = 0;
    *(undefined4 *)(iVar1 + 0x20000250) = 0;
    *(undefined4 *)(iVar1 + 0x20000258) = 0;
    *(undefined4 *)(iVar1 + 0x20000260) = 0;
    *(undefined4 *)(iVar1 + 0x2000025c) = 0;
    FUN_08030de0(param_1);
  }
  else {
    iVar1 = param_1 * 0x2c;
    *(undefined4 *)(&DAT_2000023c + iVar1) = 0;
    *(undefined4 *)(&DAT_20000240 + iVar1) = 0;
    *(undefined4 *)(&DAT_20000248 + iVar1) = 0;
    *(undefined4 *)(iVar1 + 0x2000024c) = 0;
    *(undefined4 *)(&DAT_20000254 + iVar1) = 0;
    *(undefined4 *)(iVar1 + 0x20000250) = 0;
    *(undefined4 *)(iVar1 + 0x20000258) = 0;
    *(undefined4 *)(iVar1 + 0x20000260) = 0;
    *(undefined4 *)(iVar1 + 0x2000025c) = 0;
  }
  return;
}

void FUN_08030e74(uint param_1,int param_2)

{
  int iVar1;

  if (3 < param_1) {
    return;
  }
  if (param_2 == -1) {
    iVar1 = param_1 * 0x2c;
    *(undefined4 *)(&DAT_20000240 + iVar1) = 0;
    *(undefined4 *)(&DAT_20000248 + iVar1) = 0;
    *(undefined4 *)(&DAT_2000023c + iVar1) = 0;
    FUN_08020258(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/ODO_CALCULATE/odo_cal.c"
                 ,0x246,"ODO_type=%d,mileage_km_x10=%X",param_1,0xffffffff);
    return;
  }
  iVar1 = param_1 * 0x2c;
  *(int *)(&DAT_20000240 + iVar1) = param_2;
  *(int *)(&DAT_20000248 + iVar1) = param_2;
  *(undefined4 *)(&DAT_2000023c + iVar1) = 0;
  return;
}

void FUN_08030e90(int param_1)

{
  int iVar1;

  iVar1 = param_1 * 0x2c;
  *(undefined4 *)(&DAT_20000240 + iVar1) = 0;
  *(undefined4 *)(&DAT_20000248 + iVar1) = 0;
  *(undefined4 *)(&DAT_2000023c + iVar1) = 0;
  FUN_08020258(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/ODO_CALCULATE/odo_cal.c"
               ,0x246,"ODO_type=%d,mileage_km_x10=%X",param_1,0xffffffff);
  return;
}

void FUN_08030ed8(uint param_1,int param_2)

{
  if (param_1 < 4) {
    if (param_2 == -1) {
      *(undefined4 *)(param_1 * 0x2c + 0x20000260) = 0;
      *(undefined4 *)(param_1 * 0x2c + 0x2000025c) = 0;
      return;
    }
    *(int *)(param_1 * 0x2c + 0x20000260) = param_2;
    *(int *)(param_1 * 0x2c + 0x2000025c) = param_2;
  }
  return;
}

void FUN_08030f04(uint param_1,int param_2)

{
  int iVar1;

  if (param_1 < 4) {
    if (param_2 == -1) {
      iVar1 = param_1 * 0x2c;
      *(undefined4 *)(&DAT_20000254 + iVar1) = 0;
      *(undefined4 *)(iVar1 + 0x20000250) = 0;
      *(undefined4 *)(iVar1 + 0x2000024c) = 0;
      return;
    }
    iVar1 = param_1 * 0x2c;
    *(int *)(&DAT_20000254 + iVar1) = param_2;
    *(int *)(iVar1 + 0x20000250) = param_2;
    *(undefined4 *)(iVar1 + 0x2000024c) = 0;
  }
  return;
}

void FUN_08030f38(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = 0;
  do {
    if ((DAT_20006db8 == '\x01') && ((&DAT_20000244)[uVar4 * 0x2c] != '\0')) {
      iVar1 = FUN_0801b224();
      if ((uint)(iVar1 * 10000) < 0x1c840c8) {
        uVar3 = (uint)(iVar1 * 10000) / 1000;
      }
      else {
        uVar3 = 0x74cc;
      }
      *(uint *)(&DAT_2000023c + uVar4 * 0x2c) =
           *(int *)(&DAT_2000023c + uVar4 * 0x2c) + (uVar3 * 1000) / 72000;
      if (((uVar4 & 0xff) == 0) && (DAT_20006dc0 == '\x01')) {
        _DAT_20006dbc = _DAT_20006dbc + (uVar3 * 1000) / 72000;
      }
      if (*(int *)(&DAT_2000023c + uVar4 * 0x2c) < 0) {
        iVar1 = uVar4 * 0x2c;
        *(int *)(&DAT_20000248 + iVar1) = *(int *)(&DAT_20000248 + iVar1) + 0x346dc;
        *(uint *)(&DAT_2000023c + iVar1) = *(uint *)(&DAT_2000023c + iVar1) & 0x7fffffff;
      }
      iVar1 = uVar4 * 0x2c;
      param_1 = *(uint *)(&DAT_2000023c + iVar1) * -0x2e48e8a7;
      *(uint *)(&DAT_20000240 + iVar1) =
           *(int *)(&DAT_20000248 + iVar1) + *(uint *)(&DAT_2000023c + iVar1) / 10000;
    }
    param_1 = FUN_080210ec(param_1);
    if (param_1 == 9) {
      if (_DAT_20006f54 < 100) {
        _DAT_20006f54 = _DAT_20006f54 + 1;
      }
      else {
        DAT_20006db8 = '\x01';
        param_1 = FUN_0803c2a4();
        if (param_1 == 0) {
          _DAT_20006f58 = 0;
        }
        else if (_DAT_20006f58 < 0x28) {
          _DAT_20006f58 = _DAT_20006f58 + 1;
        }
        else if ((&DAT_20000244)[uVar4 * 0x2c] != '\0') {
          iVar2 = FUN_0801d138();
          iVar1 = uVar4 * 0x2c;
          *(int *)(iVar1 + 0x20000258) = *(int *)(iVar1 + 0x20000258) - iVar2 / 0x48;
          if (*(int *)(iVar1 + 0x20000258) < 0x800001) {
            if (*(int *)(uVar4 * 0x2c + 0x20000258) < -0x800000) {
              iVar1 = uVar4 * 0x2c;
              *(int *)(iVar1 + 0x2000025c) = *(int *)(iVar1 + 0x2000025c) + -0x20c4;
              *(int *)(iVar1 + 0x20000258) = *(int *)(iVar1 + 0x20000258) + 0x800000;
            }
          }
          else {
            iVar1 = uVar4 * 0x2c;
            *(int *)(iVar1 + 0x2000025c) = *(int *)(iVar1 + 0x2000025c) + 0x20c4;
            *(int *)(iVar1 + 0x20000258) = *(int *)(iVar1 + 0x20000258) + -0x800000;
          }
          iVar1 = uVar4 * 0x2c;
          param_1 = (int)((ulonglong)((longlong)*(int *)(iVar1 + 0x20000258) * 0x10624dd3) >> 0x20);
          *(int *)(iVar1 + 0x20000260) =
               *(int *)(iVar1 + 0x20000258) / 1000 + *(int *)(iVar1 + 0x2000025c);
          *(undefined4 *)(&DAT_20000254 + iVar1) = *(undefined4 *)(iVar1 + 0x20000260);
        }
      }
    }
    else {
      _DAT_20006f54 = 0;
      DAT_20006db8 = '\0';
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 != 4);
  return;
}

int FUN_08031108(void)

{
  int iVar1;
  int *piVar3;
  int *piVar2;

  iVar1 = 0;
  piVar2 = (int *)&DAT_20006d8c;
  do {
    piVar3 = piVar2 + 1;
    iVar1 = iVar1 + *piVar2;
    piVar2 = piVar3;
  } while (piVar3 != (int *)&DAT_20006db4);
  return iVar1 / 10;
}

int FUN_08031130(void)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)&DAT_20006dc0;
  iVar1 = 0;
  do {
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + *piVar2;
  } while (piVar2 != (int *)&DAT_20006f50);
  return iVar1 / 100;
}

void FUN_0803115c(int param_1)

{
  int *piVar2;
  int *piVar1;

  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/ODO_CALCULATE/odo_cal.c"
               ,0x2b9,"FuelConsume_table_init:%d",param_1);
  if (param_1 + 1U < 2) {
    param_1 = 0x118;
  }
  piVar1 = (int *)&DAT_20006d8c;
  do {
    piVar2 = piVar1 + 1;
    *piVar1 = param_1;
    piVar1 = piVar2;
  } while (piVar2 != (int *)&DAT_20006db4);
  _DAT_20006d88 = _DAT_20000254;
  return;
}

void FUN_080311b4(int param_1)

{
  int *piVar1;

  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/ODO_CALCULATE/odo_cal.c"
               ,0x2d0,"PowerConsume100KM_table_init:%d",param_1);
  if (param_1 + 1U < 2) {
    param_1 = 0x118;
  }
  piVar1 = (int *)&DAT_20006dc0;
  do {
    piVar1 = piVar1 + 1;
    *piVar1 = param_1;
  } while (piVar1 != (int *)&DAT_20006f50);
  return;
}

undefined4 FUN_08031204(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar1 = (undefined4 *)&DAT_20006d8c;
  do {
    puVar2 = puVar1 + 1;
    *puVar1 = puVar1[1];
    puVar1 = puVar2;
  } while (puVar2 != (undefined4 *)&DAT_20006db0);
  _DAT_20006db0 = param_1;
  return 0;
}

undefined4 FUN_08031220(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar1 = (undefined4 *)&DAT_20006dc4;
  do {
    puVar2 = puVar1 + 1;
    *puVar1 = puVar1[1];
    puVar1 = puVar2;
  } while (puVar2 != (undefined4 *)&DAT_20006f50);
  _DAT_20006f50 = param_1;
  return 0;
}

void FUN_08031240(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;

  if (DAT_20006f5c == '\0') {
    DAT_20006f5c = '\x01';
    _DAT_20006db4 = _DAT_20000240;
  }
  else if (9 < (uint)(_DAT_20000240 - _DAT_20006db4)) {
    _DAT_20006db4 = _DAT_20000240;
    iVar3 = _DAT_20000254 - _DAT_20006d88;
    _DAT_20006d88 = _DAT_20000254;
    FUN_08031204(iVar3);
    FUN_08031220(iVar3);
  }
  puVar1 = (undefined1 *)FUN_08031108();
  puVar2 = _DAT_20007b78;
  if (_DAT_20007b78 != puVar1) {
    puVar2 = &DAT_20007b34;
  }
  if (_DAT_20007b78 != puVar1) {
    *(undefined1 **)(puVar2 + 0x44) = puVar1;
  }
  puVar1 = (undefined1 *)FUN_08031130();
  puVar2 = _DAT_20007b84;
  if (_DAT_20007b84 != puVar1) {
    puVar2 = &DAT_20007b34;
  }
  if (_DAT_20007b84 != puVar1) {
    *(undefined1 **)(puVar2 + 0x50) = puVar1;
  }
  return;
}

bool FUN_08031d08(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 local_14 [2];
  undefined2 local_12;
  undefined4 local_10;
  undefined1 local_c;

  local_14[0] = 4;
  local_12 = (undefined2)param_1;
  local_c = 6;
  local_10 = param_2;
  iVar1 = FUN_0801f93c(0x2000743c,local_14);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 * 0x18 + 0x20006fcc) = 2;
  }
  return iVar1 != 0;
}

undefined4 FUN_08031d4c(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_1c [2];
  undefined2 local_1a;
  undefined4 local_18;
  undefined1 local_14;

  iVar1 = FUN_0803fb34();
  if (iVar1 == 4) {
    uVar2 = 0x11;
  }
  else {
    if (param_1 < 2) {
      FUN_08020258(3,&DAT_0805552c,
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/NvM/NvM.c"
                   ,0x7de,"Error Occure in %d",0x7de);
    }
    uVar2 = 1;
    if (*(char *)(param_1 * 0x18 + 0x20006fcb) != '\x01') {
      if (*(byte *)(param_1 * 0x18 + 0x20006fca) < (byte)(&DAT_08054e31)[param_1 * 0x28]) {
        local_1a = (undefined2)param_1;
        local_1c[0] = 5;
        local_14 = 7;
        local_18 = param_2;
        iVar1 = FUN_0801f93c(0x2000743c,local_1c);
        if (iVar1 == 0) {
          *(undefined1 *)(param_1 * 0x18 + 0x20006fcc) = 2;
          if ((&DAT_08054e2a)[param_1 * 0x28] == '\x01') {
            *(undefined1 *)(param_1 * 0x18 + 0x20006fc8) = 3;
            uVar2 = 0;
          }
          else {
            uVar2 = 0;
            *(undefined1 *)(param_1 * 0x18 + 0x20006fc8) = 0;
          }
        }
        else {
          uVar2 = 1;
        }
      }
      else {
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}

bool FUN_08031e14(uint param_1,undefined1 param_2)

{
  char cVar1;

  if (param_1 < 2) {
    FUN_08020258(3,&DAT_0805552c,
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/NvM/NvM.c"
                 ,0x836,"Error Occure in %d",0x836);
  }
  cVar1 = (&DAT_08054e1c)[param_1 * 0x28];
  if (cVar1 == '\x02') {
    *(undefined1 *)(param_1 * 0x18 + 0x20006fca) = param_2;
    *(undefined1 *)(param_1 * 0x18 + 0x20006fcc) = 0;
  }
  return cVar1 != '\x02';
}

bool FUN_080322a0(void)

{
  return DAT_20007548 != '\0';
}

void FUN_080322b0(int param_1,uint param_2)

{
  if (0x3f < param_2) {
    return;
  }
  if (param_1 == 6) {
    _DAT_200073c8 = 1 << (param_2 & 0xff) | _DAT_200073c8;
    _DAT_200073cc = 1 << (param_2 - 0x20 & 0xff) | 1U >> (0x20 - param_2 & 0xff) | _DAT_200073cc;
  }
  else if (param_1 == 7) {
    _DAT_200073d0 = 1 << (param_2 & 0xff) | _DAT_200073d0;
    _DAT_200073d4 = 1 << (param_2 - 0x20 & 0xff) | 1U >> (0x20 - param_2 & 0xff) | _DAT_200073d4;
  }
  return;
}

bool FUN_080323a0(int param_1,uint param_2)

{
  bool bVar1;

  if (0x3f < param_2) {
    return true;
  }
  if (param_1 == 6) {
    bVar1 = ((1 << (param_2 - 0x20 & 0xff) | 1U >> (0x20 - param_2 & 0xff)) & _DAT_200073cc) != 0 ||
            (1 << (param_2 & 0xff) & _DAT_200073c8) != 0;
  }
  else if (param_1 == 7) {
    bVar1 = ((1 << (param_2 - 0x20 & 0xff) | 1U >> (0x20 - param_2 & 0xff)) & _DAT_200073d4) != 0 ||
            (1 << (param_2 & 0xff) & _DAT_200073d0) != 0;
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}

void FUN_080326f8(void)

{
  DAT_20007559 = 1;
  return;
}

void entry_08032708(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint unaff_lr;

  if ((unaff_lr & 4) == 0) {
    uVar1 = getMainStackPointer();
  }
  else {
    uVar1 = getProcessStackPointer();
  }
  FUN_0803a63c(uVar1);
  iVar2 = FUN_08012a88(0x40001000,1);
  if (iVar2 != 0) {
    FUN_08012a9e(0x40001000,1);
    if (DAT_20007559 == '\x01') {
      FUN_0803bb44(0x24,0);
      DAT_20007559 = '\0';
    }
    FUN_0802f700();
    FUN_08020630();
    uVar3 = DAT_2000755a + 1;
    uVar3 = uVar3 + (((uint)((ulonglong)((longlong)(int)uVar3 * 0x66666667) >> 0x20) & 0xfc) +
                    uVar3 / 10) * -2;
    DAT_2000755a = (byte)uVar3;
    if ((uVar3 & 0xff) == 0) {
      FUN_0803afa0();
      FUN_08030f38();
    }
    FUN_08046ed8();
    FUN_08042abc();
    FUN_08045120();
  }
  return;
}

void entry_08032798(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_08012a88(0x40001400,1,param_3,param_4,param_4);
  if (iVar1 != 0) {
    FUN_0801e43c();
    FUN_08012a9e(0x40001400,1);
  }
  return;
}

void FUN_080327b8(void)

{
  FUN_08012624(0x719);
  FUN_08012624(0x602);
  FUN_08012088(0x40010800,0x48,3,0x800);
  FUN_08012088(0x40010800,0x18,3,0x1000);
  FUN_0803bb44(0x21,0);
  FUN_0803b4b0(10);
  return;
}

void FUN_080327fc(void)

{
  undefined4 in_r3;

  FUN_0801243c(0x14,6,0,in_r3,in_r3);
  FUN_0801243c(0x15,6,0);
  FUN_0801243c(0x13,6,0);
  FUN_0801243c(0x16,2,0);
  return;
}

void FUN_08032828(uint param_1,int *param_2)

{
  byte *pbVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined2 local_38;
  undefined2 local_36;
  ushort local_34;
  ushort local_32;
  undefined2 local_30;
  undefined2 local_2e;
  undefined1 local_2c;

  if (param_1 == 0) {
    return;
  }
  if (param_1 < 0x29) {
    uVar4 = param_1 & 3;
    if (uVar4 == 0) {
      if (3 < param_1) {
        pbVar3 = &DAT_080558c0;
        do {
          pbVar1 = pbVar3 + 1;
          local_32 = (ushort)*pbVar3;
          local_30 = 1;
          local_2e = 0;
          local_3a = (undefined2)(*param_2 << 5);
          local_36 = (undefined2)(param_2[3] << 5);
          local_3c = (undefined2)(param_2[6] << 5);
          local_38 = (undefined2)(param_2[9] << 5);
          local_34 = (ushort)(*pbVar3 < 7);
          local_2c = 1;
          FUN_08011700(&local_3c);
          param_2 = param_2 + 0xc;
          pbVar3 = pbVar1;
        } while (pbVar1 != &DAT_080558c0 + (param_1 >> 2));
      }
    }
    else {
      pbVar3 = &DAT_080558c0;
      uVar2 = 0;
      do {
        if (param_1 >> 2 == uVar2) {
          local_30 = 1;
          local_2e = 0;
          local_32 = (ushort)*pbVar3;
          if (uVar4 == 2) {
            local_3c = (undefined2)(*param_2 << 5);
            local_3a = (undefined2)(param_2[3] << 5);
            local_38 = local_3a;
            local_36 = local_3a;
          }
          else if (uVar4 == 3) {
            local_3c = (undefined2)(*param_2 << 5);
            local_3a = (undefined2)(param_2[3] << 5);
            local_38 = (undefined2)(param_2[6] << 5);
            local_36 = local_38;
          }
          else if (uVar4 == 1) {
            local_3c = (undefined2)(*param_2 << 5);
            local_3a = local_3c;
            local_38 = local_3c;
            local_36 = local_3c;
          }
          local_34 = (ushort)(*pbVar3 < 7);
          local_2c = 1;
          FUN_08011700(&local_3c);
        }
        else {
          local_32 = (ushort)*pbVar3;
          local_30 = 1;
          local_2e = 0;
          local_3c = (undefined2)(*param_2 << 5);
          local_3a = (undefined2)(param_2[3] << 5);
          local_38 = (undefined2)(param_2[6] << 5);
          local_36 = (undefined2)(param_2[9] << 5);
          local_34 = (ushort)(*pbVar3 < 7);
          local_2c = 1;
          FUN_08011700(&local_3c);
        }
        uVar2 = uVar2 + 1;
        pbVar3 = pbVar3 + 1;
        param_2 = param_2 + 0xc;
      } while (uVar2 != (param_1 >> 2) + 1);
    }
  }
  return;
}

void FUN_0803299c(uint param_1,int *param_2)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined2 local_34;
  undefined2 local_32;
  undefined2 local_30;
  undefined2 local_2e;
  ushort local_2c;
  ushort local_2a;
  undefined2 local_28;
  undefined2 local_26;
  undefined1 local_24;

  if ((param_1 == 0) || (8 < param_1)) {
    return;
  }
  if ((param_1 & 1) == 0) {
    if (param_1 >> 1 != 0) {
      pbVar3 = &DAT_080558cc;
      do {
        pbVar2 = pbVar3 + 1;
        local_2a = (ushort)*pbVar3;
        local_28 = 0;
        local_26 = 0;
        local_34 = (undefined2)(param_2[2] << 5);
        local_32 = (undefined2)(*param_2 << 5);
        local_30 = (undefined2)(param_2[5] << 5);
        local_2e = (undefined2)(param_2[3] << 5);
        local_2c = (ushort)(*pbVar3 < 0xc);
        local_24 = 1;
        FUN_08011700(&local_34);
        param_2 = param_2 + 6;
        pbVar3 = pbVar2;
      } while (pbVar2 != &DAT_080558cc + (param_1 >> 1));
    }
  }
  else {
    pbVar3 = &DAT_080558cc;
    uVar1 = 0;
    do {
      if (param_1 >> 1 == uVar1) {
        local_2a = (ushort)*pbVar3;
        local_28 = 0;
        local_26 = 0;
        local_34 = (undefined2)(*param_2 << 5);
        local_30 = (undefined2)(param_2[2] << 5);
        local_2c = (ushort)(*pbVar3 < 0xc);
        local_24 = 1;
        local_32 = local_34;
        local_2e = local_30;
        FUN_08011700(&local_34);
      }
      else {
        local_2a = (ushort)*pbVar3;
        local_28 = 0;
        local_26 = 0;
        local_34 = (undefined2)(param_2[2] << 5);
        local_32 = (undefined2)(*param_2 << 5);
        local_30 = (undefined2)(param_2[5] << 5);
        local_2e = (undefined2)(param_2[3] << 5);
        local_2c = (ushort)(*pbVar3 < 0xc);
        local_24 = 1;
        FUN_08011700(&local_34);
      }
      uVar1 = uVar1 + 1;
      pbVar3 = pbVar3 + 1;
      param_2 = param_2 + 6;
    } while ((int)uVar1 < (int)((param_1 >> 1) + 1));
  }
  return;
}

void FUN_08032ac4(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined2 local_12;

  FUN_080115d8(0x40006400);
  local_18 = 0;
  local_17 = 0;
  local_16 = 0;
  local_15 = 1;
  local_14 = 0;
  local_13 = 0;
  local_1c = 0;
  local_1b = 0;
  local_1a = 0xe;
  local_19 = 3;
  local_12 = 6;
  FUN_080115f8(0x40006400,&local_1c);
  uVar1 = (*(code *)param_1[2])();
  FUN_08032828(uVar1,*param_1);
  uVar1 = (*(code *)param_1[3])();
  FUN_0803299c(uVar1,param_1[1]);
  return;
}

void FUN_08032b2c(int *param_1)

{
  FUN_080327b8();
  FUN_080327fc();
  DAT_20007580 = 1;
  DAT_2000755c = 0;
  _DAT_20007564 = 0x40006400;
  DAT_2000755d = 1;
  DAT_2000757e = 0;
  _DAT_20007588 = _DAT_20007588 | 1;
  _DAT_20007584 = param_1;
  FUN_08032ac4(*(undefined4 *)(*param_1 + 8));
  FUN_08011a72(0x40006400,2);
  FUN_08011a72(0x40006400,0x10);
  FUN_08011a72(0x40006400,1);
  FUN_08011a72(0x40006400,0x8000);
  FUN_08011a72(0x40006400,0x400);
  return;
}

undefined4 FUN_08032b98(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 local_24 [2];
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined4 local_19;
  undefined4 local_15;

  local_24[0] = *(undefined4 *)(param_2 + 4);
  local_1b = 0;
  local_1c = 0;
  local_1a = *param_2;
  local_19 = **(undefined4 **)(param_2 + 8);
  local_15 = (*(undefined4 **)(param_2 + 8))[1];
  while( true ) {
    iVar1 = FUN_0801181c(0x40006400,local_24);
    if (iVar1 != 3) {
      return 0;
    }
    if ((_DAT_40006418 & 2) != 0) break;
    if ((_DAT_40006418 & 4) != 0) {
      return 1;
    }
  }
  return 1;
}

void FUN_08032bfc(int param_1,int param_2,byte *param_3)

{
  int iVar1;

  _DAT_2000e844 = 0;
  iVar1 = param_1 + param_2 * 0x10;
  *(uint *)(param_3 + 4) = *(uint *)(iVar1 + 0x1b0) >> 0x15;
  *param_3 = (byte)*(undefined4 *)(iVar1 + 0x1b4) & 0xf;
  param_3[8] = (byte)*(undefined4 *)(iVar1 + 0x1b8);
  param_3[9] = (byte)((uint)*(undefined4 *)(iVar1 + 0x1b8) >> 8);
  param_3[10] = (byte)((uint)*(undefined4 *)(iVar1 + 0x1b8) >> 0x10);
  param_3[0xb] = (byte)((uint)*(undefined4 *)(iVar1 + 0x1b8) >> 0x18);
  param_3[0xc] = (byte)*(undefined4 *)(iVar1 + 0x1bc);
  param_3[0xd] = (byte)((uint)*(undefined4 *)(iVar1 + 0x1bc) >> 8);
  param_3[0xe] = (byte)((uint)*(undefined4 *)(iVar1 + 0x1bc) >> 0x10);
  param_3[0xf] = (byte)((uint)*(undefined4 *)(iVar1 + 0x1bc) >> 0x18);
  if (param_2 == 0) {
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x20;
  }
  else {
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 0x20;
  }
  return;
}

void entry_08032c78(void)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  byte local_14 [4];
  uint local_10;
  int local_c;

  if ((_DAT_40006408 & 1) == 0) {
    uVar1 = (_DAT_40006408 & 0x1ff) >> 8;
    if ((_DAT_40006408 & 0x100) == 0) {
      if ((_DAT_40006408 & 0x10000) == 0) {
        _DAT_40006408 = _DAT_40006408 | 0x10101;
        return;
      }
      _DAT_40006408 = _DAT_40006408 | 0x10000;
      uVar1 = 2;
    }
    else {
      _DAT_40006408 = _DAT_40006408 | 0x100;
    }
  }
  else {
    _DAT_40006408 = _DAT_40006408 | 1;
    uVar1 = 0;
  }
  iVar2 = (uVar1 + 0x4000658) * 0x10;
  local_10 = (uint)(*(ushort *)(iVar2 + 2) >> 5);
  local_c = iVar2 + 8;
  local_14[0] = *(byte *)(iVar2 + 4) & 0xf;
  pcVar3 = *(code **)(*(int *)(*_DAT_20007584 + 4) + 0xc);
  if (pcVar3 != (code *)0x0) {
    (*pcVar3)(0,local_14);
  }
  return;
}

void entry_08032d34(void)

{
  undefined1 auStack_1c [16];
  undefined4 local_c [2];

  local_c[0] = 0;
  FUN_08032bfc(0x40006400,0,auStack_1c);
  if (_DAT_2000e83c != 0) {
    FUN_0803d8a6(_DAT_2000e83c,auStack_1c,local_c,0);
  }
  return;
}

void entry_08032d64(void)

{
  undefined1 auStack_1c [16];
  undefined4 local_c [2];

  local_c[0] = 0;
  FUN_08032bfc(0x40006400,1,auStack_1c);
  if (_DAT_2000e83c != 0) {
    FUN_0803d8a6(_DAT_2000e83c,auStack_1c,local_c,0);
  }
  return;
}

void entry_08032d94(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;

  iVar1 = FUN_08011a7c(_DAT_20007564,0x1808a,param_3,&DAT_2000755c,param_4);
  if (iVar1 == 1) {
    FUN_08011ae0(_DAT_20007564,0x408f);
    pcVar2 = *(code **)(*(int *)(*_DAT_20007584 + 4) + 8);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(DAT_2000755c);
    }
  }
  return;
}

void FUN_08032dd4(int param_1)

{
  FUN_08011974(*(undefined4 *)(param_1 + 8),0);
  FUN_08011974(*(undefined4 *)(param_1 + 8),1);
  FUN_080118f2(*(undefined4 *)(param_1 + 8),0);
  FUN_080118f2(*(undefined4 *)(param_1 + 8),1);
  FUN_080118f2(*(undefined4 *)(param_1 + 8),2);
  return;
}

undefined4 FUN_08032e04(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 *puVar2;

  puVar2 = &DAT_2000755c + param_1 * 0x24;
  switch(param_2) {
  case 0:
    iVar1 = FUN_0803e174();
    if (5000 < (uint)(iVar1 - _DAT_2000758c)) {
      _DAT_2000758c = FUN_0803e174();
      FUN_08020258(3,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/driver/can/can.c"
                   ,0x2c3,"mcu reset can for recovery from busoff");
    }
    FUN_08032dd4(puVar2);
    FUN_08032b2c(&DAT_080570c0);
    param_1 = param_1 * 0x24;
    FUN_08011990(*(undefined4 *)(&DAT_20007564 + param_1),2);
    FUN_0802e6c4(4,1);
    FUN_0802e6c4(0,1);
    FUN_0802e624(1);
    (&DAT_2000755d)[param_1] = 2;
    (&DAT_2000757e)[param_1] = 1;
    break;
  case 1:
    param_1 = param_1 * 0x24;
    FUN_08011990(*(undefined4 *)(&DAT_20007564 + param_1),1);
    (&DAT_2000755d)[param_1] = 1;
    FUN_08032dd4(puVar2);
    (&DAT_2000757e)[param_1] = 2;
    break;
  case 2:
    param_1 = param_1 * 0x24;
    FUN_08011990(*(undefined4 *)(&DAT_20007564 + param_1),4);
    (&DAT_2000755d)[param_1] = 3;
    FUN_08032dd4(puVar2);
    (&DAT_2000757e)[param_1] = 3;
    break;
  case 3:
    param_1 = param_1 * 0x24;
    FUN_08011a3a(*(undefined4 *)(&DAT_20007564 + param_1));
    (&DAT_2000755d)[param_1] = 1;
    (&DAT_2000757e)[param_1] = 2;
  }
  return 0;
}

void FUN_08032f14(void)

{
  code *pcVar1;

  if (DAT_20007580 == '\0') {
    return;
  }
  if (**(char **)*_DAT_20007584 == '\0') {
    return;
  }
  if (DAT_2000757e == '\x02') {
    if (DAT_2000755d != '\x01') {
      DAT_2000757e = 0;
      return;
    }
  }
  else if (DAT_2000757e == '\x03') {
    if (DAT_2000755d != '\x03') {
      DAT_2000757e = 0;
      return;
    }
  }
  else {
    if (DAT_2000757e != '\x01') {
      return;
    }
    if (DAT_2000755d != '\x02') {
      DAT_2000757e = 0;
      return;
    }
  }
  pcVar1 = *(code **)(((undefined4 *)*_DAT_20007584)[1] + 0x14);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(DAT_2000755c);
  }
  DAT_2000757e = 0;
  return;
}

bool FUN_08032f84(uint param_1)

{
  return (1 << (param_1 & 0xff) & _DAT_2000763c) != 0;
}

void FUN_08032f9c(void)

{
  FUN_0803bc68(9);
  return;
}

void FUN_08032fa6(void)

{
  FUN_0803bc68(0xb);
  return;
}

void FUN_08032fb0(void)

{
  FUN_0803bc68(8);
  return;
}

void FUN_08032fba(void)

{
  FUN_0803bc68(10);
  return;
}

short FUN_08032ff8(uint param_1)

{
  if ((param_1 < 9) && ((&DAT_08055a38)[param_1] != -1)) {
    return (&DAT_08055a38)[param_1];
  }
  FUN_08020258(2,"KEY",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/chip/key/key.c"
               ,0x1db,"lookupDemEventID() invalid pram %d",param_1);
  return 0;
}

undefined4 FUN_0803300e(void)

{
  undefined4 in_r3;

  FUN_08020258(2,"KEY",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/chip/key/key.c"
               ,0x1db,"lookupDemEventID() invalid pram %d",in_r3);
  return 0;
}

bool FUN_08033040(uint param_1)

{
  return ((1 << (param_1 & 0xff) | _DAT_2000763c) & 0xffff) == 9;
}

void FUN_08033070(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  int *piVar7;
  short *psVar8;

  DAT_20007624 = FUN_08032f9c();
  pcVar5 = &DAT_20007624;
  DAT_20007625 = FUN_08032fa6();
  DAT_20007626 = FUN_08032fb0();
  DAT_20007627 = FUN_08032fba();
  psVar8 = (short *)((int)&PTR_LAB_080338e4_1_08055a34 + 2);
  piVar7 = (int *)&DAT_20007640;
  pcVar4 = &DAT_20007630;
  do {
    uVar6 = (uint)(pcVar4 + -0x20007630) & 0xff;
    psVar8 = psVar8 + 1;
    if (*psVar8 != -1) {
      cVar1 = *pcVar5;
      if (*pcVar4 == cVar1) {
LAB_080330ac:
        if (*pcVar5 == '\0') {
          iVar2 = FUN_0803e174();
          if ((uint)(iVar2 - *piVar7) < 0xea61) {
            uVar3 = FUN_08032ff8(uVar6);
            FUN_08013970(uVar3,0);
          }
          else {
            uVar3 = FUN_08032ff8(uVar6);
            FUN_08013970(uVar3,1);
          }
          goto LAB_080330ea;
        }
      }
      else {
        *pcVar4 = cVar1;
        if (cVar1 == '\0') {
          iVar2 = FUN_0803e174();
          *piVar7 = iVar2;
          goto LAB_080330ac;
        }
        *piVar7 = 0;
      }
      uVar3 = FUN_08032ff8(uVar6);
      FUN_08013970(uVar3,0);
    }
LAB_080330ea:
    piVar7 = piVar7 + 1;
    pcVar5 = pcVar5 + 1;
    pcVar4 = pcVar4 + 1;
    if (pcVar4 == (char *)0x20007639) {
      return;
    }
  } while( true );
}

void FUN_08033130(void)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  code *pcVar7;
  uint uVar8;

  iVar3 = FUN_080210ec();
  if (iVar3 == 9) {
    if (_DAT_20007620 < 100) {
      _DAT_20007620 = _DAT_20007620 + 1;
      return;
    }
  }
  else {
    _DAT_20007620 = 0;
  }
  uVar5 = 0;
  DAT_20007622 = 0;
  do {
    if ((code *)(&DAT_08055afc)[uVar5 * 5] != (code *)0x0) {
      iVar3 = (*(code *)(&DAT_08055afc)[uVar5 * 5])();
      uVar5 = (uint)DAT_20007622;
      if (iVar3 == 0) {
        uVar2 = *(ushort *)(uVar5 * 0x10 + 0x20007592);
        if (uVar2 < (byte)(&DAT_08055af2)[uVar5 * 0x14]) {
          *(ushort *)(uVar5 * 0x10 + 0x20007592) = uVar2 + 1;
        }
        else if ((ushort)((ushort)_DAT_2000763c & ~(ushort)(1 << uVar5) &
                         ~(ushort)(_DAT_2000763c >> 0x10)) == 0) {
          *(int *)(uVar5 * 0x10 + 0x20007594) = *(int *)(uVar5 * 0x10 + 0x20007594) + 1;
          iVar3 = FUN_08032f84(uVar5);
          if (iVar3 == 0) {
            if (((undefined4 *)(&DAT_08055b00)[uVar5 * 5] != (undefined4 *)0x0) &&
               (pcVar7 = *(code **)(&DAT_08055b00)[uVar5 * 5], pcVar7 != (code *)0x0)) {
              (*pcVar7)();
            }
            _DAT_2000763c = 1 << (uint)DAT_20007622 | _DAT_2000763c;
            FUN_08020258(4,"KEY",
                         "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/chip/key/key.c"
                         ,0x269,"key pressed: %s",(&DAT_08055ba8)[(uint)DAT_20007622 * 2]);
          }
          uVar5 = (uint)DAT_20007622;
          iVar3 = FUN_08032f84(uVar5);
          if (iVar3 == 1) {
            if (*(int *)(uVar5 * 0x10 + 0x20007594) == 0x78) {
              if (((&DAT_08055b00)[uVar5 * 5] != 0) &&
                 (pcVar7 = *(code **)((&DAT_08055b00)[uVar5 * 5] + 8), pcVar7 != (code *)0x0)) {
                (*pcVar7)();
              }
              FUN_08020258(4,"KEY",
                           "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/chip/key/key.c"
                           ,0x275,"key long pressed: %s",(&DAT_08055ba8)[(uint)DAT_20007622 * 2]);
              uVar5 = (uint)DAT_20007622;
              iVar3 = FUN_08032f84(uVar5);
              if (iVar3 != 1) goto LAB_0803333e;
            }
            if (*(int *)(uVar5 * 0x10 + 0x20007594) == 6000) {
              if (((&DAT_08055b00)[uVar5 * 5] != 0) &&
                 (pcVar7 = *(code **)((&DAT_08055b00)[uVar5 * 5] + 0xc), pcVar7 != (code *)0x0)) {
                (*pcVar7)();
              }
              _DAT_2000763c = 1 << (DAT_20007622 + 0x10 & 0xff) | _DAT_2000763c;
              FUN_08020258(4,"KEY",
                           "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/chip/key/key.c"
                           ,0x27f,"key stucked: %s",(&DAT_08055ba8)[(uint)DAT_20007622 * 2]);
            }
          }
        }
        else {
          pbVar6 = &DAT_08055ad8;
          uVar4 = 0;
          uVar8 = 0;
          do {
            if (*pbVar6 == uVar5) {
              uVar8 = 1 << pbVar6[1] & _DAT_2000763c & 0xffff;
              uVar4 = 1 << pbVar6[1] & _DAT_2000763c >> 0x10;
              if ((uVar8 & ~uVar4) != 0) break;
            }
            pbVar6 = pbVar6 + 2;
          } while (pbVar6 != &UNK_08055aee);
          if ((uVar8 & ~uVar4) == 0) {
            if (*(int *)(uVar5 * 0x10 + 0x20007598) != 0) {
              *(undefined4 *)(uVar5 * 0x10 + 0x20007598) = 0;
            }
          }
          else {
            iVar3 = *(int *)(uVar5 * 0x10 + 0x20007598) + 1;
            *(int *)(uVar5 * 0x10 + 0x20007598) = iVar3;
            if (iVar3 == 2000) {
              FUN_08020258(4,"KEY",
                           "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/chip/key/key.c"
                           ,0x28a,"key combined: %s",(&DAT_08055ba8)[uVar5 * 2]);
              if (((&DAT_08055b00)[(uint)DAT_20007622 * 5] != 0) &&
                 (pcVar7 = *(code **)((&DAT_08055b00)[(uint)DAT_20007622 * 5] + 0x10),
                 pcVar7 != (code *)0x0)) {
                (*pcVar7)();
              }
            }
            uVar5 = (uint)DAT_20007622;
            if ((((*(int *)(uVar5 * 0x10 + 0x20007598) == 0x78) &&
                 (iVar3 = FUN_08033040(uVar5), iVar3 != 0)) && ((&DAT_08055b00)[uVar5 * 5] != 0)) &&
               (pcVar7 = *(code **)((&DAT_08055b00)[uVar5 * 5] + 0x10), pcVar7 != (code *)0x0)) {
              (*pcVar7)();
            }
          }
        }
      }
      else {
        sVar1 = *(short *)(uVar5 * 0x10 + 0x20007592);
        if (sVar1 == 0) {
          iVar3 = FUN_08032f84(uVar5);
          if ((iVar3 == 1) && ((1 << uVar5 & _DAT_2000763c >> 0x10) == 0)) {
            if (((&DAT_08055b00)[uVar5 * 5] != 0) &&
               (pcVar7 = *(code **)((&DAT_08055b00)[uVar5 * 5] + 4), pcVar7 != (code *)0x0)) {
              (*pcVar7)();
            }
            FUN_08020258(4,"KEY",
                         "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/chip/key/key.c"
                         ,0x2b5,"key released: %s",(&DAT_08055ba8)[(uint)DAT_20007622 * 2]);
          }
          uVar5 = (uint)DAT_20007622;
          _DAT_2000763c = _DAT_2000763c & ~(1 << uVar5) & ~(1 << (uVar5 + 0x10 & 0xff));
          *(undefined4 *)(uVar5 * 0x10 + 0x20007594) = 0;
          *(undefined4 *)(uVar5 * 0x10 + 0x20007598) = 0;
        }
        else {
          *(short *)(uVar5 * 0x10 + 0x20007592) = sVar1 + -1;
        }
      }
    }
LAB_0803333e:
    DAT_20007622 = DAT_20007622 + 1;
    uVar5 = (uint)DAT_20007622;
    if (8 < uVar5) {
      FUN_08033070();
      return;
    }
  } while( true );
}

void FUN_08033440(void)

{
  undefined4 in_r3;

  _DAT_2000774c = 0xd2;
  _DAT_20007750 = 1;
  FUN_0802a882(0x43010100,&DAT_2000774c,8,1,in_r3);
  return;
}

void FUN_08033460(void)

{
  return;
}

void FUN_08033464(void)

{
  undefined4 in_r3;

  _DAT_20007744 = 0xd2;
  _DAT_20007748 = 3;
  FUN_0802a882(0x43010100,&DAT_20007744,8,3,in_r3);
  return;
}

void FUN_08033484(void)

{
  undefined4 in_r3;

  _DAT_2000773c = 0xd2;
  _DAT_20007740 = 3;
  FUN_0802a882(0x43010100,&DAT_2000773c,8,3,in_r3);
  return;
}

void FUN_080334a4(void)

{
  if (_DAT_2000763c == 8) {
    FUN_08020258(3,"KEY",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/chip/key/key_Cbk.c"
                 ,0x67,"combined return-up button.close mcu and soc beat heart function");
    DAT_20007d0d = 1;
    return;
  }
  return;
}

void FUN_080334ae(void)

{
  FUN_08020258(3,"KEY",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/chip/key/key_Cbk.c"
               ,0x67,"combined return-up button.close mcu and soc beat heart function");
  DAT_20007d0d = 1;
  return;
}

void FUN_08033532(void)

{
  FUN_08020258(1,"KEY",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/chip/key/key_Cbk.c"
               ,0x97,"combined return-down button.odo clear.");
  FUN_08039350();
  return;
}

void FUN_08033648(void)

{
  if (_DAT_2000763c == 2) {
    FUN_08020258(1,"KEY",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/chip/key/key_Cbk.c"
                 ,0x11b,"combined down-return button.odo clear");
    FUN_08039350();
  }
  else if (_DAT_2000763c == 1) {
    FUN_08020258(3,"KEY",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/chip/key/key_Cbk.c"
                 ,0x12a,"combined up-return button.close mcu and soc beat heart function");
    DAT_20007d0d = 1;
  }
  return;
}

void FUN_080336ac(void)

{
  _DAT_200076d4 = 0xd6;
  _DAT_200076d8 = 1;
  FUN_0802a882(0x43010100,&DAT_200076d4,8);
  FUN_08020258(3,"KEY",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/chip/key/key_Cbk.c"
               ,0x1d2,"req_update ap!");
  return;
}

void FUN_08033728(void)

{
  _DAT_200076cc = 0xd7;
  _DAT_200076d0 = 1;
  FUN_0802a882(0x43010100,&DAT_200076cc,8);
  FUN_08020258(3,"KEY",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/chip/key/key_Cbk.c"
               ,0x1de,"req_update bt!");
  return;
}

void FUN_0803378c(void)

{
  _DAT_200076b4 = 0xda;
  _DAT_200076b8 = 3;
  FUN_08020258(1,"KEY",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/chip/key/key_Cbk.c"
               ,0x21a,"logo logo");
  FUN_0802a882(0x43010100,&DAT_200076b4,8);
  return;
}

void FUN_08033810(void)

{
  int iVar1;

  iVar1 = _DAT_2000763c;
  FUN_08020258(1,"KEY",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/chip/key/key_Cbk.c"
               ,0x23b,"key logo combined,key_current_stat=%d",_DAT_2000763c);
  if (_DAT_2000763c == 4) {
    FUN_08020258(3,"KEY",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/chip/key/key_Cbk.c"
                 ,0x23f,"combined enter-down button.bt update.",iVar1);
    FUN_08033728();
  }
  return;
}

void FUN_08033ccc(undefined1 param_1)

{
  DAT_20007784 = param_1;
  return;
}

void FUN_080341a0(void)

{
  int iVar1;
  uint uVar2;
  char cVar3;

  DAT_2000777e = 1;
  iVar1 = FUN_080210ec();
  if (iVar1 == 6) {
    cVar3 = '\0';
  }
  else {
    iVar1 = FUN_08045650();
    if (iVar1 == 0) {
      uVar2 = FUN_0801b224();
      cVar3 = '\0';
      if ((((uVar2 < 0xb) && (iVar1 = FUN_080210ec(), iVar1 != 9)) &&
          (iVar1 = FUN_080210ec(), iVar1 != 1)) &&
         ((iVar1 = FUN_080210ec(), iVar1 != 0xb && (iVar1 = FUN_080210ec(), iVar1 != 0xe)))) {
        cVar3 = DAT_2000777f + '\x01';
      }
    }
    else {
      cVar3 = '\0';
    }
  }
  DAT_2000777f = cVar3;
  return;
}

void FUN_08034200(void)

{
  int iVar1;

  FUN_08020258(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/chip/imu/imus.c"
               ,0x2ce,"IMUS_triggerCnt=%d",DAT_2000777f);
  if (DAT_2000777f != '\0') {
    iVar1 = 1000;
    do {
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    FUN_0803cc38(0xe);
  }
  return;
}

void FUN_08034244(undefined1 param_1)

{
  DAT_2000777f = param_1;
  return;
}

void FUN_08034250(void)

{
  FUN_0803cc70(0xe,&DAT_2000777f);
  FUN_08020258(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/chip/imu/imus.c"
               ,0x2dd,"triggerCnt=%d",DAT_2000777f);
  FUN_0803cc38(0xe,0);
  return;
}

void FUN_08034318(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0803cc38(0xe,0,param_3,param_4,param_4);
  return;
}

uint FUN_08035bec(uint param_1)

{
  uint uVar1;

  if (((param_1 >> 4) - 1 & 0xff) < 9) {
    uVar1 = (param_1 >> 4) * 10;
  }
  else {
    uVar1 = 0;
  }
  if (((param_1 & 0xf) - 1 & 0xff) < 9) {
    uVar1 = uVar1 + (param_1 & 0xf) & 0xff;
  }
  return uVar1;
}

uint FUN_08035c10(uint param_1)

{
  uint uVar1;

  if ((param_1 / 10 - 1 & 0xff) < 9) {
    uVar1 = (param_1 / 10 & 0xf) << 4;
  }
  else {
    uVar1 = 0;
  }
  if ((param_1 % 10 - 1 & 0xff) < 9) {
    uVar1 = uVar1 | param_1 % 10;
  }
  return uVar1;
}

undefined4 FUN_08035c44(byte *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;

  if (0x3b < *param_1) {
    return 0xffffffff;
  }
  if (0x3b < param_1[1]) {
    return 0xffffffff;
  }
  if (0x17 < param_1[2]) {
    return 0xffffffff;
  }
  if (7 < param_1[3]) {
    return 0xfffffffe;
  }
  uVar3 = (uint)param_1[5];
  if (0xb < (uVar3 - 1 & 0xff)) {
    return 0xfffffffd;
  }
  bVar1 = param_1[6];
  if (99 < bVar1) {
    return 0xfffffffc;
  }
  if (((bVar1 & 3) == 0) && ((uVar4 = bVar1 + 2000, uVar4 % 100 != 0 || (uVar4 % 400 == 0)))) {
    if (uVar3 != 2) {
      return 1;
    }
    if ((byte)(param_1[4] - 1) < 0x1d) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0xfffffffb;
    }
    return uVar2;
  }
  if (uVar3 == 2) {
    if ((byte)(param_1[4] - 1) < 0x1c) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0xfffffffa;
    }
    return uVar2;
  }
  if (((0x15aaU >> uVar3 & 1) != 0) && (0x1e < (byte)(param_1[4] - 1))) {
    return 0xfffffff9;
  }
  if (((uVar3 & 0xfd) != 4) && ((uVar3 & 0xfd) != 9)) {
    return 1;
  }
  if ((byte)(param_1[4] - 1) < 0x1e) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0xfffffff8;
  }
  return uVar2;
}

undefined4 FUN_08035d34(undefined1 *param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_1 == (undefined1 *)0x0) {
    return 0x11;
  }
  if (DAT_2000790c < 5) {
    uVar3 = 0x11;
  }
  else {
    iVar2 = FUN_08035c44();
    if (iVar2 == 1) {
      uVar1 = FUN_08035c10(*param_1);
      *param_1 = uVar1;
      uVar1 = FUN_08035c10(param_1[1]);
      param_1[1] = uVar1;
      uVar1 = FUN_08035c10(param_1[2]);
      param_1[2] = uVar1;
      uVar1 = FUN_08035c10(param_1[4]);
      param_1[4] = uVar1;
      uVar1 = FUN_08035c10(param_1[5]);
      param_1[5] = uVar1;
      uVar1 = FUN_08035c10(param_1[6]);
      param_1[6] = uVar1;
      switch(param_1[3]) {
      case 1:
        uVar1 = 2;
        break;
      case 2:
        uVar1 = 4;
        break;
      case 3:
        uVar1 = 8;
        break;
      case 4:
        uVar1 = 0x10;
        break;
      case 5:
        uVar1 = 0x20;
        break;
      case 6:
        uVar1 = 0x40;
        break;
      case 7:
        uVar1 = 1;
        break;
      default:
        uVar1 = 1;
      }
      param_1[3] = uVar1;
      uVar3 = FUN_0803c3a0(0,100,0x10,param_1,7,1);
    }
    else {
      uVar3 = 0xf;
    }
  }
  return uVar3;
}

void FUN_08035ddc(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 local_12;
  char local_11 [5];

  local_11[0] = '\0';
  local_12 = 0;
  switch(DAT_2000790c) {
  case 0:
    FUN_08020258(2,&LAB_080563f8,
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/chip/RTC/rtc.c"
                 ,0x215,&LAB_080563fc);
    local_11[0] = 'B';
    iVar1 = FUN_0803c3a0(0,100,0x20,local_11,1,1);
    if (iVar1 == 0) {
      local_11[0] = '\0';
      iVar1 = FUN_0803c5fc(0,100,0x20,local_11,1,1);
      if ((iVar1 == 0) && (local_11[0] == 'B')) {
        DAT_2000790c = 1;
        DAT_20007911 = 0;
      }
      else {
        DAT_20007911 = DAT_20007911 + 1;
        if (2 < DAT_20007911) {
          DAT_20007911 = 0;
          DAT_2000790c = 1;
        }
      }
    }
    else {
      DAT_20007911 = DAT_20007911 + 1;
      if (2 < DAT_20007911) {
        DAT_20007911 = 0;
        DAT_2000790c = 1;
      }
    }
    break;
  case 1:
    uVar2 = (uint)DAT_2000790f;
    FUN_08020258(2,&LAB_080563f8,
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/chip/RTC/rtc.c"
                 ,0x238,&LAB_08056408,uVar2);
    switch(DAT_2000790f) {
    case 0:
      iVar1 = FUN_0803c5fc(0,100,0x1e,&DAT_2000790e,1,1);
      if (iVar1 == 0) {
        DAT_20007911 = 0;
        DAT_2000790f = DAT_2000790f + 1;
      }
      else {
        DAT_20007911 = DAT_20007911 + 1;
        if (2 < DAT_20007911) {
          DAT_20007911 = 0;
          DAT_2000790f = DAT_2000790f + 1;
        }
      }
      break;
    case 1:
      uVar2 = (uint)DAT_2000790e;
      FUN_08020258(2,&LAB_080563f8,
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/chip/RTC/rtc.c"
                   ,0x24d,"flagRead:0x%X",uVar2);
      if ((DAT_2000790e & 2) == 0) {
        FUN_08020258(2,&LAB_080563f8,
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/chip/RTC/rtc.c"
                     ,600,"RTC_NORMAL",uVar2);
        DAT_2000790c = 7;
      }
      else {
        DAT_2000790f = DAT_2000790f + 1;
      }
      break;
    case 2:
      local_12 = 0;
      iVar1 = FUN_0803c3a0(0,100,0x1e,&local_12,1,1);
      if (iVar1 == 0) {
        DAT_20007911 = 0;
        DAT_2000790f = DAT_2000790f + 1;
        FUN_08020258(4,&LAB_080563f8,
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/chip/RTC/rtc.c"
                     ,0x266,"clear VLF");
      }
      else {
        DAT_20007911 = DAT_20007911 + 1;
        if (2 < DAT_20007911) {
          DAT_20007911 = 0;
          DAT_2000790f = DAT_2000790f + 1;
        }
      }
      break;
    case 3:
      iVar1 = FUN_0803c5fc(0,100,0x1e,&DAT_2000790e,1,1);
      if (iVar1 == 0) {
        DAT_20007911 = 0;
        DAT_2000790f = DAT_2000790f + 1;
        FUN_08020258(4,&LAB_080563f8,
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/chip/RTC/rtc.c"
                     ,0x277,"flagRead=%d",DAT_2000790e);
      }
      else {
        DAT_20007911 = DAT_20007911 + 1;
        if (2 < DAT_20007911) {
          DAT_20007911 = 0;
          DAT_2000790f = DAT_2000790f + 1;
        }
      }
      break;
    case 4:
      DAT_2000790c = 4;
      FUN_08020258(4,&LAB_080563f8,
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/chip/RTC/rtc.c"
                   ,0x299,"RTC_State = RTC_INITIALIZE",uVar2);
    }
    break;
  case 4:
    if (DAT_2000790d == '\0') {
      FUN_08020258(1,&LAB_080563f8,
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/chip/RTC/rtc.c"
                   ,0x2ed,"RTC_Reset");
      FUN_0803c3a0(0,100,0x1f,0x200003a4,1,1);
      FUN_0803c3a0(0,100,0x1f,0x200003a5,1,1);
      FUN_0803c3a0(0,100,0x60,0x200003a6,1,1);
      FUN_0803c3a0(0,100,0x66,0x200003a7,1,1);
      FUN_0803c3a0(0,100,0x6b,0x200003a8,1,1);
      FUN_0803c3a0(0,100,0x6b,0x200003a9,1,1);
      DAT_2000790d = '\x01';
    }
    else if (DAT_2000790d == '\x01') {
      FUN_08020258(1,&LAB_080563f8,
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/chip/RTC/rtc.c"
                   ,0x2f3,"registerReset");
      iVar1 = FUN_0803c3a0(0,100,0x10,&DAT_080565a8,0x23,1);
      if (iVar1 == 0) {
        DAT_2000790c = 5;
        DAT_20007911 = 0;
        DAT_2000790d = '\0';
        FUN_08020258(4,&LAB_080563f8,
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/chip/RTC/rtc.c"
                     ,0x2fe,"RTC_State = RTC_SET_TIME");
      }
      else if (DAT_20007911 < 3) {
        DAT_20007911 = DAT_20007911 + 1;
        FUN_08020258(2,&LAB_080563f8,
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/chip/RTC/rtc.c"
                     ,0x305,"Inite RTC Retry");
      }
      else {
        FUN_08020258(1,&LAB_080563f8,
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/chip/RTC/rtc.c"
                     ,0x30a,"Inite RTC Fail");
        DAT_2000790c = 7;
        DAT_20007911 = 0;
        DAT_2000790d = '\0';
      }
    }
    break;
  case 5:
    uVar2 = (uint)DAT_200003af;
    uVar3 = (uint)DAT_200003ac;
    uVar4 = (uint)DAT_200003ad;
    uVar5 = (uint)DAT_200003ae;
    uVar6 = (uint)DAT_200003b0;
    uVar7 = (uint)DAT_200003b1;
    uVar8 = (uint)DAT_200003b2;
    FUN_08020258(1,&LAB_080563f8,
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/chip/RTC/rtc.c"
                 ,0x319,"RTC_Set:%d-%d-%d %d:%d:%d,%d",uVar8,uVar7,uVar6,uVar5,uVar4,uVar3,uVar2);
    iVar1 = FUN_08035d34(&DAT_200003ac);
    if (iVar1 == 0) {
      DAT_2000790c = 6;
      DAT_20007911 = 0;
      FUN_08020258(3,&LAB_080563f8,
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/chip/RTC/rtc.c"
                   ,0x322,"Set RTC OK",uVar8,uVar7,uVar6,uVar5,uVar4,uVar3,uVar2);
    }
    else if (DAT_20007911 < 3) {
      DAT_20007911 = DAT_20007911 + 1;
      FUN_08020258(2,&LAB_080563f8,
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/chip/RTC/rtc.c"
                   ,0x329,"Set RTC Retry",uVar8,uVar7,uVar6,uVar5,uVar4,uVar3,uVar2);
    }
    else {
      FUN_08020258(1,&LAB_080563f8,
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/chip/RTC/rtc.c"
                   ,0x32d,"Set RTC Fail",uVar8,uVar7,uVar6,uVar5,uVar4,uVar3,uVar2);
      DAT_2000790c = 6;
      DAT_20007911 = 0;
    }
    break;
  case 6:
    iVar1 = FUN_0803c3a0(0,100,0x1f,0x20007910,1,1);
    if (iVar1 == 0) {
      DAT_2000790c = 7;
      DAT_20007911 = 0;
      FUN_08020258(3,&LAB_080563f8,
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/chip/RTC/rtc.c"
                   ,0x33e,"Restart RTC after Set");
    }
    else if (DAT_20007911 < 3) {
      DAT_20007911 = DAT_20007911 + 1;
      FUN_08020258(2,&LAB_080563f8,
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/chip/RTC/rtc.c"
                   ,0x345,"Restart RTC Retry");
    }
    else {
      FUN_08020258(1,&LAB_080563f8,
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/chip/RTC/rtc.c"
                   ,0x349,"Restart RTC Fail");
      DAT_2000790c = 7;
      DAT_20007911 = 0;
    }
    break;
  case 8:
    iVar1 = FUN_0803c3a0(0,100,0x1f,0x200003b3,1,1);
    if (iVar1 == 0) {
      DAT_2000790c = 5;
      DAT_20007911 = 0;
      FUN_08020258(3,&LAB_080563f8,
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/chip/RTC/rtc.c"
                   ,0x358,"Stop RTC Before Set");
    }
    else if (DAT_20007911 < 3) {
      DAT_20007911 = DAT_20007911 + 1;
      FUN_08020258(2,&LAB_080563f8,
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/chip/RTC/rtc.c"
                   ,0x35f,"Stop RTC Retry");
    }
    else {
      FUN_08020258(1,&LAB_080563f8,
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/chip/RTC/rtc.c"
                   ,0x363,"Stop RTC Fail");
      DAT_2000790c = 0;
      DAT_20007911 = 0;
    }
  }
  return;
}

undefined4 FUN_0803636c(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (DAT_2000790c == '\a') {
    if (param_1 == (undefined4 *)0x0) {
      uVar2 = 0x11;
    }
    else {
      iVar1 = FUN_0803ca24(0);
      if (iVar1 == 0) {
        _DAT_200003ac = *param_1;
        _DAT_200003b0 = *(undefined2 *)(param_1 + 1);
        DAT_200003b2 = *(undefined1 *)((int)param_1 + 6);
        DAT_2000790c = '\b';
        FUN_0803ca40(0);
        uVar2 = 0;
      }
      else {
        uVar2 = 2;
      }
    }
  }
  else {
    uVar2 = 0x11;
  }
  return uVar2;
}

void FUN_080363b8(undefined4 *param_1)

{
  _DAT_200003ac = *param_1;
  _DAT_200003b0 = *(undefined2 *)(param_1 + 1);
  DAT_200003b2 = *(undefined1 *)((int)param_1 + 6);
  return;
}

int FUN_080363d0(undefined1 *param_1)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;

  if (DAT_2000790c == '\a') {
    if (param_1 == (undefined1 *)0x0) {
      iVar3 = 0x11;
    }
    else {
      iVar3 = FUN_0803ca24(0);
      if (iVar3 == 0) {
        iVar3 = FUN_0803c5fc(0,100,0x10,param_1,7,1);
        FUN_0803ca40(0);
        if (iVar3 == 0) {
          uVar2 = FUN_08035bec(*param_1);
          *param_1 = uVar2;
          uVar2 = FUN_08035bec(param_1[1]);
          param_1[1] = uVar2;
          uVar2 = FUN_08035bec(param_1[2]);
          param_1[2] = uVar2;
          uVar2 = FUN_08035bec(param_1[4]);
          param_1[4] = uVar2;
          uVar2 = FUN_08035bec(param_1[5]);
          param_1[5] = uVar2;
          uVar2 = FUN_08035bec(param_1[6]);
          param_1[6] = uVar2;
          bVar1 = param_1[3];
          uVar2 = 7;
          if (bVar1 < 0x21) {
            switch(bVar1) {
            case 2:
              uVar2 = 1;
              break;
            case 4:
              uVar2 = 2;
              break;
            case 8:
              uVar2 = 3;
              break;
            case 0x10:
              uVar2 = 4;
              break;
            case 0x20:
              uVar2 = 5;
            }
          }
          else if (bVar1 == 0x40) {
            uVar2 = 6;
          }
          param_1[3] = uVar2;
          return 0;
        }
      }
      else {
        iVar3 = 2;
      }
      FUN_08020258(1,&LAB_080563f8,
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/chip/RTC/rtc.c"
                   ,0x401,"Read Time Fail");
    }
  }
  else {
    iVar3 = 0x11;
  }
  return iVar3;
}

void FUN_080364bc(undefined4 param_1)

{
  DAT_2000790c = (undefined1)param_1;
  FUN_08020258(1,&LAB_080563f8,
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/chip/RTC/rtc.c"
               ,0x41d,"RTC_State=%d",param_1);
  return;
}

bool FUN_080364f0(void)

{
  return DAT_2000790c == '\a';
}

undefined1 FUN_08036504(void)

{
  return DAT_2000790c;
}

void FUN_08036560(void)

{
  return;
}

undefined4 FUN_080365c4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0801d66c(0xfc,param_1,param_2,param_4,param_4);
  return 0;
}

undefined1 FUN_080365d4(char *param_1)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  char local_18 [8];

  local_18[0] = *param_1;
  if ((byte)(local_18[0] - 1U) < 2) {
    if (local_18[0] == '\x01') {
      FUN_0801fab8(param_1,9);
      if (*(int *)(param_1 + 1) * 0x7e7 == *(int *)(param_1 + 5)) {
        DAT_20007945 = '\x01';
        FUN_0803e174();
        FUN_0804abe8();
        uVar1 = FUN_0804ac44();
        local_18[0] = -0x7f;
        local_18[1] = 0;
        local_18[2] = (char)uVar1;
        local_18[3] = (char)((uint)uVar1 >> 8);
        local_18[4] = (char)((uint)uVar1 >> 0x10);
        local_18[5] = (char)((uint)uVar1 >> 0x18);
        FUN_080365c4(local_18,6);
        uVar2 = 1;
      }
      else {
        local_18[0] = -0x7f;
        local_18[1] = 1;
        local_18[2] = 0;
        local_18[3] = 0;
        local_18[4] = 0;
        local_18[5] = 0;
        FUN_080365c4(local_18,2);
        uVar2 = 0xff;
      }
    }
    else {
      iVar3 = *(int *)(param_1 + 1);
      iVar4 = *(int *)(param_1 + 5);
      FUN_0801fab8(param_1,9);
      if ((DAT_20007945 == '\x01') && (iVar3 * 0x7e7 == iVar4)) {
        local_18[0] = -0x7e;
        local_18[1] = 0;
        DAT_20007f48 = 1;
        FUN_080365c4(local_18,2);
        iVar3 = FUN_080210ec();
        if (iVar3 == 9) {
          uVar2 = 0;
        }
        else {
          FUN_08020988(4);
          uVar2 = 0;
        }
      }
      else {
        local_18[0] = -0x7e;
        local_18[1] = 8;
        FUN_080365c4(local_18,2);
        uVar2 = 0xff;
      }
    }
  }
  else {
    local_18[1] = 1;
    FUN_080365c4(local_18,2);
    uVar2 = 0xff;
  }
  return uVar2;
}

void FUN_080366f8(void)

{
  byte bVar1;
  int iVar2;
  ushort uVar3;
  code *pcVar4;

  if (DAT_20007940 != '\x01') {
    return;
  }
  if (DAT_20007934 == '\x01') {
    iVar2 = FUN_080365d4(*(undefined4 *)(_DAT_20007938 + 4),_DAT_2000793c);
    if (iVar2 == 0) {
      DAT_20007934 = '\x02';
    }
  }
  else if (DAT_20007934 == '\x02') {
    bVar1 = **(byte **)(_DAT_20007938 + 4);
    if (((byte)(bVar1 - 1) < 2) &&
       (iVar2 = FUN_080365d4(*(byte **)(_DAT_20007938 + 4),_DAT_2000793c), iVar2 == 0)) {
      DAT_20007934 = '\x02';
    }
    uVar3 = 3;
    iVar2 = 0;
    do {
      if (bVar1 == uVar3) {
        pcVar4 = *(code **)(&UNK_080568f8 + iVar2 * 8);
        if (pcVar4 == (code *)0x0) {
          DAT_20007940 = 0;
          return;
        }
        FUN_08020258(1,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/ate/vigo_ate/ate_app.c"
                     ,0x177,"cmd=%X",uVar3);
        (*pcVar4)(*(undefined4 *)(_DAT_20007938 + 4),_DAT_2000793c & 0xffff);
        DAT_20007940 = 0;
        return;
      }
      iVar2 = iVar2 + 1;
      uVar3 = (&DAT_080568f4)[iVar2 * 4];
    } while (uVar3 != 0xffff);
  }
  DAT_20007940 = 0;
  return;
}

void FUN_08036702(void)

{
  byte bVar1;
  int iVar2;
  ushort uVar3;
  code *pcVar4;

  if (DAT_20007934 == '\x01') {
    iVar2 = FUN_080365d4(*(undefined4 *)(_DAT_20007938 + 4),_DAT_2000793c);
    if (iVar2 == 0) {
      DAT_20007934 = '\x02';
    }
  }
  else if (DAT_20007934 == '\x02') {
    bVar1 = **(byte **)(_DAT_20007938 + 4);
    if (((byte)(bVar1 - 1) < 2) &&
       (iVar2 = FUN_080365d4(*(byte **)(_DAT_20007938 + 4),_DAT_2000793c), iVar2 == 0)) {
      DAT_20007934 = '\x02';
    }
    uVar3 = 3;
    iVar2 = 0;
    do {
      if (bVar1 == uVar3) {
        pcVar4 = *(code **)(&UNK_080568f8 + iVar2 * 8);
        if (pcVar4 == (code *)0x0) {
          DAT_20007940 = 0;
          return;
        }
        FUN_08020258(1,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/ate/vigo_ate/ate_app.c"
                     ,0x177,"cmd=%X",uVar3);
        (*pcVar4)(*(undefined4 *)(_DAT_20007938 + 4),_DAT_2000793c & 0xffff);
        DAT_20007940 = 0;
        return;
      }
      iVar2 = iVar2 + 1;
      uVar3 = (&DAT_080568f4)[iVar2 * 4];
    } while (uVar3 != 0xffff);
  }
  DAT_20007940 = 0;
  return;
}

void FUN_080367c0(void)

{
  FUN_080366f8();
  return;
}

void FUN_080367f4(undefined2 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _DAT_20007948 = param_1;
  FUN_080188c0(0x17,0x3b6,0x803682d,&DAT_20007934,param_4);
  return;
}

void FUN_08036810(void)

{
  DAT_20007946 = 0;
  _DAT_20007948 = 0xffff;
  FUN_080188f4(0x17);
  return;
}

void FUN_0803682c(void)

{
  byte local_c [8];

  DAT_20007946 = DAT_20007946 + 1;
  if (DAT_20007946 < 0x1e) {
    local_c[0] = **(byte **)(_DAT_20007938 + 4) | 0x80;
    local_c[1] = 9;
    FUN_080365c4(local_c,2);
    FUN_080188c0(0x17,0x3b6,0x803682d);
  }
  else {
    FUN_08036810();
    local_c[0] = **(byte **)(_DAT_20007938 + 4) | 0x80;
    local_c[1] = 8;
    FUN_080365c4(local_c,2);
  }
  return;
}

void FUN_080368a6(void)

{
  undefined1 local_2c;
  undefined1 local_2b;
  undefined4 local_2a;
  undefined4 local_26;
  undefined4 local_22;
  undefined4 local_1e;
  undefined4 local_1a;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;

  local_2c = 0xd8;
  local_2b = 0;
  local_2a = _DAT_20007e3c;
  local_26 = _DAT_20007e40;
  local_22 = _DAT_20007e44;
  local_1e = _DAT_20007e48;
  local_1a = _DAT_20007e4c;
  local_16 = _DAT_20007e50;
  local_12 = _DAT_20007e54;
  local_e = _DAT_20007e58;
  FUN_080365c4(&local_2c,0x22);
  FUN_08036810();
  return;
}

void FUN_080368fe(void)

{
  undefined1 local_2c;
  undefined1 local_2b;
  undefined4 local_2a;
  undefined4 local_26;
  undefined4 local_22;
  undefined4 local_1e;
  undefined4 local_1a;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;

  local_2c = 0xd9;
  local_2b = 0;
  local_2a = _DAT_20007e5c;
  local_26 = _DAT_20007e60;
  local_22 = _DAT_20007e64;
  local_1e = _DAT_20007e68;
  local_1a = _DAT_20007e6c;
  local_16 = _DAT_20007e70;
  local_12 = _DAT_20007e74;
  local_e = _DAT_20007e78;
  FUN_080365c4(&local_2c,0x22);
  FUN_08036810();
  return;
}

void FUN_08036956(int param_1)

{
  undefined1 local_c;
  undefined1 local_b;

  local_c = 0xda;
  if (param_1 == 1) {
    local_b = 0;
  }
  else {
    local_b = 8;
  }
  FUN_080365c4(&local_c,2);
  FUN_08036810();
  return;
}

void FUN_0803698e(int param_1,short param_2)

{
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  short local_d;

  local_10 = 0xdb;
  if (param_1 < 1) {
    local_f = 8;
  }
  else {
    local_f = 0;
  }
  local_d = param_2 + -0x8000;
  local_e = (undefined1)param_1;
  FUN_080365c4(&local_10,5);
  FUN_08036810();
  return;
}

void FUN_080370bc(undefined1 *param_1,uint param_2)

{
  uint uVar1;

  FUN_080367f4(*param_1);
  FUN_0802a85c(0x20);
  if (param_2 != 0) {
    uVar1 = 0;
    do {
      FUN_08020258(3,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/ate/vigo_ate/ate_func_table.c"
                   ,0x670,"[ATECurMsg]: i = %d, 0x%x",uVar1,param_1[uVar1]);
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < param_2);
  }
  return;
}

void FUN_08037110(undefined1 *param_1,uint param_2)

{
  uint uVar1;

  FUN_080367f4(*param_1);
  FUN_0802a85c(0x1f);
  if (param_2 != 0) {
    uVar1 = 0;
    do {
      FUN_08020258(3,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/ate/vigo_ate/ate_func_table.c"
                   ,0x65b,"[CurStatus]: i = %d, 0x%x",uVar1,*param_1);
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < param_2);
  }
  return;
}

void FUN_08037214(int param_1,uint param_2)

{
  uint uVar1;

  DAT_20007ef6 = *(undefined1 *)(param_1 + 1);
  DAT_20007ef7 = *(undefined1 *)(param_1 + 2);
  DAT_20007ef8 = *(undefined1 *)(param_1 + 3);
  DAT_20007ef9 = (undefined1)(((uint)*(byte *)(param_1 + 4) * 0xff) / 100);
  DAT_20007efa = *(undefined1 *)(param_1 + 5);
  FUN_0802a85c(0x25);
  if (param_2 != 0) {
    uVar1 = 0;
    do {
      FUN_08020258(3,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/ate/vigo_ate/ate_func_table.c"
                   ,0x138,"[ATECurMsg]: i = %d, 0x%x",uVar1,*(undefined1 *)(param_1 + uVar1));
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < param_2);
  }
  return;
}

void FUN_0803729c(byte *param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 uStack_35;
  byte local_34 [2];
  undefined4 local_32;
  undefined4 local_2e;
  undefined4 local_2a;
  undefined2 local_26;
  undefined1 local_24 [8];

  local_34[0] = *param_1 | 0x80;
  local_34[1] = 0;
  FUN_08031d08(10,&DAT_20007d3c);
  FUN_0803b4b0(100);
  local_32 = _DAT_20007d3c;
  local_2e = _DAT_20007d40;
  local_2a = _DAT_20007d44;
  local_26 = _DAT_20007d48;
  local_24[0] = DAT_20007d4a;
  puVar2 = &uStack_35;
  do {
    puVar1 = puVar2 + (1 - (int)local_34);
    puVar2 = puVar2 + 1;
    FUN_08020258(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/ate/vigo_ate/ate_func_table.c"
                 ,0x637,"[CurStatus]: i = %d, 0x%x",puVar1,*puVar2);
  } while (puVar2 != local_24);
  FUN_080365c4(local_34,0x11);
  return;
}

void FUN_0803774e(byte *param_1)

{
  byte bVar1;
  byte local_c [4];

  local_c[0] = *param_1 | 0x80;
  local_c[1] = 0;
  bVar1 = param_1[2];
  switch(param_1[1]) {
  case 0:
    FUN_0803b8c8(0x10,bVar1);
    break;
  case 1:
    FUN_0803b8c8(0x11,bVar1);
    break;
  case 2:
    FUN_0803b8c8(0x12,bVar1);
    break;
  case 3:
    FUN_0803b8c8(7,bVar1);
    FUN_0803b1c4(1,bVar1 * 'd');
    break;
  case 4:
    FUN_0803b8c8(8,bVar1);
    FUN_0803b1c4(0,bVar1 * 'd');
    break;
  case 5:
    FUN_0803b8c8(5,bVar1);
    break;
  case 6:
    FUN_0803b8c8(0,bVar1);
    break;
  case 7:
    FUN_0803b8c8(1,bVar1);
    break;
  case 8:
    FUN_0803b8c8(2,bVar1);
    break;
  case 9:
    FUN_0803b8c8(3,bVar1);
    break;
  case 10:
    FUN_0803b8c8(4,bVar1);
    break;
  case 0xb:
    FUN_0803b8c8(6,bVar1);
    break;
  case 0xc:
    FUN_0803b8c8(9,bVar1);
    break;
  case 0xd:
    FUN_0803b8c8(10,bVar1);
    break;
  case 0xe:
    FUN_0803b8c8(0xb,bVar1);
    break;
  case 0xf:
    FUN_0803b8c8(0xc,bVar1);
    break;
  case 0x10:
    FUN_0803b8c8(0xf,bVar1);
    break;
  case 0x11:
    FUN_0803b8c8(0x13,bVar1);
    break;
  case 0x12:
    FUN_0803b8c8(0xe,bVar1);
    break;
  case 0x13:
    FUN_0803b8c8(0xd,bVar1);
    break;
  case 0x14:
    FUN_0803b8c8(0x14,bVar1);
    break;
  default:
    local_c[1] = 5;
  }
  FUN_080365c4(local_c,2);
  return;
}

void FUN_08038240(void)

{
  undefined1 *puVar2;
  undefined1 *puVar1;

  puVar2 = &DAT_200079dc;
  do {
    puVar1 = puVar2 + 1;
    *puVar2 = 0;
    puVar2 = puVar1;
  } while (puVar1 != (undefined1 *)0x200079e7);
  return;
}

undefined4 FUN_08038258(void)

{
  byte bVar1;
  byte bVar2;

  bVar2 = 1;
  bVar1 = 0;
  do {
    if ((bVar1 != 0) || (DAT_200079cd == '\x01')) {
      if ((byte)(&DAT_200079dc)[bVar1] < 2) {
        return 9;
      }
      if (10 < bVar2) {
        bVar2 = 1;
        bVar1 = 0;
        do {
          if (bVar1 == 0) {
            if ((DAT_200079cd == '\x01') && (2 < DAT_200079dc)) {
              return 8;
            }
          }
          else {
            if (2 < (byte)(&DAT_200079dc)[bVar1]) {
              return 8;
            }
            if (10 < bVar2) {
              return 0;
            }
          }
          bVar1 = bVar1 + 1;
          bVar2 = bVar2 + 1;
        } while( true );
      }
    }
    bVar1 = bVar1 + 1;
    bVar2 = bVar2 + 1;
  } while( true );
}

void FUN_080382c8(void)

{
  int iVar1;
  undefined1 local_c;
  undefined1 local_b;

  local_c = 0xb0;
  local_b = 9;
  iVar1 = FUN_0803e174();
  if ((uint)(iVar1 - _DAT_200079d8) < 5000) {
    iVar1 = FUN_08038258();
    if (iVar1 == 0) {
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/ate/vigo_ate/ate_func_table.c"
                   ,0xc3,"erase success");
      local_b = 0;
    }
    else {
      if (iVar1 != 8) {
        FUN_08020258(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/ate/vigo_ate/ate_func_table.c"
                     ,0xd2,"erase wait...");
        FUN_08018be4(FUN_080382c8 + 1,1000);
        goto LAB_08038360;
      }
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/ate/vigo_ate/ate_func_table.c"
                   ,0xca,"erase fail");
      local_b = 8;
    }
  }
  else {
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/ate/vigo_ate/ate_func_table.c"
                 ,0xd8,"erase timeout");
    local_b = 7;
  }
  DAT_200079cd = 0;
  FUN_08038240();
LAB_08038360:
  FUN_080365c4(&local_c,2);
  return;
}

undefined4 FUN_08038394(void)

{
  undefined4 uVar1;

  if (DAT_200079de < 2) {
    uVar1 = 9;
  }
  else if (DAT_200079df < 2) {
    uVar1 = 9;
  }
  else if (DAT_200079e0 < 2) {
    uVar1 = 9;
  }
  else if (DAT_200079e3 < 2) {
    uVar1 = 9;
  }
  else if (DAT_200079e4 < 2) {
    uVar1 = 9;
  }
  else {
    uVar1 = 0;
  }
  if (2 < DAT_200079de) {
    return 8;
  }
  if (2 < DAT_200079df) {
    return 8;
  }
  if (2 < DAT_200079e0) {
    return 8;
  }
  if (2 < DAT_200079e3) {
    return 8;
  }
  if (2 < DAT_200079e4) {
    uVar1 = 8;
  }
  return uVar1;
}

void FUN_0803840c(void)

{
  int iVar1;
  undefined1 local_c;
  undefined1 local_b;

  local_c = 0xbf;
  local_b = 9;
  iVar1 = FUN_0803e174();
  if ((uint)(iVar1 - _DAT_200079d8) < 5000) {
    iVar1 = FUN_08038394();
    if (iVar1 == 0) {
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/ate/vigo_ate/ate_func_table.c"
                   ,0xef,"factory success");
      local_b = 0;
    }
    else {
      if (iVar1 != 8) {
        FUN_08020258(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/ate/vigo_ate/ate_func_table.c"
                     ,0xfc,"factory wait...");
        FUN_08018be4(FUN_0803840c + 1,1000);
        goto LAB_080384a0;
      }
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/ate/vigo_ate/ate_func_table.c"
                   ,0xf5,"factory fail");
      local_b = 8;
    }
  }
  else {
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/ate/vigo_ate/ate_func_table.c"
                 ,0x102,"factory timeout");
    local_b = 7;
  }
  FUN_08038240();
LAB_080384a0:
  FUN_080365c4(&local_c,2);
  return;
}

undefined4 FUN_080385b0(int param_1,int param_2)

{
  undefined4 uVar1;
  int local_10;
  undefined2 local_c;

  if (param_1 == 0) {
    return 2;
  }
  if (param_2 == 0) {
    return 2;
  }
  local_c = (undefined2)param_2;
  local_10 = param_1;
  uVar1 = FUN_0802e8bc(0,&local_10);
  return uVar1;
}

void FUN_080385d4(undefined1 param_1,uint param_2)

{
  undefined4 local_10;
  uint local_c;

  if (param_2 < 8) {
    local_10 = (uint)CONCAT12(1,CONCAT11(param_1,0x11));
    local_c = param_2 & 0xff;
    if (param_2 != 0) {
      _DAT_200003d2 = 0;
      _DAT_200003dc = 0;
    }
    FUN_080385b0(&local_10,8);
  }
  return;
}

void FUN_08038614(void)

{
  bool bVar1;
  short sVar2;

  if (DAT_200003c0 != '\x01') {
    return;
  }
  if (_DAT_200003d2 != 0) {
    sVar2 = _DAT_200003d2 + -1;
    bVar1 = _DAT_200003d2 == 1;
    _DAT_200003d2 = sVar2;
    if (bVar1) {
      FUN_080385d4(DAT_200003c8,2);
    }
  }
  if (_DAT_200003c4 != 0) {
    _DAT_200003c4 = _DAT_200003c4 + -1;
    if (_DAT_200003c4 == 0) {
      FUN_080385d4(DAT_200003c8,2);
      DAT_200003c0 = '\0';
      DAT_200079e8 = 0;
      FUN_0802a864(0x1040a00);
    }
  }
  if (_DAT_200003dc != 0) {
    sVar2 = _DAT_200003dc + -1;
    bVar1 = _DAT_200003dc == 1;
    _DAT_200003dc = sVar2;
    if (bVar1) {
      FUN_080385d4(DAT_200003c8,7);
      DAT_200003d9 = 0;
      DAT_200003da = 0;
    }
  }
  return;
}

void FUN_08038694(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  char cStack_18;
  undefined1 uStack_17;
  byte bStack_16;
  undefined1 uStack_15;
  undefined2 uStack_14;
  undefined2 uStack_12;

  if (DAT_200003c0 != '\x01') {
    return;
  }
  if ((DAT_200003d9 != '\0') && (DAT_200003da == '\0')) {
    uVar1 = FUN_08038de8(DAT_200003c8,_DAT_200003d4);
    DAT_200003d8 = (byte)uVar1;
    if (uVar1 == 0) {
      DAT_200003d9 = 0;
      return;
    }
    bStack_16 = DAT_200003d8;
    if (4 < uVar1) {
      uStack_15 = 0;
      cStack_18 = ((char)((int)(uVar1 + 1) / 6) + (char)((int)(uVar1 + 1) >> 0x1f)) * '\x10' +
                  '\x11';
      uStack_17 = DAT_200003c8;
      uStack_14 = (undefined2)*_DAT_200003d4;
      uStack_12 = (undefined2)((uint)*_DAT_200003d4 >> 0x10);
      FUN_080385b0(&cStack_18,8);
      DAT_20007a3c = DAT_200003d8 - 4;
      DAT_200003da = '\x01';
      goto LAB_0803873a;
    }
    uStack_15 = 0;
    uStack_14 = 0;
    uStack_12 = 0;
    cStack_18 = '\x11';
    uStack_17 = DAT_200003c8;
    FUN_0801fd10(&uStack_14,_DAT_200003d4);
    FUN_080385b0(&cStack_18,8);
    DAT_200003d9 = '\0';
  }
  if (DAT_200003da != '\x01') {
    return;
  }
LAB_0803873a:
  bVar4 = DAT_20007a3c;
  bStack_16 = 0;
  uStack_15 = 0;
  uStack_14 = 0;
  uStack_12 = 0;
  DAT_200003e0 = DAT_200003e0 + 1;
  cStack_18 = DAT_200003e0 + ((char)((DAT_200003d8 + 1) / 6) + '\x01') * '\x10';
  uStack_17 = DAT_200003c8;
  if (DAT_20007a3c < 7) {
    FUN_0801fd10(&bStack_16,(int)_DAT_200003d4 + (DAT_200003e0 - 2) * 6 + 4,DAT_20007a3c);
    FUN_080385b0(&cStack_18,8);
    DAT_200003e0 = 1;
    DAT_20007a3c = '\0';
    DAT_200003da = '\0';
    DAT_200003d9 = '\0';
  }
  else {
    iVar2 = (DAT_200003e0 - 2) * 6;
    uVar3 = *(undefined4 *)((int)_DAT_200003d4 + iVar2 + 4);
    bStack_16 = (byte)uVar3;
    uStack_15 = (undefined1)((uint)uVar3 >> 8);
    uStack_14 = (undefined2)((uint)uVar3 >> 0x10);
    uStack_12 = *(undefined2 *)((int)_DAT_200003d4 + iVar2 + 8);
    FUN_080385b0(&cStack_18,8);
    if (bVar4 < 6) {
      bVar4 = 6;
    }
    DAT_20007a3c = bVar4 - 6;
  }
  return;
}

void FUN_0803869e(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  char local_18;
  undefined1 uStack_17;
  byte bStack_16;
  undefined1 uStack_15;
  undefined2 local_14;
  undefined2 uStack_12;

  if ((DAT_200003d9 != '\0') && (DAT_200003da == '\0')) {
    uVar1 = FUN_08038de8(DAT_200003c8,_DAT_200003d4);
    DAT_200003d8 = (byte)uVar1;
    if (uVar1 == 0) {
      DAT_200003d9 = 0;
      return;
    }
    bStack_16 = DAT_200003d8;
    if (4 < uVar1) {
      uStack_15 = 0;
      local_18 = ((char)((int)(uVar1 + 1) / 6) + (char)((int)(uVar1 + 1) >> 0x1f)) * '\x10' + '\x11'
      ;
      uStack_17 = DAT_200003c8;
      local_14 = (undefined2)*_DAT_200003d4;
      uStack_12 = (undefined2)((uint)*_DAT_200003d4 >> 0x10);
      FUN_080385b0(&local_18,8);
      DAT_20007a3c = DAT_200003d8 - 4;
      DAT_200003da = '\x01';
      goto LAB_0803873a;
    }
    uStack_15 = 0;
    local_14 = 0;
    uStack_12 = 0;
    local_18 = '\x11';
    uStack_17 = DAT_200003c8;
    FUN_0801fd10(&local_14,_DAT_200003d4);
    FUN_080385b0(&local_18,8);
    DAT_200003d9 = '\0';
  }
  if (DAT_200003da != '\x01') {
    return;
  }
LAB_0803873a:
  bVar4 = DAT_20007a3c;
  bStack_16 = 0;
  uStack_15 = 0;
  local_14 = 0;
  uStack_12 = 0;
  DAT_200003e0 = DAT_200003e0 + 1;
  local_18 = DAT_200003e0 + ((char)((DAT_200003d8 + 1) / 6) + '\x01') * '\x10';
  uStack_17 = DAT_200003c8;
  if (DAT_20007a3c < 7) {
    FUN_0801fd10(&bStack_16,(int)_DAT_200003d4 + (DAT_200003e0 - 2) * 6 + 4,DAT_20007a3c);
    FUN_080385b0(&local_18,8);
    DAT_200003e0 = 1;
    DAT_20007a3c = '\0';
    DAT_200003da = '\0';
    DAT_200003d9 = '\0';
  }
  else {
    iVar2 = (DAT_200003e0 - 2) * 6;
    uVar3 = *(undefined4 *)((int)_DAT_200003d4 + iVar2 + 4);
    bStack_16 = (byte)uVar3;
    uStack_15 = (undefined1)((uint)uVar3 >> 8);
    local_14 = (undefined2)((uint)uVar3 >> 0x10);
    uStack_12 = *(undefined2 *)((int)_DAT_200003d4 + iVar2 + 8);
    FUN_080385b0(&local_18,8);
    if (bVar4 < 6) {
      bVar4 = 6;
    }
    DAT_20007a3c = bVar4 - 6;
  }
  return;
}

void FUN_080387e8(void)

{
  FUN_08038614();
  FUN_08038694();
  return;
}

undefined1 FUN_08038c5c(undefined1 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;

  uVar4 = DAT_200003c9;
  switch(DAT_200003c9) {
  case 1:
    *param_1 = 3;
    param_1[1] = DAT_200003c9;
    uVar3 = _DAT_20007aac;
    uVar2 = _DAT_20007aa8;
    uVar1 = _DAT_20007aa4;
    *(undefined4 *)(param_1 + 2) = _DAT_20007aa0;
    *(undefined4 *)(param_1 + 6) = uVar1;
    *(undefined4 *)(param_1 + 10) = uVar2;
    *(undefined4 *)(param_1 + 0xe) = uVar3;
    uVar1 = _DAT_20007ab4;
    *(undefined4 *)(param_1 + 0x12) = _DAT_20007ab0;
    *(undefined4 *)(param_1 + 0x16) = uVar1;
    uVar4 = 0x1a;
    break;
  case 2:
    *param_1 = 3;
    param_1[1] = DAT_200003c9;
    uVar1 = _DAT_20007a88;
    *(undefined4 *)(param_1 + 2) = _DAT_20007a84;
    *(undefined4 *)(param_1 + 6) = uVar1;
    *(undefined2 *)(param_1 + 10) = _DAT_20007a8c;
    uVar4 = 0xc;
    break;
  case 3:
    *param_1 = 3;
    param_1[1] = DAT_200003c9;
    uVar3 = _DAT_20007ac4;
    uVar2 = _DAT_20007ac0;
    uVar1 = _DAT_20007abc;
    *(undefined4 *)(param_1 + 2) = _DAT_20007ab8;
    *(undefined4 *)(param_1 + 6) = uVar1;
    *(undefined4 *)(param_1 + 10) = uVar2;
    *(undefined4 *)(param_1 + 0xe) = uVar3;
    param_1[0x12] = DAT_20007ac8;
    uVar4 = 0x13;
    break;
  case 4:
    *param_1 = 3;
    param_1[1] = DAT_200003c9;
    uVar3 = _DAT_20007a64;
    uVar2 = _DAT_20007a60;
    uVar1 = _DAT_20007a5c;
    *(undefined4 *)(param_1 + 2) = _DAT_20007a58;
    *(undefined4 *)(param_1 + 6) = uVar1;
    *(undefined4 *)(param_1 + 10) = uVar2;
    *(undefined4 *)(param_1 + 0xe) = uVar3;
    *(undefined4 *)(param_1 + 0x12) = _DAT_20007a68;
    uVar4 = 0x16;
    break;
  default:
    uVar4 = 0;
    break;
  case 6:
    *param_1 = 3;
    param_1[1] = DAT_200003c9;
    uVar3 = _DAT_20007a4c;
    uVar2 = _DAT_20007a48;
    uVar1 = _DAT_20007a44;
    *(undefined4 *)(param_1 + 2) = _DAT_20007a40;
    *(undefined4 *)(param_1 + 6) = uVar1;
    *(undefined4 *)(param_1 + 10) = uVar2;
    *(undefined4 *)(param_1 + 0xe) = uVar3;
    uVar4 = 0x12;
    break;
  case 7:
    *param_1 = 3;
    param_1[1] = DAT_200003c9;
    uVar1 = _DAT_20007a70;
    *(undefined4 *)(param_1 + 2) = _DAT_20007a6c;
    *(undefined4 *)(param_1 + 6) = uVar1;
    *(undefined2 *)(param_1 + 10) = _DAT_20007a74;
    uVar4 = 0xc;
    break;
  case 8:
    *param_1 = 3;
    param_1[1] = DAT_200003c9;
    *(undefined4 *)(param_1 + 2) = _DAT_20007a78;
    *(undefined2 *)(param_1 + 6) = _DAT_20007a7c;
    break;
  case 9:
    *param_1 = 3;
    param_1[1] = DAT_200003c9;
    *(undefined4 *)(param_1 + 2) = 0x465f4643;
    *(undefined4 *)(param_1 + 6) = 0x4d313445;
    *(undefined4 *)(param_1 + 10) = 0x32333241;
    param_1[0xe] = 0x35;
    uVar4 = 0xf;
    break;
  case 0xe:
    *param_1 = 3;
    param_1[1] = DAT_200003c9;
    uVar1 = _DAT_20007a54;
    *(undefined4 *)(param_1 + 2) = _DAT_20007a50;
    *(undefined4 *)(param_1 + 6) = uVar1;
    uVar4 = 10;
  }
  return uVar4;
}

undefined4 FUN_08038de8(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  byte *pbVar2;
  uint uVar3;

  if (param_2 == 0) {
    return 0;
  }
  if ((param_1 & 0xf0) == 0xa0) {
    pbVar2 = &DAT_08056a3c;
    uVar3 = 0;
    do {
      if (*pbVar2 == param_1) {
        if (uVar3 != 2) {
          if (*(code **)(&UNK_08056a44 + uVar3 * 0xc) == (code *)0x0) {
            FUN_080385d4(param_1,1,&DAT_08056a3c,0,param_4);
            return 0;
          }
          uVar1 = (**(code **)(&UNK_08056a44 + uVar3 * 0xc))(param_2);
          return uVar1;
        }
        break;
      }
      uVar3 = uVar3 + 1 & 0xff;
      pbVar2 = pbVar2 + 0xc;
    } while (uVar3 != 2);
    FUN_080385d4(param_1,1,pbVar2,uVar3,param_4);
  }
  else {
    FUN_080385d4(param_1,1,param_3,param_1 & 0xf0,param_4);
  }
  return 0;
}

undefined1 FUN_08038e70(void)

{
  return DAT_20007aca;
}

undefined1 FUN_08038f7c(void)

{
  return DAT_20007acd;
}

void FUN_08038fe8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0803bb44(0x30,param_1,param_3,param_4,param_4);
  return;
}

void FUN_08038ff4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0803bb44(0x2f,param_1,param_3,param_4,param_4);
  return;
}

void FUN_08039054(void)

{
  int iVar1;

  iVar1 = FUN_0802e86c(0);
  if (iVar1 == 0) {
    FUN_080188c0(0x10,100,0x8039055);
  }
  else {
    FUN_080188f4(0x10);
    FUN_08013f6c(2,1);
  }
  return;
}

void FUN_08039080(uint param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 <= _DAT_20007ea0) {
    _DAT_20007ea0 = _DAT_20007ea0 - param_1;
    FUN_0802a8b0(((uint)((ulonglong)_DAT_20007ea0 * 0xcccccccd >> 0x20) & 0x7ffff) >> 3,param_2,
                 param_3,(int)((ulonglong)_DAT_20007ea0 * 0xcccccccd));
    if (param_1 != 0) {
      FUN_080267d4(6,1);
    }
  }
  return;
}

ushort FUN_080390bc(void)

{
  ushort uVar1;

  uVar1 = _DAT_20007ea4;
  if (_DAT_20007ea4 == 0xffff) {
    uVar1 = 0;
  }
  return uVar1 & 0xff;
}

undefined2 FUN_080390d4(void)

{
  return _DAT_200068d4;
}

undefined4 FUN_080390e0(int param_1,uint param_2)

{
  FUN_08020258(2,"DATA_HANDLE",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/SE02_GD32_mod/app/dataProcess/dataProcess.c"
               ,0x667,"mainten reset src=%d,%d",param_1,param_2);
  if (param_1 == 0) {
    if (_DAT_20007ea0 < 0x7531) {
      return 1;
    }
    _DAT_20007ea4 = 0;
  }
  else if (param_1 == 1) {
    _DAT_20007ea4 = _DAT_20007ea4 + 1;
  }
  else if (param_1 == 2) {
    _DAT_20007ea4 = _DAT_20007ea4 + 1;
  }
  else if (param_1 != 3) {
    return 1;
  }
  _DAT_20007ea0 = param_2;
  FUN_080267d4(6,1);
  FUN_08045ee4(1);
  FUN_0802a8b0(((uint)((ulonglong)_DAT_20007ea0 * 0xcccccccd >> 0x20) & 0x7ffff) >> 3);
  return 0;
}

void FUN_08039198(void)

{
  FUN_08020258(2,"DATA_HANDLE",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/SE02_GD32_mod/app/dataProcess/dataProcess.c"
               ,0x758,"SaveOdoToBkp=%d",_DAT_20007b74);
  FUN_080494fe(_DAT_20007b74);
  FUN_08049578(_DAT_20007b8c);
  FUN_080495c4(_DAT_20007b78);
  return;
}

void FUN_0803923c(void)

{
  DAT_20007b0d = 1;
  FUN_0801fd26(&DAT_20007b34,0,0x20);
  FUN_08030e10(1);
  FUN_0803af8c(1);
  FUN_0803af64(1,0);
  _DAT_200068a4 = 0;
  _DAT_200068a8 = 0;
  _DAT_200068ac = 0;
  _DAT_200068b0 = 0;
  _DAT_200068b4 = 0;
  _DAT_200068b8 = 0;
  FUN_0802a85c(2);
  return;
}

void FUN_08039288(void)

{
  DAT_20007b0e = 1;
  FUN_08020258(2,"DATA_HANDLE",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/SE02_GD32_mod/app/dataProcess/dataProcess.c"
               ,0x7c3,"clear trip2");
  FUN_0801fd26(&DAT_20007b54,0,0x20);
  FUN_08025ff4(&DAT_20007b54);
  FUN_08030e10(2);
  FUN_0803af8c(2);
  FUN_0803af64(2,0);
  _DAT_200068bc = 0;
  _DAT_200068c0 = 0;
  _DAT_200068c4 = 0;
  _DAT_200068c8 = 0;
  _DAT_200068cc = 0;
  _DAT_200068d0 = 0;
  FUN_0802a85c(3);
  return;
}

void FUN_080392fc(uint param_1)

{
  int iVar1;

  iVar1 = FUN_08028100();
  if ((iVar1 == 1) && (DAT_200069d6 != param_1)) {
    FUN_08020258(4,"DATA_HANDLE",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/SE02_GD32_mod/app/dataProcess/dataProcess.c"
                 ,0x80a,"theme:%d",param_1);
    DAT_200069d6 = (byte)param_1;
    FUN_080213e8(param_1);
    FUN_0802a85c(0x2a);
  }
  return;
}

undefined4 FUN_08039350(void)

{
  uint uVar1;
  uint uVar2;

  if (_DAT_20007af8 == -1) {
    if (500 < _DAT_20007b74) {
      FUN_08020258(3,"DATA_HANDLE",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/SE02_GD32_mod/app/dataProcess/dataProcess.c"
                   ,0x85e,"Clear Condition not Satisfied: %d km",_DAT_20007b74 / 10);
      return 1;
    }
    _DAT_20007afc = 0;
    _DAT_20007b00 = 0;
    _DAT_20007b04 = 0;
    _DAT_20007af8 = CONCAT11((char)(_DAT_20007b74 / 10),1);
    _DAT_20007af8 = (uint)_DAT_20007af8;
    FUN_08031d4c(9,&DAT_20007af8,_DAT_20007b74 * -0x33333333);
  }
  else {
    uVar1 = (_DAT_20007af8 >> 8 & 0xff) + _DAT_20007b74 / 10;
    uVar2 = uVar1 & 0xff;
    _DAT_20007af8 = CONCAT11((char)uVar1,DAT_20007af8);
    if (((DAT_20007af8 == '\x03') || (0x32 < uVar2)) || (500 < _DAT_20007b74)) {
      FUN_08020258(3,"DATA_HANDLE",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/SE02_GD32_mod/app/dataProcess/dataProcess.c"
                   ,0x86d,"Clear Condition not Satisfied: cnt-%d, odo-%d",DAT_20007af8,uVar2);
      return 1;
    }
    _DAT_20007af8 = CONCAT31(_DAT_20007af9,DAT_20007af8 + '\x01');
    FUN_08031d4c(9);
  }
  DAT_20007b0c = 1;
  FUN_0801fd26(&DAT_20007b74,0,0x24);
  FUN_08020258(4,"DATA_HANDLE",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/SE02_GD32_mod/app/dataProcess/dataProcess.c"
               ,0x87d,"clear odo <50km");
  FUN_08025ed0(&DAT_20007b74);
  FUN_08039198();
  FUN_08030e10(0);
  FUN_0803af8c(0);
  FUN_0803af64(0);
  FUN_0801fd26(&DAT_2000688c,0,0x24);
  FUN_0802a85c(1);
  FUN_080390e0(1,30000);
  FUN_0803923c();
  FUN_08039288();
  return 0;
}

void FUN_08039494(void)

{
  _DAT_20007b08 = FUN_0803e174();
  return;
}

void FUN_080394a4(void)

{
  int iVar1;

  iVar1 = FUN_08028100();
  if (((iVar1 == 1) && (DAT_20007b98 == '\x02')) && (DAT_20007e28 == '\0')) {
    _DAT_20007f88 = _DAT_20007f88 + 1;
    if (200 < _DAT_20007f88) {
      _DAT_20007f88 = 0;
      FUN_0802a85c(0x27);
    }
  }
  else {
    _DAT_20007f88 = 0;
  }
  return;
}

void FUN_080394f4(ushort param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;

  iVar2 = FUN_08028100();
  if ((iVar2 == 1) &&
     (uVar1 = (ushort)param_2 & 0xf | (param_1 & 0xf) << 4 | (ushort)((param_2 & 0xff) << 8),
     _DAT_20000418 != uVar1)) {
    FUN_08020258(4,"DATA_HANDLE",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/SE02_GD32_mod/app/dataProcess/dataProcess.c"
                 ,0x113c,"autolamp:%d->%d",DAT_200069e0,param_2);
    DAT_200069e0 = (undefined1)param_2;
    _DAT_20000418 = uVar1;
    FUN_08021440(param_2);
    FUN_0802a85c(0x12);
    FUN_0802a85c(0x2b);
  }
  return;
}

void FUN_08039570(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_200069e0 != param_1) {
    FUN_080394f4(DAT_20000418 >> 4,param_1,param_3,&DAT_20000418,param_4);
  }
  return;
}

void FUN_08039594(void)

{
  uint uVar1;

  uVar1 = FUN_08023800();
  switch(uVar1) {
  case 2:
    DAT_20007cf6 = 0x1c;
    break;
  case 3:
    DAT_20007cf6 = 0x1d;
    break;
  case 4:
  case 9:
    DAT_20007cf6 = 0x80;
    DAT_20007cf8 = 0xc0;
    uVar1 = 4;
    break;
  case 5:
    DAT_20007cf6 = 0x81;
    DAT_20007cf8 = 0xc0;
    break;
  default:
    DAT_20007cf6 = 0;
    uVar1 = 1;
  }
  if (DAT_20007fa0 != uVar1) {
    DAT_20007fa0 = (byte)uVar1;
    FUN_08020258(2,"DATA_HANDLE",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/SE02_GD32_mod/app/dataProcess/dataProcess.c"
                 ,0x132d,"vehCode=%d",uVar1);
  }
  return;
}

void FUN_0803962c(void)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;

  FUN_0801b6cc();
  FUN_0802a904();
  FUN_0801bc14(((uint)((ulonglong)_DAT_20007ea0 * 0xcccccccd >> 0x20) & 0x7ffff) >> 3,extraout_r1,
               extraout_r2,(int)((ulonglong)_DAT_20007ea0 * 0xcccccccd),in_r3);
  return;
}

void FUN_0803a63c(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_080210ec();
  if (((iVar1 == 9) && (DAT_20007fe8 == '\0')) &&
     (_DAT_20007fe4 = _DAT_20007fe4 + 1, 0x17b < _DAT_20007fe4)) {
    _DAT_20007fe4 = 0;
    DAT_20007fe8 = '\x01';
    uVar2 = *(undefined4 *)(param_1 + 0x14);
    FUN_08049130(*(undefined4 *)(param_1 + 0x18));
    FUN_0804916e(uVar2);
  }
  return;
}

void FUN_0803a684(void)

{
  int iVar1;
  int iVar2;

  FUN_080126d8(0x900);
  iVar2 = 0x186a2;
  do {
    iVar1 = FUN_08012820(0x900);
    if (iVar1 == 1) break;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_08012024(0x4e2,4);
  FUN_08012004();
  FUN_08011af0(0x108);
  _DAT_20007fe4 = 0;
  DAT_20007fe8 = 0;
  return;
}

void FUN_0803a6d0(void)

{
  return;
}

void FUN_0803a6d4(void)

{
  FUN_08012014();
  _DAT_20007fe4 = 0;
  return;
}

void FUN_0803a6e8(uint param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_30;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;

  pbVar1 = &DAT_08057488;
  pbVar2 = &DAT_08057488;
  do {
    if (*pbVar2 == param_1) {
      FUN_08012624(*(undefined2 *)(pbVar2 + 0xc));
      FUN_08012624(*(undefined2 *)(pbVar2 + 0x18));
      FUN_08012088(*(undefined4 *)(pbVar2 + 4),4,3,*(undefined4 *)(pbVar2 + 8));
      FUN_08012088(*(undefined4 *)(pbVar2 + 0x10),0x18,3,*(undefined4 *)(pbVar2 + 0x14));
    }
    pbVar2 = pbVar2 + 0x38;
  } while (pbVar2 != (byte *)
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/HAL/PWM_HAL/pwm_hal.c"
          );
  do {
    if (*pbVar1 == param_1) {
      FUN_08012d48(*(undefined4 *)(pbVar1 + 0x20));
      FUN_08012624(*(undefined2 *)(pbVar1 + 0x1c));
      if (pbVar1[0x1e] == 1) {
        FUN_08012ed8(*(undefined4 *)(pbVar1 + 0x20),5);
        FUN_08012ed8(*(undefined4 *)(pbVar1 + 0x20),6);
        FUN_08012ef4(*(undefined4 *)(pbVar1 + 0x20),0x305);
        if (param_1 == 0) {
          FUN_0801243c(0x25,2,0);
        }
        else {
          if (param_1 == 1) {
            FUN_0801243c(0x26,2,0);
            goto LAB_0803a78c;
          }
          if (param_1 == 2) {
            FUN_0801243c(0x34,2,0);
          }
          else if (param_1 == 3) {
            FUN_0801243c(0x27,2,0);
            goto LAB_0803a80a;
          }
        }
      }
      else {
        if (pbVar1[0x1e] == 2) {
          FUN_08012624(0x500);
          FUN_08011b0c(0x40020000,6);
          local_2a = 1;
          local_2b = 1;
          local_38 = 0;
          local_44 = 0x40004404;
          local_2c = 0;
          local_40 = 0;
          local_30 = 0x3000;
          FUN_08011b38(0x40020000,6,&local_44);
          FUN_08011bb2(0x40020000,6);
          FUN_08011bc4(0x40020000,6);
          FUN_08011b0c(0x40020000,5);
          local_2a = 0;
          local_3c = 0x2000802c;
          FUN_08011b38(0x40020000,5,&local_44);
          FUN_08011bb2(0x40020000,5);
          FUN_08011bc4(0x40020000,5);
          FUN_08011bd6(0x40020000,5);
          FUN_08012ebc(*(undefined4 *)(pbVar1 + 0x20),0x80);
          FUN_08012eb0(*(undefined4 *)(pbVar1 + 0x20),0x40);
        }
        if (param_1 == 1) {
LAB_0803a78c:
          FUN_08012624(0x600);
          FUN_08012148(8,1);
        }
        else if (param_1 == 3) {
LAB_0803a80a:
          FUN_08012624(0x600);
          FUN_08012148(0x140030,1);
        }
      }
      FUN_08012dd4(*(undefined4 *)(pbVar1 + 0x20),*(undefined4 *)(pbVar1 + 0x24));
      FUN_08012e44(*(undefined4 *)(pbVar1 + 0x20),*(undefined4 *)(pbVar1 + 0x28));
      FUN_08012e64(*(undefined4 *)(pbVar1 + 0x20),*(undefined4 *)(pbVar1 + 0x2c));
      FUN_08012e54(*(undefined4 *)(pbVar1 + 0x20),*(undefined4 *)(pbVar1 + 0x30));
      FUN_08012e94(*(undefined4 *)(pbVar1 + 0x20),4);
      FUN_08012e88(*(undefined4 *)(pbVar1 + 0x20),8);
      if (*(code **)(pbVar1 + 0x34) != (code *)0x0) {
        (**(code **)(pbVar1 + 0x34))();
      }
      FUN_08012e74(*(undefined4 *)(pbVar1 + 0x20));
      *(undefined1 *)(param_1 + 0x20009ab4) = 1;
    }
    pbVar1 = pbVar1 + 0x38;
    if (pbVar1 == (byte *)
                  "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/HAL/PWM_HAL/pwm_hal.c"
       ) {
      return;
    }
  } while( true );
}

undefined4 FUN_0803a8dc(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_11 [5];

  local_11[0] = 0;
  iVar1 = FUN_08020072(param_1,local_11,1);
  if (iVar1 == 0) {
    FUN_08012ea0(0x40004c00,local_11[0]);
    FUN_08012ef4(0x40004c00,0x307);
    uVar2 = 0;
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}

void FUN_0803a94c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_08020102(0x20000484,param_1,param_2,param_4,param_4);
  return;
}

void FUN_0803a960(void)

{
  FUN_0801ffb2(0x20000484);
  return;
}

int FUN_0803a970(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_08020002(0x20000490,param_1,param_2);
  if (iVar1 == 0) {
    FUN_08012ef4(0x40004400,0x307);
  }
  return iVar1;
}

void FUN_0803a998(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_080200c6(0x20000490,0xffff,param_3,param_4,param_4);
  return;
}

void FUN_0803a9ac(undefined1 *param_1)

{
  *param_1 = DAT_20007fe9;
  FUN_08020102(0x20000478);
  return;
}

void FUN_0803a9c4(void)

{
  FUN_0801ffb2(0x20000478);
  return;
}

void FUN_0803a9d4(int param_1)

{
  DAT_20007fe9 = (undefined1)param_1;
  if (param_1 == 0) {
    return;
  }
  DAT_20000474 = 0;
  DAT_20007fea = 0;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/HAL/UART_HAL/uart_hal.c"
               ,0x137,"audio_mcuWriteEn=%d,%d",0,0);
  return;
}

void FUN_0803a9dc(void)

{
  DAT_20000474 = 0;
  DAT_20007fea = 0;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/HAL/UART_HAL/uart_hal.c"
               ,0x137,"audio_mcuWriteEn=%d,%d",0,0);
  return;
}

void FUN_0803aa20(void)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_2c [35];
  char local_9;

  uVar1 = FUN_0803a9c4();
  if (uVar1 < 0x21) {
    if (uVar1 < 5) {
      return;
    }
  }
  else {
    uVar1 = 0x20;
  }
  iVar2 = FUN_0803a9ac(&local_9,auStack_2c,uVar1);
  if (iVar2 == 0) {
    if (local_9 == '\x01') {
      FUN_0801d66c(0xfb,auStack_2c,uVar1 & 0xff);
      FUN_0803a9d4(0);
    }
    else if (local_9 == '\x02') {
      FUN_08028c88(auStack_2c,uVar1);
      FUN_0803a9d4(0);
    }
    else if (local_9 == '\0') {
      FUN_0802f7d4(auStack_2c,uVar1 & 0xff);
    }
  }
  return;
}

undefined1 FUN_0803aa84(void)

{
  return DAT_20000474;
}

void FUN_0803aa90(void)

{
  if (DAT_20007fe9 == '\0') {
    if (DAT_20007fea < 0x29) {
      DAT_20007fea = DAT_20007fea + 1;
    }
    else if (DAT_20000474 == '\0') {
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/HAL/UART_HAL/uart_hal.c"
                   ,0x152,"audio_mcuWriteEn=%d",0);
      DAT_20000474 = '\x01';
    }
  }
  else if (DAT_20007fea < 0x29) {
    DAT_20007fea = DAT_20007fea + 1;
  }
  else {
    DAT_20007fea = 0;
    DAT_20007fe9 = '\0';
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/HAL/UART_HAL/uart_hal.c"
                 ,0x149,"Time audioWriteType=%d",0);
  }
  return;
}

void FUN_0803ab20(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  short sVar2;
  undefined1 *puVar3;

  FUN_0803a9d4();
  if (param_3 != 0) {
    puVar3 = (undefined1 *)(param_2 + -1);
    do {
      sVar2 = 0x1f41;
      do {
        iVar1 = FUN_08012ec8(0x40004800,7);
        if (iVar1 != 0) break;
        sVar2 = sVar2 + -1;
      } while (sVar2 != 0);
      puVar3 = puVar3 + 1;
      FUN_08012ea0(0x40004800,*puVar3);
    } while (puVar3 != (undefined1 *)(param_2 + (param_3 - 1U & 0xffff)));
  }
  return;
}

void entry_0803ab70(void)

{
  int iVar1;
  undefined1 local_9 [5];

  local_9[0] = 0;
  iVar1 = FUN_08012f28(0x40004800,0x50305);
  if (iVar1 != 0) {
    local_9[0] = FUN_08012ea8(0x40004800);
    FUN_08020002(0x20000478,local_9,1);
  }
  return;
}

void FUN_0803abb0(void)

{
  FUN_0803a6e8(0);
  return;
}

void FUN_0803abba(void)

{
  FUN_0803a6e8(1);
  FUN_0803a6e8(3);
  return;
}

void FUN_0803abca(void)

{
  FUN_0803a6e8(2);
  return;
}

void FUN_0803abd4(void)

{
  FUN_08012e7e(0x40004c00);
  FUN_08012d48(0x40004c00);
  return;
}

uint FUN_0803abec(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  FUN_08012ea0(0x40013800,param_1 & 0xff,param_3,param_4,param_4);
  iVar2 = 0x186a2;
  do {
    iVar1 = FUN_08012ec8(0x40013800,7);
    if (iVar1 != 0) {
      return param_1;
    }
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return param_1;
}

void FUN_0803ac18(int param_1,int param_2)

{
  undefined1 *puVar1;
  undefined1 auStack_78 [108];

  if (param_2 == 0) {
    return;
  }
  puVar1 = (undefined1 *)(param_1 + -1);
  do {
    puVar1 = puVar1 + 1;
    FUN_0803abec(*puVar1,auStack_78);
  } while (puVar1 != (undefined1 *)(param_1 + (param_2 - 1U & 0xffff)));
  return;
}

undefined4 FUN_0803ac3c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_11 [5];

  local_11[0] = 0;
  iVar1 = FUN_08020072(param_1,local_11,1);
  if (iVar1 == 0) {
    FUN_08012ea0(0x40013800,local_11[0]);
    FUN_08012ef4(0x40013800,0x307);
    uVar2 = 0;
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}

void entry_0803ac78(void)

{
  int iVar1;
  undefined1 local_a;
  undefined1 local_9 [5];

  local_9[0] = 0;
  local_a = 0;
  iVar1 = FUN_08012f28(0x40013800,0x50305);
  if (iVar1 != 0) {
    local_9[0] = FUN_08012ea8(0x40013800);
    FUN_08020002(0x2000049c,local_9,1);
  }
  iVar1 = FUN_08012f28(0x40013800,0x70307);
  if ((iVar1 != 0) && (iVar1 = FUN_080200c6(0x2000448c,1), iVar1 == 0)) {
    iVar1 = FUN_08020072(0x2000448c,&local_a,1);
    if (iVar1 == 0) {
      FUN_08012ea0(0x40013800,local_a);
      _DAT_2000448a = 0;
    }
    else {
      DAT_20004489 = 0;
      FUN_08012f0c(0x40013800,0x307);
    }
  }
  return;
}

void entry_0803ad14(void)

{
  int iVar1;
  undefined1 local_a;
  undefined1 local_9 [5];

  local_9[0] = 0;
  local_a = 0;
  iVar1 = FUN_08012f28(0x40004400,0x50305);
  if (iVar1 != 0) {
    local_9[0] = FUN_08012ea8(0x40004400);
    iVar1 = FUN_08020002(0x20000484,local_9,1);
    if (iVar1 != 0) {
      FUN_08020258(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/HAL/UART_HAL/uart_hal.c"
                   ,0x370,"RS485 overflow.");
    }
  }
  iVar1 = FUN_08012f28(0x40004400,0x70307);
  if (iVar1 != 0) {
    iVar1 = FUN_08020102(0x20000490,&local_a,1);
    if (iVar1 == 0) {
      FUN_0803bb44(0x24,1);
      FUN_08012ea0(0x40004400,local_a);
    }
    else {
      FUN_080326f8();
      FUN_08012f0c(0x40004400,0x307);
    }
  }
  return;
}

void entry_0803adbc(void)

{
  int iVar1;
  undefined1 local_a;
  undefined1 local_9 [5];

  local_9[0] = 0;
  local_a = 0;
  iVar1 = FUN_08012f28(0x40004c00,0x50305);
  if (iVar1 != 0) {
    local_9[0] = FUN_08012ea8(0x40004c00);
    FUN_08020002(0x20009a94,local_9,1);
  }
  iVar1 = FUN_08012f28(0x40004c00,0x70307);
  if (iVar1 != 0) {
    iVar1 = FUN_080200c6(0x20009aa4,1);
    DAT_20009ab0 = 0;
    if (iVar1 == 0) {
      iVar1 = FUN_08020072(0x20009aa4,&local_a,1);
      if (iVar1 == 0) {
        FUN_08012ea0(0x40004c00,local_a);
        DAT_20009ab0 = 1;
        _DAT_20009290 = 0;
      }
      else {
        DAT_20009aa0 = 0;
        _DAT_20009290 = 0;
        FUN_08012f0c(0x40004c00,0x307);
      }
    }
  }
  return;
}

void FUN_0803ae6c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  FUN_08020002(0x20009aa4,param_1,param_2,param_4,param_4);
  if ((DAT_20009aa0 == '\0') && (iVar1 = FUN_0803a8dc(0x20009aa4), iVar1 == 0)) {
    _DAT_20009290 = 0;
    DAT_20009aa0 = '\x01';
  }
  return;
}

void FUN_0803aea4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (DAT_20009aa0 == '\x01') {
    if ((int)(uint)_DAT_20009290 < 5 / param_1) {
      _DAT_20009290 = _DAT_20009290 + 1;
    }
    else {
      if (DAT_20009ab0 == '\x01') {
        FUN_080200c6(0x20009aa4,1,(uint)_DAT_20009290,1,param_4);
        DAT_20009ab0 = '\0';
      }
      iVar1 = FUN_0803a8dc(0x20009aa4);
      if (iVar1 == 0) {
        _DAT_20009290 = 0;
        DAT_20009aa0 = '\x01';
      }
    }
  }
  return;
}

undefined4 FUN_0803af08(uint param_1,int param_2)

{
  uint uVar1;

  if (param_1 < 4) {
    *(short *)(param_2 + 4) = (short)(*(uint *)(param_1 * 8 + 0x20009ab8) / 0xe10);
    uVar1 = *(uint *)(param_1 * 8 + 0x20009ab8) / 0x3c;
    *(char *)(param_2 + 6) = (char)uVar1 + (char)(uVar1 / 0x3c) * -0x3c;
    uVar1 = *(uint *)(param_1 * 8 + 0x20009ab8);
    *(char *)(param_2 + 7) = (char)uVar1 + (char)(uVar1 / 0x3c) * -0x3c;
    return 0;
  }
  return 1;
}

bool FUN_0803af64(uint param_1,undefined4 param_2)

{
  if (param_1 < 4) {
    *(undefined4 *)(param_1 * 8 + 0x20009ab8) = param_2;
  }
  return param_1 >= 4;
}

void FUN_0803af78(uint param_1)

{
  if (param_1 < 4) {
    *(undefined4 *)(param_1 * 8 + 0x20009abc) = 1;
  }
  return;
}

void FUN_0803af8c(uint param_1)

{
  if (param_1 < 4) {
    *(undefined4 *)(param_1 * 8 + 0x20009abc) = 0;
  }
  return;
}

void FUN_0803afa0(void)

{
  uint *puVar1;
  int iVar2;

  puVar1 = (uint *)&DAT_20009ad8;
  iVar2 = 0;
  do {
    if (*(int *)(iVar2 * 8 + 0x20009abc) == 1) {
      if (*puVar1 < 0x13) {
        *puVar1 = *puVar1 + 1;
      }
      else {
        *puVar1 = 0;
        *(int *)(iVar2 * 8 + 0x20009ab8) = *(int *)(iVar2 * 8 + 0x20009ab8) + 1;
      }
    }
    iVar2 = iVar2 + 1;
    puVar1 = puVar1 + 1;
  } while (iVar2 != 4);
  return;
}

undefined1 FUN_0803afe4(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  char cVar3;

  cVar3 = -0x37;
  do {
    iVar2 = FUN_080129da(0x40003800,2);
    if (iVar2 != 0) {
      FUN_080129c6(0x40003800,param_1);
      cVar3 = -0x37;
      do {
        iVar2 = FUN_080129da(0x40003800,1);
        if (iVar2 != 0) {
          uVar1 = FUN_080129ca(0x40003800);
          return uVar1;
        }
        cVar3 = cVar3 + -1;
      } while (cVar3 != '\0');
      return 0;
    }
    cVar3 = cVar3 + -1;
  } while (cVar3 != '\0');
  return 0;
}

void FUN_0803b034(void)

{
  short sVar1;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  FUN_08012624(0x70e);
  FUN_08012088(0x40010c00,0x18,3,0xa000);
  FUN_08012088(0x40010c00,0x10,3,0x1000);
  FUN_08012088(0x40012000,0x10,3,0x100);
  FUN_08012130(0x40012000,0x100,0);
  sVar1 = 100;
  do {
    sVar1 = sVar1 + -1;
  } while (sVar1 != 0);
  FUN_08012130(0x40012000,0x100,1);
  FUN_08012088(0x40010c00,4,3,0x4000);
  FUN_08012924(0x40003800);
  FUN_08012978(&local_24);
  local_20 = 0;
  local_24 = 0x104;
  local_1c = 0;
  local_10 = 0;
  local_18 = 0x200;
  local_c = 0x30;
  local_14 = 0;
  FUN_0801298a(0x40003800,&local_24);
  FUN_080129d0(0x40003800);
  FUN_080129bc(0x40003800);
  return;
}

undefined4 FUN_0803b0f0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  FUN_0801212c(0x40010c00,0x1000,param_3,param_4,param_4);
  FUN_0803afe4((param_1 & 0x3f) << 1 | 0x80);
  uVar1 = FUN_0803afe4(0);
  FUN_08012128(0x40010c00,0x1000);
  return uVar1;
}

void FUN_0803b128(uint param_1,undefined4 param_2)

{
  FUN_0801212c(0x40010c00,0x1000);
  FUN_0803afe4((param_1 & 0x3f) << 1);
  FUN_0803afe4(param_2);
  FUN_08012128(0x40010c00,0x1000);
  return;
}

void entry_0803b15c(void)

{
  int iVar1;

  iVar1 = FUN_08011cc0(0x20000);
  if (iVar1 == 1) {
    FUN_08011ce0(0x20000);
    FUN_0803b658(7);
  }
  return;
}

void FUN_0803b17c(void)

{
  FUN_08012624(0x702);
  FUN_08012624(0x605);
  FUN_08012624(0x600);
  FUN_08012148(0x1000,1);
  FUN_08012088(0x40011400,0x18,1,0x2000);
  FUN_08012088(0x40011400,0x18,1,0x8000);
  return;
}

void FUN_0803b1c4(int param_1,uint param_2)

{
  if (*(byte *)(param_1 + 0x20009ae8) == param_2) {
    return;
  }
  if (param_1 == 1) {
    FUN_08012cdc(0x40000800,3,(param_2 * 999) / 100,param_2 * -0x51eb8407);
  }
  else if (param_1 == 2) {
    FUN_08012cdc(0x40000400,3,(param_2 * 0x25) / 100,param_2 * -0x28f5c285);
  }
  else if (param_1 == 0) {
    FUN_08012cdc(0x40000800,1,(param_2 * 999) / 100,param_2 * -0x51eb8407);
  }
  else {
    FUN_08020258(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/HAL/PWM_HAL/pwm_hal.c"
                 ,0xaa,"unknown ch:%d",param_1);
  }
  *(char *)(param_1 + 0x20009ae8) = (char)param_2;
  return;
}

void FUN_0803b264(void)

{
  if (DAT_20007f48 != '\x01') {
    FUN_0803b1c4();
  }
  return;
}

void FUN_0803b27c(void)

{
  undefined2 local_2c;
  undefined2 local_2a;
  undefined2 local_28;
  undefined2 local_26;
  undefined4 local_24;
  undefined1 local_20;
  undefined2 local_1c [2];
  undefined2 local_18;

  FUN_08012624(0x701);
  FUN_08012624(0x603);
  FUN_08012624(0x600);
  FUN_08012088(0x40010c00,0x18,1,2);
  local_2c = 0x77;
  local_2a = 0;
  local_28 = 0;
  local_24 = 0x25;
  local_26 = 0;
  local_20 = 0;
  FUN_080129e8(0x40000400,&local_2c);
  local_18 = 0;
  local_1c[0] = 1;
  FUN_08012aa4(0x40000400,3,local_1c);
  FUN_0803b264(2,0x32);
  FUN_08012c8c(0x40000400,3,0x60);
  FUN_08012cf8(0x40000400,3,0);
  FUN_08012a76(0x40000400);
  FUN_08012a6c(0x40000400);
  return;
}

void FUN_0803b314(void)

{
  undefined2 local_2c;
  undefined2 local_2a;
  undefined2 local_28;
  undefined2 local_26;
  undefined4 local_24;
  undefined1 local_20;
  undefined2 local_1c [2];
  undefined2 local_18;

  FUN_0803b27c();
  FUN_0803b17c();
  local_2c = 0x77;
  local_2a = 0;
  local_28 = 0;
  local_24 = 999;
  local_26 = 0;
  local_20 = 0;
  FUN_080129e8(0x40000800,&local_2c);
  local_18 = 0;
  local_1c[0] = 1;
  FUN_08012aa4(0x40000800,1,local_1c);
  FUN_08012aa4(0x40000800,3,local_1c);
  FUN_0803b264(0,0);
  FUN_08012c8c(0x40000800,1,0x60);
  FUN_08012cf8(0x40000800,1,0);
  FUN_0803b264(1,0);
  FUN_08012c8c(0x40000800,3,0x60);
  FUN_08012cf8(0x40000800,3,0);
  FUN_08012a76(0x40000800);
  FUN_08012a6c(0x40000800);
  return;
}

void FUN_0803b3b4(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  int *piVar7;

  puVar4 = &DAT_0805763c;
  piVar7 = (int *)&DAT_20009b20;
  puVar6 = (undefined4 *)&DAT_20009b08;
  do {
    iVar1 = FUN_0803d6b6(*(undefined1 *)((int)puVar4 + 6),*(undefined1 *)((int)puVar4 + 7),0);
    if (iVar1 != 0) {
      *piVar7 = iVar1;
      iVar2 = FUN_0803de44(*puVar4,puVar4[3],*(undefined2 *)(puVar4 + 1),iVar1,
                           *(undefined2 *)(puVar4 + 2),puVar6);
      if (iVar2 != 1) {
        FUN_0803dca4(iVar1);
        *piVar7 = 0;
        *puVar6 = 0;
      }
    }
    puVar4 = puVar4 + 4;
    piVar7 = piVar7 + 1;
    puVar6 = puVar6 + 1;
  } while (puVar4 != (undefined4 *)&DAT_0805769c);
  puVar5 = &DAT_0805769c;
  puVar4 = (undefined4 *)0x20009ae8;
  do {
    uVar3 = FUN_0803d700(puVar5[1],*puVar5);
    puVar4 = puVar4 + 1;
    *puVar4 = uVar3;
    puVar5 = puVar5 + 2;
  } while (puVar5 != &UNK_080576aa);
  return;
}

void FUN_0803b440(void)

{
  FUN_0803e0d4();
  return;
}

undefined4 FUN_0803b448(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(&DAT_20009b20 + param_1 * 4) == 0) {
    uVar2 = 2;
  }
  else {
    iVar1 = FUN_0803d974();
    if (iVar1 == 0) {
      uVar2 = 2;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}

undefined4 FUN_0803b468(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(&DAT_20009aec + param_1 * 4) == 0) {
    uVar2 = 8;
  }
  else {
    iVar1 = FUN_0803dac0();
    if (iVar1 == 1) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0xe;
    }
  }
  return uVar2;
}

undefined4 FUN_0803b488(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(&DAT_20009aec + param_1 * 4) == 0) {
    uVar2 = 2;
  }
  else {
    iVar1 = FUN_0803d73c(*(int *)(&DAT_20009aec + param_1 * 4),0,0,0,param_4);
    if (iVar1 == 1) {
      uVar2 = 0;
    }
    else {
      uVar2 = 2;
    }
  }
  return uVar2;
}

void FUN_0803b4b0(void)

{
  if (DAT_20009aeb != '\0') {
    FUN_0803e360();
  }
  return;
}

void FUN_0803b4c4(void)

{
  FUN_0803a6d4();
  return;
}

void FUN_0803b4cc(void)

{
  DAT_20009aeb = 1;
  return;
}

int FUN_0803b4d8(int param_1)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;

  uVar6 = 0;
  uVar5 = 0;
  if (param_1 == 2) {
    iVar9 = 0;
  }
  else if (param_1 == 3) {
    iVar9 = 1;
  }
  else if (param_1 == 4) {
    iVar9 = 2;
  }
  else if (param_1 == 5) {
    iVar9 = 3;
  }
  else {
    if (param_1 != 6) {
      return 0;
    }
    iVar9 = 4;
  }
  uVar8 = (&DAT_080576b4)[iVar9 * 7];
  uVar4 = (&DAT_080576b8)[iVar9 * 7];
  if (uVar8 == 0x40011400) {
    uVar6 = 3;
    iVar7 = 0;
  }
  else if (uVar8 < 0x40011401) {
    if (uVar8 == 0x40010c00) {
      uVar6 = 1;
      iVar7 = 0;
    }
    else if (uVar8 == 0x40011000) {
      uVar6 = 2;
      iVar7 = 0;
    }
    else if (uVar8 == 0x40010800) {
      uVar6 = 0;
      iVar7 = 0;
    }
    else {
      iVar7 = 1;
    }
  }
  else if (uVar8 == 0x40011c00) {
    uVar6 = 5;
    iVar7 = 0;
  }
  else if (uVar8 == 0x40012000) {
    uVar6 = 6;
    iVar7 = 0;
  }
  else if (uVar8 == 0x40011800) {
    uVar6 = 4;
    iVar7 = 0;
  }
  else {
    iVar7 = 1;
  }
  bVar2 = false;
  uVar3 = 0;
  do {
    if ((1 << (uVar3 & 0xff) & uVar4) != 0) {
      uVar5 = uVar3 & 0xff;
      bVar2 = true;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 != 0x20);
  if (bVar2) {
    if (iVar7 == 0) {
      iVar1 = iVar9 * 0x1c;
      FUN_08012624(*(undefined2 *)(&UNK_080576b0 + iVar1));
      FUN_08012624(0x600);
      FUN_08012088(uVar8,4,3,uVar4);
      FUN_080121b8(uVar6,uVar5);
      if ((&UNK_080576c5)[iVar1] == '\x01') {
        FUN_08011be8(*(undefined4 *)(&UNK_080576c0 + iVar1),1,(&UNK_080576c4)[iVar1]);
      }
      else {
        uVar6 = *(undefined4 *)(&UNK_080576c0 + iVar9 * 0x1c);
        FUN_08011be8(uVar6,0,(&UNK_080576c4)[iVar9 * 0x1c]);
        FUN_08011ce0(uVar6);
        FUN_0801243c((&UNK_080576bc)[iVar9 * 0x1c],6,0);
      }
    }
  }
  else {
    iVar7 = 1;
  }
  return iVar7;
}

void FUN_0803b638(void)

{
  return;
}

void FUN_0803b63c(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = 0;
  if (param_1 == 0) {
    return;
  }
  do {
    iVar2 = 120000;
    do {
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    iVar1 = iVar1 + 1;
  } while (param_1 != iVar1);
  return;
}

void FUN_0803b658(uint param_1)

{
  if (param_1 < 0x20) {
    _DAT_20009b38 = 1 << (param_1 & 0xff) | _DAT_20009b38;
  }
  return;
}

undefined4 FUN_0803b670(void)

{
  int iVar1;
  undefined4 uVar2;
  short local_a [3];

  iVar1 = FUN_0803cc70(5,local_a);
  if (iVar1 == 0) {
    if (local_a[0] == 0x5a01) {
      uVar2 = 1;
    }
    else if (local_a[0] == 0x5a02) {
      uVar2 = 3;
    }
    else if (local_a[0] == 0x5a00) {
      uVar2 = 2;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

void FUN_0803b6b4(int param_1)

{
  int iVar1;
  char cVar2;

  FUN_0803cc14();
  if (param_1 == 2) {
    FUN_0803cc38(5,0x5a00);
  }
  else if (param_1 == 3) {
    FUN_0803cc38(5,0x5a02);
  }
  else if (param_1 == 1) {
    FUN_0803cc38(5,0x5a01);
  }
  iVar1 = FUN_0803b670();
  if (param_1 != iVar1) {
    cVar2 = '\n';
    do {
      FUN_0803cc14();
      if (param_1 == 2) {
        FUN_0803cc38(5,0x5a00);
      }
      else if (param_1 == 3) {
        FUN_0803cc38(5,0x5a02);
      }
      else if (param_1 == 1) {
        FUN_0803cc38(5,0x5a01);
      }
      iVar1 = FUN_0803b670();
    } while ((param_1 != iVar1) && (cVar2 = cVar2 + -1, cVar2 != '\0'));
  }
  return;
}

void FUN_0803b748(uint param_1)

{
  uint uVar1;
  int iVar2;

  _DAT_20009b3c = param_1;
  iVar2 = FUN_0803b670();
  if (iVar2 == 2) {
    _DAT_e000e010 = _DAT_e000e010 & 0xfffffffc;
    FUN_0803c078();
    FUN_0803bb44(5,0);
    FUN_0803bb44(4,0);
    FUN_0803bb44(6,0);
    FUN_08047098(0);
    FUN_08047098(1,0);
    FUN_08047098(2,0);
    FUN_08047098(3,0);
    FUN_0803bb44(0xd,0);
    FUN_0801e92a(1);
    FUN_0803bb44(0x29,0);
    FUN_0803bb44(0x34,0);
    if ((param_1 & 1) != 0) {
      FUN_0803b4d8(0);
      FUN_0803b4d8(1);
    }
    if ((param_1 & 2) != 0) {
      FUN_0803b4d8(2);
    }
    if ((param_1 & 4) != 0) {
      FUN_0803b4d8(3);
    }
    if ((param_1 & 8) != 0) {
      FUN_0803b4d8(4);
    }
    if ((param_1 & 0x10) != 0) {
      FUN_0803b4d8(5);
    }
    if ((param_1 & 0x20) != 0) {
      FUN_0803b4d8(6);
    }
    FUN_0803a6d0();
    FUN_08012914();
    FUN_0803b6b4(1);
    FUN_08034244(0);
    FUN_08012538(1,0xc0000,0);
    FUN_08024670();
    FUN_08048b48();
    uVar1 = _DAT_20009b38;
    FUN_0803b6b4(3);
    FUN_0803cc38(1,uVar1 & 0xffff);
    FUN_0803cc38(0,uVar1 >> 0x10);
    iVar2 = FUN_08048bb0();
    if (iVar2 == 2) {
      FUN_0803cc38(0x16,2);
    }
    else {
      iVar2 = FUN_08048bb0();
      if (iVar2 == 1) {
        FUN_0803cc38(0x16,1);
      }
    }
    FUN_08034200();
    FUN_080490a8();
  }
  else {
    iVar2 = FUN_0803be58();
    if (((iVar2 == 1) || (DAT_20007b9a == '\x01')) || (iVar2 = FUN_0803f5b4(), iVar2 != 0)) {
      FUN_0803b6b4(2);
    }
    FUN_08034244(0);
    FUN_080490a8();
  }
  return;
}

void FUN_0803b8c8(undefined4 param_1,undefined4 param_2)

{
  switch(param_1) {
  case 0:
    FUN_08012130(0x40011800,2,param_2);
    break;
  case 1:
    FUN_08012130(0x40011800,1,param_2);
    break;
  case 2:
    FUN_08012130(0x40010c00,4,param_2);
    break;
  case 3:
    FUN_08012130(0x40011c00,0x800,param_2);
    break;
  case 4:
    if (DAT_20009b45 == '\x01') {
      param_2 = 0;
    }
    FUN_08012130(0x40010c00,0x20,param_2);
    break;
  case 5:
    if (DAT_20009b47 == '\x01') {
      param_2 = 0;
    }
    FUN_08012130(0x40012000,0x4000,param_2);
    break;
  case 6:
    if (DAT_20009b44 == '\x01') {
      param_2 = 0;
    }
    FUN_08012130(0x40012000,0x8000,param_2);
    break;
  case 9:
    FUN_08012130(0x40012000,0x1000,param_2);
    break;
  case 10:
    FUN_08012130(0x40012000,0x800,param_2);
    break;
  case 0xb:
    FUN_08012130(0x40012000,0x400,param_2);
    break;
  case 0xc:
    FUN_08012130(0x40012000,0x200,param_2);
    break;
  case 0xd:
    if (DAT_20009b48 == '\x01') {
      param_2 = 0;
    }
    FUN_08012130(0x40011800,0x800,param_2);
    break;
  case 0xe:
    FUN_08012130(0x40011c00,0x400,param_2);
    break;
  case 0xf:
    FUN_08012130(0x40011000,0x40,param_2);
    break;
  case 0x10:
    FUN_08012130(0x40010800,0x100,param_2);
    break;
  case 0x11:
    FUN_08012130(0x40011000,0x200,param_2);
    DAT_2000e678 = (undefined1)param_2;
    break;
  case 0x14:
    if (DAT_20009b46 == '\x01') {
      param_2 = 0;
    }
    FUN_08012130(0x40010800,8,param_2);
    break;
  case 0x16:
    FUN_08012130(0x40011800,0x10,param_2);
    break;
  case 0x17:
    FUN_08012130(0x40011800,4,param_2);
    break;
  case 0x18:
    FUN_08012130(0x40011800,0x4000,param_2);
    break;
  case 0x19:
    FUN_08012130(0x40012000,8,param_2);
    break;
  case 0x1b:
    FUN_08012130(0x40011800,0x2000,param_2);
    break;
  case 0x1c:
    FUN_08012130(0x40010800,0x20,param_2);
    break;
  case 0x1d:
    FUN_08012130(0x40011000,0x2000,param_2);
    break;
  case 0x1e:
    FUN_08012130(0x40011400,0x800,param_2);
    break;
  case 0x1f:
    FUN_08012130(0x40011800,0x40,param_2);
    break;
  case 0x20:
    FUN_08012130(0x40011000,0x10,param_2);
    break;
  case 0x21:
    FUN_08012130(0x40011800,8,param_2);
    break;
  case 0x22:
    FUN_08012130(0x40011000,0x8000,param_2);
    break;
  case 0x23:
    FUN_08012130(0x40010c00,1,param_2);
    break;
  case 0x24:
    FUN_08012130(0x40011400,0x80,param_2);
    break;
  case 0x25:
    FUN_08012130(0x40012000,4,param_2);
    break;
  case 0x26:
    FUN_08012130(0x40012000,0x20,param_2);
    break;
  case 0x27:
    FUN_08012130(0x40012000,0x10,param_2);
    break;
  case 0x28:
    FUN_08012130(0x40010c00,0x80,param_2);
  }
  return;
}

void FUN_0803bb44(uint param_1)

{
  if ((DAT_20007f48 != '\x01') || (0x15 < param_1)) {
    FUN_0803b8c8();
  }
  return;
}

void FUN_0803bb60(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 in_r3;
  uint uVar4;
  int *piVar5;
  undefined *puVar6;
  int iVar7;
  int iVar8;

  FUN_08012624(0x600);
  FUN_08012148(0x300200,1);
  piVar5 = &DAT_08057e40;
  do {
    FUN_08012624(*(undefined2 *)((int)piVar5 + -6));
    if ((char)piVar5[-2] == '\x02') {
      uVar2 = 1;
    }
    else {
      uVar2 = 3;
    }
    FUN_08012088(piVar5[-6],piVar5[-3],uVar2,piVar5[-5],in_r3);
    if ((char)piVar5[-2] == '\x01') {
      FUN_08012624(0x600);
      iVar7 = piVar5[-6];
      iVar8 = piVar5[-5];
      uVar4 = 0;
      iVar3 = 0x40010800;
      puVar1 = &DAT_08057e28;
      do {
        if ((iVar7 == iVar3) && (iVar8 == puVar1[1])) {
          if ((*(char *)(puVar1 + 2) != '\0') || (*(char *)(puVar1 + 4) != '\x01'))
          goto LAB_0803bbac;
          puVar6 = &DAT_08057dd8;
          iVar3 = 0x40011400;
          uVar4 = 0;
          goto LAB_0803bc1a;
        }
        uVar4 = uVar4 + 1 & 0xff;
        puVar1 = &DAT_08057e28 + uVar4 * 6;
        iVar3 = (&DAT_08057e28)[uVar4 * 6];
      } while (iVar3 != 0xffff);
      uVar4 = 0;
      puVar6 = &DAT_08057dd8;
      iVar3 = 0x40011400;
LAB_0803bc1a:
      do {
        if ((iVar7 == iVar3) && (iVar8 == *(int *)(puVar6 + 4))) {
          FUN_0801243c(puVar6[8],2,0);
          FUN_080121b8(puVar6[9],puVar6[10]);
          FUN_08011be8(*(undefined4 *)(puVar6 + 0xc),0,puVar6[0x10]);
          FUN_08011ce0(*(undefined4 *)(puVar6 + 0xc));
        }
        uVar4 = uVar4 + 1 & 0xff;
        puVar6 = &DAT_08057dd8 + uVar4 * 0x14;
        iVar3 = *(int *)(&DAT_08057dd8 + uVar4 * 0x14);
      } while (iVar3 != 0xffff);
    }
LAB_0803bbac:
    iVar3 = *piVar5;
    piVar5 = piVar5 + 6;
    if (iVar3 == 0xffff) {
      FUN_0803bb44(0x20,0);
      return;
    }
  } while( true );
}

uint FUN_0803bc68(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  switch(param_1) {
  case 0:
    uVar1 = (uint)DAT_200004b6;
    break;
  case 1:
    uVar1 = (uint)DAT_200004bd;
    break;
  case 2:
    uVar1 = (uint)DAT_200004b5;
    break;
  case 3:
    uVar1 = (uint)DAT_200004bb;
    break;
  case 4:
    uVar1 = (uint)DAT_200004b4;
    break;
  case 5:
    uVar1 = (uint)DAT_200004b9;
    break;
  case 6:
    uVar1 = (uint)DAT_200004b1;
    break;
  case 7:
    uVar1 = (uint)DAT_200004b3;
    break;
  case 8:
    uVar1 = FUN_0801213a(0x40011c00,0x4000,param_3,param_4,param_4);
    break;
  case 9:
    uVar1 = FUN_0801213a(0x40012000,1,param_3,param_4,param_4);
    break;
  case 10:
    uVar1 = FUN_0801213a(0x40011c00,0x8000,param_3,param_4,param_4);
    break;
  case 0xb:
    uVar1 = FUN_0801213a(0x40012000,2,param_3,param_4,param_4);
    break;
  case 0xc:
    uVar1 = (uint)DAT_200004b8;
    break;
  case 0xd:
    uVar1 = (uint)DAT_200004b7;
    break;
  case 0xe:
    uVar1 = (uint)DAT_200004ae;
    break;
  case 0xf:
    uVar1 = (uint)DAT_200004af;
    break;
  case 0x10:
    uVar1 = (uint)DAT_200004ad;
    break;
  case 0x11:
    uVar1 = (uint)DAT_20009b4a;
    break;
  case 0x12:
    uVar1 = (uint)DAT_20009b4b;
    break;
  case 0x13:
    uVar1 = (uint)DAT_200004ac;
    break;
  case 0x14:
    uVar1 = FUN_0801213a(0x40011400,0x10,param_3,param_4,param_4);
    break;
  case 0x15:
    uVar1 = (uint)DAT_200004aa;
    break;
  case 0x16:
    uVar1 = FUN_0801213a(0x40011400,0x10,param_3,param_4,param_4);
    break;
  case 0x17:
    uVar1 = (uint)DAT_200004a8;
    break;
  case 0x18:
    uVar1 = (uint)DAT_200004ab;
    break;
  case 0x19:
    uVar1 = FUN_0801213a(0x40011400,0x2000,param_3,param_4,param_4);
    break;
  case 0x1a:
    uVar1 = (uint)DAT_200004c0;
    break;
  case 0x1b:
    uVar1 = (uint)DAT_200004bf;
    break;
  case 0x1c:
    uVar1 = FUN_0801213a(0x40011400,1,param_3,param_4,param_4);
    break;
  case 0x1d:
    uVar1 = (uint)DAT_200004b2;
    break;
  case 0x1e:
    uVar1 = FUN_0801213a(0x40011400,0x4000,param_3,param_4,param_4);
    break;
  case 0x1f:
    uVar1 = FUN_0801213a(0x40010c00,1,param_3,param_4,param_4);
    break;
  case 0x20:
    uVar1 = FUN_0801213a(0x40011800,1,param_3,param_4,param_4);
    break;
  case 0x21:
    uVar1 = FUN_0801213a(0x40010c00,0x100,param_3,param_4,param_4);
    break;
  default:
    uVar1 = 0;
    break;
  case 0x25:
    uVar1 = FUN_0801213a(0x40011800,0x8000,param_3,param_4,param_4);
    break;
  case 0x26:
    uVar1 = FUN_0801213a(0x40012000,0x80,param_3,param_4,param_4);
    break;
  case 0x27:
    uVar1 = FUN_0801213a(0x40012000,0x40,param_3,param_4,param_4);
    break;
  case 0x28:
    uVar1 = FUN_0801213a(0x40011400,0x400,param_3,param_4,param_4);
    break;
  case 0x37:
    uVar1 = (uint)DAT_200004be;
  }
  return uVar1;
}

void FUN_0803be58(void)

{
  int iVar1;

  iVar1 = FUN_0803bc68(0x1c);
  if (iVar1 != 0) {
    FUN_0803f5c0();
  }
  return;
}

undefined1 FUN_0803be6c(undefined4 param_1)

{
  switch(param_1) {
  case 0x14:
    return DAT_200004ba;
  default:
    return 1;
  case 0x22:
    return DAT_200004b0;
  case 0x23:
    return DAT_200004a9;
  case 0x24:
    return DAT_200004bc;
  }
}

bool FUN_0803beb4(int param_1)

{
  bool bVar1;
  int iVar2;
  bool bVar3;

  iVar2 = FUN_0803bc68(6);
  if (iVar2 == 1) {
    DAT_20009b4c = 0;
    bVar1 = false;
  }
  else {
    iVar2 = FUN_0803bc68(6);
    if (iVar2 == 0) {
      bVar1 = false;
      if (DAT_20009b4c < 0x14) {
        DAT_20009b4c = DAT_20009b4c + 1;
        bVar1 = true;
      }
    }
    else {
      bVar1 = false;
    }
  }
  iVar2 = FUN_0803bc68(6);
  if (iVar2 == 0) {
    DAT_20009b4d = 0;
    bVar3 = false;
  }
  else {
    iVar2 = FUN_0803bc68(6);
    if (iVar2 == 1) {
      if (DAT_20009b4d < 0x14) {
        DAT_20009b4d = DAT_20009b4d + 1;
        bVar3 = true;
      }
      else {
        bVar3 = false;
      }
    }
    else {
      bVar3 = false;
    }
  }
  iVar2 = FUN_0803bc68(0);
  if (iVar2 == 0) {
    bVar3 = true;
  }
  else {
    iVar2 = FUN_0803bc68(1);
    if (iVar2 == 0) {
      bVar3 = true;
    }
    else {
      iVar2 = FUN_0803bc68(2);
      if (iVar2 == 0) {
        bVar3 = true;
      }
      else {
        iVar2 = FUN_0803bc68(3);
        if (iVar2 == 0) {
          bVar3 = true;
        }
        else {
          iVar2 = FUN_0803bc68(4);
          if (iVar2 == 0) {
            bVar3 = true;
          }
          else {
            iVar2 = FUN_0803bc68(5);
            if (iVar2 == 0) {
              bVar3 = true;
            }
            else if (bVar1) {
              bVar3 = true;
            }
            else if (bVar3 != true) {
              iVar2 = FUN_0803bc68(7);
              if (iVar2 == 0) {
                bVar3 = true;
              }
              else {
                iVar2 = FUN_0803bc68(8);
                if (iVar2 == 0) {
                  bVar3 = true;
                }
                else {
                  iVar2 = FUN_0803bc68(9);
                  if (iVar2 == 0) {
                    bVar3 = true;
                  }
                  else {
                    iVar2 = FUN_0803bc68(10);
                    if (iVar2 == 0) {
                      bVar3 = true;
                    }
                    else {
                      iVar2 = FUN_0803bc68(0xb);
                      if (iVar2 == 0) {
                        bVar3 = true;
                      }
                      else {
                        iVar2 = FUN_0803bc68(0x13);
                        if (iVar2 == 0) {
                          bVar3 = true;
                        }
                        else {
                          iVar2 = FUN_0803bc68(0x10);
                          if (iVar2 == 0) {
                            bVar3 = true;
                          }
                          else {
                            iVar2 = FUN_0803bc68(0xc);
                            if (iVar2 == 0) {
                              bVar3 = true;
                            }
                            else {
                              iVar2 = FUN_0803bc68(0xd);
                              if (iVar2 == 0) {
                                bVar3 = true;
                              }
                              else {
                                iVar2 = FUN_0803bc68(0x14);
                                if (iVar2 == 0) {
                                  bVar3 = true;
                                }
                                else {
                                  iVar2 = FUN_0803bc68(0xe);
                                  if (iVar2 == 0) {
                                    bVar3 = true;
                                  }
                                  else if (param_1 == 1) {
                                    iVar2 = FUN_0801b3a4();
                                    bVar3 = iVar2 == 1;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return bVar3;
}

void FUN_0803c018(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;

  if (4 < param_1) {
    return;
  }
  cVar1 = (&DAT_20009b44)[param_1];
  (&DAT_20009b44)[param_1] = (char)param_2;
  if ((cVar1 == '\0') && (param_2 == 1)) {
    FUN_0803bb44((&DAT_08057dd0)[param_1],0,0,&DAT_08057dd0,param_4);
  }
  return;
}

void FUN_0803c058(uint param_1)

{
  if (param_1 < 5) {
    (&DAT_20009b44)[param_1] = 0;
  }
  return;
}

undefined1 FUN_0803c068(uint param_1)

{
  undefined1 uVar1;

  if (param_1 < 5) {
    uVar1 = (&DAT_20009b44)[param_1];
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

void FUN_0803c078(void)

{
  int iVar1;
  int *piVar2;

  FUN_08012624(0x600);
  FUN_08012148(0x300400,1);
  piVar2 = &DAT_080588a8;
  do {
    FUN_08012624(*(undefined2 *)((int)piVar2 + -6));
    FUN_08012088(piVar2[-6],piVar2[-3],1,piVar2[-5]);
    iVar1 = *piVar2;
    piVar2 = piVar2 + 6;
  } while (iVar1 != 0xffff);
  return;
}

void entry_0803c0c0(void)

{
  FUN_08011ce0(1);
  FUN_0803b658(4);
  return;
}

void entry_0803c0d0(void)

{
  FUN_08011ce0(2);
  FUN_0803b658(3);
  return;
}

void entry_0803c0e0(void)

{
  return;
}

void entry_0803c0e2(void)

{
  return;
}

void entry_0803c0e4(void)

{
  FUN_08011ce0(0x10);
  FUN_0803b658(5);
  return;
}

void entry_0803c118(void)

{
  int iVar1;

  iVar1 = FUN_08011cc0(0x4000);
  if (iVar1 == 1) {
    if (DAT_20009b40 < 0x7f) {
      DAT_20009b40 = DAT_20009b40 + 1;
    }
    if (DAT_20009b41 < 0x7f) {
      DAT_20009b41 = DAT_20009b41 + 1;
    }
    FUN_080341a0();
    FUN_08011ce0(0x4000);
    FUN_0803b658(6);
  }
  iVar1 = FUN_08011cc0(0x1000);
  if (iVar1 == 1) {
    if (DAT_20009b49 < 0x7f) {
      DAT_20009b49 = DAT_20009b49 + 1;
    }
    FUN_08011ce0(0x1000);
  }
  return;
}

void entry_0803c188(void)

{
  return;
}

void FUN_0803c1bc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0803bb44(0x22,param_1 != 1,param_3,param_4,param_4);
  return;
}

void FUN_0803c1ce(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 1) {
    FUN_0803bb44(0xb,1,param_3,param_4,param_4);
    FUN_0803bb44(0xc,0);
  }
  else if (param_1 == 2) {
    FUN_0803bb44(0xb,0,param_3,param_4,param_4);
    FUN_0803bb44(0xc,1);
  }
  else {
    FUN_0803bb44(0xb,0,param_3,param_4,param_4);
    FUN_0803bb44(0xc,0);
  }
  return;
}

void FUN_0803c24e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 2) {
    FUN_0803bb44(0x26,0,param_3,param_4,param_4);
    FUN_0803bb44(0x27,1);
  }
  else if (param_1 == 3) {
    FUN_0803bb44(0x26,1,param_3,param_4,param_4);
    FUN_0803bb44(0x27,1);
  }
  else if (param_1 == 1) {
    FUN_0803bb44(0x26,1,param_3,param_4,param_4);
    FUN_0803bb44(0x27,0);
  }
  else {
    FUN_0803bb44(0x26,0,param_3,param_4,param_4);
    FUN_0803bb44(0x27,0);
  }
  return;
}

void FUN_0803c2a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0801213a(0x40011400,2,param_3,param_4,param_4);
  return;
}

void FUN_0803c2b4(void)

{
  FUN_08012624(0x603);
  FUN_08012088(0x40010c00,0x1c,3,0xc00);
  FUN_08012230(0x40005800);
  FUN_08012624(0x716);
  FUN_0801226c(0x40005800,400000,0);
  FUN_08012388(0x40005800,0,0,0xa0);
  FUN_080123cc(0x40005800);
  FUN_080123a2(0x40005800,0x400);
  return;
}

void FUN_0803c310(void)

{
  FUN_08012624(0x603);
  FUN_08012624(0x600);
  FUN_08012148(2,1);
  FUN_08012088(0x40010c00,0x1c,3,0x300);
  FUN_08012230(0x40005400);
  FUN_08012624(0x715);
  FUN_0801226c(0x40005400,400000,0);
  FUN_08012388(0x40005400,0,0,0xa0);
  FUN_080123cc(0x40005400);
  FUN_080123a2(0x40005400,0x400);
  return;
}

undefined1 FUN_0803c37c(void)

{
  return DAT_20009b51;
}

void FUN_0803c388(void)

{
  FUN_0803c2b4();
  DAT_20009b51 = 1;
  FUN_0803c310();
  DAT_20009b50 = 1;
  return;
}

undefined4
FUN_0803c3a0(uint param_1,undefined4 param_2,uint param_3,undefined1 *param_4,short param_5,
            char param_6)

{
  int iVar1;
  char cVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 *puVar8;
  undefined1 *puVar7;
  undefined1 local_38;

  if (2 < param_1) {
    return 0xf;
  }
  cVar2 = '\0';
  puVar3 = *(uint **)(&DAT_08059070 + param_1 * 4);
LAB_0803c3d2:
  iVar4 = 0x191;
  do {
    iVar1 = FUN_08012400(puVar3,0x601);
    if (iVar1 == 0) {
      FUN_080123d6(puVar3);
      iVar4 = 0x191;
      goto LAB_0803c3fe;
    }
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  uVar6 = 1;
  goto LAB_0803c54c;
  while (iVar4 = iVar4 + -1, iVar4 != 0) {
LAB_0803c3fe:
    iVar1 = FUN_08012400(puVar3,0x500);
    if (iVar1 != 0) {
      FUN_080123ba(puVar3,param_2,0xfffffffe);
      iVar4 = 0x259;
      goto LAB_0803c43e;
    }
  }
  FUN_080123f4(puVar3,0x8000);
LAB_0803c416:
  FUN_0803b4b0(5);
  FUN_080123f4(puVar3,0);
  uVar6 = 2;
  goto LAB_0803c552;
  while (iVar4 = iVar4 + -1, iVar4 != 0) {
LAB_0803c43e:
    iVar1 = FUN_08012400(puVar3,0x501);
    if (iVar1 != 0) {
      FUN_08012410(puVar3,0x501);
      uVar5 = 0;
      goto LAB_0803c468;
    }
  }
  FUN_080123e0(puVar3);
  uVar6 = 3;
  goto LAB_0803c54c;
  while (uVar5 = uVar5 + 1, uVar5 != 0x186a1) {
LAB_0803c468:
    iVar4 = FUN_08012400(puVar3,0x507);
    if (iVar4 == 1) {
      local_38 = (undefined1)param_3;
      if (param_6 == '\x01') goto LAB_0803c4b0;
      if (param_6 != '\x02') {
        FUN_08020258(1,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/HAL/IIC_HAL/i2c_hal.c"
                     ,0x17b,"Word address Lenth is error!");
        uVar6 = 3;
        goto LAB_0803c54c;
      }
      FUN_080123ea(puVar3,param_3 >> 8);
      goto LAB_0803c4e6;
    }
  }
  FUN_080123e0(puVar3);
  uVar6 = 4;
  goto LAB_0803c54c;
  while (uVar5 = uVar5 + 1, uVar5 < 0x186a1) {
LAB_0803c4e6:
    iVar4 = FUN_08012400(puVar3,0x507);
    if (iVar4 == 1) goto LAB_0803c4b0;
  }
  FUN_080123e0(puVar3);
  uVar6 = 4;
LAB_0803c54c:
  FUN_0803b4b0(5);
LAB_0803c552:
  FUN_08020258(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/HAL/IIC_HAL/i2c_hal.c"
               ,0x1d0,"before I2C Send ErrorCode: %d,dev_addr: 0x%X",uVar6,param_2);
  cVar2 = cVar2 + '\x01';
  if (cVar2 == '\x03') {
LAB_0803c580:
    FUN_08020258(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/HAL/IIC_HAL/i2c_hal.c"
                 ,0x1d6,"EEPROM Send ErrorCode: %d,dev_addr: 0x%X",uVar6,param_2);
    return 2;
  }
  goto LAB_0803c3d2;
LAB_0803c4b0:
  FUN_080123ea(puVar3,local_38);
  uVar5 = 0;
LAB_0803c4bc:
  iVar4 = FUN_08012400(puVar3,0x507);
  if (iVar4 != 1) goto code_r0x0803c4c8;
  if (param_5 != 0) {
    puVar8 = param_4;
    do {
      puVar7 = puVar8 + 1;
      FUN_080123ea(puVar3,*puVar8);
      while (iVar4 = FUN_08012400(puVar3,0x507), iVar4 != 1) {
        uVar5 = uVar5 + 1;
        if (100000 < uVar5) {
          FUN_080123e0(puVar3);
          uVar6 = 4;
          goto LAB_0803c54c;
        }
      }
      puVar8 = puVar7;
    } while (puVar7 != param_4 + (ushort)(param_5 - 1) + 1);
  }
  FUN_080123e0(puVar3);
  iVar4 = 0x186a1;
  do {
    if ((*puVar3 & 0x200) == 0) {
      if ((byte)(cVar2 + 1U) < 3) {
        return 0;
      }
      if ((byte)(cVar2 + 1U) != 3) {
        return 0;
      }
      uVar6 = 0;
      goto LAB_0803c580;
    }
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  FUN_080123f4(puVar3,0x8000);
  goto LAB_0803c416;
code_r0x0803c4c8:
  uVar5 = uVar5 + 1;
  if (uVar5 == 0x186a1) goto code_r0x0803c4ce;
  goto LAB_0803c4bc;
code_r0x0803c4ce:
  FUN_080123e0(puVar3);
  uVar6 = 4;
  goto LAB_0803c54c;
}

undefined4
FUN_0803c5fc(uint param_1,undefined4 param_2,uint param_3,undefined1 *param_4,ushort param_5,
            char param_6)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  ushort uVar7;
  uint *puVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 local_38;

  if (2 < param_1) {
    return 0xf;
  }
  puVar8 = *(uint **)(&DAT_08059070 + param_1 * 4);
  bVar4 = 1;
LAB_0803c93a:
  iVar6 = 0x191;
  do {
    iVar3 = FUN_08012400(puVar8,0x601);
    if (iVar3 == 0) {
      if (param_5 == 2) {
        FUN_080123ae(puVar8,0x800);
      }
      FUN_080123d6(puVar8);
      iVar6 = 0x191;
      goto LAB_0803c64c;
    }
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  uVar9 = 1;
  goto LAB_0803c6fa;
  while (iVar6 = iVar6 + -1, iVar6 != 0) {
LAB_0803c64c:
    iVar3 = FUN_08012400(puVar8,0x500);
    if (iVar3 != 0) {
      FUN_080123ba(puVar8,param_2,0xfffffffe);
      iVar6 = 0x259;
      goto LAB_0803c68a;
    }
  }
  FUN_080123f4(puVar8,0x8000);
  uVar9 = 2;
  goto LAB_0803c6fa;
  while (iVar6 = iVar6 + -1, iVar6 != 0) {
LAB_0803c68a:
    iVar3 = FUN_08012400(puVar8,0x501);
    if (iVar3 != 0) {
      FUN_08012410(puVar8,0x501);
      uVar5 = 0;
      goto LAB_0803c6b4;
    }
  }
  FUN_080123e0(puVar8);
  uVar9 = 3;
  goto LAB_0803c6fa;
  while (uVar5 = uVar5 + 1, uVar5 != 0x186a1) {
LAB_0803c6b4:
    iVar6 = FUN_08012400(puVar8,0x507);
    if (iVar6 == 1) {
      FUN_080123cc(puVar8);
      local_38 = (undefined1)param_3;
      if (param_6 == '\x01') goto LAB_0803c758;
      if (param_6 == '\x02') {
        FUN_080123ea(puVar8,param_3 >> 8);
        goto LAB_0803c78a;
      }
      FUN_08020258(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/HAL/IIC_HAL/i2c_hal.c"
                   ,0x24a,"Word address Lenth is error!");
      uVar9 = 3;
      goto LAB_0803c6fa;
    }
  }
  FUN_080123e0(puVar8);
  uVar9 = 4;
  goto LAB_0803c6fa;
  while (uVar5 = uVar5 + 1, uVar5 < 0x186a1) {
LAB_0803c78a:
    iVar6 = FUN_08012400(puVar8,0x507);
    if (iVar6 == 1) goto LAB_0803c758;
  }
  FUN_080123e0(puVar8);
  uVar9 = 4;
  goto LAB_0803c6fa;
LAB_0803c758:
  FUN_080123ea(puVar8,local_38);
  iVar6 = 0x186a1;
  do {
    iVar3 = FUN_08012400(puVar8,0x502);
    if (iVar3 != 0) {
      FUN_080123d6(puVar8);
      iVar6 = 0x191;
      goto LAB_0803c7be;
    }
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  FUN_080123e0(puVar8);
  uVar9 = 4;
  goto LAB_0803c6fa;
  while (iVar6 = iVar6 + -1, iVar6 != 0) {
LAB_0803c7be:
    iVar3 = FUN_08012400(puVar8,0x500);
    if (iVar3 != 0) {
      FUN_080123ba(puVar8,param_2,1);
      if (param_5 < 3) {
        FUN_080123a2(puVar8,0);
      }
      iVar6 = 0x259;
      goto LAB_0803c7f4;
    }
  }
  FUN_080123f4(puVar8,0x8000);
  uVar9 = 2;
  goto LAB_0803c6fa;
  while (iVar6 = iVar6 + -1, iVar6 != 0) {
LAB_0803c7f4:
    iVar3 = FUN_08012400(puVar8,0x501);
    if (iVar3 != 0) {
      FUN_08012410(puVar8,0x501);
      if (param_5 == 1) {
        FUN_080123e0(puVar8);
      }
      iVar6 = FUN_0803e174();
      puVar10 = param_4;
      uVar7 = param_5;
      goto LAB_0803c894;
    }
  }
  FUN_080123e0(puVar8);
  uVar9 = 3;
LAB_0803c6fa:
  if (param_1 < 2) {
    if (DAT_20009b54 < 10) {
      FUN_08020258(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/HAL/IIC_HAL/i2c_hal.c"
                   ,0x2f7,"reInit i2c1");
      FUN_080123f4(puVar8,0x8000);
      FUN_0803b4b0(1);
      FUN_080123f4(puVar8,0);
      FUN_0803b4b0(1);
      FUN_0803c2b4();
      DAT_20009b51 = 1;
      DAT_20009b54 = DAT_20009b54 + 1;
    }
  }
  else if (DAT_20009b55 < 10) {
    FUN_08020258(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/HAL/IIC_HAL/i2c_hal.c"
                 ,0x305,"reInit i2c0");
    FUN_080123f4(puVar8,0x8000);
    FUN_0803b4b0(1);
    FUN_080123f4(puVar8,0);
    FUN_0803b4b0(1);
    FUN_0803c310();
    DAT_20009b50 = 1;
    DAT_20009b55 = DAT_20009b55 + 1;
  }
  if (2 < bVar4) {
LAB_0803c9e6:
    if (bVar4 == 3) {
      FUN_08020258(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/HAL/IIC_HAL/i2c_hal.c"
                   ,0x329,"I2C addr 0x%X Read ErrorCode: %d",param_2,uVar9);
      return 2;
    }
    return 0;
  }
  bVar4 = bVar4 + 1;
  goto LAB_0803c93a;
  while( true ) {
    if (uVar7 == 3) {
      iVar3 = 0x186a1;
      while (iVar2 = FUN_08012400(puVar8,0x502), iVar2 == 0) {
        iVar3 = iVar3 + -1;
        if (iVar3 == 0) {
          FUN_080123e0(puVar8);
          uVar9 = 4;
          goto LAB_0803c6fa;
        }
      }
      FUN_080123a2(puVar8,0);
    }
    else if (uVar7 == 2) {
      iVar3 = 0x186a1;
      while (iVar2 = FUN_08012400(puVar8,0x502), iVar2 == 0) {
        iVar3 = iVar3 + -1;
        if (iVar3 == 0) {
          FUN_080123e0(puVar8);
          uVar9 = 4;
          goto LAB_0803c6fa;
        }
      }
      FUN_080123e0(puVar8);
    }
    iVar3 = FUN_08012400(puVar8,0x506);
    puVar11 = puVar10;
    if (iVar3 != 0) {
      uVar1 = FUN_080123ee(puVar8);
      puVar11 = puVar10 + 1;
      *puVar10 = uVar1;
      uVar7 = uVar7 - 1;
    }
    iVar3 = FUN_0803e174();
    puVar10 = puVar11;
    if (500 < (uint)(iVar3 - iVar6)) break;
LAB_0803c894:
    if (uVar7 == 0) break;
  }
  iVar6 = 0x186a1;
  do {
    if ((*puVar8 & 0x200) == 0) {
      FUN_080123a2(puVar8,0x400);
      FUN_080123ae(puVar8,0);
      if (param_1 < 2) {
        DAT_20009b54 = 0;
      }
      else {
        DAT_20009b55 = 0;
      }
      uVar9 = 0;
      if (bVar4 < 3) {
        return 0;
      }
      goto LAB_0803c9e6;
    }
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  FUN_080123f4(puVar8,0x8000);
  FUN_080123a2(puVar8,0x400);
  FUN_080123ae(puVar8,0);
  uVar9 = 2;
  goto LAB_0803c6fa;
}

undefined4 FUN_0803ca24(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (param_1 < 3) {
    uVar1 = FUN_0803b468((&DAT_0805907c)[param_1],10,param_3,&DAT_0805907c,param_4);
    return uVar1;
  }
  return 2;
}

void FUN_0803ca40(uint param_1)

{
  if (param_1 < 3) {
    FUN_0803b488((&DAT_0805907c)[param_1]);
    return;
  }
  return;
}

uint FUN_0803ca58(uint param_1)

{
  return (param_1 & 0x7ffffff) >> 0xb;
}

undefined4 FUN_0803ca60(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 < 0x100) {
    FUN_08011d5c();
    FUN_08011cec();
    disableIRQinterrupts();
    iVar1 = FUN_08011df4((param_1 + 0x10000) * 0x800);
    if (iVar1 == 0) {
      *(byte *)((param_1 >> 3) + 0x20009b58) =
           (byte)(1 << (param_1 & 7)) | *(byte *)((param_1 >> 3) + 0x20009b58);
      uVar2 = 0;
    }
    else {
      uVar2 = 4;
    }
    enableIRQinterrupts();
    FUN_08011d34();
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}

undefined4 FUN_0803caac(byte *param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 local_38;

  if (param_1 == (byte *)0x0) {
    return 3;
  }
  if (param_3 == 0) {
    return 3;
  }
  if (param_2 < 0x8000000) {
    return 1;
  }
  if (0x807ffff < param_3 + param_2) {
    return 1;
  }
  uVar8 = param_2 + 0xf8000000;
  if (((int)(uint)*(byte *)(((param_2 & 0x7ffffff) >> 0xe) + 0x20009b58) >>
       ((param_2 & 0x3fff) >> 0xb) & 1U) == 0) {
    return 5;
  }
  uVar5 = param_2 + 0xf8000001;
  while (uVar5 != param_3 + uVar8) {
    uVar2 = uVar5 >> 0xb;
    uVar5 = uVar5 + 1;
    if (((int)(uint)*(byte *)(((uVar2 & 0xffff) >> 3) + 0x20009b58) >> (uVar2 & 7) & 1U) == 0) {
      return 5;
    }
  }
  FUN_08011cec();
  uVar2 = (param_3 & 3) + 1;
  disableIRQinterrupts();
  uVar3 = (param_3 & 0x3ffff) >> 2;
  if (uVar3 == 0) {
    local_38 = 0;
  }
  else {
    pbVar6 = param_1;
    do {
      iVar1 = FUN_08011eb4(pbVar6 + (param_2 - (int)param_1),
                           (uint)pbVar6[2] << 0x10 | (uint)pbVar6[3] << 0x18 | (uint)*pbVar6 |
                           (uint)pbVar6[1] << 8);
      if (iVar1 != 0) {
        local_38 = 4;
        goto LAB_0803cb74;
      }
      pbVar6 = pbVar6 + 4;
    } while (pbVar6 != param_1 + uVar3 * 4);
    local_38 = 0;
  }
LAB_0803cb74:
  if (1 < uVar2) {
    uVar9 = uVar3 * 4 + 1;
    uVar7 = 0;
    do {
      if (uVar9 < param_3) {
        uVar4 = (uint)param_1[uVar9] << 8;
      }
      else {
        uVar4 = 0;
      }
      iVar1 = FUN_08011f5c(param_2 + uVar3 * 4,param_1[uVar7 * 2 + uVar3 * 4] | uVar4);
      if (iVar1 != 0) {
        local_38 = 4;
        break;
      }
      uVar7 = uVar7 + 1;
      uVar9 = uVar9 + 2;
    } while (uVar7 < uVar2 >> 1);
  }
  enableIRQinterrupts();
  FUN_08011d34();
  do {
    uVar2 = (uVar8 & 0x7ffffff) >> 0xe;
    *(byte *)(uVar2 + 0x20009b58) =
         *(byte *)(uVar2 + 0x20009b58) & ~(byte)(1 << ((uVar8 & 0x3fff) >> 0xb));
    uVar8 = uVar8 + 1;
  } while (uVar8 != uVar5);
  return local_38;
}

undefined4 FUN_0803cc14(void)

{
  FUN_08012624(0x71c);
  FUN_08012624(0x71b);
  FUN_08012614();
  DAT_20009b78 = 1;
  return 0;
}

undefined1 FUN_0803cc38(uint param_1,undefined2 param_2)

{
  undefined1 uVar1;
  int iVar2;

  if (DAT_20009b78 == '\x01') {
    uVar1 = 1;
    if (param_1 < 0x17) {
      FUN_08012604();
      if (param_1 < 10) {
        iVar2 = 0x10001b01;
      }
      else {
        iVar2 = 0x10001b06;
      }
      *(undefined2 *)((iVar2 + param_1) * 4) = param_2;
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

undefined1 FUN_0803cc70(uint param_1,undefined2 *param_2)

{
  int iVar1;

  if (((DAT_20009b78 != '\x01') || (param_2 == (undefined2 *)0x0)) || (0x16 < param_1)) {
    return 1;
  }
  if (param_1 < 10) {
    iVar1 = 0x10001b01;
  }
  else {
    iVar1 = 0x10001b06;
  }
  *param_2 = *(undefined2 *)((iVar1 + param_1) * 4);
  return 0;
}

void FUN_0803cca4(void)

{
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;

  FUN_08011b0c(0x40020000,0);
  local_2c = 0x4001244c;
  local_14 = 0;
  local_24 = 0x20009b7c;
  local_13 = 1;
  local_28 = 0x100;
  local_20 = 0x400;
  local_12 = 0;
  local_1c = 9;
  local_18 = 0x2000;
  FUN_08011b38(0x40020000,0,&local_2c);
  FUN_08011ba0(0x40020000,0);
  FUN_08011bd6(0x40020000,0);
  return;
}

void FUN_0803cd0c(void)

{
  undefined1 *puVar1;

  FUN_080113d8(0);
  FUN_080113f8(0x40012400,2,1);
  FUN_080113f8(0x40012400,0x100,1);
  FUN_08011452(0x40012400,0);
  FUN_08011468(0x40012400,1,9);
  puVar1 = &DAT_200004c4;
  do {
    FUN_080114a2(*(undefined4 *)(puVar1 + 4),*puVar1,puVar1[8],2);
    puVar1 = puVar1 + 0xc;
  } while (puVar1 != &DAT_20000530);
  FUN_08011584(0x40012400,1,0xe0000);
  FUN_08011546(0x40012400,1);
  FUN_080113ba(0x40012400);
  FUN_080113c4();
  FUN_0801134e(0x40012400);
  FUN_08049a28(1);
  FUN_08011360(0x40012400);
  FUN_080115ae(0x40012400,1);
  return;
}

void FUN_0803cda0(void)

{
  FUN_08012624(0x609);
  FUN_08012624(0x500);
  FUN_0801267c(2);
  return;
}

void FUN_0803cdba(void)

{
  FUN_0803cda0();
  FUN_0803cca4();
  FUN_0803cd0c();
  return;
}

uint FUN_0803cdcc(uint param_1)

{
  int iVar1;

  if (8 < param_1) {
    return 0xffffffff;
  }
  if (DAT_20009b79 != '\x01') {
    iVar1 = FUN_080115cc(0x40012400,2);
    if (iVar1 == 1) {
      DAT_20009b79 = '\x01';
    }
    else if (DAT_20009b79 != '\x01') {
      return 0xffffffff;
    }
  }
  return (uint)*(ushort *)(param_1 * 2 + 0x20009b7c) * 0xce4 >> 0xc;
}

void FUN_0803ce28(void)

{
  int iVar1;
  undefined4 in_r3;
  undefined8 uVar2;

  iVar1 = FUN_0803cdcc(2);
  if (iVar1 != -1) {
    FUN_08010a68();
    uVar2 = FUN_080106ac();
    FUN_08010190((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,0x403f8000,in_r3);
    FUN_080108bc();
  }
  return;
}

void FUN_0803cfa4(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)&DAT_2000e3a8;
  do {
    puVar1 = puVar2;
    puVar2 = (undefined4 *)*puVar1;
  } while (puVar2 < param_1);
  if (param_1 == (undefined4 *)((int)puVar1 + puVar1[1])) {
    puVar1[1] = puVar1[1] + param_1[1];
    param_1 = puVar1;
  }
  if (puVar2 != (undefined4 *)((int)param_1 + param_1[1])) {
    *param_1 = puVar2;
    if (param_1 != puVar1) {
      *puVar1 = param_1;
    }
    return;
  }
  if (puVar2 == _DAT_20009b90) {
    *param_1 = _DAT_20009b90;
  }
  else {
    param_1[1] = param_1[1] + puVar2[1];
    *param_1 = *(undefined4 *)*puVar1;
  }
  if (param_1 != puVar1) {
    *puVar1 = param_1;
  }
  return;
}

uint FUN_0803d004(uint param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;

  FUN_0803e158();
  if (_DAT_20009b90 == (int *)0x0) {
    _DAT_2000e3a8 = (int *)&DAT_20009b98;
    _DAT_2000e3ac = 0;
    _DAT_20009b90 = (int *)&DAT_2000e388;
    _DAT_2000e38c = 0;
    _DAT_2000e388 = 0;
    _DAT_2000e398 = 0x47f0;
    _DAT_20009b9c = 0x47f0;
    _DAT_20009b98 = &DAT_2000e388;
    _DAT_2000e394 = 0x80000000;
    _DAT_2000e39c = _DAT_2000e398;
  }
  uVar3 = _DAT_2000e398;
  uVar2 = _DAT_2000e394;
  if (((_DAT_2000e394 & param_1) == 0) && (param_1 != 0)) {
    uVar5 = param_1 + 8;
    if ((param_1 & 7) != 0) {
      uVar5 = (uVar5 & 0xfffffff8) + 8;
    }
    if ((uVar5 != 0) && (uVar5 <= _DAT_2000e398)) {
      piVar4 = (int *)&DAT_2000e3a8;
      piVar6 = _DAT_2000e3a8;
      while (((uint)piVar6[1] < uVar5 && ((int *)*piVar6 != (int *)0x0))) {
        piVar4 = piVar6;
        piVar6 = (int *)*piVar6;
      }
      if (_DAT_20009b90 != piVar6) {
        iVar7 = *piVar4;
        *piVar4 = *piVar6;
        if (0x10 < piVar6[1] - uVar5) {
          if (((int)piVar6 + uVar5 & 7) != 0) {
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              setBasePriority(0x50);
            }
            InstructionSynchronizationBarrier(0xf);
            DataSynchronizationBarrier(0xf);
            do {

            } while( true );
          }
          *(uint *)((int)piVar6 + uVar5 + 4) = piVar6[1] - uVar5;
          piVar6[1] = uVar5;
          FUN_0803cfa4();
        }
        _DAT_2000e398 = uVar3 - piVar6[1];
        if (_DAT_2000e398 < _DAT_2000e39c) {
          _DAT_2000e39c = _DAT_2000e398;
        }
        piVar6[1] = uVar2 | piVar6[1];
        *piVar6 = 0;
        _DAT_2000e3a0 = _DAT_2000e3a0 + 1;
        FUN_0803e278();
        if ((iVar7 + 8U & 7) == 0) {
          return iVar7 + 8U;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x50);
        }
        InstructionSynchronizationBarrier(0xf);
        DataSynchronizationBarrier(0xf);
        do {

        } while( true );
      }
    }
  }
  FUN_0803e278();
  return 0;
}

void FUN_0803d13c(int param_1)

{
  bool bVar1;

  if (param_1 == 0) {
    return;
  }
  if ((*(uint *)(param_1 + -4) & _DAT_2000e394) == 0) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x50);
    }
    InstructionSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xf);
    do {

    } while( true );
  }
  if (*(int *)(param_1 + -8) == 0) {
    *(uint *)(param_1 + -4) = *(uint *)(param_1 + -4) & ~_DAT_2000e394;
    FUN_0803e158();
    _DAT_2000e398 = *(int *)(param_1 + -4) + _DAT_2000e398;
    FUN_0803cfa4(param_1 + -8);
    _DAT_2000e3a4 = _DAT_2000e3a4 + 1;
    FUN_0803e278();
    return;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x50);
  }
  InstructionSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xf);
  do {

  } while( true );
}

void FUN_0803d1b8(void)

{
  bool bVar1;

  if (_DAT_20000530 == -1) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x50);
    }
    InstructionSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xf);
    do {
    } while( true );
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x50);
  }
  InstructionSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xf);
  do {

  } while( true );
}

int FUN_0803d1f8(undefined4 param_1,uint param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 unaff_r8;
  undefined4 in_cr14;

  iVar2 = *_DAT_e000ed08;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setMainStackPointer(iVar2);
  }
  enableIRQinterrupts();
  enableFIQinterrupts();
  DataSynchronizationBarrier(0xf);
  InstructionSynchronizationBarrier(0xf);
  software_interrupt(0);
  coprocessor_store(0,in_cr14,unaff_r8);
  *(undefined4 *)(iVar2 + -4) = 0x1000000;
  *(uint *)(iVar2 + -8) = param_2 & 0xfffffffe;
  *(undefined4 *)(iVar2 + -0xc) = 0x803d1b9;
  *(undefined4 *)(iVar2 + -0x20) = param_3;
  return iVar2 + -0x40;
}

int FUN_0803d218(int param_1,uint param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + -4) = 0x1000000;
  *(uint *)(param_1 + -8) = param_2 & 0xfffffffe;
  *(undefined4 *)(param_1 + -0xc) = 0x803d1b9;
  *(undefined4 *)(param_1 + -0x20) = param_3;
  return param_1 + -0x40;
}

undefined4 entry_0803d240(void)

{
  bool bVar1;

  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setProcessStackPointer(*_DAT_2000e3f8 + 0x20);
  }
  InstructionSynchronizationBarrier(0xf);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0);
  }
  return 0;
}

void FUN_0803d264(void)

{
  bool bVar1;

  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x50);
  }
  InstructionSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xf);
  _DAT_20000530 = _DAT_20000530 + 1;
  if ((_DAT_20000530 != 1) || ((_DAT_e000ed04 & 0xff) == 0)) {
    return;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x50);
  }
  InstructionSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xf);
  do {

  } while( true );
}

void FUN_0803d2a8(void)

{
  bool bVar1;

  if (_DAT_20000530 == 0) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x50);
    }
    InstructionSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xf);
    do {

    } while( true );
  }
  _DAT_20000530 = _DAT_20000530 + -1;
  if ((_DAT_20000530 == 0) && (bVar1 = (bool)isCurrentModePrivileged(), bVar1)) {
    setBasePriority(0);
  }
  return;
}

int entry_0803d2e0(void)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;

  piVar2 = _DAT_2000e3f8;
  iVar3 = getProcessStackPointer();
  InstructionSynchronizationBarrier(0xf);
  *(undefined4 *)(iVar3 + -4) = unaff_r11;
  *(undefined4 *)(iVar3 + -8) = unaff_r10;
  *(undefined4 *)(iVar3 + -0xc) = unaff_r9;
  *(undefined4 *)(iVar3 + -0x10) = unaff_r8;
  *(undefined4 *)(iVar3 + -0x14) = unaff_r7;
  *(undefined4 *)(iVar3 + -0x18) = unaff_r6;
  *(undefined4 *)(iVar3 + -0x1c) = unaff_r5;
  *(undefined4 *)(iVar3 + -0x20) = unaff_r4;
  *piVar2 = iVar3 + -0x20;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x50);
  }
  FUN_0803e3ac(0x50);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0);
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setProcessStackPointer(*_DAT_2000e3f8 + 0x20);
  }
  InstructionSynchronizationBarrier(0xf);
  return *_DAT_2000e3f8 + 0x20;
}

void entry_0803d324(void)

{
  bool bVar1;
  int iVar2;

  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x50);
  }
  InstructionSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xf);
  iVar2 = FUN_0803e184();
  if (iVar2 != 0) {
    _DAT_e000ed04 = 0x10000000;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0);
  }
  return;
}

void FUN_0803d350(void)

{
  _DAT_e000e018 = 0;
  _DAT_e000e014 = _DAT_20000000 / 1000 - 1;
  _DAT_e000e010 = 7;
  return;
}

undefined4 FUN_0803d378(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  byte local_d;

  local_d = 0xff;
  DAT_2000e3b0 = 0x50;
  iVar2 = 6;
  do {
    iVar3 = iVar2;
    local_d = local_d << 1;
    iVar2 = iVar3 + -1;
  } while ((local_d & 0x80) != 0);
  if (iVar3 == 3) {
    _DAT_2000e3b4 = 0x300;
    _DAT_e000ed20 = _DAT_e000ed20 | 0xf0f00000;
    FUN_0803d350();
    _DAT_20000530 = 0;
    FUN_0803b4cc();
    FUN_0803d1f8();
    FUN_0803e3ac();
    FUN_0803d1b8();
    return 0;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x50);
  }
  InstructionSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xf);
  do {

  } while( true );
}

void FUN_0803d440(void)

{
  bool bVar1;
  uint uVar2;

  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = getCurrentExceptionNumber();
    uVar2 = uVar2 & 0x1ff;
  }
  if ((0xf < uVar2) && (*(byte *)(uVar2 + 0xe000e3f0) < DAT_2000e3b0)) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x50);
    }
    InstructionSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xf);
    do {

    } while( true );
  }
  if ((_DAT_e000ed0c & 0x700) <= _DAT_2000e3b4) {
    return;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x50);
  }
  InstructionSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xf);
  do {

  } while( true );
}

void FUN_0803d49c(undefined4 *param_1)

{
  undefined4 *puVar1;

  puVar1 = param_1 + 2;
  param_1[1] = puVar1;
  param_1[2] = 0xffffffff;
  param_1[3] = puVar1;
  param_1[4] = puVar1;
  *param_1 = 0;
  return;
}

void FUN_0803d4b2(int param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}

void FUN_0803d4b8(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = param_1[1];
  *(int *)(param_2 + 4) = iVar2;
  iVar1 = *(int *)(iVar2 + 8);
  *(int *)(param_2 + 8) = iVar1;
  *(int *)(iVar1 + 4) = param_2;
  *(int *)(iVar2 + 8) = param_2;
  *(int **)(param_2 + 0x10) = param_1;
  *param_1 = *param_1 + 1;
  return;
}

void FUN_0803d4ce(int *param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;

  if (*param_2 == 0xffffffff) {
    puVar3 = (uint *)param_1[4];
  }
  else {
    puVar1 = (uint *)(param_1 + 2);
    do {
      puVar3 = puVar1;
      puVar1 = (uint *)puVar3[1];
    } while (*(uint *)puVar3[1] <= *param_2);
  }
  uVar2 = puVar3[1];
  param_2[1] = uVar2;
  *(uint **)(uVar2 + 8) = param_2;
  param_2[2] = (uint)puVar3;
  puVar3[1] = (uint)param_2;
  param_2[4] = (uint)param_1;
  *param_1 = *param_1 + 1;
  return;
}

int FUN_0803d500(int param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0x10);
  iVar1 = *(int *)(param_1 + 8);
  *(int *)(*(int *)(param_1 + 4) + 8) = iVar1;
  *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(param_1 + 4);
  if (piVar2[1] == param_1) {
    piVar2[1] = *(int *)(param_1 + 8);
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  *piVar2 = *piVar2 + -1;
  return *piVar2;
}

bool FUN_0803d524(int param_1)

{
  int iVar1;

  FUN_0803d264();
  iVar1 = *(int *)(param_1 + 0x38);
  FUN_0803d2a8();
  return iVar1 == 0;
}

undefined4 FUN_0803d53a(uint *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = param_1[0xe];
  if (param_1[0x10] == 0) {
    if (*param_1 == 0) {
      uVar1 = FUN_0803e6a4(param_1[2]);
      param_1[2] = 0;
    }
    else {
      uVar1 = 0;
    }
  }
  else if (param_3 == 0) {
    FUN_0801fd10(param_1[1]);
    uVar2 = param_1[1];
    param_1[1] = uVar2 + param_1[0x10];
    uVar1 = 0;
    if (param_1[2] <= uVar2 + param_1[0x10]) {
      param_1[1] = *param_1;
    }
  }
  else {
    FUN_0801fd10(param_1[3]);
    uVar2 = param_1[3] - param_1[0x10];
    param_1[3] = uVar2;
    if (uVar2 < *param_1) {
      param_1[3] = param_1[2] - param_1[0x10];
    }
    if (param_3 == 2) {
      if (uVar3 == 0) {
        uVar1 = 0;
      }
      else {
        uVar3 = uVar3 - 1;
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  param_1[0xe] = uVar3 + 1;
  return uVar1;
}

void FUN_0803d5b0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = param_1[0x10];
  if (iVar2 != 0) {
    iVar1 = param_1[3];
    param_1[3] = iVar1 + iVar2;
    if ((uint)param_1[2] <= (uint)(iVar1 + iVar2)) {
      param_1[3] = *param_1;
    }
    FUN_0801fd10(param_2,param_1[3],iVar2,param_1,param_4);
  }
  return;
}

void FUN_0803d5d4(int param_1)

{
  int iVar1;
  char cVar2;

  FUN_0803d264();
  cVar2 = *(char *)(param_1 + 0x45);
  if ('\0' < cVar2) {
    do {
      if (*(int *)(param_1 + 0x24) == 0) break;
      iVar1 = FUN_0803e4ac(param_1 + 0x24);
      if (iVar1 != 0) {
        FUN_0803e5d0();
      }
      cVar2 = cVar2 + -1;
    } while (cVar2 != '\0');
  }
  *(undefined1 *)(param_1 + 0x45) = 0xff;
  FUN_0803d2a8();
  FUN_0803d264();
  cVar2 = *(char *)(param_1 + 0x44);
  if ('\0' < cVar2) {
    do {
      if (*(int *)(param_1 + 0x10) == 0) break;
      iVar1 = FUN_0803e4ac(param_1 + 0x10);
      if (iVar1 != 0) {
        FUN_0803e5d0();
      }
      cVar2 = cVar2 + -1;
    } while (cVar2 != '\0');
  }
  *(undefined1 *)(param_1 + 0x44) = 0xff;
  FUN_0803d2a8();
  return;
}

undefined4 FUN_0803d64a(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  if (param_1 == (int *)0x0) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x50);
    }
    InstructionSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xf);
    do {

    } while( true );
  }
  FUN_0803d264();
  iVar2 = *param_1;
  iVar3 = param_1[0x10] * param_1[0xf];
  param_1[2] = iVar2 + iVar3;
  param_1[0xe] = 0;
  param_1[1] = iVar2;
  param_1[3] = (iVar3 - param_1[0x10]) + iVar2;
  *(undefined1 *)(param_1 + 0x11) = 0xff;
  *(undefined1 *)((int)param_1 + 0x45) = 0xff;
  if (param_2 == 0) {
    if (param_1[4] != 0) {
      FUN_0803e4ac(param_1 + 4);
    }
  }
  else {
    FUN_0803d49c(param_1 + 4);
    FUN_0803d49c(param_1 + 9);
  }
  FUN_0803d2a8();
  return 1;
}

int FUN_0803d6b6(int param_1,int param_2,undefined1 param_3)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;

  if (param_1 == 0) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x50);
    }
    InstructionSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xf);
    do {

    } while( true );
  }
  piVar2 = (int *)FUN_0803d004(param_2 * param_1 + 0x50);
  if (piVar2 != (int *)0x0) {
    if (param_2 == 0) {
      piVar3 = piVar2;
    }
    else {
      piVar3 = piVar2 + 0x14;
    }
    *piVar2 = (int)piVar3;
    piVar2[0xf] = param_1;
    piVar2[0x10] = param_2;
    FUN_0803d64a(piVar2,1);
    *(undefined1 *)(piVar2 + 0x13) = param_3;
  }
  return (int)piVar2;
}

void FUN_0803d700(uint param_1,uint param_2)

{
  bool bVar1;
  int iVar2;

  if (param_1 == 0) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x50);
    }
    InstructionSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xf);
    do {

    } while( true );
  }
  if (param_2 <= param_1) {
    iVar2 = FUN_0803d6b6(param_1,0,2);
    if (iVar2 != 0) {
      *(uint *)(iVar2 + 0x38) = param_2;
    }
    return;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x50);
  }
  InstructionSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xf);
  do {

  } while( true );
}

undefined4 FUN_0803d73c(int param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int local_2c;
  undefined1 auStack_28 [12];

  if (param_1 == 0) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x50);
    }
    InstructionSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xf);
    do {

    } while( true );
  }
  if ((param_2 == 0) && (*(int *)(param_1 + 0x40) != 0)) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x50);
    }
    InstructionSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xf);
    do {

    } while( true );
  }
  if ((param_4 == 2) && (*(int *)(param_1 + 0x3c) != 1)) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x50);
    }
    InstructionSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xf);
    do {

    } while( true );
  }
  local_2c = param_3;
  iVar2 = FUN_0803e5dc();
  if ((iVar2 == 0) && (local_2c != 0)) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x50);
    }
    InstructionSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xf);
    do {

    } while( true );
  }
  bVar1 = false;
  while( true ) {
    FUN_0803d264();
    if ((*(uint *)(param_1 + 0x38) < *(uint *)(param_1 + 0x3c)) || (param_4 == 2)) {
      FUN_0803d53a(param_1,param_2,param_4);
      if (*(int *)(param_1 + 0x24) != 0) {
        FUN_0803e4ac(param_1 + 0x24);
      }
      FUN_0803d2a8();
      return 1;
    }
    if (local_2c == 0) {
      FUN_0803d2a8();
      return 0;
    }
    if (!bVar1) {
      FUN_0803e534(auStack_28);
    }
    FUN_0803d2a8();
    FUN_0803e158();
    FUN_0803d264();
    if (*(char *)(param_1 + 0x44) == -1) {
      *(undefined1 *)(param_1 + 0x44) = 0;
    }
    if (*(char *)(param_1 + 0x45) == -1) {
      *(undefined1 *)(param_1 + 0x45) = 0;
    }
    FUN_0803d2a8();
    iVar2 = FUN_0803e54c(auStack_28,&local_2c);
    if (iVar2 != 0) break;
    FUN_0803d264();
    iVar3 = *(int *)(param_1 + 0x38);
    iVar2 = *(int *)(param_1 + 0x3c);
    FUN_0803d2a8();
    if (iVar3 == iVar2) {
      FUN_0803e440(param_1 + 0x10,local_2c);
      FUN_0803d5d4(param_1);
      iVar2 = FUN_0803e278();
      if (iVar2 == 0) {
        _DAT_e000ed04 = 0x10000000;
        DataSynchronizationBarrier(0xf);
        InstructionSynchronizationBarrier(0xf);
      }
    }
    else {
      FUN_0803d5d4(param_1);
      FUN_0803e278();
    }
    bVar1 = true;
  }
  FUN_0803d5d4(param_1);
  FUN_0803e278();
  return 0;
}

undefined4 FUN_0803d8a6(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;

  if (param_1 == 0) {
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(0x50);
    }
    InstructionSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xf);
    do {

    } while( true );
  }
  if ((param_2 == 0) && (*(int *)(param_1 + 0x40) != 0)) {
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(0x50);
    }
    InstructionSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xf);
    do {

    } while( true );
  }
  if ((param_4 == 2) && (*(int *)(param_1 + 0x3c) != 1)) {
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(0x50);
    }
    InstructionSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xf);
    do {

    } while( true );
  }
  iVar4 = param_4;
  FUN_0803d440();
  uVar5 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar5 = getBasePriority();
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x50);
  }
  InstructionSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xf);
  if ((*(uint *)(param_1 + 0x38) < *(uint *)(param_1 + 0x3c)) || (param_4 == 2)) {
    cVar1 = *(char *)(param_1 + 0x45);
    FUN_0803d53a(param_1,param_2,param_4,*(undefined4 *)(param_1 + 0x38),iVar4);
    if (cVar1 == -1) {
      if (*(int *)(param_1 + 0x24) == 0) {
        uVar3 = 1;
      }
      else {
        iVar4 = FUN_0803e4ac(param_1 + 0x24);
        if (iVar4 == 0) {
          uVar3 = 1;
        }
        else if (param_3 == (undefined4 *)0x0) {
          uVar3 = 1;
        }
        else {
          uVar3 = 1;
          *param_3 = 1;
        }
      }
    }
    else {
      *(char *)(param_1 + 0x45) = cVar1 + '\x01';
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 0;
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(uVar5);
  }
  return uVar3;
}

undefined4 FUN_0803d974(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int local_24;
  undefined1 auStack_20 [8];

  if (param_1 == 0) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x50);
    }
    InstructionSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xf);
    do {

    } while( true );
  }
  if ((param_2 == 0) && (*(int *)(param_1 + 0x40) != 0)) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x50);
    }
    InstructionSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xf);
    do {

    } while( true );
  }
  local_24 = param_3;
  iVar2 = FUN_0803e5dc();
  if ((iVar2 == 0) && (local_24 != 0)) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x50);
    }
    InstructionSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xf);
    do {

    } while( true );
  }
  bVar1 = false;
  while( true ) {
    FUN_0803d264();
    iVar2 = *(int *)(param_1 + 0x38);
    if (iVar2 != 0) {
      FUN_0803d5b0(param_1,param_2);
      *(int *)(param_1 + 0x38) = iVar2 + -1;
      if (*(int *)(param_1 + 0x10) != 0) {
        FUN_0803e4ac(param_1 + 0x10);
      }
      FUN_0803d2a8();
      return 1;
    }
    if (local_24 == 0) break;
    if (!bVar1) {
      FUN_0803e534(auStack_20);
    }
    FUN_0803d2a8();
    FUN_0803e158();
    FUN_0803d264();
    if (*(char *)(param_1 + 0x44) == -1) {
      *(undefined1 *)(param_1 + 0x44) = 0;
    }
    if (*(char *)(param_1 + 0x45) == -1) {
      *(undefined1 *)(param_1 + 0x45) = 0;
    }
    FUN_0803d2a8();
    iVar2 = FUN_0803e54c(auStack_20,&local_24);
    if (iVar2 == 0) {
      iVar2 = FUN_0803d524(param_1);
      if (iVar2 == 0) {
        FUN_0803d5d4(param_1);
        FUN_0803e278();
      }
      else {
        FUN_0803e440(param_1 + 0x24,local_24);
        FUN_0803d5d4(param_1);
        iVar2 = FUN_0803e278();
        if (iVar2 == 0) {
          _DAT_e000ed04 = 0x10000000;
          DataSynchronizationBarrier(0xf);
          InstructionSynchronizationBarrier(0xf);
        }
      }
    }
    else {
      FUN_0803d5d4(param_1);
      FUN_0803e278();
      iVar2 = FUN_0803d524(param_1);
      if (iVar2 != 0) {
        return 0;
      }
    }
    bVar1 = true;
  }
  FUN_0803d2a8();
  return 0;
}

undefined4 FUN_0803dac0(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int local_24;
  undefined1 auStack_20 [12];

  if (param_1 == (int *)0x0) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x50);
    }
    InstructionSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xf);
    do {

    } while( true );
  }
  if (param_1[0x10] != 0) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x50);
    }
    InstructionSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xf);
    do {

    } while( true );
  }
  local_24 = param_2;
  iVar2 = FUN_0803e5dc();
  if ((iVar2 == 0) && (local_24 != 0)) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x50);
    }
    InstructionSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xf);
    do {

    } while( true );
  }
  bVar1 = false;
  iVar2 = 0;
  while( true ) {
    FUN_0803d264();
    if (param_1[0xe] != 0) {
      param_1[0xe] = param_1[0xe] + -1;
      if (*param_1 == 0) {
        iVar2 = FUN_0803e808();
        param_1[2] = iVar2;
      }
      if (param_1[4] != 0) {
        FUN_0803e4ac(param_1 + 4);
      }
      FUN_0803d2a8();
      return 1;
    }
    if (local_24 == 0) break;
    if (!bVar1) {
      FUN_0803e534(auStack_20);
    }
    FUN_0803d2a8();
    FUN_0803e158();
    FUN_0803d264();
    if ((char)param_1[0x11] == -1) {
      *(undefined1 *)(param_1 + 0x11) = 0;
    }
    if (*(char *)((int)param_1 + 0x45) == -1) {
      *(undefined1 *)((int)param_1 + 0x45) = 0;
    }
    FUN_0803d2a8();
    iVar3 = FUN_0803e54c(auStack_20,&local_24);
    if (iVar3 == 0) {
      iVar3 = FUN_0803d524(param_1);
      if (iVar3 == 0) {
        FUN_0803d5d4(param_1);
        FUN_0803e278();
      }
      else {
        if (*param_1 == 0) {
          FUN_0803d264();
          iVar2 = FUN_0803e5fc(param_1[2]);
          FUN_0803d2a8();
        }
        FUN_0803e440(param_1 + 9,local_24);
        FUN_0803d5d4(param_1);
        iVar3 = FUN_0803e278();
        if (iVar3 == 0) {
          _DAT_e000ed04 = 0x10000000;
          DataSynchronizationBarrier(0xf);
          InstructionSynchronizationBarrier(0xf);
        }
      }
    }
    else {
      FUN_0803d5d4(param_1);
      FUN_0803e278();
      iVar3 = FUN_0803d524(param_1);
      if (iVar3 != 0) {
        if (iVar2 == 0) {
          return 0;
        }
        FUN_0803d264();
        iVar2 = 0;
        if (param_1[9] != 0) {
          iVar2 = 5 - *(int *)param_1[0xc];
        }
        FUN_0803e754(param_1[2],iVar2);
        FUN_0803d2a8();
        return 0;
      }
    }
    bVar1 = true;
  }
  if (iVar2 == 0) {
    FUN_0803d2a8();
    return 0;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x50);
  }
  InstructionSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xf);
  do {

  } while( true );
}

void FUN_0803dc50(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = 0;
  do {
    if (*(int *)(iVar1 * 8 + 0x2000e3b8) == 0) {
      *(undefined4 *)(iVar1 * 8 + 0x2000e3b8) = param_2;
      *(undefined4 *)(iVar1 * 8 + 0x2000e3bc) = param_1;
      return;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 8);
  return;
}

void FUN_0803dc78(int param_1)

{
  int iVar1;

  iVar1 = 0;
  do {
    if (*(int *)(iVar1 * 8 + 0x2000e3bc) == param_1) {
      *(undefined4 *)(iVar1 * 8 + 0x2000e3b8) = 0;
      *(undefined4 *)(iVar1 * 8 + 0x2000e3bc) = 0;
      return;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 8);
  return;
}

void FUN_0803dca4(int param_1)

{
  bool bVar1;

  if (param_1 != 0) {
    FUN_0803dc78();
    FUN_0803d13c(param_1);
    return;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x50);
  }
  InstructionSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xf);
  do {

  } while( true );
}

void FUN_0803dcc8(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0803d264();
  if (*(char *)(param_1 + 0x44) == -1) {
    *(undefined1 *)(param_1 + 0x44) = 0;
  }
  if (*(char *)(param_1 + 0x45) == -1) {
    *(undefined1 *)(param_1 + 0x45) = 0;
  }
  FUN_0803d2a8();
  if (*(int *)(param_1 + 0x38) == 0) {
    FUN_0803e470(param_1 + 0x24,param_2,param_3);
  }
  FUN_0803d5d4(param_1);
  return;
}

void FUN_0803dd18(void)

{
  if (*_DAT_2000e3fc == 0) {
    _DAT_2000e4a8 = 0xffffffff;
    return;
  }
  _DAT_2000e4a8 = *(undefined4 *)(*(int *)(_DAT_2000e3fc[3] + 0xc) + 4);
  return;
}

void FUN_0803dd44(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar1 = _DAT_2000e4f4;
  iVar2 = FUN_0803d500(_DAT_2000e3f8 + 4);
  if (iVar2 == 0) {
    _DAT_2000e478 = _DAT_2000e478 & ~(1 << (*(uint *)(_DAT_2000e3f8 + 0x2c) & 0xff));
  }
  if ((param_1 == -1) && (param_2 != 0)) {
    FUN_0803d4b8(0x2000e4cc,_DAT_2000e3f8 + 4);
  }
  else {
    uVar3 = param_1 + uVar1;
    *(uint *)(_DAT_2000e3f8 + 4) = uVar3;
    if (uVar3 < uVar1) {
      FUN_0803d4ce(_DAT_2000e400,_DAT_2000e3f8 + 4);
    }
    else {
      FUN_0803d4ce(_DAT_2000e3fc,_DAT_2000e3f8 + 4);
      if (uVar3 < _DAT_2000e4a8) {
        _DAT_2000e4a8 = uVar3;
      }
    }
  }
  return;
}

void FUN_0803dddc(void)

{
  int iVar1;

  do {
    while (_DAT_2000e46c == 0) {
      _DAT_e000ed04 = 0x10000000;
      DataSynchronizationBarrier(0xf);
      InstructionSynchronizationBarrier(0xf);
      FUN_0803b4c4();
    }
    FUN_0803d264();
    iVar1 = *(int *)(_DAT_2000e4ec + 0xc);
    FUN_0803d500(iVar1 + 4);
    _DAT_2000e468 = _DAT_2000e468 + -1;
    _DAT_2000e46c = _DAT_2000e46c + -1;
    FUN_0803d2a8();
    FUN_0803d13c(*(undefined4 *)(iVar1 + 0x30));
    FUN_0803d13c(iVar1);
  } while( true );
}

undefined4
FUN_0803de44(undefined4 param_1,int param_2,int param_3,undefined4 param_4,uint param_5,int *param_6
            )

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined1 *puVar6;
  char *pcVar7;

  param_3 = param_3 * 4;
  iVar2 = FUN_0803d004(param_3);
  if (iVar2 == 0) {
    uVar4 = 0xffffffff;
  }
  else {
    puVar3 = (undefined4 *)FUN_0803d004(0x58);
    if (puVar3 == (undefined4 *)0x0) {
      FUN_0803d13c(iVar2);
      uVar4 = 0xffffffff;
    }
    else {
      puVar3[0xc] = iVar2;
      FUN_0801fd26(iVar2,0xa5,param_3);
      iVar2 = puVar3[0xc];
      if (param_2 == 0) {
        *(undefined1 *)(puVar3 + 0xd) = 0;
      }
      else {
        pcVar7 = (char *)(param_2 + -1);
        pcVar5 = (char *)((int)puVar3 + 0x33);
        do {
          pcVar7 = pcVar7 + 1;
          cVar1 = *pcVar7;
          pcVar5 = pcVar5 + 1;
          *pcVar5 = cVar1;
          if (cVar1 == '\0') break;
        } while (pcVar7 != (char *)(param_2 + 9));
        *(undefined1 *)((int)puVar3 + 0x3d) = 0;
      }
      if (3 < param_5) {
        param_5 = 4;
      }
      puVar3[0xb] = param_5;
      puVar3[0x12] = param_5;
      puVar3[0x13] = 0;
      FUN_0803d4b2(puVar3 + 1);
      FUN_0803d4b2(puVar3 + 6);
      puVar3[4] = puVar3;
      puVar3[6] = 5 - param_5;
      puVar3[9] = puVar3;
      puVar3[0x14] = 0;
      *(undefined1 *)(puVar3 + 0x15) = 0;
      uVar4 = FUN_0803d218(param_3 + -4 + iVar2 & 0xfffffff8,param_1,param_4);
      *puVar3 = uVar4;
      if (param_6 != (int *)0x0) {
        *param_6 = (int)puVar3;
      }
      FUN_0803d264();
      _DAT_2000e468 = _DAT_2000e468 + 1;
      if (_DAT_2000e3f8 == (undefined4 *)0x0) {
        _DAT_2000e3f8 = puVar3;
        if (_DAT_2000e468 == 1) {
          puVar6 = (undefined1 *)0x2000e404;
          do {
            FUN_0803d49c(puVar6);
            puVar6 = puVar6 + 0x14;
          } while (puVar6 != &DAT_2000e468);
          FUN_0803d49c(0x2000e47c);
          FUN_0803d49c(0x2000e490);
          FUN_0803d49c(&DAT_2000e4b4);
          FUN_0803d49c(0x2000e4e0);
          FUN_0803d49c(0x2000e4cc);
          _DAT_2000e3fc = 0x2000e47c;
          _DAT_2000e400 = 0x2000e490;
        }
      }
      else if ((_DAT_2000e4c8 == 0) && ((uint)_DAT_2000e3f8[0xb] <= (uint)puVar3[0xb])) {
        _DAT_2000e3f8 = puVar3;
      }
      _DAT_2000e474 = _DAT_2000e474 + 1;
      puVar3[0x10] = _DAT_2000e474;
      _DAT_2000e478 = 1 << (puVar3[0xb] & 0xff) | _DAT_2000e478;
      FUN_0803d4b8(puVar3[0xb] * 0x14 + 0x2000e404,puVar3 + 1);
      FUN_0803d2a8();
      if (_DAT_2000e4c8 == 0) {
        uVar4 = 1;
      }
      else {
        uVar4 = 1;
      }
    }
  }
  return uVar4;
}

void FUN_0803e0d4(void)

{
  bool bVar1;
  int iVar2;

  iVar2 = FUN_0803de44(0x803dddd,&DAT_08059110,0x82,0,0,0x2000e4a4);
  if ((iVar2 == 1) && (iVar2 = FUN_0803e8c8(), iVar2 == 1)) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x50);
    }
    InstructionSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xf);
    _DAT_2000e4a8 = 0xffffffff;
    _DAT_2000e4c8 = 1;
    _DAT_2000e4f4 = 0;
    FUN_0803d378();
  }
  else if (iVar2 == -1) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x50);
    }
    InstructionSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xf);
    do {

    } while( true );
  }
  return;
}

void FUN_0803e158(void)

{
  _DAT_2000e470 = _DAT_2000e470 + 1;
  return;
}

undefined4 FUN_0803e168(void)

{
  return _DAT_2000e4f4;
}

undefined4 FUN_0803e174(void)

{
  FUN_0803d440();
  return _DAT_2000e4f4;
}

undefined4 FUN_0803e184(void)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  undefined4 in_r3;
  int iVar4;
  uint uVar5;

  piVar2 = _DAT_2000e3fc;
  if (_DAT_2000e470 == 0) {
    uVar5 = _DAT_2000e4f4 + 1;
    _DAT_2000e4f4 = uVar5;
    if (uVar5 == 0) {
      if (*_DAT_2000e3fc != 0) {
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x50);
        }
        InstructionSynchronizationBarrier(0xf);
        DataSynchronizationBarrier(0xf);
        do {

        } while( true );
      }
      _DAT_2000e3fc = _DAT_2000e400;
      _DAT_2000e400 = piVar2;
      _DAT_2000e4ac = _DAT_2000e4ac + 1;
      FUN_0803dd18();
    }
    if (_DAT_2000e4a8 <= uVar5) {
      iVar4 = *_DAT_2000e3fc;
      while (iVar4 != 0) {
        iVar4 = *(int *)(_DAT_2000e3fc[3] + 0xc);
        if (uVar5 < *(uint *)(iVar4 + 4)) {
          _DAT_2000e4a8 = *(uint *)(iVar4 + 4);
          return 0;
        }
        FUN_0803d500(iVar4 + 4);
        if (*(int *)(iVar4 + 0x28) != 0) {
          FUN_0803d500(iVar4 + 0x18);
        }
        uVar3 = _DAT_2000e478;
        _DAT_2000e478 = 1 << (*(uint *)(iVar4 + 0x2c) & 0xff) | _DAT_2000e478;
        FUN_0803d4b8(*(uint *)(iVar4 + 0x2c) * 0x14 + 0x2000e404,iVar4 + 4,uVar3,_DAT_2000e478,in_r3
                    );
        iVar4 = *_DAT_2000e3fc;
      }
      _DAT_2000e4a8 = 0xffffffff;
    }
  }
  else {
    _DAT_2000e4b0 = _DAT_2000e4b0 + 1;
  }
  return 0;
}

undefined4 FUN_0803e278(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  if (_DAT_2000e470 == 0) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x50);
    }
    InstructionSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xf);
    do {

    } while( true );
  }
  FUN_0803d264();
  _DAT_2000e470 = _DAT_2000e470 + -1;
  if ((_DAT_2000e470 == 0) && (_DAT_2000e468 != 0)) {
    if (_DAT_2000e4b4 != 0) {
      do {
        iVar3 = *(int *)(_DAT_2000e4c0 + 0xc);
        FUN_0803d500(iVar3 + 0x18);
        FUN_0803d500(iVar3 + 4);
        _DAT_2000e478 = 1 << (*(uint *)(iVar3 + 0x2c) & 0xff) | _DAT_2000e478;
        FUN_0803d4b8(*(uint *)(iVar3 + 0x2c) * 0x14 + 0x2000e404,iVar3 + 4);
        if (*(uint *)(_DAT_2000e3f8 + 0x2c) <= *(uint *)(iVar3 + 0x2c)) {
          _DAT_2000e4f8 = 1;
        }
      } while (_DAT_2000e4b4 != 0);
      FUN_0803dd18();
    }
    iVar3 = _DAT_2000e4b0;
    if (_DAT_2000e4b0 != 0) {
      do {
        iVar2 = FUN_0803e184();
        if (iVar2 != 0) {
          _DAT_2000e4f8 = 1;
        }
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      _DAT_2000e4b0 = 0;
    }
  }
  FUN_0803d2a8();
  return 0;
}

void FUN_0803e360(int param_1)

{
  bool bVar1;
  int iVar2;

  if (param_1 != 0) {
    if (_DAT_2000e470 != 0) {
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x50);
      }
      InstructionSynchronizationBarrier(0xf);
      DataSynchronizationBarrier(0xf);
      do {

      } while( true );
    }
    FUN_0803e158();
    FUN_0803dd44(param_1,0);
    iVar2 = FUN_0803e278();
    if (iVar2 != 0) {
      return;
    }
  }
  DataSynchronizationBarrier(0xf);
  InstructionSynchronizationBarrier(0xf);
  _DAT_e000ed04 = 0x10000000;
  return;
}

void FUN_0803e3ac(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  if (_DAT_2000e470 != 0) {
    _DAT_2000e4f8 = 1;
    return;
  }
  _DAT_2000e4f8 = 0;
  iVar3 = 0x1f - LZCOUNT(_DAT_2000e478);
  if (*(int *)(iVar3 * 0x14 + 0x2000e404) != 0) {
    iVar2 = *(int *)(*(int *)(iVar3 * 0x14 + 0x2000e408) + 4);
    *(int *)(iVar3 * 0x14 + 0x2000e408) = iVar2;
    if (iVar2 == iVar3 * 0x14 + 0x2000e40c) {
      *(undefined4 *)(iVar3 * 0x14 + 0x2000e408) = *(undefined4 *)(iVar2 + 4);
    }
    _DAT_2000e3f8 = *(undefined4 *)(*(int *)(iVar3 * 0x14 + 0x2000e408) + 0xc);
    return;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x50);
  }
  InstructionSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xf);
  do {

  } while( true );
}

void FUN_0803e440(int param_1,undefined4 param_2)

{
  bool bVar1;

  if (param_1 != 0) {
    FUN_0803d4ce(param_1,_DAT_2000e3f8 + 0x18);
    FUN_0803dd44(param_2,1);
    return;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x50);
  }
  InstructionSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xf);
  do {

  } while( true );
}

void FUN_0803e470(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  bool bVar1;

  if (param_1 != 0) {
    FUN_0803d4b8(param_1,_DAT_2000e3f8 + 0x18,&DAT_2000e3f8,param_4,param_4);
    if (param_3 != 0) {
      param_2 = 0xffffffff;
    }
    FUN_0803dd44(param_2,param_3);
    return;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x50);
  }
  InstructionSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xf);
  do {

  } while( true );
}

bool FUN_0803e4ac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 0xc);
  if (iVar2 == 0) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x50);
    }
    InstructionSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xf);
    do {

    } while( true );
  }
  FUN_0803d500(iVar2 + 0x18);
  if (_DAT_2000e470 == 0) {
    FUN_0803d500(iVar2 + 4);
    _DAT_2000e478 = 1 << (*(uint *)(iVar2 + 0x2c) & 0xff) | _DAT_2000e478;
    FUN_0803d4b8(*(uint *)(iVar2 + 0x2c) * 0x14 + 0x2000e404,iVar2 + 4,&DAT_2000e478,0x2000e404,
                 param_4);
  }
  else {
    FUN_0803d4b8(&DAT_2000e4b4,iVar2 + 0x18);
  }
  bVar1 = *(uint *)(_DAT_2000e3f8 + 0x2c) < *(uint *)(iVar2 + 0x2c);
  if (bVar1) {
    _DAT_2000e4f8 = 1;
  }
  return bVar1;
}

void FUN_0803e534(undefined4 *param_1)

{
  *param_1 = _DAT_2000e4ac;
  param_1[1] = _DAT_2000e4f4;
  return;
}

undefined4 FUN_0803e54c(int *param_1,uint *param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;

  if (param_1 == (int *)0x0) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x50);
    }
    InstructionSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xf);
    do {

    } while( true );
  }
  if (param_2 == (uint *)0x0) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x50);
    }
    InstructionSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xf);
    do {

    } while( true );
  }
  FUN_0803d264();
  uVar3 = *param_2;
  if (uVar3 == 0xffffffff) {
    uVar4 = 0;
  }
  else {
    uVar2 = param_1[1];
    if ((*param_1 == _DAT_2000e4ac) || (_DAT_2000e4f4 < uVar2)) {
      if (_DAT_2000e4f4 - uVar2 < uVar3) {
        *param_2 = (uVar3 - _DAT_2000e4f4) + uVar2;
        FUN_0803e534(param_1);
        uVar4 = 0;
      }
      else {
        *param_2 = 0;
        uVar4 = 1;
      }
    }
    else {
      uVar4 = 1;
    }
  }
  FUN_0803d2a8();
  return uVar4;
}

void FUN_0803e5d0(void)

{
  _DAT_2000e4f8 = 1;
  return;
}

undefined4 FUN_0803e5dc(void)

{
  undefined4 uVar1;

  if (_DAT_2000e4c8 == 0) {
    return 1;
  }
  if (_DAT_2000e470 == 0) {
    uVar1 = 2;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

undefined4 FUN_0803e5fc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;

  if (param_1 == 0) {
    return 0;
  }
  if (*(uint *)(param_1 + 0x2c) < *(uint *)(_DAT_2000e3f8 + 0x2c)) {
    if (-1 < *(int *)(param_1 + 0x18)) {
      *(int *)(param_1 + 0x18) = 5 - *(int *)(_DAT_2000e3f8 + 0x2c);
    }
    if (*(int *)(param_1 + 0x14) == *(uint *)(param_1 + 0x2c) * 0x14 + 0x2000e404) {
      iVar2 = FUN_0803d500(param_1 + 4);
      if (iVar2 == 0) {
        _DAT_2000e478 = _DAT_2000e478 & ~(1 << (*(uint *)(param_1 + 0x2c) & 0xff));
      }
      uVar3 = *(uint *)(_DAT_2000e3f8 + 0x2c);
      *(uint *)(param_1 + 0x2c) = uVar3;
      _DAT_2000e478 = 1 << (uVar3 & 0xff) | _DAT_2000e478;
      FUN_0803d4b8(uVar3 * 0x14 + 0x2000e404,param_1 + 4,&DAT_2000e478,0x2000e404,param_4);
      uVar1 = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(_DAT_2000e3f8 + 0x2c);
      uVar1 = 1;
    }
  }
  else if (*(uint *)(param_1 + 0x48) < *(uint *)(_DAT_2000e3f8 + 0x2c)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

undefined4 FUN_0803e6a4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;

  if (param_1 == 0) {
    return 0;
  }
  if (_DAT_2000e3f8 != param_1) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x50);
    }
    InstructionSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xf);
    do {

    } while( true );
  }
  if (*(int *)(param_1 + 0x4c) == 0) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x50);
    }
    InstructionSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xf);
    do {

    } while( true );
  }
  iVar4 = *(int *)(param_1 + 0x4c) + -1;
  *(int *)(param_1 + 0x4c) = iVar4;
  if (*(int *)(param_1 + 0x2c) == *(int *)(param_1 + 0x48)) {
    uVar2 = 0;
  }
  else if (iVar4 == 0) {
    iVar4 = FUN_0803d500(param_1 + 4);
    if ((iVar4 == 0) && (*(int *)(*(uint *)(param_1 + 0x2c) * 0x14 + 0x2000e404) == 0)) {
      _DAT_2000e478 = _DAT_2000e478 & ~(1 << (*(uint *)(param_1 + 0x2c) & 0xff));
    }
    uVar3 = *(uint *)(param_1 + 0x48);
    *(uint *)(param_1 + 0x2c) = uVar3;
    *(uint *)(param_1 + 0x18) = 5 - uVar3;
    _DAT_2000e478 = 1 << (uVar3 & 0xff) | _DAT_2000e478;
    FUN_0803d4b8(uVar3 * 0x14 + 0x2000e404,param_1 + 4,&DAT_2000e478,0x2000e404,param_4);
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

void FUN_0803e754(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;

  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x4c) == 0) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x50);
    }
    InstructionSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xf);
    do {

    } while( true );
  }
  if (param_2 < *(uint *)(param_1 + 0x48)) {
    param_2 = *(uint *)(param_1 + 0x48);
  }
  uVar3 = *(uint *)(param_1 + 0x2c);
  if ((uVar3 != param_2) && (*(int *)(param_1 + 0x4c) == 1)) {
    if (_DAT_2000e3f8 == param_1) {
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x50);
      }
      InstructionSynchronizationBarrier(0xf);
      DataSynchronizationBarrier(0xf);
      do {

      } while( true );
    }
    *(uint *)(param_1 + 0x2c) = param_2;
    if (-1 < *(int *)(param_1 + 0x18)) {
      *(uint *)(param_1 + 0x18) = 5 - param_2;
    }
    if (*(int *)(param_1 + 0x14) == uVar3 * 0x14 + 0x2000e404) {
      iVar2 = FUN_0803d500(param_1 + 4);
      if (iVar2 == 0) {
        _DAT_2000e478 = _DAT_2000e478 & ~(1 << (*(uint *)(param_1 + 0x2c) & 0xff));
      }
      _DAT_2000e478 = 1 << (*(uint *)(param_1 + 0x2c) & 0xff) | _DAT_2000e478;
      FUN_0803d4b8(*(uint *)(param_1 + 0x2c) * 0x14 + 0x2000e404,param_1 + 4,&DAT_2000e478,
                   0x2000e404,param_4);
    }
  }
  return;
}

int FUN_0803e808(void)

{
  if (_DAT_2000e3f8 != 0) {
    *(int *)(_DAT_2000e3f8 + 0x4c) = *(int *)(_DAT_2000e3f8 + 0x4c) + 1;
  }
  return _DAT_2000e3f8;
}

undefined4 FUN_0803e824(int param_1,uint param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;

  *(uint *)(param_1 + 4) = param_2;
  *(int *)(param_1 + 0x10) = param_1;
  if (param_3 < param_2) {
    if ((param_3 < param_4) && (param_4 <= param_2)) {
      uVar1 = 1;
    }
    else {
      FUN_0803d4ce(_DAT_2000e4fc,param_1 + 4,param_3,&DAT_2000e4fc,param_4);
      uVar1 = 0;
    }
  }
  else if (param_3 - param_4 < *(uint *)(param_1 + 0x18)) {
    FUN_0803d4ce(_DAT_2000e500,param_1 + 4,param_3 - param_4,&DAT_2000e500,param_4);
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

void FUN_0803e86c(void)

{
  undefined4 in_r3;

  FUN_0803d264();
  if (_DAT_2000e530 == 0) {
    FUN_0803d49c(0x2000e504);
    FUN_0803d49c(0x2000e518);
    _DAT_2000e4fc = 0x2000e504;
    _DAT_2000e500 = 0x2000e518;
    _DAT_2000e530 = FUN_0803d6b6(10,0xc,0,&DAT_2000e500,in_r3);
    if (_DAT_2000e530 != 0) {
      FUN_0803dc50(_DAT_2000e530,&DAT_08059118);
    }
  }
  FUN_0803d2a8();
  return;
}

void FUN_0803e8c8(void)

{
  bool bVar1;
  int iVar2;

  FUN_0803e86c();
  if (_DAT_2000e530 != 0) {
    iVar2 = FUN_0803de44(0x803ea29,"Tmr Svc",0x104,0,2,0x2000e534);
    if (iVar2 != 0) {
      return;
    }
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x50);
  }
  InstructionSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xf);
  do {

  } while( true );
}

undefined4
FUN_0803e918(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int local_14;
  undefined4 local_10;
  int local_c;

  if (param_1 == 0) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x50);
    }
    InstructionSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xf);
    do {

    } while( true );
  }
  if (_DAT_2000e530 == 0) {
    return 0;
  }
  local_14 = param_2;
  local_10 = param_3;
  local_c = param_1;
  if (param_2 < 6) {
    iVar2 = FUN_0803e5dc();
    if (iVar2 != 2) {
      param_5 = 0;
    }
    uVar3 = FUN_0803d73c(_DAT_2000e530,&local_14,param_5);
  }
  else {
    uVar3 = FUN_0803d8a6(_DAT_2000e530,&local_14,param_4,0);
  }
  return uVar3;
}

uint FUN_0803e978(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  uVar3 = FUN_0803e168();
  if (uVar3 < _DAT_2000e52c) {
    while (piVar2 = _DAT_2000e4fc, *_DAT_2000e4fc != 0) {
      uVar7 = *(uint *)_DAT_2000e4fc[3];
      uVar6 = ((uint *)_DAT_2000e4fc[3])[3];
      FUN_0803d500(uVar6 + 4);
      (**(code **)(uVar6 + 0x20))(uVar6);
      if ((*(byte *)(uVar6 + 0x28) & 4) != 0) {
        uVar5 = *(int *)(uVar6 + 0x18) + uVar7;
        if (uVar7 < uVar5) {
          *(uint *)(uVar6 + 4) = uVar5;
          *(uint *)(uVar6 + 0x10) = uVar6;
          FUN_0803d4ce(_DAT_2000e4fc,uVar6 + 4);
        }
        else {
          iVar4 = FUN_0803e918(uVar6,0,uVar7,0,0);
          if (iVar4 == 0) {
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              setBasePriority(0x50);
            }
            InstructionSynchronizationBarrier(0xf);
            DataSynchronizationBarrier(0xf);
            do {

            } while( true );
          }
        }
      }
    }
    _DAT_2000e4fc = _DAT_2000e500;
    _DAT_2000e500 = piVar2;
    *param_1 = 1;
  }
  else {
    *param_1 = 0;
  }
  _DAT_2000e52c = uVar3;
  return uVar3;
}

void FUN_0803ea28(void)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_30 [4];
  int local_2c;
  int local_28;
  int local_24;

  do {
    if (*_DAT_2000e4fc == 0) {
      FUN_0803e158();
      uVar1 = FUN_0803e978(&local_2c);
      if (local_2c != 0) goto LAB_0803eafe;
      bVar3 = *_DAT_2000e500 == 0;
      uVar4 = 0;
LAB_0803eaa2:
      FUN_0803dcc8(_DAT_2000e530,uVar4 - uVar1,bVar3);
      iVar5 = FUN_0803e278();
      if (iVar5 == 0) {
        _DAT_e000ed04 = 0x10000000;
        DataSynchronizationBarrier(0xf);
        InstructionSynchronizationBarrier(0xf);
      }
    }
    else {
      uVar4 = *(uint *)_DAT_2000e4fc[3];
      FUN_0803e158();
      uVar1 = FUN_0803e978(&local_2c);
      if (local_2c == 0) {
        bVar3 = false;
        if (uVar1 < uVar4) goto LAB_0803eaa2;
        FUN_0803e278();
        iVar5 = *(int *)(_DAT_2000e4fc[3] + 0xc);
        FUN_0803d500(iVar5 + 4);
        if ((*(byte *)(iVar5 + 0x28) & 4) == 0) {
          *(byte *)(iVar5 + 0x28) = *(byte *)(iVar5 + 0x28) & 0xfe;
        }
        else {
          iVar2 = FUN_0803e824(iVar5,*(int *)(iVar5 + 0x18) + uVar4,uVar1,uVar4);
          if ((iVar2 != 0) && (iVar2 = FUN_0803e918(iVar5,0,uVar4,0,0), iVar2 == 0)) {
            bVar3 = (bool)isCurrentModePrivileged();
            if (bVar3) {
              setBasePriority(0x50);
            }
            InstructionSynchronizationBarrier(0xf);
            DataSynchronizationBarrier(0xf);
            do {

            } while( true );
          }
        }
        (**(code **)(iVar5 + 0x20))(iVar5);
      }
      else {
LAB_0803eafe:
        FUN_0803e278();
      }
    }
    while (iVar2 = FUN_0803d974(_DAT_2000e530,&local_2c,0), iVar5 = local_24, iVar2 != 0) {
      if (-1 < local_2c) {
        if (*(int *)(local_24 + 0x14) != 0) {
          FUN_0803d500(local_24 + 4);
        }
        iVar2 = FUN_0803e978(auStack_30);
        switch(local_2c) {
        case 0:
        case 1:
        case 2:
        case 6:
        case 7:
          *(byte *)(iVar5 + 0x28) = *(byte *)(iVar5 + 0x28) | 1;
          iVar2 = FUN_0803e824(iVar5,*(int *)(iVar5 + 0x18) + local_28,iVar2);
          if (((iVar2 != 0) &&
              ((**(code **)(iVar5 + 0x20))(iVar5), (*(byte *)(iVar5 + 0x28) & 4) != 0)) &&
             (iVar5 = FUN_0803e918(iVar5,0,*(int *)(iVar5 + 0x18) + local_28,0,0), iVar5 == 0)) {
            bVar3 = (bool)isCurrentModePrivileged();
            if (bVar3) {
              setBasePriority(0x50);
            }
            InstructionSynchronizationBarrier(0xf);
            DataSynchronizationBarrier(0xf);
            do {

            } while( true );
          }
          break;
        case 3:
        case 8:
          *(byte *)(iVar5 + 0x28) = *(byte *)(iVar5 + 0x28) & 0xfe;
          break;
        case 4:
        case 9:
          *(byte *)(iVar5 + 0x28) = *(byte *)(iVar5 + 0x28) | 1;
          *(int *)(iVar5 + 0x18) = local_28;
          if (local_28 == 0) {
            bVar3 = (bool)isCurrentModePrivileged();
            if (bVar3) {
              setBasePriority(0x50);
            }
            InstructionSynchronizationBarrier(0xf);
            DataSynchronizationBarrier(0xf);
            do {

            } while( true );
          }
          FUN_0803e824(iVar5,local_28 + iVar2,iVar2,iVar2);
          break;
        case 5:
          if ((*(byte *)(iVar5 + 0x28) & 2) == 0) {
            FUN_0803d13c(iVar5);
          }
          else {
            *(byte *)(iVar5 + 0x28) = *(byte *)(iVar5 + 0x28) & 0xfe;
          }
        }
      }
    }
  } while( true );
}

void FUN_0803ec08(void)

{
  int iVar1;
  uint uVar2;

  FUN_08018c4c(&LAB_0803ebfc_1);
  iVar1 = FUN_0803e174();
  uVar2 = iVar1 - _DAT_2000e53c;
  FUN_08020258(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/powerManage/powerControl.c"
               ,0x170,"PC_flagTimeout=%d,%d",DAT_2000e538,uVar2);
  if ((DAT_2000e538 == '\x01') && (15000 < uVar2)) {
    DAT_2000e538 = '\0';
    iVar1 = FUN_0803bc68(0x15);
    if (iVar1 == 0) {
      FUN_08018be4(&LAB_0803ebfc_1,6000);
    }
    else {
      FUN_08018be4(&LAB_0803ebfc_1,3000);
    }
  }
  else {
    FUN_08018be4(&LAB_0803ebfc_1,1000);
  }
  FUN_0803f568(0);
  FUN_0803f568(1,0);
  FUN_0803f568(2,0);
  FUN_0803f568(3,0);
  FUN_0803f568(4,0);
  FUN_0803f568(5,0);
  FUN_0803f568(6,0);
  FUN_0803f568(7,0);
  FUN_0803f568(8,0);
  return;
}

void FUN_0803ecd8(int param_1,uint param_2,int param_3)

{
  char cVar1;

  FUN_08020258(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/powerManage/powerControl.c"
               ,0x92,"source=%d,next=%d",param_3,param_1);
  FUN_08020258(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/powerManage/powerControl.c"
               ,0x93,"open soc power");
  if (param_1 == 8) {
    _DAT_2000e53c = FUN_0803e174();
  }
  else if (param_1 == 9) {
    DAT_2000e538 = 1;
    if (param_3 == 0x11) {
      DAT_2000e538 = 1;
      return;
    }
    if (param_3 == 8) {
      DAT_2000e538 = 1;
      return;
    }
    goto LAB_0803ed1c;
  }
  if (((param_3 != 0x11) && (param_3 == 8)) && (param_1 == 9)) {
    return;
  }
LAB_0803ed1c:
  FUN_0803f588(4,1);
  if ((param_2 & 0xfd) == 0xc) {
    FUN_0803f568(3,1);
  }
  if (((param_1 - 6U & 0xff) < 2) || (param_1 == 0x12)) {
    FUN_0803c24e(3);
  }
  else if (param_1 == 5) {
    FUN_0803c24e(1);
    FUN_0803f568(2,1);
  }
  else if (param_1 == 2) {
    FUN_0803c24e(2);
    FUN_0803f568(5,1);
  }
  else {
    FUN_0803c24e(0);
  }
  if (DAT_2000e548 == '\x01') {
    FUN_0803b4b0(0x96);
  }
  DAT_2000e548 = 2;
  FUN_08020724();
  FUN_0803bb44(0x1d,1);
  FUN_0803bb44(0x25,0);
  FUN_0803bb44(0x16,1);
  FUN_0803b4b0(10);
  FUN_0803bb44(0x17,1);
  FUN_0803b4b0(5);
  if ((DAT_20007d0f == '\0') || (param_1 == 6)) {
    FUN_08048f50(1);
  }
  FUN_08048f2c(1);
  FUN_0803f240();
  while (cVar1 = FUN_0803bc68(0x25), cVar1 == '\0' && DAT_2000e88c == '\0') {
    if (_DAT_2000e544 == -1) {
      FUN_0803bb44(0x25,0);
      FUN_0803b4b0(10);
      FUN_0803bb44(0x25,1);
      _DAT_2000e544 = 0;
    }
    else {
      _DAT_2000e544 = _DAT_2000e544 + 1;
    }
  }
  FUN_0803b4b0(0x1e);
  FUN_0803bb44(0x25,1);
  FUN_0803bb44(0x16,1);
  FUN_0803bb44(0x1a,1);
  if (DAT_2000e540 == '\0') {
    DAT_2000e540 = '\x01';
    FUN_0802d86c();
  }
  else {
    FUN_08027b58();
  }
  return;
}

void FUN_0803efcc(void)

{
  FUN_0803bb44(0x19,0);
  FUN_08020258(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/powerManage/powerControl.c"
               ,0x58,"PM_Peripheral_PowerOn");
  FUN_0803b63c(1);
  FUN_0803bb44(0x1b,1);
  FUN_0803bb44(0x1e,1);
  FUN_0803b63c(1);
  FUN_0803bb44(0x1c,1);
  FUN_0803bb44(0x1d,0);
  FUN_0803bb44(0x1f,1);
  FUN_0803b63c(2);
  FUN_0803bb44(0x25,0);
  FUN_0803bb44(0x18,1);
  FUN_0803b63c(2);
  FUN_0803c388();
  FUN_0801d628();
  FUN_0801d61c(1);
  DAT_2000e541 = 1;
  return;
}

void FUN_0803f064(void)

{
  FUN_08020258(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/powerManage/powerControl.c"
               ,0x74,"PM_Peripheral_Shutdown");
  FUN_0801d61c(0);
  FUN_0803bb44(0x31,0);
  FUN_0803bb44(0x34,0);
  FUN_0803bb44(0x1b,0);
  FUN_0803bb44(0x1e,0);
  FUN_0803bb44(0x1c,0);
  FUN_0803bb44(0x1d,0);
  FUN_0803bb44(0x1f,0);
  FUN_0803bb44(0x19,1);
  FUN_0803bb44(0x18,0);
  FUN_0803c1bc(0);
  FUN_08020258(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/powerManage/powerControl.c"
               ,0x84,"backlight off");
  DAT_2000e541 = 0;
  return;
}

undefined1 FUN_0803f100(void)

{
  return DAT_2000e540;
}

bool FUN_0803f10c(void)

{
  int iVar1;

  iVar1 = FUN_0803bc68(0x26);
  return iVar1 == 0;
}

undefined1 FUN_0803f11c(void)

{
  return DAT_2000e541;
}

void FUN_0803f128(void)

{
  FUN_08020258(4,&DAT_08059318,
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/powerManage/powerManageTask.c"
               ,0x2a,"powerManageTask Running");
  do {
    FUN_0803f3a8();
    FUN_0803f64c();
    FUN_0803b4b0(5);
  } while( true );
}

void FUN_0803f15c(uint param_1,int param_2)

{
  ushort uVar1;
  short sVar2;

  if (*(short *)(&DAT_2000053c + param_2 * 6) == 0) {
    if (param_1 < *(ushort *)(&DAT_0805933a + param_2 * 6)) {
      sVar2 = *(short *)(param_2 * 6 + 0x2000053a) + -1;
      if (sVar2 == 0) {
        *(undefined2 *)(param_2 * 6 + 0x2000053a) = 600;
        *(undefined2 *)(&DAT_2000053c + param_2 * 6) = 1;
        return;
      }
      *(short *)(param_2 * 6 + 0x2000053a) = sVar2;
      return;
    }
    uVar1 = *(ushort *)(param_2 * 6 + 0x2000053a);
    if (uVar1 < 600) {
      *(ushort *)(param_2 * 6 + 0x2000053a) = uVar1 + 1;
      return;
    }
  }
  else {
    if (*(ushort *)(&DAT_0805933c + param_2 * 6) < param_1) {
      sVar2 = *(short *)(param_2 * 6 + 0x2000053a) + -1;
      if (sVar2 == 0) {
        *(undefined2 *)(param_2 * 6 + 0x2000053a) = 600;
        *(undefined2 *)(&DAT_2000053c + param_2 * 6) = 0;
        return;
      }
      *(short *)(param_2 * 6 + 0x2000053a) = sVar2;
      return;
    }
    uVar1 = *(ushort *)(param_2 * 6 + 0x2000053a);
    if (uVar1 < 600) {
      *(ushort *)(param_2 * 6 + 0x2000053a) = uVar1 + 1;
    }
  }
  return;
}

void FUN_0803f240(void)

{
  DAT_2000e54d = 0;
  DAT_20007eff = 0;
  _DAT_2000053c = 0;
  _DAT_20000542 = 1;
  _DAT_20000534 = 0x960;
  _DAT_20000536 = 600;
  return;
}

void FUN_0803f27c(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  iVar1 = FUN_0803cdcc(2);
  uVar3 = ((uint)((ulonglong)((uint)(iVar1 * 0x107) >> 3) * 0xea0ea0f >> 0x20) & 0x1ffff) >> 1;
  if (DAT_20000734 == '\0') {
    if ((uVar3 - 1000 & 0xffff) < 0x1f5) {
      uVar3 = FUN_0803e174();
      if (_DAT_2000e554 < uVar3) {
        FUN_08013f6c(0,1);
      }
      goto LAB_0803f2ea;
    }
    iVar1 = FUN_0803e174();
    _DAT_2000e554 = iVar1 + 500;
  }
  else {
    if ((uVar3 - 900 & 0xffff) < 0x2bd) {
      _DAT_2000e550 = FUN_0803e174();
      goto LAB_0803f2ea;
    }
    uVar2 = FUN_0803e174();
    if (_DAT_2000e550 < uVar2) {
      FUN_08013f6c(0);
    }
  }
  if (0x640 < uVar3) {
    if (_DAT_2000e55c < 200) {
      _DAT_2000e55c = _DAT_2000e55c + 1;
      _DAT_2000e55e = 0;
      _DAT_2000e560 = 0;
      return;
    }
    FUN_08013970(1,0);
    FUN_08013970(2,1);
    return;
  }
  if (uVar3 < 900) {
    if (_DAT_2000e55e < 200) {
      _DAT_2000e55c = 0;
      _DAT_2000e55e = _DAT_2000e55e + 1;
      _DAT_2000e560 = 0;
      return;
    }
    FUN_08013970(1);
    FUN_08013970(2,0);
    return;
  }
LAB_0803f2ea:
  if (_DAT_2000e560 < 200) {
    _DAT_2000e560 = _DAT_2000e560 + 1;
    _DAT_2000e55e = 0;
    _DAT_2000e55c = 0;
  }
  else {
    FUN_08013970(1,0);
    FUN_08013970(2,0);
  }
  return;
}

void FUN_0803f3a8(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;

  iVar2 = FUN_0803f100();
  if (iVar2 == 0) {
    return;
  }
  iVar2 = FUN_0803cdcc(2);
  if (iVar2 == -1) {
    if (DAT_2000e54c == '\0') {
      DAT_2000e54c = '\x01';
    }
  }
  else {
    if (DAT_2000e54c == '\x01') {
      DAT_2000e54c = '\x02';
    }
    uVar3 = FUN_0803ce28();
    uVar3 = ((uint)((ulonglong)uVar3 * 0xcccccccd >> 0x20) & 0x7ffff) >> 3;
    _DAT_2000e54a = (undefined2)uVar3;
    iVar2 = FUN_0803e174();
    if (2000 < (uint)(iVar2 - _DAT_2000e558)) {
      _DAT_2000e558 = FUN_0803e174();
    }
    if (uVar3 < 0x2ee) {
      if (_DAT_20000534 == 0) {
        _DAT_2000053c = 1;
        _DAT_20000534 = 0x960;
      }
      else {
        _DAT_20000534 = _DAT_20000534 - 1;
      }
    }
    else if (uVar3 < 0x321) {
      if (_DAT_20000534 < 0x960) {
        _DAT_20000534 = _DAT_20000534 + 1;
      }
    }
    else if (_DAT_20000536 == 0) {
      _DAT_2000053c = 0;
      _DAT_20000536 = 600;
    }
    else {
      _DAT_20000536 = _DAT_20000536 + -1;
    }
    FUN_0803f15c(uVar3,1);
    FUN_0803f15c(uVar3,2);
    FUN_0803f15c(uVar3,3);
    FUN_0803f15c(uVar3,4);
    FUN_0803f15c(uVar3,5);
  }
  if (_DAT_20000548 == 1) {
    if (DAT_2000e54d == '\x01') goto LAB_0803f46c;
    DAT_2000e54d = true;
  }
  else {
    bVar1 = _DAT_2000054e == 0;
    if ((bool)DAT_2000e54d == bVar1) goto LAB_0803f46c;
    DAT_2000e54d = bVar1;
    if (_DAT_2000054e != 0) {
      FUN_0802e6c4(4,1);
      FUN_0802e6c4(0,1);
      FUN_0802e624(1);
      DAT_20007b99 = 0;
      FUN_0802efc4(0,2);
      goto LAB_0803f46c;
    }
  }
  FUN_0802e6c4(4,0);
  FUN_0802e6c4(0);
  FUN_0802e624(0);
  FUN_0802efc4(0);
  DAT_20007b99 = 1;
LAB_0803f46c:
  FUN_0803f27c();
  return;
}

bool FUN_0803f534(void)

{
  if (DAT_2000e564 == '\0') {
    return DAT_2000e565 != '\0';
  }
  return true;
}

void FUN_0803f550(undefined4 *param_1)

{
  code *pcVar1;

  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  pcVar1 = (code *)*param_1;
  while (pcVar1 != (code *)0x0) {
    (*pcVar1)();
    param_1 = param_1 + 1;
    pcVar1 = (code *)*param_1;
  }
  return;
}

void FUN_0803f568(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 1) {
    FUN_0801fd6c(&DAT_2000e564,param_1,param_3,param_4,param_4);
  }
  else {
    FUN_0801fd86(&DAT_2000e564,param_1);
  }
  return;
}

void FUN_0803f588(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 1) {
    FUN_0801fd6c(&DAT_2000e588,param_1,param_3,param_4,param_4);
  }
  else {
    FUN_0801fd86(&DAT_2000e588,param_1);
  }
  return;
}

undefined1 FUN_0803f5b4(void)

{
  return DAT_2000e562;
}

byte FUN_0803f5c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  bool bVar2;

  iVar1 = FUN_0801fda0(&DAT_2000e564,2,param_3,param_4,param_4);
  if (iVar1 == 0) {
    iVar1 = FUN_0801fda0(&DAT_2000e564,3);
    if (iVar1 == 0) {
      iVar1 = FUN_0801fda0(&DAT_2000e564,4);
      if (iVar1 == 0) {
        iVar1 = FUN_0801fda0(&DAT_2000e564,5);
        if (iVar1 == 0) {
          iVar1 = FUN_0801fda0(&DAT_2000e564,6);
          if (iVar1 == 0) {
            iVar1 = FUN_0801fda0(&DAT_2000e564,7);
            if (iVar1 == 0) {
              iVar1 = FUN_0801fda0(&DAT_2000e564,1);
              bVar2 = iVar1 != 0;
            }
            else {
              bVar2 = true;
            }
          }
          else {
            bVar2 = true;
          }
        }
        else {
          bVar2 = true;
        }
      }
      else {
        bVar2 = true;
      }
    }
    else {
      bVar2 = true;
    }
  }
  else {
    bVar2 = true;
  }
  return bVar2 ^ 1;
}

bool FUN_0803f630(void)

{
  if (DAT_2000e588 == '\0') {
    return DAT_2000e589 == '\0';
  }
  return false;
}

void FUN_0803f64c(void)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;

  uVar5 = _DAT_2000e57c;
  uVar3 = _DAT_2000e570;
  switch(DAT_2000e568) {
  case 0:
    DAT_2000e568 = 1;
    iVar4 = FUN_0803e174();
    _DAT_2000e56c = iVar4 + 10000;
    iVar4 = FUN_0803e174();
    _DAT_2000e570 = iVar4 + 0x96;
    FUN_0803f550(&DAT_0805916c);
    break;
  case 1:
    uVar2 = FUN_0803e174();
    uVar5 = _DAT_2000e56c;
    if (uVar3 <= uVar2) {
      _DAT_2000e570 = 0;
      if (DAT_2000e562 == '\0') {
        uVar3 = FUN_0803e174();
        if (uVar3 < uVar5) {
          iVar4 = FUN_0803f534();
          if (iVar4 == 1) {
            FUN_08020258(3,&DAT_08059318,
                         "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/powerManage/powerSM.c"
                         ,0x127,"AWAKE-TO-FULLON");
            DAT_2000e568 = 2;
            iVar4 = FUN_0803e174();
            _DAT_2000e58c = iVar4 + 1000;
            FUN_0803f550(&DAT_08059128);
            _DAT_2000e56c = 0;
          }
        }
        else {
          FUN_08020258(3,&DAT_08059318,
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/powerManage/powerSM.c"
                       ,0x130,"Timeout: AWAKE-TO-PRESLEEP");
          DAT_2000e568 = 3;
          iVar4 = FUN_0803e174();
          _DAT_2000e57c = iVar4 + 2000;
          FUN_0803f550(&DAT_08059130);
          _DAT_2000e56c = 0;
        }
      }
      else {
        DAT_2000e568 = 3;
        iVar4 = FUN_0803e174();
        _DAT_2000e57c = iVar4 + 1000;
        FUN_0803f550(&DAT_08059130);
      }
    }
    break;
  case 2:
    uVar3 = FUN_0801fda0(&DAT_2000e564,8);
    uVar5 = (uint)DAT_2000e58b;
    if (uVar5 != uVar3) {
      DAT_2000e58b = (byte)uVar3;
    }
    bVar1 = uVar5 != uVar3 && (uVar5 != 0 && uVar3 == 0);
    uVar3 = FUN_0803e174();
    if (((_DAT_2000e58c < uVar3) && (iVar4 = FUN_0803f10c(), iVar4 != 0)) && (DAT_20007d0d == '\0'))
    {
      FUN_08049458();
    }
    iVar4 = FUN_0803f534();
    uVar3 = _DAT_2000e574;
    if (iVar4 == 0) {
      if (DAT_2000e562 == '\0') {
        if (DAT_2000e578 == '\x01') {
          uVar5 = FUN_0803e174();
          if (uVar5 <= uVar3) {
            return;
          }
          DAT_2000e578 = 0;
          DAT_2000e568 = 1;
          if (bVar1) {
            iVar4 = FUN_0803e174();
            _DAT_2000e56c = iVar4 + 5000;
            FUN_08020258(3,&DAT_08059318,
                         "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/powerManage/powerSM.c"
                         ,0x17a,"SYSTEM WILL SHUTDOWN");
          }
          else {
            iVar4 = FUN_0803e174();
            _DAT_2000e56c = iVar4 + 5000;
            FUN_08020258(3,&DAT_08059318,
                         "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/powerManage/powerSM.c"
                         ,0x17f,"SYSTEM WILL SHUTDOWN");
          }
          FUN_0803f550(&DAT_08059138);
          return;
        }
        iVar4 = FUN_0803e174();
        _DAT_2000e574 = iVar4 + 5000;
        FUN_08020258(3,&DAT_08059318,
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/powerManage/powerSM.c"
                     ,0x166,"STAY in FULLON 5s");
        DAT_2000e578 = 1;
        iVar4 = FUN_08028100();
        if ((iVar4 == 0) || (DAT_20007efe == '\x01')) {
          _DAT_2000e574 = FUN_0803e174();
          FUN_08020258(3,&DAT_08059318,
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/powerManage/powerSM.c"
                       ,0x16c,"do NOT STAY in FULLON 5s");
          return;
        }
        return;
      }
    }
    else if (DAT_2000e562 == '\0') {
      if (DAT_2000e578 != '\x01') {
        return;
      }
      DAT_2000e578 = 0;
      DAT_2000e568 = 1;
      if (bVar1) {
        iVar4 = FUN_0803e174();
        _DAT_2000e56c = iVar4 + 5000;
        FUN_08020258(3,&DAT_08059318,
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/powerManage/powerSM.c"
                     ,400,"SYSTEM WILL SHUTDOWN IN %d ms",5000);
      }
      else {
        iVar4 = FUN_0803e174();
        _DAT_2000e56c = iVar4 + 5000;
        FUN_08020258(3,&DAT_08059318,
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/powerManage/powerSM.c"
                     ,0x196,"SYSTEM WILL SHUTDOWN IN %d ms",5000);
      }
      FUN_0803f550(&DAT_08059138);
      return;
    }
    DAT_2000e568 = 1;
    _DAT_2000e56c = 0;
    FUN_08020258(3,&DAT_08059318,
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/powerManage/powerSM.c"
                 ,0x15d,"SYSTEM IS REQUESTED TO FAST SLEEP");
    FUN_0803f550(&DAT_08059138);
    break;
  case 3:
    if (DAT_2000e562 == '\0') {
      uVar3 = FUN_0803e174();
      if (uVar3 < uVar5) {
        iVar4 = FUN_0803f534();
        if (iVar4 == 0) {
          iVar4 = FUN_0803f630();
          if (iVar4 == 1) {
            FUN_08020258(3,&DAT_08059318,
                         "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/powerManage/powerSM.c"
                         ,0x1b9,"NormalSleep: PRESLEEP-TO-SLEEP");
            DAT_2000e568 = 4;
            iVar4 = FUN_0803e174();
            _DAT_2000e584 = iVar4 + 500;
            iVar4 = FUN_08049060();
            if (iVar4 != 1) {
              FUN_0803f550(&PTR_FUN_0803fb40_1_08059148);
            }
          }
        }
        else if (iVar4 == 1) {
          FUN_08020258(3,&DAT_08059318,
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/powerManage/powerSM.c"
                       ,0x1cb,"PRESLEEP-TO-FULLON");
          DAT_2000e568 = 2;
          iVar4 = FUN_0803e174();
          _DAT_2000e58c = iVar4 + 1000;
          FUN_0803f550(&DAT_08059140);
          _DAT_2000e57c = 0;
        }
      }
      else {
        DAT_2000e568 = 3;
        iVar4 = FUN_0803e174();
        _DAT_2000e57c = iVar4 + 500;
        FUN_08020258(3,&DAT_08059318,
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/powerManage/powerSM.c"
                     ,0x1d8,"Timeout: Sleep Condition FALSE, 0x%x, 0x%x",DAT_2000e564,DAT_2000e588);
      }
    }
    else {
      uVar3 = FUN_0803e174();
      if (((uVar5 < uVar3) && (iVar4 = FUN_0803f534(), iVar4 == 0)) &&
         (iVar4 = FUN_0803f630(), iVar4 == 1)) {
        FUN_08020258(3,&DAT_08059318,
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/powerManage/powerSM.c"
                     ,0x1a7,"FastSleep: PRESLEEP-TO-SLEEP");
        DAT_2000e568 = 4;
        iVar4 = FUN_0803e174();
        _DAT_2000e584 = iVar4 + 3000;
        FUN_0803f550(&PTR_FUN_0803fb40_1_08059148);
      }
    }
    break;
  case 4:
    iVar4 = FUN_08049060();
    uVar3 = _DAT_2000e584;
    if (iVar4 == 1) {
      DAT_2000e568 = 0;
    }
    else {
      uVar5 = FUN_0803e174();
      if (uVar5 < uVar3) {
        if ((DAT_20007b9a == '\0') && (iVar4 = FUN_0803f534(), iVar4 == 1)) {
          FUN_0803b4b0(0x14);
          FUN_08020258(3,&DAT_08059318,
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/powerManage/powerSM.c"
                       ,0x1f1,"SLEEP-TO-PM_START");
          DAT_2000e568 = 0;
          iVar4 = FUN_0803e174();
          _DAT_2000e58c = iVar4 + 1000;
          FUN_0803f550(&PTR_FUN_0803fb40_1_08059158);
          _DAT_2000e584 = 0;
        }
      }
      else {
        _DAT_2000e87c = 0x3e;
        uVar6 = FUN_0803b670();
        FUN_08020258(1,&DAT_08059318,
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/powerManage/powerSM.c"
                     ,0x223,"deep_sleep_state_read=%d",uVar6);
        FUN_08020258(1,&DAT_08059318,
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/powerManage/powerSM.c"
                     ,0x224,"go to sleep");
        DAT_2000e58a = DAT_2000e58a + 1;
        if (2 < DAT_2000e58a) {
          DAT_2000e58a = 0;
          FUN_0803b748(_DAT_2000e87c);
        }
      }
    }
  }
  return;
}

undefined1 FUN_0803fb34(void)

{
  return DAT_2000e568;
}

void FUN_0803fb40(void)

{
  switch(DAT_2000e568) {
  case 1:
    FUN_08020258(3,&DAT_08059318,
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/powerManage/powerSM.c"
                 ,0x278,"MCU PowerMode Report: AWAKE");
    break;
  case 2:
    FUN_08020258(3,&DAT_08059318,
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/powerManage/powerSM.c"
                 ,0x27d,"MCU PowerMode Report: FULLON");
    break;
  case 3:
    FUN_08020258(3,&DAT_08059318,
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/powerManage/powerSM.c"
                 ,0x281,"MCU PowerMode Report: PM_PREPARE_SLEEP");
    break;
  case 4:
    FUN_08020258(3,&DAT_08059318,
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/powerManage/powerSM.c"
                 ,0x285,"MCU PowerMode Report: STANDBY");
    break;
  default:
    FUN_08020258(2,&DAT_08059318,
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/powerManage/powerSM.c"
                 ,0x289,"MCU PowerMode Error: %d",DAT_2000e568);
  }
  return;
}

void FUN_0803fd40(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  if (DAT_2000e6a1 == '\x01') {
    uVar2 = (uint)(_DAT_2000e5dc - _DAT_2000e6a4) / 1000;
    uVar1 = (int)((uint)_DAT_2000e5d8 - (uint)_DAT_2000e6a2) / 10 & 0xffff;
    if (DAT_2000e6a8 != '\x01') {
      uVar3 = 0;
      goto LAB_0803fda4;
    }
  }
  else {
    if (DAT_2000e6a8 != '\x01') {
      return;
    }
    uVar2 = 0;
    uVar1 = 0;
  }
  uVar3 = (uint)(_DAT_2000e5e4 - _DAT_2000e6ac) / 1000;
LAB_0803fda4:
  if (99 < uVar1) {
    uVar1 = 100;
  }
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
               ,0x8f0,"chargeTime=%d,floatChargeTime=%d,chargeVolume=%d",uVar2,uVar3,uVar1);
  FUN_08025db0(uVar2,uVar3,uVar1 & 0xff);
  DAT_2000e6a1 = 0;
  DAT_2000e6a8 = 0;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
               ,0x8f8,"charge over...");
  return;
}

void FUN_0803fe2c(void)

{
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
               ,0x1ab7,"UNLOCK/LOCK STOP");
  FUN_0803c1ce(0);
  return;
}

void FUN_0803fe68(int param_1)

{
  uint uVar1;

  uVar1 = param_1 - 1U & 0xff;
  if (uVar1 < 2) {
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x1f5a,"AcrtEnCalcnSet=%d",param_1);
    FUN_0802324c(uVar1);
  }
  return;
}

void FUN_0803feaa(int param_1)

{
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
               ,0x1f6d,"save RemoteShutdown=%d",param_1);
  FUN_08025928(param_1 == 1);
  return;
}

void FUN_0803ff24(int param_1)

{
  int iVar1;

  iVar1 = FUN_0802323c();
  if (iVar1 != param_1) {
    iVar1 = FUN_080210ec();
    if (iVar1 != 9) {
      FUN_08030114(8,0xb,1);
    }
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x1f98,"save SpdLimSts %d",param_1);
  }
  FUN_080231d4(param_1);
  return;
}

void FUN_0803ff74(int param_1)

{
  uint uVar1;

  uVar1 = param_1 - 1U & 0xff;
  if (uVar1 < 2) {
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x1fa6,"save SetPasswordStartSet %d",param_1 + -1);
    FUN_080258c8(uVar1);
  }
  return;
}

void FUN_0803ffb4(int param_1)

{
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
               ,0x1fb2,"save AutCntDwnOffSet=%d",param_1);
  if ((param_1 - 2U & 0xff) < 0xb3) {
    FUN_08021c68(param_1);
  }
  else if (param_1 == 0xff) {
    FUN_0802279c(0);
    return;
  }
  FUN_0802279c(1);
  return;
}

void FUN_08040000(undefined4 param_1)

{
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
               ,0x201b,"save ShoPrsCustBtnSet1=%d",param_1);
  FUN_0802346c(param_1);
  return;
}

void FUN_08040030(undefined4 param_1)

{
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
               ,0x2026,"save ShoPrsCustBtnSet2=%d",param_1);
  FUN_08023358(param_1);
  return;
}

void FUN_08040060(int param_1)

{
  uint uVar1;

  uVar1 = param_1 - 1U & 0xff;
  if (uVar1 < 2) {
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x2032,"save ShoPrsCustBtnModeSet=%d",param_1);
    FUN_080233e0(uVar1);
  }
  return;
}

void FUN_08040098(int param_1)

{
  if ((param_1 - 1U & 0xff) < 8) {
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x203d,"save SayhelloSoundSet1=%d",param_1);
    FUN_08023580(param_1);
  }
  else if (param_1 == 0xf) {
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x2044,"save SayhelloSoundSet1=%d",0xf);
    FUN_08023580(0);
  }
  return;
}

void FUN_080400f4(int param_1)

{
  if ((param_1 - 1U & 0xff) < 8) {
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x204f,"save SayhelloSoundSet2=%d",param_1);
    FUN_080234f4(param_1);
  }
  else if (param_1 == 0xf) {
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x2056,"save SayhelloSoundSet2=%d",0xf);
    FUN_080234f4(0);
  }
  return;
}

void FUN_0804015a(undefined4 param_1)

{
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
               ,0x2061,"save ChrgnPwrSet=%d",param_1);
  FUN_080232d0(param_1);
  return;
}

void FUN_0804018c(int param_1)

{
  if ((param_1 - 1U & 0xff) < 0xc) {
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x207a,"save TOAutoSdSet=%d",param_1);
    FUN_08022abc(param_1,1);
  }
  else if (param_1 == 0xf) {
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x2081,"save TOAutoSdSetEn=%d",0xf);
    FUN_08022bac(0);
  }
  return;
}

void FUN_080401fa(undefined4 param_1)

{
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
               ,0x208c,"save AlrmSoundSet=%d",param_1);
  FUN_08022428(param_1);
  return;
}

void FUN_08040236(undefined4 param_1)

{
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
               ,0x2097,"save StrtUpSoundSet=%d",param_1);
  FUN_080223a4(param_1);
  return;
}

void FUN_08040272(undefined4 param_1)

{
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
               ,0x20a2,"save ShutDwnSoundSet=%d",param_1);
  FUN_080224a4(param_1);
  return;
}

void FUN_080402ae(undefined4 param_1)

{
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
               ,0x20ad,"save AntithftSoundSet=%d",param_1);
  FUN_08022528(param_1);
  return;
}

void FUN_080402e0(int param_1)

{
  if ((param_1 - 1U & 0xff) < 100) {
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x20b8,"save SoundVolSet=%d",param_1);
    FUN_08022cf4(param_1);
  }
  else if (param_1 == 0x7f) {
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x20bf,"save SoundVolSet=%d",0x7f);
    FUN_08022cf4(0);
  }
  return;
}

void FUN_0804033c(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0xff) {
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x20cb,"save FolwMeHome off");
    uVar1 = FUN_080226ac();
    FUN_08022630(uVar1,0);
  }
  else if ((param_1 - 1U & 0xff) < 0xb4) {
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x20d2,"save FolwMeHomeTime=%d",param_1);
    FUN_08022630(param_1,1);
  }
  else {
    FUN_08020258(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x20d8,"FolwMeHomeTime=%d",param_1);
  }
  return;
}

void FUN_080403b8(int param_1)

{
  uint uVar1;

  uVar1 = param_1 - 1U & 0xff;
  if (uVar1 < 2) {
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x20e1,"save MileageUnit=%d",param_1);
    FUN_08021634(uVar1);
  }
  return;
}

void FUN_080403f0(int param_1)

{
  uint uVar1;

  uVar1 = param_1 - 1U & 0xff;
  if (uVar1 < 2) {
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x20ec,"save TemperatureUnit=%d",param_1);
    FUN_080216f0(uVar1);
  }
  return;
}

void FUN_08040428(int param_1)

{
  uint uVar1;

  uVar1 = param_1 - 1U & 0xff;
  if (uVar1 < 2) {
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x20f7,"save TimeFormat=%d",param_1);
    FUN_080217ac(uVar1);
  }
  return;
}

void FUN_08040460(int param_1)

{
  uint uVar1;

  uVar1 = param_1 - 1U & 0xff;
  if (uVar1 < 2) {
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x2102,"save Language=%d",param_1);
    FUN_08021938(uVar1);
  }
  return;
}

void FUN_08040498(int param_1)

{
  uint uVar1;

  uVar1 = param_1 - 1U & 0xff;
  if (uVar1 < 2) {
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x211b,"save BonusDispFctSet=%d",param_1);
    FUN_08021cd8(uVar1);
  }
  return;
}

void FUN_080404dc(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  bool bVar5;

  iVar1 = FUN_080210ec();
  if (iVar1 == 9) {
    uVar2 = FUN_0801b320();
    iVar1 = FUN_0801b2a8();
    if (iVar1 == 0) {
      bVar5 = false;
      if (((((uVar2 & 0xfd) == 1) && (iVar1 = FUN_0801b314(), iVar1 == 1)) && (3 < _DAT_200068d8))
         && (iVar1 = FUN_0801b29c(), iVar1 == 1)) {
        iVar1 = FUN_0801b2b4();
        bVar5 = iVar1 == 1;
      }
    }
    else {
      bVar5 = false;
    }
    iVar1 = FUN_0803e174();
    if (((10000 < (uint)(iVar1 - _DAT_2000e7f0)) || (uVar3 = FUN_0801b2a8(), DAT_200005a6 != uVar3))
       || ((DAT_200005a7 != uVar2 ||
           ((uVar3 = FUN_0801b29c(), DAT_200005a9 != uVar3 ||
            (uVar3 = FUN_0801b2b4(), DAT_200005a8 != uVar3)))))) {
      _DAT_2000e7f0 = FUN_0803e174();
      DAT_200005a6 = FUN_0801b2a8();
      DAT_200005a7 = (byte)uVar2;
      DAT_200005a9 = FUN_0801b29c();
      uVar4 = FUN_0801b2b4();
      DAT_200005a8 = (byte)uVar4;
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                   ,0x24a7,"MCU_EmgyDrvgIndcrLi=%d,%d,%d,%d",DAT_200005a6,DAT_200005a7,DAT_200005a9,
                   uVar4);
    }
    if (bVar5 == false) {
      FUN_0802f7ac(2);
    }
    else {
      FUN_0802f784(2);
      iVar1 = FUN_0802f778();
      if (iVar1 == 2) {
        FUN_08020258(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                     ,0x24b4,"SideStandSwtAudio");
        FUN_08030114(4,8,1);
      }
    }
    FUN_0802bb84(bVar5);
  }
  return;
}

void FUN_0804062a(void)

{
  FUN_08020258(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
               ,0x2c15,"TimeOut MaintenanceOdoReset=%d",(DAT_2000e691 & 0x3f) >> 5);
  FUN_0801bc20(0);
  DAT_2000e691 = DAT_2000e691 & 0xdf;
  return;
}

void FUN_08040670(void)

{
  int iVar1;
  undefined4 uVar2;

  if ((DAT_2000e691 & 2) != 0) {
    FUN_0801bcbc(0);
  }
  iVar1 = FUN_0801b210();
  if (iVar1 == 0) {
    uVar2 = FUN_0801b29c();
    FUN_080221b4();
    if ((DAT_2000e691 & 2) != 0) {
      FUN_08020258(4,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                   ,0x340,"MCU_SideStandSwtSetFD=%d",uVar2);
    }
  }
  DAT_2000e691 = DAT_2000e691 & 0xfd;
  return;
}

void FUN_0804079c(void)

{
  int iVar1;
  undefined4 uVar2;

  if ((DAT_2000e690 & 0x10) != 0) {
    FUN_0801bd34(0);
  }
  iVar1 = FUN_0801b210();
  if (iVar1 == 0) {
    uVar2 = FUN_0801b380();
    FUN_0802281c();
    if ((DAT_2000e690 & 0x10) != 0) {
      FUN_08020258(4,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                   ,0x261,"MCU_DACFctSetFb=%d",uVar2);
    }
  }
  DAT_2000e690 = DAT_2000e690 & 0xef;
  return;
}

void FUN_08040800(void)

{
  int iVar1;
  undefined4 uVar2;

  if ((DAT_2000e690 & 8) != 0) {
    FUN_0801bdd0(0);
  }
  iVar1 = FUN_0801b210();
  if (iVar1 == 0) {
    uVar2 = FUN_0801b248();
    FUN_080229d0();
    if ((DAT_2000e690 & 8) != 0) {
      FUN_08020258(4,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                   ,0x22d,"MCU_BrkEgyRecoyFb=%d",uVar2);
    }
  }
  DAT_2000e690 = DAT_2000e690 & 0xf7;
  return;
}

void FUN_08040864(void)

{
  int iVar1;
  undefined4 uVar2;

  if ((DAT_2000e690 & 2) != 0) {
    FUN_0801bd1c(0);
  }
  iVar1 = FUN_0801b210();
  if (iVar1 == 0) {
    uVar2 = FUN_0801b284();
    FUN_08021568();
    if ((DAT_2000e690 & 2) != 0) {
      FUN_08020258(4,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                   ,0x1da,"MCU_eTcsFctSetFd=%d",uVar2);
    }
  }
  DAT_2000e690 = DAT_2000e690 & 0xfd;
  return;
}

void FUN_080408c8(void)

{
  int iVar1;
  uint uVar2;

  if ((DAT_2000e690 & 1) != 0) {
    FUN_0801bd10(0);
  }
  iVar1 = FUN_0801b210();
  if (iVar1 == 0) {
    uVar2 = FUN_0801b26c();
    if (uVar2 < 2) {
      FUN_080228f4();
    }
    if ((DAT_2000e690 & 1) != 0) {
      FUN_08020258(4,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                   ,0x1b0,"MCU_VhcFctSetFb=%d",uVar2);
    }
    if (DAT_200005aa != uVar2) {
      DAT_200005aa = (byte)uVar2;
      FUN_08020258(4,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                   ,0x1b5,"MCU_VhcFctSetFb=%d",uVar2);
    }
  }
  DAT_2000e690 = DAT_2000e690 & 0xfe;
  return;
}

void FUN_080409a4(uint param_1)

{
  if (DAT_2000e76c != param_1) {
    DAT_2000e76c = (byte)param_1;
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x199,"SLowBeam=%d",param_1);
  }
  FUN_0801c104(param_1);
  FUN_0803bb44(4,param_1);
  return;
}

void FUN_080409f0(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;

  iVar2 = FUN_080228f4();
  if (param_2 == 1) {
    DAT_2000e690 = DAT_2000e690 | 1;
    FUN_08018c4c(0x80408c9);
    FUN_08018be4(0x80408c9,3000);
    if (iVar2 == 1) {
      cVar1 = FUN_08022964();
      FUN_0801bd10(cVar1 + '\x01');
    }
    FUN_08021304();
  }
  return;
}

void FUN_08040a3c(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;

  iVar2 = FUN_08021568();
  if (param_2 == 1) {
    DAT_2000e690 = DAT_2000e690 | 2;
    FUN_08018c4c(0x8040865);
    FUN_08018be4(0x8040865,3000);
    if (iVar2 == 1) {
      cVar1 = FUN_080215d0();
      FUN_0801bd1c(cVar1 + '\x01');
    }
    FUN_08021304();
  }
  return;
}

void FUN_08040a88(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0802da24(1,param_1,param_3,param_4,param_4);
  return;
}

void FUN_08040a94(void)

{
  int iVar1;
  uint uVar2;

  if ((DAT_2000e690 & 4) != 0) {
    FUN_08040a88(0);
  }
  iVar1 = FUN_08038e70();
  if (iVar1 == 0) {
    uVar2 = FUN_08038f7c();
    FUN_0802a958(uVar2 == 2);
    if ((DAT_2000e690 & 4) != 0) {
      FUN_08020258(4,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                   ,0x208,"ABS_MSC_AbsSts=%d",uVar2);
    }
    if (DAT_2000055d != uVar2) {
      DAT_2000055d = (byte)uVar2;
      FUN_08020258(4,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                   ,0x20d,"ABS_MSC_AbsSts=%d",uVar2);
    }
  }
  DAT_2000e690 = DAT_2000e690 & 0xfb;
  return;
}

void FUN_08040b28(char param_1,int param_2)

{
  FUN_0802a958();
  if (param_2 == 1) {
    DAT_2000e690 = DAT_2000e690 | 4;
    FUN_08018c4c(0x8040a95);
    FUN_08018be4(0x8040a95,3000);
    FUN_08040a88(param_1 + '\x01');
  }
  return;
}

void FUN_08040b80(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;

  iVar2 = FUN_080229d0();
  if (param_2 == 1) {
    DAT_2000e690 = DAT_2000e690 | 8;
    FUN_08018c4c(0x8040801);
    FUN_08018be4(0x8040801,3000);
    if (iVar2 == 1) {
      cVar1 = FUN_08022a40();
      FUN_0801bdd0(cVar1 + '\x01');
    }
    FUN_08021304();
  }
  return;
}

void FUN_08040be4(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;

  iVar2 = FUN_0802281c();
  if (param_2 == 1) {
    DAT_2000e690 = DAT_2000e690 | 0x10;
    FUN_08018c4c(0x804079d);
    FUN_08018be4(0x804079d,3000);
    if (iVar2 == 1) {
      cVar1 = FUN_08022888();
      FUN_0801bd34(cVar1 + '\x01');
    }
    FUN_08021304();
  }
  return;
}

void FUN_08040c30(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;

  iVar2 = FUN_08022000();
  if (param_2 == 1) {
    DAT_2000e690 = DAT_2000e690 | 0x80;
    FUN_08018c4c(&LAB_08040738_1);
    FUN_08018be4(&LAB_08040738_1,3000);
    if (iVar2 == 1) {
      cVar1 = FUN_08022070();
      FUN_0801be18(cVar1 + '\x01');
    }
    FUN_08021304();
  }
  return;
}

void FUN_08040cc8(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;

  iVar2 = FUN_080221b4();
  if (param_2 == 1) {
    DAT_2000e691 = DAT_2000e691 | 2;
    FUN_08018c4c(0x8040671);
    FUN_08018be4(0x8040671,3000);
    if (iVar2 == 1) {
      cVar1 = FUN_08022224();
      FUN_0801bcbc(cVar1 + '\x01');
    }
    FUN_08021304();
  }
  return;
}

void FUN_08040d14(int param_1)

{
  if (param_1 == 1) {
    FUN_0801bcf8(2);
  }
  else if (param_1 == 2) {
    FUN_0801bcf8(1);
  }
  else {
    FUN_0801bcf8(0);
  }
  return;
}

void FUN_08040d78(int param_1)

{
  int iVar1;

  iVar1 = FUN_08022394();
  if (iVar1 != param_1) {
    FUN_0802232c(param_1);
    FUN_0802a85c(0x2b);
  }
  return;
}

void FUN_08040d94(int param_1)

{
  uint uVar1;

  uVar1 = param_1 - 1U & 0xff;
  if (uVar1 < 2) {
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x206f,"save EmgyBrkFlashFctSet=%d",param_1);
    FUN_08040d78(uVar1);
  }
  return;
}

void FUN_08040dcc(int param_1)

{
  int iVar1;

  iVar1 = FUN_08022cac();
  if (iVar1 != param_1) {
    FUN_08022c40(param_1);
    FUN_0802a85c(0x3b);
  }
  return;
}

void FUN_08040de8(int param_1)

{
  uint uVar1;

  uVar1 = param_1 - 1U & 0xff;
  if (uVar1 < 4) {
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x2003,"save ShckSnvtySet1=%d",param_1);
    FUN_08040dcc(uVar1);
  }
  return;
}

void FUN_08040e20(int param_1)

{
  if (param_1 == 0) {
    FUN_080214a0(0);
  }
  else if (param_1 == 1) {
    FUN_080214a0(1);
  }
  return;
}

undefined4 FUN_080411b4(uint param_1,uint param_2)

{
  undefined4 uVar1;

  if (0x47 < param_1) {
    if (0x25 < param_2) {
      return 0x6e;
    }
    if (0x1f < param_2) {
      return 0x5f;
    }
    if (param_2 < 0x17) {
      uVar1 = 0x37;
    }
    else {
      uVar1 = 0x46;
    }
    return uVar1;
  }
  if (0x3b < param_1) {
    if (0x25 < param_2) {
      return 0x5e;
    }
    if (0x1f < param_2) {
      return 0x46;
    }
    if (param_2 < 0x17) {
      uVar1 = 0x2d;
    }
    else {
      uVar1 = 0x32;
    }
    return uVar1;
  }
  if (param_1 < 0x30) {
    return 0x37;
  }
  if (0x2c < param_2) {
    return 0x50;
  }
  if (0x1f < param_2) {
    return 0x37;
  }
  if (param_2 < 0x17) {
    uVar1 = 0x14;
  }
  else {
    uVar1 = 0x28;
  }
  return uVar1;
}

undefined2 FUN_08041214(uint param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined8 uVar5;
  undefined1 uStack_25;
  undefined4 local_24;
  undefined2 local_20;
  undefined1 local_1e;
  undefined1 uStack_1d;
  undefined2 local_1c;
  undefined1 local_1a;

  local_1c = 0x3c30;
  local_1a = 0x48;
  local_24 = 0x17140c06;
  local_20 = 0x2620;
  local_1e = 0x2d;
  DAT_2000e592 = FUN_0801b1a0();
  iVar2 = FUN_0801b1c4();
  if ((DAT_2000e592 - 1 & 0xff) < 3) {
    uVar3 = (&uStack_1d)[DAT_2000e592];
  }
  else {
    uVar3 = 0x48;
  }
  if ((iVar2 - 1U & 0xff) < 7) {
    uVar4 = (&uStack_25)[iVar2];
  }
  else {
    uVar4 = 0x26;
  }
  uVar5 = FUN_080411b4(uVar3,uVar4);
  iVar2 = param_1 * (int)uVar5;
  uVar1 = iVar2 / 100;
  if ((_DAT_2000e792 != param_1) ||
     (iVar2 = FUN_0803e174((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),iVar2 * 0x51eb851f),
     10000 < (uint)(iVar2 - _DAT_2000e7c4))) {
    _DAT_2000e792 = (ushort)param_1;
    _DAT_2000e7c4 = FUN_0803e174();
    FUN_08020258(4,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x615,"EnMilg=%d,v=%d,c=%d,s=%d",uVar1 & 0xffff,uVar3,uVar4,param_1);
  }
  return (short)uVar1;
}

undefined4 FUN_08041668(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0801b9ac();
  if (iVar1 == 1) {
    uVar2 = 0xfa;
  }
  else if (iVar1 == 2) {
    iVar1 = FUN_0801b9b8();
    if (iVar1 == 2) {
      uVar2 = 0x1c2;
    }
    else {
      uVar2 = 500;
    }
  }
  else {
    uVar2 = 0xffff;
  }
  return uVar2;
}

void FUN_08041694(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;

  iVar1 = FUN_080210ec();
  if (iVar1 == 9) {
    uVar2 = FUN_0801b2fc();
    uVar3 = FUN_08041668();
    uVar4 = FUN_08022e48();
    iVar1 = FUN_0801b23c();
    if (iVar1 == 5) {
      uVar2 = uVar2 & 0xffff;
      if (uVar2 != 0xff) {
        if (uVar3 <= uVar2) {
          uVar2 = uVar3;
        }
        uVar2 = uVar2 & 0xffff;
      }
      if (DAT_2000e6f6 < 2) {
        DAT_2000e6f6 = 2;
        FUN_08030114(6,0xb,1);
        uVar5 = 1;
      }
      else {
        uVar5 = 1;
      }
    }
    else if (DAT_2000e6f6 == 2) {
      DAT_2000e6f6 = 1;
      FUN_08030114(0x11,0xb);
      uVar2 = 0xff;
      uVar5 = 0;
    }
    else {
      uVar2 = 0xff;
      uVar5 = 0;
    }
    FUN_0802aea8(uVar5);
    FUN_0802ac84(uVar2);
    DAT_2000e700 = DAT_2000e700 + 1;
    uVar3 = FUN_0801b23c();
    if (((DAT_2000e780 != uVar3) || (DAT_2000e6da != uVar4)) ||
       ((_DAT_2000e796 != uVar2 && (0x28 < DAT_2000e700)))) {
      uVar5 = FUN_0801b23c();
      DAT_2000e780 = (byte)uVar5;
      DAT_2000e6da = (byte)uVar4;
      _DAT_2000e796 = (ushort)uVar2;
      DAT_2000e700 = 0;
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                   ,0x7c6,"runstatus=%d,VehicleType=%d,sp=%d",uVar5,uVar4,uVar2);
    }
  }
  return;
}

void FUN_08041794(void)

{
  int iVar1;
  bool bVar2;

  iVar1 = FUN_0801b2f0();
  bVar2 = iVar1 == 3;
  if ((bool)DAT_200005ab != bVar2) {
    DAT_200005ab = bVar2;
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x7da,"cartAssist=%d",bVar2);
  }
  FUN_0802b300(bVar2);
  return;
}

void FUN_080419d4(void)

{
  DAT_2000055e = 0;
  return;
}

void FUN_08042abc(void)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_080210ec();
  if (iVar1 == 9) {
    uVar2 = FUN_0803be6c(0x22);
    if (uVar2 == 0) {
      _DAT_2000e750 = uVar2;
      iVar1 = FUN_0803c068();
      if (iVar1 == 0) {
        FUN_0803c018(0,1);
        DAT_2000e66d = 1;
      }
      iVar1 = FUN_0803c068(1);
      if (iVar1 == 0) {
        FUN_0803c018(1);
        iVar1 = FUN_08021a64();
        if ((iVar1 == 0) && (_DAT_2000e692 < 3)) {
          _DAT_2000e692 = _DAT_2000e692 + 1;
        }
      }
    }
    else {
      iVar1 = FUN_08021a64();
      if ((iVar1 == 0) && (DAT_2000e596 == '\x01')) {
        _DAT_2000e750 = _DAT_2000e750 + 1;
        if (0x9c3 < _DAT_2000e750) {
          _DAT_2000e750 = 0;
          _DAT_2000e692 = 0;
        }
      }
      else {
        _DAT_2000e750 = 0;
      }
      DAT_2000e66d = 0;
    }
    iVar1 = FUN_0803be6c(0x23);
    if (iVar1 == 0) {
      _DAT_2000e760 = 0;
      iVar1 = FUN_0803c068(2);
      if (iVar1 == 0) {
        FUN_0803c018(2,1);
      }
      iVar1 = FUN_0803c068(3);
      if (iVar1 == 0) {
        FUN_0803c018(3,1);
        if (_DAT_2000e686 < 3) {
          _DAT_2000e686 = _DAT_2000e686 + 1;
        }
        DAT_2000e684 = 1;
      }
    }
    else {
      if (DAT_2000e683 == '\x01') {
        _DAT_2000e760 = _DAT_2000e760 + 1;
        if (0x9c3 < _DAT_2000e760) {
          _DAT_2000e760 = 0;
          _DAT_2000e686 = 0;
        }
      }
      else {
        _DAT_2000e760 = 0;
      }
      DAT_2000e684 = 0;
    }
    iVar1 = FUN_0803be6c(0x24);
    if (iVar1 == 0) {
      iVar1 = FUN_0803c068(4);
      if (iVar1 == 0) {
        FUN_0803c018(4,1);
        DAT_2000e697 = 1;
      }
    }
    else {
      DAT_2000e697 = 0;
    }
  }
  return;
}

void FUN_08042c20(void)

{
  int iVar1;
  undefined4 uVar2;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  int local_1c;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;

  iVar1 = FUN_080212f8();
  if (iVar1 != -1) {
    uVar2 = FUN_080212f8();
    FUN_0801feec(uVar2,&local_1c,&local_20,&local_24,&local_28,&local_2c,&local_30);
    local_12 = (undefined1)(local_1c + 0x30U);
    local_13 = (undefined1)local_20;
    local_14 = (undefined1)local_24;
    local_16 = (undefined1)local_28;
    local_17 = (undefined1)local_2c;
    local_18 = (undefined1)local_30;
    local_15 = 1;
    FUN_08020258(4,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x1733,"read timestamp:%d,%d-%d-%d-%d:%d:%d",uVar2,local_1c + 0x30U & 0xff,
                 local_20 & 0xff,local_24 & 0xff,local_28 & 0xff,local_2c & 0xff,local_30 & 0xff);
    iVar1 = FUN_08035c44(&local_18);
    if (iVar1 == 1) {
      DAT_2000e725 = 1;
      return;
    }
  }
  local_1c = DAT_20000f82 + 2000;
  local_20 = (uint)DAT_20000f81;
  local_24 = (uint)DAT_20000f80;
  local_28 = (uint)DAT_20000f7e;
  local_2c = (uint)DAT_20000f7d;
  local_30 = (uint)DAT_20000f7c;
  uVar2 = FUN_0801fdfc();
  FUN_08025e18();
  FUN_08020258(4,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
               ,0x1749,"save timestamp:%d,%d-%d-%d-%d:%d:%d",uVar2,local_1c,local_20,local_24,
               local_28,local_2c,local_30);
  DAT_2000e725 = 1;
  return;
}

bool FUN_08042d28(void)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;

  cVar1 = DAT_20007c6c;
  local_1a = DAT_20007c69;
  local_1b = DAT_20007c6a;
  local_1c = DAT_20007c6b;
  local_1d = 1;
  local_1e = DAT_20007c66;
  local_1f = DAT_20007c67;
  local_20 = DAT_20007c68;
  if (DAT_2000e6f0 < 10) {
    DAT_2000e6f0 = DAT_2000e6f0 + 1;
    FUN_08020258(4,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x1761,"tbox-rtc:%d-%d-%d %d:%d: %d,valid=%d",DAT_20007c69,DAT_20007c6a,
                 DAT_20007c6b,DAT_20007c66,DAT_20007c67,DAT_20007c68,1,DAT_20007c6c);
    FUN_08020258(4,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x1762,"curr-rtc:%d-%d-%d %d:%d: %d",DAT_20000f82,DAT_20000f81,DAT_20000f80,
                 DAT_20000f7e,DAT_20000f7d,DAT_20000f7c,DAT_20000f7f);
  }
  if (cVar1 == '\x01') {
    iVar2 = FUN_08035c44(&local_20);
    if (iVar2 == 1) {
      iVar2 = FUN_08035c44(&DAT_20000f7c);
      bVar3 = iVar2 == 1;
    }
    else {
      bVar3 = false;
    }
  }
  else {
    bVar3 = false;
  }
  return bVar3;
}

void FUN_0804319c(void)

{
  char cVar1;
  int iVar2;

  iVar2 = FUN_08020798();
  if (iVar2 == 0) {
    FUN_0801c1f4(1);
    cVar1 = '\x01';
  }
  else {
    FUN_0801c1f4(0);
    cVar1 = '\x02';
  }
  if (DAT_2000e6e7 != cVar1) {
    DAT_2000e6e7 = cVar1;
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x1880,"chairSensor=%d",cVar1);
  }
  cVar1 = FUN_0803bc68(0x15);
  FUN_0801c1b8();
  FUN_0802b918('\x01' - cVar1);
  cVar1 = cVar1 + '\x01';
  if (DAT_2000e782 != cVar1) {
    DAT_2000e782 = cVar1;
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x188b,"seatLock=%d",cVar1);
  }
  FUN_0801b32c();
  FUN_0802c3ac();
  return;
}

void FUN_0804323c(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  iVar2 = FUN_0801b51c();
  if (iVar2 == 0) {
    iVar2 = FUN_080210ec();
    iVar3 = FUN_0801b7d4();
    if ((iVar3 != 0) && (iVar3 != 3)) {
      FUN_0802381c();
    }
    if ((iVar2 == 9) && (iVar6 = FUN_08028100(), iVar6 == 1)) {
      if (DAT_2000e593 < 0x28) {
        DAT_2000e593 = DAT_2000e593 + 1;
      }
      else if (DAT_2000e593 < 0x50) {
        FUN_08023888();
        FUN_0802ca5c();
        DAT_2000e593 = DAT_2000e593 + 1;
      }
      else if (DAT_2000e593 == 0x50) {
        FUN_0802381c(0);
        DAT_2000e593 = DAT_2000e593 + 1;
      }
      else {
        FUN_0802ca5c(iVar3);
      }
    }
    FUN_0801bcec(iVar3);
    FUN_08021690();
    FUN_0801c080();
    FUN_0802174c();
    FUN_0801c08c();
    FUN_08021808();
    FUN_0801c098();
    FUN_08021994();
    FUN_0801c0bc();
    DAT_20007c6c = FUN_0801b59c();
    cVar1 = FUN_0801b584();
    DAT_20007c69 = cVar1 + '0';
    DAT_20007c6a = FUN_0801b56c();
    DAT_20007c6b = FUN_0801b560();
    DAT_20007c66 = FUN_0801b554();
    DAT_20007c67 = FUN_0801b548();
    DAT_20007c68 = FUN_0801b530();
    cVar1 = FUN_0801b7e0();
    FUN_0802b6b8(cVar1 + '(');
    FUN_0801b7c8();
    FUN_0802b42c();
    iVar3 = FUN_0801b8f4();
    if (iVar3 != 0) {
      FUN_08023164();
    }
    if ((iVar2 == 9) && (iVar2 = FUN_08028100(), iVar2 == 1)) {
      if (DAT_2000e599 < 0x28) {
        DAT_2000e599 = DAT_2000e599 + 1;
      }
      else if (DAT_2000e599 < 0x50) {
        FUN_080231c0();
        FUN_0802b48c();
        FUN_080231c0();
        FUN_0801d604();
        DAT_2000e599 = DAT_2000e599 + 1;
      }
      else if (DAT_2000e599 == 0x50) {
        FUN_08023164(0);
        DAT_2000e599 = DAT_2000e599 + 1;
      }
      else {
        FUN_0802b48c(iVar3);
        FUN_0801d604(iVar3);
      }
    }
    FUN_0801b7ec();
    FUN_0801d610();
    uVar4 = FUN_0801b9a0();
    uVar5 = uVar4 - 1 & 0xff;
    if (1 < uVar5) {
      uVar5 = 0;
    }
    FUN_08023608(uVar5);
    if (DAT_2000055c != uVar4) {
      DAT_2000055c = (byte)uVar4;
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                   ,0x190f,"ABSCfg=%d",uVar4);
    }
    iVar2 = FUN_0801b9ac();
    if (iVar2 != 0) {
      FUN_08023690();
    }
    iVar2 = FUN_0801b9b8();
    if (iVar2 != 0) {
      FUN_0802371c();
    }
    FUN_0801b858();
    FUN_080237a4();
    FUN_0801ba5c();
    FUN_08023af8();
  }
  else {
    DAT_20007c6c = 0;
    FUN_0802b6b8(0xff);
    FUN_0802b42c(0);
    FUN_0802b48c(0);
  }
  FUN_08023670();
  FUN_0802cba4();
  FUN_080236fc();
  FUN_0802cc08();
  FUN_08023784();
  FUN_0802cc6c();
  FUN_0801b53c();
  FUN_0802c790();
  FUN_0801b578();
  FUN_0802c8d0();
  FUN_0801ba68();
  FUN_0802c72c();
  FUN_0801bab4();
  FUN_0802c6c8();
  FUN_0801bac0();
  FUN_0802c664();
  if (((DAT_2000e5e9 == '\x01') && (iVar2 = FUN_0803e174(), 3000 < (uint)(iVar2 - _DAT_2000e5c8)))
     && ((((iVar2 = FUN_0801c1dc(), iVar2 == 1 && (iVar2 = FUN_0801ba68(), iVar2 != 0)) ||
          ((iVar2 = FUN_0801c1dc(), iVar2 == 2 && (iVar2 = FUN_0801bab4(), iVar2 != 0)))) ||
         ((iVar2 = FUN_0801c1dc(), iVar2 == 3 && (iVar2 = FUN_0801bac0(), iVar2 != 0)))))) {
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x1957,"clear CthCldDrvgInfoReq");
    FUN_0801c1e8(0);
    FUN_08018c4c(&LAB_0803fce4_1);
    DAT_2000e5e9 = '\0';
  }
  cVar1 = FUN_080235e8();
  FUN_0802c600((byte)(cVar1 - 1U) < 8);
  cVar1 = FUN_08023560();
  FUN_0802c800((byte)(cVar1 - 1U) < 8);
  FUN_08023128();
  FUN_0802ca04();
  FUN_08022888();
  FUN_0802cccc();
  return;
}

void FUN_080450b0(void)

{
  int iVar1;

  iVar1 = FUN_0801bbc8();
  if (iVar1 == 1) {
    FUN_0801da78(0,1);
  }
  iVar1 = FUN_0801bbd4();
  if (iVar1 == 1) {
    FUN_0801da78(1);
  }
  iVar1 = FUN_0801b5b4();
  if (iVar1 == 1) {
    FUN_0801da78(2,1);
    FUN_08020988(0x1d);
  }
  else if (iVar1 == 2) {
    FUN_0801da78(2,0);
  }
  iVar1 = FUN_0801b4a0();
  if (iVar1 == 1) {
    FUN_0801da78(3,1);
  }
  else if (iVar1 == 2) {
    FUN_0801da78(3,0);
  }
  return;
}

void FUN_08045120(void)

{
  int iVar1;

  iVar1 = FUN_0803be6c(0x14);
  if (iVar1 == 0) {
    if (DAT_2000e719 == '\0') {
      if (DAT_2000e6ea == '\0') {
        _DAT_2000e7e8 = FUN_0803e174();
      }
      DAT_2000e6ea = DAT_2000e6ea + '\x01';
      DAT_2000e719 = '\x01';
    }
  }
  else if (DAT_2000e719 == '\x01') {
    DAT_2000e719 = '\0';
  }
  iVar1 = FUN_0803e174();
  if (DAT_2000e6ea == '\0') {
    if (((DAT_2000e681 == '\x01') || (DAT_2000e682 == '\x01')) &&
       (0x226 < (uint)(iVar1 - _DAT_2000e7e8))) {
      DAT_2000e681 = '\0';
      DAT_2000e682 = '\0';
    }
  }
  else if ((iVar1 - _DAT_2000e7e8) - 0x12dU < 0xf9) {
    if (DAT_2000e682 == '\0' && DAT_2000e681 == '\0') {
      if (DAT_2000e6ea == '\x01') {
        DAT_2000e681 = DAT_2000e6ea;
        FUN_08020258(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                     ,0x255a,"pKeyClick=%d",1);
      }
      else if (DAT_2000e6ea == '\x02') {
        DAT_2000e682 = '\x01';
        FUN_08020258(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                     ,0x255f,"pKeyDouble=%d",1);
      }
    }
    DAT_2000e6ea = '\0';
  }
  return;
}

undefined1 FUN_08045650(void)

{
  return DAT_2000e59e;
}

undefined4 FUN_0804565c(void)

{
  if (DAT_2000e666 != '\x01') {
    return 0;
  }
  if ((uint)_DAT_2000e66a < (uint)_DAT_2000e6b2 * 0x14) {
    _DAT_2000e66a = _DAT_2000e66a + 1;
    return 1;
  }
  DAT_2000e666 = 0;
  FUN_0803f588(8,0);
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
               ,0x2961,"follow me home end");
  return 0;
}

undefined4 FUN_08045682(void)

{
  DAT_2000e666 = 0;
  FUN_0803f588(8,0);
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
               ,0x2961,"follow me home end");
  return 0;
}

void FUN_080456c4(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  bool bVar5;

  iVar1 = FUN_0803bc68(4);
  iVar2 = FUN_080210ec();
  if (iVar2 != 9) {
    iVar1 = FUN_0804565c();
    bVar5 = true;
    if (iVar1 != 1) {
      if (DAT_2000e664 == '\v') {
        bVar5 = true;
      }
      else {
        bVar5 = false;
      }
    }
    goto LAB_080456ee;
  }
  iVar2 = FUN_08021a64();
  if (iVar2 == 0) {
    iVar2 = FUN_0803c068(1);
    if (iVar2 == 0) {
      _DAT_2000e6fc = 0;
      if (DAT_2000e596 == DAT_2000e5a0) {
        uVar4 = 1;
      }
      else {
        DAT_2000e596 = DAT_2000e5a0;
        FUN_08020258(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                     ,0x14ea,"SLowBeamStatus=%d",DAT_2000e5a0);
        uVar4 = 1;
      }
    }
    else {
      if ((_DAT_2000e692 < 3) && (_DAT_2000e6fc = _DAT_2000e6fc + 1, 0x27 < _DAT_2000e6fc)) {
        _DAT_2000e6fc = 0;
        FUN_0803c058(1);
        FUN_08020258(1,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                     ,0x14f6,"clear low beam short");
      }
      DAT_2000e596 = 0;
      uVar4 = 1;
    }
LAB_08045760:
    if (iVar1 != 0) goto LAB_080457ee;
LAB_08045764:
    iVar1 = FUN_0803e174();
    if ((2000 < (uint)(iVar1 - _DAT_2000e74c)) && (DAT_2000e74a == '\0')) {
      DAT_2000e74a = '\x01';
      iVar1 = FUN_08021a64();
      uVar3 = iVar1 + 1U & 1;
      if ((int)(iVar1 + 1U) < 0) {
        uVar3 = -uVar3;
      }
      FUN_080219fc(uVar3 & 0xff);
    }
  }
  else {
    iVar2 = FUN_0803c068(1);
    if (iVar2 != 0) {
      _DAT_2000e6fc = _DAT_2000e6fc + 1;
      if (0x27 < _DAT_2000e6fc) {
        _DAT_2000e6fc = 0;
        FUN_0803c058(1);
        FUN_08020258(1,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                     ,0x1521,"clear low beam short");
      }
      uVar4 = 0;
      DAT_2000e596 = 0;
      goto LAB_08045760;
    }
    _DAT_2000e6fc = 0;
    if (iVar1 == 0) {
      if (DAT_2000e790 == '\0') {
        DAT_2000e790 = '\x01';
        _DAT_2000e78c = FUN_0803e174();
      }
      uVar4 = 0;
      goto LAB_08045764;
    }
    uVar4 = 0;
    if (DAT_2000e790 == '\x01') {
      iVar1 = FUN_0803e174();
      if ((uint)(iVar1 - _DAT_2000e78c) < 1000) {
        DAT_2000e596 = DAT_2000e596 + 1 & 1;
        FUN_08020258(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                     ,0x1515,"SLowBeamStatus=%d",DAT_2000e596);
      }
      DAT_2000e790 = '\0';
    }
LAB_080457ee:
    DAT_2000e74a = '\0';
    _DAT_2000e74c = FUN_0803e174();
  }
  if (DAT_2000e596 == 1) {
    iVar1 = FUN_080210ec();
    bVar5 = iVar1 != 5;
  }
  else {
    bVar5 = false;
  }
  FUN_0802af08(uVar4);
  FUN_0802b158(bVar5);
LAB_080456ee:
  FUN_0801c14c(bVar5);
  FUN_080409a4(bVar5);
  return;
}

void FUN_08045ee4(undefined4 param_1,int param_2)

{
  if (param_2 == 1) {
    DAT_2000e691 = DAT_2000e691 | 0x20;
    FUN_08018c4c(&LAB_08040614_1);
    FUN_08018be4(&LAB_08040614_1,3000);
    FUN_0801bc20(param_1);
    return;
  }
  return;
}

void FUN_08045eea(undefined4 param_1)

{
  DAT_2000e691 = DAT_2000e691 | 0x20;
  FUN_08018c4c(&LAB_08040614_1);
  FUN_08018be4(&LAB_08040614_1,3000);
  FUN_0801bc20(param_1);
  return;
}

void FUN_08045f1c(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = FUN_080210ec();
  if ((iVar1 == 9) && (iVar1 = FUN_0803e174(), 3000 < (uint)(iVar1 - _DAT_2000e7e0))) {
    iVar1 = FUN_0803bc68(0xe);
    if ((iVar1 == 0) && (iVar1 = FUN_0802344c(), iVar1 == 0)) {
      if (DAT_2000e6f7 == '\0') {
        DAT_2000e6f7 = '\x01';
        _DAT_2000e7e0 = FUN_0803e174();
        uVar2 = FUN_080234d4();
        FUN_08020258(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                     ,0x2c43,"ShoPrsCustBtnSet1=%d",uVar2);
        iVar1 = FUN_080234d4();
        if (iVar1 == 1) {
          iVar1 = FUN_080235e8();
          FUN_08020258(2,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                       ,0x2c4a,"SayhelloSoundSet1=%d",iVar1);
          if ((iVar1 - 1U & 0xff) < 8) {
            FUN_08030114(iVar1,9,1);
          }
        }
        else if (iVar1 == 2) {
          iVar1 = FUN_08023560();
          FUN_08020258(2,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                       ,0x2c59,"SayhelloSoundSet2=%d",iVar1);
          if (((iVar1 - 1U & 0xff) < 8) && (iVar3 = FUN_080210ec(), iVar3 == 9)) {
            FUN_08030114(iVar1,9,1);
          }
        }
      }
    }
    else {
      DAT_2000e6f7 = '\0';
    }
    iVar1 = FUN_0803bc68(0x10);
    if ((iVar1 == 0) && (iVar1 = FUN_0802344c(), iVar1 == 0)) {
      if (DAT_2000e6f8 == '\0') {
        DAT_2000e6f8 = '\x01';
        _DAT_2000e7e0 = FUN_0803e174();
        uVar2 = FUN_080233c0();
        FUN_08020258(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                     ,0x2c80,"ShoPrsCustBtnSet2=%d",uVar2);
        iVar1 = FUN_080233c0();
        if (iVar1 == 1) {
          iVar1 = FUN_080235e8();
          FUN_08020258(2,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                       ,0x2c87,"SayhelloSoundSet1=%d",iVar1);
          if ((iVar1 - 1U & 0xff) < 8) {
            FUN_08030114(iVar1,9,1);
          }
        }
        else if (iVar1 == 2) {
          iVar1 = FUN_08023560();
          FUN_08020258(2,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                       ,0x2c96,"SayhelloSoundSet2=%d",iVar1);
          if (((iVar1 - 1U & 0xff) < 8) && (iVar3 = FUN_080210ec(), iVar3 == 9)) {
            FUN_08030114(iVar1,9,1);
          }
        }
      }
    }
    else {
      DAT_2000e6f8 = '\0';
    }
  }
  return;
}

void FUN_0804669e(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_40 [20];
  undefined1 auStack_2c [24];

  *param_3 = 0;
  iVar1 = FUN_08023900(auStack_2c);
  iVar2 = FUN_0801b4bc(auStack_40);
  iVar3 = FUN_0801b4ac();
  if (iVar3 != 0) goto LAB_080466be;
  FUN_0802034c(4,"eep VIN:",auStack_2c,0x11,
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
               ,0x2ef6);
  FUN_0802034c(4,"485 VIN:",auStack_40,0x11,
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
               ,0x2ef7);
  if (iVar1 == 1) {
    if (iVar2 == 1) {
      iVar2 = FUN_0801fd36(auStack_2c,auStack_40,0x11);
      if (iVar2 == 0) {
        FUN_08020258(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                     ,0x2efd,"Vin code check pass");
        FUN_0801c2fc(1);
      }
      else {
        FUN_08020258(1,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                     ,0x2f03,"Vin code check fail");
        FUN_0801c2fc(2);
      }
LAB_08046796:
      uVar4 = FUN_0801b510();
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                   ,0x2f1b,"TBOXVinWrEnaFag=%d",uVar4);
      goto LAB_080467ae;
    }
    if (iVar2 == 0) {
      FUN_08020258(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                   ,0x2f0b,"Vin code check fail");
      FUN_0801c2fc(2);
      uVar4 = FUN_0801b510();
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                   ,0x2f1b,"TBOXVinWrEnaFag=%d",uVar4);
      goto LAB_080466be;
    }
  }
  else {
    if (iVar1 != 0) {
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                   ,0x2f17,"Vin code check pass");
      FUN_0801c2fc(1);
      uVar4 = FUN_0801b510();
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                   ,0x2f1b,"TBOXVinWrEnaFag=%d",uVar4);
      if (iVar2 != 1) goto LAB_080466be;
LAB_080467ae:
      iVar2 = FUN_0801b510();
      if ((iVar2 == 1) || (iVar1 == 0)) {
        FUN_08020258(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                     ,0x2f1e,"save vin code",uVar4);
        FUN_080238a0(auStack_40);
      }
      goto LAB_080466be;
    }
    if (iVar2 == 1) goto LAB_08046796;
  }
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
               ,0x2f17,"Vin code check pass");
  FUN_0801c2fc(1);
  uVar4 = FUN_0801b510();
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
               ,0x2f1b,"TBOXVinWrEnaFag=%d",uVar4);
LAB_080466be:
  FUN_0801bbe0(auStack_2c);
  return;
}

undefined1 FUN_08046850(void)

{
  return DAT_2000e597;
}

void FUN_0804685c(undefined4 param_1)

{
  DAT_2000e597 = (undefined1)param_1;
  FUN_08020258(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
               ,0x3079,"Shutdown_LockUnlock=%d",param_1);
  return;
}

void FUN_08046890(void)

{
  DAT_2000e5d4 = 0;
  DAT_2000e5d5 = 0;
  DAT_2000e5d6 = 0;
  return;
}

void FUN_080468a0(void)

{
  DAT_2000e5d4 = 0;
  DAT_2000e5d5 = 0;
  DAT_2000e5d6 = 0;
  return;
}

void FUN_080468b0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 - 0x9c5 < 0xfffff63a) {
    DAT_2000e5d5 = 0;
    DAT_2000e5d6 = 0;
    if (DAT_2000e6b9 != '\x02') {
      if (DAT_2000e5d4 < 0x12) {
        DAT_2000e5d4 = DAT_2000e5d4 + 1;
      }
      else {
        DAT_2000e6b9 = '\x02';
        FUN_0803bb44(1,0,2,&DAT_2000e6b9,param_4);
      }
    }
  }
  else if (param_1 < 0x8c) {
    DAT_2000e5d4 = 0;
    DAT_2000e5d6 = 0;
    if (DAT_2000e6b9 == '\0') {
      if (DAT_2000e5d5 < 0x51) {
        DAT_2000e5d5 = DAT_2000e5d5 + 1;
      }
      else {
        DAT_2000e6b9 = '\x01';
      }
    }
  }
  else if (param_1 - 0xbf < 0x8a1) {
    DAT_2000e5d4 = 0;
    DAT_2000e5d5 = 0;
    if (DAT_2000e6b9 == '\x01') {
      if (DAT_2000e5d6 < 0x51) {
        DAT_2000e5d6 = DAT_2000e5d6 + 1;
      }
      else {
        DAT_2000e6b9 = '\0';
      }
    }
  }
  else {
    FUN_08046890();
  }
  if (DAT_2000e71b != DAT_2000e6b9) {
    DAT_2000e71b = DAT_2000e6b9;
  }
  return;
}

void FUN_0804696c(uint param_1)

{
  if (param_1 - 0xb55 < 0xfffff4aa) {
    DAT_2000e5d1 = 0;
    DAT_2000e5d2 = 0;
    if (DAT_2000e6b8 != '\x02') {
      if (DAT_2000e5d0 < 0x12) {
        DAT_2000e5d0 = DAT_2000e5d0 + 1;
      }
      else {
        DAT_2000e6b8 = '\x02';
        FUN_0803bb44(0);
      }
    }
  }
  else if (param_1 < 600) {
    DAT_2000e5d0 = 0;
    DAT_2000e5d2 = 0;
    if (DAT_2000e6b8 == '\0') {
      if (DAT_2000e5d1 < 0x51) {
        DAT_2000e5d1 = DAT_2000e5d1 + 1;
      }
      else {
        DAT_2000e6b8 = '\x01';
      }
    }
  }
  else if (param_1 - 0x2bd < 0x6a3) {
    DAT_2000e5d0 = 0;
    DAT_2000e5d1 = 0;
    if (DAT_2000e6b8 == '\x01') {
      if (DAT_2000e5d2 < 0x51) {
        DAT_2000e5d2 = DAT_2000e5d2 + 1;
      }
      else {
        DAT_2000e6b8 = '\0';
      }
    }
  }
  else {
    FUN_080468a0();
  }
  if (DAT_2000e720 != DAT_2000e6b8) {
    DAT_2000e720 = DAT_2000e6b8;
    _DAT_2000e670 = (undefined2)param_1;
  }
  return;
}

void FUN_08046a38(uint param_1)

{
  if (param_1 - 0x9c5 < 0xfffff63a) {
    DAT_2000e5d5 = 0;
    DAT_2000e5d6 = 0;
    if (DAT_2000e6bb != '\x02') {
      if (DAT_2000e5d4 < 0x12) {
        DAT_2000e5d4 = DAT_2000e5d4 + 1;
      }
      else {
        DAT_2000e6bb = '\x02';
        FUN_0803bb44(3,0);
      }
    }
  }
  else if (param_1 < 0x8c) {
    DAT_2000e5d4 = 0;
    DAT_2000e5d6 = 0;
    if (DAT_2000e6bb == '\0') {
      if (DAT_2000e5d5 < 0x51) {
        DAT_2000e5d5 = DAT_2000e5d5 + 1;
      }
      else {
        DAT_2000e6bb = '\x01';
      }
    }
  }
  else if (param_1 - 0xbf < 0x8a1) {
    DAT_2000e5d4 = 0;
    DAT_2000e5d5 = 0;
    if (DAT_2000e6bb == '\x01') {
      if (DAT_2000e5d6 < 0x51) {
        DAT_2000e5d6 = DAT_2000e5d6 + 1;
      }
      else {
        DAT_2000e6bb = '\0';
      }
    }
  }
  else {
    FUN_08046890();
  }
  if (DAT_2000e71f != DAT_2000e6bb) {
    DAT_2000e71f = DAT_2000e6bb;
    _DAT_2000e68c = (undefined2)param_1;
  }
  return;
}

void FUN_08046b00(uint param_1)

{
  if (param_1 - 0xb55 < 0xfffff4aa) {
    DAT_2000e5d1 = 0;
    DAT_2000e5d2 = 0;
    if (DAT_2000e6ba != '\x02') {
      if (DAT_2000e5d0 < 0x12) {
        DAT_2000e5d0 = DAT_2000e5d0 + 1;
      }
      else {
        DAT_2000e6ba = '\x02';
        FUN_0803bb44(2,0);
      }
    }
  }
  else if (param_1 < 600) {
    DAT_2000e5d0 = 0;
    DAT_2000e5d2 = 0;
    if (DAT_2000e6ba == '\0') {
      if (DAT_2000e5d1 < 0x51) {
        DAT_2000e5d1 = DAT_2000e5d1 + 1;
      }
      else {
        DAT_2000e6ba = '\x01';
      }
    }
  }
  else if (param_1 - 0x2bd < 0x6a3) {
    DAT_2000e5d0 = 0;
    DAT_2000e5d1 = 0;
    if (DAT_2000e6ba == '\x01') {
      if (DAT_2000e5d2 < 0x51) {
        DAT_2000e5d2 = DAT_2000e5d2 + 1;
      }
      else {
        DAT_2000e6ba = '\0';
      }
    }
  }
  else {
    FUN_080468a0();
  }
  if (DAT_2000e71e != DAT_2000e6ba) {
    DAT_2000e71e = DAT_2000e6ba;
    _DAT_2000e670 = (undefined2)param_1;
  }
  return;
}

void FUN_08046bcc(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_2000e6b9 == '\x02') {
    if (DAT_2000e6bb != '\x02') {
      FUN_08046a38();
    }
  }
  else if (DAT_2000e6bb == '\x02') {
    FUN_080468b0();
  }
  else {
    if (param_1 - 0xbb9 < 0xfffff446) {
      DAT_2000e5d5 = 0;
      DAT_2000e5d6 = 0;
      if (DAT_2000e5d4 < 0x12) {
        DAT_2000e5d4 = DAT_2000e5d4 + 1;
      }
      else {
        DAT_2000e6b9 = '\x02';
        DAT_2000e6bb = '\x02';
        FUN_0803bb44(1,0,&DAT_2000e6bb,2,param_4);
        FUN_0803bb44(3,0);
      }
    }
    else if (param_1 < 0x186) {
      DAT_2000e5d4 = 0;
      DAT_2000e5d6 = 0;
      if (DAT_2000e6bb == '\0') {
        if (DAT_2000e5d5 < 0x51) {
          DAT_2000e5d5 = DAT_2000e5d5 + 1;
        }
        else {
          DAT_2000e6b9 = '\x01';
          DAT_2000e6bb = '\x01';
        }
      }
    }
    else if (param_1 - 0x1a5 < 0x9af) {
      DAT_2000e5d4 = 0;
      DAT_2000e5d5 = 0;
      if (DAT_2000e6bb == '\x01') {
        if (DAT_2000e5d6 < 0x51) {
          DAT_2000e5d6 = DAT_2000e5d6 + 1;
        }
        else {
          DAT_2000e6b9 = '\0';
          DAT_2000e6bb = '\0';
        }
      }
    }
    else {
      FUN_08046890();
    }
    if (DAT_2000e71d != DAT_2000e6b9) {
      DAT_2000e71d = DAT_2000e6b9;
    }
  }
  return;
}

void FUN_08046cc4(uint param_1)

{
  if (DAT_2000e6b8 == '\x02') {
    if (DAT_2000e6ba != '\x02') {
      FUN_08046b00();
    }
  }
  else if (DAT_2000e6ba == '\x02') {
    FUN_0804696c();
  }
  else {
    if (param_1 - 0xc81 < 0xfffff37e) {
      DAT_2000e5d1 = 0;
      DAT_2000e5d2 = 0;
      if (DAT_2000e5d0 < 0x12) {
        DAT_2000e5d0 = DAT_2000e5d0 + 1;
      }
      else {
        DAT_2000e6b8 = '\x02';
        DAT_2000e6ba = '\x02';
        FUN_0803bb44(0);
        FUN_0803bb44(2,0);
      }
    }
    else if (param_1 < 0x6a4) {
      DAT_2000e5d0 = 0;
      DAT_2000e5d2 = 0;
      if (DAT_2000e6b8 == '\0') {
        if (DAT_2000e5d1 < 0x51) {
          DAT_2000e5d1 = DAT_2000e5d1 + 1;
        }
        else {
          DAT_2000e6b8 = '\x01';
          DAT_2000e6ba = '\x01';
        }
      }
    }
    else if (param_1 - 0x709 < 0x513) {
      DAT_2000e5d0 = 0;
      DAT_2000e5d1 = 0;
      if (DAT_2000e6b8 == '\x01') {
        if (DAT_2000e5d2 < 0x51) {
          DAT_2000e5d2 = DAT_2000e5d2 + 1;
        }
        else {
          DAT_2000e6b8 = '\0';
          DAT_2000e6ba = '\0';
        }
      }
    }
    else {
      FUN_080468a0();
    }
    if (DAT_2000e71c != DAT_2000e6b8) {
      DAT_2000e71c = DAT_2000e6b8;
      _DAT_2000e670 = (undefined2)param_1;
    }
  }
  return;
}

void FUN_08046db8(void)

{
  if (DAT_2000e820 != DAT_2000e6b8) {
    DAT_2000e820 = DAT_2000e6b8;
    FUN_08020258(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x326e,"Fault_left_front=%d,vol=%d,mod=%d",DAT_2000e6b8,_DAT_2000e670,DAT_2000e6bc
                );
  }
  if (DAT_2000e822 != DAT_2000e6ba) {
    DAT_2000e822 = DAT_2000e6ba;
    FUN_08020258(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x3273,"Fault_right_front=%d,vol=%d,mod=%d",DAT_2000e6ba,0,DAT_2000e6bc);
  }
  if (DAT_2000e823 != DAT_2000e6bb) {
    DAT_2000e823 = DAT_2000e6bb;
    FUN_08020258(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x3278,"Fault_right_rear=%d,vol=%d,mod=%d",DAT_2000e6bb,_DAT_2000e68c,DAT_2000e6bc
                );
  }
  if (DAT_2000e821 != DAT_2000e6b9) {
    DAT_2000e821 = DAT_2000e6b9;
    FUN_08020258(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x327d,"Fault_left_rear=%d,vol=%d,mod=%d",DAT_2000e6b9,0,DAT_2000e6bc);
  }
  return;
}

void FUN_08046ed8(void)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  iVar3 = FUN_080210ec();
  cVar1 = DAT_2000e6bc;
  if (iVar3 != 9) {
    DAT_2000e6b8 = 0;
    DAT_2000e6ba = 0;
    DAT_2000e6b9 = 0;
    DAT_2000e6bb = 0;
    DAT_2000e6bd = 0;
    FUN_08046890();
    FUN_080468a0();
    return;
  }
  if (DAT_2000e6bd != DAT_2000e6bc) {
    DAT_2000e6bd = DAT_2000e6bc;
    FUN_08046890();
    FUN_080468a0();
  }
  if (DAT_2000e6be == '\x01') {
    if (cVar1 == '\x01') {
      if (DAT_2000e6bf == '\0') {
        uVar4 = FUN_0803cdcc(4);
        uVar5 = FUN_0803cdcc(5);
        FUN_080468b0(uVar4);
        FUN_0804696c(uVar5);
        return;
      }
      return;
    }
LAB_08046fb4:
    if (cVar1 == '\x02') {
      if (DAT_2000e6be == '\0') {
        uVar4 = FUN_0803cdcc(4);
        uVar5 = FUN_0803cdcc(5);
        FUN_08046a38(uVar4);
        FUN_08046b00(uVar5);
      }
    }
    else if (cVar1 == '\x03') {
      uVar4 = FUN_0803cdcc(4);
      uVar5 = FUN_0803cdcc(5);
      FUN_08046bcc(uVar4);
      FUN_08046cc4(uVar5);
    }
    return;
  }
  if (DAT_2000e6bf == '\x01') {
    if (cVar1 == '\x01') {
      return;
    }
    goto LAB_08046fb4;
  }
  if (cVar1 != '\0') {
    _DAT_2000e6f2 = 0;
    return;
  }
  if (DAT_2000e6b8 == '\x02') {
    uVar2 = _DAT_2000e6f2 + 1;
    if (399 < (ushort)(_DAT_2000e6f2 + 1)) goto LAB_0804703a;
  }
  else {
    if ((((DAT_2000e6b9 == '\x02') || (DAT_2000e6ba == '\x02')) ||
        (uVar2 = _DAT_2000e6f2, DAT_2000e6bb == '\x02')) &&
       (uVar2 = _DAT_2000e6f2 + 1, 399 < (ushort)(_DAT_2000e6f2 + 1))) {
LAB_0804703a:
      _DAT_2000e6f2 = _DAT_2000e6f2 + 1;
      DAT_2000e6b8 = '\0';
      DAT_2000e6b9 = '\0';
      DAT_2000e6ba = '\0';
      DAT_2000e6bb = '\0';
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                   ,0x32d3,"restore turn led");
      uVar2 = _DAT_2000e6f2;
    }
    _DAT_2000e6f2 = uVar2;
    uVar2 = _DAT_2000e6f2;
    if (DAT_2000e6b8 == '\x01') goto LAB_08046f5a;
  }
  _DAT_2000e6f2 = uVar2;
  if (((DAT_2000e6b9 != '\x01') && (DAT_2000e6ba != '\x01')) && (DAT_2000e6bb != '\x01')) {
    return;
  }
LAB_08046f5a:
  DAT_2000e6b8 = 0;
  DAT_2000e6b9 = 0;
  DAT_2000e6ba = 0;
  DAT_2000e6bb = 0;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
               ,0x32e0,"restore turn led");
  return;
}

void FUN_08047098(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  switch(param_1) {
  case 0:
    FUN_0803bb44(0);
    break;
  case 1:
    if (DAT_2000e6b9 == '\x02') {
      param_2 = 0;
    }
    FUN_0803bb44(1,param_2,param_3,DAT_2000e6b9,param_4);
    break;
  case 2:
    if (DAT_2000e6ba == '\x02') {
      param_2 = 0;
    }
    FUN_0803bb44(2,param_2,param_3,DAT_2000e6ba,param_4);
    break;
  case 3:
    if (DAT_2000e6bb == '\x02') {
      param_2 = 0;
    }
    FUN_0803bb44(3,param_2,param_3,DAT_2000e6bb,param_4);
  }
  return;
}

uint FUN_08047100(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;

  if (param_1 == 1) {
    if (DAT_2000e721 != 0) {
      FUN_0803bb44(0xd,0);
      DAT_2000e665 = 0;
    }
    DAT_2000e664 = 0;
    DAT_2000e6e3 = 0;
    DAT_2000e6e4 = 0;
    DAT_2000e721 = 0;
    return 0;
  }
  uVar1 = FUN_0802f754();
  uVar2 = FUN_0801b6a0();
  if (DAT_2000e721 == 0) {
    if (DAT_2000e722 == uVar2) {
      uVar2 = 0;
      uVar4 = 0;
      goto LAB_080471b2;
    }
    DAT_2000e721 = (byte)uVar2;
    DAT_2000e722 = DAT_2000e721;
    FUN_08020258(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0xfcf,"1findCar=%d",uVar2);
  }
  uVar2 = uVar1;
  if (DAT_2000e721 < 4) {
    if (DAT_2000e721 == 0) {
      uVar2 = 0;
      uVar4 = 0;
    }
    else if (uVar1 == 0) {
      DAT_2000e6e3 = 0;
      DAT_2000e6e4 = '\0';
      DAT_2000e664 = DAT_2000e721 + 10;
      cVar3 = DAT_2000e721 + 10;
      DAT_2000e665 = 1;
      DAT_2000e721 = DAT_2000e664;
      FUN_08020258(3,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                   ,0xfde,"2findCar:%d",cVar3);
      uVar4 = uVar1;
    }
    else {
      uVar2 = 0;
      uVar4 = 0;
    }
  }
  else if ((byte)(DAT_2000e721 - 0xb) < 3) {
    FUN_0802110c();
    if (uVar1 == 1) {
      if (DAT_2000e721 == 0xd) {
        if (DAT_2000e6e4 == '\0') {
          DAT_2000e6e4 = '\x01';
          DAT_2000e6e3 = DAT_2000e6e3 + 1;
          FUN_08030114(9,10);
        }
      }
      else if (DAT_2000e721 == 0xb) {
        if (DAT_2000e6e4 == '\0') {
          DAT_2000e6e4 = '\x01';
          DAT_2000e6e3 = DAT_2000e6e3 + 1;
        }
        DAT_2000e699 = 1;
        FUN_0803bb44(0xd);
      }
      else if (DAT_2000e6e4 == '\0') {
        DAT_2000e6e4 = '\x01';
        DAT_2000e6e3 = DAT_2000e6e3 + 1;
      }
    }
    else {
      DAT_2000e699 = 0;
      FUN_0803bb44(0xd);
      if (DAT_2000e6e3 >= 5) {
        DAT_2000e664 = 0;
        DAT_2000e721 = 0;
        DAT_2000e665 = 0;
      }
      uVar2 = (uint)(DAT_2000e6e3 < 5);
      DAT_2000e6e4 = '\0';
    }
    uVar4 = 0;
    if (DAT_2000e6e3 != 0) {
      uVar4 = uVar1;
    }
  }
  else {
    uVar2 = 0;
    uVar4 = 0;
  }
LAB_080471b2:
  FUN_0801c164(uVar4);
  FUN_0801c0e0(uVar4);
  FUN_08047098(0,uVar4);
  FUN_08047098(1,uVar4);
  FUN_0801c170(uVar4);
  FUN_0801c0ec(uVar4);
  FUN_08047098(2,uVar4);
  FUN_08047098(3,uVar4);
  *(bool *)param_2 = DAT_2000e721 == 0xb;
  return uVar2;
}

void FUN_0804830c(undefined4 param_1,int param_2)

{
  if (param_2 == 4) {
    FUN_0803f568(1);
    FUN_0801c0a4(1);
    FUN_0801c0b0(0);
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/nfca.c"
                 ,0x1f1,"NFCA_entryNormal");
  }
  else {
    FUN_0801c0a4(0);
  }
  return;
}

void FUN_0804835a(void)

{
  FUN_0801c0a4(0);
  FUN_0801c0b0(0);
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/nfca.c"
               ,0x201,"NFCA_exitPrepareNormal");
  return;
}

void FUN_08048390(undefined4 param_1,int param_2)

{
  if (param_2 == 4) {
    FUN_0803f568(1,0);
    FUN_0801c0a4(0);
    FUN_0801c0b0(1);
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/nfca.c"
                 ,0x20c,"NFCA_exitNormal");
  }
  else {
    FUN_0801c0b0(0);
  }
  return;
}

char FUN_080483e4(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  char local_11 [5];

  local_11[0] = '\0';
  uVar1 = FUN_08021a74();
  iVar2 = FUN_08021a9c(param_1,uVar1,local_11);
  if (iVar2 == 1) {
    DAT_200005b5 = local_11[0] + '\x01';
    FUN_08020258(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/nfca.c"
                 ,0x3b,"NFCA_isFactory:%d",DAT_200005b5);
    DAT_2000e851 = 1;
    if (local_11[0] != '\x01') {
      DAT_2000e851 = 1;
      return '\x01';
    }
    uVar1 = FUN_0801f024(param_1);
    local_11[0] = (char)uVar1;
    FUN_08020258(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/nfca.c"
                 ,0x41,"ret=%d",uVar1);
  }
  else {
    DAT_2000e851 = 0;
  }
  return local_11[0];
}

void FUN_08048478(int param_1)

{
  if (param_1 == 0) {
    FUN_08020258(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/nfca.c"
                 ,0x62,"NFCA_SetResult=%d",0);
LAB_080484ea:
    FUN_0801c23c(param_1);
  }
  else {
    if (param_1 == 4) {
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/nfca.c"
                   ,0x62,"NFCA_SetResult=%d",4);
    }
    else {
      FUN_08018c4c(&LAB_080482b4_1);
      FUN_08018be4(&LAB_080482b4_1,3000);
      FUN_08020258(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/nfca.c"
                   ,0x62,"NFCA_SetResult=%d",param_1);
      if (4 < (param_1 - 4U & 0xff)) goto LAB_080484ea;
    }
    FUN_0801c23c(0);
  }
  FUN_0802b7d8(param_1);
  return;
}

void FUN_08048504(void)

{
  DAT_2000e850 = 0;
  DAT_2000e84c = 0;
  FUN_08020258(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/nfca.c"
               ,0x74,"learnTimeout");
  DAT_2000e84d = 0;
  FUN_08048478(0xd);
  return;
}

void FUN_08048b48(void)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  int local_c;

  FUN_0801ed78(0);
  FUN_0801ed84();
  cVar3 = '\x03';
  while (((iVar1 = FUN_0801ed98(&local_c), iVar1 != 1 || (local_c == 0)) ||
         (iVar1 = FUN_08046850(), iVar1 != 0))) {
    cVar3 = cVar3 + -1;
    if (cVar3 == '\0') {
LAB_08048b8c:
      FUN_0801ed78(1);
      return;
    }
  }
  iVar1 = FUN_080483e4(local_c);
  if (iVar1 == 1) {
    uVar2 = 2;
  }
  else {
    uVar2 = 8;
  }
  FUN_0803b658(uVar2);
  goto LAB_08048b8c;
}

undefined1 FUN_08048bb0(void)

{
  return DAT_200005b5;
}

void FUN_08048bbc(undefined4 param_1)

{
  DAT_200005b5 = (undefined1)param_1;
  FUN_08020258(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/nfca.c"
               ,0x285,"NFCA_isFactory=%d",param_1);
  return;
}

void FUN_08048d24(void)

{
  int iVar1;

  iVar1 = FUN_0804946e();
  if (iVar1 == 1) {
    DAT_2000e85a = DAT_2000e85a + 1;
    FUN_08020258(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/periodic.c"
                 ,0x67,"Keep Pending------");
  }
  if (0x32 < DAT_2000e85a) {
    FUN_08049486();
    DAT_2000e85a = 0;
  }
  return;
}

void FUN_08048e08(void)

{
  int iVar1;

  if (DAT_20007f48 == '\0') {
    if ((((DAT_200005b7 == '\0') || (DAT_200005bb == '\0')) || (DAT_200005bc == '\0')) ||
       ((DAT_200005b8 == '\0' || (DAT_200005ba == '\0')))) {
      FUN_0803c1bc(0);
      DAT_2000e85c = '\x01';
    }
    else {
      iVar1 = FUN_080210ec();
      if (iVar1 == 0) {
        FUN_0803c1bc();
        DAT_2000e85c = '\x05';
      }
      else {
        FUN_0803c1bc(1);
        DAT_2000e85c = '\x02';
      }
    }
  }
  else if (DAT_200005b9 == '\0') {
    FUN_0803c1bc(0);
    DAT_2000e85c = '\x03';
  }
  else {
    FUN_0803c1bc(1);
    DAT_2000e85c = '\x04';
  }
  if ((DAT_2000e85d != DAT_2000e85c) ||
     (iVar1 = FUN_0803e174(), 5000 < (uint)(iVar1 - _DAT_2000e860))) {
    DAT_2000e85d = DAT_2000e85c;
    _DAT_2000e860 = FUN_0803e174();
    FUN_08020258(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/screena.c"
                 ,0x59,"backlight sta=%d,%d,%d,%d,%d,%d",DAT_2000e85c,DAT_200005b7,DAT_200005bb,
                 DAT_200005bc,DAT_200005b8,DAT_200005ba);
  }
  return;
}

void FUN_08048f2c(undefined1 param_1)

{
  DAT_200005b7 = param_1;
  return;
}

void FUN_08048f50(undefined1 param_1)

{
  DAT_200005ba = param_1;
  return;
}

void entry_08048f5c(void)

{
  return;
}

void entry_08048fb0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint unaff_lr;

  if ((unaff_lr & 4) == 0) {
    iVar1 = getMainStackPointer();
  }
  else {
    iVar1 = getProcessStackPointer();
  }
  uVar3 = *(undefined4 *)(iVar1 + 0x18);
  uVar2 = *(undefined4 *)(iVar1 + 0x14);
  FUN_08020258(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/gd32f30x_it.c"
               ,0x62,"PC:0x%08X",uVar3);
  FUN_08020258(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/gd32f30x_it.c"
               ,99,"LR:0x%08X",uVar2);
  FUN_08049130(uVar3);
  FUN_0804916e(uVar2);
  do {

  } while( true );
}

void entry_08048fc4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint unaff_lr;

  if ((unaff_lr & 4) == 0) {
    iVar1 = getMainStackPointer();
  }
  else {
    iVar1 = getProcessStackPointer();
  }
  uVar3 = *(undefined4 *)(iVar1 + 0x18);
  uVar2 = *(undefined4 *)(iVar1 + 0x14);
  FUN_08020258(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/gd32f30x_it.c"
               ,0x62,"PC:0x%08X",uVar3);
  FUN_08020258(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/gd32f30x_it.c"
               ,99,"LR:0x%08X",uVar2);
  FUN_08049130(uVar3);
  FUN_0804916e(uVar2);
  do {

  } while( true );
}

void entry_08048fd8(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint unaff_lr;

  if ((unaff_lr & 4) == 0) {
    iVar1 = getMainStackPointer();
  }
  else {
    iVar1 = getProcessStackPointer();
  }
  uVar3 = *(undefined4 *)(iVar1 + 0x18);
  uVar2 = *(undefined4 *)(iVar1 + 0x14);
  FUN_08020258(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/gd32f30x_it.c"
               ,0x62,"PC:0x%08X",uVar3);
  FUN_08020258(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/gd32f30x_it.c"
               ,99,"LR:0x%08X",uVar2);
  FUN_08049130(uVar3);
  FUN_0804916e(uVar2);
  do {

  } while( true );
}

void entry_08048fec(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint unaff_lr;

  if ((unaff_lr & 4) == 0) {
    iVar1 = getMainStackPointer();
  }
  else {
    iVar1 = getProcessStackPointer();
  }
  uVar3 = *(undefined4 *)(iVar1 + 0x18);
  uVar2 = *(undefined4 *)(iVar1 + 0x14);
  FUN_08020258(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/gd32f30x_it.c"
               ,0x62,"PC:0x%08X",uVar3);
  FUN_08020258(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/gd32f30x_it.c"
               ,99,"LR:0x%08X",uVar2);
  FUN_08049130(uVar3);
  FUN_0804916e(uVar2);
  do {

  } while( true );
}

void entry_08049000(void)

{
  return;
}

void entry_08049002(void)

{
  FUN_080491ac(0x55);
  FUN_080490a8();
  return;
}

undefined4 FUN_08049010(void)

{
  enableIRQinterrupts();
  FUN_08049028();
  FUN_08049624();
  FUN_0803b3b4();
  FUN_0803b440();
  return 0;
}

void FUN_08049028(void)

{
  FUN_08012624(0x71c);
  FUN_08012510(0x60);
  FUN_0801243c(1,0);
  FUN_08011be8(0x10000,0);
  FUN_08011cb4(0x10000);
  FUN_08011ca0(0x10000);
  return;
}

uint FUN_08049060(void)

{
  return (DAT_2000e867 & 0x3f) >> 5;
}

void FUN_08049080(void)

{
  bool bVar1;

  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableFIQinterrupts(1);
  }
  DataSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xf);
  do {

  } while( true );
}

void FUN_080490a8(void)

{
  undefined4 in_r3;
  undefined4 local_14;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uStack_8;

  uStack_8 = in_r3;
  FUN_08049080();
  UNRECOVERED_JUMPTABLE = FUN_080490a8 + 7;
  FUN_0803cc70(0xf,&local_14);
  FUN_0803cc70(0x10,(int)&local_14 + 2);


  (*UNRECOVERED_JUMPTABLE)(local_14);
  return;
}

void FUN_080490cc(undefined2 *param_1)

{
  if (param_1 == (undefined2 *)0x0) {
    return;
  }
  FUN_0803cc38(0xf,*param_1);
  FUN_0803cc38(0x10,param_1[1]);
  return;
}

void FUN_080490e8(void)

{
  if (((_DAT_2000e888 & 0x10000000) == 0) && (_DAT_2000e888 != 0)) {
    FUN_080490cc(&DAT_2000e888);
  }
  return;
}

uint FUN_08049108(void)

{
  uint uVar1;

  uVar1 = _DAT_40021024 & 0xfc000000;
  _DAT_40021024 = _DAT_40021024 | 0x1000000;
  _DAT_2000e888 = uVar1;
  FUN_080490e8();
  return uVar1;
}

void FUN_08049130(uint param_1)

{
  FUN_0803cc38(0x11,param_1 & 0xffff);
  FUN_0803cc38(0x12,param_1 >> 0x10);
  return;
}

undefined4 FUN_08049146(void)

{
  undefined4 local_c;

  FUN_0803cc70(0x11,&local_c);
  FUN_0803cc70(0x12,(int)&local_c + 2);
  return local_c;
}

void FUN_0804916e(uint param_1)

{
  FUN_0803cc38(0x13,param_1 & 0xffff);
  FUN_0803cc38(0x14,param_1 >> 0x10);
  return;
}

undefined4 FUN_08049184(void)

{
  undefined4 local_c;

  FUN_0803cc70(0x13,&local_c);
  FUN_0803cc70(0x14,(int)&local_c + 2);
  return local_c;
}

void FUN_080491ac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0803cc38(0x15,param_1,param_3,param_4,param_4);
  return;
}

undefined2 FUN_080491b8(void)

{
  undefined2 local_a [3];

  local_a[0] = 0;
  FUN_0803cc70(0x15,local_a);
  return local_a[0];
}

void FUN_08049400(uint param_1)

{
  int iVar1;
  undefined2 local_c;
  undefined2 local_a [3];

  _DAT_2000e890 = 0;
  if ((((param_1 & 0x10000000) != 0) && (iVar1 = FUN_0803cc70(0,&local_c), iVar1 == 0)) &&
     (iVar1 = FUN_0803cc70(1,local_a), iVar1 == 0)) {
    _DAT_2000e890 = CONCAT22(local_c,local_a[0]);
  }
  FUN_0803cc38(1,0);
  FUN_0803cc38(0);
  return;
}

void FUN_08049458(void)

{
  return;
}

void FUN_0804945a(void)

{
  undefined4 in_r3;
  undefined2 auStack_12 [3];
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uStack_8;

  uStack_8 = in_r3;
  FUN_0801390c();
  FUN_0803f064();
  FUN_080491ac(0xaa);
  FUN_08049080();
  UNRECOVERED_JUMPTABLE = FUN_0804946e + 1;
  FUN_0803cc70(6,auStack_12);


  (*UNRECOVERED_JUMPTABLE)(auStack_12[0]);
  return;
}

void FUN_0804946e(void)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined2 local_a [3];

  FUN_0803cc70(6,local_a);


  (*UNRECOVERED_JUMPTABLE)(local_a[0]);
  return;
}

void FUN_08049486(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0803cc38(6,0,param_3,param_4,param_4);
  return;
}

undefined2 FUN_08049492(void)

{
  undefined2 local_a [3];

  FUN_0803cc70(7,local_a);
  return local_a[0];
}

void FUN_080494aa(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0803cc38(7,param_1,param_3,param_4,param_4);
  return;
}

undefined2 FUN_080494b6(void)

{
  undefined2 local_a [3];

  FUN_0803cc70(8,local_a);
  return local_a[0];
}

void FUN_080494ce(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0803cc38(8,param_1,param_3,param_4,param_4);
  return;
}

undefined2 FUN_080494da(void)

{
  undefined2 local_a [3];

  FUN_0803cc70(9,local_a);
  return local_a[0];
}

void FUN_080494f2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0803cc38(9,param_1,param_3,param_4,param_4);
  return;
}

void FUN_080494fe(uint param_1)

{
  byte bVar1;

  bVar1 = FUN_08049492();
  FUN_080494aa(bVar1 | 0x5a00);
  FUN_080494ce(param_1 >> 0x10);
  FUN_080494f2(param_1 & 0xffff);
  return;
}

uint FUN_0804951e(void)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_080494b6();
  uVar2 = FUN_080494da();
  return uVar2 | iVar1 << 0x10;
}

undefined2 FUN_08049530(void)

{
  undefined2 local_a [3];

  FUN_0803cc70(10,local_a);
  return local_a[0];
}

void FUN_08049548(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0803cc38(10,param_1,param_3,param_4,param_4);
  return;
}

undefined2 FUN_08049554(void)

{
  undefined2 local_a [3];

  FUN_0803cc70(0xb,local_a);
  return local_a[0];
}

void FUN_0804956c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0803cc38(0xb,param_1,param_3,param_4,param_4);
  return;
}

void FUN_08049578(uint param_1)

{
  uint uVar1;

  uVar1 = FUN_08049492();
  FUN_080494aa(uVar1 & 0xff00 | 0x5a);
  FUN_08049548(param_1 >> 0x10);
  FUN_0804956c(param_1 & 0xffff);
  return;
}

uint FUN_0804959a(void)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_08049530();
  uVar2 = FUN_08049554();
  return uVar2 | iVar1 << 0x10;
}

undefined2 FUN_080495ac(void)

{
  undefined2 local_a [3];

  FUN_0803cc70(0xc,local_a);
  return local_a[0];
}

void FUN_080495c4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0803cc38(0xc,param_1,param_3,param_4,param_4);
  return;
}

void FUN_080495d0(undefined4 param_1)

{
  FUN_08020258(2,&DAT_08051d94,
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/system.c"
               ,0x436,"powerOnVal=0x%X",param_1);
  FUN_0803cc38(0xd,param_1);
  return;
}

undefined2 FUN_08049604(void)

{
  undefined2 local_a [3];

  local_a[0] = 0;
  FUN_0803cc70(0xd,local_a);
  return local_a[0];
}

void FUN_08049624(void)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  _DAT_e000ed0c = _DAT_e000ed0c & 0xf8ff | 0x5fa0300;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableFIQinterrupts(0);
  }
  FUN_0803abb0();
  FUN_080201f8();
  FUN_08020258(2,&DAT_08051d94,
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/system.c"
               ,0xc4,"hello wellcome");
  FUN_0803cc14();
  FUN_08024670();
  uVar2 = FUN_08049108();
  _DAT_2000e864 = uVar2;
  if ((uVar2 & 0x10000000) == 0) {
    FUN_0803b6b4(3);
    DAT_2000e88d = 1;
  }
  FUN_08049400(uVar2);
  iVar3 = FUN_0803b670();
  iVar4 = FUN_08049604();
  if (iVar4 == 0x5a5b) {
    FUN_080290d4(1);
    FUN_080495d0(0xb5a5);
    DAT_2000e890 = DAT_2000e890 | 4;
LAB_080496ea:
    FUN_0803a684();
    FUN_0803bb60();
    FUN_0803bb44(0x29,0);
    FUN_0803abba();
    FUN_0803cdba();
  }
  else {
    if (((DAT_2000e890 & 0x7c) == 0) &&
       ((DAT_2000e891 & 1) == 0 && (_DAT_2000e864 & 0x20000000) == 0)) {
      FUN_0803bb60();
      iVar4 = FUN_0803be58();
      if (iVar4 == 0) goto LAB_080496a6;
      iVar4 = FUN_0803bc68(0x14);
      if (iVar4 != 1) {
        DAT_2000e88c = 1;
        goto LAB_080496a6;
      }
    }
    else {
LAB_080496a6:
      if (iVar3 != 2) goto LAB_080496ea;
    }
    _DAT_2000e87c = 0x3e;
    FUN_0803b748(0x3e);
  }
  return;
}

void FUN_08049760(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0803cc38(4,0xaaaa,param_3,param_4,param_4);
  FUN_080495d0(0x5a5b);
  FUN_080491ac(0xbb);
  FUN_08049080();
  _DAT_2000e870 = FUN_0801fa04(&DAT_08010000,0x4c480,_DAT_2000e870,1);
  FUN_08020258(3,&DAT_08051d94,
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/system.c"
               ,0x46e,"appChecksum = 0x%x",_DAT_2000e870);
  _DAT_20007e80 = _DAT_2000e870;


  (*(code *)0x804977f)();
  return;
}

void FUN_080497e8(void)

{
  int iVar1;
  undefined1 local_12 [2];

  FUN_08020258(3,&DAT_08051d94,
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/system.c"
               ,0x490,"MainModuleVer:%s","CF_BASE_V0110");
  FUN_08020258(3,&DAT_08051d94,
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/system.c"
               ,0x491,"App Version: %s",&DAT_080573a8);
  FUN_08020258(3,&DAT_08051d94,
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/system.c"
               ,0x492,"wakeSource:%X",_DAT_2000e890);
  if ((_DAT_2000e890 & 0x3c) != 0) {
    _DAT_2000e890 = _DAT_2000e890 & 0xffffffbf;
  }
  if ((_DAT_2000e890 & 1) != 0) {
    FUN_08020258(3,&DAT_08051d94,
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/system.c"
                 ,0x4ae,"wake by BLE_state=%d",_DAT_2000e890 & 1);
  }
  if ((_DAT_2000e890 & 2) != 0) {
    FUN_08020258(3,&DAT_08051d94,
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/system.c"
                 ,0x4b0,"wake by BLE_send=%d",(_DAT_2000e890 & 3) >> 1);
  }
  if ((_DAT_2000e890 & 4) != 0) {
    FUN_08020258(3,&DAT_08051d94,
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/system.c"
                 ,0x4c6,"wake by NFC=%d",(_DAT_2000e890 & 7) >> 2);
    iVar1 = FUN_0803cc70(0x16,local_12);
    if (iVar1 == 0) {
      FUN_08048bbc(local_12[0]);
    }
    else {
      FUN_08048bbc(0);
    }
    FUN_0803cc38(0x16,0);
    FUN_08020988(4);
  }
  if ((_DAT_2000e890 & 8) != 0) {
    FUN_08020258(3,&DAT_08051d94,
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/system.c"
                 ,0x4d9,"wake by CHARGE=%d",(_DAT_2000e890 & 0xf) >> 3);
    FUN_0803f568(2,1);
    FUN_080419d4(1);
  }
  if ((_DAT_2000e890 & 0x10) != 0) {
    FUN_08020258(3,&DAT_08051d94,
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/system.c"
                 ,0x4e1,"wake by TBOX=%d",(_DAT_2000e890 & 0x1f) >> 4);
    FUN_0803f568(3,1);
  }
  if ((_DAT_2000e890 & 0x20) != 0) {
    FUN_08020258(3,&DAT_08051d94,
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/system.c"
                 ,0x4ef,"wake by P_KEY=%d",(_DAT_2000e890 & 0x3f) >> 5);
    FUN_0803f568(5,1);
  }
  if ((_DAT_2000e890 & 0x40) == 0) {
    FUN_08034318();
  }
  else {
    FUN_08020258(3,&DAT_08051d94,
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/system.c"
                 ,0x4fd,"wake by MEMS_INT1=%d",(_DAT_2000e890 & 0x7f) >> 6);
    FUN_0803f568(7,1);
    FUN_08033ccc(1);
  }
  if ((char)DAT_2000e890 < '\0') {
    FUN_08020258(3,&DAT_08051d94,
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/system.c"
                 ,0x509,"wake by RTC=%d",DAT_2000e890 >> 7);
  }
  return;
}

void FUN_08049a28(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = 0;
  if (param_1 == 0) {
    return;
  }
  do {
    iVar2 = 120000;
    do {
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    iVar1 = iVar1 + 1;
  } while (param_1 != iVar1);
  return;
}

uint FUN_0804abe0(byte *param_1)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;

  do {
    pbVar3 = param_1;
    param_1 = pbVar3 + 1;
    uVar2 = (uint)*pbVar3;
    uVar4 = (byte)(&DAT_0805b308)[uVar2] & 8;
  } while (((&DAT_0805b308)[uVar2] & 8) != 0);
  if (uVar2 == 0x2d) {
    uVar2 = (uint)*param_1;
    uVar4 = 1;
    param_1 = pbVar3 + 2;
  }
  else if (uVar2 == 0x2b) {
    uVar2 = (uint)*param_1;
    param_1 = pbVar3 + 2;
  }
  uVar7 = uVar4 + 0x7fffffff;
  iVar5 = 0;
  uVar1 = 0;
  do {
    uVar6 = uVar2 - 0x30;
    if (9 < uVar6) {
      if (uVar2 - 0x41 < 0x1a) {
        uVar6 = uVar2 - 0x37;
      }
      else {
        if (0x19 < uVar2 - 0x61) {
LAB_0804aee6:
          if (iVar5 < 0) {
            *_DAT_2000061c = 0x22;
            uVar1 = uVar7;
          }
          else if (uVar4 != 0) {
            uVar1 = -uVar1;
          }
          return uVar1;
        }
        uVar6 = uVar2 - 0x57;
      }
    }
    if (9 < (int)uVar6) goto LAB_0804aee6;
    if (((iVar5 < 0) || (uVar7 / 10 < uVar1)) ||
       ((uVar7 / 10 == uVar1 && ((int)(uVar7 % 10) < (int)uVar6)))) {
      iVar5 = -1;
    }
    else {
      uVar1 = uVar1 * 10 + uVar6;
      iVar5 = 1;
    }
    uVar2 = (uint)*param_1;
    param_1 = param_1 + 1;
  } while( true );
}

void FUN_0804abe8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *extraout_r2;
  undefined4 *puVar2;
  int iVar3;

  iVar3 = _DAT_2000061c;
  if (*(int *)(_DAT_2000061c + 0x38) == 0) {
    puVar1 = (undefined4 *)FUN_0804afe0(0x18);
    *(undefined4 **)(iVar3 + 0x38) = puVar1;
    puVar2 = puVar1;
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)
               FUN_0804af74("/mnt/workspace/workspace/GCC-10-pipeline/jenkins-GCC-10-pipeline-48_20201124_1606180641/src/newlib/newlib/libc/stdlib/rand.c"
                            ,0x42,0,"REENT malloc succeeded",param_4);
      puVar2 = extraout_r2;
    }
    *puVar1 = 0xabcd330e;
    puVar1[1] = 0xe66d1234;
    puVar1[2] = 0x5deec;
    *(undefined2 *)(puVar1 + 3) = 0xb;
    puVar2[4] = 1;
    puVar2[5] = 0;
  }
  iVar3 = *(int *)(iVar3 + 0x38);
  *(undefined4 *)(iVar3 + 0x10) = param_1;
  *(undefined4 *)(iVar3 + 0x14) = 0;
  return;
}

uint FUN_0804ac44(void)

{
  longlong lVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *extraout_r2;
  undefined4 *puVar5;
  int iVar6;

  iVar6 = _DAT_2000061c;
  if (*(int *)(_DAT_2000061c + 0x38) == 0) {
    puVar2 = (undefined4 *)FUN_0804afe0(0x18);
    *(undefined4 **)(iVar6 + 0x38) = puVar2;
    puVar5 = puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)
               FUN_0804af74("/mnt/workspace/workspace/GCC-10-pipeline/jenkins-GCC-10-pipeline-48_20201124_1606180641/src/newlib/newlib/libc/stdlib/rand.c"
                            ,0x4e,0,"REENT malloc succeeded");
      puVar5 = extraout_r2;
    }
    *puVar2 = 0xabcd330e;
    puVar2[1] = 0xe66d1234;
    puVar2[2] = 0x5deec;
    *(undefined2 *)(puVar2 + 3) = 0xb;
    puVar5[4] = 1;
    puVar5[5] = 0;
  }
  iVar6 = *(int *)(iVar6 + 0x38);
  lVar1 = (ulonglong)*(uint *)(iVar6 + 0x10) * 0x4c957f2d;
  uVar3 = (uint)lVar1;
  uVar4 = *(int *)(iVar6 + 0x14) * 0x4c957f2d + *(uint *)(iVar6 + 0x10) * 0x5851f42d +
          (int)((ulonglong)lVar1 >> 0x20) + (uint)(0xfffffffe < uVar3);
  *(uint *)(iVar6 + 0x10) = uVar3 + 1;
  *(uint *)(iVar6 + 0x14) = uVar4;
  return uVar4 & 0x7fffffff;
}

void FUN_0804acc0(undefined1 *param_1,undefined4 param_2)

{
  undefined1 *local_78 [2];
  undefined4 local_70;
  undefined4 local_6c;
  undefined1 *local_68;
  undefined4 local_64;

  local_64 = 0x7fffffff;
  local_70 = 0x7fffffff;
  local_6c = 0xffff0208;
  local_78[0] = param_1;
  local_68 = param_1;
  FUN_0804b1f0(_DAT_2000061c,local_78,param_2);
  *local_78[0] = 0;
  return;
}

char * FUN_0804ad00(char *param_1,char param_2)

{
  char *pcVar1;

  do {
    pcVar1 = param_1;
    if (*pcVar1 == '\0') {
      if (param_2 != '\0') {
        pcVar1 = (char *)0x0;
      }
      return pcVar1;
    }
    param_1 = pcVar1 + 1;
  } while (*pcVar1 != param_2);
  return pcVar1;
}

int FUN_0804ad1a(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (param_2 == 0) {
    iVar1 = FUN_0804ad00();
    return iVar1;
  }
  iVar1 = 0;
  while (iVar2 = FUN_0804ad00(param_1,param_2), iVar2 != 0) {
    param_1 = iVar2 + 1;
    iVar1 = iVar2;
  }
  return iVar1;
}

char * FUN_0804ad42(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;

  if (*param_2 != '\0') {
    for (; *param_1 != '\0'; param_1 = param_1 + 1) {
      if (*param_2 == *param_1) {
        pcVar1 = param_2;
        pcVar2 = param_1;
        do {
          pcVar1 = pcVar1 + 1;
          if (*pcVar1 == '\0') {
            return param_1;
          }
          pcVar2 = pcVar2 + 1;
        } while (*pcVar2 == *pcVar1);
      }
    }
    param_1 = (char *)0x0;
  }
  return param_1;
}

char * FUN_0804ad70(char *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  char *pcVar6;
  char *pcVar5;
  char *pcVar7;

  iVar2 = _DAT_2000061c;
  if (*(int *)(_DAT_2000061c + 0x58) == 0) {
    puVar3 = (undefined4 *)FUN_0804afe0(0x50);
    *(undefined4 **)(iVar2 + 0x58) = puVar3;
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)
               FUN_0804af74("/mnt/workspace/workspace/GCC-10-pipeline/jenkins-GCC-10-pipeline-48_20201124_1606180641/src/newlib/newlib/libc/string/strtok.c"
                            ,0x57,0,"REENT malloc succeeded");
    }
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3[10] = 0;
    puVar3[0xb] = 0;
    puVar3[0xc] = 0;
    puVar3[0xd] = 0;
    puVar3[0xe] = 0;
    puVar3[0xf] = 0;
    puVar3[0x10] = 0;
    puVar3[0x11] = 0;
    puVar3[0x12] = 0;
    puVar3[0x13] = 0;
    puVar3[6] = 0;
    *(undefined1 *)(puVar3 + 7) = 0;
    puVar3[9] = 0;
  }
  puVar3 = *(undefined4 **)(iVar2 + 0x58);
  if ((param_1 == (char *)0x0) && (param_1 = (char *)*puVar3, param_1 == (char *)0x0)) {
    return (char *)0x0;
  }
  do {
    pcVar4 = param_1;
    pcVar5 = param_2;
    do {
      cVar1 = *pcVar5;
      if (cVar1 == '\0') {
        pcVar5 = pcVar4 + 1;
        if (*pcVar4 == '\0') {
          *puVar3 = 0;
          return (char *)0x0;
        }
        do {
          pcVar6 = pcVar5;
          pcVar5 = pcVar6 + 1;
          pcVar7 = param_2;
          do {
            cVar1 = *pcVar7;
            if (*pcVar6 == cVar1) {
              if (*pcVar6 == '\0') {
                pcVar5 = (char *)0x0;
              }
              else {
                *pcVar6 = '\0';
              }
              *puVar3 = pcVar5;
              return pcVar4;
            }
            pcVar7 = pcVar7 + 1;
          } while (cVar1 != '\0');
        } while( true );
      }
      param_1 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    } while (*pcVar4 != cVar1);
  } while( true );
}

void FUN_0804af60(undefined1 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *local_70 [2];
  undefined4 local_68;
  undefined4 local_64;
  undefined1 *local_60;
  undefined4 local_5c;

  local_5c = 0x7fffffff;
  local_68 = 0x7fffffff;
  local_64 = 0xffff0208;
  local_70[0] = param_1;
  local_60 = param_1;
  FUN_0804b1f0(_DAT_2000061c,local_70,param_2,param_3);
  *local_70[0] = 0;
  return;
}

void FUN_0804af74(void)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(_DAT_2000061c + 0xc);
  do {
    FUN_0804afbc(uVar1,"assertion \"%s\" failed: file \"%s\", line %d%s%s\n");
    uVar1 = FUN_0804bb68();
  } while( true );
}

undefined4 FUN_0804afb0(void)

{
  return _DAT_2000061c;
}

void FUN_0804afbc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_0804b440(_DAT_2000061c,param_1,param_2,&uStack_8,param_1,&uStack_8);
  return;
}

void FUN_0804afe0(undefined4 param_1)

{
  FUN_0804b084(_DAT_2000061c,param_1);
  return;
}

void FUN_0804aff0(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *extraout_r1;
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;

  if (param_2 == 0) {
    return;
  }
  piVar5 = (int *)(param_2 + -4);
  if (*(int *)(param_2 + -4) < 0) {
    piVar5 = (int *)((int)piVar5 + *(int *)(param_2 + -4));
  }
  FUN_0804bfe4();
  piVar3 = (int *)&DAT_2000e92c;
  piVar1 = extraout_r1;
  if (_DAT_2000e92c != (int *)0x0) {
    piVar4 = _DAT_2000e92c;
    if (_DAT_2000e92c <= piVar5) {
      do {
        piVar3 = piVar4;
        piVar4 = (int *)piVar3[1];
        if (piVar4 == (int *)0x0) break;
      } while (piVar4 <= piVar5);
      piVar1 = (int *)*piVar3;
      if ((int *)((int)piVar3 + (int)piVar1) == piVar5) {
        piVar1 = (int *)((int)piVar1 + *piVar5);
        *piVar3 = (int)piVar1;
        if (piVar4 == (int *)((int)piVar3 + (int)piVar1)) {
          iVar2 = *piVar4;
          piVar3[1] = piVar4[1];
          piVar1 = (int *)((int)piVar1 + iVar2);
          *piVar3 = (int)piVar1;
        }
      }
      else if (piVar5 < (int *)((int)piVar3 + (int)piVar1)) {
        *param_1 = 0xc;
      }
      else {
        piVar1 = (int *)((int)piVar5 + *piVar5);
        bVar6 = piVar4 == piVar1;
        if (bVar6) {
          piVar1 = (int *)*piVar4;
          piVar4 = (int *)piVar4[1];
        }
        piVar5[1] = (int)piVar4;
        if (bVar6) {
          piVar1 = (int *)((int)piVar1 + *piVar5);
          *piVar5 = (int)piVar1;
        }
        piVar3[1] = (int)piVar5;
      }
      goto LAB_0804b012;
    }
    piVar1 = (int *)((int)piVar5 + *piVar5);
    if (_DAT_2000e92c == piVar1) {
      iVar2 = *_DAT_2000e92c;
      _DAT_2000e92c = (int *)_DAT_2000e92c[1];
      piVar1 = (int *)(iVar2 + *piVar5);
      *piVar5 = (int)piVar1;
    }
  }
  piVar5[1] = (int)_DAT_2000e92c;
  _DAT_2000e92c = piVar5;
LAB_0804b012:
  FUN_0804bff0(param_1,piVar1,piVar3,param_4);
  return;
}

uint FUN_0804b084(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;

  uVar5 = (param_2 + 3 & 0xfffffffc) + 8;
  if (uVar5 < 0xc) {
    uVar5 = 0xc;
  }
  if (((int)uVar5 < 0) || (uVar5 < param_2)) {
    *param_1 = 0xc;
  }
  else {
    FUN_0804bfe4();
    puVar1 = _DAT_2000e92c;
    for (puVar4 = _DAT_2000e92c; puVar4 != (uint *)0x0; puVar4 = (uint *)puVar4[1]) {
      uVar3 = *puVar4 - uVar5;
      if (-1 < (int)uVar3) {
        if (0xb < uVar3) {
          *puVar4 = uVar3;
          puVar4 = (uint *)((int)puVar4 + uVar3);
          goto LAB_0804b0e8;
        }
        if (puVar1 == puVar4) {
          _DAT_2000e92c = (uint *)puVar4[1];
        }
        else {
          puVar1[1] = puVar4[1];
        }
        goto LAB_0804b0f6;
      }
      puVar1 = puVar4;
    }
    if (_DAT_2000e930 == 0) {
      _DAT_2000e930 = FUN_0804b9c8(param_1,0,puVar1,0,param_4);
    }
    puVar1 = (uint *)FUN_0804b9c8(param_1,uVar5);
    if ((puVar1 != (uint *)0xffffffff) &&
       ((puVar4 = (uint *)((int)puVar1 + 3U & 0xfffffffc), puVar1 == puVar4 ||
        (iVar2 = FUN_0804b9c8(param_1,(int)puVar4 - (int)puVar1), iVar2 != -1)))) {
LAB_0804b0e8:
      *puVar4 = uVar5;
LAB_0804b0f6:
      FUN_0804bff0(param_1);
      uVar5 = (int)puVar4 + 0xbU & 0xfffffff8;
      iVar2 = uVar5 - (int)(puVar4 + 1);
      if (iVar2 == 0) {
        return uVar5;
      }
      *(uint *)((int)puVar4 + iVar2) = (int)(puVar4 + 1) - uVar5;
      return uVar5;
    }
    *param_1 = 0xc;
    FUN_0804bff0(param_1);
  }
  return 0;
}

undefined4 FUN_0804b138(undefined4 *param_1,int *param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  if ((uint)param_2[2] <= param_4) {
    uVar3 = param_2[2];
    if ((*(ushort *)(param_2 + 3) & 0x480) != 0) {
      iVar4 = *param_2 - param_2[4];
      uVar2 = param_4 + 1 + iVar4;
      uVar3 = (param_2[5] * 3) / 2;
      if (uVar3 < uVar2) {
        uVar3 = uVar2;
      }
      if ((int)((uint)*(ushort *)(param_2 + 3) << 0x15) < 0) {
        iVar1 = FUN_0804b084(param_1,uVar3);
        if (iVar1 == 0) {
LAB_0804b17e:
          *param_1 = 0xc;
          *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) | 0x40;
          return 0xffffffff;
        }
        FUN_0801fd10(iVar1,param_2[4],iVar4);
        *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) & 0xfb7f | 0x80;
      }
      else {
        iVar1 = FUN_0804bffc(param_1,param_2[4],uVar3);
        if (iVar1 == 0) {
          FUN_0804aff0(param_1,param_2[4]);
          goto LAB_0804b17e;
        }
      }
      param_2[4] = iVar1;
      param_2[5] = uVar3;
      *param_2 = iVar1 + iVar4;
      param_2[2] = uVar3 - iVar4;
      uVar3 = param_4;
    }
    if (uVar3 <= param_4) goto LAB_0804b1be;
  }
  uVar3 = param_4;
LAB_0804b1be:
  FUN_0804bfb0(*param_2,param_3,uVar3);
  param_2[2] = param_2[2] - uVar3;
  *param_2 = *param_2 + uVar3;
  return 0;
}

int FUN_0804b1f0(undefined4 *param_1,int *param_2,byte *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  byte *pbVar4;
  int unaff_r6;
  byte *pbVar5;
  int *local_8c;
  uint local_88;
  int local_84;
  undefined4 uStack_80;
  int local_7c;
  int local_74;
  byte local_70;
  undefined1 local_6f;
  undefined1 local_6e;
  undefined1 local_45;
  undefined4 local_30;

  if (((int)((uint)*(ushort *)(param_2 + 3) << 0x18) < 0) && (param_2[4] == 0)) {
    iVar1 = FUN_0804b084(param_1,0x40);
    *param_2 = iVar1;
    param_2[4] = iVar1;
    if (iVar1 == 0) {
      *param_1 = 0xc;
      return -1;
    }
    param_2[5] = 0x40;
  }
  local_74 = 0;
  local_6f = 0x20;
  local_6e = 0x30;
  local_8c = param_4;
  do {
    pbVar5 = param_3;
    do {
      pbVar4 = pbVar5;
      if (*pbVar4 == 0) break;
      pbVar5 = pbVar4 + 1;
    } while (*pbVar4 != 0x25);
    iVar1 = (int)pbVar4 - (int)param_3;
    if (iVar1 != 0) {
      iVar2 = FUN_0804b138(param_1,param_2,param_3,iVar1);
      if (iVar2 == -1) {
LAB_0804b3b8:
        if ((int)((uint)*(ushort *)(param_2 + 3) << 0x19) < 0) {
          return -1;
        }
        return local_74;
      }
      local_74 = local_74 + iVar1;
    }
    if (*pbVar4 == 0) goto LAB_0804b3b8;
    local_84 = -1;
    uStack_80 = 0;
    local_88 = 0;
    local_7c = 0;
    local_45 = 0;
    local_30 = 0;
    pbVar5 = pbVar4 + 1;
    while( true ) {
      pbVar4 = pbVar5 + 1;
      iVar1 = FUN_08011210("#-0+ ",*pbVar5,5);
      if (iVar1 == 0) break;
      local_88 = 1 << (iVar1 + 0xf7fa4bf8U & 0xff) | local_88;
      pbVar5 = pbVar4;
    }
    if ((int)(local_88 << 0x1b) < 0) {
      local_45 = 0x20;
    }
    if ((int)(local_88 << 0x1c) < 0) {
      local_45 = 0x2b;
    }
    if (*pbVar5 == 0x2a) {
      local_7c = *local_8c;
      if (local_7c < 0) {
        local_7c = -local_7c;
        local_88 = local_88 | 2;
        local_8c = local_8c + 1;
      }
      else {
        local_8c = local_8c + 1;
      }
    }
    else {
      bVar3 = false;
      iVar1 = local_7c;
      pbVar4 = pbVar5;
      while( true ) {
        if (9 < *pbVar4 - 0x30) break;
        iVar1 = iVar1 * 10 + (*pbVar4 - 0x30);
        bVar3 = true;
        pbVar4 = pbVar4 + 1;
      }
      if (bVar3) {
        local_7c = iVar1;
      }
    }
    if (*pbVar4 == 0x2e) {
      if (pbVar4[1] == 0x2a) {
        local_84 = *local_8c;
        if (local_84 < 0) {
          local_84 = -1;
        }
        pbVar4 = pbVar4 + 2;
        local_8c = local_8c + 1;
      }
      else {
        bVar3 = false;
        local_84 = 0;
        iVar1 = 0;
        while( true ) {
          pbVar4 = pbVar4 + 1;
          if (9 < *pbVar4 - 0x30) break;
          iVar1 = iVar1 * 10 + (*pbVar4 - 0x30);
          bVar3 = true;
        }
        if (bVar3) {
          local_84 = iVar1;
        }
      }
    }
    iVar1 = FUN_08011210(&DAT_0805b40e,*pbVar4,3);
    if (iVar1 != 0) {
      local_88 = local_88 | 0x40 << (iVar1 + 0xf7fa4bf2U & 0xff);
      pbVar4 = pbVar4 + 1;
    }
    param_3 = pbVar4 + 1;
    local_70 = *pbVar4;
    iVar1 = FUN_08011210("efgEFG",local_70,6);
    if (iVar1 == 0) {
      unaff_r6 = FUN_0804b77c(param_1,&local_88,param_2,0x804b139,&local_8c);
      if (unaff_r6 == -1) goto LAB_0804b3b8;
    }
    else {
      local_8c = (int *)(((int)local_8c + 7U & 0xfffffff8) + 8);
    }
    local_74 = local_74 + unaff_r6;
  } while( true );
}

uint FUN_0804b3f0(int param_1,uint param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;

  iVar2 = param_3[2] + -1;
  param_3[2] = iVar2;
  if ((-1 < iVar2) || ((param_3[6] <= iVar2 && (param_2 != 10)))) {
    puVar4 = (undefined1 *)*param_3;
    *param_3 = (int)(puVar4 + 1);
    *puVar4 = (char)param_2;
    return param_2;
  }
  if ((param_1 != 0) && (*(int *)(param_1 + 0x18) == 0)) {
    FUN_0804bda4();
  }
  if (param_3 == (int *)&DAT_0805b45c) {
    param_3 = *(int **)(param_1 + 4);
  }
  else if (param_3 == (int *)&DAT_0805b47c) {
    param_3 = *(int **)(param_1 + 8);
  }
  else if (param_3 == (int *)&DAT_0805b43c) {
    param_3 = *(int **)(param_1 + 0xc);
  }
  param_3[2] = param_3[6];
  uVar3 = (uint)*(ushort *)(param_3 + 3);
  iVar1 = uVar3 << 0x1c;
  if (((iVar1 < 0) && (uVar3 = 0, param_3[4] != 0)) ||
     (iVar2 = FUN_0804ba8c(param_1,param_3,iVar1,uVar3,iVar2), iVar2 == 0)) {
    iVar2 = *param_3 - param_3[4];
    uVar3 = param_2 & 0xff;
    if (param_3[5] <= iVar2) {
      iVar1 = FUN_0804bc7c(param_1,param_3);
      iVar2 = 0;
      if (iVar1 != 0) {
        return 0xffffffff;
      }
    }
    param_3[2] = param_3[2] + -1;
    puVar4 = (undefined1 *)*param_3;
    *param_3 = (int)(puVar4 + 1);
    *puVar4 = (char)param_2;
    if (param_3[5] != iVar2 + 1) {
      if (-1 < (int)((uint)*(ushort *)(param_3 + 3) << 0x1f)) {
        return uVar3;
      }
      if (uVar3 != 10) {
        return uVar3;
      }
    }
    iVar2 = FUN_0804bc7c(param_1,param_3);
    if (iVar2 == 0) {
      return uVar3;
    }
  }
  return 0xffffffff;
}

int FUN_0804b41a(undefined4 param_1,undefined4 param_2,undefined1 *param_3,int param_4)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;

  puVar2 = param_3 + param_4;
  iVar3 = param_4;
  do {
    if (param_3 == puVar2) {
      return 0;
    }
    iVar1 = FUN_0804b3f0(param_1,*param_3,param_2,param_4,iVar3);
    param_4 = iVar1 + 1;
    param_3 = param_3 + 1;
  } while (param_4 != 0);
  return iVar1;
}

int FUN_0804b440(int param_1,undefined *param_2,byte *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  byte *pbVar4;
  int unaff_r7;
  byte *pbVar5;
  int *local_8c;
  uint local_88;
  int local_84;
  undefined4 uStack_80;
  int local_7c;
  int local_74;
  byte local_70;
  undefined1 local_6f;
  undefined1 local_6e;
  undefined1 local_45;
  undefined4 local_30;

  if ((param_1 != 0) && (*(int *)(param_1 + 0x18) == 0)) {
    FUN_0804bda4();
  }
  if (param_2 == &DAT_0805b45c) {
    param_2 = *(undefined **)(param_1 + 4);
  }
  else if (param_2 == &DAT_0805b47c) {
    param_2 = *(undefined **)(param_1 + 8);
  }
  else if (param_2 == &DAT_0805b43c) {
    param_2 = *(undefined **)(param_1 + 0xc);
  }
  if ((-1 < *(int *)(param_2 + 100) << 0x1f) &&
     (-1 < (int)((uint)*(ushort *)(param_2 + 0xc) << 0x16))) {
    FUN_0804bee0(*(undefined4 *)(param_2 + 0x58));
  }
  if (((-1 < (int)((uint)*(ushort *)(param_2 + 0xc) << 0x1c)) || (*(int *)(param_2 + 0x10) == 0)) &&
     (iVar1 = FUN_0804ba8c(param_1,param_2), iVar1 != 0)) {
    if ((-1 < *(int *)(param_2 + 100) << 0x1f) &&
       (-1 < (int)((uint)*(ushort *)(param_2 + 0xc) << 0x16))) {
      FUN_0804bee2(*(undefined4 *)(param_2 + 0x58));
    }
    return -1;
  }
  local_74 = 0;
  local_6f = 0x20;
  local_6e = 0x30;
  local_8c = param_4;
  do {
    pbVar5 = param_3;
    do {
      pbVar4 = pbVar5;
      if (*pbVar4 == 0) break;
      pbVar5 = pbVar4 + 1;
    } while (*pbVar4 != 0x25);
    iVar1 = (int)pbVar4 - (int)param_3;
    if (iVar1 != 0) {
      iVar2 = FUN_0804b41a(param_1,param_2,param_3,iVar1);
      if (iVar2 == -1) {
LAB_0804b64e:
        if ((-1 < *(int *)(param_2 + 100) << 0x1f) &&
           (-1 < (int)((uint)*(ushort *)(param_2 + 0xc) << 0x16))) {
          FUN_0804bee2(*(undefined4 *)(param_2 + 0x58));
        }
        if ((int)((uint)*(ushort *)(param_2 + 0xc) << 0x19) < 0) {
          return -1;
        }
        return local_74;
      }
      local_74 = local_74 + iVar1;
    }
    if (*pbVar4 == 0) goto LAB_0804b64e;
    local_84 = -1;
    uStack_80 = 0;
    local_88 = 0;
    local_7c = 0;
    local_45 = 0;
    local_30 = 0;
    pbVar5 = pbVar4 + 1;
    while( true ) {
      pbVar4 = pbVar5 + 1;
      iVar1 = FUN_08011210("#-0+ ",*pbVar5,5);
      if (iVar1 == 0) break;
      local_88 = 1 << (iVar1 + 0xf7fa4bf8U & 0xff) | local_88;
      pbVar5 = pbVar4;
    }
    if ((int)(local_88 << 0x1b) < 0) {
      local_45 = 0x20;
    }
    if ((int)(local_88 << 0x1c) < 0) {
      local_45 = 0x2b;
    }
    if (*pbVar5 == 0x2a) {
      local_7c = *local_8c;
      if (local_7c < 0) {
        local_7c = -local_7c;
        local_88 = local_88 | 2;
        local_8c = local_8c + 1;
      }
      else {
        local_8c = local_8c + 1;
      }
    }
    else {
      bVar3 = false;
      iVar1 = local_7c;
      pbVar4 = pbVar5;
      while( true ) {
        if (9 < *pbVar4 - 0x30) break;
        iVar1 = iVar1 * 10 + (*pbVar4 - 0x30);
        bVar3 = true;
        pbVar4 = pbVar4 + 1;
      }
      if (bVar3) {
        local_7c = iVar1;
      }
    }
    if (*pbVar4 == 0x2e) {
      if (pbVar4[1] == 0x2a) {
        local_84 = *local_8c;
        if (local_84 < 0) {
          local_84 = -1;
        }
        pbVar4 = pbVar4 + 2;
        local_8c = local_8c + 1;
      }
      else {
        bVar3 = false;
        local_84 = 0;
        iVar1 = 0;
        while( true ) {
          pbVar4 = pbVar4 + 1;
          if (9 < *pbVar4 - 0x30) break;
          iVar1 = iVar1 * 10 + (*pbVar4 - 0x30);
          bVar3 = true;
        }
        if (bVar3) {
          local_84 = iVar1;
        }
      }
    }
    iVar1 = FUN_08011210(&DAT_0805b40e,*pbVar4,3);
    if (iVar1 != 0) {
      local_88 = local_88 | 0x40 << (iVar1 + 0xf7fa4bf2U & 0xff);
      pbVar4 = pbVar4 + 1;
    }
    param_3 = pbVar4 + 1;
    local_70 = *pbVar4;
    iVar1 = FUN_08011210("efgEFG",local_70,6);
    if (iVar1 == 0) {
      unaff_r7 = FUN_0804b77c(param_1,&local_88,param_2,0x804b41b,&local_8c);
      if (unaff_r7 == -1) goto LAB_0804b64e;
    }
    else {
      local_8c = (int *)(((int)local_8c + 7U & 0xfffffff8) + 8);
    }
    local_74 = local_74 + unaff_r7;
  } while( true );
}

undefined4
FUN_0804b6a0(undefined4 param_1,uint *param_2,uint *param_3,undefined4 param_4,code *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;

  uVar4 = param_2[4];
  if ((int)param_2[4] < (int)param_2[2]) {
    uVar4 = param_2[2];
  }
  *param_3 = uVar4;
  if (*(char *)((int)param_2 + 0x43) != '\0') {
    *param_3 = uVar4 + 1;
  }
  if ((int)(*param_2 << 0x1a) < 0) {
    *param_3 = *param_3 + 2;
  }
  if ((*param_2 & 6) == 0) {
    for (iVar1 = 0; iVar1 < (int)(param_2[3] - *param_3); iVar1 = iVar1 + 1) {
      iVar3 = (*param_5)(param_1,param_4,(int)param_2 + 0x19,1);
      if (iVar3 == -1) goto LAB_0804b744;
    }
  }
  uVar4 = (uint)(*(char *)((int)param_2 + 0x43) != '\0');
  if ((int)(*param_2 << 0x1a) < 0) {
    *(undefined1 *)((int)param_2 + uVar4 + 0x43) = 0x30;
    *(undefined1 *)((int)param_2 + uVar4 + 0x44) = *(undefined1 *)((int)param_2 + 0x45);
    uVar4 = uVar4 + 2;
  }
  iVar1 = (*param_5)(param_1,param_4,(int)param_2 + 0x43,uVar4);
  if (iVar1 == -1) {
LAB_0804b744:
    uVar2 = 0xffffffff;
  }
  else {
    uVar4 = param_2[3];
    bVar6 = (*param_2 & 6) == 4;
    if (bVar6) {
      uVar4 = uVar4 - *param_3;
    }
    if (bVar6) {
      uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
    }
    else {
      uVar4 = 0;
    }
    if ((int)param_2[4] < (int)param_2[2]) {
      uVar4 = uVar4 + (param_2[2] - param_2[4]);
    }
    for (uVar5 = 0; uVar4 != uVar5; uVar5 = uVar5 + 1) {
      iVar1 = (*param_5)(param_1,param_4,(int)param_2 + 0x1a,1);
      if (iVar1 == -1) goto LAB_0804b744;
    }
    uVar2 = 0;
  }
  return uVar2;
}

code * FUN_0804b77c(undefined4 param_1,uint *param_2,undefined4 param_3,code *param_4,int *param_5)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  code *pcVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  undefined4 uVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  char *pcVar14;
  code *local_24;

  bVar2 = (byte)param_2[6];
  pcVar7 = (char *)((int)param_2 + 0x43);
  local_24 = param_4;
  if (0x78 < bVar2) {
switchD_0804b7b8_caseD_65:
    *(byte *)((int)param_2 + 0x42) = bVar2;
LAB_0804b824:
    pcVar7 = (char *)((int)param_2 + 0x42);
    uVar9 = 1;
LAB_0804b970:
    param_2[4] = uVar9;
    *(undefined1 *)((int)param_2 + 0x43) = 0;
    goto LAB_0804b8cc;
  }
  if (bVar2 < 99) {
    if (bVar2 == 0) goto LAB_0804b94e;
    if (bVar2 == 0x58) {
      pcVar5 = "0123456789ABCDEF";
      *(undefined1 *)((int)param_2 + 0x45) = 0x58;
      goto LAB_0804b8f0;
    }
    goto switchD_0804b7b8_caseD_65;
  }
  switch(bVar2) {
  case 99:
    uVar8 = *(undefined4 *)*param_5;
    *param_5 = (int)((undefined4 *)*param_5 + 1);
    *(char *)((int)param_2 + 0x42) = (char)uVar8;
    goto LAB_0804b824;
  case 100:
  case 0x69:
    uVar11 = *param_2;
    puVar10 = (uint *)*param_5;
    if ((int)(uVar11 << 0x18) < 0) {
      uVar9 = *puVar10;
      *param_5 = (int)(puVar10 + 1);
    }
    else {
      uVar9 = *puVar10;
      *param_5 = (int)(puVar10 + 1);
      if ((uVar11 & 0x40) != 0) {
        uVar9 = (uint)(short)uVar9;
      }
    }
    if ((int)uVar9 < 0) {
      uVar9 = -uVar9;
      *(undefined1 *)((int)param_2 + 0x43) = 0x2d;
    }
    pcVar5 = "0123456789ABCDEF";
    uVar11 = 10;
    goto LAB_0804b87e;
  default:
    goto switchD_0804b7b8_caseD_65;
  case 0x6e:
    puVar12 = (undefined4 *)*param_5;
    uVar11 = *param_2;
    uVar9 = param_2[5];
    *param_5 = (int)(puVar12 + 1);
    puVar10 = (uint *)*puVar12;
    if (((int)(uVar11 << 0x18) < 0) || (-1 < (int)(uVar11 << 0x19))) {
      *puVar10 = uVar9;
    }
    else {
      *(short *)puVar10 = (short)uVar9;
    }
LAB_0804b94e:
    param_2[4] = 0;
    goto LAB_0804b8cc;
  case 0x6f:
  case 0x75:
    puVar10 = (uint *)*param_5;
    uVar9 = *param_2;
    *param_5 = (int)(puVar10 + 1);
    if (((int)(uVar9 << 0x18) < 0) || (-1 < (int)(uVar9 << 0x19))) {
      uVar9 = *puVar10;
    }
    else {
      uVar9 = (uint)(ushort)*puVar10;
    }
    pcVar5 = "0123456789ABCDEF";
    if (bVar2 == 0x6f) {
      uVar11 = 8;
    }
    else {
      uVar11 = 10;
    }
    break;
  case 0x70:
    *param_2 = *param_2 | 0x20;
  case 0x78:
    pcVar5 = "0123456789abcdef";
    *(undefined1 *)((int)param_2 + 0x45) = 0x78;
LAB_0804b8f0:
    uVar11 = *param_2;
    uVar9 = *(uint *)*param_5;
    *param_5 = (int)((uint *)*param_5 + 1);
    if ((-1 < (int)(uVar11 << 0x18)) && ((int)(uVar11 << 0x19) < 0)) {
      uVar9 = uVar9 & 0xffff;
    }
    if ((int)(uVar11 << 0x1f) < 0) {
      *param_2 = uVar11 | 0x20;
    }
    if (uVar9 == 0) {
      *param_2 = *param_2 & 0xffffffdf;
    }
    uVar11 = 0x10;
    break;
  case 0x73:
    puVar12 = (undefined4 *)*param_5;
    *param_5 = (int)(puVar12 + 1);
    pcVar7 = (char *)*puVar12;
    iVar3 = FUN_08011210(pcVar7,0,param_2[1],puVar12,param_1,param_2,param_3);
    if (iVar3 != 0) {
      param_2[1] = iVar3 - (int)pcVar7;
    }
    uVar9 = param_2[1];
    goto LAB_0804b970;
  }
  *(undefined1 *)((int)param_2 + 0x43) = 0;
LAB_0804b87e:
  uVar13 = param_2[1];
  param_2[2] = uVar13;
  if (-1 < (int)uVar13) {
    *param_2 = *param_2 & 0xfffffffb;
  }
  pcVar14 = pcVar7;
  if ((uVar9 != 0) || (uVar13 != 0)) {
    do {
      pcVar14 = pcVar14 + -1;
      *pcVar14 = pcVar5[uVar9 - uVar11 * (uVar9 / uVar11)];
      bVar1 = uVar11 <= uVar9;
      uVar9 = uVar9 / uVar11;
    } while (bVar1);
  }
  if (((uVar11 == 8) && ((int)(*param_2 << 0x1f) < 0)) && ((int)param_2[1] <= (int)param_2[4])) {
    pcVar14[-1] = '0';
    pcVar14 = pcVar14 + -1;
  }
  param_2[4] = (int)pcVar7 - (int)pcVar14;
  pcVar7 = pcVar14;
LAB_0804b8cc:
  iVar3 = FUN_0804b6a0(param_1,param_2,&local_24,param_3,param_4);
  if ((iVar3 == -1) || (iVar3 = (*param_4)(param_1,param_3,pcVar7,param_2[4]), iVar3 == -1)) {
LAB_0804b8e0:
    pcVar4 = (code *)0xffffffff;
  }
  else {
    if ((int)(*param_2 << 0x1e) < 0) {
      for (iVar3 = 0; iVar3 < (int)(param_2[3] - (int)local_24); iVar3 = iVar3 + 1) {
        iVar6 = (*param_4)(param_1,param_3,(int)param_2 + 0x19,1);
        if (iVar6 == -1) goto LAB_0804b8e0;
      }
    }
    pcVar4 = (code *)param_2[3];
    if ((int)param_2[3] < (int)local_24) {
      pcVar4 = local_24;
    }
  }
  return pcVar4;
}

void FUN_0804b9c8(int *param_1,undefined4 param_2)

{
  int iVar1;

  _DAT_2000e938 = 0;
  iVar1 = FUN_0804c2a8(param_2);
  if ((iVar1 == -1) && (_DAT_2000e938 != 0)) {
    *param_1 = _DAT_2000e938;
  }
  return;
}

uint FUN_0804ba8c(undefined4 *param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;

  iVar2 = _DAT_2000061c;
  if ((_DAT_2000061c != 0) && (*(int *)(_DAT_2000061c + 0x18) == 0)) {
    FUN_0804bda4(_DAT_2000061c);
  }
  if (param_2 == (undefined4 *)&DAT_0805b45c) {
    param_2 = *(undefined4 **)(iVar2 + 4);
  }
  else if (param_2 == (undefined4 *)&DAT_0805b47c) {
    param_2 = *(undefined4 **)(iVar2 + 8);
  }
  else if (param_2 == (undefined4 *)&DAT_0805b43c) {
    param_2 = *(undefined4 **)(iVar2 + 0xc);
  }
  uVar4 = (uint)*(ushort *)(param_2 + 3);
  uVar3 = *(ushort *)(param_2 + 3);
  if (-1 < (int)(uVar4 << 0x1c)) {
    if (-1 < (int)(uVar4 << 0x1b)) {
      *param_1 = 9;
      goto LAB_0804babc;
    }
    if ((int)(uVar4 << 0x1d) < 0) {
      if ((undefined4 *)param_2[0xd] != (undefined4 *)0x0) {
        if ((undefined4 *)param_2[0xd] != param_2 + 0x11) {
          FUN_0804aff0(param_1);
        }
        param_2[0xd] = 0;
      }
      *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) & 0xffdb;
      param_2[1] = 0;
      *param_2 = param_2[4];
    }
    *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) | 8;
  }
  if ((param_2[4] == 0) && ((*(ushort *)(param_2 + 3) & 0x280) != 0x200)) {
    FUN_0804bf30(param_1,param_2);
  }
  uVar1 = *(ushort *)(param_2 + 3);
  uVar4 = (uint)uVar1;
  uVar3 = *(ushort *)(param_2 + 3);
  uVar5 = uVar4 & 1;
  if ((uVar1 & 1) == 0) {
    if (-1 < (int)(uVar4 << 0x1e)) {
      uVar5 = param_2[5];
    }
    param_2[2] = uVar5;
  }
  else {
    param_2[2] = 0;
    param_2[6] = -param_2[5];
  }
  if (param_2[4] != 0) {
    return 0;
  }
  if ((uVar1 & 0x80) == 0) {
    return uVar4 & 0x80;
  }
LAB_0804babc:
  *(ushort *)(param_2 + 3) = uVar3 | 0x40;
  return 0xffffffff;
}

undefined4 FUN_0804bb68(void)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  ushort uVar6;
  undefined4 extraout_r3;
  int iVar7;
  code *pcVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  undefined8 uVar12;
  undefined4 uVar13;

  FUN_0804c098(6);
  uVar12 = FUN_0804c2d4(1);
  piVar3 = (int *)((ulonglong)uVar12 >> 0x20);
  puVar1 = (uint *)uVar12;
  uVar6 = *(ushort *)(piVar3 + 3);
  uVar5 = (uint)uVar6;
  if ((int)(uVar5 << 0x1c) < 0) {
    iVar2 = piVar3[4];
    if (iVar2 != 0) {
      iVar7 = uVar5 << 0x1e;
      bVar11 = iVar7 == 0;
      iVar9 = *piVar3;
      if (bVar11) {
        iVar7 = piVar3[5];
      }
      *piVar3 = iVar2;
      if (!bVar11) {
        iVar7 = 0;
      }
      piVar3[2] = iVar7;
      uVar13 = extraout_r3;
      for (iVar9 = iVar9 - iVar2; 0 < iVar9; iVar9 = iVar9 - iVar7) {
        iVar7 = (*(code *)piVar3[10])(puVar1,piVar3[8],iVar2,iVar9,uVar13);
        if (iVar7 < 1) {
          *(ushort *)(piVar3 + 3) = *(ushort *)(piVar3 + 3) | 0x40;
          return 0xffffffff;
        }
        iVar2 = iVar2 + iVar7;
      }
    }
  }
  else {
    if ((piVar3[1] < 1) && (piVar3[0x10] < 1)) {
      return 0;
    }
    pcVar8 = (code *)piVar3[0xb];
    if (pcVar8 == (code *)0x0) {
      return 0;
    }
    uVar10 = *puVar1;
    *puVar1 = 0;
    if ((uVar6 & 0x1000) == 0) {
      iVar2 = (*pcVar8)(puVar1,piVar3[8],uVar5 & 0x1000,1);
      if ((iVar2 == -1) && (uVar5 = *puVar1, uVar5 != 0)) {
        if ((uVar5 == 0x1d) || (uVar5 == 0x16)) {
          *puVar1 = uVar10;
          return 0;
        }
        uVar6 = *(ushort *)(piVar3 + 3);
        goto LAB_0804bc2c;
      }
    }
    else {
      iVar2 = piVar3[0x15];
    }
    if (((int)((uint)*(ushort *)(piVar3 + 3) << 0x1d) < 0) &&
       (iVar2 = iVar2 - piVar3[1], piVar3[0xd] != 0)) {
      iVar2 = iVar2 - piVar3[0x10];
    }
    iVar2 = (*(code *)piVar3[0xb])(puVar1,piVar3[8],iVar2,0);
    uVar6 = *(ushort *)(piVar3 + 3);
    if ((iVar2 == -1) &&
       ((0x1d < *puVar1 || (-1 < (int)((0x20400001U >> (*puVar1 & 0xff)) << 0x1f))))) {
LAB_0804bc2c:
      *(ushort *)(piVar3 + 3) = uVar6 | 0x40;
      return 0xffffffff;
    }
    piVar3[1] = 0;
    *piVar3 = piVar3[4];
    if (((int)((uint)uVar6 << 0x13) < 0) && ((iVar2 != -1 || (*puVar1 == 0)))) {
      piVar3[0x15] = iVar2;
    }
    piVar4 = (int *)piVar3[0xd];
    *puVar1 = uVar10;
    if (piVar4 != (int *)0x0) {
      if (piVar4 != piVar3 + 0x11) {
        FUN_0804aff0(puVar1);
      }
      piVar3[0xd] = 0;
      return 0;
    }
  }
  return 0;
}

undefined4 FUN_0804bb78(uint *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  ushort uVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;

  uVar4 = *(ushort *)(param_2 + 3);
  uVar3 = (uint)uVar4;
  if ((int)(uVar3 << 0x1c) < 0) {
    iVar1 = param_2[4];
    if (iVar1 != 0) {
      iVar5 = uVar3 << 0x1e;
      bVar9 = iVar5 == 0;
      iVar7 = *param_2;
      if (bVar9) {
        iVar5 = param_2[5];
      }
      *param_2 = iVar1;
      if (!bVar9) {
        iVar5 = 0;
      }
      param_2[2] = iVar5;
      for (iVar7 = iVar7 - iVar1; 0 < iVar7; iVar7 = iVar7 - iVar5) {
        iVar5 = (*(code *)param_2[10])(param_1,param_2[8],iVar1,iVar7,param_4);
        if (iVar5 < 1) {
          *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) | 0x40;
          return 0xffffffff;
        }
        iVar1 = iVar1 + iVar5;
      }
    }
  }
  else {
    if ((param_2[1] < 1) && (param_2[0x10] < 1)) {
      return 0;
    }
    pcVar6 = (code *)param_2[0xb];
    if (pcVar6 == (code *)0x0) {
      return 0;
    }
    uVar8 = *param_1;
    *param_1 = 0;
    if ((uVar4 & 0x1000) == 0) {
      iVar1 = (*pcVar6)(param_1,param_2[8],uVar3 & 0x1000,1);
      if ((iVar1 == -1) && (uVar3 = *param_1, uVar3 != 0)) {
        if ((uVar3 == 0x1d) || (uVar3 == 0x16)) {
          *param_1 = uVar8;
          return 0;
        }
        uVar4 = *(ushort *)(param_2 + 3);
        goto LAB_0804bc2c;
      }
    }
    else {
      iVar1 = param_2[0x15];
    }
    if (((int)((uint)*(ushort *)(param_2 + 3) << 0x1d) < 0) &&
       (iVar1 = iVar1 - param_2[1], param_2[0xd] != 0)) {
      iVar1 = iVar1 - param_2[0x10];
    }
    iVar1 = (*(code *)param_2[0xb])(param_1,param_2[8],iVar1,0);
    uVar4 = *(ushort *)(param_2 + 3);
    if ((iVar1 == -1) &&
       ((0x1d < *param_1 || (-1 < (int)((0x20400001U >> (*param_1 & 0xff)) << 0x1f))))) {
LAB_0804bc2c:
      *(ushort *)(param_2 + 3) = uVar4 | 0x40;
      return 0xffffffff;
    }
    param_2[1] = 0;
    *param_2 = param_2[4];
    if (((int)((uint)uVar4 << 0x13) < 0) && ((iVar1 != -1 || (*param_1 == 0)))) {
      param_2[0x15] = iVar1;
    }
    piVar2 = (int *)param_2[0xd];
    *param_1 = uVar8;
    if (piVar2 != (int *)0x0) {
      if (piVar2 != param_2 + 0x11) {
        FUN_0804aff0(param_1);
      }
      param_2[0xd] = 0;
      return 0;
    }
  }
  return 0;
}

undefined4 FUN_0804bc7c(int param_1,undefined *param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_2 + 0x10) != 0) {
    if ((param_1 != 0) && (*(int *)(param_1 + 0x18) == 0)) {
      FUN_0804bda4();
    }
    if (param_2 == &DAT_0805b45c) {
      param_2 = *(undefined **)(param_1 + 4);
    }
    else if (param_2 == &DAT_0805b47c) {
      param_2 = *(undefined **)(param_1 + 8);
    }
    else if (param_2 == &DAT_0805b43c) {
      param_2 = *(undefined **)(param_1 + 0xc);
    }
    if (*(short *)(param_2 + 0xc) != 0) {
      if ((-1 < *(int *)(param_2 + 100) << 0x1f) && (-1 < (int)*(short *)(param_2 + 0xc) << 0x16)) {
        FUN_0804bee0(*(undefined4 *)(param_2 + 0x58));
      }
      uVar1 = FUN_0804bb78(param_1,param_2);
      if (*(int *)(param_2 + 100) << 0x1f < 0) {
        return uVar1;
      }
      if ((int)((uint)*(ushort *)(param_2 + 0xc) << 0x16) < 0) {
        return uVar1;
      }
      FUN_0804bee2(*(undefined4 *)(param_2 + 0x58));
      return uVar1;
    }
  }
  return 0;
}

void FUN_0804bcf4(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[2] = 0;
  *(undefined2 *)(param_1 + 3) = param_2;
  param_1[0x19] = 0;
  *(undefined2 *)((int)param_1 + 0xe) = param_3;
  param_1[6] = 0;
  FUN_0801fd26(param_1 + 0x17,0,8);
  param_1[9] = 0x804c0d1;
  param_1[10] = 0x804c0f3;
  param_1[0xb] = 0x804c12b;
  param_1[8] = param_1;
  param_1[0xc] = &LAB_0804c14e_1;
  return;
}

undefined4 * FUN_0804bd48(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;

  iVar2 = (param_2 + -1) * 0x68;
  puVar1 = (undefined4 *)FUN_0804b084(param_1,iVar2 + 0x74);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = param_2;
    puVar1[2] = puVar1 + 3;
    FUN_0801fd26(puVar1 + 3,0,iVar2 + 0x68);
  }
  return puVar1;
}

void FUN_0804bd74(void)

{
  FUN_0804bee0(0x2000e935);
  return;
}

void FUN_0804bd80(void)

{
  FUN_0804bee2(0x2000e935);
  return;
}

void FUN_0804bd8c(void)

{
  FUN_0804bee0(0x2000e936);
  return;
}

void FUN_0804bda4(int param_1)

{
  undefined4 uVar1;

  FUN_0804bd8c();
  if (*(int *)(param_1 + 0x18) == 0) {
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined1 **)(param_1 + 0x28) = &LAB_0804bd3c_1;
    if (param_1 == 0x20000620) {
      _DAT_20000638 = 1;
    }
    uVar1 = FUN_0804be14(param_1);
    *(undefined4 *)(param_1 + 4) = uVar1;
    uVar1 = FUN_0804be14(param_1);
    *(undefined4 *)(param_1 + 8) = uVar1;
    uVar1 = FUN_0804be14(param_1);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    FUN_0804bcf4(*(undefined4 *)(param_1 + 4),4,0);
    FUN_0804bcf4(*(undefined4 *)(param_1 + 8),9,1);
    FUN_0804bcf4(*(undefined4 *)(param_1 + 0xc),0x12,2);
    *(undefined4 *)(param_1 + 0x18) = 1;
  }
  FUN_0804bee2(0x2000e936);
  return;
}

undefined4 * FUN_0804be14(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;

  FUN_0804bd74();
  if (_DAT_20000638 == 0) {
    FUN_0804bda4(0x20000620);
  }
  piVar3 = (int *)&DAT_20000668;
  do {
    iVar1 = piVar3[1];
    puVar2 = (undefined4 *)piVar3[2];
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      if (*(short *)(puVar2 + 3) == 0) {
        puVar2[3] = 0xffff0001;
        puVar2[0x19] = 0;
        FUN_0804bede(puVar2 + 0x16);
        FUN_0804bd80();
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[4] = 0;
        puVar2[5] = 0;
        *puVar2 = 0;
        puVar2[6] = 0;
        FUN_0801fd26(puVar2 + 0x17,0,8);
        puVar2[0xd] = 0;
        puVar2[0xe] = 0;
        puVar2[0x12] = 0;
        puVar2[0x13] = 0;
        return puVar2;
      }
      puVar2 = puVar2 + 0x1a;
    }
    if (*piVar3 == 0) {
      iVar1 = FUN_0804bd48(param_1,4);
      *piVar3 = iVar1;
      if (iVar1 == 0) {
        FUN_0804bd80();
        *param_1 = 0xc;
        return (undefined4 *)0x0;
      }
    }
    piVar3 = (int *)*piVar3;
  } while( true );
}

uint FUN_0804bea0(int param_1,code *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 extraout_r2;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  piVar3 = (int *)(param_1 + 0x48);
  uVar5 = 0;
  do {
    iVar6 = piVar3[1];
    iVar4 = piVar3[2];
    while (iVar6 = iVar6 + -1, -1 < iVar6) {
      if ((1 < *(ushort *)(iVar4 + 0xc)) && (iVar2 = *(short *)(iVar4 + 0xe) + 1, iVar2 != 0)) {
        uVar1 = (*param_2)(param_1,iVar4,param_3,iVar2,param_4);
        uVar5 = uVar5 | uVar1;
        param_3 = extraout_r2;
      }
      iVar4 = iVar4 + 0x68;
    }
    piVar3 = (int *)*piVar3;
  } while (piVar3 != (int *)0x0);
  return uVar5;
}

void FUN_0804bede(void)

{
  return;
}

void FUN_0804bee0(void)

{
  return;
}

void FUN_0804bee2(void)

{
  return;
}

undefined4 FUN_0804bee4(undefined4 param_1,int param_2,undefined4 *param_3,uint *param_4)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_68 [4];
  uint local_64;

  if ((*(short *)(param_2 + 0xe) < 0) ||
     (iVar2 = FUN_0804c19c(param_1,(int)*(short *)(param_2 + 0xe),auStack_68), iVar2 < 0)) {
    sVar1 = *(short *)(param_2 + 0xc);
    *param_4 = 0;
    if ((int)sVar1 << 0x18 < 0) {
      uVar3 = 0x40;
      goto LAB_0804bf26;
    }
  }
  else {
    *param_4 = (uint)((local_64 & 0xf000) == 0x2000);
  }
  uVar3 = 0x400;
LAB_0804bf26:
  *param_3 = uVar3;
  return 0;
}

void FUN_0804bf30(int param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;
  int local_18;
  int *local_14;

  if (-1 < (int)((uint)*(ushort *)(param_2 + 3) << 0x1e)) {
    local_18 = param_1;
    local_14 = param_2;
    uVar1 = FUN_0804bee4(param_1,param_2,&local_18,&local_14);
    iVar2 = FUN_0804b084(param_1,local_18);
    if (iVar2 != 0) {
      *(undefined1 **)(param_1 + 0x28) = &LAB_0804bd3c_1;
      *param_2 = iVar2;
      *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) | 0x80;
      param_2[5] = local_18;
      param_2[4] = iVar2;
      if ((local_14 != (int *)0x0) &&
         (iVar2 = FUN_0804c1c0(param_1,(int)*(short *)((int)param_2 + 0xe)), iVar2 != 0)) {
        *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) & 0xfffc | 1;
      }
      *(ushort *)(param_2 + 3) = uVar1 | *(ushort *)(param_2 + 3);
      return;
    }
    if ((int)(short)*(ushort *)(param_2 + 3) << 0x16 < 0) {
      return;
    }
    *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) & 0xfffc | 2;
  }
  *param_2 = (int)param_2 + 0x47;
  param_2[4] = (int)param_2 + 0x47;
  param_2[5] = 1;
  return;
}

void FUN_0804bfb0(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;

  puVar2 = param_2 + param_3;
  if ((param_2 < param_1) && (param_1 < puVar2)) {
    puVar1 = param_1 + param_3;
    while (puVar1 != param_1) {
      puVar2 = puVar2 + -1;
      puVar1 = puVar1 + -1;
      *puVar1 = *puVar2;
    }
  }
  else {
    param_1 = param_1 + -1;
    for (; param_2 != puVar2; param_2 = param_2 + 1) {
      param_1 = param_1 + 1;
      *param_1 = *param_2;
    }
  }
  return;
}

void FUN_0804bfe4(void)

{
  FUN_0804bee0(0x2000e934);
  return;
}

void FUN_0804bff0(void)

{
  FUN_0804bee2(0x2000e934);
  return;
}

int FUN_0804bffc(undefined4 param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  if (param_2 == 0) {
    iVar1 = FUN_0804b084(param_1,param_3,param_3,param_4);
    return iVar1;
  }
  if (param_3 == 0) {
    FUN_0804aff0();
    iVar1 = 0;
  }
  else {
    uVar2 = FUN_0804c204();
    if (uVar2 < param_3) {
      iVar1 = FUN_0804b084(param_1,param_3);
      if (iVar1 != 0) {
        FUN_0801fd10(iVar1,param_2,param_3);
        FUN_0804aff0(param_1,param_2);
      }
    }
    else {
      iVar1 = param_2;
    }
  }
  return iVar1;
}

int FUN_0804c098(uint param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_lr;
  undefined1 *puVar5;

  piVar1 = _DAT_2000061c;
  puVar5 = &DAT_2000061c;
  if (param_1 < 0x20) {
    iVar2 = _DAT_2000061c[0x11];
    if ((iVar2 == 0) || (pcVar4 = *(code **)(iVar2 + param_1 * 4), pcVar4 == (code *)0x0)) {
      uVar3 = thunk_FUN_0804c258(_DAT_2000061c);
      _DAT_2000e938 = 0;
      iVar2 = FUN_0804c278(uVar3,param_1,param_1,0,puVar5,unaff_r4,unaff_r5,unaff_lr);
      if ((iVar2 == -1) && (_DAT_2000e938 != 0)) {
        *piVar1 = _DAT_2000e938;
      }
      return iVar2;
    }
    if (pcVar4 != (code *)0x1) {
      if (pcVar4 == (code *)0xffffffff) {
        *_DAT_2000061c = 0x16;
        return 1;
      }
      *(undefined4 *)(iVar2 + param_1 * 4) = 0;
      (*pcVar4)(param_1);
    }
    iVar2 = 0;
  }
  else {
    *_DAT_2000061c = 0x16;
    iVar2 = -1;
  }
  return iVar2;
}

undefined4 thunk_FUN_0804c258(void)

{
  _DAT_2000e938 = 0x58;
  return 0xffffffff;
}

void FUN_0804c0d0(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_0804c214(param_1,(int)*(short *)(param_2 + 0xe));
  if (iVar1 < 0) {
    *(ushort *)(param_2 + 0xc) = *(ushort *)(param_2 + 0xc) & 0xefff;
  }
  else {
    *(int *)(param_2 + 0x54) = *(int *)(param_2 + 0x54) + iVar1;
  }
  return;
}

void FUN_0804c0f2(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_lr;

  if ((int)((uint)*(ushort *)(param_2 + 0xc) << 0x17) < 0) {
    FUN_0804c1e0(param_1,(int)*(short *)(param_2 + 0xe),0,2);
  }
  *(ushort *)(param_2 + 0xc) = *(ushort *)(param_2 + 0xc) & 0xefff;
  _DAT_2000e938 = 0;
  iVar1 = FUN_0804c2c4((int)*(short *)(param_2 + 0xe),param_3,param_4,param_4,param_4,unaff_r4,
                       unaff_r5,unaff_lr);
  if ((iVar1 == -1) && (_DAT_2000e938 != 0)) {
    *param_1 = _DAT_2000e938;
  }
  return;
}

void FUN_0804c12a(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_0804c1e0(param_1,(int)*(short *)(param_2 + 0xe));
  if (iVar1 == -1) {
    *(ushort *)(param_2 + 0xc) = *(ushort *)(param_2 + 0xc) & 0xefff;
  }
  else {
    *(int *)(param_2 + 0x54) = iVar1;
    *(ushort *)(param_2 + 0xc) = *(ushort *)(param_2 + 0xc) | 0x1000;
  }
  return;
}

void FUN_0804c19c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  _DAT_2000e938 = 0;
  iVar1 = FUN_0804c248(param_2,param_3,param_3,0,param_4);
  if ((iVar1 == -1) && (_DAT_2000e938 != 0)) {
    *param_1 = _DAT_2000e938;
  }
  return;
}

void FUN_0804c1c0(int *param_1,undefined4 param_2)

{
  int iVar1;

  _DAT_2000e938 = 0;
  iVar1 = FUN_0804c268(param_2);
  if ((iVar1 == -1) && (_DAT_2000e938 != 0)) {
    *param_1 = _DAT_2000e938;
  }
  return;
}

void FUN_0804c1e0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  _DAT_2000e938 = 0;
  iVar1 = FUN_0804c288(param_2,param_3,param_4,param_4,param_4);
  if ((iVar1 == -1) && (_DAT_2000e938 != 0)) {
    *param_1 = _DAT_2000e938;
  }
  return;
}

int FUN_0804c204(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_2 + -4) + -4;
  if (*(int *)(param_2 + -4) < 0) {
    iVar1 = iVar1 + *(int *)(param_2 + iVar1);
  }
  return iVar1;
}

void FUN_0804c214(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  _DAT_2000e938 = 0;
  iVar1 = FUN_0804c298(param_2,param_3,param_4,param_4,param_4);
  if ((iVar1 == -1) && (_DAT_2000e938 != 0)) {
    *param_1 = _DAT_2000e938;
  }
  return;
}

undefined4 FUN_0804c238(void)

{
  _DAT_2000e938 = 0x58;
  return 0xffffffff;
}

undefined4 FUN_0804c248(void)

{
  _DAT_2000e938 = 0x58;
  return 0xffffffff;
}

undefined4 FUN_0804c258(void)

{
  _DAT_2000e938 = 0x58;
  return 0xffffffff;
}

undefined4 FUN_0804c268(void)

{
  _DAT_2000e938 = 0x58;
  return 0;
}

undefined4 FUN_0804c278(void)

{
  _DAT_2000e938 = 0x58;
  return 0xffffffff;
}

undefined4 FUN_0804c288(void)

{
  _DAT_2000e938 = 0x58;
  return 0xffffffff;
}

undefined4 FUN_0804c298(void)

{
  _DAT_2000e938 = 0x58;
  return 0xffffffff;
}

int FUN_0804c2a8(int param_1)

{
  int iVar1;

  iVar1 = _DAT_2000e93c;
  if (_DAT_2000e93c == 0) {
    iVar1 = 0x2000e940;
  }
  _DAT_2000e93c = param_1 + iVar1;
  return iVar1;
}

undefined4 FUN_0804c2c4(void)

{
  _DAT_2000e938 = 0x58;
  return 0xffffffff;
}

void FUN_0804c2d4(void)

{
  do {

  } while( true );
}

undefined4 FUN_0804cbd4(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;

  uVar6 = param_1 & 0x7fffffff;
  if (uVar6 < 0x32000000) {
    iVar1 = FUN_08010ea4();
    if (iVar1 == 0) {
      return 0x3f800000;
    }
    uVar2 = FUN_08010b18(param_1,param_1);
    uVar3 = FUN_08010b18(uVar2,0xad47d74e);
    uVar3 = FUN_08010908(uVar3,0x310f74f6);
    uVar3 = FUN_08010b18(uVar3,uVar2);
    uVar3 = FUN_08010904(uVar3,0x3493f27c);
    uVar3 = FUN_08010b18(uVar3,uVar2);
    uVar3 = FUN_08010908(uVar3,0x37d00d01);
    uVar3 = FUN_08010b18(uVar3,uVar2);
    uVar3 = FUN_08010904(uVar3,0x3ab60b61);
    uVar3 = FUN_08010b18(uVar3,uVar2);
    uVar3 = FUN_08010908(uVar3,0x3d2aaaab);
    uVar3 = FUN_08010b18(uVar3,uVar2);
  }
  else {
    uVar2 = FUN_08010b18(param_1,param_1,param_3,param_4,param_4);
    uVar3 = FUN_08010b18(uVar2,0xad47d74e);
    uVar3 = FUN_08010908(uVar3,0x310f74f6);
    uVar3 = FUN_08010b18(uVar3,uVar2);
    uVar3 = FUN_08010904(uVar3,0x3493f27c);
    uVar3 = FUN_08010b18(uVar3,uVar2);
    uVar3 = FUN_08010908(uVar3,0x37d00d01);
    uVar3 = FUN_08010b18(uVar3,uVar2);
    uVar3 = FUN_08010904(uVar3,0x3ab60b61);
    uVar3 = FUN_08010b18(uVar3,uVar2);
    uVar3 = FUN_08010908(uVar3,0x3d2aaaab);
    uVar3 = FUN_08010b18(uVar3,uVar2);
    if (0x3e999999 < uVar6) {
      if (uVar6 < 0x3f480001) {
        iVar1 = uVar6 - 0x1000000;
        uVar4 = FUN_08010904(0x3f800000,iVar1);
      }
      else {
        uVar4 = 0x3f380000;
        iVar1 = 0x3e900000;
      }
      uVar5 = FUN_08010b18(uVar2,0x3f000000);
      uVar5 = FUN_08010904(uVar5,iVar1);
      uVar2 = FUN_08010b18(uVar2,uVar3);
      uVar3 = FUN_08010b18(param_1,param_2);
      uVar2 = FUN_08010904(uVar2,uVar3);
      uVar2 = FUN_08010904(uVar5,uVar2);
      uVar2 = FUN_08010904(uVar4,uVar2);
      return uVar2;
    }
  }
  uVar4 = FUN_08010b18(uVar2,0x3f000000);
  uVar2 = FUN_08010b18(uVar2,uVar3);
  uVar3 = FUN_08010b18(param_1,param_2);
  uVar2 = FUN_08010904(uVar2,uVar3);
  uVar2 = FUN_08010904(uVar4,uVar2);
  uVar2 = FUN_08010904(0x3f800000,uVar2);
  return uVar2;
}

uint FUN_0804cd60(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  bool bVar20;
  int local_198;
  undefined4 *local_190;
  int local_188;
  int local_184;
  uint local_170 [22];
  undefined4 auStack_118 [20];
  int local_c8 [19];
  undefined4 auStack_7c [22];

  local_170[1] = param_3;
  iVar5 = *(int *)(&DAT_0805b878 + param_5 * 4);
  iVar6 = param_4 + -1;
  if (param_3 < -4) {
    local_170[0] = 8;
    local_184 = 0;
  }
  else {
    local_184 = param_3 + -3;
    if (local_184 < 0) {
      local_184 = param_3 + 4;
    }
    local_184 = local_184 >> 3;
    local_170[0] = (local_184 + 1) * 8;
  }
  local_188 = param_3 - local_170[0];
  iVar13 = local_184 - iVar6;
  if (-1 < iVar5 + iVar6) {
    iVar15 = iVar5 + iVar6 + 1 + iVar13;
    puVar16 = auStack_118;
    do {
      while (iVar13 < 0) {
        iVar13 = iVar13 + 1;
        *puVar16 = 0;
        puVar16 = puVar16 + 1;
        if (iVar13 == iVar15) goto LAB_0804cdde;
      }
      uVar10 = FUN_08010a70(*(undefined4 *)(param_6 + iVar13 * 4));
      iVar13 = iVar13 + 1;
      *puVar16 = uVar10;
      puVar16 = puVar16 + 1;
    } while (iVar13 != iVar15);
  }
LAB_0804cdde:
  if (-1 < iVar5) {
    puVar11 = auStack_118 + param_4;
    puVar16 = auStack_7c;
    iVar13 = iVar6;
    do {
      puVar16 = puVar16 + 1;
      if (iVar6 < 0) {
        uVar10 = 0;
      }
      else {
        uVar10 = 0;
        puVar17 = (undefined4 *)(param_1 + -4);
        puVar18 = puVar11;
        do {
          puVar18 = puVar18 + -1;
          puVar17 = puVar17 + 1;
          uVar1 = FUN_08010b18(*puVar17,*puVar18);
          uVar10 = FUN_08010908(uVar10,uVar1);
        } while (puVar17 != (undefined4 *)(param_1 + -4) + param_4);
      }
      iVar13 = iVar13 + 1;
      *puVar16 = uVar10;
      puVar11 = puVar11 + 1;
    } while (iVar13 != iVar5 + param_4);
  }
  local_190 = (undefined4 *)(param_1 + -4);
  iVar13 = iVar5;
  do {
    uVar10 = auStack_7c[iVar13 + 1];
    if (0 < iVar13) {
      puVar16 = auStack_7c + 1 + iVar13;
      puVar9 = local_170 + 2;
      do {
        FUN_08010b18(uVar10,0x3b800000);
        FUN_08010ea4();
        uVar1 = FUN_08010a70();
        uVar2 = FUN_08010b18(uVar1,0x43800000);
        FUN_08010904(uVar10,uVar2);
        uVar3 = FUN_08010ea4();
        puVar16 = puVar16 + -1;
        uVar10 = *puVar16;
        *puVar9 = uVar3;
        uVar10 = FUN_08010908(uVar1,uVar10);
        puVar9 = puVar9 + 1;
      } while (puVar16 != auStack_7c + 1);
    }
    uVar10 = FUN_0804da5c(uVar10,local_188);
    FUN_08010b18(uVar10,0x3e000000);
    uVar1 = FUN_0804d9d4();
    uVar1 = FUN_08010b18(uVar1,0x41000000);
    uVar10 = FUN_08010904(uVar10,uVar1);
    uVar3 = FUN_08010ea4();
    uVar1 = FUN_08010a70();
    uVar10 = FUN_08010904(uVar10,uVar1);
    if (local_188 < 1) {
      if (local_188 == 0) {
        iVar15 = (int)local_170[iVar13 + 1] >> 8;
        if (0 < iVar15) goto LAB_0804d020;
      }
      else {
        iVar4 = FUN_08010e7c(uVar10,0x3f000000);
        iVar15 = 0;
        if (iVar4 != 0) {
          uVar3 = uVar3 + 1;
          if (0 < iVar13) {
            iVar15 = 2;
            goto LAB_0804d02c;
          }
          uVar10 = FUN_08010904(0x3f800000,uVar10);
          iVar15 = 2;
        }
      }
LAB_0804cf24:
      iVar4 = FUN_08010e40(uVar10,0);
    }
    else {
      iVar4 = (int)local_170[iVar13 + 1] >> (8U - local_188 & 0xff);
      uVar7 = local_170[iVar13 + 1] - (iVar4 << (8U - local_188 & 0xff));
      iVar15 = (int)uVar7 >> (7U - local_188 & 0xff);
      local_170[iVar13 + 1] = uVar7;
      uVar3 = uVar3 + iVar4;
      if (iVar15 < 1) goto LAB_0804cf24;
LAB_0804d020:
      uVar3 = uVar3 + 1;
      if (iVar13 < 1) {
        bVar20 = false;
      }
      else {
LAB_0804d02c:
        if (local_170[2] == 0) {
          bVar20 = false;
          if (iVar13 != 1) {
            puVar9 = local_170 + 2;
            iVar4 = 1;
            do {
              puVar9 = puVar9 + 1;
              if (*puVar9 != 0) {
                iVar14 = iVar4 + 1;
                uVar7 = *puVar9;
                goto LAB_0804d046;
              }
              iVar4 = iVar4 + 1;
            } while (iVar4 != iVar13);
            bVar20 = false;
          }
        }
        else {
          iVar14 = 1;
          iVar4 = 0;
          uVar7 = local_170[2];
LAB_0804d046:
          local_170[iVar4 + 2] = 0x100 - uVar7;
          if (iVar14 < iVar13) {
            uVar7 = local_170[iVar14 + 2];
            puVar9 = local_170 + iVar14 + 2;
            while( true ) {
              puVar8 = puVar9 + 1;
              *puVar9 = 0xff - uVar7;
              if (puVar8 == local_170 + iVar13 + 2) break;
              uVar7 = *puVar8;
              puVar9 = puVar8;
            }
          }
          bVar20 = true;
        }
      }
      if (0 < local_188) {
        if (local_188 == 1) {
          local_170[iVar13 + 1] = local_170[iVar13 + 1] & 0x7f;
        }
        else if (local_188 == 2) {
          local_170[iVar13 + 1] = local_170[iVar13 + 1] & 0x3f;
        }
      }
      if ((iVar15 != 2) || (uVar10 = FUN_08010904(0x3f800000,uVar10), !bVar20)) goto LAB_0804cf24;
      uVar1 = FUN_0804da5c(0x3f800000,local_188);
      uVar10 = FUN_08010904(uVar10,uVar1);
      iVar4 = FUN_08010e40(uVar10,0);
    }
    if (iVar4 == 0) {
      uVar10 = FUN_0804da5c(uVar10,local_170[0] - local_170[1]);
      iVar6 = FUN_08010e7c(uVar10,0x43800000);
      if (iVar6 == 0) {
        uVar7 = FUN_08010ea4(uVar10);
        local_170[iVar13 + 2] = uVar7;
        iVar4 = iVar13;
      }
      else {
        local_188 = local_188 + 8;
        FUN_08010b18(uVar10,0x3b800000);
        FUN_08010ea4();
        uVar1 = FUN_08010a70();
        uVar2 = FUN_08010b18(uVar1,0x43800000);
        FUN_08010904(uVar10,uVar2);
        uVar7 = FUN_08010ea4();
        local_170[iVar13 + 2] = uVar7;
        uVar7 = FUN_08010ea4(uVar1);
        local_170[iVar13 + 3] = uVar7;
        iVar4 = iVar13 + 1;
      }
      goto LAB_0804d1aa;
    }
    iVar4 = iVar13 + -1;
    if (iVar5 <= iVar4) {
      uVar7 = 0;
      puVar9 = local_170 + iVar13 + 0x40000001;
      do {
        puVar8 = puVar9 + -1;
        uVar7 = uVar7 | *puVar9;
        puVar9 = puVar8;
      } while (puVar8 != local_170 + iVar5 + 1);
      if (uVar7 != 0) break;
    }
    if (local_170[iVar5 + 1] == 0) {
      local_198 = 1;
      puVar9 = local_170 + iVar5;
      do {
        uVar3 = *puVar9;
        local_198 = local_198 + 1;
        puVar9 = puVar9 + -1;
      } while (uVar3 == 0);
      local_198 = iVar13 + local_198;
    }
    else {
      local_198 = iVar13 + 1;
    }
    iVar15 = iVar13 + 1;
    puVar16 = (undefined4 *)(param_6 + (local_184 + iVar15 + 0x3fffffff) * 4);
    puVar11 = auStack_118 + param_4 + iVar13;
    puVar18 = auStack_7c + iVar13 + 2;
    do {
      while( true ) {
        puVar16 = puVar16 + 1;
        uVar10 = FUN_08010a70(*puVar16);
        *puVar11 = uVar10;
        puVar17 = puVar11 + 1;
        if (iVar6 < 0) break;
        uVar1 = 0;
        puVar19 = local_190;
        while( true ) {
          puVar11 = puVar11 + -1;
          puVar19 = puVar19 + 1;
          uVar10 = FUN_08010b18(uVar10,*puVar19);
          uVar1 = FUN_08010908(uVar1,uVar10);
          if (puVar19 == local_190 + param_4) break;
          uVar10 = *puVar11;
        }
        *puVar18 = uVar1;
        iVar15 = iVar15 + 1;
        puVar11 = puVar17;
        puVar18 = puVar18 + 1;
        if (local_198 < iVar15) goto LAB_0804cff2;
      }
      iVar15 = iVar15 + 1;
      *puVar18 = 0;
      puVar11 = puVar17;
      puVar18 = puVar18 + 1;
    } while (iVar15 <= local_198);
LAB_0804cff2:
    iVar13 = local_198;
  } while( true );
  local_188 = local_188 + -8;
  if (local_170[iVar13 + 1] == 0) {
    puVar9 = local_170 + iVar13 + 0x40000000;
    do {
      uVar7 = *puVar9;
      iVar4 = iVar4 + -1;
      local_188 = local_188 + -8;
      puVar9 = puVar9 + -1;
    } while (uVar7 == 0);
  }
LAB_0804d1aa:
  uVar10 = FUN_0804da5c(0x3f800000,local_188);
  if (iVar4 < 0) {
    if (param_5 < 3) {
      if (param_5 < 1) {
        if (param_5 != 0) goto LAB_0804d28c;
        iVar5 = 0;
        goto LAB_0804d280;
      }
      iVar5 = 0;
      goto LAB_0804d37e;
    }
    if (param_5 != 3) goto LAB_0804d28c;
  }
  else {
    puVar9 = local_170 + iVar4 + 3;
    puVar16 = auStack_7c + iVar4 + 2;
    do {
      puVar9 = puVar9 + -1;
      uVar1 = FUN_08010a70(*puVar9);
      uVar1 = FUN_08010b18(uVar1,uVar10);
      puVar16 = puVar16 + -1;
      *puVar16 = uVar1;
      uVar10 = FUN_08010b18(uVar10,0x3b800000);
    } while (puVar9 != local_170 + 2);
    puVar16 = auStack_7c + iVar4;
    iVar6 = 0;
    do {
      if (iVar5 < 0) {
        iVar13 = 0;
      }
      else {
        puVar11 = (undefined4 *)&UNK_0805b84c;
        uVar10 = 0x3fc90000;
        iVar13 = 0;
        iVar14 = 0;
        puVar18 = puVar16;
        while( true ) {
          puVar18 = puVar18 + 1;
          uVar10 = FUN_08010b18(uVar10,*puVar18);
          iVar13 = FUN_08010908(iVar13,uVar10);
          iVar14 = iVar14 + 1;
          if ((iVar5 < iVar14) || (iVar6 < iVar14)) break;
          puVar11 = puVar11 + 1;
          uVar10 = *puVar11;
        }
      }
      bVar20 = iVar4 != iVar6;
      local_c8[iVar6] = iVar13;
      puVar16 = puVar16 + -1;
      iVar6 = iVar6 + 1;
    } while (bVar20);
    if (param_5 < 3) {
      if (param_5 < 1) {
        if (param_5 != 0) goto LAB_0804d28c;
        piVar12 = local_c8 + iVar4 + 1;
        iVar5 = 0;
        do {
          piVar12 = piVar12 + -1;
          iVar5 = FUN_08010908(iVar5,*piVar12);
        } while (local_c8 != piVar12);
LAB_0804d280:
        if (iVar15 != 0) {
          iVar5 = iVar5 + -0x80000000;
        }
        *param_2 = iVar5;
LAB_0804d28c:
        return uVar3 & 7;
      }
      piVar12 = local_c8 + iVar6;
      iVar5 = 0;
      do {
        piVar12 = piVar12 + -1;
        iVar5 = FUN_08010908(iVar5,*piVar12);
      } while (local_c8 != piVar12);
LAB_0804d37e:
      if (iVar15 == 0) {
        *param_2 = iVar5;
        iVar5 = FUN_08010904(local_c8[0],iVar5);
        if (iVar4 < 1) goto LAB_0804d3ae;
LAB_0804d394:
        piVar12 = local_c8;
        iVar6 = 1;
        do {
          piVar12 = piVar12 + 1;
          iVar6 = iVar6 + 1;
          iVar5 = FUN_08010908(iVar5,*piVar12);
        } while (iVar6 <= iVar4);
        if (iVar15 == 0) goto LAB_0804d3ae;
      }
      else {
        *param_2 = iVar5 + -0x80000000;
        iVar5 = FUN_08010904(local_c8[0],iVar5);
        if (0 < iVar4) goto LAB_0804d394;
      }
      iVar5 = iVar5 + -0x80000000;
LAB_0804d3ae:
      param_2[1] = iVar5;
      return uVar3 & 7;
    }
    if (param_5 != 3) goto LAB_0804d28c;
    if (iVar4 != 0) {
      piVar12 = local_c8 + iVar4;
      iVar5 = local_c8[iVar4];
      do {
        iVar13 = piVar12[-1];
        iVar6 = FUN_08010908(iVar5,iVar13);
        uVar10 = FUN_08010904(iVar13,iVar6);
        iVar5 = FUN_08010908(uVar10,iVar5);
        *piVar12 = iVar5;
        piVar12 = piVar12 + -1;
        *piVar12 = iVar6;
        iVar5 = iVar6;
      } while (local_c8 != piVar12);
      if (1 < iVar4) {
        piVar12 = local_c8 + iVar4;
        iVar5 = local_c8[iVar4];
        do {
          iVar13 = piVar12[-1];
          iVar6 = FUN_08010908(iVar5,iVar13);
          uVar10 = FUN_08010904(iVar13,iVar6);
          iVar5 = FUN_08010908(uVar10,iVar5);
          *piVar12 = iVar5;
          piVar12 = piVar12 + -1;
          *piVar12 = iVar6;
          iVar5 = iVar6;
        } while (local_c8 + 1 != piVar12);
        piVar12 = local_c8 + iVar4 + 1;
        iVar5 = 0;
        do {
          piVar12 = piVar12 + -1;
          iVar5 = FUN_08010908(iVar5,*piVar12);
        } while (local_c8 + 2 != piVar12);
        goto LAB_0804d32a;
      }
    }
  }
  iVar5 = 0;
LAB_0804d32a:
  if (iVar15 == 0) {
    param_2[2] = iVar5;
    *param_2 = local_c8[0];
    param_2[1] = local_c8[1];
    return uVar3 & 7;
  }
  param_2[2] = iVar5 + -0x80000000;
  *param_2 = local_c8[0] + -0x80000000;
  param_2[1] = local_c8[1] + -0x80000000;
  return uVar3 & 7;
}

uint FUN_0804d79c(uint param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;

  uVar4 = param_1 & 0x7fffffff;
  if (uVar4 < 0x50800000) {
    if (uVar4 < 0x3ee00000) {
      if (uVar4 < 0x31000000) {
        uVar1 = FUN_08010908(param_1,0x7149f2ca);
        iVar5 = FUN_08010e90(uVar1,0x3f800000);
        if (iVar5 != 0) {
          return param_1;
        }
      }
      iVar5 = -1;
      uVar4 = param_1;
    }
    else {
      uVar1 = FUN_0804d9cc();
      if (uVar4 < 0x3f980000) {
        if (uVar4 < 0x3f300000) {
          uVar2 = FUN_08010908(uVar1,uVar1);
          uVar2 = FUN_08010904(uVar2,0x3f800000);
          uVar1 = FUN_08010908(uVar1,0x40000000);
          uVar4 = FUN_08010c80(uVar2,uVar1);
          iVar5 = 0;
        }
        else {
          uVar2 = FUN_08010904(uVar1,0x3f800000);
          uVar1 = FUN_08010908(uVar1,0x3f800000);
          uVar4 = FUN_08010c80(uVar2,uVar1);
          iVar5 = 1;
        }
      }
      else if (uVar4 < 0x401c0000) {
        uVar2 = FUN_08010904(uVar1,0x3fc00000);
        uVar1 = FUN_08010b18(uVar1,0x3fc00000);
        uVar1 = FUN_08010908(uVar1,0x3f800000);
        uVar4 = FUN_08010c80(uVar2,uVar1);
        iVar5 = 2;
      }
      else {
        uVar4 = FUN_08010c80(0xbf800000,uVar1);
        iVar5 = 3;
      }
    }
    uVar1 = FUN_08010b18(uVar4,uVar4);
    uVar2 = FUN_08010b18(uVar1,uVar1);
    uVar3 = FUN_08010b18(uVar2,0x3c8569d7);
    uVar3 = FUN_08010908(uVar3,0x3d4bda59);
    uVar3 = FUN_08010b18(uVar3,uVar2);
    uVar3 = FUN_08010908(uVar3,0x3d886b35);
    uVar3 = FUN_08010b18(uVar3,uVar2);
    uVar3 = FUN_08010908(uVar3,0x3dba2e6e);
    uVar3 = FUN_08010b18(uVar3,uVar2);
    uVar3 = FUN_08010908(uVar3,0x3e124925);
    uVar3 = FUN_08010b18(uVar3,uVar2);
    uVar3 = FUN_08010908(uVar3,0x3eaaaaab);
    uVar1 = FUN_08010b18(uVar3,uVar1);
    uVar3 = FUN_08010b18(uVar2,0xbd15a221);
    uVar3 = FUN_08010904(uVar3,0x3d6ef16b);
    uVar3 = FUN_08010b18(uVar3,uVar2);
    uVar3 = FUN_08010904(uVar3,0x3d9d8795);
    uVar3 = FUN_08010b18(uVar3,uVar2);
    uVar3 = FUN_08010904(uVar3,0x3de38e38);
    uVar3 = FUN_08010b18(uVar3,uVar2);
    uVar3 = FUN_08010904(uVar3,0x3e4ccccd);
    uVar2 = FUN_08010b18(uVar3,uVar2);
    if (iVar5 == -1) {
      uVar1 = FUN_08010908(uVar1,uVar2);
      uVar1 = FUN_08010b18(uVar1,uVar4);
      uVar4 = FUN_08010904(uVar4,uVar1);
      return uVar4;
    }
    uVar1 = FUN_08010908(uVar1,uVar2);
    uVar1 = FUN_08010b18(uVar1,uVar4);
    uVar1 = FUN_08010904(uVar1,*(undefined4 *)(&LAB_0805b894 + iVar5 * 4));
    uVar1 = FUN_08010904(uVar1,uVar4);
    uVar4 = FUN_08010904(*(undefined4 *)(&DAT_0805b884 + iVar5 * 4),uVar1);
    if ((int)param_1 < 0) {
      return uVar4 + 0x80000000;
    }
  }
  else {
    if (0x7f800000 < uVar4) {
      uVar4 = FUN_08010908(param_1,param_1);
      return uVar4;
    }
    if ((int)param_1 < 1) {
      return 0xbfc90fdb;
    }
    uVar4 = 0x3fc90fdb;
  }
  return uVar4;
}

uint FUN_0804d9cc(uint param_1)

{
  return param_1 & 0x7fffffff;
}

uint FUN_0804d9d4(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  uVar3 = ((param_1 & 0x7fffffff) >> 0x17) - 0x7f;
  if ((int)uVar3 < 0x17) {
    if ((int)uVar3 < 0) {
      uVar1 = FUN_08010908(param_1,0x7149f2ca,param_3,param_4,param_4);
      iVar2 = FUN_08010e90(uVar1,0);
      if (iVar2 != 0) {
        if (-1 < (int)param_1) {
          return 0;
        }
        if ((param_1 & 0x7fffffff) != 0) {
          return 0xbf800000;
        }
      }
    }
    else {
      uVar4 = 0x7fffff >> (uVar3 & 0xff);
      if ((param_1 & uVar4) != 0) {
        uVar1 = FUN_08010908(param_1,0x7149f2ca,param_3,param_4,param_4);
        iVar2 = FUN_08010e90(uVar1,0);
        if (iVar2 != 0) {
          if ((int)param_1 < 0) {
            param_1 = param_1 + (0x800000 >> (uVar3 & 0xff));
          }
          return param_1 & ~uVar4;
        }
      }
    }
  }
  else if (0x7f7fffff < (param_1 & 0x7fffffff)) {
    uVar3 = FUN_08010908(param_1,param_1,param_3,param_4,param_4);
    return uVar3;
  }
  return param_1;
}

uint FUN_0804da5c(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;

  uVar2 = param_1 & 0x7fffffff;
  if (uVar2 == 0) {
    return param_1;
  }
  if (0x7f7fffff < uVar2) {
    uVar2 = FUN_08010908(param_1,param_1);
    return uVar2;
  }
  if ((param_1 & 0x7f800000) == 0) {
    param_1 = FUN_08010b18(param_1,0x4c000000);
    if (param_2 < -50000) {
      uVar2 = FUN_08010b18(param_1,0xda24260);
      return uVar2;
    }
    uVar2 = ((param_1 & 0x7fffffff) >> 0x17) - 0x19;
  }
  else {
    uVar2 = uVar2 >> 0x17;
  }
  iVar1 = uVar2 + param_2;
  if (iVar1 < 0xff) {
    if (0 < iVar1) {
      return param_1 & 0x807fffff | iVar1 * 0x800000;
    }
    if (-0x17 < iVar1) {
      uVar2 = FUN_08010b18(param_1 & 0x807fffff | (iVar1 + 0x19) * 0x800000,0x33000000);
      return uVar2;
    }
    if (param_2 < 0xc351) {
      uVar2 = FUN_08010b18(param_1 & 0x80000000 | 0xda24260);
      return uVar2;
    }
  }
  uVar2 = FUN_08010b18(param_1 & 0x80000000 | 0x7149f2ca);
  return uVar2;
}
