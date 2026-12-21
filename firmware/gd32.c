uint FUN_080108c4(uint param_1,uint param_2,undefined4 param_3,uint param_4)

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
LAB_080109fe:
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
      if (0xfd < uVar7) goto LAB_080109fe;
    }
  }
  uVar3 = uVar3 + uVar5 * 0x800000 + (uint)(0x7fffffff < uVar6);
  if (uVar6 == 0x80000000) {
    uVar3 = uVar3 & 0xfffffffe;
  }
  return uVar3 | param_1;
}

uint FUN_080108c8(uint param_1,uint param_2,undefined4 param_3,uint param_4)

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
LAB_080109fe:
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
      if (0xfd < uVar7) goto LAB_080109fe;
    }
  }
  uVar6 = uVar6 + uVar5 * 0x800000 + (uint)(0x7fffffff < uVar4);
  if (uVar4 == 0x80000000) {
    uVar6 = uVar6 & 0xfffffffe;
  }
  return uVar6 | param_1;
}

uint FUN_08010a30(uint param_1)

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

uint FUN_08010ad8(uint param_1,uint param_2,undefined4 param_3,uint param_4)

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
      goto LAB_08010c28;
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
LAB_08010c28:
  return uVar2 & 0x80000000 | 0x7f800000;
}

uint FUN_08010c40(uint param_1,uint param_2,undefined4 param_3,uint param_4)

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
LAB_08010c36:
        return param_1 | 0x7fc00000;
      }
      if (param_4 == 0xff) {
        param_1 = param_2;
        goto LAB_08010c36;
      }
    }
    else {
      if (param_4 == 0xff) {
        if ((param_2 & 0x7fffff) == 0) {
LAB_08010bec:
          return (param_1 ^ param_2) & 0x80000000;
        }
        param_1 = param_2;
        goto LAB_08010c36;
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
        goto LAB_08010c58;
      }
      if ((param_1 & 0x7fffffff) == 0) {
        if ((param_2 & 0x7fffffff) != 0) goto LAB_08010bec;
        goto LAB_08010c36;
      }
    }
    param_1 = param_1 ^ param_2;
  }
  else {
LAB_08010c58:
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

uint FUN_08010d88(uint param_1,uint param_2)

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

void FUN_08010de8(undefined4 param_1,undefined4 param_2)

{
  FUN_08010df0(param_2,param_1);
  return;
}

undefined8 FUN_08010df0(undefined4 param_1,undefined4 param_2)

{
  FUN_08010d88();
  return CONCAT44(param_2,param_1);
}

bool FUN_08010e00(void)

{
  char in_ZR;

  FUN_08010df0();
  return in_ZR != '\0';
}

bool FUN_08010e3c(void)

{
  undefined1 in_ZR;
  undefined1 in_CY;

  FUN_08010de8();
  return !(bool)in_CY || (bool)in_ZR;
}

bool FUN_08010e50(void)

{
  char in_CY;

  FUN_08010de8();
  return in_CY == '\0';
}

uint FUN_08010e64(uint param_1)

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

ulonglong FUN_08010ee0(uint param_1,uint param_2,uint param_3,uint param_4,uint *param_5)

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

        pcVar1 = (code *)software_udf(0xff,0x8010fca);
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

char * FUN_080111b4(char *param_1)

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

byte * FUN_080111d0(uint *param_1,uint param_2,uint param_3)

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
joined_r0x08011230:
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
        goto joined_r0x08011230;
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

void entry_0801129c(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int unaff_r4;

  for (iVar1 = 0; (undefined1 *)(iVar1 + 0x20000000) < &DAT_20000578; iVar1 = iVar1 + 4) {
    *(undefined4 *)(iVar1 + 0x20000000) = *(undefined4 *)((int)&DAT_08056828 + iVar1);
  }
  for (puVar2 = (undefined4 *)&DAT_20000578; puVar2 < (undefined4 *)0x20000608; puVar2 = puVar2 + 1)
  {
    *puVar2 = 0;
  }
  do {
    puVar3 = puVar2 + 1;
    *puVar2 = 0;
    puVar2 = puVar3;
  } while (puVar3 < (undefined4 *)0x2000daf4);
  if (unaff_r4 == 0x5a) {
    FUN_080130a4(0x10000);
  }
  else {
    FUN_08012f54();
  }
  FUN_08044988();
  do {

  } while( true );
}

void entry_0801130c(void)

{
  do {

  } while( true );
}

void FUN_0801130e(int param_1)

{
  if ((*(uint *)(param_1 + 8) & 1) == 0) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 1;
  }
  return;
}

void FUN_08011320(int param_1)

{
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 8;
  do {
  } while ((*(uint *)(param_1 + 8) & 8) != 0);
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 4;
  do {
  } while ((*(uint *)(param_1 + 8) & 4) != 0);
  return;
}

void FUN_08011346(int param_1)

{
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x100;
  return;
}

void FUN_08011350(void)

{
  _DAT_40012408 = _DAT_40012408 | 0x800000;
  return;
}

void FUN_08011364(uint param_1)

{
  _DAT_40012404 = _DAT_40012404 & 0xfff0ffff | param_1;
  return;
}

void FUN_08011384(int param_1,uint param_2,int param_3)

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

void FUN_080113de(int param_1,int param_2)

{
  if (param_2 == 0) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xfffff7ff;
    return;
  }
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x800;
  return;
}

void FUN_080113f4(int param_1,int param_2,int param_3)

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

void FUN_0801142e(int param_1,uint param_2,uint param_3,int param_4)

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

void FUN_080114d2(int param_1,uint param_2,int param_3)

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

void FUN_08011510(int param_1,int param_2,uint param_3)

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

void FUN_0801153a(int param_1,uint param_2)

{
  if ((param_2 & 1) != 0) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x400000;
  }
  if ((param_2 & 2) != 0) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x200000;
  }
  return;
}

bool FUN_08011558(uint *param_1,uint param_2)

{
  return (*param_1 & param_2) != 0;
}

void FUN_08011564(int param_1)

{
  if (param_1 == 0x40006400) {
    FUN_08012638(0x419);
    FUN_08012654(0x419);
  }
  return;
}

bool FUN_08011584(uint *param_1,byte *param_2)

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

void FUN_0801168c(undefined2 *param_1)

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

int FUN_080117a8(int param_1,int *param_2)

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

void FUN_0801187e(int param_1,int param_2)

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

void FUN_08011900(int param_1,int param_2)

{
  if (param_2 == 0) {
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x20;
    return;
  }
  if (param_2 == 1) {
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 0x20;
    return;
  }
  do {

  } while( true );
}

uint FUN_0801191c(uint *param_1,int param_2)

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

uint FUN_080119c6(uint *param_1)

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

uint FUN_080119f6(int param_1)

{
  return (*(uint *)(param_1 + 0x18) & 0x7f) >> 4;
}

void FUN_080119fe(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | param_2;
  return;
}

undefined4 FUN_08011a08(int param_1,uint param_2)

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
    uVar2 = FUN_080119f6();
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

void FUN_08011a6c(int param_1,uint param_2)

{
  *(int *)((param_2 >> 0xc) + param_1) = 1 << ((param_2 & 0x7ff) >> 6);
  return;
}

void FUN_08011a7c(uint param_1)

{
  uint *puVar1;

  puVar1 = (uint *)((param_1 >> 6) + 0xe0042000);
  *puVar1 = 1 << (param_1 & 0x1f) | *puVar1;
  return;
}

void FUN_08011a98(int param_1,uint param_2)

{
  int iVar1;

  if ((param_1 != 0x40020400) || (param_2 < 5)) {
    iVar1 = param_1 + param_2 * 0x14;
    *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) & 0xfffffffe;
    *(undefined4 *)(iVar1 + 8) = 0;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(uint *)(param_1 + 4) = 0xf << ((param_2 & 0x3f) << 2) | *(uint *)(param_1 + 4);
    return;
  }
  do {

  } while( true );
}

void FUN_08011ad4(int param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;

  if ((param_1 == 0x40020400) && (4 < param_2)) {
    do {

    } while( true );
  }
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

void FUN_08011b4c(int param_1,uint param_2)

{
  if ((param_1 != 0x40020400) || (param_2 < 5)) {
    *(uint *)(param_2 * 0x14 + param_1 + 8) = *(uint *)(param_2 * 0x14 + param_1 + 8) | 0x20;
    return;
  }
  do {

  } while( true );
}

void FUN_08011b70(int param_1,uint param_2)

{
  if ((param_1 != 0x40020400) || (param_2 < 5)) {
    *(uint *)(param_2 * 0x14 + param_1 + 8) = *(uint *)(param_2 * 0x14 + param_1 + 8) & 0xffffffdf;
    return;
  }
  do {

  } while( true );
}

void FUN_08011b94(int param_1,uint param_2)

{
  if ((param_1 != 0x40020400) || (param_2 < 5)) {
    *(uint *)(param_2 * 0x14 + param_1 + 8) = *(uint *)(param_2 * 0x14 + param_1 + 8) & 0xffffbfff;
    return;
  }
  do {

  } while( true );
}

void FUN_08011bb8(int param_1,uint param_2)

{
  if ((param_1 != 0x40020400) || (param_2 < 5)) {
    *(uint *)(param_2 * 0x14 + param_1 + 8) = *(uint *)(param_2 * 0x14 + param_1 + 8) | 1;
    return;
  }
  do {

  } while( true );
}

void FUN_08011bdc(uint param_1,int param_2,int param_3)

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

void FUN_08011c94(uint param_1)

{
  _DAT_40010400 = _DAT_40010400 | param_1;
  return;
}

void FUN_08011ca8(undefined4 param_1)

{
  _DAT_40010414 = param_1;
  return;
}

bool FUN_08011cb4(uint param_1)

{
  if ((_DAT_40010414 & param_1) == 0) {
    return false;
  }
  return (_DAT_40010400 & param_1) != 0;
}

void FUN_08011cd4(undefined4 param_1)

{
  _DAT_40010414 = param_1;
  return;
}

void FUN_08011ce0(void)

{
  if ((_DAT_40022010 & 0x80) != 0) {
    _DAT_40022004 = 0xcdef89ab;
  }
  if ((0x200 < _DAT_1ffff7e0) && ((_DAT_40022050 & 0x80) != 0)) {
    _DAT_40022044 = 0xcdef89ab;
  }
  return;
}

void FUN_08011d28(void)

{
  _DAT_40022010 = _DAT_40022010 | 0x80;
  if (0x200 < _DAT_1ffff7e0) {
    _DAT_40022050 = _DAT_40022050 | 0x80;
  }
  return;
}

undefined4 FUN_08011d50(void)

{
  return _DAT_40022020;
}

undefined4 FUN_08011d5c(void)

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

undefined4 FUN_08011d8c(void)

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

int FUN_08011dbc(int param_1)

{
  int iVar1;

  do {
    iVar1 = FUN_08011d5c();
    param_1 = param_1 + -1;
    if (iVar1 != 1) {
      return iVar1;
    }
  } while (param_1 != 0);
  return 4;
}

int FUN_08011dd2(int param_1)

{
  int iVar1;

  do {
    iVar1 = FUN_08011d8c();
    param_1 = param_1 + -1;
    if (iVar1 != 1) {
      return iVar1;
    }
  } while (param_1 != 0);
  return 4;
}

void FUN_08011de8(uint param_1)

{
  int iVar1;
  uint uVar2;
  bool bVar3;

  if (_DAT_1ffff7e0 < 0x201) {
    iVar1 = FUN_08011dbc(0xfff0000);
    if (iVar1 == 0) {
      _DAT_40022010 = _DAT_40022010 | 0x42;
      _DAT_40022014 = param_1;
      FUN_08011dbc(0xfff0000);
      _DAT_40022010 = _DAT_40022010 & 0xfffffffd;
    }
  }
  else if (param_1 < 0x807ffff) {
    iVar1 = FUN_08011dbc(0xfff0000);
    if (iVar1 == 0) {
      _DAT_40022010 = _DAT_40022010 | 0x42;
      _DAT_40022014 = param_1;
      FUN_08011dbc(0xfff0000);
      _DAT_40022010 = _DAT_40022010 & 0xfffffffd;
    }
  }
  else {
    iVar1 = FUN_08011dd2(0xfff0000);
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
      FUN_08011dd2(0xfff0000);
      _DAT_40022050 = _DAT_40022050 & 0xfffffffd;
    }
  }
  return;
}

int FUN_08011ea8(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;

  if (_DAT_1ffff7e0 < 0x201) {
    iVar1 = FUN_08011dbc(0xfff0000);
    if (iVar1 == 0) {
      _DAT_40022010 = _DAT_40022010 | 1;
      *param_1 = param_2;
      iVar1 = FUN_08011dbc(0xfff0000);
      _DAT_40022010 = _DAT_40022010 & 0xfffffffe;
    }
  }
  else if (param_1 < (undefined4 *)0x807ffff) {
    iVar1 = FUN_08011dbc(0xfff0000);
    if (iVar1 == 0) {
      _DAT_40022010 = _DAT_40022010 | 1;
      *param_1 = param_2;
      iVar1 = FUN_08011dbc(0xfff0000);
      _DAT_40022010 = _DAT_40022010 & 0xfffffffe;
    }
  }
  else {
    iVar1 = FUN_08011dd2(0xfff0000);
    if (iVar1 == 0) {
      _DAT_40022050 = _DAT_40022050 | 1;
      *param_1 = param_2;
      iVar1 = FUN_08011dd2(0xfff0000);
      _DAT_40022050 = _DAT_40022050 & 0xfffffffe;
    }
  }
  return iVar1;
}

int FUN_08011f50(undefined2 *param_1,undefined2 param_2)

{
  int iVar1;

  if (_DAT_1ffff7e0 < 0x201) {
    iVar1 = FUN_08011dbc(0xfff0000);
    if (iVar1 == 0) {
      _DAT_40022010 = _DAT_40022010 | 1;
      *param_1 = param_2;
      iVar1 = FUN_08011dbc(0xfff0000);
      _DAT_40022010 = _DAT_40022010 & 0xfffffffe;
    }
  }
  else if (param_1 < (undefined2 *)0x807ffff) {
    iVar1 = FUN_08011dbc(0xfff0000);
    if (iVar1 == 0) {
      _DAT_40022010 = _DAT_40022010 | 1;
      *param_1 = param_2;
      iVar1 = FUN_08011dbc(0xfff0000);
      _DAT_40022010 = _DAT_40022010 & 0xfffffffe;
    }
  }
  else {
    iVar1 = FUN_08011dd2(0xfff0000);
    if (iVar1 == 0) {
      _DAT_40022050 = _DAT_40022050 | 1;
      *param_1 = param_2;
      iVar1 = FUN_08011dd2(0xfff0000);
      _DAT_40022050 = _DAT_40022050 & 0xfffffffe;
    }
  }
  return iVar1;
}

void FUN_08011ff8(void)

{
  _DAT_40003000 = 0xcccc;
  return;
}

void FUN_08012008(void)

{
  _DAT_40003000 = 0xaaaa;
  return;
}

undefined4 FUN_08012018(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  _DAT_40003000 = 0x5555;
  iVar2 = 0xffffe;
  do {
    if ((_DAT_4000300c & 1) == 0) goto LAB_0801203e;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if ((_DAT_4000300c & 1) == 0) {
LAB_0801203e:
    iVar2 = 0xffffe;
    do {
      _DAT_40003004 = param_2;
      if ((_DAT_4000300c & 2) == 0) goto LAB_0801205e;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    if ((_DAT_4000300c & 2) == 0) {
LAB_0801205e:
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

void FUN_0801207c(uint *param_1,uint param_2,uint param_3,uint param_4)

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

void FUN_0801211c(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}

void FUN_08012120(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return;
}

void FUN_08012124(int param_1,undefined4 param_2,int param_3)

{
  if (param_3 == 0) {
    *(undefined4 *)(param_1 + 0x14) = param_2;
    return;
  }
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}

bool FUN_0801212e(int param_1,uint param_2)

{
  return (*(uint *)(param_1 + 8) & param_2) != 0;
}

void FUN_0801213c(uint param_1,int param_2)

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

void FUN_080121ac(int param_1,uint param_2)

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

void FUN_08012224(undefined1 *param_1)

{
  if (param_1 == (undefined1 *)0x40005400) {
    FUN_08012638(0x415);
    FUN_08012654(0x415);
  }
  else if (param_1 == &DAT_40005800) {
    FUN_08012638(0x416);
    FUN_08012654(0x416);
  }
  return;
}

void FUN_08012260(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;

  if (param_2 == 0) {
    do {

    } while( true );
  }
  uVar1 = FUN_080126ec(2);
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

void FUN_08012380(uint *param_1,uint param_2,uint param_3,uint param_4)

{
  *param_1 = *param_1 & 0xfffffffd | param_2;
  param_1[2] = param_4 & 0x3ff | param_3;
  return;
}

void FUN_0801239a(uint *param_1,uint param_2)

{
  *param_1 = *param_1 & 0xfffffbff | param_2;
  return;
}

void FUN_080123a6(uint *param_1,uint param_2)

{
  *param_1 = *param_1 & 0xfffff7ff | param_2;
  return;
}

void FUN_080123b2(int param_1,uint param_2,int param_3)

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

void FUN_080123c4(uint *param_1)

{
  *param_1 = *param_1 | 1;
  return;
}

void FUN_080123ce(uint *param_1)

{
  *param_1 = *param_1 | 0x100;
  return;
}

void FUN_080123d8(uint *param_1)

{
  *param_1 = *param_1 | 0x200;
  return;
}

void FUN_080123e2(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}

uint FUN_080123e6(int param_1)

{
  return *(uint *)(param_1 + 0x10) & 0xff;
}

void FUN_080123ec(uint *param_1,uint param_2)

{
  *param_1 = *param_1 & 0xffff7fff | param_2;
  return;
}

uint FUN_080123f8(int param_1,uint param_2)

{
  return *(uint *)((param_2 >> 6) + param_1) >> (param_2 & 0x1f) & 1;
}

void FUN_08012408(int param_1,uint param_2)

{
  if (param_2 == 0x501) {
    return;
  }
  *(uint *)((param_2 >> 6) + param_1) =
       *(uint *)((param_2 >> 6) + param_1) & ~(1 << (param_2 & 0x1f));
  return;
}

void FUN_08012434(uint param_1,int param_2,uint param_3)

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

void FUN_080124f0(uint param_1,uint param_2)

{
  _DAT_e000ed08 = param_2 & 0x1fffff80 | param_1;
  DataSynchronizationBarrier(0xf);
  return;
}

void FUN_08012508(uint param_1)

{
  _DAT_40007000 = _DAT_40007000 & 0xffffff0f | param_1 | 0x10;
  return;
}

void FUN_08012530(uint param_1,int param_2,int param_3)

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
  _DAT_20000624 = _DAT_e000e010;
  _DAT_20000628 = _DAT_e000e100;
  _DAT_2000062c = _DAT_e000e104;
  _DAT_20000630 = _DAT_e000e108;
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

void FUN_080125fc(void)

{
  _DAT_40007000 = _DAT_40007000 | 0x100;
  return;
}

void FUN_0801260c(void)

{
  _DAT_40007000 = _DAT_40007000 & 0xfffffeff;
  return;
}

void FUN_0801261c(uint param_1)

{
  *(uint *)(&DAT_40021000 + (param_1 >> 6)) =
       1 << (param_1 & 0x1f) | *(uint *)(&DAT_40021000 + (param_1 >> 6));
  return;
}

void FUN_08012638(uint param_1)

{
  *(uint *)(&DAT_40021000 + (param_1 >> 6)) =
       1 << (param_1 & 0x1f) | *(uint *)(&DAT_40021000 + (param_1 >> 6));
  return;
}

void FUN_08012654(uint param_1)

{
  *(uint *)(&DAT_40021000 + (param_1 >> 6)) =
       *(uint *)(&DAT_40021000 + (param_1 >> 6)) & ~(1 << (param_1 & 0x1f));
  return;
}

void FUN_08012674(uint param_1)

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

void FUN_080126d0(uint param_1)

{
  *(uint *)(&DAT_40021000 + (param_1 >> 6)) =
       1 << (param_1 & 0x1f) | *(uint *)(&DAT_40021000 + (param_1 >> 6));
  return;
}

uint FUN_080126ec(undefined4 param_1)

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
    goto LAB_08012720;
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
    if ((_DAT_40021004 & 0x40000000) != 0) goto LAB_080127a6;
    if (0xe < uVar3) goto LAB_080127aa;
    iVar2 = uVar3 + 2;
  }
  else {
    uVar3 = uVar3 | 0x10;
    if ((_DAT_40021004 & 0x40000000) != 0) {
LAB_080127a6:
      uVar3 = uVar3 | 0x20;
LAB_080127aa:
      if (0x2f < uVar3 - 0xf) {
        iVar2 = 0x3f;
        goto LAB_080127c6;
      }
    }
    iVar2 = uVar3 + 1;
  }
LAB_080127c6:
  uVar1 = uVar1 * iVar2;
LAB_08012720:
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

uint FUN_080127fc(uint param_1)

{
  return *(uint *)(&DAT_40021000 + (param_1 >> 6)) >> (param_1 & 0x1f) & 1;
}

bool FUN_08012818(uint param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  if (param_1 == 0x800) {
    iVar2 = 0x3ffffff;
    do {
      iVar1 = FUN_080127fc(0x801);
      if (iVar1 != 0) break;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    iVar2 = FUN_080127fc(0x801);
    bVar3 = iVar2 != 0;
  }
  else if (param_1 < 0x801) {
    if (param_1 == 0x10) {
      iVar2 = 0xffff;
      do {
        iVar1 = FUN_080127fc(0x11);
        if (iVar1 != 0) break;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      iVar2 = FUN_080127fc(0x11);
      bVar3 = iVar2 != 0;
    }
    else if (param_1 == 0x18) {
      iVar2 = 0xfffff;
      do {
        iVar1 = FUN_080127fc(0x19);
        if (iVar1 != 0) break;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      iVar2 = FUN_080127fc(0x19);
      bVar3 = iVar2 != 0;
    }
    else if (param_1 == 0) {
      iVar2 = 0x500;
      do {
        iVar1 = FUN_080127fc(1);
        if (iVar1 != 0) break;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      iVar2 = FUN_080127fc(1);
      bVar3 = iVar2 != 0;
    }
    else {
      bVar3 = false;
    }
  }
  else if (param_1 == 0x900) {
    iVar2 = 0xfffff;
    do {
      iVar1 = FUN_080127fc(0x901);
      if (iVar1 != 0) break;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    iVar2 = FUN_080127fc(0x901);
    bVar3 = iVar2 != 0;
  }
  else if (param_1 == 0x3010) {
    iVar2 = 0xfffff;
    do {
      iVar1 = FUN_080127fc(0x3011);
      if (iVar1 != 0) break;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    iVar2 = FUN_080127fc(0x3011);
    bVar3 = iVar2 != 0;
  }
  else {
    bVar3 = false;
  }
  return bVar3;
}

void FUN_0801290c(void)

{
  _DAT_40021024 = _DAT_40021024 | 0x1000000;
  return;
}

void FUN_0801291c(int param_1)

{
  if (param_1 == 0x40003c00) {
    FUN_08012638(0x40f);
    FUN_08012654(0x40f);
  }
  else if (param_1 == 0x40013000) {
    FUN_08012638(0x30c);
    FUN_08012654(0x30c);
  }
  else if (param_1 == 0x40003800) {
    FUN_08012638(0x40e);
    FUN_08012654(0x40e);
  }
  return;
}

void FUN_08012970(undefined4 *param_1)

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

void FUN_08012982(uint *param_1,uint *param_2)

{
  *param_1 = *param_2 | param_2[1] | param_2[2] | param_2[3] | param_2[4] | param_2[5] | param_2[6]
             | *param_1 & 0x3040;
  param_1[7] = param_1[7] & 0xfffff7ff;
  return;
}

void FUN_080129b4(uint *param_1)

{
  *param_1 = *param_1 | 0x40;
  return;
}

void FUN_080129be(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return;
}

uint FUN_080129c2(int param_1)

{
  return *(uint *)(param_1 + 0xc) & 0xffff;
}

void FUN_080129c8(uint *param_1)

{
  *param_1 = *param_1 & 0xffffdfff;
  return;
}

bool FUN_080129d2(int param_1,uint param_2)

{
  return (*(uint *)(param_1 + 8) & param_2) != 0;
}

void FUN_080129e0(uint *param_1,ushort *param_2)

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

void FUN_08012a64(uint *param_1)

{
  *param_1 = *param_1 | 1;
  return;
}

void FUN_08012a6e(uint *param_1)

{
  *param_1 = *param_1 | 0x80;
  return;
}

void FUN_08012a78(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | param_2;
  return;
}

bool FUN_08012a80(int param_1,uint param_2)

{
  if ((*(uint *)(param_1 + 0x10) & param_2) == 0) {
    return false;
  }
  return (*(uint *)(param_1 + 0xc) & param_2) != 0;
}

void FUN_08012a96(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x10) = ~param_2;
  return;
}

void FUN_08012a9c(int param_1,undefined4 param_2,ushort *param_3)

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

void FUN_08012c84(int param_1,undefined4 param_2,uint param_3)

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

void FUN_08012cd4(int param_1,undefined4 param_2,undefined4 param_3)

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

void FUN_08012cf0(int param_1,undefined4 param_2,uint param_3)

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

void FUN_08012d40(uint param_1)

{
  if (param_1 == 0x40004c00) {
    FUN_08012638(0x413);
    FUN_08012654(0x413);
  }
  else if (param_1 < 0x40004c01) {
    if (param_1 == 0x40004400) {
      FUN_08012638(0x411);
      FUN_08012654(0x411);
    }
    else if (param_1 == 0x40004800) {
      FUN_08012638(0x412);
      FUN_08012654(0x412);
    }
  }
  else if (param_1 == 0x40005000) {
    FUN_08012638(0x414);
    FUN_08012654(0x414);
  }
  else if (param_1 == 0x40013800) {
    FUN_08012638(0x30e);
    FUN_08012654(0x30e);
  }
  return;
}

void FUN_08012dcc(uint param_1,uint param_2)

{
  int iVar1;

  if (param_1 == 0x40004c00) {
    iVar1 = FUN_080126ec(2);
  }
  else if (param_1 < 0x40004c01) {
    if (param_1 == 0x40004400) {
      iVar1 = FUN_080126ec(2);
    }
    else if (param_1 == 0x40004800) {
      iVar1 = FUN_080126ec(2);
    }
    else {
      iVar1 = 0;
    }
  }
  else if (param_1 == 0x40005000) {
    iVar1 = FUN_080126ec(2);
  }
  else if (param_1 == 0x40013800) {
    iVar1 = FUN_080126ec(3);
  }
  else {
    iVar1 = 0;
  }
  *(uint *)(param_1 + 8) = (iVar1 + (param_2 >> 1)) / param_2 & 0xffff;
  return;
}

void FUN_08012e3c(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xfffff9ff;
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | param_2;
  return;
}

void FUN_08012e4c(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xffffefff;
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | param_2;
  return;
}

void FUN_08012e5c(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xffffcfff;
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | param_2;
  return;
}

void FUN_08012e6c(int param_1)

{
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x2000;
  return;
}

void FUN_08012e76(int param_1)

{
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xffffdfff;
  return;
}

void FUN_08012e80(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xfffffff7 | param_2;
  return;
}

void FUN_08012e8c(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xfffffffb | param_2;
  return;
}

void FUN_08012e98(int param_1,uint param_2)

{
  *(uint *)(param_1 + 4) = param_2 & 0x1ff;
  return;
}

uint FUN_08012ea0(int param_1)

{
  return *(uint *)(param_1 + 4) & 0x1ff;
}

void FUN_08012ea8(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xffffffbf | param_2;
  return;
}

void FUN_08012eb4(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xffffff7f | param_2;
  return;
}

uint FUN_08012ec0(int param_1,uint param_2)

{
  return *(uint *)((param_2 >> 6) + param_1) >> (param_2 & 0x1f) & 1;
}

void FUN_08012ed0(int param_1,uint param_2)

{
  *(uint *)((param_2 >> 6) + param_1) =
       *(uint *)((param_2 >> 6) + param_1) & ~(1 << (param_2 & 0x1f));
  return;
}

void FUN_08012eec(int param_1,uint param_2)

{
  *(uint *)((param_2 >> 6) + param_1) = 1 << (param_2 & 0x1f) | *(uint *)((param_2 >> 6) + param_1);
  return;
}

void FUN_08012f04(int param_1,uint param_2)

{
  *(uint *)((param_2 >> 6) + param_1) =
       *(uint *)((param_2 >> 6) + param_1) & ~(1 << (param_2 & 0x1f));
  return;
}

undefined4 FUN_08012f20(int param_1,uint param_2)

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

void FUN_08012f54(void)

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

void FUN_080130a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_080124f0(0x8000000,param_1,param_3,param_4,param_4);
  return;
}

bool FUN_080130b2(uint param_1,int param_2)

{
  if (param_1 == 7) {
    return true;
  }
  if (*(int *)(param_2 + 0x1c) == 0) {
    return false;
  }
  return *(byte *)(*(int *)(param_2 + 0x1c) + 5) == param_1;
}

void FUN_080130ce(undefined2 *param_1)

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

bool FUN_080130ec(uint param_1,undefined4 *param_2,int param_3)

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
    uVar4 = (uint)*(ushort *)(&DAT_20000700 + iVar2 * 8);
    bVar5 = uVar4 == param_1;
    if (iVar2 + 1 == 9) {
      if (uVar4 != param_1) {
        puVar3 = (undefined1 *)0x0;
        goto LAB_08013122;
      }
      break;
    }
    bVar5 = true;
    iVar1 = iVar2 + 1;
  } while (uVar4 != param_1);
  puVar3 = &DAT_20000700 + iVar2 * 8;
LAB_08013122:
  *param_2 = puVar3;
  return bVar5;
}

uint FUN_080130f6(uint param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;

  iVar1 = 0;
  do {
    iVar3 = iVar1;
    uVar5 = (uint)*(ushort *)(&DAT_20000700 + iVar3 * 8);
    uVar2 = (uint)(uVar5 == param_1);
    if (iVar3 + 1 == 9) {
      if (uVar5 != param_1) {
        puVar4 = (undefined1 *)0x0;
        goto LAB_08013122;
      }
      break;
    }
    uVar2 = param_3;
    iVar1 = iVar3 + 1;
  } while (uVar5 != param_1);
  puVar4 = &DAT_20000700 + iVar3 * 8;
LAB_08013122:
  *param_2 = puVar4;
  return uVar2;
}

undefined4 FUN_08013138(int param_1,undefined4 *param_2)

{
  int *piVar1;

  *param_2 = 0;
  piVar1 = (int *)&DAT_2000065c;
  while ((((short)piVar1[1] == 0 || (*(int **)(*piVar1 + 0x1c) == (int *)0x0)) ||
         (**(int **)(*piVar1 + 0x1c) != param_1))) {
    if (piVar1 == (int *)0x200006dc) {
      return 0;
    }
    piVar1 = piVar1 + 4;
  }
  *param_2 = piVar1;
  return 1;
}

undefined4 FUN_080131c8(uint param_1,int param_2)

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
    (&DAT_200006f8)[param_1] = 1;
    piVar5 = (int *)&DAT_2000065c;
    iVar4 = 0;
    do {
      if ((short)piVar5[1] != 0) {
        if (*(byte *)(*(int *)(*piVar5 + 4) + 5) == param_1) {
          uVar2 = FUN_080140a4();
          bVar1 = *(byte *)((int)piVar5 + 0xb);
          bVar6 = bVar1 & 0xbc;
          *(byte *)((int)piVar5 + 0xb) = bVar6;
          *(undefined1 *)(piVar5 + 2) = uVar2;
          *(undefined1 *)((int)piVar5 + 9) = uVar2;
          *(undefined2 *)((int)piVar5 + 0xe) = 0;
          if (bVar6 != bVar1) {
            FUN_0801420c(*piVar5);
          }
          if (*(code **)(*piVar5 + 0x10) != (code *)0x0) {
            (**(code **)(*piVar5 + 0x10))(2);
          }
          if ((short)piVar5[1] == 0) goto LAB_0801321c;
        }
        if (*(byte *)(*(int *)(*piVar5 + 4) + 7) == param_1) {
          *(byte *)(iVar4 * 0x10 + 0x20000669) = *(byte *)(iVar4 * 0x10 + 0x20000669) & 0xfe;
        }
      }
LAB_0801321c:
      iVar4 = iVar4 + 1;
      piVar5 = piVar5 + 4;
    } while (iVar4 != 9);
    uVar3 = 0;
  }
  else if (param_2 == 2) {
    (&DAT_200006f8)[param_1] = 2;
    piVar5 = (int *)&DAT_2000065c;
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
LAB_080132d6:
              *(undefined1 *)((int)piVar5 + 10) = 0;
              bVar6 = true;
            }
            if (*(byte *)(*(int *)(iVar4 + 4) + 5) == param_1) goto LAB_08013296;
LAB_0801329e:
            if (*(byte *)((int)piVar5 + 0xb) != bVar1) {
              FUN_0801420c();
            }
          }
          else if (*(byte *)(*(int *)(iVar4 + 4) + 7) == param_1) {
            bVar6 = false;
            if (*(char *)((int)piVar5 + 10) != '\0') goto LAB_080132d6;
            goto LAB_0801329e;
          }
          if (bVar6 != 0) {
            FUN_0801f940((short)piVar5[1],0x200006ec);
            FUN_080130ce(*piVar5);
          }
        }
        else if (*(byte *)(*(int *)(*piVar5 + 4) + 5) == param_1) {
          bVar6 = false;
LAB_08013296:
          *(byte *)((int)piVar5 + 0xb) = *(byte *)((int)piVar5 + 0xb) & 0xfe;
          goto LAB_0801329e;
        }
      }
      piVar5 = piVar5 + 4;
    } while (piVar5 != (int *)0x200006ec);
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}

byte FUN_08013318(undefined4 *param_1,int param_2)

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
    iVar2 = FUN_080130ec(*(undefined2 *)(param_1 + 1),local_1c,param_2);
    if (iVar2 == 0) {
      iVar2 = FUN_080130ec(0,local_1c,param_2);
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
          psVar4 = (short *)&DAT_20000700;
          do {
            if (*psVar4 == *psVar5) {
              psVar4[0] = 0;
              psVar4[1] = 0;
              *(uint *)(psVar4 + 2) = (uint)*(byte *)(psVar4 + 2);
            }
            psVar4 = psVar4 + 4;
          } while (psVar4 != (short *)0x20000748);
        }
        bVar3 = *(byte *)((int)param_1 + 0xb) & 0x73;
        *(byte *)((int)param_1 + 0xb) = bVar3;
        *(undefined1 *)((int)param_1 + 10) = 0;
        if (bVar3 != bVar1) {
          FUN_0801420c(*param_1);
        }
        FUN_0801f940(*(undefined2 *)(param_1 + 1),0x200006ec);
        FUN_080130ce(*param_1);
      }
    }
  }
  else {
    if ((bVar1 & 2) == 0) {
      return bVar1 & 2;
    }
    iVar2 = FUN_080130ec(*(undefined2 *)(param_1 + 1),local_1c,param_2);
    if (iVar2 == 0) {
      return 0;
    }
    if (*(char *)(local_1c[0] + 1) == '\0') {
      return 0;
    }
    *(undefined1 *)(local_1c[0] + 1) = 0;
  }
  FUN_0801420e((&DAT_08048fbe)[(uint)*(ushort *)(param_1 + 1) * 4],3,8,local_1c[0]);
  return 1;
}

void FUN_08013438(uint param_1,int *param_2)

{
  int iVar1;

  if (param_1 < 9) {
    iVar1 = *_DAT_2000063c + param_1 * 0x28;
  }
  else {
    iVar1 = 0;
  }
  *param_2 = iVar1;
  return;
}

void FUN_08013454(undefined4 *param_1)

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

void FUN_08013478(ushort *param_1,undefined4 param_2,int param_3,undefined4 *param_4)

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
    puVar8 = (undefined4 *)(&DAT_2000065c + uVar6 * 0x10);
  }
  else {
    if (param_3 == 0) {
      FUN_08013454(param_4);
      return;
    }
    puVar8 = (undefined4 *)&DAT_2000065c;
    FUN_08013454(&DAT_2000065c);
    _DAT_20000660 = *param_1;
    uVar6 = (uint)_DAT_20000660;
    _DAT_2000065c = param_1;
  }
  iVar2 = FUN_080140f2(param_2,puVar8,param_1,uVar6,puVar9);
  *(byte *)((int)puVar8 + 0xd) = *(byte *)((int)puVar8 + 0xd) & 0xf9;
  *(undefined1 *)(puVar8 + 3) = 0;
  if (iVar2 == 1) {
    if ((*(byte *)((int)puVar8 + 0xb) & 1) == 0) {
      *(short *)((int)puVar8 + 6) = *(short *)((int)puVar8 + 6) + 1;
      *(char *)(puVar8 + 2) = *(char *)(puVar8 + 2) + '\x01';
      *(byte *)((int)puVar8 + 0xd) = *(byte *)((int)puVar8 + 0xd) | 2;
      if (((*(byte *)(*(int *)(param_1 + 2) + 7) < 5) &&
          ((&DAT_200006f8)[*(byte *)(*(int *)(param_1 + 2) + 7)] == '\x01')) &&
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

byte FUN_0801357c(undefined4 param_1,undefined4 param_2)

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

  FUN_08013438(param_1,&local_1c);
  puVar1 = local_1c;
  if (local_1c == (ushort *)0x0) {
    bVar7 = 1;
  }
  else {
    iVar8 = *(int *)(local_1c + 2);
    uVar3 = (uint)*(byte *)(iVar8 + 5);
    if (uVar3 < 5) {
      if ((&DAT_200006f8)[uVar3] == '\x01') {
        bVar7 = 1;
        if ((((DAT_20000644 == '\0') && (_DAT_20000648 != 0xffffff)) &&
            ((*(int **)(local_1c + 0xe) == (int *)0x0 ||
             (_DAT_20000648 != **(int **)(local_1c + 0xe))))) &&
           (iVar2 = FUN_080130b2(DAT_2000064c,local_1c), iVar2 == 0)) {
          pcVar4 = *(char **)(iVar8 + 0xc);
          if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
            piVar5 = (int *)(*(int *)(pcVar4 + 4) + -4);
            do {
              piVar5 = piVar5 + 1;
              if ((&DAT_20000634)[*(byte *)(*piVar5 + 1)] == '\0') {
                bVar7 = 0;
              }
            } while ((int *)(*(int *)(pcVar4 + 4) + (uint)(byte)(*pcVar4 - 1) * 4) != piVar5);
            if (bVar7 == 0) {
              return 0;
            }
          }
          uVar3 = (uint)*puVar1;
          if (uVar3 < 9) {
            cVar6 = (&DAT_20000667)[uVar3 * 0x10];
          }
          else {
            cVar6 = '\x10';
          }
          FUN_08013478(puVar1,param_2,1,&local_2c);
          if ((local_28 != 0) && (local_21 != cVar6)) {
            FUN_0801420c(local_2c,cVar6);
          }
          bVar7 = local_1f & 6;
          if ((local_1f & 6) != 0) {
            FUN_0801f940(local_28,0x200006ec);
            FUN_080130ce(local_1c);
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

void FUN_08013670(void)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined2 *puVar5;

  FUN_08039eb4();
  _DAT_2000063c = &PTR_DAT_08048fa4;
  DAT_200006f8 = 2;
  DAT_200006f9 = 2;
  DAT_200006fa = 2;
  DAT_200006fb = 2;
  DAT_200006fc = 2;
  puVar3 = (undefined4 *)&DAT_2000065c;
  puVar4 = &DAT_2000065c;
  do {
    FUN_08013454(puVar4);
    puVar4 = puVar4 + 0x10;
  } while (puVar4 != (undefined1 *)0x200006ec);
  puVar5 = &DAT_080491b4;
  do {
    uVar2 = FUN_080140a4(*puVar5);
    *(undefined2 *)(puVar3 + 1) = *puVar5;
    *puVar3 = puVar5;
    *(undefined1 *)(puVar3 + 2) = uVar2;
    *(undefined1 *)((int)puVar3 + 9) = uVar2;
    *(undefined2 *)((int)puVar3 + 0xe) = 0;
    puVar5 = puVar5 + 0x14;
    puVar3 = puVar3 + 4;
  } while (puVar5 != (undefined2 *)&UNK_0804931c);
  bVar1 = _DAT_2000063c[4][1];
  puVar4 = _DAT_2000063c[4];
  while (bVar1 != 0xff) {
    (&DAT_20000634)[bVar1] = *puVar4;
    bVar1 = puVar4[3];
    puVar4 = puVar4 + 2;
  }
  DAT_20000644 = 0;
  FUN_080131c8(0,1);
  DAT_20000640 = 1;
  FUN_08039ef8();
  return;
}

void FUN_0801371c(void)

{
  ushort uVar1;
  int iVar2;
  ushort local_1a;

  iVar2 = *_DAT_2000063c;
  local_1a = 0;
  do {
    *(byte *)((uint)local_1a * 0x10 + 0x20000669) =
         *(byte *)((uint)local_1a * 0x10 + 0x20000669) & 0xfd;
    local_1a = local_1a + 1;
  } while (local_1a < 9);
  FUN_080131c8(0,1);
  local_1a = 0;
  do {
    if ((*(byte *)((uint)local_1a * 0x10 + 0x20000669) & 2) != 0) {
      FUN_080130ce(*(undefined4 *)(&DAT_2000065c + (uint)local_1a * 0x10));
      *(byte *)((uint)local_1a * 0x10 + 0x20000669) =
           *(byte *)((uint)local_1a * 0x10 + 0x20000669) & 0xfd;
    }
    local_1a = local_1a + 1;
  } while (local_1a < 9);
  local_1a = 0;
  do {
    uVar1 = *(ushort *)(*_DAT_2000063c + (uint)local_1a * 0x28);
    FUN_08014242((&DAT_08048fbe)[(uint)uVar1 * 4],0,0x10,&DAT_2000065c + (uint)local_1a * 0x10);
    *(ushort *)(&DAT_20000660 + (uint)local_1a * 0x10) = uVar1;
    *(uint *)(&DAT_2000065c + (uint)local_1a * 0x10) = iVar2 + (uint)local_1a * 0x28;
    local_1a = local_1a + 1;
  } while (local_1a < 9);
  local_1a = 0;
  do {
    *(undefined2 *)(&DAT_20000700 + (uint)local_1a * 8) = 0;
    *(undefined1 *)((uint)local_1a * 8 + 0x20000702) = 0;
    FUN_08014242((&DAT_08048fbe)[(uint)*(ushort *)(*_DAT_2000063c + (uint)local_1a * 0x28) * 4],3,8,
                 &DAT_20000700 + (uint)local_1a * 8);
    local_1a = local_1a + 1;
  } while (local_1a < 9);
  DAT_20000650 = 0;
  DAT_20000651 = 7;
  DAT_20000652 = 1;
  DAT_20000653 = 1;
  DAT_20000654 = 0;
  DAT_20000655 = 1;
  _DAT_20000656 = 9;
  DAT_20000644 = 0;
  DAT_20000640 = 2;
  return;
}

void FUN_08013904(void)

{
  uint uVar1;
  undefined1 *puVar2;

  uVar1 = FUN_0801f986(2,0x200006ec);
  while (uVar1 = uVar1 & 0xff, uVar1 != 0) {
    if (uVar1 < 9) {
      puVar2 = &DAT_2000065c + uVar1 * 0x10;
    }
    else {
      puVar2 = (undefined1 *)0x0;
    }
    FUN_0801420e((&DAT_08048fbe)[uVar1 * 4],0,0x10,puVar2);
    FUN_0801f956(uVar1,0x200006ec);
    uVar1 = FUN_0801f986(2,0x200006ec);
  }
  return;
}

undefined4 FUN_08013968(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;

  if (DAT_20000640 == '\x02') {
    if (param_2 < 4) {
      uVar1 = FUN_0801357c();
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

undefined4 FUN_08013988(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;

  if (DAT_20000640 == '\x02') {
    uVar4 = FUN_080131c8();
    if ((param_1 < 5) && (param_2 == 2)) {
      piVar3 = (int *)&DAT_2000065c;
      do {
        if (((((short)piVar3[1] != 0) && (*piVar3 != 0)) &&
            (iVar2 = *(int *)(*piVar3 + 4), iVar2 != 0)) &&
           ((*(char *)(iVar2 + 4) == '\x01' &&
            (uVar1 = (uint)*(byte *)(iVar2 + 6), uVar1 == param_1)))) {
          if (*(char *)(iVar2 + 1) == '\x04') {
            FUN_08013318(piVar3,4,uVar1,4,param_4);
          }
          else if (*(char *)(iVar2 + 1) == '\x01') {
            FUN_08013318(piVar3,1,uVar1,1,param_4);
          }
        }
        piVar3 = piVar3 + 4;
      } while (piVar3 != (int *)0x200006ec);
    }
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}

undefined1 FUN_08013c54(int param_1,undefined4 param_2,int param_3,undefined4 param_4,char param_5)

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

  puVar9 = (ushort *)*_DAT_2000063c;
  FUN_08039eb4();
  if (DAT_20000640 == '\x02') {
    puVar8 = (undefined4 *)&DAT_2000065c;
    iVar10 = 0;
    uVar5 = 2;
    do {
      sVar2 = *(short *)(*_DAT_2000063c + iVar10);
      *(short *)(puVar8 + 1) = sVar2;
      *puVar8 = puVar9;
      if ((((sVar2 != 0) && (puVar9 != (ushort *)0x0)) &&
          ((local_29[0] = '\x01', param_3 == 0xffffff ||
           ((*(int **)(puVar9 + 0xe) != (int *)0x0 && (param_3 == **(int **)(puVar9 + 0xe))))))) &&
         (iVar6 = FUN_080130b2(param_2,puVar9), iVar6 != 0)) {
        iVar6 = FUN_080141e4();
        if (iVar6 == 0) {
          FUN_08039ef8();
          return 5;
        }
        if (*(char *)(*(int *)(puVar9 + 2) + 1) == param_5) {
          if ((*(code **)(puVar9 + 10) == (code *)0x0) ||
             (iVar6 = (**(code **)(puVar9 + 10))(local_29), iVar6 == 0)) {
            if (local_29[0] == '\0') goto LAB_08013c94;
          }
          else {
            local_29[0] = '\x01';
          }
          piVar4 = _DAT_2000063c;
          if (*(char *)(*(int *)(puVar9 + 2) + 1) == '\x01') {
            iVar6 = *_DAT_2000063c;
            if (*puVar9 < 9) {
              piVar7 = (int *)(&DAT_2000065c + (uint)*puVar9 * 0x10);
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
              FUN_0801f940(*puVar9,0x200006ec);
            }
            uVar11 = (uint)*puVar9;
            if (uVar11 < 9) {
              uVar5 = FUN_080140a4(uVar11);
              iVar6 = uVar11 * 0x10;
              (&DAT_20000664)[iVar6] = uVar5;
              (&DAT_20000665)[iVar6] = uVar5;
              *(undefined2 *)(&DAT_2000066a + iVar6) = 0;
              (&DAT_20000667)[iVar6] = 0x10;
              bVar3 = *(byte *)(iVar6 + 0x20000669);
              *(undefined2 *)(iVar6 + 0x20000662) = 0;
              (&DAT_20000666)[iVar6] = 0;
              *(byte *)(iVar6 + 0x20000669) = bVar3 & 0xfc;
            }
            if (*(char *)((int)puVar8 + 0xb) != cVar1) {
              FUN_0801420c(puVar9,cVar1);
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
LAB_08013c94:
      iVar10 = iVar10 + 0x28;
      puVar8 = puVar8 + 4;
      puVar9 = puVar9 + 0x14;
    } while (iVar10 != 0x168);
  }
  else {
    uVar5 = 4;
  }
  FUN_08039ef8();
  return uVar5;
}

undefined4 FUN_08013e3c(void)

{
  if (DAT_20000640 == '\x02') {
    DAT_20000644 = 0;
    _DAT_20000648 = 0;
    DAT_2000064c = 0xf;
    return 0;
  }
  return 1;
}

undefined1
FUN_08013e60(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,ushort *param_5)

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

  FUN_08039eb4();
  if (DAT_20000640 == '\x02') {
    if (param_3 < 2) {
      iVar2 = FUN_08013138(param_1,&local_1c);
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
                  if (pbVar4 != pbVar6) goto LAB_08013ee0;
                  bVar1 = true;
                  goto LAB_08013ed6;
                }
              } while (pbVar4 != pbVar6);
              iVar9 = 0;
              bVar1 = false;
LAB_08013ed6:
              if (bVar1) {
LAB_08013ee0:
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
                    goto LAB_08013e7a;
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
LAB_08013e7a:
  FUN_08039ef8();
  return uVar7;
}

undefined4 FUN_08013f64(uint param_1,undefined1 param_2)

{
  if (DAT_20000640 != '\x02') {
    return 1;
  }
  if (param_1 < 6) {
    (&DAT_20000634)[param_1] = param_2;
    return 0;
  }
  return 1;
}

bool FUN_08013f88(void)

{
  return DAT_20000640 == '\x02';
}

int FUN_080140a4(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int local_c [2];

  local_c[0] = 0;
  FUN_08013438(param_1,local_c);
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

undefined4 FUN_080140f2(undefined4 param_1,int *param_2,int param_3)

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
    if (iVar2 <= iVar5) goto LAB_080141a8;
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
LAB_080141a8:
  iVar2 = iVar2 - *(short *)(pcVar4 + 0xc);
  cVar3 = (char)(((iVar5 - *(short *)(pcVar4 + 0xc)) * 0xff + iVar2 * -0x80) / iVar2);
  *(char *)(param_2 + 2) = cVar3;
  if (cVar3 < *(char *)((int)param_2 + 9)) {
    cVar3 = *(char *)((int)param_2 + 9);
  }
  *(char *)((int)param_2 + 9) = cVar3;
  return uVar1;
}

void FUN_08014104(undefined4 param_1,int *param_2)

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
    if (iVar1 <= iVar3) goto LAB_080141a8;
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
LAB_080141a8:
  iVar1 = iVar1 - *(short *)(pcVar4 + 0xc);
  cVar2 = (char)(((iVar3 - *(short *)(pcVar4 + 0xc)) * 0xff + iVar1 * -0x80) / iVar1);
  *(char *)(param_2 + 2) = cVar2;
  if (cVar2 < *(char *)((int)param_2 + 9)) {
    cVar2 = *(char *)((int)param_2 + 9);
  }
  *(char *)((int)param_2 + 9) = cVar2;
  return;
}

void FUN_080141e4(void)

{
  DAT_20000004 = _DAT_200066e4 == 0;
  return;
}

void FUN_08014200(undefined1 param_1)

{
  DAT_20000004 = param_1;
  return;
}

void FUN_0801420c(void)

{
  return;
}

undefined1 FUN_0801420e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 local_11;

  local_11 = 1;
  iVar1 = FUN_0802f26c();
  if (iVar1 == 0) {
    local_11 = FUN_080192cc(param_1,param_4,param_3,500);
  }
  return local_11;
}

undefined1 FUN_08014242(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 local_11;

  local_11 = 1;
  iVar1 = FUN_0802f26c();
  if (iVar1 == 0) {
    local_11 = FUN_08019220(param_1,param_4,param_3,500);
  }
  return local_11;
}

void FUN_08014278(void)

{
  _DAT_2000077c = &DAT_0804988c;
  FUN_08015934();
  FUN_08015314();
  FUN_080178c0(1);
  DAT_20000780 = 1;
  return;
}

undefined4 FUN_080142c8(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (DAT_20000780 == '\x01') {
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

undefined4 FUN_080142ec(uint param_1)

{
  undefined4 uVar1;

  if (DAT_20000780 == '\x01') {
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

void FUN_0801430c(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((DAT_20000780 == '\x01') && (param_1 < 2)) {
    FUN_08015e5c(param_1,param_2,0,1,param_4);
  }
  return;
}

void FUN_08014334(undefined1 *param_1)

{
  int iVar1;

  iVar1 = FUN_080157c0();
  if (iVar1 != 0) {
    *param_1 = 0;
  }
  return;
}

undefined4 FUN_08014348(undefined1 *param_1)

{
  int iVar1;

  if (DAT_20000780 != '\x01') {
    return 1;
  }
  iVar1 = FUN_080157f8();
  if (iVar1 != 0) {
    *param_1 = 1;
  }
  return 0;
}

undefined4 FUN_08014354(undefined1 *param_1)

{
  int iVar1;

  iVar1 = FUN_080157f8();
  if (iVar1 != 0) {
    *param_1 = 1;
  }
  return 0;
}

void FUN_0801436c(uint param_1)

{
  if ((DAT_20000780 == '\x01') && (param_1 < 2)) {
    FUN_080161f0();
  }
  return;
}

undefined4 FUN_08014388(uint param_1)

{
  undefined4 uVar1;

  if (DAT_20000780 != '\x01') {
    return 1;
  }
  if (param_1 < 2) {
    uVar1 = FUN_08016110(param_1);
    return uVar1;
  }
  return 1;
}

void FUN_0801439a(void)

{
  FUN_08016110();
  return;
}

void FUN_08014424(void)

{
  return;
}

void FUN_08014458(undefined4 param_1,int param_2,undefined1 *param_3)

{
  int iVar1;

  switch(param_1) {
  case 0:
    if (param_2 == 1) {
      iVar1 = FUN_080141e4();
      if (iVar1 == 1) {
        FUN_0802bc20(4,1);
        FUN_0802bc20(0,1);
        FUN_0802bb80(1);
        *param_3 = 0;
        FUN_0801fa38(3,"UDS_DCM",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs.c"
                     ,0xa0,"Enable Com RX TX.");
        DAT_20000074 = 0;
      }
      else {
        *param_3 = 0x22;
      }
    }
    else if (param_2 == 2) {
      FUN_0802e1f0(0,1);
      FUN_0802e1f0(1);
      *param_3 = 0;
      FUN_0801fa38(3,"UDS_DCM",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs.c"
                   ,0xad,"Enable NM RX TX.");
    }
    else if (param_2 == 3) {
      FUN_0802bc20(4,1);
      FUN_0802bc20(0,1);
      FUN_0802bb80(1);
      DAT_20000074 = 0;
      FUN_0802e1f0(0,1);
      FUN_0802e1f0(1);
      *param_3 = 0;
      FUN_0801fa38(3,"UDS_DCM",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs.c"
                   ,0xb8,"Enable ALL RX TX.");
    }
    else {
      *param_3 = 0x31;
    }
    break;
  case 1:
    if (param_2 == 1) {
      iVar1 = FUN_080141e4();
      if (iVar1 == 1) {
        FUN_0802bc20(4,1);
        FUN_0802bc20(0);
        FUN_0802bb80(1);
        *param_3 = 0;
        FUN_0801fa38(3,"UDS_DCM",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs.c"
                     ,200,"Enable Com RX, Diasable Com TX.");
        DAT_20000074 = 1;
      }
      else {
        *param_3 = 0x22;
      }
    }
    else if (param_2 == 2) {
      FUN_0802e1f0(0,1);
      FUN_0802e1f0(1,0);
      *param_3 = 0;
      FUN_0801fa38(3,"UDS_DCM",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs.c"
                   ,0xd5,"Enable NM RX, Diasable NM TX.");
    }
    else if (param_2 == 3) {
      FUN_0802bc20(4,1);
      FUN_0802bc20(0);
      FUN_0802bb80(1);
      DAT_20000074 = 1;
      FUN_0802e1f0(0,1);
      FUN_0802e1f0(1,0);
      *param_3 = 0;
      FUN_0801fa38(3,"UDS_DCM",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs.c"
                   ,0xe0,"Enable ALL RX, Diasable ALL TX.");
    }
    else {
      *param_3 = 0x31;
    }
    break;
  case 2:
    if (param_2 == 1) {
      iVar1 = FUN_080141e4();
      if (iVar1 == 1) {
        FUN_0802bc20(4,0);
        FUN_0802bc20(0,1);
        FUN_0802bb80(1);
        *param_3 = 0;
        FUN_0801fa38(3,"UDS_DCM",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs.c"
                     ,0xf0,"Disable Com RX, Enable Com TX.");
        DAT_20000074 = 2;
      }
      else {
        *param_3 = 0x22;
      }
    }
    else if (param_2 == 2) {
      FUN_0802e1f0(0);
      FUN_0802e1f0(1);
      *param_3 = 0;
      FUN_0801fa38(3,"UDS_DCM",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs.c"
                   ,0xfd,"Disable NM RX, Enable NM TX.");
    }
    else if (param_2 == 3) {
      FUN_0802bc20(4,0);
      FUN_0802bc20(0,1);
      FUN_0802bb80(1);
      DAT_20000074 = 2;
      FUN_0802e1f0(0);
      FUN_0802e1f0(1);
      *param_3 = 0;
      FUN_0801fa38(3,"UDS_DCM",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs.c"
                   ,0x108,"Disable ALL RX, Enable ALL TX.");
    }
    else {
      *param_3 = 0x31;
    }
    break;
  case 3:
    if (param_2 == 1) {
      iVar1 = FUN_080141e4();
      if (iVar1 == 1) {
        FUN_0802bc20(4,0);
        FUN_0802bc20(0);
        FUN_0802bb80(1);
        *param_3 = 0;
        FUN_0801fa38(3,"UDS_DCM",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs.c"
                     ,0x118,"Diasable Com RX TX.");
        DAT_20000074 = 3;
      }
      else {
        *param_3 = 0x22;
      }
    }
    else if (param_2 == 2) {
      FUN_0802e1f0(0);
      FUN_0802e1f0(1,0);
      *param_3 = 0;
      FUN_0801fa38(3,"UDS_DCM",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs.c"
                   ,0x125,"Diasable NM RX TX.");
    }
    else if (param_2 == 3) {
      FUN_0802bc20(4,0);
      FUN_0802bc20(0);
      FUN_0802bb80(1);
      DAT_20000074 = 3;
      FUN_0802e1f0(0);
      FUN_0802e1f0(1,0);
      *param_3 = 0;
      FUN_0801fa38(3,"UDS_DCM",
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

void FUN_080147a0(uint param_1)

{
  FUN_0802bc20(4,(param_1 & 3) >> 1);
  FUN_0802bc20(0,param_1 & 1);
  FUN_0802bb80(1);
  DAT_20000074 = 0;
  FUN_0802e1f0(0,1);
  FUN_0802e1f0(1);
  FUN_0801fa38(3,"UDS_DCM",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs.c"
               ,0x146,"Enable ALL RX TX Secssion Change.");
  return;
}

void FUN_080147fc(void)

{
  DAT_20000782 = 0;
  return;
}

undefined4 FUN_080149a0(undefined1 *param_1)

{
  undefined1 uVar1;

  uVar1 = FUN_08017438();
  *param_1 = uVar1;
  return 0;
}

bool FUN_080149b0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = FUN_0802f160(0x12,&DAT_20007ae8);
  FUN_08038054(0x14);
  uVar3 = _DAT_20007af4;
  uVar2 = _DAT_20007af0;
  uVar1 = _DAT_20007aec;
  if (iVar4 == 0) {
    *param_1 = _DAT_20007ae8;
    param_1[1] = uVar1;
    param_1[2] = uVar2;
    param_1[3] = uVar3;
    param_1[4] = _DAT_20007af8;
  }
  else {
    FUN_0801fa38(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs_DID.c"
                 ,0x194,"Diag_Read_Did_F187 Error ");
  }
  return iVar4 != 0;
}

bool FUN_08014a04(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = FUN_0802f160(0xd,&DAT_20007afc);
  FUN_08038054(0x14);
  uVar1 = _DAT_20007b00;
  if (iVar2 == 0) {
    *param_1 = _DAT_20007afc;
    param_1[1] = uVar1;
    *(undefined2 *)(param_1 + 2) = _DAT_20007b04;
  }
  else {
    FUN_0801fa38(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs_DID.c"
                 ,0x1a6,"Diag_Read_Did_F18A Error ");
  }
  return iVar2 != 0;
}

bool FUN_08014a54(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_0802f160(0xe,&DAT_20007b06);
  FUN_08038054(0x14);
  if (iVar1 == 0) {
    *param_1 = _DAT_20007b06;
    *(undefined2 *)(param_1 + 1) = _DAT_20007b0a;
  }
  else {
    FUN_0801fa38(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs_DID.c"
                 ,0x1b7,"Diag_Read_Did_F197 Error ");
  }
  return iVar1 != 0;
}

bool FUN_08014aa4(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = FUN_0802f160(0xc,&DAT_20007b1f);
  FUN_08038054(0x14);
  uVar1 = _DAT_20007b23;
  if (iVar2 == 0) {
    *param_1 = _DAT_20007b1f;
    param_1[1] = uVar1;
    *(undefined2 *)(param_1 + 2) = _DAT_20007b27;
  }
  else {
    FUN_0801fa38(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs_DID.c"
                 ,0x1c8,"Diag_Read_Did_D193 Error ");
  }
  return iVar2 != 0;
}

bool FUN_08014b4c(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int iVar4;

  iVar4 = FUN_0802f160(10,&DAT_20007b10);
  FUN_08038054(0x14);
  uVar2 = _DAT_20007b18;
  uVar1 = _DAT_20007b14;
  if (iVar4 == 0) {
    *param_1 = _DAT_20007b10;
    param_1[1] = uVar1;
    param_1[2] = uVar2;
    uVar3 = DAT_20007b1e;
    *(undefined2 *)(param_1 + 3) = _DAT_20007b1c;
    *(undefined1 *)((int)param_1 + 0xe) = uVar3;
  }
  else {
    FUN_0801fa38(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs_DID.c"
                 ,0x20d,"Diag_Read_Did_F18D Error ");
  }
  return iVar4 != 0;
}

bool FUN_08014ba4(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = FUN_0802f160(0xb,&DAT_20007b29);
  FUN_08038054(0x14);
  uVar3 = _DAT_20007b35;
  uVar2 = _DAT_20007b31;
  uVar1 = _DAT_20007b2d;
  if (iVar4 == 0) {
    *param_1 = _DAT_20007b29;
    param_1[1] = uVar1;
    param_1[2] = uVar2;
    param_1[3] = uVar3;
    *(undefined1 *)(param_1 + 4) = DAT_20007b39;
  }
  else {
    FUN_0801fa38(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs_DID.c"
                 ,0x223,"Diag_Read_Did_F190 Error ");
  }
  return iVar4 != 0;
}

bool FUN_08014c04(undefined4 *param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;

  _DAT_20007b29 = *param_1;
  _DAT_20007b2d = param_1[1];
  _DAT_20007b31 = param_1[2];
  _DAT_20007b35 = param_1[3];
  DAT_20007b39 = *(undefined1 *)(param_1 + 4);
  iVar1 = FUN_0802f1a4(0xb);
  if (iVar1 != 0) {
    *param_3 = 0x72;
  }
  return iVar1 != 0;
}

bool FUN_08014c3c(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = FUN_0802f160(0x28,&DAT_20007c64);
  FUN_08038054(0x14);
  uVar3 = _DAT_20007c70;
  uVar2 = _DAT_20007c6c;
  uVar1 = _DAT_20007c68;
  if (iVar4 == 0) {
    *param_1 = _DAT_20007c64;
    param_1[1] = uVar1;
    param_1[2] = uVar2;
    param_1[3] = uVar3;
  }
  else {
    FUN_0801fa38(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs_DID.c"
                 ,0x248,"Diag_Read_Did_F190 Error ");
  }
  return iVar4 != 0;
}

bool FUN_08014cd0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = FUN_0802f160(3,&DAT_20007ac8);
  FUN_08038054(0x14);
  uVar3 = _DAT_20007ad4;
  uVar2 = _DAT_20007ad0;
  uVar1 = _DAT_20007acc;
  if (iVar4 == 0) {
    *param_1 = _DAT_20007ac8;
    param_1[1] = uVar1;
    param_1[2] = uVar2;
    param_1[3] = uVar3;
  }
  else {
    FUN_0801fa38(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs_DID.c"
                 ,0x28b,"Diag_Read_Did_F010 Error ");
  }
  return iVar4 != 0;
}

bool FUN_08014d4c(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = FUN_0802f160(0xf,&DAT_20007ad8);
  FUN_08038054(0x14);
  uVar1 = _DAT_20007adc;
  if (iVar2 == 0) {
    *param_1 = _DAT_20007ad8;
    param_1[1] = uVar1;
  }
  else {
    FUN_0801fa38(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs_DID.c"
                 ,0x2ae,"Diag_Read_Did_F101 Error ");
  }
  return iVar2 != 0;
}

bool FUN_08014d98(undefined4 *param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;

  _DAT_20007ad8 = *param_1;
  _DAT_20007adc = param_1[1];
  iVar1 = FUN_0802f1a4(0xf,&DAT_20007ad8,&DAT_20007ad8,0x20007ae0);
  if (iVar1 != 0) {
    *param_3 = 0x72;
  }
  return iVar1 != 0;
}

undefined4 FUN_08014e54(byte *param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = (uint)param_1[1] * 0x100 + (uint)*param_1 * 0x10000 + (uint)param_1[2];
  if (((DAT_200078b2 & 3) == 1) || (0x31 < _DAT_20007948)) {
    FUN_0801fa38(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs_DID.c"
                 ,800,"DidF201faild,WriteFlag=%d,Mileage = %d",DAT_200078b2 & 3,_DAT_20007948);
    *param_3 = 0x22;
    uVar1 = 1;
  }
  else {
    _DAT_20007948 = uVar2;
    FUN_0802e328(0);
    FUN_0801fa38(4,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs_DID.c"
                 ,0x314,"F201 write odo");
    FUN_0802112c(&DAT_20007948);
    DAT_200078b2 = DAT_200078b2 & 0xfc | 1;
    FUN_0802f1a4(9);
    _DAT_20006698 = uVar2;
    FUN_08028da4(7);
    uVar1 = 0;
  }
  return uVar1;
}

undefined4 FUN_08014f4c(undefined1 *param_1)

{
  undefined2 uVar1;

  uVar1 = FUN_08035a9c();
  *param_1 = (char)((ushort)uVar1 >> 8);
  param_1[1] = (char)uVar1;
  return 0;
}

undefined4 FUN_08014fa4(byte *param_1)

{
  _DAT_20007958 =
       (uint)param_1[1] * 0x10000 + (uint)*param_1 * 0x1000000 + (uint)param_1[3] +
       (uint)param_1[2] * 0x100;
  FUN_0802e3b8(0);
  FUN_0801fa38(4,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs_DID.c"
               ,0x38d,"F201 write odo");
  FUN_0802112c(&DAT_20007948);
  FUN_08028da4(7);
  return 0;
}

int FUN_08015004(byte *param_1)

{
  int iVar1;

  iVar1 = FUN_0802f160(0x17,&DAT_20007c58);
  FUN_08038054(0x14);
  if (iVar1 == 0) {
    *param_1 = DAT_20007c61 | DAT_20007c60 << 4;
  }
  else {
    FUN_0801fa38(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs_DID.c"
                 ,0x3b3,"read tpms status fail!");
  }
  return iVar1;
}

int FUN_0801505c(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = FUN_0802f160(0x17,&DAT_20007c58);
  FUN_08038054(0x14);
  uVar1 = _DAT_20007c5c;
  if (iVar2 == 0) {
    *param_1 = _DAT_20007c58;
    param_1[1] = uVar1;
  }
  else {
    FUN_0801fa38(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs_DID.c"
                 ,0x3c5,"read tpmsid fail!");
  }
  return iVar2;
}

bool FUN_080150a8(uint *param_1,undefined4 param_2,undefined1 *param_3)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_18;
  undefined4 local_14;

  local_14 = 0;
  local_18 = 0xffffffff;
  _DAT_20007c58 = *param_1;
  _DAT_20007c5c = param_1[1];
  uVar4 = _DAT_20007c58 & 0xff;
  cVar1 = FUN_0801f51a(uVar4,&local_14,4,&DAT_20007c60);
  cVar2 = FUN_0801f51a(uVar4,&local_18,4);
  DAT_20007c60 = 0;
  if (cVar1 != '\0') {
    if (cVar2 == '\0') {
      DAT_20007c60 = 0;
    }
    else {
      DAT_20007c60 = 1;
    }
  }
  uVar4 = _DAT_20007c5c & 0xff;
  cVar1 = FUN_0801f51a(uVar4,&local_14,4);
  cVar2 = FUN_0801f51a(uVar4,&local_18,4);
  DAT_20007c61 = 0;
  if (cVar1 != '\0') {
    if (cVar2 == '\0') {
      DAT_20007c61 = 0;
    }
    else {
      DAT_20007c61 = 1;
    }
  }
  iVar3 = FUN_0802f1a4(0x17,&DAT_20007c58);
  if (iVar3 != 0) {
    *param_3 = 0x72;
    FUN_0801fa38(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs_DID.c"
                 ,0x3f8,"write tpms id fail!");
  }
  else {
    FUN_08028da4(0x45);
    FUN_0801fa38(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/uds/Dcm/Dcm_Callout_Stubs_DID.c"
                 ,0x3f2,"write tpms id success!");
  }
  return iVar3 != 0;
}

void FUN_080152a4(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 local_a;

  local_a = 0;
  if (((DAT_20000798 == '\x01') && (((param_1 - 0x11U & 0xff) < 2 || (param_1 == 0x31)))) ||
     ((param_1 != 0 && (iVar2 = FUN_080159b0(_DAT_2000079a,&local_a), iVar2 != 0)))) {
    FUN_08015850(_DAT_2000079c,1);
  }
  else {
    piVar1 = _DAT_20000790;
    *(undefined1 *)*_DAT_20000790 = 0x7f;
    *(undefined1 *)(*piVar1 + 1) = DAT_20000788;
    *(char *)(*piVar1 + 2) = (char)param_1;
    *(undefined2 *)(piVar1 + 1) = 3;
    FUN_08015850(_DAT_2000079c,0);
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
    if (DAT_200007a0 == '\0') {
      iVar1 = FUN_080159b0(_DAT_2000079a,&local_a);
      if (iVar1 == 0) {
        *(byte *)*_DAT_20000790 = DAT_20000788 | 0x40;
      }
      FUN_08015850(_DAT_2000079c,0);
    }
    else {
      FUN_0801737c(_DAT_2000079a);
      FUN_08015850(_DAT_2000079c,1);
    }
  }
  else if (param_1 == 1) {
    FUN_0801737c(_DAT_2000079a);
    FUN_08015850(_DAT_2000079c,1);
  }
  else {
    FUN_080152a4();
  }
  return;
}

void FUN_080155f0(void)

{
  FUN_0801737c();
  return;
}

void FUN_080155f8(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined2 param_4,
                 undefined4 param_5,undefined2 param_6,undefined1 param_7)

{
  _DAT_2000079c = param_6;
  _DAT_2000079a = param_4;
  _DAT_2000078c = param_1;
  _DAT_20000790 = param_5;
  DAT_20000798 = param_3;
  _DAT_20000794 = param_2;
  DAT_2000079e = param_7;
  DAT_20000789 = 1;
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
    iVar3 = **(int **)(*(int *)(_DAT_2000077c + 8) + 0xc);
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
                      (*(int *)(*(int *)(*(int *)(_DAT_2000077c + 8) + 0xc) + 4) + param_1 * 8);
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
        FUN_080178c0(0);
      }
    }
    else {
LAB_080156d2:
      *(undefined1 *)(param_1 + 0x5e) = 0;
      FUN_080178c0();
    }
  }
  else if (bVar1 == 0xff) goto LAB_080156d2;
  if (param_2 < 5) {
    if (param_2 < 2) {
      if (param_2 == 1) {
        FUN_080147a0(3);
        FUN_08013e3c(0xffffff,3);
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
  FUN_08039eb4();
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
    FUN_0801829c(*(undefined2 *)(*(int *)(local_24[3] + 0x10) + 4),local_24[0] + 0x48);
  }
  FUN_08039ef8();
  return;
}

void FUN_08015770(void)

{
  int iVar1;

  if (_DAT_200007a8 != 0) {
    iVar1 = *(int *)(_DAT_200007a8 + 0x1c);
    *(ushort *)(iVar1 + 0x5a) = *(ushort *)(*(int *)(_DAT_200007a8 + 0x14) + 8) / 5;
    *(undefined1 *)(iVar1 + 0x5c) = 1;
  }
  return;
}

undefined4 FUN_08015798(undefined1 *param_1)

{
  if (_DAT_200007a8 == (undefined1 *)0x0) {
    return 1;
  }
  *param_1 = *_DAT_200007a8;
  return 0;
}

undefined4 FUN_080157c0(undefined1 *param_1)

{
  if (_DAT_200007a8 == 0) {
    return 1;
  }
  *param_1 = *(undefined1 *)(*(int *)(_DAT_200007a8 + 0x1c) + 0x5e);
  return 0;
}

void FUN_080157dc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (_DAT_200007a8 != 0) {
    FUN_08015690(*(undefined4 *)(_DAT_200007a8 + 0x1c),param_1,param_3,_DAT_200007a8,param_4);
    FUN_08015770();
  }
  return;
}

undefined4 FUN_080157f8(undefined1 *param_1)

{
  if (_DAT_200007a8 == 0) {
    return 1;
  }
  *param_1 = *(undefined1 *)(*(int *)(_DAT_200007a8 + 0x1c) + 0x5f);
  return 0;
}

char * FUN_08015814(int param_1)

{
  char *pcVar1;
  char *pcVar2;

  pcVar2 = (char *)**(undefined4 **)(*_DAT_2000077c + 0x28);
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

  iVar2 = *(int *)(*(int *)(*(int *)(_DAT_2000077c + 8) + 0xc) + 0xc);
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
  DAT_200007a4 = 1;
  _DAT_200007a8 = 0;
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

  iVar8 = *(int *)(*(int *)(*(int *)(_DAT_2000077c + 8) + 0xc) + 0xc);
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
            uVar9 = FUN_0801829c(uVar2,puVar7 + 10);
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
            uVar9 = FUN_0801829c(puVar7[0x30],puVar7 + 10);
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
        pcVar6 = *(char **)(*(int *)(_DAT_2000077c + 8) + 8);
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
  FUN_08039eb4();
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
  FUN_08039ef8();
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
  FUN_08039eb4();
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
            FUN_0801f4f4(uVar2 + *(int *)(local_2c + 0xc),*param_2);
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
          FUN_0801f4f4((uint)*(ushort *)(local_2c + 0x34) + *(int *)(local_2c + 0x2c),*param_2);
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
  FUN_08039ef8();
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
  uVar15 = FUN_08039eb4();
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
            if (_DAT_200007a8 != (undefined1 *)0x0) goto LAB_08015ea8;
            uVar4 = *local_30;
            puVar14 = *(undefined4 **)(*(int *)(_DAT_2000077c + 8) + 4);
            uVar16 = (ulonglong)CONCAT24(uVar2,local_30);
            if (*(char *)(puVar14 + 2) != '\0') goto LAB_08015ea8;
            puVar12 = (undefined1 *)0x1;
            uVar11 = 0;
            do {
              if (((code *)*puVar14 != (code *)0x0) &&
                 (puVar9 = (undefined1 *)(*(code *)*puVar14)(uVar4), puVar12 = puVar9,
                 puVar9 != (undefined1 *)0x0)) goto LAB_08015f5e;
              uVar11 = uVar11 + 1 & 0xffff;
              puVar14 = (undefined4 *)(*(int *)(*(int *)(_DAT_2000077c + 8) + 4) + uVar11 * 0xc);
            } while (*(char *)(puVar14 + 2) == '\0');
            if (puVar12 != (undefined1 *)0x0) goto LAB_08015f5e;
            *(undefined1 *)((int)local_34 + 0x1d) = 1;
            _DAT_200007a8 = local_30;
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
               *(undefined1 *)(*(int *)(*(int *)(_DAT_2000077c + 8) + 8) + 1);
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
  FUN_08039ef8((int)uVar16,(int)(uVar16 >> 0x20));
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

  if (_DAT_200007a8 == 0) {
    uVar2 = 1;
  }
  else if (*(int *)(_DAT_200007a8 + 0x1c) == 0) {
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
          FUN_0801f4f4(*param_2,(uint)*(ushort *)(local_18 + 0x50) + *(int *)(local_18 + 0x48));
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
        FUN_0801f4f4(*param_2,uVar3 + *(int *)(local_18 + 0x14));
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

  uVar1 = *(ushort *)(*(int *)(*_DAT_2000077c + 4) + 2);
  iVar2 = *(int *)(*_DAT_2000077c + 4);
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
  DAT_20000804 = 0;
  FUN_080147fc();
  return;
}

void FUN_08016478(void)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  char *local_14 [2];

  puVar2 = _DAT_200007f4;
  cVar1 = DAT_200007ec;
  if (DAT_200007ec != '\0') {
    local_14[0] = (char *)0x0;
    iVar3 = FUN_080162e0(_DAT_200007fe,local_14);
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
  DAT_200007cc = 0;
  DAT_200007e0 = 0;
  DAT_200007ec = 0;
  DAT_20000830 = 0;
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

  if ((short)param_1[1] != 2) {
    FUN_08015578(0x13);
    return;
  }
  pcVar6 = (char *)**(undefined4 **)(*_DAT_2000077c + 0x28);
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
  if ((char)(*(int **)(_DAT_2000077c[2] + 0x14))[3] == '\0') {
    iVar5 = 0;
    piVar7 = *(int **)(_DAT_2000077c[2] + 0x14);
LAB_080165ca:
    do {
      if (*piVar7 != 0) {
        iVar4 = FUN_08014348(&local_22);
        if (iVar4 != 0) {
          if ((char)piVar7[7] != '\0') goto LAB_080166ae;
          iVar5 = 1;
          piVar7 = piVar7 + 4;
          goto LAB_080165ca;
        }
        iVar4 = (*(code *)*piVar7)(local_22,cVar1);
        if (iVar4 != 0) {
          iVar5 = iVar4;
        }
      }
      if ((char)piVar7[7] != '\0') {
        if (iVar5 == 0) break;
        goto LAB_080166ae;
      }
      piVar7 = piVar7 + 4;
      if (iVar5 == 4) {
LAB_080166ae:
        FUN_08015578(0x22);
        return;
      }
    } while( true );
  }
  FUN_080157dc(cVar1);
  DAT_20000828 = 1;
  _DAT_2000082a = param_2;
  DAT_2000082c = cVar1;
  *(char *)(*param_3 + 1) = cVar1;
  iVar5 = FUN_08015798(&local_21);
  if (iVar5 == 0) {
    if (local_21 == '\x03') {
      if (cVar1 != '\x02') {
        *(char *)(*param_3 + 2) = (char)((ushort)*(undefined2 *)(pcVar6 + 2) >> 8);
        *(char *)(*param_3 + 3) = (char)*(undefined2 *)(pcVar6 + 2);
        uVar3 = *(ushort *)(pcVar6 + 4);
        *(char *)(*param_3 + 4) = (char)(uVar3 / 0xa00);
        *(char *)(*param_3 + 5) = (char)(uVar3 / 10);
        *(undefined2 *)(param_3 + 1) = 6;
        FUN_08015578(0);
        return;
      }
      *(undefined1 *)(*param_3 + 2) = 0;
      *(undefined1 *)(*param_3 + 3) = 200;
      *(undefined1 *)(*param_3 + 4) = 0x13;
      *(undefined1 *)(*param_3 + 5) = 0x88;
      *(undefined2 *)(param_3 + 1) = 6;
      FUN_08015578();
      goto LAB_080166a2;
    }
    *(undefined2 *)(param_3 + 1) = 2;
  }
  else {
    *(undefined2 *)(param_3 + 1) = 2;
  }
  FUN_08015578(0);
  if (cVar1 != '\x02') {
    return;
  }
LAB_080166a2:
  FUN_080188ec(0x15,200,&DAT_08044b79);
  return;
}

void FUN_08016ec4(int *param_1,int *param_2)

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
    goto LAB_08016ed6;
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
    goto LAB_08016ed6;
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
LAB_08017012:
            if (iVar6 == 0) {
              if (local_1d == 'x') {
                DAT_20000830 = 1;
                _DAT_20000834 = param_1;
                _DAT_20000838 = param_2;
                return;
              }
            }
            else {
              if (local_1d == '\0') goto LAB_08016f90;
              if (local_1d == 'x') {
                DAT_20000830 = 1;
                _DAT_20000834 = param_1;
                _DAT_20000838 = param_2;
                return;
              }
              if (iVar6 == 10) {
                DAT_20000830 = 1;
                _DAT_20000834 = param_1;
                _DAT_20000838 = param_2;
                return;
              }
            }
            cVar4 = local_1d;
            if (local_1d == '\0') {
              *(undefined2 *)(param_2 + 1) = 3;
              *(undefined1 *)(*param_2 + 1) = uVar1;
              *(undefined1 *)(*param_2 + 2) = uVar2;
            }
            goto LAB_08016ed6;
          }
LAB_08016fee:
          iVar5 = (*pcVar7)(&local_1d);
          if (iVar5 == 0) {
            if (*(char *)(*(int *)(iVar6 + 4) + 1) == '\0') {
              iVar6 = (**(code **)(iVar6 + 0x20))(*param_1 + 3,sVar10,0,&local_1d);
            }
            else {
              iVar6 = (**(code **)(iVar6 + 0x20))(*param_1 + 3,0,&local_1d);
            }
            goto LAB_08017012;
          }
LAB_08016f90:
          local_1d = '\"';
        }
        else {
          sVar10 = *(short *)(iVar6 + 0xc);
          if (sVar9 == sVar10) {
            pcVar7 = *(code **)(iVar6 + 0x1c);
            if (pcVar7 != (code *)0x0) goto LAB_08016fee;
            iVar6 = (**(code **)(iVar6 + 0x20))(*param_1 + 3,0,&local_1d);
            goto LAB_08017012;
          }
          local_1d = '\x13';
        }
      }
    }
  }
  cVar4 = local_1d;
LAB_08016ed6:
  DAT_20000830 = 0;
  FUN_08015578(cVar4);
  return;
}

void FUN_0801737c(uint param_1)

{
  FUN_08015770();
  if ((DAT_200007e0 == '\x02') && (_DAT_200007e2 == param_1)) {
    DAT_200007e0 = '\0';
  }
  if ((DAT_20000828 != '\0') && (_DAT_2000082a == param_1)) {
    DAT_20000828 = '\0';
    FUN_08014424(DAT_2000082c);
  }
  return;
}

void FUN_080173c4(int *param_1,int *param_2)

{
  byte bVar1;
  char local_11 [5];

  local_11[0] = '1';
  if ((short)param_1[1] == 3) {
    bVar1 = *(byte *)(*param_1 + 1);
    if (bVar1 < 4) {
      FUN_08014458(bVar1,*(undefined1 *)(*param_1 + 2),local_11);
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

undefined1 FUN_08017438(void)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(*(int *)(*(int *)(_DAT_2000077c + 8) + 0xc) + 0xc) + 0x1c);
  if (iVar1 == 0) {
    return 1;
  }
  return *(undefined1 *)(iVar1 + 0x5f);
}

void FUN_08017454(void)

{
  DAT_200007bc = DAT_20000808;
  DAT_200007bd = DAT_20000810;
  _DAT_200007c0 = _DAT_2000080c;
  DAT_200007c4 = DAT_20000814;
  DAT_200007c5 = DAT_2000081c;
  _DAT_200007c8 = _DAT_20000818;
  FUN_0802f1a4(0x10);
  return;
}

void FUN_08017818(uint param_1,undefined4 param_2,uint param_3,undefined4 param_4)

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
    iVar2 = FUN_0802f6f8();
    if (iVar2 == 1) {
      FUN_08038054(10);
      break;
    }
    FUN_08038054(0x32);
    cVar3 = cVar3 + -1;
  } while (cVar3 != '\0');
  FUN_08019220(0x10,&local_20,0x10,500);
  bVar1 = (byte)local_20 < 4;
  if (!bVar1) {
    local_20 = local_20 & 0xffff0000;
    local_1c = 0;
  }
  DAT_20000808 = (byte)local_20;
  DAT_20000810 = local_20._1_1_;
  _DAT_2000080c = local_1c;
  if ((byte)local_18 < 4) {
    DAT_20000814 = (byte)local_18;
    DAT_2000081c = local_18._1_1_;
    if (bVar1) {
      _DAT_20000818 = local_14;
      return;
    }
  }
  else {
    local_18 = local_18 & 0xffff0000;
    local_14 = 0;
    DAT_20000814 = 0;
    DAT_2000081c = 0;
  }
  _DAT_20000818 = local_14;
  FUN_08017454();
  return;
}

void FUN_080178c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  _DAT_200007ac = 0;
  _DAT_200007b0 = 0;
  _DAT_200007b4 = 0;
  _DAT_200007b8 = 0;
  DAT_20000804 = 0;
  DAT_200007e0 = 0;
  DAT_20000828 = 0;
  DAT_2000082c = 1;
  DAT_200007cc = 0;
  _DAT_200007d0 = 0;
  _DAT_200007d4 = 0;
  _DAT_200007d8 = 0;
  _DAT_200007dc = 0;
  if (param_1 != 0) {
    FUN_08017818(0,0,0,0,param_4);
    uVar1 = *(uint *)(**(int **)(*_DAT_2000077c + 0x24) + 4);
    if (uVar1 < 5) {
      DAT_20000810 = 0;
    }
    else if (DAT_20000808 < 3) {
      DAT_20000810 = 1;
      _DAT_2000080c = uVar1;
    }
    else {
      _DAT_2000080c = *(uint *)(**(int **)(*_DAT_2000077c + 0x24) + 8);
      DAT_20000810 = 2;
    }
    uVar1 = *(uint *)(**(int **)(*_DAT_2000077c + 0x24) + 0x24);
    if (uVar1 < 5) {
      DAT_2000081c = 0;
    }
    else if (DAT_20000814 < 3) {
      DAT_2000081c = 1;
      _DAT_20000818 = uVar1;
    }
    else {
      DAT_2000081c = 2;
      _DAT_20000818 = *(uint *)(**(int **)(*_DAT_2000077c + 0x24) + 0x28);
    }
    DAT_20000820 = 0;
  }
  return;
}

uint FUN_080179d8(char *param_1,int param_2,int *param_3)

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

char FUN_08017a14(int param_1,int param_2,undefined4 param_3,uint param_4,short *param_5)

{
  short sVar1;
  char cVar2;

  *param_5 = 0;
  if (*(char *)(param_2 + 0x10) == '\x03') {
    _DAT_20000ac0 = 0;
    _DAT_20000abc = 0;
    cVar2 = FUN_080142ec(*(undefined2 *)(param_1 + 4),&DAT_20000abc,param_2 + 0x18);
  }
  else {
    cVar2 = FUN_080142c8(*(undefined2 *)(param_1 + 4),*(undefined2 *)(param_2 + 0x14),param_2 + 0x18
                        );
  }
  if (cVar2 == '\0') {
    _DAT_20000abc = param_3;
    if (*(ushort *)(param_2 + 0x18) < param_4) {
      cVar2 = '\x02';
    }
    else {
      _DAT_20000ac0 = (short)param_4;
      cVar2 = FUN_080142ec(*(undefined2 *)(param_1 + 4),&DAT_20000abc,param_2 + 0x18);
      sVar1 = _DAT_20000ac0;
      if (cVar2 == '\0') {
        *param_5 = _DAT_20000ac0;
        *(short *)(param_2 + 0x16) = sVar1 + *(short *)(param_2 + 0x16);
      }
    }
  }
  return cVar2;
}

undefined4 FUN_08017a8c(int param_1,int param_2,uint param_3)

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

undefined1 FUN_08017abc(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  undefined1 uVar2;
  uint uVar3;

  piVar1 = _DAT_20000ab8;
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
  uVar2 = FUN_0802be18(*(undefined2 *)(param_1 + 2));
  return uVar2;
}

undefined1 FUN_08017b04(undefined2 *param_1,int param_2,int *param_3)

{
  int *piVar1;
  undefined1 uVar2;
  uint uVar3;

  piVar1 = _DAT_20000ab8;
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
  uVar2 = FUN_0802be18(*param_1);
  return uVar2;
}

void FUN_08017b4c(int param_1,ushort *param_2,int param_3)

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
LAB_08017b82:
      local_20[iVar3] = 0x31;
      local_14 = (short)iVar3 + 3;
      param_2[0x13] = param_2[0x13] + 1;
      puVar2 = local_20;
      goto LAB_08017b70;
    }
    if (param_3 == 3) {
      iVar3 = 1;
LAB_08017ba0:
      local_20[iVar3] = 0x32;
      local_14 = (short)iVar3 + 3;
      puVar2 = local_20;
      goto LAB_08017b70;
    }
    puVar2 = local_20;
    if (param_3 != 0) goto LAB_08017b70;
    local_20[1] = 0x30;
    uVar6 = param_2[0xc] / 6 + 1;
    iVar4 = 2;
    iVar3 = 1;
  }
  else {
    if (param_3 == 2) {
      iVar3 = 0;
      goto LAB_08017b82;
    }
    if (param_3 == 3) {
      iVar3 = 0;
      goto LAB_08017ba0;
    }
    puVar2 = local_20;
    if (param_3 != 0) goto LAB_08017b70;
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
LAB_08017b70:
  local_18 = puVar2;
  iVar3 = FUN_08017abc(param_1,param_2,&local_18);
  if (iVar3 != 0) {
    FUN_0801430c(*(undefined2 *)(param_1 + 4),1);
    *(undefined1 *)(param_2 + 8) = 1;
    param_2[0x14] = 0xffff;
    *(undefined1 *)(param_2 + 0x12) = 0;
  }
  return;
}

void FUN_08017c50(int param_1,short *param_2,int *param_3)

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
      iVar3 = FUN_08017a14(param_1,param_2,*param_3 + iVar3 + 1,uVar4,&local_1a);
      if (iVar3 == 1) {
        FUN_0801430c(*(undefined2 *)(param_1 + 4),1);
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
            iVar3 = FUN_08017a8c(param_2,*param_3 + uVar5 + 1,uVar4);
            if (iVar3 != 1) {
              *(undefined1 *)(param_2 + 8) = 1;
              param_2[0x14] = -1;
              *(undefined1 *)(param_2 + 0x12) = 0;
              return;
            }
          }
          else {
            iVar3 = FUN_08017a8c(param_2,*param_3 + uVar5 + 2,uVar4);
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
          FUN_08017b4c(param_1,param_2,2);
        }
        else {
          FUN_0801430c(*(undefined2 *)(param_1 + 4),1);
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
          FUN_0801430c(*(undefined2 *)(param_1 + 4));
        }
        else {
          param_2[1] = param_2[1] + 1;
          sVar2 = *param_2;
          if (((sVar2 == 0) || (*param_2 = sVar2 + -1, sVar2 == 1)) && ((char)param_2[5] != '\0')) {
            FUN_08017b4c(param_1,param_2,0);
          }
          else {
            *(uint *)(param_2 + 2) = *(ushort *)(param_1 + 0xc) + 1;
          }
        }
      }
    }
    else {
      FUN_0801430c(*(undefined2 *)(param_1 + 4),5);
      *(undefined1 *)(param_2 + 8) = 1;
      param_2[0x14] = -1;
      *(undefined1 *)(param_2 + 0x12) = 0;
    }
  }
  return;
}

char FUN_08017e06(int param_1,int param_2)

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
  cVar2 = FUN_08014388(*(undefined2 *)(param_1 + 2),&local_18,0,param_2 + 0x18);
  *(short *)(param_2 + 0x22) = *(short *)(param_2 + 0x22) + local_14;
  *(short *)(param_2 + 0x16) = *(short *)(param_2 + 0x16) + local_14;
  if (cVar2 == '\0') {
    local_18 = param_2 + 0x1a;
    local_14 = local_14 + (uVar1 & 0xff);
    *(uint *)(param_2 + 4) = *(ushort *)(param_1 + 8) + 1;
    *(undefined1 *)(param_2 + 0x10) = 9;
    iVar4 = FUN_08017b04(param_1,param_2,&local_18);
    cVar2 = iVar4 != 0;
  }
  return cVar2;
}

void FUN_08017e88(int param_1,short *param_2,undefined4 param_3,undefined4 param_4)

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
    if (uVar3 <= uVar4) goto LAB_08017eea;
  }
  else {
    uVar4 = sVar1 - 1;
    *param_2 = sVar1 + -1;
    uVar3 = param_2[0xb];
    if ((ushort)param_2[10] <= uVar3) {
LAB_08017eea:
      FUN_0801436c(*(undefined2 *)(param_1 + 2),0,uVar3,uVar4,param_4);
      *(undefined1 *)(param_2 + 8) = 1;
      param_2[0x14] = -1;
      *(undefined1 *)(param_2 + 0x12) = 2;
      return;
    }
    if (uVar4 != 0) goto LAB_08017ec6;
  }
  if ((char)param_2[5] != '\0') {
    *(uint *)(param_2 + 2) = *(ushort *)(param_1 + 10) + 1;
    *(undefined1 *)(param_2 + 8) = 8;
    return;
  }
LAB_08017ec6:
  uVar5 = (uint)*(byte *)((int)param_2 + 9);
  if (uVar5 == 0) {
    iVar2 = FUN_08017e06(param_1,param_2);
    if (iVar2 != 0) {
      if (iVar2 == 2) {
        *(uint *)(param_2 + 2) = *(ushort *)(param_1 + 0xc) + 1;
        *(undefined1 *)(param_2 + 8) = 7;
      }
      else {
        FUN_0801436c(*(undefined2 *)(param_1 + 2),1);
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

void FUN_08018014(int param_1,undefined2 *param_2,int *param_3,undefined2 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_1a [2];

  if ((*(char *)(param_2 + 8) != '\x01') && (1 < (byte)(*(char *)(param_2 + 8) - 4U))) {
    FUN_0801430c(*(undefined2 *)
                  (*(int *)(_DAT_20000ab8 + 4) + (uint)(ushort)param_2[0x14] * 0x24 + 8),1);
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
    uVar1 = FUN_080179d8(param_1 + 6,1,param_3);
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
    iVar2 = FUN_08017a14(param_1,param_2,iVar2,uVar1,auStack_1a);
    if (iVar2 == 0) {
      FUN_0801430c(*(undefined2 *)(param_1 + 4),0);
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
      FUN_08017a8c(param_2,iVar2,uVar1);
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

void FUN_08018110(int param_1,undefined2 *param_2,int *param_3,undefined2 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_1a [6];

  if ((*(char *)(param_1 + 6) != '\0') || ((uint)*(byte *)*param_3 == **(uint **)(param_1 + 0x1c)))
  {
    if ((*(char *)(param_2 + 8) != '\x01') && (1 < (byte)(*(char *)(param_2 + 8) - 4U))) {
      FUN_0801430c(*(undefined2 *)
                    (*(int *)(_DAT_20000ab8 + 4) + (uint)(ushort)param_2[0x14] * 0x24 + 8),1);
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
    uVar1 = FUN_080179d8(param_1 + 6,2,param_3);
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
        iVar2 = FUN_08017a14(param_1,param_2,*param_3 + 2,6,auStack_1a);
      }
      else {
        *(char *)(param_2 + 4) = (char)**(undefined4 **)(param_1 + 0x18);
        iVar2 = FUN_08017a14(param_1,param_2,*param_3 + 3,5,auStack_1a);
      }
      if (iVar2 == 0) {
        *(uint *)(param_2 + 2) = *(ushort *)(param_1 + 0xc) + 1;
        *(undefined1 *)(param_2 + 8) = 3;
        *(undefined1 *)(param_2 + 0x12) = 1;
        FUN_08017b4c(param_1,param_2,0);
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
        FUN_08017a8c(param_2,iVar2,uVar3);
        *(uint *)(param_2 + 2) = *(ushort *)(param_1 + 10) + 1;
        *(undefined1 *)(param_2 + 8) = 5;
        *(undefined1 *)(param_2 + 0x12) = 1;
        FUN_08017b4c(param_1,param_2,2);
      }
      else if (iVar2 == 3) {
        FUN_08017b4c(param_1,param_2,3);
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

undefined1 FUN_0801826c(int param_1,int param_2)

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

undefined1 FUN_0801829c(short param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined1 uVar7;

  uVar2 = param_1 + (ushort)*(byte *)(*_DAT_20000ab8 + 0x11);
  iVar6 = _DAT_20000ab8[1] + (uint)uVar2 * 0x24;
  uVar5 = (uint)*(byte *)(iVar6 + 0x12);
  if (*(char *)(uVar5 * 0x84 + 0x20000a44) == '\x01') {
    iVar3 = uVar5 * 0x84;
    *(undefined2 *)(iVar3 + 0x20000a56) = 0;
    *(undefined2 *)(iVar3 + 0x20000a4a) = 0;
    *(undefined2 *)(iVar3 + 0x20000a36) = 0;
    uVar1 = *(undefined2 *)(param_2 + 4);
    *(undefined2 *)(iVar3 + 0x20000a48) = uVar1;
    *(uint *)(iVar3 + 0x20000a38) = *(ushort *)(iVar6 + 0x10) + 1;
    *(undefined1 *)(iVar3 + 0x20000a58) = 3;
    *(ushort *)(iVar3 + 0x20000a5c) = uVar2;
    iVar3 = FUN_0801826c(iVar6 + 4,iVar3 + 0x20000a34,0x20000a30,iVar3 + 0x20000a30,param_4);
    if (*(char *)(iVar6 + 10) == '\0') {
      uVar4 = **(undefined4 **)(iVar6 + 0x20);
      *(undefined2 *)(uVar5 * 0x84 + 0x20000a56) = 1;
      *(char *)(uVar5 * 0x84 + 0x20000a4e) = (char)uVar4;
    }
    if (iVar3 == 1) {
      iVar6 = uVar5 * 0x84;
      uVar2 = *(ushort *)(iVar6 + 0x20000a56);
      *(ushort *)(iVar6 + 0x20000a56) = uVar2 + 1;
      *(char *)(iVar6 + (uint)uVar2 + 0x20000a4e) = (char)uVar1;
      uVar7 = 0;
    }
    else {
      uVar7 = 1;
      if (iVar3 == 2) {
        iVar6 = uVar5 * 0x84;
        uVar2 = *(ushort *)(iVar6 + 0x20000a56);
        *(byte *)(iVar6 + 0x20000a30 + (uint)uVar2 + 0x1e) = (byte)((ushort)uVar1 >> 8) & 0xf | 0x10
        ;
        *(ushort *)(iVar6 + 0x20000a56) = uVar2 + 2;
        *(char *)(iVar6 + 0x20000a30 + (uVar2 + 1 & 0xffff) + 0x1e) = (char)uVar1;
        *(undefined2 *)(iVar6 + 0x20000a34) = 1;
        *(undefined1 *)(iVar6 + 0x20000a3e) = 1;
        uVar7 = 0;
      }
    }
    *(undefined1 *)(uVar5 * 0x84 + 0x20000a44) = 7;
  }
  else {
    uVar7 = 1;
  }
  return uVar7;
}

void FUN_080188ec(uint param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  if (param_1 < 0x22) {
    *(undefined1 *)(param_1 * 0xc + 0x20000ac4) = 1;
    iVar1 = FUN_0803ad74();
    *(int *)(param_1 * 0xc + 0x20000ac8) = iVar1 + param_2;
    *(undefined4 *)(param_1 * 0xc + 0x20000acc) = param_3;
    return;
  }
  return;
}

void FUN_080188f2(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  *(undefined1 *)(param_1 * 0xc + 0x20000ac4) = 1;
  iVar1 = FUN_0803ad74();
  *(int *)(param_1 * 0xc + 0x20000ac8) = iVar1 + param_2;
  *(undefined4 *)(param_1 * 0xc + 0x20000acc) = param_3;
  return;
}

void FUN_08018920(uint param_1)

{
  if (param_1 < 0x22) {
    *(undefined1 *)(param_1 * 0xc + 0x20000ac4) = 0;
    *(undefined4 *)(param_1 * 0xc + 0x20000ac8) = 0;
  }
  return;
}

undefined1 FUN_08018940(uint param_1)

{
  undefined1 uVar1;

  if (param_1 < 0x22) {
    uVar1 = *(undefined1 *)(param_1 * 0xc + 0x20000ac4);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

bool FUN_08018958(uint param_1)

{
  uint uVar1;

  if (param_1 < 0x22) {
    uVar1 = FUN_0803ad74();
    return uVar1 < *(uint *)(param_1 * 0xc + 0x20000ac8);
  }
  return false;
}

bool FUN_08018960(int param_1)

{
  uint uVar1;

  uVar1 = FUN_0803ad74();
  return uVar1 < *(uint *)(param_1 * 0xc + 0x20000ac8);
}

undefined4 FUN_08018c10(int param_1,undefined2 param_2)

{
  int iVar1;

  iVar1 = 0;
  do {
    if (*(int *)(iVar1 * 8 + 0x20000c5c) == param_1) {
      return 1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x20);
  iVar1 = 0;
  do {
    if (*(int *)(iVar1 * 8 + 0x20000c5c) == 0) {
      *(int *)(iVar1 * 8 + 0x20000c5c) = param_1;
      *(undefined2 *)(iVar1 * 8 + 0x20000c60) = param_2;
      *(undefined2 *)(iVar1 * 8 + 0x20000c62) = 0;
      return 1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x20);
  FUN_0801fa38(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/timer/tmrs.c"
               ,0xf3,"TMRS_StartOnce fail");
  return 0;
}

void FUN_08018c78(int param_1)

{
  int iVar1;

  iVar1 = 0;
  do {
    if (*(int *)(iVar1 * 8 + 0x20000c5c) == param_1) {
      *(undefined4 *)(iVar1 * 8 + 0x20000c5c) = 0;
      *(undefined2 *)(iVar1 * 8 + 0x20000c60) = 0;
      *(undefined2 *)(iVar1 * 8 + 0x20000c62) = 0;
      return;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x20);
  return;
}

uint FUN_08018ca8(uint param_1,ushort param_2,int param_3)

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
      iVar1 = FUN_0801f5a0(uVar3);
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
        iVar1 = FUN_0801f5a0(param_1);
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

undefined1 FUN_08018d68(void)

{
  return DAT_20000e83;
}

bool FUN_08018e50(void)

{
  return DAT_20000e85 != '\0';
}

void FUN_08018e60(void)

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

  if ((DAT_20007a40 != '\x01') || (DAT_20000e83 == '\0')) {
    return;
  }
  iVar1 = FUN_08018e50();
  if (iVar1 != 1) {
    DAT_20000e85 = 1;
    local_a = DAT_20007a3d;
    local_b = DAT_20007a3e;
    local_c = DAT_20007a3f;
    local_e = DAT_20007a3a;
    local_f = DAT_20007a3b;
    local_10 = DAT_20007a3c;
    local_d = FUN_08018ca8(DAT_20007a3d + 2000);
    uVar2 = (uint)local_10;
    uVar3 = (uint)local_f;
    uVar4 = (uint)local_e;
    uVar5 = (uint)local_c;
    uVar6 = (uint)local_b;
    iVar7 = local_a + 2000;
    FUN_0801fa38(3,"TIME",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/time/timeService.c"
                 ,0x103,"TBOX:%04d-%02d-%02d %02d:%02d:%02d",iVar7,uVar6,uVar5,uVar4,uVar3,uVar2);
    iVar1 = FUN_080330b4(&local_10);
    if (iVar1 != 0) {
      FUN_0801fa38(3,"TIME",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/time/timeService.c"
                   ,0x118,"Write Tbox Time Error",iVar7,uVar6,uVar5,uVar4,uVar3,uVar2);
    }
  }
  return;
}

int FUN_08018f3c(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uStack_20;
  uint uStack_1c;

  iVar2 = FUN_080331ec();
  if (iVar2 == 1) {
    iVar2 = FUN_0803bcb4();
    if (iVar2 == 0) {
      return 0;
    }
    if (DAT_2000da41 == '\x01') {
      DAT_2000da41 = 0;
      iVar2 = FUN_080330b4(&DAT_200002ec);
      if (iVar2 == 0) {
        iVar2 = FUN_0801fa38(3,"TIME",
                             "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/time/timeService.c"
                             ,0x23c,"KL30 ON.RESET TIME OK.");
        return iVar2;
      }
      iVar2 = FUN_0801fa38(3,"TIME",
                           "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/time/timeService.c"
                           ,0x241,"KL30 ON.RESET TIME FAIL.");
      return iVar2;
    }
    iVar2 = FUN_08033100(&uStack_20);
    if (iVar2 != 0) goto LAB_08018f68;
    _DAT_20000e7c = uStack_20;
    _DAT_20000e80 = (undefined2)uStack_1c;
    DAT_20000e82 = (byte)(uStack_1c >> 0x10);
    uVar6 = (uStack_20 & 0xffffff) >> 0x10;
    uVar5 = (uStack_20 & 0xffff) >> 8;
    DAT_20000e83 = '\x01';
    DAT_20000140 = 0x32;
    DAT_20000141 = (char)(((DAT_20000e82 + 2000) % 1000) / 100) + '0';
    uVar4 = (DAT_20000e82 + 2000) % 100;
    cVar1 = (char)(uVar4 / 10);
    DAT_20000142 = cVar1 + '0';
    DAT_20000143 = (char)uVar4 + cVar1 * -10 + '0';
    cVar1 = (char)((uStack_1c & 0xffff) / 0xa00);
    DAT_20000145 = cVar1 + '0';
    DAT_20000146 = (char)((uStack_1c & 0xffff) >> 8) + cVar1 * -10 + '0';
    cVar1 = (char)((uStack_1c & 0xff) / 10);
    DAT_20000148 = cVar1 + '0';
    DAT_20000149 = (char)uStack_1c + cVar1 * -10 + '0';
    cVar1 = (char)(uVar6 / 10);
    DAT_2000014b = cVar1 + '0';
    DAT_2000014c = (char)((uStack_20 & 0xffffff) >> 0x10) + cVar1 * -10 + '0';
    cVar1 = (char)(uVar5 / 10);
    DAT_2000014e = cVar1 + '0';
    DAT_2000014f = (char)((uStack_20 & 0xffff) >> 8) + cVar1 * -10 + '0';
    DAT_20000151 = (char)((uStack_20 & 0xff) / 10) + '0';
    DAT_20000152 = (char)((uStack_20 & 0xff) % 10) + '0';
    uVar5 = uVar5 + uVar6 * 0x3c;
    iVar2 = FUN_08018e60();
    if (DAT_20000e83 != '\x01') {
      return iVar2;
    }
    if (uVar5 < 0x5a0) goto LAB_08019132;
    uVar4 = uVar5 % 0x3c + (uVar5 / 0x3c - 0x18 & 0xff) * 0x3c;
    if ((byte)(DAT_200078af - 1) < 0x33) goto LAB_080190d4;
LAB_08019198:
    if (0x59f < uVar4) {
      DAT_20006672 = (char)(uVar4 / 0x3c) + -0x18;
      goto LAB_080191ac;
    }
  }
  else {
    uVar3 = FUN_08033200();
    FUN_0801fa38(2,"TIME",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/time/timeService.c"
                 ,0x28e,"RTC State Error:%d",uVar3);
    DAT_20000e83 = '\0';
LAB_08018f68:
    iVar2 = FUN_08018e60();
    if (DAT_20000e83 != '\x01') {
      return iVar2;
    }
    uVar5 = 0;
LAB_08019132:
    uVar4 = uVar5 % 0x3c + (((uint)((ulonglong)uVar5 * 0x88888889 >> 0x20) & 0x1fff) >> 5) * 0x3c;
    if ((byte)(DAT_200078af - 1) < 0x33) {
LAB_080190d4:
      if (DAT_200078af < 0x27) {
        uVar5 = (uint)(byte)(0x27 - DAT_200078af);
        if ((int)(uVar4 / 0x1e - uVar5) < 0) {
          uVar4 = uVar4 + 0x5a0 + uVar5 * -0x1e & 0xffff;
        }
        else {
          uVar4 = uVar4 + uVar5 * -0x1e & 0xffff;
        }
      }
      else {
        uVar5 = (uint)(byte)(DAT_200078af - 0x27);
        if (uVar5 + uVar4 / 0x1e < 0x30) {
          uVar4 = uVar4 + uVar5 * 0x1e;
        }
        else {
          uVar4 = (uVar4 - 0x5a0) + uVar5 * 0x1e & 0xffff;
        }
      }
      goto LAB_08019198;
    }
  }
  DAT_20006672 = (char)(((uint)((ulonglong)uVar4 * 0x88888889 >> 0x20) & 0x1fff) >> 5);
LAB_080191ac:
  DAT_20006673 = (char)uVar4 + (char)(uVar4 / 0x3c) * -0x3c;
  return uVar4 * -0x77777777;
}

void FUN_08019214(undefined1 param_1)

{
  DAT_20000e85 = param_1;
  return;
}

undefined4 FUN_08019220(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  if (0x20 < param_3) {
    return 1;
  }
  FUN_0801f50a(0x20000e88,0,0x20);
  iVar1 = FUN_0802f7f8(6,param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_0803ad74();
    iVar2 = FUN_0802f160(param_1,0x20000e88);
    if (iVar2 == 0) {
      FUN_0802f708(6,param_1);
    }
    if (param_4 == 0) {
      uVar3 = 0;
    }
    else {
      do {
        iVar2 = FUN_0802f7f8(6,param_1);
        if (iVar2 == 0) {
          FUN_0801f4f4(param_2,0x20000e88,param_3);
          return 0;
        }
        FUN_08038054(5);
        iVar2 = FUN_0803ad74();
        uVar3 = iVar2 - iVar1;
      } while (uVar3 < param_4);
    }
    FUN_0801fa38(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/storage/OSAL_Nv.c"
                 ,0x84,"block_ID =%d fail!delta Time = %d",param_1,uVar3);
  }
  return 1;
}

undefined4 FUN_08019228(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  FUN_0801f50a(0x20000e88,0,0x20);
  iVar1 = FUN_0802f7f8(6,param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_0803ad74();
    iVar2 = FUN_0802f160(param_1,0x20000e88);
    if (iVar2 == 0) {
      FUN_0802f708(6,param_1);
    }
    if (param_4 == 0) {
      uVar3 = 0;
    }
    else {
      do {
        iVar2 = FUN_0802f7f8(6,param_1);
        if (iVar2 == 0) {
          FUN_0801f4f4(param_2,0x20000e88,param_3);
          return 0;
        }
        FUN_08038054(5);
        iVar2 = FUN_0803ad74();
        uVar3 = iVar2 - iVar1;
      } while (uVar3 < param_4);
    }
    FUN_0801fa38(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/storage/OSAL_Nv.c"
                 ,0x84,"block_ID =%d fail!delta Time = %d",param_1,uVar3);
  }
  return 1;
}

undefined4 FUN_080192cc(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  if (0x20 < param_3) {
    return 1;
  }
  FUN_0801f50a(0x20000ea8,0,0x20);
  FUN_0801f4f4(0x20000ea8,param_2,param_3);
  iVar1 = FUN_0802f7f8(7,param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_0803ad74();
    iVar2 = FUN_0802f1a4(param_1,0x20000ea8);
    if (iVar2 == 0) {
      FUN_0802f708(7,param_1);
    }
    FUN_08038054(5);
    iVar2 = FUN_0803ad74();
    uVar3 = iVar2 - iVar1;
    while (uVar3 < param_4) {
      iVar2 = FUN_0802f7f8(7,param_1);
      if (iVar2 == 0) {
        return 0;
      }
      FUN_08038054(5);
      iVar2 = FUN_0803ad74();
      uVar3 = iVar2 - iVar1;
    }
  }
  return 1;
}

undefined4 FUN_080192d4(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  FUN_0801f50a(0x20000ea8,0,0x20);
  FUN_0801f4f4(0x20000ea8,param_2,param_3);
  iVar1 = FUN_0802f7f8(7,param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_0803ad74();
    iVar2 = FUN_0802f1a4(param_1,0x20000ea8);
    if (iVar2 == 0) {
      FUN_0802f708(7,param_1);
    }
    FUN_08038054(5);
    iVar2 = FUN_0803ad74();
    uVar3 = iVar2 - iVar1;
    while (uVar3 < param_4) {
      iVar2 = FUN_0802f7f8(7,param_1);
      if (iVar2 == 0) {
        return 0;
      }
      FUN_08038054(5);
      iVar2 = FUN_0803ad74();
      uVar3 = iVar2 - iVar1;
    }
  }
  return 1;
}

void FUN_0801ad94(undefined4 param_1,undefined4 param_2)

{
  FUN_0801d808();
  FUN_080269c8(param_1,param_2);
  return;
}

void FUN_0801ada8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint extraout_r3;

  uVar1 = (uint)DAT_20001271;
  if (uVar1 == 0) {
    DAT_20001271 = 1;
    FUN_08040dfc();
    uVar1 = extraout_r3;
  }
  FUN_080376d4(1,param_1,param_2,uVar1,param_4);
  return;
}

uint FUN_0801b8f0(void)

{
  return ((DAT_2000127c ^ 2) & 3) >> 1;
}

undefined2 FUN_0801b904(void)

{
  return _DAT_20000edc;
}

undefined2 FUN_0801b910(void)

{
  return _DAT_20000ed8;
}

undefined4 FUN_0801b91c(void)

{
  return _DAT_20000ed4;
}

undefined1 FUN_0801b934(void)

{
  return DAT_20000eda;
}

undefined1 FUN_0801b940(void)

{
  return DAT_20000ece;
}

undefined1 FUN_0801b958(void)

{
  return DAT_20000ecc;
}

undefined2 FUN_0801b964(void)

{
  return _DAT_20000ee0;
}

undefined4 FUN_0801b970(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_080387fc(0x1b);
  if ((iVar1 == 0) && ((byte)(DAT_20000ece - 2U) < 2)) {
    uVar2 = 0;
  }
  else {
    uVar2 = _DAT_20000ee4;
  }
  return uVar2;
}

undefined4 FUN_0801b998(void)

{
  return _DAT_20000ee4;
}

uint FUN_0801b9a4(void)

{
  return ((DAT_2000127c ^ 0x10) & 0x1f) >> 4;
}

undefined2 FUN_0801b9b8(void)

{
  undefined2 uVar1;

  if (DAT_2000112c == '\x01') {
    uVar1 = _DAT_2000112a;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

undefined1 FUN_0801b9dc(void)

{
  return DAT_200010bb;
}

undefined4 FUN_0801b9e8(void)

{
  return _DAT_200010b4;
}

undefined1 FUN_0801ba00(void)

{
  return DAT_2000112d;
}

undefined1 FUN_0801ba18(void)

{
  return DAT_20001130;
}

undefined1 FUN_0801ba24(void)

{
  return DAT_200010c2;
}

undefined1 FUN_0801ba30(void)

{
  return DAT_20001113;
}

undefined1 FUN_0801bab4(void)

{
  return DAT_20001100;
}

undefined1 FUN_0801bafc(void)

{
  return DAT_200010c6;
}

undefined1 FUN_0801bb20(void)

{
  return DAT_200010be;
}

undefined1 FUN_0801bb50(void)

{
  return DAT_200010cb;
}

undefined1 FUN_0801bb5c(void)

{
  return DAT_200010cc;
}

undefined1 FUN_0801bb68(void)

{
  return DAT_200010cd;
}

undefined1 FUN_0801bb74(void)

{
  return DAT_200010ce;
}

undefined1 FUN_0801bb80(void)

{
  return DAT_200010cf;
}

undefined1 FUN_0801bb8c(void)

{
  return DAT_200010d0;
}

undefined1 FUN_0801bb98(void)

{
  return DAT_200010d1;
}

undefined1 FUN_0801bba4(void)

{
  return DAT_200010d2;
}

undefined1 FUN_0801bbb0(void)

{
  return DAT_200010d3;
}

undefined1 FUN_0801bbbc(void)

{
  return DAT_200010d4;
}

undefined1 FUN_0801bbc8(void)

{
  return DAT_200010d5;
}

undefined1 FUN_0801bbd4(void)

{
  return DAT_200010d6;
}

undefined1 FUN_0801bbe0(void)

{
  return DAT_200010d7;
}

undefined1 FUN_0801bbec(void)

{
  return DAT_200010d8;
}

undefined1 FUN_0801bbf8(void)

{
  return DAT_200010d9;
}

undefined1 FUN_0801bc04(void)

{
  return DAT_200010da;
}

undefined1 FUN_0801bc10(void)

{
  return DAT_200010db;
}

undefined1 FUN_0801bc1c(void)

{
  return DAT_200011b7;
}

byte FUN_0801bc28(void)

{
  return (DAT_2000127d ^ 1) & 1;
}

undefined1 FUN_0801bc3c(void)

{
  return DAT_20001237;
}

undefined1 FUN_0801bc48(void)

{
  return DAT_20001165;
}

undefined1 FUN_0801bc54(void)

{
  return DAT_20001235;
}

undefined1 FUN_0801bc60(void)

{
  return DAT_20001234;
}

undefined1 FUN_0801bc6c(void)

{
  return DAT_20001233;
}

undefined1 FUN_0801bc78(void)

{
  return DAT_20001236;
}

undefined1 FUN_0801bc84(void)

{
  return DAT_20001179;
}

undefined2 FUN_0801bc90(void)

{
  return _DAT_2000123a;
}

undefined1 FUN_0801bca8(void)

{
  return DAT_20001238;
}

undefined1 FUN_0801bcb4(void)

{
  return DAT_20001160;
}

undefined1 FUN_0801bcc0(void)

{
  return DAT_200011b6;
}

undefined1 FUN_0801bce4(void)

{
  return DAT_20001215;
}

undefined1 FUN_0801bde0(void)

{
  return DAT_2000123c;
}

undefined1 FUN_0801be54(void)

{
  return DAT_20001231;
}

undefined1 FUN_0801be80(void)

{
  return DAT_200011a6;
}

undefined1 FUN_0801be8c(void)

{
  return DAT_20001259;
}

undefined1 FUN_0801be98(void)

{
  return DAT_2000117b;
}

int FUN_0801bea4(void)

{
  return (int)_DAT_2000125a;
}

undefined1 FUN_0801beb0(void)

{
  return DAT_20001258;
}

undefined1 FUN_0801bf1c(void)

{
  return DAT_20001255;
}

undefined1 FUN_0801bf78(void)

{
  return DAT_20001232;
}

undefined1 FUN_0801c004(void)

{
  return DAT_2000125c;
}

undefined1 FUN_0801c090(void)

{
  undefined1 uVar1;

  uVar1 = DAT_2000121c;
  DAT_2000121c = 0;
  return uVar1;
}

undefined1 FUN_0801c0f0(void)

{
  return DAT_20001149;
}

undefined1 FUN_0801c0fc(void)

{
  return DAT_20001164;
}

undefined1 FUN_0801c108(void)

{
  return DAT_20001256;
}

undefined1 FUN_0801c114(void)

{
  return DAT_200011e4;
}

undefined4 FUN_0801c1ac(void)

{
  return _DAT_20001224;
}

undefined1 FUN_0801c1b8(void)

{
  return DAT_20001183;
}

undefined1 FUN_0801c1c4(void)

{
  return DAT_20001184;
}

undefined1 FUN_0801c1d0(void)

{
  return DAT_20001185;
}

undefined1 FUN_0801c1dc(void)

{
  return DAT_20001186;
}

undefined1 FUN_0801c1e8(void)

{
  return DAT_20001187;
}

undefined1 FUN_0801c1f4(void)

{
  return DAT_20001188;
}

undefined1 FUN_0801c200(void)

{
  return DAT_20001176;
}

undefined1 FUN_0801c21c(void)

{
  return DAT_20001177;
}

undefined1 FUN_0801c228(void)

{
  return DAT_20001178;
}

undefined1 FUN_0801c2f4(void)

{
  return DAT_20001271;
}

undefined1 FUN_0801c300(void)

{
  return DAT_20001278;
}

void FUN_0801c30c(undefined4 *param_1)

{
  _DAT_20000f9c = *param_1;
  _DAT_20000fa0 = *(undefined2 *)(param_1 + 1);
  return;
}

void FUN_0801c374(undefined1 param_1)

{
  DAT_20000f85 = param_1;
  return;
}

void FUN_0801c380(undefined1 param_1)

{
  DAT_2000100b = param_1;
  return;
}

void FUN_0801c3b0(undefined1 param_1)

{
  DAT_20000fd0 = param_1;
  return;
}

void FUN_0801c3bc(undefined1 param_1)

{
  DAT_2000101c = param_1;
  return;
}

void FUN_0801c3d4(undefined1 param_1)

{
  DAT_20001025 = param_1;
  return;
}

void FUN_0801c3e0(undefined1 param_1)

{
  DAT_20001029 = param_1;
  return;
}

void FUN_0801c3f8(undefined1 param_1)

{
  DAT_20000f73 = param_1;
  return;
}

void FUN_0801c428(undefined1 param_1)

{
  DAT_20000fef = param_1;
  return;
}

void FUN_0801c494(undefined1 param_1)

{
  DAT_20000f52 = param_1;
  return;
}

void FUN_0801c4a0(undefined2 param_1)

{
  _DAT_20000f4c = param_1;
  return;
}

void FUN_0801c4ac(undefined2 param_1)

{
  _DAT_20000f48 = param_1;
  return;
}

void FUN_0801c4b8(undefined4 param_1)

{
  _DAT_20000f44 = param_1;
  return;
}

void FUN_0801c4c4(undefined1 param_1)

{
  DAT_20000f4a = param_1;
  return;
}

void FUN_0801c4dc(undefined1 param_1)

{
  DAT_20000f70 = param_1;
  return;
}

void FUN_0801c704(undefined1 param_1)

{
  DAT_20000f5f = param_1;
  return;
}

void FUN_0801c710(undefined4 param_1)

{
  _DAT_20000fd4 = param_1;
  return;
}

void FUN_0801c734(undefined1 param_1)

{
  DAT_20000fb2 = param_1;
  return;
}

void FUN_0801c740(undefined1 param_1)

{
  DAT_20001015 = param_1;
  return;
}

void FUN_0801c74c(undefined1 param_1)

{
  DAT_20001016 = param_1;
  return;
}

void FUN_0801c758(undefined1 param_1)

{
  DAT_20000fce = param_1;
  return;
}

void FUN_0801c764(undefined1 param_1)

{
  DAT_20000fcf = param_1;
  return;
}

void FUN_0801c770(undefined1 param_1)

{
  DAT_20000f95 = param_1;
  return;
}

void FUN_0801c788(undefined2 param_1)

{
  _DAT_20001018 = param_1;
  return;
}

void FUN_0801c7b8(undefined1 param_1)

{
  DAT_20000ff3 = param_1;
  return;
}

void FUN_0801c7c4(undefined1 param_1)

{
  DAT_20000ff4 = param_1;
  return;
}

void FUN_0801c86c(undefined1 param_1)

{
  DAT_20000154 = param_1;
  return;
}

undefined1 FUN_0801c890(void)

{
  return DAT_20000f71;
}

void FUN_0801c89c(undefined1 param_1)

{
  DAT_20000f71 = param_1;
  return;
}

void FUN_0801c8a8(undefined1 param_1)

{
  DAT_20000f72 = param_1;
  return;
}

void FUN_0801c8c0(undefined1 param_1)

{
  DAT_20000fcc = param_1;
  return;
}

void FUN_0801c8f0(undefined1 param_1)

{
  DAT_20000fcd = param_1;
  return;
}

void FUN_0801c912(undefined4 param_1)

{
  DAT_2000101d = (undefined1)param_1;
  FUN_0801fa38(4,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/rs485/rs485_cfg.c"
               ,0x1b22,"DASH_VehAbnStsWarn=%d",param_1);
  return;
}

void FUN_0801c9c8(undefined4 *param_1)

{
  _DAT_20000f88 = *param_1;
  _DAT_20000f8c = param_1[1];
  _DAT_20000f90 = *(undefined2 *)(param_1 + 2);
  return;
}

void FUN_0801c9dc(undefined4 *param_1)

{
  _DAT_20000ff8 = *param_1;
  _DAT_20000ffc = param_1[1];
  _DAT_20001000 = *(undefined2 *)(param_1 + 2);
  return;
}

void FUN_0801c9f0(undefined4 *param_1)

{
  _DAT_20000fd8 = *param_1;
  _DAT_20000fdc = param_1[1];
  _DAT_20000fe0 = param_1[2];
  _DAT_20000fe4 = param_1[3];
  _DAT_20000fe8 = param_1[4];
  return;
}

void FUN_0801ca14(undefined4 *param_1)

{
  _DAT_20000fa4 = *param_1;
  _DAT_20000fa8 = param_1[1];
  _DAT_20000fac = *(undefined2 *)(param_1 + 2);
  return;
}

void FUN_0801ca28(undefined4 *param_1)

{
  _DAT_20000f64 = *param_1;
  _DAT_20000f68 = *(undefined2 *)(param_1 + 1);
  return;
}

void FUN_0801ca3c(void)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined2 local_28;
  undefined2 local_24 [8];

  FUN_08021bf0(local_24);
  FUN_0801c30c(local_24);
  uVar2 = FUN_08022e0c();
  FUN_080460a0(local_24,&LAB_0804a6f4,uVar2);
  FUN_0801fa38(4,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/rs485/rs485_cfg.c"
               ,0x1cbc,"SWVer:%s",local_24);
  _DAT_2000113c = local_24[0];
  iVar3 = FUN_0801f51a(&DAT_20007b1f,&DAT_0804a708,2);
  if (iVar3 == 0) {
    local_30 = _DAT_20007b1f;
    uStack_2c = _DAT_20007b23;
    local_28 = _DAT_20007b27;
    iVar3 = FUN_08046124(&local_30,&LAB_080550f4);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      iVar3 = FUN_08046124(0,&LAB_080550f4);
      if ((iVar3 == 0) || (iVar3 = FUN_08046124(0,&LAB_080550f4), iVar3 == 0)) {
        uVar4 = 0;
      }
      else {
        iVar3 = FUN_08046124(0,&LAB_080550f4);
        if (iVar3 == 0) {
          uVar4 = 0;
        }
        else {
          bVar1 = FUN_08045fc0();
          uVar4 = (uint)bVar1;
          FUN_08022e18(uVar4);
          FUN_0801fa38(4,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/rs485/rs485_cfg.c"
                       ,0x1cd8,"HWVer:%.2d",uVar4);
        }
      }
    }
  }
  else {
    uVar4 = FUN_08022e34();
  }
  FUN_080460a0(local_24,&LAB_0804a6f4,uVar4);
  _DAT_20001030 = local_24[0];
  DAT_20000fb3 = 5;
  DAT_20000fba = 6;
  DAT_20000fb4 = 7;
  DAT_20000fb5 = 8;
  DAT_20000fb6 = 9;
  DAT_20000fb7 = 10;
  DAT_20000fb8 = 0xb;
  DAT_20000fb9 = 0xc;
  DAT_20000fbb = 5;
  DAT_20000fbc = 6;
  DAT_20001272 = 1;
  DAT_20000fbd = 7;
  DAT_20000fbe = 8;
  DAT_20000fbf = 9;
  DAT_20000fc0 = 10;
  DAT_20000fc1 = 0xb;
  DAT_20000fc2 = 0xc;
  DAT_20001131 = 5;
  DAT_20001132 = 6;
  DAT_20001133 = 7;
  DAT_20001134 = 8;
  DAT_20001135 = 9;
  DAT_20001136 = 10;
  DAT_20001137 = 0xb;
  DAT_20001138 = 0xc;
  DAT_20001005 = 1;
  DAT_20000fc3 = 5;
  DAT_20000fc4 = 6;
  DAT_20000fc5 = 7;
  DAT_20000fc6 = 8;
  DAT_20000fc7 = 9;
  DAT_20000fc8 = 10;
  DAT_20000fc9 = 0xb;
  DAT_20000fca = 0xc;
  FUN_08021dd0(local_24);
  FUN_0801c9dc(local_24);
  FUN_0801c9c8(&DAT_20007b1f);
  FUN_0801c9f0(&DAT_20007ae8);
  FUN_0801ca14(&DAT_20007afc);
  FUN_0801ca28(&LAB_0804a718);
  DAT_20000faf = 0x10;
  DAT_20000154 = 1;
  DAT_20001273 = 6;
  return;
}

int FUN_0801ccd0(void)

{
  int iVar1;

  iVar1 = FUN_0801b970();
  return iVar1 * 10;
}

int FUN_0801ccde(void)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_0801b9b8();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar2 = FUN_0801b970();
    iVar1 = FUN_0801b9b8();
    iVar1 = (iVar2 * 100) / iVar1;
  }
  return iVar1;
}

char FUN_0801cdb0(int param_1,int param_2)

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

uint FUN_0801cdd0(uint param_1)

{
  uint uVar1;

  if (_DAT_20001398 <= _DAT_200014c0) {
    return 0xffff;
  }
  uVar1 = 0;
  while( true ) {
    if (*(byte *)(_DAT_200014c0 + 2 + uVar1 * 8) == param_1) {
      return uVar1 & 0xffff;
    }
    if (uVar1 == (_DAT_20001398 - 1) - _DAT_200014c0 >> 3) break;
    uVar1 = uVar1 + 1;
  }
  return 0xffff;
}

uint FUN_0801ce18(uint param_1)

{
  uint uVar1;

  if (_DAT_2000139c <= _DAT_200014cc) {
    return 0xffff;
  }
  uVar1 = 0;
  while( true ) {
    if (*(byte *)(_DAT_200014cc + 2 + uVar1 * 8) == param_1) {
      return uVar1 & 0xffff;
    }
    if (uVar1 == (_DAT_2000139c - 1) - _DAT_200014cc >> 3) break;
    uVar1 = uVar1 + 1;
  }
  return 0xffff;
}

uint FUN_0801ce60(uint param_1)

{
  uint uVar1;

  if (_DAT_200013a0 <= _DAT_200014d4) {
    return 0xffff;
  }
  uVar1 = 0;
  while( true ) {
    if (*(byte *)(_DAT_200014d4 + 1 + uVar1 * 8) == param_1) {
      return uVar1 & 0xffff;
    }
    if (uVar1 == (_DAT_200013a0 - 1) - _DAT_200014d4 >> 3) break;
    uVar1 = uVar1 + 1;
  }
  return 0xffff;
}

void FUN_0801cf38(void)

{
  int iVar1;

  iVar1 = FUN_0801ce18();
  if (iVar1 != 0xffff) {
    *(undefined1 *)(_DAT_200014d0 + iVar1) = 0;
  }
  return;
}

void FUN_0801cf54(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;

  iVar2 = _DAT_200014c8;
  iVar1 = _DAT_200014c4;
  if (_DAT_20001398 <= _DAT_200014c0) {
    return;
  }
  uVar3 = (_DAT_20001398 - 1) - _DAT_200014c0;
  uVar4 = 0;
  do {
    *(undefined1 *)(iVar2 + (uVar4 & 0xff)) = 0;
    *(undefined1 *)(iVar1 + (uVar4 & 0xff)) = 0;
    bVar5 = uVar4 != uVar3 >> 3;
    uVar4 = uVar4 + 1;
  } while (bVar5);
  return;
}

void FUN_0801cf98(uint param_1)

{
  byte *pbVar2;
  byte *pbVar1;

  pbVar2 = &DAT_0804a728;
  do {
    pbVar1 = pbVar2 + 1;
    if (*pbVar2 == param_1) {
      _DAT_200013a8 = FUN_0803ad74();
      DAT_200013ac = 1;
      return;
    }
    pbVar2 = pbVar1;
  } while (pbVar1 != &DAT_0804a735);
  return;
}

void FUN_0801cfcc(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;

  uVar1 = *(undefined1 *)(param_1 + 2);
  iVar2 = FUN_0801ce60(uVar1);
  FUN_0801cf98(uVar1);
  iVar3 = _DAT_200014d4;
  if (iVar2 != 0xffff) {
    (**(code **)(_DAT_200014d4 + iVar2 * 8 + 4))(param_1 + 4,*(undefined1 *)(param_1 + 3),0);
    FUN_0801cf38(*(undefined1 *)(iVar3 + iVar2 * 8));
    iVar3 = FUN_0801cdd0(*(undefined1 *)(iVar3 + iVar2 * 8));
    if (iVar3 != 0xffff) {
      *(undefined1 *)(_DAT_200014c8 + iVar3) = 1;
    }
  }
  return;
}

void FUN_0801d190(undefined1 param_1)

{
  DAT_200014d9 = param_1;
  return;
}

void FUN_0801d19c(undefined1 param_1)

{
  DAT_200014db = param_1;
  return;
}

void FUN_0801d1a8(undefined1 param_1)

{
  DAT_200013ad = param_1;
  return;
}

void FUN_0801d1b4(void)

{
  if (DAT_200013a5 != '\x01') {
    DAT_200013a4 = 0;
    DAT_20000155 = 0xff;
    DAT_20000156 = 0xff;
    DAT_200014bf = 0;
    DAT_200013a5 = '\x01';
    FUN_08037640();
    FUN_0801cf54();
  }
  return;
}

void FUN_0801d1f8(undefined1 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  undefined1 uVar1;

  FUN_0801f50a(&DAT_200013b0,0xcc,0x10f,param_4,param_4);
  DAT_200013b0 = 0x43;
  DAT_200013b1 = 0x46;
  DAT_200013b3 = (undefined1)param_3;
  DAT_200013b2 = param_1;
  if (param_3 != 0) {
    FUN_0801f4f4(0x200013b4,param_2,param_3);
  }
  uVar1 = FUN_0801cdb0(&DAT_200013b2,param_3 + 2);
  *(undefined1 *)(param_3 + 0x200013b4) = uVar1;
  *(undefined1 *)(param_3 + 0x200013b5) = 0x45;
  *(undefined1 *)(param_3 + 0x200013b6) = 0x44;
  FUN_08037618(&DAT_200013b0,(param_3 & 0xffff) + 7);
  return;
}

void FUN_0801d604(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x20001284) = param_2;
  return;
}

bool FUN_0801d650(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;

  cVar4 = FUN_0802f160(0x12,&DAT_20007ae8);
  FUN_08038054(0x14);
  uVar3 = _DAT_20007af4;
  uVar2 = _DAT_20007af0;
  uVar1 = _DAT_20007aec;
  if (cVar4 == '\0') {
    *param_1 = _DAT_20007ae8;
    param_1[1] = uVar1;
    param_1[2] = uVar2;
    param_1[3] = uVar3;
    param_1[4] = _DAT_20007af8;
  }
  else {
    FUN_0801fa38(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/rs485/rs485_did.c"
                 ,0x19,"Diag_Read_Did_F187 Error ");
  }
  return cVar4 != '\0';
}

bool FUN_0801d6a4(undefined4 *param_1)

{
  undefined4 uVar1;
  char cVar2;

  cVar2 = FUN_0802f160(0xd,&DAT_20007afc);
  FUN_08038054(0x14);
  uVar1 = _DAT_20007b00;
  if (cVar2 == '\0') {
    *param_1 = _DAT_20007afc;
    param_1[1] = uVar1;
    *(undefined2 *)(param_1 + 2) = _DAT_20007b04;
  }
  else {
    FUN_0801fa38(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/rs485/rs485_did.c"
                 ,0x2e,"Diag_Read_Did_F18A Error ");
  }
  return cVar2 != '\0';
}

bool FUN_0801d6f4(undefined4 *param_1)

{
  char cVar1;

  cVar1 = FUN_0802f160(0xe,&DAT_20007b06);
  FUN_08038054(0x14);
  if (cVar1 == '\0') {
    *param_1 = _DAT_20007b06;
    *(undefined2 *)(param_1 + 1) = _DAT_20007b0a;
  }
  else {
    FUN_0801fa38(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/rs485/rs485_did.c"
                 ,0x40,"Diag_Read_Did_F197 Error ");
  }
  return cVar1 != '\0';
}

bool FUN_0801d740(undefined4 *param_1)

{
  undefined4 uVar1;
  char cVar2;

  cVar2 = FUN_0802f160(0xc,&DAT_20007b1f);
  FUN_08038054(0x14);
  uVar1 = _DAT_20007b23;
  if (cVar2 == '\0') {
    *param_1 = _DAT_20007b1f;
    param_1[1] = uVar1;
    *(undefined2 *)(param_1 + 2) = _DAT_20007b27;
  }
  else {
    FUN_0801fa38(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/rs485/rs485_did.c"
                 ,0x52,"Diag_Read_Did_D193 Error ");
  }
  return cVar2 != '\0';
}

undefined4 FUN_0801d790(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = _DAT_20007b48;
  *param_1 = _DAT_20007b44;
  param_1[1] = uVar1;
  *(undefined2 *)(param_1 + 2) = _DAT_20007b4c;
  return 0;
}

undefined4 FUN_0801d7a8(undefined4 param_1)

{
  FUN_08023b1c();
  FUN_0801fb2c(4,&DAT_0804a7b4,param_1,0x10,
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/rs485/rs485_did.c"
               ,0x67);
  return 0;
}

bool FUN_0801d7d4(undefined4 param_1)

{
  int iVar1;

  FUN_0801fb2c(4,&DAT_0804a7bc,param_1,0x10,
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/rs485/rs485_did.c"
               ,0x6f);
  iVar1 = FUN_08023ac0(param_1);
  return iVar1 == 0;
}

void FUN_0801d808(char *param_1,undefined4 param_2)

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
LAB_0801d864:
      FUN_0801fa38(3,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/rs485/rs485_process.c"
                   ,0x66,"Request Sid:%x Error.",cVar1);
      return;
    }
  }
  FUN_0801fa38(3,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/rs485/rs485_process.c"
               ,0x5c,"%x service data",cVar1);
  _DAT_200015fc = FUN_0803ad74();
  _DAT_200015fc = _DAT_200015fc + 10000;
  (**(code **)(pcVar2 + 4))(param_1,param_2);
  if (cVar3 != '\t') {
    return;
  }
  goto LAB_0801d864;
}

void FUN_0801d890(undefined1 param_1,undefined1 param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined2 local_c;

  local_10 = 0;
  local_c = 0;
  local_14 = (uint)CONCAT12(param_2,CONCAT11(param_1,0x7f));
  FUN_0801d1f8(0x94,&local_14,3);
  return;
}

void FUN_0801d8bc(char param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  FUN_0801f50a(&DAT_20001600,0,100,param_4,param_4);
  FUN_0801f4f4(&DAT_20001600,param_2,param_3);
  DAT_20001600 = param_1 + '@';
  FUN_0801d1f8(0x94,&DAT_20001600,param_3 & 0xff);
  return;
}

undefined4 FUN_0801d8f0(uint3 *param_1,uint param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  uint *puVar4;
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
  FUN_0801fa38(3,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/rs485/rs485_services.c"
               ,0x130,"2E UDS:LEN:%x data:%x,%x,%x,%x",param_2,uVar1,uVar2,uVar3,
               *(undefined1 *)((int)param_1 + 3));
  if (param_2 < 4) {
    FUN_0801d890(uVar1,0x13);
  }
  else {
    puVar4 = &DAT_0804a97c;
    iVar5 = 0;
    do {
      if ((*puVar4 == (uint)CONCAT11(uVar2,uVar3)) && (puVar4[3] != 0)) {
        if (param_2 != puVar4[3] + 3) {
          FUN_0801d890(uVar1,0x13);
          return 0;
        }
        if (((code *)(&DAT_0804a990)[iVar5 * 6] == (code *)0x0) ||
           (iVar5 = (*(code *)(&DAT_0804a990)[iVar5 * 6])
                              ((undefined1 *)((int)param_1 + 3),(&DAT_0804a984)[iVar5 * 0xc]),
           iVar5 == 0)) {
          FUN_0801d8bc(uVar1,local_2c,3);
          return 0;
        }
        break;
      }
      iVar5 = iVar5 + 1;
      puVar4 = puVar4 + 6;
    } while (iVar5 != 6);
    FUN_0801d890(uVar1,0x7f);
  }
  return 0;
}

undefined4 FUN_0801d9bc(uint3 *param_1,int param_2)

{
  undefined1 uVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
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
  if (param_2 != 3) {
    FUN_0801d890(uVar1,0x13);
    return 0;
  }
  sVar2 = CONCAT11(*(undefined1 *)((int)param_1 + 1),*(undefined1 *)((int)param_1 + 2));
  if (sVar2 == -0xe79) {
    iVar6 = 0;
    iVar4 = 0;
  }
  else if (sVar2 == -0xe76) {
    iVar6 = 1;
    iVar4 = 1;
  }
  else if (sVar2 == -0xe69) {
    iVar6 = 2;
    iVar4 = 2;
  }
  else if (sVar2 == -0xe6d) {
    iVar6 = 3;
    iVar4 = 3;
  }
  else if (sVar2 == -0xe6b) {
    iVar6 = 4;
    iVar4 = 4;
  }
  else {
    if (sVar2 != 0x203) goto LAB_0801da28;
    iVar6 = 5;
    iVar4 = 5;
  }
  if (((code *)(&DAT_0804a98c)[iVar4 * 6] == (code *)0x0) ||
     (iVar4 = (*(code *)(&DAT_0804a98c)[iVar4 * 6])(&local_44,(&DAT_0804a984)[iVar4 * 0xc]),
     iVar4 == 0)) {
    uVar3 = *(uint *)(&DAT_0804a984 + iVar6 * 0xc);
    if (uVar3 != 0) {
      uVar5 = 0;
      do {
        *(undefined1 *)((int)&local_24 + uVar5 + 3) = *(undefined1 *)((int)&local_44 + uVar5);
        uVar5 = uVar5 + 1 & 0xff;
      } while (uVar5 < uVar3);
    }
    FUN_0801d8bc(uVar1,&local_24,uVar3 + 3 & 0xffff);
    return 0;
  }
LAB_0801da28:
  FUN_0801d890(uVar1,0x7f);
  return 0;
}

void FUN_0801dab8(undefined4 *param_1)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;

  sVar1 = *(short *)(param_1 + 4);
  if (sVar1 == 1) {
    if (*(char *)((int)param_1 + 0x15) == '\0') {
      iVar2 = FUN_0801212e(*param_1,param_1[1]);
      if (iVar2 == 0) {
        *(short *)((int)param_1 + 10) = *(short *)((int)param_1 + 10) + 1;
      }
      else {
        *(undefined1 *)((int)param_1 + 0x15) = 1;
        *(undefined2 *)(param_1 + 2) = 1;
      }
    }
    else {
      iVar2 = FUN_0801212e(*param_1,param_1[1]);
      if (iVar2 == 1) {
        *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
      }
      else {
        uVar3 = (uint)*(ushort *)((int)param_1 + 10);
        if ((*(ushort *)(param_1 + 2) + uVar3 < 0x6a) || (uVar3 < 0x62)) {
          if (*(short *)(param_1 + 4) != 2) {
            FUN_0801fa38(1,"NO_TAG",
                         "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/oneline/oneline.c"
                         ,0xa5,"RX_SYNC:low:%d,high:%d",uVar3,(uint)*(ushort *)(param_1 + 2));
            *(undefined2 *)(param_1 + 2) = 0;
            *(undefined2 *)(param_1 + 4) = 0;
          }
        }
        else {
          *(undefined2 *)(param_1 + 4) = 2;
          *(undefined2 *)((int)param_1 + 10) = 1;
          *(undefined2 *)(param_1 + 2) = 0;
          *(undefined1 *)((int)param_1 + 0x15) = 0;
          *(undefined1 *)((int)param_1 + 0x13) = 0;
          *(undefined1 *)((int)param_1 + 0x12) = 0;
        }
      }
    }
  }
  else if (sVar1 == 2) {
    if (*(char *)((int)param_1 + 0x15) == '\0') {
      iVar2 = FUN_0801212e(*param_1,param_1[1]);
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
      }
    }
    else {
      iVar2 = FUN_0801212e(*param_1,param_1[1]);
      if (iVar2 == 1) {
        *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
      }
      else {
        uVar5 = (uint)*(ushort *)((int)param_1 + 10);
        uVar3 = (uint)*(ushort *)(param_1 + 2);
        if (uVar5 + uVar3 < 0x1a) {
          if (uVar5 <= uVar3) {
            *(byte *)((int)param_1 + 0x13) =
                 (byte)(1 << *(sbyte *)((int)param_1 + 0x12)) | *(byte *)((int)param_1 + 0x13);
          }
          if (*(short *)(param_1 + 4) != 0) {
            cVar4 = *(char *)((int)param_1 + 0x12) + '\x01';
            *(char *)((int)param_1 + 0x12) = cVar4;
            if (cVar4 == '\b') {
              FUN_0801f7e6(param_1[3],(int)param_1 + 0x13,1);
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
          *(undefined2 *)(param_1 + 4) = 0;
        }
        FUN_0801fa38(1,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/oneline/oneline.c"
                     ,0xe0,"RX_DATA:low:%d,high:%d",uVar5,uVar3);
        *(undefined2 *)(param_1 + 2) = 0;
        *(undefined2 *)(param_1 + 4) = 0;
      }
    }
  }
  else if (sVar1 == 0) {
    iVar2 = FUN_0801212e(*param_1,param_1[1]);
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
  return;
}

void FUN_0801dc40(undefined4 *param_1)

{
  byte bVar1;
  int iVar2;
  char cVar3;

  switch(*(undefined2 *)(param_1 + 4)) {
  case 0:
    iVar2 = FUN_0801f796(param_1[3]);
    if (iVar2 == 0) {
      FUN_08012124(*param_1,param_1[1],1);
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
      FUN_08012124(*param_1,param_1[1],0);
      *(short *)((int)param_1 + 10) = *(short *)((int)param_1 + 10) + 1;
    }
    else if (*(ushort *)(param_1 + 2) < 10) {
      FUN_08012124(*param_1,param_1[1],1);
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
      iVar2 = FUN_0801f8e6(param_1[3],(int)param_1 + 0x13,1);
      if (iVar2 != 0) {
        *(undefined2 *)(param_1 + 4) = 3;
        *(undefined2 *)(param_1 + 2) = 0;
        *(undefined2 *)((int)param_1 + 10) = 0;
        goto LAB_0801dcbc;
      }
      *(undefined1 *)((int)param_1 + 0x12) = 0;
      *(undefined1 *)(param_1 + 5) = 1;
      *(undefined2 *)(param_1 + 2) = 0;
      *(undefined2 *)((int)param_1 + 10) = 0;
      bVar1 = *(byte *)((int)param_1 + 0x13);
      if ((bVar1 & 1) == 0) goto LAB_0801dd12;
    }
    else {
LAB_0801dcbc:
      if (*(char *)(param_1 + 5) != '\x01') {
        return;
      }
      bVar1 = *(byte *)((int)param_1 + 0x13);
      if ((bVar1 & 1) == 0) {
LAB_0801dd12:
        if (*(ushort *)((int)param_1 + 10) < 0xf) {
          FUN_08012124(*param_1,param_1[1],0);
          *(short *)((int)param_1 + 10) = *(short *)((int)param_1 + 10) + 1;
          return;
        }
        if (*(ushort *)(param_1 + 2) < 5) {
          FUN_08012124(*param_1,param_1[1],1);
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
          FUN_08012124(*param_1,param_1[1],1);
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
    FUN_08012124(*param_1,param_1[1],0);
    *(short *)((int)param_1 + 10) = *(short *)((int)param_1 + 10) + 1;
    break;
  case 3:
    if (*(ushort *)((int)param_1 + 10) < 0x32) {
      FUN_08012124(*param_1,param_1[1],0);
      *(short *)((int)param_1 + 10) = *(short *)((int)param_1 + 10) + 1;
    }
    else if (*(ushort *)(param_1 + 2) < 500) {
      FUN_08012124(*param_1,param_1[1],1);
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

void FUN_0801ddd4(void)

{
  _DAT_20001664 = _DAT_20001664 + 1;
  FUN_0801dab8(0x20000158);
  FUN_0801dc40(0x2000017c);
  return;
}

undefined4 FUN_0801de1c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (_DAT_2000018c == 0) {
    uVar1 = FUN_0801f7e6(_DAT_20000188,param_1,param_2,0x2000017c,param_4);
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}

char FUN_0801de3c(int param_1,int param_2)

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
  } while (pcVar2 != (char *)(param_1 + (param_2 - 1U & 0xff)));
  return cVar1;
}

void FUN_0801de5c(undefined1 param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;

  DAT_20001738 = param_1;
  FUN_0801f4f4(0x20001739);
  *(undefined1 *)(param_3 + 0x20001739) = 1;
  *(undefined1 *)(param_3 + 0x2000173a) = 10;
  *(undefined1 *)(param_3 + 0x2000173b) = 0x41;
  *(undefined1 *)(param_3 + 0x2000173c) = 0x83;
  *(undefined1 *)(param_3 + 0x2000173d) = 0x26;
  uVar1 = FUN_0801de3c(&DAT_20001738,param_3 + 6U & 0xff);
  *(undefined1 *)(param_3 + 0x2000173e) = uVar1;
  FUN_0801de1c(&DAT_20001738,param_3 + 7);
  FUN_0801fb2c(4,&DAT_0804aab8,&DAT_20001738,param_3 + 7,
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/oneline/oneline_cfg.c"
               ,0x110);
  return;
}

void FUN_0801e0c4(int param_1)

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

void FUN_0801e0dc(void)

{
  undefined4 in_r3;

  FUN_0801207c(0x40012000,0x10,3,0x100,in_r3);
  return;
}

void FUN_0801e0f4(void)

{
  undefined4 in_r3;

  FUN_08012124(0x40012000,0x100,1,in_r3,in_r3);
  return;
}

void FUN_0801e108(void)

{
  undefined4 in_r3;

  FUN_08012124(0x40012000,0x100,0,in_r3,in_r3);
  return;
}

void FUN_0801e11c(void)

{
  FUN_08037bdc();
  FUN_0801e0dc();
  return;
}

void FUN_0801e128(void)

{
  FUN_0801e0f4();
  FUN_0801e0c4(0x14);
  FUN_0801e108();
  FUN_0801e0c4(0x14);
  FUN_0801e0f4();
  FUN_0801e0c4(0x1e);
  return;
}

bool FUN_0801e14a(void)

{
  char cVar1;

  FUN_0801e128();
  FUN_08037c98(0xc);
  FUN_08037cd0(0xc,0x10);
  FUN_08037c98(0xc);
  FUN_08037c98(0x27);
  FUN_08037cd0(0x27,0xf4);
  cVar1 = FUN_08037c98(0x27);
  return cVar1 == -0xc;
}

void FUN_0801e19e(int param_1)

{
  int iVar1;

  FUN_0801e11c();
  do {
    iVar1 = FUN_0801e14a();
  } while (iVar1 == 0);
  if (param_1 == 1) {
    FUN_0801e920();
    FUN_0801e98a(1);
  }
  return;
}

void FUN_0801e1c0(void)

{
  FUN_08037c98();
  return;
}

void FUN_0801e1c8(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;

  if (param_1 == 0) {
    return;
  }
  puVar2 = (undefined1 *)(param_2 + -1);
  do {
    uVar1 = FUN_08037c98(9);
    puVar2 = puVar2 + 1;
    *puVar2 = uVar1;
  } while (puVar2 != (undefined1 *)(param_2 + (param_1 - 1U & 0xff)));
  return;
}

undefined4 FUN_0801e1e8(void)

{
  FUN_08037cd0();
  return 1;
}

void FUN_0801e1f2(int param_1,int param_2)

{
  undefined1 *puVar1;

  if (param_1 == 0) {
    return;
  }
  puVar1 = (undefined1 *)(param_2 + -1);
  do {
    puVar1 = puVar1 + 1;
    FUN_08037cd0(9,*puVar1);
  } while (puVar1 != (undefined1 *)(param_2 + (param_1 - 1U & 0xff)));
  return;
}

undefined4 FUN_0801e212(undefined4 param_1,byte param_2)

{
  byte bVar1;

  bVar1 = FUN_08037c98();
  FUN_08037cd0(param_1,param_2 | bVar1);
  return 1;
}

bool FUN_0801e22c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  FUN_0801e212(10,0x80,param_3,param_4,param_4);
  iVar1 = FUN_08037c98(10);
  return iVar1 == 0;
}

undefined4 FUN_0801e244(undefined4 param_1,byte param_2)

{
  byte bVar1;

  bVar1 = FUN_08037c98();
  FUN_08037cd0(param_1,bVar1 & ~param_2);
  return 1;
}

void FUN_0801e25e(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_08037cd0(0xf,param_1 ^ 0x80,param_3,param_4,param_4);
  FUN_08037c98(0xf);
  return;
}

undefined4 FUN_0801e272(char param_1,char param_2)

{
  FUN_08037cd0(0xf,param_1 + '@');
  FUN_08037cd0(0xf,param_2 + -0x40);
  return 1;
}

void FUN_0801e292(int param_1)

{
  FUN_0801e244(0x14,3);
  if (param_1 == 1) {
    FUN_0801e212(0x14,1);
  }
  else if (param_1 == 2) {
    FUN_0801e212(0x14,2);
  }
  else if (param_1 == 3) {
    FUN_0801e212(0x14,3);
  }
  return;
}

undefined4 FUN_0801e2ca(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
    FUN_0801e212(0x2a,(uVar3 & 0xfff) >> 8,uVar4,uVar5,param_4);
    FUN_08037cd0(0x2b,uVar3 & 0xff);
    FUN_08037cd0(0x2c,(uVar4 & 0xffff) >> 8);
    FUN_08037cd0(0x2d,uVar4 & 0xff);
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0801e338(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    FUN_0801e212(0xc,0x10,param_3,param_4,param_4);
    FUN_0801e212(0x15,0x40);
    FUN_08037cd0(0x12,0);
    FUN_08037cd0(0x13,0);
    FUN_08037cd0(0x24,0x26);
    FUN_08037cd0(0x27,0x18);
    FUN_08037cd0(0x28,4);
  }
  else if (param_1 == 1) {
    FUN_08037cd0(0xc,0x10);
    FUN_08037cd0(0x12,0x83);
    FUN_08037cd0(0x13,0x83);
    FUN_08037cd0(0x15,0);
    FUN_08037cd0(0x18,0x55);
    FUN_08037cd0(0x26,0x48);
    FUN_08037cd0(0x25,0x87);
    FUN_08037cd0(0x27,0x83);
    FUN_08037cd0(0x28,0x30);
    FUN_08037cd0(0x23,0x38);
    FUN_08037cd0(0x29,0x20);
  }
  FUN_0801e0c4(0x1e);
  return 1;
}

void FUN_0801e3de(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_08037cd0(1,0xf,param_3,param_4,param_4);
  FUN_0801e212(0xc,0x10);
  return;
}

undefined4 FUN_0801e3f2(byte *param_1,undefined1 *param_2,uint *param_3)

{
  byte bVar1;
  uint uVar2;

  bVar1 = FUN_08037c98(10);
  *param_1 = bVar1;
  uVar2 = FUN_08037c98(0xc);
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

void FUN_0801e434(int param_1)

{
  if (param_1 == 1) {
    FUN_0801e108();
  }
  else {
    FUN_0801e0f4();
    FUN_0801e0c4(10);
  }
  return;
}

undefined4
FUN_0801e44c(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint *param_5)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 local_22;
  char local_21;

  local_21 = '\0';
  local_22 = 0;
  FUN_08037cd0(4,0x7f);
  FUN_08037cd0(0x2a,0x80);
  if (param_1 == 0xc) {
    FUN_08037cd0(2,0xf7);
    FUN_08037cd0(1,0);
    FUN_0801e22c();
    if (0x3f < param_3) {
      param_3 = 0x40;
    }
    FUN_0801e1f2(param_3,param_2);
    FUN_08037cd0(1,0xc);
    FUN_0801e212(0xd,0x80);
    iVar4 = 0x30;
  }
  else if (param_1 == 0xe) {
    FUN_08037cd0(2,0x92);
    FUN_08037cd0(1,0);
    FUN_0801e22c();
    if (0x3f < param_3) {
      param_3 = 0x40;
    }
    FUN_0801e1f2(param_3,param_2);
    FUN_08037cd0(1,0xe);
    iVar4 = 0x10;
  }
  else {
    FUN_08037cd0(2,0x80);
    FUN_08037cd0(1,0);
    FUN_0801e22c();
    if (0x3f < param_3) {
      param_3 = 0x40;
    }
    FUN_0801e1f2(param_3,param_2);
    FUN_08037cd0(1,param_1);
    iVar4 = 0;
  }
  uVar1 = FUN_08037c98(4);
  if ((uVar1 & iVar4 + 3U) == 0) {
    uVar1 = FUN_08037c98(4);
    iVar3 = 999;
    do {
      if ((iVar4 + 3U & uVar1) != 0) goto LAB_0801e564;
      uVar1 = FUN_08037c98(4);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    FUN_0801e244(0xd,0x80);
    uVar2 = 0;
  }
  else {
LAB_0801e564:
    FUN_0801e244(0xd,0x80);
    if (uVar1 == 0x45) {
      uVar2 = 0;
    }
    else {
      uVar1 = FUN_08037c98(6);
      if (uVar1 == 0) {
        if (param_1 == 0xc) {
          FUN_0801e3f2(&local_21,&local_22,param_5);
          FUN_0801e1c8(local_21,param_4);
          uVar2 = 1;
        }
        else {
          uVar2 = 1;
        }
      }
      else {
        uVar2 = 0;
        if ((uVar1 & 8) != 0) {
          uVar1 = FUN_08037c98(0xe);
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
          FUN_0801e0c4(1);
          FUN_0801e1c8(local_21,param_4);
          FUN_0801e244(6,8);
          uVar2 = 2;
        }
      }
    }
  }
  return uVar2;
}

void FUN_0801e5de(int param_1)

{
  if (param_1 == 0) {
    FUN_0801e98a();
    return;
  }
  return;
}

undefined4 FUN_0801e5ea(void)

{
  undefined4 uVar1;

  uVar1 = FUN_0801e25e(0x3b);
  FUN_0801e272(0x3b,uVar1);
  return 1;
}

bool FUN_0801e5fe(undefined4 *param_1)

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
  FUN_0801e292(3);
  FUN_0801e338(0);
  FUN_0801e0c4(0x1e);
  iVar1 = FUN_0801eee8(local_2c,&local_20,&local_28);
  if (iVar1 == 1) {
    *param_1 = local_20;
  }
  return iVar1 == 1;
}

undefined4 FUN_0801e644(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined3 uStack_34;
  undefined2 local_30 [2];
  undefined4 local_2c;
  undefined1 local_28;
  undefined1 uStack_27;
  undefined2 uStack_26;
  undefined2 local_24;
  undefined2 uStack_22;
  undefined2 local_20;
  undefined2 uStack_1e;
  undefined4 local_1c;

  bVar1 = false;
  local_2c = 0;
  local_28 = 0;
  uStack_27 = 0;
  uStack_26 = 0;
  local_24 = 0;
  uStack_22 = 0;
  local_20 = 0;
  uStack_1e = 0;
  local_1c = 0;
  local_30[0] = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  uStack_34 = 0;
  local_48 = 0;
  local_44 = 0;
  local_4c = param_1;
  while( true ) {
    FUN_0801e3de();
    FUN_0801e292(3);
    FUN_0801e338(0);
    iVar2 = FUN_0801eee8(local_30,&local_40,&local_48);
    if (iVar2 == 0) {
      FUN_0801fa38(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/nfc/FM17622.c"
                   ,0x324,"TypeA_CardActive fail");
      return 0;
    }
    iVar2 = FUN_0801f51a(&local_40,&local_4c,4);
    if (iVar2 != 0) {
      FUN_0801fa38(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/nfc/FM17622.c"
                   ,0x329,"picc_Uid fail");
      return 0;
    }
    if (bVar1) break;
    iVar2 = FUN_0801e99a(1,3,&DAT_0804acd8,&local_40);
    if (iVar2 == 1) goto LAB_0801e702;
    FUN_0801fa38(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/nfc/FM17622.c"
                 ,0x336,"AuthState_1 fail");
    bVar1 = true;
  }
  iVar2 = FUN_0801e99a(0,3,&DAT_0804ace0,&local_40);
  if (iVar2 == 0) {
    FUN_0801fa38(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/nfc/FM17622.c"
                 ,0x33e,"AuthState_2 fail");
    return 0;
  }
LAB_0801e702:
  local_2c = local_4c;
  local_28 = 0x55;
  uStack_27 = 0xaa;
  uStack_26 = 0x7ff;
  local_24 = 0x6980;
  uStack_22 = 0x5aaa;
  local_20 = 0x8684;
  uStack_1e = 0xaaa5;
  FUN_0801fb2c(4,"ReaderA_Write",&local_2c,0x10,
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/nfc/FM17622.c"
               ,0x347);
  iVar2 = FUN_0801ea7e(0xe,&local_2c);
  if (iVar2 != 1) {
    FUN_0801fa38(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/nfc/FM17622.c"
                 ,0x34a,"ReaderA_Write fail");
    return 0;
  }
  iVar2 = FUN_0801ea7e(0xf,&local_2c);
  if (iVar2 != 1) {
    FUN_0801fa38(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/nfc/FM17622.c"
                 ,0x34f,"ReaderA_Write fail");
    return 0;
  }
  iVar2 = FUN_0801ea2a(0xe,&local_2c);
  if (iVar2 == 1) {
    FUN_0801fb2c(4,"nfc_encrypt_buffer2",&local_2c,0x10,
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/nfc/FM17622.c"
                 ,0x357);
    return 1;
  }
  FUN_0801fa38(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/nfc/FM17622.c"
               ,0x354,"ReaderA_Read fail");
  return 0;
}

undefined4 FUN_0801e80c(undefined4 param_1)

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

  local_10 = 0x86845aaa;
  local_c = 0xaaa5;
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
  FUN_0801e3de();
  FUN_0801e292(3);
  FUN_0801e338(0);
  iVar1 = FUN_0801eee8(local_28,&local_38,&local_40);
  if (iVar1 == 0) {
    FUN_0801fa38(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/nfc/FM17622.c"
                 ,0x36c,"TypeA_CardActive fail");
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_0801f51a(&local_38,&local_44,4);
    if (iVar1 == 0) {
      iVar1 = FUN_0801e99a(1,3,&local_10,&local_38);
      if (iVar1 == 0) {
        FUN_0801fa38(1,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/nfc/FM17622.c"
                     ,0x377,"Mifare_AuthB fail");
        uVar2 = 0;
      }
      else {
        iVar1 = FUN_0801ea2a(0xe,&local_24);
        if (iVar1 == 0) {
          FUN_0801fa38(1,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/nfc/FM17622.c"
                       ,0x37d,"read cryption block failed");
          uVar2 = 0;
        }
        else {
          iVar1 = FUN_0801f51a(&local_24,&local_44,4);
          if (iVar1 == 0) {
            uVar2 = 1;
          }
          else {
            FUN_0801fa38(1,"NO_TAG",
                         "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/nfc/FM17622.c"
                         ,899,"uid cryption block cmppare fail");
            uVar2 = 0;
          }
        }
      }
    }
    else {
      FUN_0801fa38(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/nfc/FM17622.c"
                   ,0x371,"picc_Uid fail");
      uVar2 = 0;
    }
  }
  return uVar2;
}

undefined4 FUN_0801e920(void)

{
  FUN_0801e3de();
  FUN_0801e272(0x24,0x14);
  FUN_0801e272(0x25,0x3a);
  FUN_0801e272(0x3a,2);
  FUN_0801e272(0x33,9);
  FUN_0801e272(0x3c,0x34);
  FUN_0801e272(0x34,0);
  FUN_0801e272(0x35,0x20);
  FUN_0801e272(0x3e,0x30);
  FUN_0801e272(0x3f,8);
  FUN_0801e272(0x37,0x13);
  FUN_0801e272(0x38,0x1a);
  FUN_0801e272(0x39,2);
  return 1;
}

undefined4 FUN_0801e98a(int param_1)

{
  FUN_0801e434(param_1 == 1);
  return 1;
}

uint FUN_0801e99a(int param_1,char param_2,undefined1 *param_3,undefined1 *param_4)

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
  FUN_0801e2ca(5);
  iVar1 = FUN_0801e44c(0xe,&local_14,0xc,local_18,auStack_1c);
  if (iVar1 == 1) {
    uVar2 = FUN_0801e1c0(8);
    uVar2 = (uVar2 & 0xf) >> 3;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

bool FUN_0801ea2a(undefined1 param_1,undefined4 param_2)

{
  int iVar1;
  int local_18;
  undefined2 local_14;

  local_14 = 0;
  FUN_0801e212(0x12,0x80);
  FUN_0801e212(0x13,0x80);
  FUN_0801e2ca(5);
  local_14 = CONCAT11(param_1,0x30);
  iVar1 = FUN_0801e44c(0xc,&local_14,2,param_2,&local_18);
  return iVar1 == 1 && local_18 == 0x80;
}

bool FUN_0801ea7e(undefined1 param_1,undefined4 param_2)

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
  FUN_0801e212(0x12,0x80);
  FUN_0801e244(0x13,0x80);
  FUN_0801e2ca(5);
  local_20._0_2_ = CONCAT11(param_1,0xa0);
  iVar2 = FUN_0801e44c(0xc,&local_20,2,local_24,auStack_28);
  if (((local_24[0] & 0xf) == 10) && (iVar2 == 1)) {
    FUN_0801e2ca(5);
    iVar2 = FUN_0801e44c(0xc,param_2,0x10,local_24,auStack_28);
    bVar1 = iVar2 == 1 && (local_24[0] & 0xf) == 10;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}

undefined4 FUN_0801eb06(undefined1 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_14;
  undefined2 local_10;
  undefined2 local_c [2];

  local_10 = 0;
  local_14 = 0;
  local_c[0] = 0x26;
  FUN_0801e244(0x12,0x80);
  FUN_0801e244(0x13,0x80);
  FUN_0801e212(0x13,8);
  FUN_0801e244(8);
  FUN_0801e1e8(0xd,7);
  FUN_0801e22c();
  FUN_0801e2ca(1);
  iVar1 = FUN_0801e44c(0xc,local_c,1,&local_10,&local_14);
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

void FUN_0801eb84(uint param_1,uint param_2,byte *param_3,int param_4)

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
      goto LAB_0801ec5a;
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
LAB_0801ec5a:
      *(byte *)(param_4 + uVar6) = *param_3 & ~abStack_20[uVar1] | *(byte *)(param_4 + uVar6);
      if (0 < (int)(uVar3 - 1)) {
        uVar1 = 0;
        do {
          *(byte *)(uVar1 + param_4 + (uVar6 + 1 & 0xff)) = param_3[uVar1 + 1];
          uVar1 = uVar1 + 1 & 0xff;
        } while ((int)uVar1 < (int)(uVar3 - 1));
      }
      goto LAB_0801ec02;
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
LAB_0801ec02:
  if (uVar4 != 0) {
    *(byte *)(param_4 + uVar3) = param_3[uVar3 - uVar6] & abStack_20[uVar4];
  }
  return;
}

void FUN_0801eca0(uint param_1,byte *param_2)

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
    FUN_0801e1e8(0xd,0);
    break;
  case 1:
    FUN_0801e1e8(0xd,0x11);
    *param_2 = *param_2 | 1;
    break;
  case 2:
    FUN_0801e1e8(0xd,0x22);
    *param_2 = *param_2 | 2;
    break;
  case 3:
    FUN_0801e1e8(0xd,0x33);
    *param_2 = *param_2 | 3;
    break;
  case 4:
    FUN_0801e1e8(0xd,0x44);
    *param_2 = *param_2 | 4;
    break;
  case 5:
    FUN_0801e1e8(0xd,0x55);
    *param_2 = *param_2 | 5;
    break;
  case 6:
    FUN_0801e1e8(0xd,0x66);
    *param_2 = *param_2 | 6;
    break;
  case 7:
    FUN_0801e1e8(0xd,0x77);
    *param_2 = *param_2 | 7;
  }
  return;
}

uint FUN_0801ed72(undefined1 param_1,byte *param_2)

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
  FUN_0801e244(0x12,0x80);
  FUN_0801e244(0x13,0x80);
  FUN_0801e212(0x13,8);
  FUN_0801e244(8);
  FUN_0801e1e8(0xd,0);
  FUN_0801e244(0xe,0x80);
  local_1c = CONCAT31(local_1c._1_3_,param_1);
  uVar1 = 0;
  uVar3 = 0;
  while( true ) {
    FUN_0801eb84(uVar1,uVar3,local_28 + 1,param_2);
    FUN_0801eca0(uVar3,(int)&local_1c + 1);
    iVar2 = (uint)((uVar3 & 7) != 0) + (uVar3 >> 3);
    FUN_0801f4f4((int)&local_1c + 2,param_2,iVar2);
    FUN_0801e2ca(10);
    FUN_0801e22c();
    uVar1 = FUN_0801e44c(0xc,&local_1c,iVar2 + 2,local_28 + 1,local_28);
    if (uVar1 == 1) {
      FUN_0801eb84(uVar3,local_28[0] & 0xff,local_28 + 1,param_2);
      return (uint)(param_2[4] == (byte)(*param_2 ^ param_2[1] ^ param_2[2] ^ param_2[3]));
    }
    if (uVar1 != 2) break;
    uVar1 = uVar3;
    uVar3 = local_28[0] & 0xff;
  }
  return uVar1;
}

int FUN_0801ee48(undefined1 param_1,byte *param_2,undefined1 *param_3)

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
  FUN_0801e212(0x12,0x80);
  FUN_0801e212(0x13,0x80);
  FUN_0801e244(8);
  FUN_0801e1e8(0xd,0);
  local_20._0_2_ = CONCAT11(0x70,param_1);
  pbVar3 = param_2 + -1;
  pbVar1 = (byte *)((int)&local_20 + 2);
  do {
    pbVar3 = pbVar3 + 1;
    *pbVar1 = *pbVar3;
    pbVar1 = pbVar1 + 1;
  } while (pbVar3 != param_2 + 4);
  if (local_1a == (byte)(*param_2 ^ param_2[1] ^ param_2[2] ^ param_2[3])) {
    FUN_0801e2ca(1);
    FUN_0801e22c();
    iVar2 = FUN_0801e44c(0xc,&local_20,7,&local_28,&local_2c);
    if (iVar2 == 1) {
      *param_3 = (undefined1)local_28;
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}

byte FUN_0801eee8(byte *param_1,int param_2,int param_3)

{
  int iVar1;
  byte bVar2;

  iVar1 = FUN_0801eb06();
  if (iVar1 == 1) {
    bVar2 = *param_1 & 0xc0;
    if (bVar2 == 0x40) {
      iVar1 = FUN_0801ed72(0x93,param_2);
      if (iVar1 == 1) {
        iVar1 = FUN_0801ee48(0x93,param_2,param_3);
        if (iVar1 == 1) {
          iVar1 = FUN_0801ed72(0x95,param_2 + 5);
          if (iVar1 == 1) {
            iVar1 = FUN_0801ee48(0x95,param_2 + 5,param_3 + 1);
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
      iVar1 = FUN_0801ed72(0x93,param_2);
      if (iVar1 == 1) {
        iVar1 = FUN_0801ee48(0x93,param_2,param_3);
        if (iVar1 == 1) {
          iVar1 = FUN_0801ed72(0x95,param_2 + 5);
          if (iVar1 == 1) {
            iVar1 = FUN_0801ee48(0x95,param_2 + 5,param_3 + 1);
            if (iVar1 == 1) {
              iVar1 = FUN_0801ed72(0x97,param_2 + 10);
              if (iVar1 == 1) {
                iVar1 = FUN_0801ee48(0x97,param_2 + 10,param_3 + 2);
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
      iVar1 = FUN_0801ed72(0x93,param_2);
      if (iVar1 == 1) {
        iVar1 = FUN_0801ee48(0x93,param_2,param_3);
        bVar2 = iVar1 == 1;
      }
    }
    else {
      FUN_0801fa38(1,"NO_TAG",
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

void FUN_0801f00c(undefined4 *param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4)

{
  *param_1 = param_2;
  *(undefined2 *)((int)param_1 + 6) = param_4;
  *(undefined2 *)(param_1 + 2) = param_3;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined1 *)((int)param_1 + 5) = 0;
  return;
}

undefined4 FUN_0801f01a(int *param_1)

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
    FUN_0801f4f4(uVar2 * *(ushort *)((int)param_1 + 6) + *param_1);
    *(char *)(param_1 + 1) = (char)uVar2;
    uVar1 = 0;
  }
  return uVar1;
}

char FUN_0801f048(int param_1)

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

undefined4 FUN_0801f068(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
    FUN_0801f50a(uVar2 * *(ushort *)((int)param_1 + 6) + *param_1,0,
                 (uint)*(ushort *)((int)param_1 + 6),*param_1,param_4);
    uVar1 = 0;
  }
  return uVar1;
}

undefined4 FUN_0801f09c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
    FUN_0801f4f4(param_2,uVar2 * *(ushort *)((int)param_1 + 6) + *param_1,
                 (uint)*(ushort *)((int)param_1 + 6),param_1,param_4);
    uVar1 = 0;
  }
  return uVar1;
}

undefined4 FUN_0801f0ce(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
    iVar4 = FUN_0801f51a(uVar6 * uVar2 + iVar7,param_2,(uint)uVar2,uVar5,param_4);
  } while (iVar4 != 0);
  return 1;
}

undefined4 FUN_0801f120(int *param_1,undefined4 param_2)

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
    FUN_0801f4f4(param_1[3],param_2,param_1[2]);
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

uint FUN_0801f1e8(int param_1,int param_2,uint param_3,int param_4)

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

uint FUN_0801f29c(byte *param_1,int param_2)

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
    uVar1 = ((uint)*(ushort *)(&DAT_0804ad7c + ((uint)*pbVar3 ^ uVar1 >> 8) * 2) ^ uVar1 << 8) &
            0xffff;
    pbVar3 = pbVar2;
  } while (param_1 + param_2 != pbVar2);
  return uVar1;
}

void FUN_0801f300(void)

{
  FUN_080387fc(0x35);
  return;
}

void FUN_0801f30a(void)

{
  FUN_080387fc(0x29);
  return;
}

void FUN_0801f314(void)

{
  int iVar1;

  FUN_0803c198(0);
  FUN_0801fa38(4,&LAB_080527a0,
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/misc/gpioMonitor.c"
               ,0xf7,"ACC OFF");
  FUN_080188ec(8,1200000,&LAB_0801f3a4_1);
  iVar1 = FUN_08018940(0x18);
  if (iVar1 != 0) {
    FUN_08018920(0x18);
  }
  iVar1 = FUN_08018940(0x1d);
  if (iVar1 != 0) {
    FUN_08018920(0x1d);
  }
  DAT_20001758 = 0;
  DAT_20007ae4 = 1;
  DAT_2000796c = 1;
  DAT_2000667c = 0;
  FUN_08028da4(0);
  FUN_0802e0a8(0);
  return;
}

void FUN_0801f3b8(void)

{
  FUN_0803c198(0,1);
  FUN_0801fa38(3,&LAB_080527a0,
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/misc/gpioMonitor.c"
               ,0xcb,"ACC ON");
  DAT_20007cd2 = 1;
  DAT_20007ae4 = '\0';
  FUN_08018920(8);
  FUN_080188ec(0x18,15000,&LAB_0803c84c_1);
  DAT_20001758 = 1;
  FUN_08019214(0);
  DAT_2000796c = 2;
  DAT_2000667c = 1;
  FUN_08028da4(0);
  FUN_0802e070(0);
  if (DAT_20007ae3 == '\0' && DAT_20007ae4 == '\0') {
    FUN_080386d8(0x31,1);
  }
  FUN_080188ec(0x1d,8000,&LAB_0801f2f0_1);
  return;
}

bool FUN_0801f45c(void)

{
  int iVar1;

  iVar1 = FUN_080389ec();
  return iVar1 == 0;
}

void FUN_0801f46c(void)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;

  puVar3 = &UNK_0804b008;
  iVar2 = 0x2000175c;
  do {
    if (*(code **)(puVar3 + 4) != (code *)0x0) {
      iVar1 = (**(code **)(puVar3 + 4))();
      if (iVar1 == 1) {
        if (*(ushort *)(iVar2 + 2) < *(ushort *)(puVar3 + 2)) {
          *(ushort *)(iVar2 + 2) = *(ushort *)(iVar2 + 2) + 1;
        }
        else if ((*(char *)(iVar2 + 4) == '\0') || (puVar3[1] == '\x01')) {
          if (*(code **)(puVar3 + 8) != (code *)0x0) {
            (**(code **)(puVar3 + 8))();
          }
          *(undefined1 *)(iVar2 + 4) = 1;
        }
      }
      else if (*(short *)(iVar2 + 2) == 0) {
        if ((*(char *)(iVar2 + 4) == '\x01') || (puVar3[1] == '\x01')) {
          if (*(code **)(puVar3 + 0xc) != (code *)0x0) {
            (**(code **)(puVar3 + 0xc))();
          }
          *(undefined1 *)(iVar2 + 4) = 0;
        }
      }
      else {
        *(short *)(iVar2 + 2) = *(short *)(iVar2 + 2) + -1;
      }
    }
    puVar3 = puVar3 + 0x10;
    iVar2 = iVar2 + 6;
  } while (iVar2 != 0x20001780);
  return;
}

void FUN_0801f4f4(int param_1,undefined1 *param_2,int param_3)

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

void FUN_0801f50a(undefined1 *param_1,undefined1 param_2,int param_3)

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

undefined4 FUN_0801f51a(int param_1,int param_2,int param_3)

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

void FUN_0801f550(int param_1,uint param_2)

{
  uint uVar1;

  if (param_1 != 0) {
    uVar1 = (param_2 & 0x7ff) >> 3;
    *(byte *)(param_1 + uVar1) = (byte)(1 << (param_2 & 7)) | *(byte *)(param_1 + uVar1);
  }
  return;
}

void FUN_0801f56a(int param_1,uint param_2)

{
  uint uVar1;

  if (param_1 != 0) {
    uVar1 = (param_2 & 0x7ff) >> 3;
    *(byte *)(param_1 + uVar1) = *(byte *)(param_1 + uVar1) & ~(byte)(1 << (param_2 & 7));
  }
  return;
}

uint FUN_0801f584(int param_1,uint param_2)

{
  if (param_1 == 0) {
    return 0;
  }
  return (int)(uint)*(byte *)(param_1 + ((param_2 & 0x7ff) >> 3)) >> (param_2 & 7) & 1;
}

bool FUN_0801f5a0(uint param_1)

{
  if (((param_1 & 3) == 0) && ((int)param_1 % 100 != 0)) {
    return true;
  }
  return (int)param_1 % 400 == 0;
}

int FUN_0801f5e0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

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
  iVar1 = FUN_0801f5a0(param_1);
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
      iVar2 = FUN_0801f5a0(iVar5);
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

undefined4 FUN_0801f690(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0801f5a0();
  uVar2 = 0x16d;
  if (iVar1 != 0) {
    uVar2 = 0x16e;
  }
  return uVar2;
}

undefined4 FUN_0801f6a4(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (param_2 == 2) {
    iVar2 = FUN_0801f5a0();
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

void FUN_0801f6d0(uint param_1,int *param_2,int *param_3,int *param_4,uint *param_5,uint *param_6,
                 uint *param_7)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  *param_2 = 0x7b2;
  while( true ) {
    iVar3 = *param_2;
    iVar1 = FUN_0801f690(iVar3);
    if (param_1 < (uint)(iVar1 * 0x15180)) break;
    param_1 = param_1 + iVar1 * -0x15180;
    *param_2 = iVar3 + 1;
  }
  *param_3 = 1;
  while( true ) {
    iVar3 = *param_3;
    iVar1 = FUN_0801f6a4(*param_2,iVar3);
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

void FUN_0801f774(int *param_1,int param_2,undefined2 param_3)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  if (param_2 != 0) {
    *param_1 = param_2;
    *(undefined2 *)(param_1 + 1) = 0;
    *(undefined2 *)((int)param_1 + 6) = 0;
    *(undefined2 *)(param_1 + 2) = param_3;
    FUN_0801f50a(param_2);
    *(undefined1 *)((int)param_1 + 10) = 1;
  }
  return;
}

uint FUN_0801f796(int param_1)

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

uint FUN_0801f7be(int param_1)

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

undefined4 FUN_0801f7e6(int *param_1,int param_2,uint param_3)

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
    uVar1 = FUN_0801f7be();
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

undefined4 FUN_0801f856(int *param_1,int param_2,uint param_3)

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
    uVar1 = FUN_0801f796();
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

undefined4 FUN_0801f8aa(int param_1,uint param_2)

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
    uVar1 = FUN_0801f796();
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

undefined4 FUN_0801f8e6(int *param_1,int param_2,uint param_3)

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
    uVar1 = FUN_0801f796();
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
      *(short *)(param_1 + 1) = (short)uVar1;
      *(undefined1 *)((int)param_1 + 10) = 1;
      uVar3 = 0;
    }
  }
  return uVar3;
}

void FUN_0801f940(uint param_1,int param_2)

{
  uint uVar1;

  uVar1 = (param_1 & 0x7ff) >> 3;
  *(byte *)(param_2 + uVar1) = (byte)(1 << (param_1 & 7)) | *(byte *)(param_2 + uVar1);
  return;
}

void FUN_0801f956(uint param_1,int param_2)

{
  uint uVar1;

  uVar1 = (param_1 & 0x7ff) >> 3;
  *(byte *)(param_2 + uVar1) = *(byte *)(param_2 + uVar1) & ~(byte)(1 << (param_1 & 7));
  return;
}

char FUN_0801f96c(uint param_1)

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

short FUN_0801f986(int param_1,int param_2)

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
        sVar2 = FUN_0801f96c();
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

uint FUN_0801f9c2(uint param_1,int param_2)

{
  return (int)(uint)*(byte *)(param_2 + ((param_1 & 0x7ff) >> 3)) >> (param_1 & 7) & 1;
}

void FUN_0801f9d8(void)

{
  FUN_0801fcf0();
  FUN_0801f50a(0x20001794,0,0x801);
  DAT_20001789 = 1;
  DAT_20001788 = 1;
  return;
}

void FUN_0801fa38(uint param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  uVar2 = FUN_0803ad68();
  uVar4 = (uVar2 % 3600000) % 60000;
  iVar3 = FUN_080460fa(param_3,0x2f);
  if (iVar3 != 0) {
    param_3 = iVar3 + 1;
  }
  uVar1 = FUN_080460a0(0x20001794,&DAT_0804b068,*(undefined4 *)((param_1 % 7) * 4 + 0x200001a0),
                       uVar2 / 3600000,(uVar2 % 3600000) / 60000,uVar4 / 1000,uVar4 % 1000,param_3,
                       param_4);
  iVar3 = FUN_08046314(uVar1 + 0x20001794,param_5);
  uVar2 = (uint)uVar1 + iVar3 & 0xffff;
  *(undefined4 *)(uVar2 + 0x20001794) = 0x6d305b1b;
  *(undefined2 *)(uVar2 + 0x20001798) = 0xa0d;
  *(undefined1 *)(uVar2 + 0x2000179a) = 0;
  if (param_1 == 6) {
    FUN_080377c0(0x20001794,uVar2 + 6 & 0xffff);
  }
  else {
    FUN_0801fd30(5,0x20001794);
  }
  return;
}

void FUN_0801fb2c(uint param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                 undefined4 param_6)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;

  uVar2 = FUN_0803ad68();
  uVar4 = (uVar2 % 3600000) % 60000;
  iVar3 = FUN_080460fa(param_5,0x2f);
  if (iVar3 != 0) {
    param_5 = iVar3 + 1;
  }
  uVar1 = FUN_080460a0(0x20001794,&DAT_0804b068,*(undefined4 *)((param_1 % 7) * 4 + 0x200001a0),
                       uVar2 / 3600000,(uVar2 % 3600000) / 60000,uVar4 / 1000,uVar4 % 1000,param_5,
                       param_6);
  iVar3 = FUN_080460a0(uVar1 + 0x20001794,&DAT_0804b094,param_2);
  uVar2 = (uint)uVar1 + iVar3 & 0xffff;
  if (param_4 != 0) {
    puVar5 = (undefined1 *)(param_3 + -1);
    do {
      puVar5 = puVar5 + 1;
      FUN_080460a0(uVar2 + 0x20001794,"%02X ",*puVar5);
      uVar2 = uVar2 + 3 & 0xffff;
    } while (puVar5 != (undefined1 *)(param_3 + (param_4 - 1U & 0xffff)));
  }
  *(undefined4 *)(uVar2 + 0x20001794) = 0x305b1b5d;
  *(undefined4 *)(uVar2 + 0x20001798) = 0xa0d6d;
  FUN_0801fd30(5,0x20001794,uVar2 + 7 & 0xffff,"35;40");
  return;
}

void FUN_0801fcf0(void)

{
  undefined4 in_r3;

  FUN_0801f774(0x200042f0,0x200042fc,0x1000,in_r3,in_r3);
  FUN_0801f774(0x20001f98,0x20001fa4,0x80);
  FUN_0801f774(0x20002024,0x20002030,0x21f4);
  return;
}

undefined4 FUN_0801fd30(uint param_1,int param_2,int param_3)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((param_1 & 1) == 0) {
LAB_0801fd3e:
    if ((param_1 & 2) != 0) {
      if (param_2 == 0) {
        uVar1 = 2;
      }
      else {
        if (param_3 != 0) {
LAB_0801fd78:
          uVar1 = FUN_0801f7e6(0x20001f98,param_2,param_3);
          goto joined_r0x0801fd68;
        }
        uVar1 = 2;
      }
    }
    if ((param_1 & 4) == 0) goto LAB_0801fd4a;
    if (param_2 == 0) {
      uVar1 = 2;
      goto LAB_0801fd4a;
    }
    if (param_3 == 0) {
      uVar1 = 2;
      goto LAB_0801fd4a;
    }
  }
  else {
    if (param_2 == 0) {
      uVar1 = 2;
      goto LAB_0801fd3e;
    }
    if (param_3 == 0) {
      uVar1 = 2;
      goto LAB_0801fd3e;
    }
    uVar1 = FUN_0801f7e6(0x200042f0);
    if ((param_1 & 2) != 0) goto LAB_0801fd78;
joined_r0x0801fd68:
    if ((param_1 & 4) == 0) goto LAB_0801fd4a;
  }
  uVar1 = FUN_0801f7e6(0x20002024,param_2,param_3);
LAB_0801fd4a:
  if ((param_1 & 8) != 0) {
    uVar1 = 2;
  }
  return uVar1;
}

void FUN_0801fe10(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  ushort uVar5;
  uint uVar6;

  if (_DAT_20005304 < _DAT_200052fc) {
    uVar5 = 0;
    puVar4 = _DAT_20005304;
    do {
      uVar2 = FUN_0801212e(*puVar4,puVar4[1]);
      iVar1 = _DAT_2000530c;
      if (*(byte *)puVar4[3] != uVar2) {
        uVar6 = (uint)uVar5;
        uVar3 = (uint)*(ushort *)(_DAT_2000530c + uVar6 * 2);
        if (((uint)puVar4[2] <= uVar3) ||
           (uVar3 = uVar3 + 1, *(short *)(_DAT_2000530c + uVar6 * 2) = (short)uVar3,
           (uint)puVar4[2] <= (uVar3 & 0xffff))) {
          *(undefined2 *)(iVar1 + uVar6 * 2) = 0;
          *(char *)puVar4[3] = (char)uVar2;
        }
      }
      puVar4 = puVar4 + 4;
      uVar5 = uVar5 + 1;
    } while (puVar4 < _DAT_200052fc);
  }
  return;
}

undefined1 FUN_0801ffd4(void)

{
  return DAT_2000531d;
}

void FUN_0802004c(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined1 param_5
                 )

{
  byte *pbVar1;

  pbVar1 = _DAT_2000534c;
  if (_DAT_2000534c < _DAT_20005344) {
    do {
      if ((*pbVar1 == param_1) && (pbVar1[1] == param_4)) {
        (**(code **)(pbVar1 + 4))(param_2,param_5,param_3);
      }
      pbVar1 = pbVar1 + 8;
    } while (pbVar1 < _DAT_20005344);
  }
  return;
}

void FUN_08020098(uint param_1)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;

  pbVar3 = &DAT_0804b620;
  iVar4 = 0;
  while (((uint)*pbVar3 != (uint)DAT_2000532c || (pbVar3[1] != param_1))) {
    iVar4 = iVar4 + 1;
    pbVar3 = pbVar3 + 3;
    if (iVar4 == 0x81) {
      return;
    }
  }
  bVar1 = (&DAT_0804b622)[iVar4 * 3];
  uVar5 = (uint)bVar1;
  FUN_0801fa38(4,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/fsms/fsms.c"
               ,0x43a,"FSMS_Notify:%s->%s for %s",(&PTR_s_S_STANDBY_0804b848)[DAT_2000532c],
               (&PTR_s_S_STANDBY_0804b848)[uVar5],(&PTR_s_E_INIT_STANDBY_0804b7a4)[param_1]);
  bVar2 = DAT_2000532c;
  FUN_0802004c(DAT_2000532c,uVar5,DAT_2000532c,1,param_1);
  DAT_2000532c = bVar1;
  FUN_0802004c(uVar5,uVar5,bVar2,0,param_1);
  return;
}

void FUN_08020270(void)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_08022d64();
  if (iVar1 != 0) {
    uVar2 = FUN_08038ca0();
    if ((uVar2 < 2) || (uVar2 = FUN_0801b9b8(), 10 < uVar2)) {
      DAT_20005326 = 0;
    }
    else if (DAT_20005326 < 0x33) {
      DAT_20005326 = DAT_20005326 + 1;
      FUN_0801fa38(4,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/fsms/fsms.c"
                   ,0x1cd,"FSMS_cntANTI=%d",DAT_20005326);
    }
    else {
      DAT_20005326 = 0;
      FUN_08038c94();
      DAT_2000da44 = DAT_2000da44 & 0xbf;
      FUN_0801fa38(4,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/fsms/fsms.c"
                   ,0x1c7,"E_ANTI_THEFT_TRIGGER");
      FUN_08020098(5);
    }
  }
  return;
}

void FUN_08020564(int param_1)

{
  DAT_20005325 = (undefined1)param_1;
  if (param_1 == 1) {
    FUN_08020098(3);
  }
  return;
}

undefined1 FUN_080207e4(void)

{
  return DAT_2000532c;
}

bool FUN_080209b0(void)

{
  int iVar1;
  undefined4 in_r3;

  FUN_080395cc(0x807f800);
  disableIRQinterrupts();
  iVar1 = FUN_080395d4();
  if (iVar1 == 0) {
    iVar1 = FUN_0803961c(&DAT_20005358,0x807f800,0x6c,0,in_r3);
  }
  enableIRQinterrupts();
  return iVar1 == 0;
}

undefined4 FUN_080209e4(void)

{
  FUN_0801fa38(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xa5,"====InitBlockTripTotal=========");
  FUN_0801fa38(4,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xa6,"eodo=%d,fodo=%d",_DAT_20007948,_DAT_200053cc);
  _DAT_20007948 = _DAT_200053cc;
  _DAT_2000794c = _DAT_200053d0;
  _DAT_20007950 = _DAT_200053d4;
  _DAT_20007954 = _DAT_200053d8;
  _DAT_20007958 = _DAT_200053dc;
  _DAT_2000795c = _DAT_200053e0;
  _DAT_20007960 = _DAT_200053e4;
  _DAT_20007964 = _DAT_200053e8;
  _DAT_20007968 = _DAT_200053ec;
  FUN_080407f8(0);
  return 0;
}

undefined4 FUN_08020bc0(void)

{
  return _DAT_20005462;
}

undefined4 FUN_08020bcc(void)

{
  return _DAT_20005466;
}

undefined1 FUN_08020bd8(void)

{
  return DAT_2000546a;
}

undefined4 FUN_08020be4(void)

{
  return _DAT_2000547c;
}

bool FUN_08020bf0(void)

{
  int iVar1;
  undefined1 auStack_c4 [180];

  _DAT_200053cc = _DAT_20007948;
  _DAT_200053d0 = _DAT_2000794c;
  _DAT_200053d4 = _DAT_20007950;
  _DAT_200053d8 = _DAT_20007954;
  _DAT_200053dc = _DAT_20007958;
  _DAT_200053e0 = _DAT_2000795c;
  _DAT_200053e4 = _DAT_20007960;
  _DAT_200053e8 = _DAT_20007964;
  _DAT_200053ec = _DAT_20007968;
  _DAT_200053f0 = _DAT_20007908;
  _DAT_200053f4 = _DAT_2000790c;
  _DAT_200053f8 = _DAT_20007910;
  _DAT_200053fc = _DAT_20007914;
  _DAT_20005400 = _DAT_20007918;
  _DAT_20005404 = _DAT_2000791c;
  _DAT_20005408 = _DAT_20007920;
  _DAT_2000540c = _DAT_20007924;
  _DAT_20005410 = _DAT_20007928;
  _DAT_20005414 = _DAT_2000792c;
  _DAT_20005418 = _DAT_20007930;
  _DAT_2000541c = _DAT_20007934;
  _DAT_20005420 = _DAT_20007938;
  _DAT_20005424 = _DAT_2000793c;
  _DAT_20005428 = _DAT_20007940;
  _DAT_2000542c = _DAT_20007944;
  _DAT_20005430 = _DAT_20007cfc;
  _DAT_20005434 = _DAT_20007d00;
  _DAT_20005438 = _DAT_20007d04;
  _DAT_2000543c = _DAT_20007d08;
  _DAT_20005440 = _DAT_20007d0c;
  _DAT_20005444 = _DAT_20007d10;
  _DAT_20005448 = _DAT_20007d14;
  _DAT_2000544c = _DAT_20007d18;
  _DAT_20005450 = _DAT_200078a0;
  _DAT_20005454 = _DAT_200078a4;
  _DAT_20005458 = _DAT_200078a8;
  _DAT_2000545c = _DAT_200078ac;
  FUN_0801f4f4(auStack_c4,0x807f000,0xb4);
  iVar1 = FUN_0801f51a(auStack_c4,&DAT_200053cc,0xb4);
  if (iVar1 == 0) {
    iVar1 = 0;
    FUN_0801fa38(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x157,"flash as the same before,no need save!");
  }
  else {
    FUN_080395cc(0x807f000);
    disableIRQinterrupts();
    iVar1 = FUN_080395d4();
    enableIRQinterrupts();
    if (iVar1 == 0) {
      FUN_0801fa38(4,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                   ,0x14d,"save odo %d",_DAT_20007948);
      disableIRQinterrupts();
      iVar1 = FUN_0803961c(&DAT_200053cc,0x807f000,0xb4);
      enableIRQinterrupts();
    }
    FUN_0801fa38(4,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x153,"FLASH_SaveODOAndTrip:%d",iVar1);
  }
  return iVar1 == 0;
}

void FUN_08020d18(void)

{
  FUN_0801f4f4(&DAT_200053cc,0x807f000,0xb4);
  FUN_0801fa38(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x99,"magic=%X,fodo=%d,ftrip1=%d,ftrip2=%d",_DAT_20005460,_DAT_200053cc,
               _DAT_200053f0,_DAT_20005410);
  if (_DAT_20005460 != 0x5a5a) {
    _DAT_20005460 = 0x5a5a;
    _DAT_20005462 = 0xffffffff;
    _DAT_20005466 = 0xffffffff;
    _DAT_2000546a = 0xffffffff;
    _DAT_2000546e = 0xffffffff;
    _DAT_20005472 = 0xffffffff;
    _DAT_20005476 = 0xffffffff;
    FUN_08020bf0();
  }
  return;
}

undefined4 FUN_08020d98(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;

  if (((_DAT_20005462 == param_1) && (_DAT_20005466 == param_2)) && (DAT_2000546a == param_3)) {
    return 1;
  }
  DAT_2000546a = (byte)param_3;
  _DAT_20005462 = param_1;
  _DAT_20005466 = param_2;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x103,"LastCharge(Time:%d,FloatTime:%d,Volume:%d)",param_1,param_2,param_3);
  uVar1 = FUN_08020bf0();
  return uVar1;
}

undefined4 FUN_08020e00(int param_1)

{
  undefined4 uVar1;

  if (_DAT_2000547c == param_1) {
    return 1;
  }
  _DAT_2000547c = param_1;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x12f,"DayInfo.timestamp:%d",param_1);
  uVar1 = FUN_08020bf0();
  return uVar1;
}

void FUN_08020e0e(undefined4 param_1)

{
  _DAT_2000547c = param_1;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x12f,"DayInfo.timestamp:%d",param_1);
  FUN_08020bf0();
  return;
}

bool FUN_08020e48(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;

  FUN_080395cc(0x807f000);
  disableIRQinterrupts();
  iVar1 = FUN_080395d4();
  enableIRQinterrupts();
  if (iVar1 == 0) {
    FUN_0801fa38(4,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x164,"save odo %d",*param_1);
    puVar6 = (undefined4 *)&DAT_200053cc;
    puVar5 = param_1 + 8;
    do {
      uVar2 = param_1[1];
      uVar3 = param_1[2];
      uVar4 = param_1[3];
      *puVar6 = *param_1;
      puVar6[1] = uVar2;
      puVar6[2] = uVar3;
      puVar6[3] = uVar4;
      puVar6 = puVar6 + 4;
      param_1 = param_1 + 4;
    } while (param_1 != puVar5);
    *puVar6 = *param_1;
    disableIRQinterrupts();
    iVar1 = FUN_0803961c(&DAT_200053cc,0x807f000,0xb4);
    enableIRQinterrupts();
  }
  FUN_0801fa38(4,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x16a,"FLASH_SaveODOAndTrip:%d",iVar1);
  return iVar1 == 0;
}

bool FUN_08020ee8(undefined4 *param_1)

{
  int iVar1;

  FUN_080395cc(0x807f000);
  disableIRQinterrupts();
  iVar1 = FUN_080395d4();
  enableIRQinterrupts();
  if (iVar1 == 0) {
    FUN_0801fa38(4,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x188,"save trip2 %d",*param_1);
    _DAT_20005410 = *param_1;
    _DAT_20005414 = param_1[1];
    _DAT_20005418 = param_1[2];
    _DAT_2000541c = param_1[3];
    _DAT_20005420 = param_1[4];
    _DAT_20005424 = param_1[5];
    _DAT_20005428 = param_1[6];
    _DAT_2000542c = param_1[7];
    disableIRQinterrupts();
    iVar1 = FUN_0803961c(&DAT_200053cc,0x807f000,0xb4);
    enableIRQinterrupts();
  }
  FUN_0801fa38(4,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x18e,"FLASH_SaveTrip2Info:%d",iVar1);
  return iVar1 == 0;
}

bool FUN_08020f78(undefined4 *param_1)

{
  int iVar1;

  FUN_080395cc(0x807f000);
  disableIRQinterrupts();
  iVar1 = FUN_080395d4();
  enableIRQinterrupts();
  if (iVar1 == 0) {
    FUN_0801fa38(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x19a,"save tbox inf");
    _DAT_20005430 = *param_1;
    _DAT_20005434 = param_1[1];
    _DAT_20005438 = param_1[2];
    _DAT_2000543c = param_1[3];
    _DAT_20005440 = param_1[4];
    _DAT_20005444 = param_1[5];
    _DAT_20005448 = param_1[6];
    _DAT_2000544c = param_1[7];
    disableIRQinterrupts();
    iVar1 = FUN_0803961c(&DAT_200053cc,0x807f000,0xb4);
    enableIRQinterrupts();
  }
  return iVar1 == 0;
}

bool FUN_08020fec(undefined4 *param_1)

{
  int iVar1;

  FUN_080395cc(0x807f000);
  disableIRQinterrupts();
  iVar1 = FUN_080395d4();
  enableIRQinterrupts();
  if (iVar1 == 0) {
    FUN_0801fa38(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x1ab,"save app setting");
    _DAT_20005450 = *param_1;
    _DAT_20005454 = param_1[1];
    _DAT_20005458 = param_1[2];
    _DAT_2000545c = param_1[3];
    disableIRQinterrupts();
    iVar1 = FUN_0803961c(&DAT_200053cc,0x807f000,0xb4);
    enableIRQinterrupts();
  }
  return iVar1 == 0;
}

void FUN_08021054(void)

{
  int iVar1;
  undefined4 in_r3;

  iVar1 = FUN_080207e4();
  if (iVar1 == 9) {
    iVar1 = FUN_0803ad68();
    if ((uint)(iVar1 - _DAT_2000548c) < 3000) {
      return;
    }
  }
  else {
    iVar1 = FUN_0803ad68();
    if ((uint)(iVar1 - _DAT_2000548c) < 500) {
      return;
    }
  }
  _DAT_2000548c = FUN_0803ad68();
  if (DAT_20005481 == '\x01') {
    DAT_20005481 = '\0';
    FUN_0802f1a4(0x1b,&DAT_20007cfc,0,&DAT_20005481,in_r3);
  }
  else {
    iVar1 = FUN_0801f51a(&DAT_20005430,&DAT_20007cfc,0x20);
    if (iVar1 != 0) {
      _DAT_20005430 = _DAT_20007cfc;
      _DAT_20005434 = _DAT_20007d00;
      _DAT_20005438 = _DAT_20007d04;
      _DAT_2000543c = _DAT_20007d08;
      _DAT_20005440 = _DAT_20007d0c;
      _DAT_20005444 = _DAT_20007d10;
      _DAT_20005448 = _DAT_20007d14;
      _DAT_2000544c = _DAT_20007d18;
      FUN_08020f78(&DAT_20007cfc);
    }
  }
  if (DAT_20005354 == '\x01') {
    DAT_20005354 = '\0';
    FUN_0802f1a4(6,&DAT_200078a0);
  }
  else {
    iVar1 = FUN_0801f51a(&DAT_20005450,&DAT_200078a0,0x10);
    if (iVar1 != 0) {
      _DAT_20005450 = _DAT_200078a0;
      _DAT_20005454 = _DAT_200078a4;
      _DAT_20005458 = _DAT_200078a8;
      _DAT_2000545c = _DAT_200078ac;
      FUN_08020fec(&DAT_200078a0);
    }
  }
  return;
}

void FUN_0802112c(undefined4 *param_1)

{
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x1e9,"odo=%d",*param_1);
  FUN_0802f1a4(2,param_1);
  FUN_08020e48(param_1);
  return;
}

void FUN_08021168(void)

{
  return;
}

void FUN_0802116c(undefined4 *param_1)

{
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x1fa,"trip2=%d",*param_1);
  FUN_0802f1a4(5,param_1);
  FUN_08020ee8(param_1);
  return;
}

undefined4 FUN_080211a8(uint *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = *param_1;
  uVar3 = _DAT_200053cc;
  FUN_0801fa38(4,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x20f,"eodo=%d,fodo=%d",uVar2,_DAT_200053cc);
  if (_DAT_200053cc < *param_1) {
    FUN_0802f1a4(2,param_1);
    if (*param_1 - _DAT_200053cc < 0x32) {
      uVar1 = 1;
    }
    else {
      FUN_08020e48(param_1);
      uVar1 = 1;
    }
  }
  else if (*param_1 < _DAT_200053cc) {
    FUN_0801fa38(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x222,"odo less than before! Attention!",uVar2,uVar3);
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

undefined4 FUN_08021228(uint *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = *param_1;
  uVar3 = _DAT_20005410;
  FUN_0801fa38(4,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x239,"eTrip2=%d,fTrip2=%d",uVar2,_DAT_20005410);
  if (_DAT_20005410 < *param_1) {
    FUN_0802f1a4(5,param_1);
    _DAT_20005410 = *param_1;
    _DAT_20005414 = param_1[1];
    _DAT_20005418 = param_1[2];
    _DAT_2000541c = param_1[3];
    _DAT_20005420 = param_1[4];
    _DAT_20005424 = param_1[5];
    _DAT_20005428 = param_1[6];
    _DAT_2000542c = param_1[7];
    uVar1 = 1;
  }
  else if (*param_1 < _DAT_20005410) {
    FUN_0801fa38(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x243,"trip2 less than before! Attention!",uVar2,uVar3);
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

undefined1 FUN_08021318(uint param_1)

{
  undefined1 uVar1;

  uVar1 = 0;
  if (DAT_20005480 != '\0') {
    if (DAT_200078a2 == param_1) {
      uVar1 = 1;
    }
    else {
      DAT_200078a2 = (byte)param_1;
      FUN_0802f1a4(6);
      uVar1 = 1;
    }
  }
  return uVar1;
}

undefined1 FUN_08021344(uint param_1)

{
  undefined1 uVar1;

  uVar1 = 0;
  if (DAT_20005480 != '\0') {
    if ((DAT_200078ae & 1) == param_1) {
      uVar1 = 1;
    }
    else {
      DAT_200078ae = DAT_200078ae & 0xfe | (byte)param_1 & 1;
      FUN_0802f1a4(6);
      uVar1 = 1;
    }
  }
  return uVar1;
}

undefined4 FUN_0802137c(uint param_1)

{
  if (DAT_20005480 == '\0') {
    return 0;
  }
  if (-((int)((uint)DAT_200078ae << 0x19) >> 0x1f) == param_1) {
    return 1;
  }
  DAT_200078ae = DAT_200078ae & 0xbf | (byte)((param_1 & 1) << 6);
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x394,"SeatSnsrSwtSet:%d",param_1 & 1);
  FUN_0802f1a4(6,&DAT_200078a0);
  return 1;
}

undefined4 FUN_08021394(void)

{
  byte in_r3;

  DAT_200078ae = DAT_200078ae & 0xbf | (in_r3 & 1) << 6;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x394,"SeatSnsrSwtSet:%d",in_r3 & 1);
  FUN_0802f1a4(6,&DAT_200078a0);
  return 1;
}

uint FUN_080213e0(void)

{
  return (DAT_200078ae & 0x7f) >> 6;
}

bool FUN_080213f0(void)

{
  int iVar1;

  DAT_200067e0 = (undefined1)((DAT_200078ae & 7) >> 1);
  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    FUN_08028da4(0x4e);
  }
  else {
    FUN_0801fa38(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x3a8,"EEPS_SyncMTC fail:VHAL_NOT_SYNC");
  }
  return iVar1 == 1;
}

undefined4 FUN_08021444(uint param_1)

{
  if (DAT_20005480 == '\0') {
    return 0;
  }
  if ((DAT_200078ae & 7) >> 1 == param_1) {
    return 0;
  }
  DAT_200078ae = DAT_200078ae & 0xf9 | (byte)((param_1 & 3) << 1);
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x3b5,"tcSet:%d",param_1 & 3);
  FUN_0802f1a4(6,&DAT_200078a0);
  FUN_080213f0();
  return 1;
}

undefined4 FUN_0802145c(void)

{
  byte in_r3;

  DAT_200078ae = DAT_200078ae & 0xf9 | (in_r3 & 3) << 1;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x3b5,"tcSet:%d",in_r3 & 3);
  FUN_0802f1a4(6,&DAT_200078a0);
  FUN_080213f0();
  return 1;
}

uint FUN_080214ac(void)

{
  return (DAT_200078ae & 7) >> 1;
}

bool FUN_080214bc(void)

{
  int iVar1;

  DAT_200067d5 = DAT_200078a0;
  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    FUN_08028da4(0x24);
    FUN_08028da4(0x4d);
  }
  else {
    FUN_0801fa38(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x3cc,"EEPS_SyncMileageUnit fail:VHAL_NOT_SYNC");
  }
  return iVar1 == 1;
}

undefined4 FUN_08021510(uint param_1)

{
  undefined4 uVar1;

  if (DAT_20005480 == '\0') {
    return 0;
  }
  if (DAT_200078a0 == param_1) {
    return 1;
  }
  DAT_200078a0 = (byte)param_1;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x3d9,"NvM_OdoUnit:%d",param_1);
  FUN_0802f1a4(6,&DAT_200078a0);
  uVar1 = FUN_080214bc();
  return uVar1;
}

void FUN_08021524(void)

{
  undefined4 in_r3;

  DAT_200078a0 = (undefined1)in_r3;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x3d9,"NvM_OdoUnit:%d",in_r3);
  FUN_0802f1a4(6,&DAT_200078a0);
  FUN_080214bc();
  return;
}

undefined1 FUN_08021568(void)

{
  return DAT_200078a0;
}

bool FUN_08021574(void)

{
  int iVar1;

  DAT_200067d6 = DAT_200078a1;
  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    FUN_08028da4(0x25);
    FUN_08028da4(0x4d);
  }
  else {
    FUN_0801fa38(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x3ef,"EEPS_SyncTemperatureUnit fail:VHAL_NOT_SYNC");
  }
  return iVar1 == 1;
}

undefined4 FUN_080215c8(uint param_1)

{
  undefined4 uVar1;

  if (DAT_20005480 == '\0') {
    return 0;
  }
  if (DAT_200078a1 == param_1) {
    return 1;
  }
  DAT_200078a1 = (byte)param_1;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x3fd,"NvM_TempUnit:%d",param_1);
  FUN_0802f1a4(6,&DAT_200078a0);
  uVar1 = FUN_08021574();
  return uVar1;
}

void FUN_080215dc(void)

{
  undefined4 in_r3;

  DAT_200078a1 = (undefined1)in_r3;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x3fd,"NvM_TempUnit:%d",in_r3);
  FUN_0802f1a4(6,&DAT_200078a0);
  FUN_08021574();
  return;
}

undefined1 FUN_08021620(void)

{
  return DAT_200078a1;
}

bool FUN_0802162c(void)

{
  int iVar1;

  DAT_200067d8 = DAT_200078a4;
  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    FUN_08028da4(0x29);
    FUN_08028da4(0x4d);
  }
  else {
    FUN_0801fa38(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x413,"EEPS_SyncTimeFormat fail:VHAL_NOT_SYNC");
  }
  return iVar1 == 1;
}

undefined4 FUN_08021680(uint param_1)

{
  undefined4 uVar1;

  if (DAT_20005480 == '\0') {
    return 0;
  }
  if (DAT_200078a4 == param_1) {
    return 1;
  }
  DAT_200078a4 = (byte)param_1;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x421,"NvM_TimeFormat:%d",param_1);
  FUN_0802f1a4(6,&DAT_200078a0);
  uVar1 = FUN_0802162c();
  return uVar1;
}

void FUN_08021694(void)

{
  undefined4 in_r3;

  DAT_200078a4 = (undefined1)in_r3;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x421,"NvM_TimeFormat:%d",in_r3);
  FUN_0802f1a4(6,&DAT_200078a0);
  FUN_0802162c();
  return;
}

undefined1 FUN_080216d8(void)

{
  return DAT_200078a4;
}

bool FUN_080216e4(void)

{
  int iVar1;

  DAT_200067db = (undefined1)((DAT_200078aa & 0xf) >> 2);
  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    FUN_08028da4(0x4d);
  }
  else {
    FUN_0801fa38(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x438,"EEPS_SyncTimeFormat fail:VHAL_NOT_SYNC");
  }
  return iVar1 == 1;
}

undefined4 FUN_08021738(uint param_1)

{
  undefined4 uVar1;

  if (DAT_20005480 == '\0') {
    return 0;
  }
  if ((DAT_200078aa & 0xf) >> 2 == param_1) {
    return 1;
  }
  DAT_200078aa = DAT_200078aa & 0xf3 | (byte)((param_1 & 3) << 2);
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x446,"tireUnit:%d",param_1 & 3);
  FUN_0802f1a4(6,&DAT_200078a0);
  uVar1 = FUN_080216e4();
  return uVar1;
}

void FUN_08021750(void)

{
  byte in_r3;

  DAT_200078aa = DAT_200078aa & 0xf3 | (in_r3 & 3) << 2;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x446,"tireUnit:%d",in_r3 & 3);
  FUN_0802f1a4(6,&DAT_200078a0);
  FUN_080216e4();
  return;
}

uint FUN_0802179c(void)

{
  return (DAT_200078aa & 0xf) >> 2;
}

bool FUN_080217ac(void)

{
  int iVar1;

  DAT_200067d9 = DAT_200078a3;
  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    FUN_08028da4(0x1b);
    FUN_08028da4(0x4d);
  }
  else {
    FUN_0801fa38(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x45d,"EEPS_SyncLanguage fail:VHAL_NOT_SYNC");
  }
  return iVar1 == 1;
}

undefined4 FUN_08021800(uint param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (DAT_20005480 != '\0') {
    if (DAT_200078a3 == param_1) {
      uVar1 = 1;
    }
    else {
      DAT_200078a3 = (byte)param_1;
      FUN_0802f1a4(6);
      uVar1 = FUN_080217ac();
    }
  }
  return uVar1;
}

undefined1 FUN_08021830(void)

{
  return DAT_200078a3;
}

bool FUN_08021874(void)

{
  int iVar1;

  DAT_200067e4 = DAT_200078ae & 1;
  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    FUN_08028da4(0x1f);
    FUN_08028da4(0x4e);
  }
  else {
    FUN_0801fa38(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x4b5,"EEPS_SyncAutoHeadLight fail:VHAL_NOT_SYNC");
  }
  return iVar1 == 1;
}

void FUN_080218e4(void)

{
  byte in_r3;

  DAT_200078ae = DAT_200078ae & 0xfe | in_r3 & 1;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x4c2,"autoLamp=%d",in_r3 & 1);
  FUN_0802f1a4(6,&DAT_200078a0);
  FUN_08021874();
  return;
}

byte FUN_08021930(void)

{
  return DAT_200078ae & 1;
}

undefined4 FUN_08021940(uint param_1)

{
  undefined4 uVar1;

  if ((_DAT_20005358 & 0xfff) >> 4 == param_1) {
    uVar1 = 1;
  }
  else {
    if (param_1 == 0) {
      param_1 = 0x5a;
    }
    _DAT_20005358 = _DAT_20005358 & 0xf00f | (ushort)((param_1 & 0xff) << 4);
    uVar1 = FUN_080209b0();
  }
  return uVar1;
}

bool FUN_0802196c(void)

{
  return (_DAT_20005358 & 0xfff) >> 4 != 0x5a;
}

undefined4 FUN_08021af4(int param_1,int param_2,undefined1 *param_3)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;

  if (param_2 == 1) {
    uVar3 = 5;
  }
  else {
    uVar3 = 3;
  }
  uVar2 = 0;
  piVar1 = (int *)&DAT_2000535c;
  do {
    if (*piVar1 == param_1) {
      *param_3 = 2 < (uVar2 & 0xff);
      return 1;
    }
    uVar2 = uVar2 + 1;
    piVar1 = piVar1 + 1;
  } while (uVar2 != uVar3);
  *param_3 = 0;
  return 0;
}

undefined4 FUN_08021bf0(int param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;

  puVar1 = (undefined1 *)0x2000538b;
  puVar2 = (undefined1 *)(param_1 + -1);
  do {
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
    *puVar2 = *puVar1;
  } while (puVar2 != (undefined1 *)(param_1 + 5));
  return 1;
}

undefined4 FUN_08021dd0(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = _DAT_200053be;
  *param_1 = _DAT_200053ba;
  param_1[1] = uVar1;
  *(undefined2 *)(param_1 + 2) = _DAT_200053c2;
  return 1;
}

undefined1 FUN_08021dec(undefined4 *param_1)

{
  undefined1 uVar1;
  int iVar2;

  uVar1 = 0;
  if (DAT_20005480 != '\0') {
    iVar2 = FUN_0801f51a(&DAT_20007cf4,param_1,4);
    if (iVar2 == 0) {
      uVar1 = 1;
    }
    else {
      _DAT_20007cf4 = *param_1;
      FUN_0802f1a4(0x1a,&DAT_20007cf4);
      uVar1 = 1;
    }
  }
  return uVar1;
}

undefined1 FUN_08021e7c(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  uint uVar2;

  uVar1 = 0;
  if (DAT_20005480 != '\0') {
    uVar2 = (uint)DAT_20007cff;
    if (uVar2 == param_1) {
      uVar1 = 1;
    }
    else {
      DAT_20007cff = (byte)param_1;
      FUN_0802f1a4(0x1b,&DAT_20007cfc,uVar2,param_1,param_4);
      uVar1 = 1;
    }
  }
  return uVar1;
}

undefined4 FUN_08021ebc(uint param_1)

{
  if (DAT_20005480 == '\0') {
    return 0;
  }
  if (-((int)((uint)DAT_20007cfc << 0x1e) >> 0x1f) == param_1) {
    return 1;
  }
  DAT_20007cfc = DAT_20007cfc & 0xfd | (byte)((param_1 & 1) << 1);
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x61a,"BSD_RCW_Sound_Effect_Swtich_Set:%d",param_1 & 1);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

undefined4 FUN_08021ed6(void)

{
  byte in_r3;

  DAT_20007cfc = DAT_20007cfc & 0xfd | (in_r3 & 1) << 1;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x61a,"BSD_RCW_Sound_Effect_Swtich_Set:%d",in_r3 & 1);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

undefined4 FUN_08021f38(uint param_1)

{
  if (DAT_20005480 == '\0') {
    return 0;
  }
  if (-((int)((uint)DAT_20007cfc << 0x1d) >> 0x1f) == param_1) {
    return 1;
  }
  DAT_20007cfc = DAT_20007cfc & 0xfb | (byte)((param_1 & 1) << 2);
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x62d,"StatOperSoundSet:%d",param_1 & 1);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

undefined4 FUN_08021f52(void)

{
  byte in_r3;

  DAT_20007cfc = DAT_20007cfc & 0xfb | (in_r3 & 1) << 2;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x62d,"StatOperSoundSet:%d",in_r3 & 1);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

undefined4 FUN_08021fb4(uint param_1)

{
  if (DAT_20005480 == '\0') {
    return 0;
  }
  if (-((int)((uint)DAT_20007cfc << 0x1c) >> 0x1f) == param_1) {
    return 1;
  }
  DAT_20007cfc = DAT_20007cfc & 0xf7 | (byte)((param_1 & 1) << 3);
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x640,"DynOperSoundSet:%d",param_1 & 1);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

undefined4 FUN_08021fce(void)

{
  byte in_r3;

  DAT_20007cfc = DAT_20007cfc & 0xf7 | (in_r3 & 1) << 3;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x640,"DynOperSoundSet:%d",in_r3 & 1);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

bool FUN_08022030(void)

{
  int iVar1;

  DAT_200067ab = DAT_200067ab & 0x3f | (byte)(((DAT_20007cfc & 0x1f) >> 4) << 6);
  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    FUN_08028da4(0x60);
  }
  else {
    FUN_0801fa38(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x654,"EEPS_SyncALLSoundSwitchSetting fail:VHAL_NOT_SYNC");
  }
  return iVar1 == 1;
}

undefined4 FUN_0802208c(uint param_1)

{
  undefined4 uVar1;

  if (DAT_20005480 == '\0') {
    return 0;
  }
  if (-((int)((uint)DAT_20007cfc << 0x1b) >> 0x1f) == param_1) {
    return 1;
  }
  DAT_20007cfc = DAT_20007cfc & 0xef | (byte)((param_1 & 1) << 4);
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x661,"ALLSoundSwitchSetting:%d",param_1 & 1);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  uVar1 = FUN_08022030();
  return uVar1;
}

void FUN_080220a6(void)

{
  byte in_r3;

  DAT_20007cfc = DAT_20007cfc & 0xef | (in_r3 & 1) << 4;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x661,"ALLSoundSwitchSetting:%d",in_r3 & 1);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  FUN_08022030();
  return;
}

uint FUN_080220f8(void)

{
  return (DAT_20007cfc & 0x1f) >> 4;
}

bool FUN_08022108(void)

{
  int iVar1;

  DAT_200067ac = DAT_200067ac & 0x3f | (byte)(((DAT_20007d00 & 0x3f) >> 4) << 6);
  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    FUN_08028da4(0x60);
  }
  else {
    FUN_0801fa38(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x676,"EEPS_SyncCrsOvrdFctSet fail:VHAL_NOT_SYNC");
  }
  return iVar1 == 1;
}

undefined1 FUN_08022164(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  uint uVar2;

  uVar1 = 0;
  if (DAT_20005480 != '\0') {
    if ((DAT_20007d00 & 0x3f) >> 4 == param_1) {
      uVar1 = 0;
    }
    else {
      uVar2 = DAT_20007d00 & 0xffffffcf | (param_1 & 3) << 4;
      DAT_20007d00 = (byte)uVar2;
      FUN_0802f1a4(0x1b,&DAT_20007cfc,uVar2,param_1,param_4);
      FUN_08022108();
      uVar1 = 1;
    }
  }
  return uVar1;
}

uint FUN_080221a8(void)

{
  return (DAT_20007d00 & 0x3f) >> 4;
}

bool FUN_080221b8(void)

{
  int iVar1;

  DAT_200067af = DAT_200067af & 0x3f | DAT_20007d00 & 0xc0;
  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    FUN_08028da4(0x60);
  }
  else {
    FUN_0801fa38(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x697,"EEPS_SyncEasyGoSet fail:VHAL_NOT_SYNC");
  }
  return iVar1 == 1;
}

undefined4 FUN_0802222c(void)

{
  byte in_r3;

  DAT_20007d00 = DAT_20007d00 & 0x3f | in_r3 << 6;
  FUN_0801fa38(4,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x6a5,"EasyGoSet=%d",in_r3 & 3);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  FUN_080221b8();
  return 1;
}

byte FUN_08022280(void)

{
  return DAT_20007d00 >> 6;
}

bool FUN_08022290(void)

{
  int iVar1;

  DAT_200067ac = DAT_200067ac & 0xf3 | (DAT_20007d02 & 1) << 2;
  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    FUN_08028da4(0x60);
  }
  else {
    FUN_0801fa38(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x6ba,"EEPS_SyncSideStandSwtSet fail:VHAL_NOT_SYNC");
  }
  return iVar1 == 1;
}

undefined1 FUN_080222ec(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  uint uVar2;

  uVar1 = 0;
  if (DAT_20005480 != '\0') {
    if ((DAT_20007d02 & 1) == param_1) {
      uVar1 = 0;
    }
    else {
      uVar2 = DAT_20007d02 & 0xfffffffe | param_1 & 1;
      DAT_20007d02 = (byte)uVar2;
      FUN_0802f1a4(0x1b,&DAT_20007cfc,uVar2,param_1,param_4);
      FUN_08022290();
      uVar1 = 1;
    }
  }
  return uVar1;
}

byte FUN_08022330(void)

{
  return DAT_20007d02 & 1;
}

undefined4 FUN_08022340(uint param_1)

{
  if (DAT_20005480 == '\0') {
    return 0;
  }
  if (-((int)((uint)DAT_20007cfc << 0x1a) >> 0x1f) == param_1) {
    return 1;
  }
  DAT_20007cfc = DAT_20007cfc & 0xdf | (byte)((param_1 & 1) << 5);
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x6dc,"UnlckLockSoundSet:%d",param_1 & 1);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

undefined4 FUN_0802235a(void)

{
  byte in_r3;

  DAT_20007cfc = DAT_20007cfc & 0xdf | (in_r3 & 1) << 5;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x6dc,"UnlckLockSoundSet:%d",in_r3 & 1);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

undefined4 FUN_080223bc(uint param_1)

{
  if (DAT_20005480 == '\0') {
    return 0;
  }
  if (-((int)((uint)DAT_20007cfc << 0x19) >> 0x1f) == param_1) {
    return 1;
  }
  DAT_20007cfc = DAT_20007cfc & 0xbf | (byte)((param_1 & 1) << 6);
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x6ef,"DrvgModSoundSet:%d",param_1 & 1);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

undefined4 FUN_080223d6(void)

{
  byte in_r3;

  DAT_20007cfc = DAT_20007cfc & 0xbf | (in_r3 & 1) << 6;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x6ef,"DrvgModSoundSet:%d",in_r3 & 1);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

undefined4 FUN_08022438(uint param_1)

{
  if (DAT_20005480 == '\0') {
    return 0;
  }
  if (param_1 == DAT_20007cfc >> 7) {
    return 1;
  }
  DAT_20007cfc = DAT_20007cfc & 0x7f | (byte)((param_1 & 1) << 7);
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x702,"EmgyBrkFlashFctSet:%d",param_1 & 1);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

undefined4 FUN_08022450(void)

{
  byte in_r3;

  DAT_20007cfc = DAT_20007cfc & 0x7f | in_r3 << 7;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x702,"EmgyBrkFlashFctSet:%d",in_r3 & 1);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

undefined4 FUN_080224b0(uint param_1)

{
  if (DAT_20005480 == '\0') {
    return 0;
  }
  if ((DAT_20007cfd & 0xf) == param_1) {
    return 1;
  }
  DAT_20007cfd = DAT_20007cfd & 0xf0 | (byte)(param_1 & 0xf);
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x715,"StrtUpSoundSet:%d",param_1 & 0xf);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

undefined4 FUN_080224ca(void)

{
  byte in_r3;

  DAT_20007cfd = DAT_20007cfd & 0xf0 | in_r3 & 0xf;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x715,"StrtUpSoundSet:%d",in_r3 & 0xf);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

byte FUN_0802251c(void)

{
  return DAT_20007cfd & 0xf;
}

undefined4 FUN_0802252c(uint param_1)

{
  if (DAT_20005480 == '\0') {
    return 0;
  }
  if (param_1 == DAT_20007cfd >> 4) {
    return 1;
  }
  DAT_20007cfd = DAT_20007cfd & 0xf | (byte)((param_1 & 0xf) << 4);
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x728,"AlrmSoundSet:%d",param_1 & 0xf);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

undefined4 FUN_08022544(void)

{
  byte in_r3;

  DAT_20007cfd = DAT_20007cfd & 0xf | in_r3 << 4;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x728,"AlrmSoundSet:%d",in_r3 & 0xf);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

byte FUN_08022594(void)

{
  return DAT_20007cfd >> 4;
}

undefined4 FUN_080225a4(uint param_1)

{
  if (DAT_20005480 == '\0') {
    return 0;
  }
  if ((DAT_20007cfe & 0xf) == param_1) {
    return 1;
  }
  DAT_20007cfe = DAT_20007cfe & 0xf0 | (byte)(param_1 & 0xf);
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x73b,"ShutDwnSoundSet:%d",param_1 & 0xf);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

undefined4 FUN_080225be(void)

{
  byte in_r3;

  DAT_20007cfe = DAT_20007cfe & 0xf0 | in_r3 & 0xf;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x73b,"ShutDwnSoundSet:%d",in_r3 & 0xf);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

byte FUN_08022610(void)

{
  return DAT_20007cfe & 0xf;
}

undefined4 FUN_08022620(uint param_1)

{
  if (DAT_20005480 == '\0') {
    return 0;
  }
  if ((DAT_20007cfe & 0x7f) >> 4 == param_1) {
    return 1;
  }
  DAT_20007cfe = DAT_20007cfe & 0x8f | (byte)((param_1 & 7) << 4);
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x74e,"AntithftSoundSet:%d",param_1 & 7);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

undefined4 FUN_0802263a(void)

{
  byte in_r3;

  DAT_20007cfe = DAT_20007cfe & 0x8f | (in_r3 & 7) << 4;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x74e,"AntithftSoundSet:%d",in_r3 & 7);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

byte FUN_0802269c(void)

{
  return DAT_20007d00 & 3;
}

uint FUN_080226ac(void)

{
  return (DAT_20007d00 & 0xf) >> 2;
}

bool FUN_080226bc(void)

{
  int iVar1;

  DAT_200067aa = DAT_20007d01;
  DAT_200067a9 = DAT_200067a9 & 0xfc | DAT_20007cfe >> 7;
  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    FUN_08028da4(0x60);
  }
  else {
    FUN_0801fa38(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x79f,"EEPS_SyncFolwMeHomeTime fail:VHAL_NOT_SYNC");
  }
  return iVar1 == 1;
}

undefined4 FUN_08022720(uint param_1,uint param_2)

{
  undefined4 uVar1;

  if (DAT_20005480 == '\0') {
    return 0;
  }
  if ((DAT_20007d01 == param_1) && (param_2 == DAT_20007cfe >> 7)) {
    return 1;
  }
  DAT_20007d01 = (byte)param_1;
  DAT_20007cfe = DAT_20007cfe & 0x7f | (byte)((param_2 & 1) << 7);
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x7ad,"FolwMeHomeTime:%d",param_1,param_2 & 1);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  uVar1 = FUN_080226bc();
  return uVar1;
}

undefined1 FUN_0802279c(void)

{
  return DAT_20007d01;
}

byte FUN_080227a8(void)

{
  return DAT_20007cfe >> 7;
}

bool FUN_080227b8(void)

{
  int iVar1;

  DAT_200067a9 = DAT_200067a9 & 0xcf | (byte)(((DAT_20005358 & 0xf) >> 2) << 4);
  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    FUN_08028da4(0x60);
  }
  else {
    FUN_0801fa38(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x7c6,"EEPS_SyncPasswordStartSet fail:VHAL_NOT_SYNC");
  }
  return iVar1 == 1;
}

undefined4 FUN_08022814(uint param_1)

{
  undefined4 uVar1;

  if ((DAT_20005358 & 0xf) >> 2 == param_1) {
    return 1;
  }
  DAT_20005358 = DAT_20005358 & 0xf3 | (byte)((param_1 & 3) << 2);
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,1999,"PwKeySet:%d",param_1 & 3);
  FUN_080209b0();
  uVar1 = FUN_080227b8();
  return uVar1;
}

void FUN_08022824(byte param_1)

{
  DAT_20005358 = DAT_20005358 & 0xf3 | (param_1 & 3) << 2;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,1999,"PwKeySet:%d",param_1 & 3);
  FUN_080209b0();
  FUN_080227b8();
  return;
}

bool FUN_08022868(void)

{
  return (DAT_20005358 & 0xc) != 0;
}

bool FUN_0802287c(void)

{
  int iVar1;

  DAT_200067a9 = DAT_200067a9 & 0xf3 | (byte)(((DAT_20007d02 & 3) >> 1) << 2);
  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    FUN_08028da4(0x60);
  }
  else {
    FUN_0801fa38(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x7e4,"EEPS_SyncAutCntDwnOffSet fail:VHAL_NOT_SYNC");
  }
  return iVar1 == 1;
}

undefined4 FUN_080228d8(uint param_1)

{
  undefined4 uVar1;

  if (DAT_20005480 == '\0') {
    return 0;
  }
  if (-((int)((uint)DAT_20007d02 << 0x1e) >> 0x1f) == param_1) {
    return 1;
  }
  DAT_20007d02 = DAT_20007d02 & 0xfd | (byte)((param_1 & 1) << 1);
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x7f1,"AutCntDwnOff:%d",param_1 & 1);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  uVar1 = FUN_0802287c();
  return uVar1;
}

void FUN_080228f2(void)

{
  byte in_r3;

  DAT_20007d02 = DAT_20007d02 & 0xfd | (in_r3 & 1) << 1;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x7f1,"AutCntDwnOff:%d",in_r3 & 1);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  FUN_0802287c();
  return;
}

uint FUN_08022944(void)

{
  return (DAT_20007d02 & 3) >> 1;
}

undefined1 FUN_08022954(uint param_1)

{
  undefined1 uVar1;

  if (DAT_20005480 == '\x01') {
    if (-((int)((uint)DAT_20007d02 << 0x1c) >> 0x1f) == param_1) {
      uVar1 = 0;
    }
    else {
      DAT_20007d02 = DAT_20007d02 & 0xf7 | (byte)((param_1 & 1) << 3);
      FUN_0802f1a4(0x1b,&DAT_20007cfc);
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

uint FUN_08022998(void)

{
  return (DAT_20007d02 & 0xf) >> 3;
}

bool FUN_080229a8(void)

{
  int iVar1;

  DAT_200067a8 = DAT_200067a8 & 0xf0 | (byte)((DAT_20007d02 & 7) >> 2);
  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    FUN_08028da4(0x60);
  }
  else {
    FUN_0801fa38(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x815,"EEPS_SyncAutoPark fail:VHAL_NOT_SYNC");
  }
  return iVar1 == 1;
}

undefined1 FUN_08022a04(uint param_1)

{
  undefined1 uVar1;

  if (DAT_20005480 == '\x01') {
    if (-((int)((uint)DAT_20007d02 << 0x1d) >> 0x1f) == param_1) {
      uVar1 = 0;
    }
    else {
      DAT_20007d02 = DAT_20007d02 & 0xfb | (byte)((param_1 & 1) << 2);
      FUN_0802f1a4(0x1b,&DAT_20007cfc);
      FUN_080229a8();
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

uint FUN_08022a4c(void)

{
  return (DAT_20007d02 & 7) >> 2;
}

bool FUN_08022a5c(void)

{
  int iVar1;

  DAT_2000679e = DAT_2000679e & 0xf0 | (byte)((DAT_20007d02 & 0x7f) >> 4);
  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    FUN_08028da4(0x5f);
  }
  else {
    FUN_0801fa38(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x833,"EEPS_SyncEnergyRecoverySet fail:VHAL_NOT_SYNC");
  }
  return iVar1 == 1;
}

undefined1 FUN_08022ab8(uint param_1)

{
  undefined1 uVar1;

  if (DAT_20005480 == '\x01') {
    if ((DAT_20007d02 & 0x7f) >> 4 == param_1) {
      uVar1 = 0;
    }
    else {
      DAT_20007d02 = DAT_20007d02 & 0x8f | (byte)((param_1 & 7) << 4);
      FUN_0802f1a4(0x1b,&DAT_20007cfc);
      FUN_08022a5c();
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

uint FUN_08022b00(void)

{
  return (DAT_20007d02 & 0x7f) >> 4;
}

undefined4 FUN_08022b2a(void)

{
  byte in_r3;

  DAT_20007d03 = DAT_20007d03 & 0xf0 | in_r3 & 0xf;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x85c,"TOAutoSdSet:%d",in_r3 & 0xf);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

undefined4 FUN_08022b7c(uint param_1,uint param_2)

{
  if (DAT_20005480 == '\0') {
    return 0;
  }
  if (((DAT_20007d03 & 0xf) == param_1) && ((DAT_20007d19 & 1) == param_2)) {
    return 1;
  }
  DAT_20007d03 = DAT_20007d03 & 0xf0 | (byte)(param_1 & 0xf);
  DAT_20007d19 = DAT_20007d19 & 0xfe | (byte)(param_2 & 1);
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x86d,"TOAutoSdSet:%d,en=%d",param_1 & 0xf,param_2 & 1);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

void FUN_08022c08(void)

{
  if (DAT_20005480 == '\0') {
    return;
  }
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x84d,"TOAutoSdSet=%d,en=%d",DAT_20007d03 & 0xf,DAT_20007d19 & 1);
  if (0xc < (DAT_20007d03 & 0xf)) {
    FUN_08022b7c(6,1);
  }
  return;
}

void FUN_08022c10(void)

{
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x84d,"TOAutoSdSet=%d,en=%d",DAT_20007d03 & 0xf,DAT_20007d19 & 1);
  if (0xc < (DAT_20007d03 & 0xf)) {
    FUN_08022b7c(6,1);
  }
  return;
}

undefined4 FUN_08022c6c(uint param_1)

{
  if (DAT_20005480 == '\0') {
    return 0;
  }
  if ((DAT_20007d19 & 1) == param_1) {
    return 1;
  }
  DAT_20007d19 = DAT_20007d19 & 0xfe | (byte)(param_1 & 1);
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x87d,"autoShutDownEn=%d",param_1 & 1);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

undefined4 FUN_08022c86(void)

{
  byte in_r3;

  DAT_20007d19 = DAT_20007d19 & 0xfe | in_r3 & 1;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x87d,"autoShutDownEn=%d",in_r3 & 1);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

undefined4 FUN_08022cf8(uint param_1)

{
  if (DAT_20005480 == '\0') {
    return 0;
  }
  if ((DAT_20007d03 & 0x7f) >> 4 == param_1) {
    return 1;
  }
  DAT_20007d03 = DAT_20007d03 & 0x8f | (byte)((param_1 & 7) << 4);
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x896,"ShckSnvtySet:%d",param_1 & 7);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

undefined4 FUN_08022d12(void)

{
  byte in_r3;

  DAT_20007d03 = DAT_20007d03 & 0x8f | (in_r3 & 7) << 4;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x896,"ShckSnvtySet:%d",in_r3 & 7);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

uint FUN_08022d64(void)

{
  return (DAT_20007d03 & 0x7f) >> 4;
}

undefined4 FUN_08022d74(uint param_1)

{
  undefined4 uVar1;

  if (DAT_200001be == param_1) {
    return 1;
  }
  DAT_200001be = (byte)param_1;
  if (param_1 == 1) {
    param_1 = 0xa5;
  }
  _DAT_20005358 = _DAT_20005358 & 0xfff00fff | (param_1 & 0xff) << 0xc;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x8a9,"RemoteShutdown_LockUnlock8bit:%d",param_1);
  uVar1 = FUN_080209b0();
  return uVar1;
}

byte FUN_08022de4(void)

{
  return DAT_2000535a >> 4;
}

undefined1 FUN_08022e0c(void)

{
  return DAT_20005370;
}

undefined4 FUN_08022e18(uint param_1)

{
  undefined4 uVar1;

  if (DAT_20005371 == param_1) {
    uVar1 = 1;
  }
  else {
    DAT_20005371 = (byte)param_1;
    uVar1 = FUN_080209b0();
  }
  return uVar1;
}

undefined1 FUN_08022e34(void)

{
  return DAT_20005371;
}

undefined4 FUN_08022e40(uint param_1)

{
  if (DAT_20005480 == '\0') {
    return 0;
  }
  if (DAT_20007d04 == param_1) {
    return 1;
  }
  DAT_20007d04 = (byte)param_1;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x8e8,"SoundVolSet:%d",param_1);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

undefined4 FUN_08022e56(void)

{
  undefined4 in_r3;

  DAT_20007d04 = (undefined1)in_r3;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x8e8,"SoundVolSet:%d",in_r3);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

undefined1 FUN_08022e9c(void)

{
  return DAT_20007d04;
}

undefined4 FUN_08022ea8(uint param_1)

{
  if (DAT_20005480 == '\0') {
    return 0;
  }
  if (param_1 == DAT_20007d03 >> 7) {
    return 1;
  }
  DAT_20007d03 = DAT_20007d03 & 0x7f | (byte)((param_1 & 1) << 7);
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x8fb,"passwordLock:%d",param_1 & 1);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

undefined4 FUN_08022ec0(void)

{
  byte in_r3;

  DAT_20007d03 = DAT_20007d03 & 0x7f | in_r3 << 7;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x8fb,"passwordLock:%d",in_r3 & 1);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

undefined4 FUN_08022f20(uint param_1)

{
  if (DAT_20005480 == '\0') {
    return 0;
  }
  if ((DAT_20007d05 & 0xf) == param_1) {
    return 1;
  }
  DAT_20007d05 = DAT_20007d05 & 0xf0 | (byte)(param_1 & 0xf);
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x90e,"VehicleType:%d",param_1 & 0xf);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

undefined4 FUN_08022f3a(void)

{
  byte in_r3;

  DAT_20007d05 = DAT_20007d05 & 0xf0 | in_r3 & 0xf;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x90e,"VehicleType:%d",in_r3 & 0xf);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

byte FUN_08022f8c(void)

{
  return DAT_20007d05 & 0xf;
}

undefined4 FUN_08022f9c(uint param_1)

{
  if (DAT_20005480 == '\0') {
    return 0;
  }
  if (_DAT_20007d06 == param_1) {
    return 1;
  }
  _DAT_20007d06 = (ushort)param_1;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x921,"lightSensorHigh:%d",param_1);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

undefined4 FUN_08022fb2(void)

{
  undefined4 in_r3;

  _DAT_20007d06 = (undefined2)in_r3;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x921,"lightSensorHigh:%d",in_r3);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

uint FUN_08022ff8(uint param_1)

{
  if (DAT_20005480 != '\0') {
    param_1 = (uint)_DAT_20007d06;
  }
  return param_1;
}

undefined4 FUN_08023010(uint param_1)

{
  if (DAT_20005480 == '\0') {
    return 0;
  }
  if (_DAT_20007d08 == param_1) {
    return 1;
  }
  _DAT_20007d08 = (ushort)param_1;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x938,"lightSensorLow:%d",param_1);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

undefined4 FUN_08023026(void)

{
  undefined4 in_r3;

  _DAT_20007d08 = (undefined2)in_r3;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x938,"lightSensorLow:%d",in_r3);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

uint FUN_0802306c(uint param_1)

{
  if (DAT_20005480 != '\0') {
    param_1 = (uint)_DAT_20007d08;
  }
  return param_1;
}

undefined4 FUN_08023084(uint param_1)

{
  if (DAT_20005480 == '\0') {
    return 0;
  }
  if ((DAT_20007d0a & 7) == param_1) {
    return 1;
  }
  DAT_20007d0a = DAT_20007d0a & 0xf8 | (byte)(param_1 & 7);
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x94f,"personEgg:%d",param_1 & 7);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

undefined4 FUN_0802309e(void)

{
  byte in_r3;

  DAT_20007d0a = DAT_20007d0a & 0xf8 | in_r3 & 7;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x94f,"personEgg:%d",in_r3 & 7);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

undefined4 FUN_08023100(uint param_1)

{
  if (DAT_20005480 == '\0') {
    return 0;
  }
  if (param_1 == DAT_20007d0a >> 3) {
    return 1;
  }
  DAT_20007d0a = DAT_20007d0a & 7 | (byte)((param_1 & 0x1f) << 3);
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x962,"holidayEgg:%d",param_1 & 0x1f);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

undefined4 FUN_08023118(void)

{
  byte in_r3;

  DAT_20007d0a = DAT_20007d0a & 7 | in_r3 << 3;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x962,"holidayEgg:%d",in_r3 & 0x1f);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

byte FUN_08023168(void)

{
  return DAT_20007d0a >> 3;
}

undefined4 FUN_08023178(uint param_1)

{
  if (DAT_20005480 == '\0') {
    return 0;
  }
  if (DAT_20007d10 == param_1) {
    return 1;
  }
  DAT_20007d10 = (byte)param_1;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x988,"postionEgg:%d",param_1);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

undefined4 FUN_0802318e(void)

{
  undefined4 in_r3;

  DAT_20007d10 = (undefined1)in_r3;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x988,"postionEgg:%d",in_r3);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

undefined1 FUN_080231d4(void)

{
  return DAT_20007d10;
}

undefined4 FUN_080231e0(int param_1)

{
  if (DAT_20005480 == '\0') {
    return 0;
  }
  if (_DAT_20007d0c == param_1) {
    return 1;
  }
  _DAT_20007d0c = param_1;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x99b,"BonusUnixSet:%d",param_1);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

undefined4 FUN_080231f6(void)

{
  undefined4 in_r3;

  _DAT_20007d0c = in_r3;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x99b,"BonusUnixSet:%d",in_r3);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

undefined4 FUN_0802323c(void)

{
  return _DAT_20007d0c;
}

undefined4 FUN_08023248(int param_1)

{
  if (DAT_20005480 == '\0') {
    return 0;
  }
  if (_DAT_20007d20 == param_1) {
    return 1;
  }
  _DAT_20007d20 = param_1;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x9ae,"SmtSrvExpUnix:%d",param_1);
  FUN_0802f1a4(0x29,&DAT_20007d20);
  return 1;
}

undefined4 FUN_0802325e(void)

{
  undefined4 in_r3;

  _DAT_20007d20 = in_r3;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x9ae,"SmtSrvExpUnix:%d",in_r3);
  FUN_0802f1a4(0x29,&DAT_20007d20);
  return 1;
}

undefined4 FUN_080232a4(void)

{
  return _DAT_20007d20;
}

undefined4 FUN_080232b0(uint param_1)

{
  if (DAT_20005480 == '\0') {
    return 0;
  }
  if (DAT_20007d11 == param_1) {
    return 1;
  }
  DAT_20007d11 = (byte)param_1;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x9c2,"WthrWarm:%d",param_1);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

undefined4 FUN_080232c6(void)

{
  undefined4 in_r3;

  DAT_20007d11 = (undefined1)in_r3;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x9c2,"WthrWarm:%d",in_r3);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

undefined1 FUN_0802330c(void)

{
  return DAT_20007d11;
}

undefined4 FUN_08023318(uint param_1)

{
  if (DAT_20005480 == '\0') {
    return 0;
  }
  if (param_1 == DAT_20007d05 >> 6) {
    return 1;
  }
  DAT_20007d05 = DAT_20007d05 & 0x3f | (byte)((param_1 & 3) << 6);
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x9e7,"SpdLimStsSet:%d",param_1 & 3);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

undefined4 FUN_08023330(void)

{
  byte in_r3;

  DAT_20007d05 = DAT_20007d05 & 0x3f | in_r3 << 6;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x9e7,"SpdLimStsSet:%d",in_r3 & 3);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

byte FUN_08023380(void)

{
  return DAT_20007d05 >> 6;
}

undefined4 FUN_08023390(uint param_1)

{
  if (DAT_20005480 == '\0') {
    return 0;
  }
  if ((DAT_20007d12 & 3) == param_1) {
    return 1;
  }
  DAT_20007d12 = DAT_20007d12 & 0xfc | (byte)(param_1 & 3);
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x9f9,"AcrtEnCalc:%d",param_1 & 3);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

undefined4 FUN_080233aa(void)

{
  byte in_r3;

  DAT_20007d12 = DAT_20007d12 & 0xfc | in_r3 & 3;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x9f9,"AcrtEnCalc:%d",in_r3 & 3);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

bool FUN_080233fc(void)

{
  return (DAT_20007d12 & 3) == 1;
}

undefined4 FUN_08023414(uint param_1)

{
  if (DAT_20005480 == '\0') {
    return 0;
  }
  if (param_1 == DAT_20007d12 >> 2) {
    return 1;
  }
  DAT_20007d12 = DAT_20007d12 & 3 | (byte)((param_1 & 0x3f) << 2);
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xa0c,"ChrgnPwrSet:%d",param_1 & 0x3f);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

undefined4 FUN_0802342c(void)

{
  byte in_r3;

  DAT_20007d12 = DAT_20007d12 & 3 | in_r3 << 2;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xa0c,"ChrgnPwrSet:%d",in_r3 & 0x3f);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

undefined4 FUN_0802349c(uint param_1)

{
  if (DAT_20005480 == '\0') {
    return 0;
  }
  if (param_1 == DAT_20007d13 >> 2) {
    return 1;
  }
  DAT_20007d13 = DAT_20007d13 & 3 | (byte)((param_1 & 0x3f) << 2);
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xa20,"ShoPrsCustBtnSet2:%d",param_1 & 0x3f);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

undefined4 FUN_080234b4(void)

{
  byte in_r3;

  DAT_20007d13 = DAT_20007d13 & 3 | in_r3 << 2;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xa20,"ShoPrsCustBtnSet2:%d",in_r3 & 0x3f);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

byte FUN_08023504(void)

{
  byte bVar1;

  if ((DAT_20007d13 & 0xfc) == 0xfc) {
    bVar1 = 0;
  }
  else {
    bVar1 = DAT_20007d13 >> 2;
  }
  return bVar1;
}

undefined4 FUN_08023524(uint param_1)

{
  if (DAT_20005480 == '\0') {
    return 0;
  }
  if ((DAT_20007d13 & 3) == param_1) {
    return 1;
  }
  DAT_20007d13 = DAT_20007d13 & 0xfc | (byte)(param_1 & 3);
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xa38,"ShoPrsCustBtnModeSet:%d",param_1 & 3);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

undefined4 FUN_0802353e(void)

{
  byte in_r3;

  DAT_20007d13 = DAT_20007d13 & 0xfc | in_r3 & 3;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xa38,"ShoPrsCustBtnModeSet:%d",in_r3 & 3);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

byte FUN_08023590(void)

{
  byte bVar1;

  if ((DAT_20007d13 & 3) == 3) {
    bVar1 = 0;
  }
  else {
    bVar1 = DAT_20007d13 & 3;
  }
  return bVar1;
}

undefined4 FUN_080235b0(uint param_1)

{
  if (DAT_20005480 == '\0') {
    return 0;
  }
  if (param_1 == DAT_20007d14 >> 2) {
    return 1;
  }
  DAT_20007d14 = DAT_20007d14 & 3 | (byte)((param_1 & 0x3f) << 2);
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xa50,"ShoPrsCustBtnSet1:%d",param_1 & 0x3f);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

undefined4 FUN_080235c8(void)

{
  byte in_r3;

  DAT_20007d14 = DAT_20007d14 & 3 | in_r3 << 2;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xa50,"ShoPrsCustBtnSet1:%d",in_r3 & 0x3f);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

byte FUN_08023618(void)

{
  byte bVar1;

  if ((DAT_20007d14 & 0xfc) == 0xfc) {
    bVar1 = 0;
  }
  else {
    bVar1 = DAT_20007d14 >> 2;
  }
  return bVar1;
}

undefined4 FUN_08023638(uint param_1)

{
  if (DAT_20005480 == '\0') {
    return 0;
  }
  if ((DAT_20007d15 & 0xf) == param_1) {
    return 1;
  }
  DAT_20007d15 = DAT_20007d15 & 0xf0 | (byte)(param_1 & 0xf);
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xa69,"sayHelloSoundSet2:%d",param_1 & 0xf);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

undefined4 FUN_08023652(void)

{
  byte in_r3;

  DAT_20007d15 = DAT_20007d15 & 0xf0 | in_r3 & 0xf;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xa69,"sayHelloSoundSet2:%d",in_r3 & 0xf);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

byte FUN_080236a4(void)

{
  byte bVar1;

  if ((DAT_20007d15 & 0xf) == 0xf) {
    bVar1 = 0;
  }
  else {
    bVar1 = DAT_20007d15 & 0xf;
  }
  return bVar1;
}

undefined4 FUN_080236c4(uint param_1)

{
  if (DAT_20005480 == '\0') {
    return 0;
  }
  if (param_1 == DAT_20007d15 >> 4) {
    return 1;
  }
  DAT_20007d15 = DAT_20007d15 & 0xf | (byte)((param_1 & 0xf) << 4);
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xa82,"sayHelloSoundSet1:%d",param_1 & 0xf);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

undefined4 FUN_080236dc(void)

{
  byte in_r3;

  DAT_20007d15 = DAT_20007d15 & 0xf | in_r3 << 4;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xa82,"sayHelloSoundSet1:%d",in_r3 & 0xf);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

byte FUN_0802372c(void)

{
  byte bVar1;

  if ((DAT_20007d15 & 0xf0) == 0xf0) {
    bVar1 = 0;
  }
  else {
    bVar1 = DAT_20007d15 >> 4;
  }
  return bVar1;
}

byte FUN_0802374c(void)

{
  byte bVar1;

  if ((DAT_20007d16 & 0xf) == 0xf) {
    bVar1 = 0;
  }
  else {
    bVar1 = DAT_20007d16 & 0xf;
  }
  return bVar1;
}

undefined4 FUN_0802376c(uint param_1)

{
  if (DAT_20005480 == '\0') {
    return 0;
  }
  if (param_1 == DAT_20007d16 >> 4) {
    return 1;
  }
  DAT_20007d16 = DAT_20007d16 & 0xf | (byte)((param_1 & 0xf) << 4);
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xaad,"ABSConfig:%d",param_1 & 0xf);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

undefined4 FUN_08023784(void)

{
  byte in_r3;

  DAT_20007d16 = DAT_20007d16 & 0xf | in_r3 << 4;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xaad,"ABSConfig:%d",in_r3 & 0xf);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

byte FUN_080237d4(void)

{
  byte bVar1;

  if ((DAT_20007d16 & 0xf0) == 0xf0) {
    bVar1 = 0;
  }
  else {
    bVar1 = DAT_20007d16 >> 4;
  }
  return bVar1;
}

undefined4 FUN_080237f4(uint param_1)

{
  if (DAT_20005480 == '\0') {
    return 0;
  }
  if ((DAT_20007d17 & 0xf) == param_1) {
    return 1;
  }
  DAT_20007d17 = DAT_20007d17 & 0xf0 | (byte)(param_1 & 0xf);
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xac0,"VehTypConfig:%d",param_1 & 0xf);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

undefined4 FUN_0802380e(void)

{
  byte in_r3;

  DAT_20007d17 = DAT_20007d17 & 0xf0 | in_r3 & 0xf;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xac0,"VehTypConfig:%d",in_r3 & 0xf);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

byte FUN_08023860(void)

{
  byte bVar1;

  if ((DAT_20007d17 & 0xf) == 0xf) {
    bVar1 = 0;
  }
  else {
    bVar1 = DAT_20007d17 & 0xf;
  }
  return bVar1;
}

undefined4 FUN_08023880(uint param_1)

{
  if (DAT_20005480 == '\0') {
    return 0;
  }
  if (param_1 == DAT_20007d17 >> 4) {
    return 1;
  }
  DAT_20007d17 = DAT_20007d17 & 0xf | (byte)((param_1 & 0xf) << 4);
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xad3,"RegulationType:%d",param_1 & 0xf);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

undefined4 FUN_08023898(void)

{
  byte in_r3;

  DAT_20007d17 = DAT_20007d17 & 0xf | in_r3 << 4;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xad3,"RegulationType:%d",in_r3 & 0xf);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

byte FUN_080238e8(void)

{
  byte bVar1;

  if ((DAT_20007d17 & 0xf0) == 0xf0) {
    bVar1 = 0;
  }
  else {
    bVar1 = DAT_20007d17 >> 4;
  }
  return bVar1;
}

undefined4 FUN_08023908(uint param_1)

{
  if (DAT_20005480 == '\0') {
    return 0;
  }
  if (DAT_20007d18 == param_1) {
    return 1;
  }
  DAT_20007d18 = (byte)param_1;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xae6,"VehCod:%d",param_1);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

undefined4 FUN_0802391e(void)

{
  undefined4 in_r3;

  DAT_20007d18 = (undefined1)in_r3;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xae6,"VehCod:%d",in_r3);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

char FUN_08023964(void)

{
  char cVar1;

  if (DAT_20005480 == '\0') {
    FUN_0801fa38(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0xaef,"EEPS_ready=%d",0);
    cVar1 = '\0';
  }
  else {
    cVar1 = DAT_20007d18;
    if (DAT_20007d18 == -1) {
      cVar1 = '\0';
    }
  }
  return cVar1;
}

undefined4 FUN_080239ac(uint param_1)

{
  if (DAT_20005480 == '\0') {
    return 0;
  }
  if ((DAT_20007d14 & 3) == param_1) {
    return 1;
  }
  DAT_20007d14 = DAT_20007d14 & 0xfc | (byte)(param_1 & 3);
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xafe,"NewVersionReq:%d",param_1 & 3);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

undefined4 FUN_080239c6(void)

{
  byte in_r3;

  DAT_20007d14 = DAT_20007d14 & 0xfc | in_r3 & 3;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xafe,"NewVersionReq:%d",in_r3 & 3);
  FUN_0802f1a4(0x1b,&DAT_20007cfc);
  return 1;
}

byte FUN_08023a18(void)

{
  return DAT_20007d14 & 3;
}

bool FUN_08023ac0(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;

  iVar2 = FUN_0801f51a(param_1,&DAT_20007848,0x10);
  if (iVar2 == 0) {
    bVar1 = false;
  }
  else {
    _DAT_20007848 = *param_1;
    _DAT_2000784c = param_1[1];
    _DAT_20007850 = param_1[2];
    _DAT_20007854 = param_1[3];
    FUN_0801fb2c(4,&DAT_0804c1c8,param_1,0x10,
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0xb3b);
    iVar2 = FUN_0802f1a4(0x28,&DAT_20007848);
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}

bool FUN_08023b1c(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  byte bVar4;
  char *pcVar5;
  char *pcVar6;

  uVar3 = _DAT_20007854;
  uVar2 = _DAT_20007850;
  uVar1 = _DAT_2000784c;
  if (DAT_20005480 != '\0') {
    *param_1 = _DAT_20007848;
    param_1[1] = uVar1;
    param_1[2] = uVar2;
    param_1[3] = uVar3;
    pcVar6 = (char *)((int)param_1 + -1);
    bVar4 = 0;
    pcVar5 = pcVar6;
    do {
      pcVar5 = pcVar5 + 1;
      if (*pcVar5 == '\0') {
        bVar4 = bVar4 + 1;
      }
    } while (pcVar5 != (char *)((int)param_1 + 0xf));
    if (bVar4 < 0x10) {
      bVar4 = 0;
      do {
        pcVar6 = pcVar6 + 1;
        if (*pcVar6 == -1) {
          bVar4 = bVar4 + 1;
        }
      } while (pcVar6 != (char *)((int)param_1 + 0xf));
      return bVar4 < 0x10;
    }
  }
  return false;
}

void FUN_08023b84(void)

{
  _DAT_200053c4 = _DAT_0807e000;
  _DAT_200053c8 = (short)_DAT_0807e004;
  return;
}

void FUN_08023b9c(void)

{
  FUN_0801f4f4(&DAT_20005358,0x807f800,0x6c);
  FUN_08041ebc((_DAT_20005358 & 0xfffff) >> 0xc == 0xa5);
  FUN_08023b84();
  return;
}

bool FUN_08023bcc(void)

{
  int iVar1;

  FUN_080395cc(0x807f800);
  disableIRQinterrupts();
  iVar1 = FUN_080395d4();
  enableIRQinterrupts();
  FUN_08023b9c();
  return iVar1 == 0;
}

bool FUN_08023bf0(void)

{
  int iVar1;

  FUN_080395cc(&DAT_0807e000);
  disableIRQinterrupts();
  iVar1 = FUN_080395d4();
  enableIRQinterrupts();
  if (iVar1 == 0) {
    disableIRQinterrupts();
    iVar1 = FUN_0803961c(&DAT_200053c4,&DAT_0807e000,6);
    enableIRQinterrupts();
  }
  FUN_0801fa38(4,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xb8c,"FLASH_SaveLog:%d",iVar1);
  return iVar1 == 0;
}

bool FUN_08023c4c(void)

{
  int iVar1;

  FUN_080395cc(&DAT_0807e000);
  disableIRQinterrupts();
  iVar1 = FUN_080395d4();
  enableIRQinterrupts();
  if (iVar1 == 0) {
    _DAT_200053c4 = 0;
    _DAT_200053c8 = 0;
    disableIRQinterrupts();
    iVar1 = FUN_0803961c(&DAT_200053c4,&DAT_0807e000,6);
    enableIRQinterrupts();
  }
  FUN_0801fa38(4,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xb9d,"FLASH_clearLog:%d",iVar1);
  return iVar1 == 0;
}

undefined4 FUN_08023cac(uint param_1,uint param_2)

{
  undefined4 uVar1;

  if ((DAT_200053c4 == param_1) && (DAT_200053c5 == param_2)) {
    uVar1 = 0;
  }
  else {
    DAT_200053c4 = (byte)param_1;
    DAT_200053c5 = (byte)param_2;
    FUN_08023bf0();
    uVar1 = 1;
  }
  return uVar1;
}

undefined4 FUN_08023cd4(uint param_1,uint param_2)

{
  undefined4 uVar1;

  if ((DAT_200053c6 == param_1) && (DAT_200053c7 == param_2)) {
    uVar1 = 0;
  }
  else {
    DAT_200053c6 = (byte)param_1;
    DAT_200053c7 = (byte)param_2;
    FUN_08023bf0();
    uVar1 = 1;
  }
  return uVar1;
}

void FUN_08023cfc(undefined4 param_1)

{
  int iVar1;

  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x27a,"RestoreFactory");
  FUN_0802a610(1,param_1);
  FUN_08022d74(0);
  iVar1 = FUN_080207e4();
  if (iVar1 != 9) {
    FUN_08023cd4(3,1);
  }
  FUN_08022814(0);
  FUN_08021940(1);
  FUN_080228d8(1);
  FUN_0802137c(1);
  iVar1 = FUN_080207e4();
  if (iVar1 != 9) {
    FUN_08023cac(3,1);
  }
  FUN_08021e7c(0x1e);
  FUN_08022ea8(0);
  FUN_08021f38(1);
  FUN_08021fb4(1);
  FUN_0802208c(1);
  FUN_08022340(1);
  FUN_08021ebc(1);
  FUN_080223bc(1);
  FUN_08022620(4);
  FUN_080224b0(9);
  FUN_080225a4(10);
  FUN_0802252c(0xb);
  FUN_08023524(0);
  FUN_080235b0(0x1f);
  FUN_0802349c(7);
  FUN_0803d7b4(1);
  FUN_08022720(10,1);
  iVar1 = FUN_0802306c(0x50);
  if (iVar1 == 0xffff) {
    FUN_08023010(0x50);
  }
  iVar1 = FUN_08022ff8(0x55);
  if (iVar1 == 0xffff) {
    FUN_08022f9c(0x55);
  }
  if ((DAT_20007d05 & 0xf) == 0xf) {
    FUN_08022f20(0);
  }
  FUN_08023908(0);
  FUN_08022e40(100);
  FUN_0803d80c(3);
  FUN_0803d5ac(1);
  FUN_0803d4dc(1);
  FUN_0803d494(1);
  FUN_0803d5f4(1);
  FUN_0803d6f4(1);
  FUN_08021800(0);
  FUN_08021510(0);
  FUN_080215c8(0);
  FUN_08021680(1);
  FUN_08021738(0);
  FUN_08035b94();
  FUN_08035c14();
  FUN_08023100(0);
  FUN_08023084(0);
  FUN_08023178(0);
  FUN_080231e0(0);
  FUN_080232b0(0);
  FUN_08021dec("000000");
  FUN_08022b7c(6,1);
  FUN_0803d664(0,1);
  return;
}

undefined4 FUN_08023eb8(uint param_1,uint param_2)

{
  undefined4 uVar1;

  if ((DAT_200053c8 == param_1) && (DAT_200053c9 == param_2)) {
    uVar1 = 0;
  }
  else {
    DAT_200053c8 = (byte)param_1;
    DAT_200053c9 = (byte)param_2;
    FUN_08023bf0();
    uVar1 = 1;
  }
  return uVar1;
}

void FUN_08023fa0(void)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_080207e4();
  if ((iVar1 == 9) && (iVar1 = FUN_08024abc(), iVar1 == 1)) {
    if (DAT_20005482 < 0x51) {
      DAT_20005482 = DAT_20005482 + 1;
    }
    else {
      DAT_20005482 = '\0';
      if (DAT_20005488 == '\0') {
        switch(DAT_20005489) {
        case 0:
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc04,"OdoUnit=%d,%d",DAT_20005450,DAT_200078a0);
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc05,"TempUnit=%d,%d",DAT_20005451,DAT_200078a1);
          break;
        case 1:
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc0a,"TimeFormat=%d,%d",DAT_20005454,DAT_200078a4);
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc11,"FnKeyFunc=%d,%d",DAT_2000545c,DAT_200078ac);
          break;
        case 2:
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc18,"autoLamp=%d,%d",DAT_2000545e & 1,DAT_200078ae & 1);
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc1a,"essEnable=%d,%d",(DAT_2000545e & 0xf) >> 3,(DAT_200078ae & 0xf) >> 3)
          ;
          break;
        case 3:
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc1f,"SeatSnsrSwtSet=%d,%d",(DAT_2000545e & 0x7f) >> 6,
                       (DAT_200078ae & 0x7f) >> 6);
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc20,"nfcFactoryEn=%d,%d",DAT_2000545e >> 7,DAT_200078ae >> 7);
          break;
        case 4:
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc23,"BSD_RCW_Sound=%d,%d",(DAT_20005430 & 3) >> 1,(DAT_20007cfc & 3) >> 1)
          ;
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc24,"StatOperSoundSet=%d,%d",(DAT_20005430 & 7) >> 2,
                       (DAT_20007cfc & 7) >> 2);
          break;
        case 5:
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc27,"DynOperSoundSet=%d,%d",(DAT_20005430 & 0xf) >> 3,
                       (DAT_20007cfc & 0xf) >> 3);
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc28,"ALLSoundSwitchSetting=%d,%d",(DAT_20005430 & 0x1f) >> 4,
                       (DAT_20007cfc & 0x1f) >> 4);
          break;
        case 6:
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc2b,"UnlckLockSoundSet=%d,%d",(DAT_20005430 & 0x3f) >> 5,
                       (DAT_20007cfc & 0x3f) >> 5);
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc2c,"DrvgModSoundSet=%d,%d",(DAT_20005430 & 0x7f) >> 6,
                       (DAT_20007cfc & 0x7f) >> 6);
          break;
        case 7:
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc2f,"EmgyBrkFlashFctSet=%d,%d",DAT_20005430 >> 7,DAT_20007cfc >> 7);
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc30,"StrtUpSoundSet=%d,%d",DAT_20005431 & 0xf,DAT_20007cfd & 0xf);
          break;
        case 8:
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc33,"AlrmSoundSet=%d,%d",DAT_20005431 >> 4,DAT_20007cfd >> 4);
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc34,"ShutDwnSoundSet=%d,%d",DAT_20005432 & 0xf,DAT_20007cfe & 0xf);
          break;
        case 9:
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc37,"AntithftSoundSet=%d,%d",(DAT_20005432 & 0x7f) >> 4,
                       (DAT_20007cfe & 0x7f) >> 4);
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc38,"FolwMeHomeSet=%d,%d",DAT_20005432 >> 7,DAT_20007cfe >> 7);
          break;
        case 10:
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc3b,"AutCntDwnOffSet=%d,%d",DAT_20005433,DAT_20007cff);
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc3c,"RCWFuncSwtichSet=%d,%d",DAT_20005434 & 3,DAT_20007d00 & 3);
          break;
        case 0xb:
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc3f,"BSDFuncSwtichSet=%d,%d",(DAT_20005434 & 0xf) >> 2,
                       (DAT_20007d00 & 0xf) >> 2);
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc40,"CrsOvrdFctSet=%d,%d",(DAT_20005434 & 0x3f) >> 4,
                       (DAT_20007d00 & 0x3f) >> 4);
          break;
        case 0xc:
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc43,"EasyGoSet=%d,%d",DAT_20005434 >> 6,DAT_20007d00 >> 6);
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc44,"FolwMeHomeTime=%d,%d",DAT_20005435,DAT_20007d01);
          break;
        case 0xd:
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc47,"SideStandSwtSet=%d,%d",DAT_20005436 & 1,DAT_20007d02 & 1);
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc48,"AutCntDwnOff=%d,%d",(DAT_20005436 & 3) >> 1,(DAT_20007d02 & 3) >> 1);
          break;
        case 0xe:
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc4b,"autoPark=%d,%d",(DAT_20005436 & 7) >> 2,(DAT_20007d02 & 7) >> 2);
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc4c,"HDCFctSet=%d,%d",(DAT_20005436 & 0xf) >> 3,(DAT_20007d02 & 0xf) >> 3)
          ;
          break;
        case 0xf:
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc4f,"energyRecovery=%d,%d",(DAT_20005436 & 0x7f) >> 4,
                       (DAT_20007d02 & 0x7f) >> 4);
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc50,"TOAutoSdSet=%d,%d",DAT_20005437 & 0xf,DAT_20007d03 & 0xf);
          break;
        case 0x10:
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc53,"TOAutoSdSetEn=%d,%d",DAT_2000544d & 1,DAT_20007d19 & 1);
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc54,"ShckSnvtySet=%d,%d",(DAT_20005437 & 0x7f) >> 4,
                       (DAT_20007d03 & 0x7f) >> 4);
          break;
        case 0x11:
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc57,"passwordLock=%d,%d",DAT_20005437 >> 7,DAT_20007d03 >> 7);
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc58,"SoundVolSet=%d,%d",DAT_20005438,DAT_20007d04);
          break;
        case 0x12:
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc5b,"VehicleType=%d,%d",DAT_20005439 & 0xf,DAT_20007d05 & 0xf);
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc5c,"ClearPowerCount=%d,%d",(DAT_20005439 & 0x3f) >> 4,
                       (DAT_20007d05 & 0x3f) >> 4);
          break;
        case 0x13:
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc5f,"personEgg=%d,%d",DAT_2000543e & 7,DAT_20007d0a & 7);
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc60,"holidayEgg=%d,%d",DAT_2000543e >> 3,DAT_20007d0a >> 3);
          break;
        case 0x14:
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc63,"interactionEgg=%d,%d",DAT_2000543f,DAT_20007d0b);
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc64,"BonusUnixSet=%d,%d",_DAT_20005440,_DAT_20007d0c);
          break;
        case 0x15:
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc67,"postionEgg=%d,%d",DAT_20005444,DAT_20007d10);
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc68,"WthrWarm=%d,%d",DAT_20005445,DAT_20007d11);
          break;
        case 0x16:
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc6b,"AcrtEnCalc=%d,%d",DAT_20005446 & 3,DAT_20007d12 & 3);
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc6c,"ChrgnPwrSet=%d,%d",DAT_20005446 >> 2,DAT_20007d12 >> 2);
          break;
        case 0x17:
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc6f,"ShoPrsCustBtnModeSet=%d,%d",DAT_20005447 & 3,DAT_20007d13 & 3);
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc70,"ShoPrsCustBtnSet2=%d,%d",DAT_20005447 >> 2,DAT_20007d13 >> 2);
          break;
        case 0x18:
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc73,"NewVersionReq=%d,%d",DAT_20005448 & 3,DAT_20007d14 & 3);
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc74,"ShoPrsCustBtnSet1=%d,%d",DAT_20005448 >> 2,DAT_20007d14 >> 2);
          break;
        case 0x19:
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc77,"sayHelloSoundSet2=%d,%d",DAT_20005449 & 0xf,DAT_20007d15 & 0xf);
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc78,"sayHelloSoundSet1=%d,%d",DAT_20005449 >> 4,DAT_20007d15 >> 4);
          break;
        case 0x1a:
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc7b,"BRSConfig=%d,%d",DAT_2000544a & 0xf,DAT_20007d16 & 0xf);
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc7c,"ABSConfig=%d,%d",DAT_2000544a >> 4,DAT_20007d16 >> 4);
          break;
        case 0x1b:
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc7f,"VehTypConfig=%d,%d",DAT_2000544b & 0xf,DAT_20007d17 & 0xf);
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc80,"RegulationType=%d,%d",DAT_2000544b >> 4,DAT_20007d17 >> 4);
          break;
        case 0x1c:
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc83,"VehCod=%d,%d",DAT_2000544c,DAT_20007d18);
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/eeps/eeps.c"
                       ,0xc84,"PwKeySet=%d",(DAT_20005358 & 0xf) >> 2);
          break;
        default:
          DAT_20005488 = '\x01';
        }
        uVar2 = DAT_20005489 + 1;
        DAT_20005489 = (char)uVar2 +
                       (((byte)((ulonglong)((longlong)(int)uVar2 * 0x88888889) >> 0x20) & 0xf0) -
                       (char)(uVar2 / 0x1e)) * -2;
      }
    }
  }
  else {
    DAT_20005488 = '\0';
    DAT_20005489 = 0;
    DAT_20005482 = '\0';
  }
  return;
}

undefined1 FUN_08024abc(void)

{
  return DAT_2000558c;
}

void FUN_08024ac8(undefined4 param_1,int param_2,uint param_3)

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

  local_2a[0] = 100;
  uVar8 = ((uint)((ulonglong)param_3 * 0xaaaaaaab >> 0x20) & 0x7ff) >> 3;
  if (uVar8 != 0) {
    uVar7 = 0;
    do {
      uVar5 = uVar7 * 0xc & 0xff;
      iVar2 = param_2 + uVar5;
      uVar4 = (uint)*(byte *)(iVar2 + 2) << 0x10 | (uint)*(byte *)(iVar2 + 3) << 0x18 |
              (uint)*(byte *)(param_2 + uVar5) | (uint)*(byte *)(iVar2 + 1) << 8;
      iVar2 = FUN_080281e4(param_1,uVar4,
                           (uint)*(byte *)(iVar2 + 6) << 0x10 | (uint)*(byte *)(iVar2 + 7) << 0x18 |
                           (uint)*(byte *)(iVar2 + 4) | (uint)*(byte *)(iVar2 + 5) << 8,local_2a);
      if (iVar2 == 0) {
        iVar2 = uVar5 + param_2;
        uVar5 = (uint)*(byte *)(iVar2 + 10) << 0x10 | (uint)*(byte *)(iVar2 + 0xb) << 0x18 |
                (uint)*(byte *)(iVar2 + 8) | (uint)*(byte *)(iVar2 + 9) << 8;
        psVar6 = (short *)&DAT_20005490;
        psVar1 = (short *)&DAT_20005490;
        uVar3 = 0;
        do {
          if ((*psVar1 == 1) && (psVar1[1] == local_2a[0])) {
            *(undefined2 *)(&DAT_20005490 + (uVar3 & 0xff) * 0xc) = 1;
            *(uint *)(&DAT_20005494 + (uVar3 & 0xff) * 0xc) = uVar5;
            goto LAB_08024b64;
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
            goto LAB_08024b64;
          }
          psVar6 = psVar6 + 6;
        } while (psVar6 != (short *)0x20005580);
        FUN_0801fa38(1,"CFCP_VHAL",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHal.c"
                     ,0xc0,"add perido pid:%x fail",uVar4);
      }
      else {
        FUN_0801fa38(1,"CFCP_VHAL",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHal.c"
                     ,0xc5,"not found pid:%X",uVar4);
      }
LAB_08024b64:
      uVar7 = uVar7 + 1 & 0xff;
    } while (uVar8 != uVar7);
  }
  return;
}

void FUN_08024bf0(undefined4 param_1,byte *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  undefined2 local_22 [3];

  local_22[0] = 100;
  uVar2 = (param_3 & 0x7ff) >> 3;
  if (uVar2 != 0) {
    pbVar3 = param_2 + (uVar2 - 1 & 0xff) * 8 + 8;
    do {
      iVar1 = FUN_080281e4(param_1,(uint)param_2[2] << 0x10 | (uint)param_2[3] << 0x18 |
                                   (uint)*param_2 | (uint)param_2[1] << 8,
                           (uint)param_2[6] << 0x10 | (uint)param_2[7] << 0x18 | (uint)param_2[4] |
                           (uint)param_2[5] << 8,local_22);
      if (((iVar1 == 0) && (iVar1 = FUN_0801f0ce(0x20005580,local_22), iVar1 == 0)) &&
         (iVar1 = FUN_0801f01a(0x20005580,local_22), iVar1 != 0)) {
        FUN_0801fa38(1,"CFCP_VHAL",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHal.c"
                     ,0x169,"Add SyncTable Item, Queue Overflow.");
      }
      param_2 = param_2 + 8;
    } while (param_2 != pbVar3);
  }
  return;
}

void FUN_08024ca4(void)

{
  undefined4 in_r3;
  uint uVar1;

  uVar1 = 0;
  do {
    uVar1 = uVar1 + 1 & 0xff;
  } while ((&DAT_0804eb30)[uVar1 * 2] != -1);
  if (uVar1 != 0) {
    FUN_08024bf0(&DAT_0804e414,&DAT_0804eb30,uVar1 << 3,uVar1,in_r3);
  }
  return;
}

void FUN_08024cdc(void)

{
  FUN_0801f50a(0x20005790,0,0x80);
  FUN_0801f00c(0x20005580,0x20005790,0x40,2);
  FUN_0801f50a(&DAT_20005490,0,0xf0);
  FUN_0801f50a(0x20005590,0,0x200);
  DAT_20005812 = 0;
  DAT_200001bf = 0xff;
  _DAT_20005810 = 0;
  DAT_20005814 = 0;
  return;
}

void FUN_08024d44(void)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  uint uVar6;
  short asStack_1c [2];

  if (DAT_2000558c != '\x01') {
    return;
  }
  if (DAT_20005814 == '\0') {
    DAT_20005814 = '\x01';
    uVar6 = 0;
    do {
      uVar6 = uVar6 + 1 & 0xff;
    } while ((&DAT_0804e3b4)[uVar6 * 3] != -1);
    if ((uVar6 * 3 != 0) && (FUN_08024ac8(&DAT_0804e414,&DAT_0804e3b4), DAT_2000558c != '\x01')) {
      return;
    }
  }
  psVar5 = (short *)&DAT_20005490;
  do {
    if (*psVar5 == 1) {
      asStack_1c[0] = psVar5[1];
      iVar3 = *(int *)(psVar5 + 4);
      *(uint *)(psVar5 + 4) = iVar3 + 1U;
      if (((*(uint *)(psVar5 + 2) / 5 <= iVar3 + 1U) &&
          (iVar3 = FUN_0801f0ce(0x20005580,asStack_1c), iVar3 == 0)) &&
         (iVar3 = FUN_0801f01a(0x20005580,asStack_1c), iVar3 == 0)) {
        psVar5[4] = 0;
        psVar5[5] = 0;
      }
    }
    psVar5 = psVar5 + 6;
  } while (psVar5 != (short *)0x20005580);
  iVar3 = FUN_0801f048(0x20005580);
  if (iVar3 != 0) {
    asStack_1c[0] = 0x100;
    FUN_080287cc(0x45010100,asStack_1c,0,0);
  }
  asStack_1c[0] = 100;
  iVar4 = (int)DAT_20005812;
  iVar3 = (int)DAT_200001bf;
  if (iVar4 != iVar3) {
    bVar2 = false;
    bVar1 = bVar2;
    while ((&DAT_0804e294)[iVar4 * 3] != -1) {
      iVar4 = (int)(char)((char)iVar4 + '\x01');
      bVar2 = true;
      if (iVar3 != 0) {
        bVar2 = true;
        iVar3 = 0;
        bVar1 = bVar2;
      }
    }
    if (bVar1) {
      DAT_200001bf = (char)iVar3;
    }
    if (bVar2) {
      DAT_20005812 = (char)iVar4;
    }
    if ((iVar4 != 0) && (_DAT_20005810 = _DAT_20005810 + 1, 0 < iVar4)) {
      uVar6 = 0;
      do {
        if ((&DAT_0804e29c)[uVar6 * 3] == (uint)_DAT_20005810 * 5) {
          DAT_200001bf = DAT_200001bf + '\x01';
          iVar3 = FUN_080281e4(&DAT_0804e414,(&DAT_0804e294)[uVar6 * 3],(&DAT_0804e298)[uVar6 * 3],
                               asStack_1c);
          if (((iVar3 == 0) && (iVar3 = FUN_0801f0ce(0x20005580,asStack_1c), iVar3 == 0)) &&
             (iVar3 = FUN_0801f01a(0x20005580,asStack_1c), iVar3 != 0)) {
            FUN_0801fa38(1,"CFCP_VHAL",
                         "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHal.c"
                         ,0x138,"Add OneShotTable Item, Queue Overflow.");
          }
        }
        uVar6 = uVar6 + 1 & 0xff;
      } while ((int)uVar6 < (int)DAT_20005812);
    }
  }
  return;
}

void FUN_08024d4e(void)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  uint uVar6;
  short local_1c [2];

  if (DAT_20005814 == '\0') {
    DAT_20005814 = '\x01';
    uVar6 = 0;
    do {
      uVar6 = uVar6 + 1 & 0xff;
    } while ((&DAT_0804e3b4)[uVar6 * 3] != -1);
    if ((uVar6 * 3 != 0) && (FUN_08024ac8(&DAT_0804e414,&DAT_0804e3b4), DAT_2000558c != '\x01')) {
      return;
    }
  }
  psVar5 = (short *)&DAT_20005490;
  do {
    if (*psVar5 == 1) {
      local_1c[0] = psVar5[1];
      iVar3 = *(int *)(psVar5 + 4);
      *(uint *)(psVar5 + 4) = iVar3 + 1U;
      if (((*(uint *)(psVar5 + 2) / 5 <= iVar3 + 1U) &&
          (iVar3 = FUN_0801f0ce(0x20005580,local_1c), iVar3 == 0)) &&
         (iVar3 = FUN_0801f01a(0x20005580,local_1c), iVar3 == 0)) {
        psVar5[4] = 0;
        psVar5[5] = 0;
      }
    }
    psVar5 = psVar5 + 6;
  } while (psVar5 != (short *)0x20005580);
  iVar3 = FUN_0801f048(0x20005580);
  if (iVar3 != 0) {
    local_1c[0] = 0x100;
    FUN_080287cc(0x45010100,local_1c,0,0);
  }
  local_1c[0] = 100;
  iVar4 = (int)DAT_20005812;
  iVar3 = (int)DAT_200001bf;
  if (iVar4 != iVar3) {
    bVar2 = false;
    bVar1 = bVar2;
    while ((&DAT_0804e294)[iVar4 * 3] != -1) {
      iVar4 = (int)(char)((char)iVar4 + '\x01');
      bVar2 = true;
      if (iVar3 != 0) {
        bVar2 = true;
        iVar3 = 0;
        bVar1 = bVar2;
      }
    }
    if (bVar1) {
      DAT_200001bf = (char)iVar3;
    }
    if (bVar2) {
      DAT_20005812 = (char)iVar4;
    }
    if ((iVar4 != 0) && (_DAT_20005810 = _DAT_20005810 + 1, 0 < iVar4)) {
      uVar6 = 0;
      do {
        if ((&DAT_0804e29c)[uVar6 * 3] == (uint)_DAT_20005810 * 5) {
          DAT_200001bf = DAT_200001bf + '\x01';
          iVar3 = FUN_080281e4(&DAT_0804e414,(&DAT_0804e294)[uVar6 * 3],(&DAT_0804e298)[uVar6 * 3],
                               local_1c);
          if (((iVar3 == 0) && (iVar3 = FUN_0801f0ce(0x20005580,local_1c), iVar3 == 0)) &&
             (iVar3 = FUN_0801f01a(0x20005580,local_1c), iVar3 != 0)) {
            FUN_0801fa38(1,"CFCP_VHAL",
                         "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHal.c"
                         ,0x138,"Add OneShotTable Item, Queue Overflow.");
          }
        }
        uVar6 = uVar6 + 1 & 0xff;
      } while ((int)uVar6 < (int)DAT_20005812);
    }
  }
  return;
}

void FUN_08025074(void)

{
  if (DAT_20005813 == '\x01') {
    DAT_20005812 = 0;
    DAT_200001bf = 0xff;
    _DAT_20005810 = 0;
    DAT_20005814 = 0;
  }
  FUN_08028de8();
  DAT_2000558c = 1;
  FUN_0801fa38(3,"CFCP_VHAL",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHal.c"
               ,0x29f,"VHAL is ready, Report Sync Info.send info ");
  FUN_08024ca4();
  return;
}

void FUN_080250ec(ushort param_1)

{
  int iVar1;
  uint uVar2;
  ushort local_1a2 [3];
  char *local_19c [100];
  undefined2 local_a [3];

  local_a[0] = 0;
  local_1a2[0] = param_1;
  if (DAT_2000558c == '\x01') {
    iVar1 = FUN_0802822e(&DAT_0804e414,param_1,local_a);
    if ((iVar1 == 0) && (iVar1 = FUN_0801f0ce(0x20005580,local_1a2), iVar1 == 0)) {
      FUN_0801f01a(0x20005580,local_1a2);
    }
  }
  else {
    FUN_0801f50a(local_19c,0,400);
    local_19c[0] = "CFCP_SIG_ACC_STATUS";
    local_19c[1] = "CFCP_SIG_ENGINE_STATUS";
    local_19c[2] = "CFCP_SIG_MPU_POWER_STATUS";
    local_19c[3] = "CFCP_SIG_MCU_POWER_STATUS";
    local_19c[4] = "CFCP_SIG_WAKEUP_SOURCE";
    local_19c[5] = "CFCP_SIG_FASTSLEEP_REQEUST";
    local_19c[6] = "CFCP_SIG_BATT_STATUS";
    local_19c[7] = "CFCP_SIG_TOTAL_INFO";
    local_19c[8] = "CFCP_SIG_TRIP1_INFO";
    local_19c[9] = "CFCP_SIG_TRIP2_INFO";
    local_19c[10] = "CFCP_SIG_MAINTENANCE_INFO";
    local_19c[0xb] = "CFCP_SIG_VEHICLE_INFO1";
    local_19c[0xc] = "CFCP_SIG_VEHICLE_INFO2";
    local_19c[0xd] = "CFCP_SIG_FRONT_TIRE_MATCH";
    local_19c[0xe] = "CFCP_SIG_REAR_TIRE_MATCH";
    local_19c[0xf] = "CFCP_SIG_FRONT_TIRE_TEMP";
    local_19c[0x10] = "CFCP_SIG_REAR_TIRE_TEMP";
    local_19c[0x11] = "CFCP_SIG_FRONT_TIRE_PRESSURE";
    local_19c[0x12] = "CFCP_SIG_REAR_TIRE_PRESSURE";
    local_19c[0x13] = "CFCP_SIG_TIRE_FAULT";
    local_19c[0x14] = "CFCP_SIG_FRONT_TIRE_WARN";
    local_19c[0x15] = "CFCP_SIG_REAR_TIRE_WARN";
    local_19c[0x16] = "CFCP_SIG_FRONT_TIRE_VOL";
    local_19c[0x17] = "CFCP_SIG_REAR_TIRE_VOL";
    local_19c[0x18] = "CFCP_SIG_TIRE_TIMEOUT";
    local_19c[0x19] = "CFCP_SIG_INDICATOR_LAMP";
    local_19c[0x1a] = "CFCP_SIG_FAULT_POPUP";
    local_19c[0x1b] = "CFCP_SIG_LANGUAGE_SET";
    local_19c[0x1c] = "CFCP_SIG_ESS_SET";
    local_19c[0x1d] = "CFCP_SIG_MTC_SET";
    local_19c[0x1e] = "CFCP_SIG_DRIVEMODE_SET";
    local_19c[0x1f] = "CFCP_SIG_AUTOLAMP_SET";
    local_19c[0x20] = "CFCP_SIG_QUICK_SHIFT_SET";
    local_19c[0x21] = "CFCP_SIG_TRIP1_CLEAR";
    local_19c[0x22] = "CFCP_SIG_TRIP2_CLEAR";
    local_19c[0x23] = "CFCP_SIG_BRIGHTNESS_SET";
    local_19c[0x24] = "CFCP_SIG_ODO_UNIT_SET";
    local_19c[0x25] = "CFCP_SIG_TEMP_UNIT_SET";
    local_19c[0x26] = "CFCP_SIG_IPK_THEME_SET";
    local_19c[0x27] = "CFCP_SIG_USER_TIME_SET";
    local_19c[0x28] = "CFCP_SIG_RTC_TIME_REPORT";
    local_19c[0x29] = "CFCP_SIG_TIME_FORMAT_SET";
    local_19c[0x2a] = "CFCP_SIG_TIME_ONLINE_SET";
    local_19c[0x2b] = "CFCP_SIG_USR_TIME_NOTIFY";
    local_19c[0x2c] = "CFCP_SIG_WIFI_TIME_NOTIFY";
    local_19c[0x2d] = "CFCP_SIG_TIME_ZONE_SET";
    local_19c[0x2e] = "CFCP_SIG_UDS_MPU_VERSION";
    local_19c[0x2f] = "CFCP_SIG_CR7_VERSION";
    local_19c[0x30] = "CFCP_SIG_MCU_VERSION";
    local_19c[0x31] = "CFCP_SIG_HW_VERSION";
    local_19c[0x32] = "CFCP_SIG_MMI_PDSN";
    local_19c[0x33] = "CFCP_SIG_MMI_UUID";
    local_19c[0x34] = "CFCP_SIG_BT_MAC_SET";
    local_19c[0x35] = "CFCP_SIG_PARTS_NUM";
    local_19c[0x36] = "CFCP_SIG_SUPPLIER_NUM";
    local_19c[0x37] = "CFCP_SIG_SYS_NAME";
    local_19c[0x38] = "CFCP_SIG_ATE_F101";
    local_19c[0x39] = "CFCP_SIG_MCU_LOG_REPORT";
    local_19c[0x3a] = "CFCP_SIG_CFG_F010";
    local_19c[0x3b] = "CFCP_SIG_VIN_OF_VEHICLE";
    local_19c[0x3c] = "CFCP_SIG_CAMERA_STATUS";
    local_19c[0x3d] = "CFCP_SIG_TBOX_UPDATE_REQ";
    local_19c[0x3e] = "CFCP_SIG_ATE_BT_VERSION";
    local_19c[0x3f] = "CFCP_SIG_ATE_BT_VERSION960";
    local_19c[0x40] = "CFCP_SIG_ATE_BT_SELFCHK";
    local_19c[0x41] = "CFCP_SIG_ATE_WIFI_VERSION";
    local_19c[0x42] = "CFCP_SIG_ATE_WIFI_SELFCHK";
    local_19c[0x43] = "CFCP_SIG_MAINTENANCE_RESET";
    local_19c[0x44] = "CFCP_SIG_LIGHT_SENSOR_LEVEL";
    local_19c[0x45] = "CFCP_SIG_TPMS_ID";
    local_19c[0x46] = "CFCP_SIG_ATE_CHK_SCREEN";
    local_19c[0x47] = "CFCP_SIG_ATE_CHK_LED";
    local_19c[0x48] = "CFCP_SIG_OTA_QRCODE";
    local_19c[0x49] = "CFCP_SIG_OTA_WIFI_STATUS";
    local_19c[0x4a] = "CFCP_SIG_CFRIDE_STATUS";
    local_19c[0x4b] = "CFCP_SIG_ABS_SET";
    local_19c[0x4c] = "CFCP_SIG_DOWNLINK_DATA";
    local_19c[0x4d] = "CFCP_SIG_IPCSET_ITEM1";
    local_19c[0x4e] = "CFCP_SIG_IPCSET_ITEM2";
    local_19c[0x4f] = "CFCP_SIG_VEHICLE_INFO3";
    local_19c[0x50] = "CFCP_SIG_POWER_BATTERY";
    local_19c[0x51] = "CFCP_SIG_WEATHER_HOLIDAY";
    local_19c[0x52] = "CFCP_SIG_FAULT_LIST";
    local_19c[0x53] = "CFCP_SIG_CRUISE_SIX_AXIS";
    local_19c[0x54] = "CFCP_SIG_POPUP_WINDOWS";
    local_19c[0x55] = "CFCP_SIG_SHUTDOWN_STATE";
    local_19c[0x56] = "CFCP_SIG_MCU_COMM_NOTIFY";
    local_19c[0x57] = "CFCP_SIG_MCU_COMM_SETTING";
    local_19c[0x58] = "CFCP_SIG_SIX_AXIS_ALARM";
    local_19c[0x59] = "CFCP_SIG_SOC_COMM_NOTIFY";
    local_19c[0x5a] = "CFCP_SIG_SOC_COMM_SETTING";
    local_19c[0x5b] = "CFCP_SIG_OPEN_PASSWORD";
    local_19c[0x5c] = "CFCP_SIG_IPCSET_ITEM3";
    local_19c[0x5d] = "CFCP_SIG_IPCSET_ITEM4";
    local_19c[0x5e] = "CFCP_SIG_AUDIO_STREAM";
    local_19c[0x5f] = "CFCP_SIG_WEATHER_STRING";
    local_19c[0x60] = "CFCP_SIG_UPGRADE_EGG";
    uVar2 = (uint)local_1a2[0];
    if (uVar2 < 100) {
      FUN_0801fa38(2,"CFCP_VHAL",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHal.c"
                   ,0x31a,"VHAL_NOT_SYNC:%s",local_19c[uVar2]);
    }
    else {
      FUN_0801fa38(2,"CFCP_VHAL",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHal.c"
                   ,0x31e,"VHAL_NOT_SYNC:%d",uVar2);
    }
  }
  return;
}

uint FUN_080254a0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined2 local_30;
  ushort local_2e;
  int local_2c [2];

  iVar1 = FUN_0801f048(0x20005580);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_0801f50a(0x20005590,0,0x200);
    uVar3 = 0;
    local_30 = 0;
    local_2e = 0;
    local_2c[0] = 0;
    iVar1 = 0;
    while (iVar2 = FUN_0801f09c(0x20005580,&local_30), iVar2 == 0) {
      iVar2 = FUN_0802822e(&DAT_0804e414,local_30,&local_2e);
      if (iVar2 == 0) {
        iVar2 = (uint)local_2e * 0x14;
        uVar5 = *(undefined4 *)(&DAT_0804e418 + iVar2);
        uVar4 = *(undefined4 *)(&DAT_0804e41c + iVar2);
        if (*(code **)(&DAT_0804e420 + iVar2) != (code *)0x0) {
          iVar1 = (**(code **)(&DAT_0804e420 + iVar2))(local_2c);
        }
        if (0x200 < (int)(uVar3 + 10 + iVar1)) break;
        iVar2 = (iVar1 + 10U & 0xffff) - 2;
        *(char *)(uVar3 + 0x20005590) = (char)iVar2;
        *(char *)(uVar3 + 0x20005591) = (char)((uint)iVar2 >> 8);
        *(char *)(uVar3 + 0x20005592) = (char)uVar5;
        *(char *)(uVar3 + 0x20005593) = (char)((uint)uVar5 >> 8);
        *(char *)(uVar3 + 0x20005594) = (char)((uint)uVar5 >> 0x10);
        *(char *)(uVar3 + 0x20005595) = (char)((uint)uVar5 >> 0x18);
        *(char *)(uVar3 + 0x20005596) = (char)uVar4;
        *(char *)(uVar3 + 0x20005597) = (char)((uint)uVar4 >> 8);
        *(char *)(uVar3 + 0x20005598) = (char)((uint)uVar4 >> 0x10);
        *(char *)(uVar3 + 0x20005599) = (char)((uint)uVar4 >> 0x18);
        if ((local_2c[0] != 0) && (iVar1 != 0)) {
          FUN_0801f4f4(uVar3 + 0x2000559a,local_2c[0],iVar1);
        }
        FUN_0801f068(0x20005580);
        uVar3 = iVar1 + (uVar3 + 10 & 0xffff) & 0xffff;
      }
      else {
        FUN_0801fa38(1,"CFCP_VHAL",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHal.c"
                     ,0x216,"Vhal_TriggerReq fail:%d",iVar2);
      }
    }
    *param_1 = 0x20005590;
  }
  return uVar3;
}

undefined4 FUN_080255cc(undefined4 *param_1)

{
  char *pcVar1;
  int iVar2;

  iVar2 = FUN_080207e4();
  if (iVar2 == 0xb) {
    _DAT_20005b1c = 0x55;
  }
  else if (DAT_2000667c == '\x01') {
    _DAT_20005b1c = 0x99;
  }
  else {
    _DAT_20005b1c = 0x55;
  }
  *param_1 = &DAT_20005b1c;
  if (_DAT_200001cc != _DAT_20005b1c) {
    _DAT_200001cc = _DAT_20005b1c;
    pcVar1 = "ACC OFF";
    if (_DAT_20005b1c != 0x55) {
      pcVar1 = "ACC ON";
    }
    FUN_0801fa38(3,"VHAL_CALLOUT",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                 ,0x6a,"TX ACC Status:%s",pcVar1 + 4);
  }
  return 4;
}

undefined4 FUN_08025648(undefined4 *param_1)

{
  _DAT_20005bcc = 2;
  FUN_0801fa38(3,"VHAL_CALLOUT",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
               ,0x79,"Engine Status: RUN");
  *param_1 = &DAT_20005bcc;
  return 4;
}

bool FUN_080269c8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    DAT_20005918 = (undefined1)param_2;
    FUN_0801f4f4(0x20005919,param_1,param_2);
    FUN_08028da4(99);
  }
  return iVar1 == 1;
}

int FUN_080269fc(undefined4 *param_1)

{
  *param_1 = &DAT_20005918;
  FUN_0801fb2c(4,"RxEggUpdate",&DAT_20005918,DAT_20005918 + 1,
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
               ,0x493);
  return DAT_20005918 + 1;
}

void FUN_08027114(undefined1 *param_1)

{
  FUN_0801fa38(2,"VHAL_CALLOUT",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
               ,0x6c3,"RX brightness_Vhal = %d",*param_1);
  return;
}

undefined4 FUN_08027140(undefined4 *param_1)

{
  DAT_20005c74 = DAT_20000e82;
  DAT_20005c75 = DAT_20000e81;
  DAT_20005c76 = DAT_20000e80;
  DAT_20005c77 = DAT_20000e7e;
  DAT_20005c78 = DAT_20000e7d;
  DAT_20005c79 = DAT_20000e7c;
  *param_1 = &DAT_20005c74;
  FUN_0801fa38(3,"VHAL_CALLOUT",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
               ,0x723,"TX RTC Time:%04d-%02d-%02d %02d:%02d:%02d",DAT_20005c74 + 2000,DAT_20005c75,
               DAT_20005c76,DAT_20005c77,DAT_20005c78,DAT_20005c79);
  return 6;
}

void FUN_08027eae(char *param_1)

{
  int iVar1;

  iVar1 = FUN_080207e4();
  if (iVar1 == 9) {
    if (DAT_200067e1 != *param_1) {
      FUN_0801fa38(4,"VHAL_CALLOUT",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                   ,0xac0,"log soc rx ABS %d",*param_1);
    }
    if ((DAT_200078ae & 7) >> 1 != (uint)(byte)param_1[1]) {
      FUN_0801fa38(4,"VHAL_CALLOUT",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                   ,0xac4,"log soc rx TC %d",(uint)(byte)param_1[1]);
    }
    if (DAT_20007cfc >> 7 != (byte)param_1[2] >> 4) {
      FUN_0801fa38(4,"VHAL_CALLOUT",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                   ,0xac8,"log soc rx EmgyBrkFlash %d",(byte)param_1[2] >> 4);
    }
    if (DAT_200067e4 != (byte)param_1[3] >> 6) {
      FUN_0801fa38(4,"VHAL_CALLOUT",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                   ,0xacc,"log soc rx autoLight %d",(byte)param_1[3] >> 6);
    }
    FUN_0803d56c(*param_1,1);
    FUN_0803d4dc(param_1[1],1);
    FUN_0803d7b4((byte)param_1[2] >> 4);
    FUN_08035f5c((byte)param_1[3] >> 6);
  }
  return;
}

undefined4 FUN_08027f98(undefined4 *param_1)

{
  uint uVar1;

  DAT_20005c7c = DAT_200067da;
  DAT_20005c7d = DAT_200067d9;
  DAT_20005c7e = DAT_2000667b;
  DAT_20005c7f = (DAT_200067d6 & 3) << 4 | DAT_200067d5 << 6 | (DAT_200067d8 & 3) << 2 |
                 DAT_200067db & 3;
  if (DAT_200078a3 != DAT_200067d9) {
    FUN_0801fa38(4,"VHAL_CALLOUT",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                 ,0xaeb,"log soc tx language %d",DAT_200067d9);
  }
  uVar1 = (DAT_20005c7f & 0x3f) >> 4;
  if (uVar1 != DAT_200078a1) {
    FUN_0801fa38(4,"VHAL_CALLOUT",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                 ,0xaef,"log soc tx TemperatureUnit %d",uVar1);
  }
  if (DAT_200078a0 != DAT_20005c7f >> 6) {
    FUN_0801fa38(4,"VHAL_CALLOUT",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                 ,0xaf3,"log soc tx MileageUnit %d",DAT_20005c7f >> 6);
  }
  uVar1 = (DAT_20005c7f & 0xf) >> 2;
  if (uVar1 != DAT_200078a4) {
    FUN_0801fa38(4,"VHAL_CALLOUT",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                 ,0xaf7,"log soc tx timeFormat %d",uVar1);
  }
  *param_1 = &DAT_20005c7c;
  return 8;
}

undefined4 FUN_080281e4(undefined2 *param_1,int param_2,int param_3,undefined2 *param_4)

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

undefined4 FUN_0802822e(ushort *param_1,uint param_2,undefined2 *param_3)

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

undefined4 FUN_08028278(uint param_1,undefined4 param_2)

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
      puVar6 = (uint *)(&PTR_DAT_0804f068)[(uVar5 & 0xf) - 1];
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

void FUN_08028350(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
    puVar6 = (uint *)(&PTR_DAT_0804f068)[(uVar1 & 0xf) - 1];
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

void FUN_08028410(void)

{
  return;
}

uint FUN_08028412(uint param_1,undefined4 param_2,uint param_3,uint param_4,undefined1 *param_5)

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
    uVar1 = FUN_08028864(param_5 + 4,uVar2 + 8 & 0xffff,puVar4,uVar5,param_4);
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

undefined4 FUN_08028502(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;

  cVar2 = '\x02';
  do {
    iVar1 = FUN_080288b0(param_1,param_2,param_3);
    if (iVar1 == 2) {
      FUN_0803af60(10);
    }
    else if (iVar1 == 0) {
      return 0;
    }
    cVar2 = cVar2 + -1;
  } while (cVar2 != -1);
  return 2;
}

void FUN_08028538(void)

{
  FUN_0801f50a(0x20005d60,0,0x100);
  FUN_0801f50a(0x20005fa0,0,0x28);
  FUN_0801f50a(0x20005e60,0,0x140);
  _DAT_20005fc8 = 0;
  _DAT_20005fcc = 0;
  FUN_0801f50a(0x20006210,0,0x210);
  FUN_0801f50a(0x20006000,0,0x210);
  _DAT_20005fd0 = 0;
  _DAT_20005fd4 = 0;
  _DAT_20005fdc = 0;
  _DAT_20005fd8 = 0x20006000;
  return;
}

void FUN_080285a8(void)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  undefined4 local_18;
  undefined4 local_14;

  if (DAT_20005fdf == '\0') {
    iVar3 = FUN_08028c30(&DAT_0804ebc0,&DAT_20005ff0);
    uVar1 = _DAT_20005ff4;
    if (iVar3 == 0) {
      _DAT_20005fd0 = _DAT_20005ff0;
      FUN_0801f50a(_DAT_20005fd8,0,0x210);
      uVar1 = FUN_08028412(_DAT_20005ff0,2,uVar1,0x20005ff8,_DAT_20005fd8);
      _DAT_20005fdc = CONCAT22(_DAT_20005fde,uVar1);
      uVar4 = FUN_08028ca2(_DAT_20005fd0);
      iVar3 = FUN_08028502(uVar4,_DAT_20005fd8,_DAT_20005fdc & 0xffff);
      if (iVar3 == 0) {
        iVar3 = FUN_0803ad68();
        _DAT_20005fd4 = iVar3 + 200;
        _DAT_20005fdc = CONCAT12(3,_DAT_20005fdc);
        _DAT_20005fdc = CONCAT13(1,_DAT_20005fdc);
        FUN_08028bfa(&DAT_0804ebc0);
      }
    }
    else {
      iVar3 = FUN_08028c30(&DAT_0804eba8,&local_18);
      if (iVar3 == 0) {
        uVar4 = FUN_08028278(local_18,&local_14);
        _DAT_20005fd0 = local_18;
        FUN_0801f50a(_DAT_20005fd8,0,0x210);
        uVar1 = FUN_08028412(local_18,0,uVar4,local_14,_DAT_20005fd8);
        _DAT_20005fdc = CONCAT22(_DAT_20005fde,uVar1);
        uVar4 = FUN_08028ca2(_DAT_20005fd0);
        iVar3 = FUN_08028502(uVar4,_DAT_20005fd8,_DAT_20005fdc & 0xffff);
        if (iVar3 == 0) {
          iVar3 = FUN_0803ad68();
          _DAT_20005fd4 = iVar3 + 200;
          _DAT_20005fdc = CONCAT12(3,_DAT_20005fdc);
          _DAT_20005fdc = CONCAT13(1,_DAT_20005fdc);
          FUN_08028bfa(&DAT_0804eba8);
        }
      }
    }
  }
  else if ((DAT_20005fdf == '\x01') && (uVar2 = FUN_0803ad68(), _DAT_20005fd4 < uVar2)) {
    cVar6 = DAT_20005fde + -1;
    _DAT_20005fdc = CONCAT12(cVar6,_DAT_20005fdc);
    if (cVar6 == '\0') {
      _DAT_20005fd0 = 0;
      _DAT_20005fd4 = 0;
      _DAT_20005fdc = 0;
      FUN_0801f50a(0x20006000,0,0x210);
      _DAT_20005fd8 = 0x20006000;
    }
    else {
      uVar4 = FUN_08028ca2(_DAT_20005fd0);
      iVar3 = FUN_08028502(uVar4,_DAT_20005fd8,_DAT_20005fdc & 0xffff);
      if (iVar3 == 0) {
        iVar3 = FUN_0803ad68();
        _DAT_20005fd4 = iVar3 + 200;
        _DAT_20005fdc = CONCAT13(1,_DAT_20005fdc);
      }
    }
  }
  while( true ) {
    iVar3 = FUN_08028c30(&DAT_0804ebb4,&local_18);
    if (iVar3 != 0) {
      return;
    }
    uVar4 = FUN_08028278(local_18,&local_14);
    FUN_0801f50a(0x20006210,0,0x210);
    uVar4 = FUN_08028412(local_18,1,uVar4,local_14,0x20006210);
    uVar5 = FUN_08028ca2(local_18);
    iVar3 = FUN_08028502(uVar5,0x20006210,uVar4);
    if (iVar3 != 0) break;
    FUN_08028bfa(&DAT_0804ebb4);
  }
  return;
}

void FUN_0802873c(byte param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  if ((char)param_1 < '\0') {
    if ((DAT_20005fdf == '\x01') && (((param_2 ^ _DAT_20005fd0) & 0xfffffff) == 0)) {
      _DAT_20005fd0 = 0;
      _DAT_20005fd4 = 0;
      _DAT_20005fdc = 0;
      FUN_0801f50a(0x20006000,0,0x210);
      _DAT_20005fd8 = 0x20006000;
    }
  }
  else {
    param_1 = param_1 & 0x70;
    if (param_1 == 0x30) {
      FUN_08028350(param_2,param_3,param_4);
    }
    else if (param_1 < 0x31) {
      if (param_1 == 0x10) {
        FUN_08028350(param_2,param_3,param_4);
      }
      else if (param_1 == 0x20) {
        FUN_08028350(param_2,param_3,param_4);
      }
    }
    else if (param_1 == 0x40) {
      FUN_08028410();
    }
  }
  return;
}

uint FUN_080287cc(uint param_1,byte *param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint local_14;

  local_14 = param_1;
  iVar1 = FUN_08028bbc();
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
      iVar1 = FUN_08028c64(&DAT_0804eba8,&local_14);
      if (iVar1 == 0) {
        uVar2 = FUN_08028bc8(&DAT_0804eba8,&local_14);
      }
      else {
        uVar2 = 2;
      }
      break;
    case 1:
      uVar2 = FUN_08028bc8(&DAT_0804ebb4,&local_14);
      break;
    case 2:
      if (7 < param_3) {
        param_3 = 8;
      }
      _DAT_20005fe0 = local_14;
      _DAT_20005fe4 = param_3;
      if (param_4 != 0) {
        FUN_0801f4f4(0x20005fe8,param_4);
        uVar2 = FUN_08028bc8(&DAT_0804ebc0,&DAT_20005fe0);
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

byte FUN_08028864(int param_1,int param_2)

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

void FUN_0802888c(void)

{
  undefined4 in_r3;

  FUN_0801f50a(&DAT_2000643c,0,0x210,in_r3,in_r3);
  _DAT_20006428 = 0;
  _DAT_2000642c = 0;
  _DAT_20006430 = 0;
  _DAT_20006434 = 0;
  return;
}

undefined4 FUN_080288b0(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  if (param_2 == 0) {
    return 3;
  }
  if (param_3 == 0) {
    return 3;
  }
  if (DAT_200001e0 == '\0') {
    uVar1 = 1;
  }
  else {
    iVar2 = FUN_08037a14(param_2,param_3,param_3,DAT_200001e0,param_4);
    uVar1 = 0;
    if (iVar2 != 0) {
      uVar1 = 2;
    }
  }
  return uVar1;
}

int FUN_080288dc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (DAT_20006420 == '\x01') {
    iVar1 = FUN_080288b0(param_1,&DAT_20006428,0x10,1,param_4);
    if (iVar1 == 0) {
      DAT_20006420 = '\0';
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

void FUN_08028908(undefined4 param_1,byte param_2,uint param_3)

{
  byte bVar1;
  undefined1 uVar2;

  _DAT_20006434 = 0;
  DAT_20006428 = 0xfe;
  DAT_20006429 = 0x5a;
  DAT_2000642a = 0xaa;
  DAT_2000642b = 0xa5;
  bVar1 = param_2 & 0x70 | 0x80;
  _DAT_2000642c = (uint)bVar1;
  if ((param_3 & 3) == 1) {
    _DAT_2000642c = CONCAT11(4,bVar1);
  }
  else {
    if ((param_3 & 3) != 2) {
      DAT_20006428 = 0xfe;
      DAT_20006429 = 0x5a;
      DAT_2000642a = 0xaa;
      DAT_2000642b = 0xa5;
      _DAT_20006430 = 0;
      _DAT_20006434 = 0;
      return;
    }
    _DAT_2000642c = CONCAT11(8,bVar1);
  }
  _DAT_2000642c =
       CONCAT13((char)((uint)param_1 >> 0x10),CONCAT12((char)((uint)param_1 >> 0x18),_DAT_2000642c))
       & 0xffdfffff;
  _DAT_20006430 = (uint)CONCAT11((char)param_1,(char)((uint)param_1 >> 8));
  uVar2 = FUN_08028864(&DAT_2000642c,8);
  _DAT_20006434 = CONCAT13(0x5a,CONCAT12(0x55,CONCAT11(0xa5,uVar2)));
  DAT_20006420 = 1;
  FUN_080288dc();
  return;
}

void FUN_08028990(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined2 local_20;

  while( true ) {
    uVar2 = FUN_0801f796(0x20009860);
    if (uVar2 < _DAT_200001e2) break;
    iVar3 = FUN_0801f856(0x20009860,&DAT_2000643c,0xc);
    if ((((iVar3 == 0) && (DAT_2000643c == -2)) && (DAT_2000643d == 'Z')) &&
       ((DAT_2000643e == -0x56 && (DAT_2000643f == -0x5b)))) {
      if (((DAT_20006441 & 0xc) == 0) || ((DAT_20006441 & 0xc) == 0xc)) {
        _DAT_2000643a = CONCAT11(DAT_20006447,DAT_20006446);
        if (_DAT_2000643a < 0x201) {
          _DAT_200001e2 = _DAT_2000643a + 0x10;
          _DAT_2000664c = _DAT_200001e2;
          iVar3 = FUN_0803ad68();
          _DAT_20006424 = iVar3 + 0x32;
          uVar2 = FUN_0801f796(0x20009860);
          if ((_DAT_2000664c <= uVar2) &&
             (iVar3 = FUN_0801f856(0x20009860,&DAT_2000643c), iVar3 == 0)) {
            uVar4 = (uint)_DAT_2000643a;
            uVar2 = FUN_08028864(&DAT_20006440,uVar4 + 8 & 0xffff);
            bVar1 = DAT_20006440;
            if (*(byte *)(uVar4 + 0x20006448) == uVar2) {
              iVar3 = (uint)DAT_20006443 * 0x10000 + (uint)DAT_20006442 * 0x1000000 +
                      (uint)DAT_20006445 + (uint)DAT_20006444 * 0x100;
              local_20 = CONCAT11(DAT_20006441,DAT_20006440);
              if ((DAT_20006440 & 0x80) == 0) {
                if (((DAT_20006440 & 0x50) == 0x10) || ((DAT_20006440 & 0x70) == 0x20)) {
                  if (DAT_200001e0 != '\x01') {
                    DAT_200001e0 = '\x01';
                    FUN_0801fa38(3,"CFCP_INTERFACE",
                                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/stack/CFCP_Interface.c"
                                 ,0x185,"CFCP Sync by receive valid data Frame.");
                  }
                  FUN_0802873c(local_20,iVar3,_DAT_2000643a,0x20006448);
                  if ((bVar1 & 0xf) == 1) {
                    FUN_08028908(iVar3,DAT_20006440,DAT_20006441);
                  }
                }
                else if ((DAT_20006440 & 0x70) == 0x40) {
                  DAT_200001e0 = '\x01';
                  FUN_0801fa38(3,"CFCP_INTERFACE",
                               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/stack/CFCP_Interface.c"
                               ,0x19f,"CFCP Sync by receive valid sync Frame.");
                  FUN_0802873c(local_20,iVar3,0,0x20006448);
                  FUN_08028908(iVar3,DAT_20006440,DAT_20006441);
                }
              }
              else {
                FUN_0802873c(local_20,iVar3,0,0x20006448);
              }
              FUN_0801f8aa(0x20009860,_DAT_2000664c);
              _DAT_200001e2 = 0xc;
            }
            else {
              FUN_0801f8aa(0x20009860,4);
              _DAT_200001e2 = 0xc;
              DAT_20006438 = DAT_20006438 + '\x01';
            }
          }
        }
        else {
          FUN_0801f8aa(0x20009860,4);
        }
      }
      else {
        FUN_0801f8aa(0x20009860,4);
      }
    }
    else {
      FUN_0801f8aa(0x20009860,1);
    }
  }
  FUN_080288dc(1);
  if (0xc < _DAT_200001e2) {
    uVar2 = FUN_0803ad68();
    if (_DAT_20006424 <= uVar2) {
      FUN_0801f8aa(0x20009860,4);
      _DAT_200001e2 = 0xc;
    }
  }
  FUN_08037a4c(5);
  return;
}

undefined1 FUN_08028bbc(void)

{
  return DAT_200001e0;
}

undefined4 FUN_08028bc8(int *param_1)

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
    FUN_0801f4f4(uVar2 * *(ushort *)(param_1 + 2) + *param_1);
    *(char *)param_1[1] = (char)uVar2;
    uVar1 = 0;
  }
  return uVar1;
}

undefined4 FUN_08028bfa(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
    FUN_0801f50a(uVar5 * uVar1 + iVar4,0,(uint)uVar1,iVar4,param_4);
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_08028c30(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
    FUN_0801f4f4(param_2,uVar3 * *(ushort *)(param_1 + 2) + *param_1,(uint)*(ushort *)(param_1 + 2),
                 uVar2,param_4);
    uVar1 = 0;
  }
  return uVar1;
}

undefined4 FUN_08028c64(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
    iVar4 = FUN_0801f51a(uVar6 * uVar2 + iVar7,param_2,(uint)uVar2,uVar5,param_4);
  } while (iVar4 != 0);
  return 1;
}

undefined4 FUN_08028ca2(void)

{
  return 1;
}

void FUN_08028cbc(void)

{
  FUN_0801fa38(2,"INDICATOR_CALLOUT",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/application/sub/CFCP_Cmd4Device.c"
               ,0x3c,"StartEntryUpgrade");
  FUN_0803d73c(2);
  FUN_08018c10(&LAB_08028cb2_1,2000);
  return;
}

void FUN_08028d84(void)

{
  FUN_0802888c();
  FUN_08028538();
  FUN_08024cdc();
  return;
}

void FUN_08028d94(void)

{
  FUN_08028990();
  FUN_08024d44();
  FUN_080285a8();
  return;
}

void FUN_08028da4(void)

{
  FUN_080250ec();
  return;
}

void FUN_08028dac(undefined4 param_1)

{
  undefined1 local_c;
  undefined1 local_b;

  local_c = 0;
  local_b = 1;
  FUN_080287cc(param_1,&local_c,0,0);
  return;
}

void FUN_08028dca(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_c;
  undefined1 local_b;

  local_c = 2;
  local_b = 1;
  FUN_080287cc(param_1,&local_c,param_3,param_2);
  return;
}

void FUN_08028de8(void)

{
  DAT_2000675c = 0;
  return;
}

undefined4 FUN_08028df8(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    if (DAT_200067e1 == param_1) {
      uVar2 = 0;
    }
    else {
      DAT_200067e1 = (byte)param_1;
      FUN_08028da4(0x4e);
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_08028e2c(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    if (DAT_200066fc == param_1) {
      uVar2 = 0;
    }
    else {
      DAT_200066fc = (byte)param_1;
      FUN_0801fa38(4,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x84,"gearPos=%d",param_1);
      FUN_08028da4(0xc);
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_08028edc(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    if (_DAT_20006700 == param_1) {
      uVar2 = 0;
    }
    else {
      _DAT_20006700 = param_1;
      FUN_08028da4(0xc);
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_08028f44(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    if (_DAT_2000671b == param_1) {
      uVar2 = 0;
    }
    else {
      _DAT_2000671b = (ushort)param_1;
      FUN_08028da4(0x4f);
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_08028f78(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    if (_DAT_2000671d == param_1) {
      uVar2 = 0;
    }
    else {
      _DAT_2000671d = (ushort)param_1;
      FUN_08028da4(0x4f);
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_08028fac(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    if (_DAT_2000671f == param_1) {
      uVar2 = 0;
    }
    else {
      _DAT_2000671f = (ushort)param_1;
      FUN_08028da4(0x4f);
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_08028fe0(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    if (_DAT_20006716 == param_1) {
      uVar2 = 0;
    }
    else {
      _DAT_20006716 = (ushort)param_1;
      FUN_08028da4(0x4f);
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

bool FUN_08029014(uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  bool bVar2;

  iVar1 = FUN_08024abc();
  if (iVar1 != 1) {
    return false;
  }
  bVar2 = DAT_20006724 != param_1;
  if (bVar2) {
    DAT_20006724 = (byte)param_1;
  }
  if (DAT_20006725 == param_2) {
    if (DAT_20006726 == param_3) {
      if (!bVar2) {
        return bVar2;
      }
      goto LAB_0802905e;
    }
  }
  else {
    DAT_20006725 = (byte)param_2;
    if (DAT_20006726 == param_3) goto LAB_0802905e;
  }
  DAT_20006726 = (byte)param_3;
LAB_0802905e:
  FUN_08028da4(0x50);
  return true;
}

undefined4 FUN_080292b8(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    if ((DAT_200067c2 & 0x3f) >> 4 == param_1) {
      uVar2 = 0;
    }
    else {
      DAT_200067c2 = DAT_200067c2 & 0xcf | (byte)((param_1 & 3) << 4);
      FUN_08028da4(0x19);
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_080292f8(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    if (param_1 == DAT_200067c2 >> 6) {
      uVar2 = 0;
    }
    else {
      DAT_200067c2 = DAT_200067c2 & 0x3f | (byte)((param_1 & 3) << 6);
      FUN_08028da4(0x19);
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_08029698(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    if (param_1 == DAT_20006734 >> 4) {
      uVar2 = 0;
    }
    else {
      DAT_20006734 = DAT_20006734 & 0xf | (byte)((param_1 & 0xf) << 4);
      FUN_08028da4(0x51);
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_080296d8(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    if (param_1 == DAT_20006735 >> 2) {
      uVar2 = 0;
    }
    else {
      DAT_20006735 = DAT_20006735 & 3 | (byte)((param_1 & 0x3f) << 2);
      FUN_08028da4(0x51);
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_080297e0(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    if (DAT_20006739 == param_1) {
      uVar2 = 0;
    }
    else {
      DAT_20006739 = (byte)param_1;
      FUN_0801fa38(3,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x4e8,"interactionEgg:%d",param_1);
      FUN_08028da4(0x51);
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_08029838(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    if (DAT_2000673a == param_1) {
      uVar2 = 0;
    }
    else {
      DAT_2000673a = (byte)param_1;
      FUN_0801fa38(3,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x4fb,"postionEgg:%d",param_1);
      FUN_08028da4(0x51);
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_080298c4(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    if (DAT_20006736 == param_1) {
      uVar2 = 0;
    }
    else {
      DAT_20006736 = (byte)param_1;
      FUN_08028da4(0x51);
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_08029978(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    if ((DAT_20006754 & 0x3f) >> 2 == param_1) {
      uVar2 = 0;
    }
    else {
      DAT_20006754 = DAT_20006754 & 0xc3 | (byte)((param_1 & 0xf) << 2);
      FUN_08028da4(0x54);
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_08029a78(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    if (-((int)((uint)DAT_20006755 << 0x1b) >> 0x1f) == param_1) {
      uVar2 = 0;
    }
    else {
      DAT_20006755 = DAT_20006755 & 0xef | (byte)((param_1 & 1) << 4);
      FUN_08028da4(0x54);
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_08029b54(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    if (-((int)((uint)DAT_20006755 << 0x19) >> 0x1f) == param_1) {
      uVar2 = 0;
    }
    else {
      DAT_20006755 = DAT_20006755 & 0xbf | (byte)((param_1 & 1) << 6);
      FUN_08028da4(0x54);
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802a0fc(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    if (-((int)((uint)DAT_20006744 << 0x1a) >> 0x1f) == param_1) {
      uVar2 = 0;
    }
    else {
      DAT_20006744 = DAT_20006744 & 0xdf | (byte)((param_1 & 1) << 5);
      FUN_08028da4(0x52);
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802a17c(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (DAT_2000675c != param_1) {
      DAT_2000675c = (byte)param_1;
      FUN_08028da4(0x55);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802a250(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    uVar2 = 1;
    if ((DAT_2000675d & 1) != param_1) {
      DAT_2000675d = DAT_2000675d & 0xfe | (byte)param_1 & 1;
      FUN_08028da4(0x55);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802a290(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    uVar2 = 1;
    if ((DAT_2000675e & 7) != param_1) {
      FUN_0801fa38(4,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x7c2,"TBOX_CthCldDrvgInfoReqFb3=%d",param_1);
      DAT_2000675e = DAT_2000675e & 0xf8 | (byte)param_1 & 7;
      FUN_08028da4(0x55);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802a2f4(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    uVar2 = 1;
    if ((DAT_2000675e & 0x1f) >> 3 != param_1) {
      DAT_2000675e = DAT_2000675e & 0xe7 | (byte)((param_1 & 3) << 3);
      FUN_0801fa38(4,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x7d2,"lastDriveState=%d",param_1 & 3);
      FUN_08028da4(0x55);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802a35c(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    uVar2 = 1;
    if ((DAT_2000675e & 0x7f) >> 5 != param_1) {
      DAT_2000675e = DAT_2000675e & 0x9f | (byte)((param_1 & 3) << 5);
      FUN_0801fa38(4,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x7e1,"currentDriveState=%d",param_1 & 3);
      FUN_08028da4(0x55);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802a3c4(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    uVar2 = 1;
    if ((DAT_2000675f & 3) != param_1) {
      DAT_2000675f = DAT_2000675f & 0xfc | (byte)param_1 & 3;
      FUN_08028da4(0x55);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802a404(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (param_1 != DAT_2000675e >> 7) {
      DAT_2000675e = DAT_2000675e & 0x7f | (byte)((param_1 & 1) << 7);
      FUN_08028da4(0x55);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802a440(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    uVar2 = 1;
    if ((DAT_2000675f & 0xf) >> 2 != param_1) {
      FUN_0801fa38(4,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x80c,"battery type=%d",param_1);
      DAT_2000675f = DAT_2000675f & 0xf3 | (byte)((param_1 & 3) << 2);
      FUN_08028da4(0x55);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802a4a4(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (param_1 != DAT_2000675f >> 4) {
      FUN_0801fa38(4,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x81c,"driveValidMonth=%d",param_1);
      DAT_2000675f = DAT_2000675f & 0xf | (byte)((param_1 & 0xf) << 4);
      FUN_08028da4(0x55);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802a544(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (-((int)((uint)DAT_2000675d << 0x1e) >> 0x1f) != param_1) {
      DAT_2000675d = DAT_2000675d & 0xfd | (byte)((param_1 & 1) << 1);
      FUN_08028da4(0x55);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802a584(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (_DAT_20006760 != param_1) {
      _DAT_20006760 = param_1;
      FUN_0801fa38(3,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x849,"SetSmtSrvExpUnixSet:%d",param_1);
      FUN_08028da4(0x55);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802a5dc(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (DAT_20007a4d != param_1) {
      DAT_20007a4d = (byte)param_1;
      FUN_08028da4(0x3d);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802a610(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    uVar2 = 1;
    if ((param_1 != 0) || (_DAT_20006764 != param_2)) {
      _DAT_20006764 = (ushort)param_2;
      FUN_08028da4(0x56);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802a6a0(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    uVar2 = 1;
    if ((DAT_20006770 & 0x3f) >> 4 != param_1) {
      DAT_20006770 = DAT_20006770 & 0xcf | (byte)((param_1 & 3) << 4);
      FUN_08028da4(0x59);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802a6e0(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    uVar2 = 1;
    if ((DAT_20006770 & 0xf) != param_1) {
      DAT_20006770 = DAT_20006770 & 0xf0 | (byte)param_1 & 0xf;
      FUN_08028da4(0x59);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802a720(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (param_1 != DAT_20006771 >> 6) {
      DAT_20006771 = DAT_20006771 & 0x3f | (byte)((param_1 & 3) << 6);
      FUN_08028da4(0x59);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802a75c(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (param_1 != DAT_200067a9 >> 6) {
      DAT_200067a9 = DAT_200067a9 & 0x3f | (byte)((param_1 & 3) << 6);
      FUN_08028da4(0x60);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802aad4(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (_DAT_20006778 != param_1) {
      DAT_2000680c = 1;
      _DAT_20006778 = param_1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802ab08(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (_DAT_2000677c != param_1) {
      DAT_2000680c = 1;
      _DAT_2000677c = param_1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802ab3c(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (DAT_20006780 != param_1) {
      DAT_20006780 = (byte)param_1;
      DAT_2000680c = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802ab70(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (_DAT_20006781 != param_1) {
      DAT_2000680c = 1;
      _DAT_20006781 = param_1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802aba4(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (_DAT_20006786 != param_1) {
      DAT_2000680c = 1;
      _DAT_20006786 = param_1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802abd8(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (_DAT_2000678a != param_1) {
      DAT_2000680c = 1;
      _DAT_2000678a = param_1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

undefined4 FUN_0802ac0c(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08024abc();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (DAT_20006785 != param_1) {
      DAT_20006785 = (byte)param_1;
      DAT_2000680c = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

void FUN_0802ada8(void)

{
  if (DAT_2000680c == '\x01') {
    DAT_2000680c = '\0';
    FUN_08028da4(0x5a);
  }
  return;
}

void FUN_0802ae2c(void)

{
  int iVar1;

  if (DAT_2000680d != '\x01') {
    return;
  }
  iVar1 = FUN_0803ad74();
  if (6000 < (uint)(iVar1 - _DAT_20006810)) {
    iVar1 = FUN_08024abc();
    if (iVar1 == 0) {
      FUN_0801fa38(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/cfcpTask.c"
                   ,0x44,"VHAL_SYNC_READY");
      FUN_08025074();
    }
    FUN_0801fa38(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/cfcpTask.c"
                 ,0x47,"sync timeout");
    DAT_2000680d = '\0';
  }
  return;
}

void FUN_0802ae36(void)

{
  int iVar1;

  iVar1 = FUN_0803ad74();
  if (6000 < (uint)(iVar1 - _DAT_20006810)) {
    iVar1 = FUN_08024abc();
    if (iVar1 == 0) {
      FUN_0801fa38(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/cfcpTask.c"
                   ,0x44,"VHAL_SYNC_READY");
      FUN_08025074();
    }
    FUN_0801fa38(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/cfcpTask.c"
                 ,0x47,"sync timeout");
    DAT_2000680d = 0;
  }
  return;
}

void FUN_0802aea0(void)

{
  int iVar1;

  while (iVar1 = FUN_0803bcb4(), iVar1 == 0) {
    FUN_08038054(100);
  }
  FUN_08028d84();
  FUN_0801fa38(4,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/cfcp/cfcpTask.c"
               ,0x62,"CFCPTask Running");
  do {
    FUN_0803af60(5);
    FUN_08028d94();
    FUN_0802ae2c();
  } while( true );
}

undefined4 FUN_0802af18(uint param_1,undefined2 *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar2 = 0;
  if (_DAT_20006818 != 0) {
    uVar2 = (uint)(ushort)(_DAT_20006818 - 1);
  }
  uVar4 = 0;
  do {
    uVar1 = uVar4 + uVar2;
    uVar3 = uVar1 >> 1;
    uVar1 = (uint)*(ushort *)(&DAT_08051d7c + ((uVar1 & 0xfffffffe) + ((int)uVar1 >> 1)) * 4);
    if (uVar1 == 1) {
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

undefined1 FUN_0802af80(undefined4 param_1,undefined4 param_2)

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

  iVar3 = FUN_0802af18(param_1,&local_1e);
  if (iVar3 == 1) {
    puVar4 = *(undefined1 **)(&DAT_08051d80 + (uint)local_1e * 0xc);
    if (puVar4 == (undefined1 *)0x0) {
      uVar2 = 2;
    }
    else {
      uVar2 = *puVar4;
      iVar3 = FUN_0802bb48(uVar2,1);
      bVar1 = puVar4[3];
      if (bVar1 < 9) {
        local_19[0] = (undefined1)param_2;
        FUN_0802b7b0(local_19,1,*(undefined4 *)(iVar3 + 0x14),puVar4[2],bVar1,0,&uStack_25);
      }
      else if (bVar1 < 0x11) {
        local_1c = (undefined2)param_2;
        FUN_0802b7b0(&local_1c,2,*(undefined4 *)(iVar3 + 0x14),puVar4[2],bVar1,0,&uStack_25);
      }
      else {
        local_24 = param_2;
        FUN_0802b7b0(&local_24,3,*(undefined4 *)(iVar3 + 0x14),puVar4[2],puVar4[3],0,&uStack_25);
      }
      uVar2 = FUN_0802b030(uVar2,*(undefined4 *)(iVar3 + 0x14));
    }
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}

undefined1 FUN_0802b030(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte bVar4;
  char local_1a;
  char local_19;

  local_1a = '\0';
  iVar2 = FUN_0802baec();
  if (iVar2 != 1) {
    return 0x80;
  }
  iVar2 = FUN_0802baf8(param_1,1,&local_19);
  if (local_19 != '\x01') {
    return 0;
  }
  pbVar3 = (byte *)FUN_0802bb48(param_1,1);
  FUN_0802b752(param_1,param_2,&local_1a);
  if (pbVar3[0x10] == 0) {
    return 0x80;
  }
  bVar1 = *(byte *)(iVar2 + 0x30);
  bVar4 = 1;
  if ((byte)(bVar1 - 1) < 2) {
    if (3 < bVar1) goto LAB_0802b0aa;
    if (1 < bVar1) goto LAB_0802b0ba;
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
    if (bVar1 < 4) goto LAB_0802b0ba;
LAB_0802b0aa:
    if (bVar1 != 4) {
      return 0;
    }
  }
  bVar4 = *(byte *)(iVar2 + 9);
  if (bVar4 == 0) {
    bVar4 = 1;
  }
LAB_0802b0ba:
  if (*pbVar3 < bVar4) {
    *pbVar3 = bVar4;
  }
  return 0;
}

void FUN_0802b0e0(undefined4 param_1)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_1c;
  undefined2 local_18;
  char local_11;

  iVar1 = FUN_0802baec();
  if (iVar1 == 1) {
    puVar2 = (undefined1 *)FUN_0802baf8(param_1,1,&local_11);
    if (local_11 == '\x01') {
      iVar1 = FUN_0802bb48(param_1,1);
      uVar3 = FUN_0803ad74();
      if ((*(uint *)(iVar1 + 8) <= uVar3) &&
         ((*(code **)(puVar2 + 0x34) == (code *)0x0 ||
          (iVar4 = (**(code **)(puVar2 + 0x34))(param_1,*(undefined4 *)(iVar1 + 0x14)), iVar4 != 0))
         )) {
        local_1c = *(undefined4 *)(iVar1 + 0x14);
        local_18 = 8;
        FUN_0802be18(*puVar2,&local_1c);
        iVar5 = *(int *)(puVar2 + 4);
        iVar4 = FUN_0803ad74();
        *(uint *)(iVar1 + 8) = (iVar5 * 1000 + 999U) / 1000 + iVar4;
      }
    }
  }
  return;
}

void FUN_0802b160(int param_1,undefined4 *param_2)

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

  iVar3 = FUN_0802baec();
  if (iVar3 != 1) {
    return;
  }
  iVar3 = FUN_0802baf8(param_1,0,&local_19);
  if (local_19 != '\x01') {
    return;
  }
  iVar4 = FUN_0802bb48(param_1,0);
  iVar6 = _DAT_200001f8 + param_1 * 0xc;
  bVar1 = *(byte *)(iVar6 + 8);
  if (((bVar1 < 6) && (*(byte *)(iVar6 + 8) = bVar1 + 1, bVar1 == 4)) &&
     (iVar6 = *(int *)(iVar3 + 0x2c), iVar6 != -1)) {
    if (*(code **)(&DAT_080519a8 + iVar6 * 4) == (code *)0x0) {
      if (*(int *)(&DAT_080519cc + iVar6 * 4) == 0) goto LAB_0802b1d8;
      iVar6 = *(int *)(iVar3 + 0x2c);
      pcVar5 = *(code **)(&DAT_080519cc + iVar6 * 4);
    }
    else {
      (**(code **)(&DAT_080519a8 + iVar6 * 4))();
      iVar6 = *(int *)(iVar3 + 0x2c);
      pcVar5 = *(code **)(&DAT_080519cc + iVar6 * 4);
      if (pcVar5 == (code *)0x0) goto LAB_0802b1d8;
    }
    if ((&DAT_20006968)[iVar6] == '\x01') {
      (*pcVar5)();
    }
  }
LAB_0802b1d8:
  uVar7 = *(undefined4 *)(iVar4 + 0x14);
  uVar8 = *param_2;
  uVar2 = *(undefined2 *)(param_2 + 1);
  iVar6 = FUN_0801f51a(uVar7,uVar8,uVar2);
  if ((iVar6 != 0) || (*(char *)(iVar3 + 1) == '\x02')) {
    FUN_0801f4f4(uVar7,uVar8,uVar2);
    *(undefined1 *)(iVar4 + 0x11) = 1;
  }
  FUN_0802b774(iVar3,iVar4);
  return;
}

void FUN_0802b234(undefined4 param_1)

{
  char local_9;

  local_9 = '\0';
  FUN_0802baf8(param_1,1,&local_9);
  FUN_0802bb48(param_1,1);
  if (local_9 != '\0') {
    FUN_0802baec();
  }
  return;
}

void FUN_0802b724(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined1 *param_5)

{
  undefined4 uVar1;
  char local_11 [5];

  FUN_0802baf8(param_1,1,local_11);
  if (local_11[0] == '\x01') {
    *param_5 = 1;
    uVar1 = param_3[1];
    *param_4 = *param_3;
    param_4[1] = uVar1;
  }
  return;
}

void FUN_0802b752(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_0802bb48(param_1,1);
  FUN_0802b724(param_1,0,param_2,*(undefined4 *)(iVar1 + 0x14),param_3);
  return;
}

void FUN_0802b774(byte *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = _DAT_200001f8;
  iVar4 = *(int *)(param_1 + 0x28);
  if (iVar4 != 0) {
    bVar1 = *param_1;
    iVar3 = FUN_0803ad74();
    *(uint *)(iVar2 + (uint)bVar1 * 0xc) = iVar3 + (iVar4 * 1000 + 999U) / 1000;
  }
  return;
}

void FUN_0802b7b0(uint *param_1,undefined4 param_2,int param_3,uint param_4,ushort param_5,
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

void FUN_0802ba64(void)

{
  DAT_2000696b = 0;
  DAT_2000696a = 0;
  DAT_20006969 = 0;
  DAT_20006968 = 0;
  return;
}

undefined1 FUN_0802baec(void)

{
  return DAT_2000696c;
}

int FUN_0802baf8(uint param_1,int param_2,undefined1 *param_3)

{
  byte bVar1;
  int iVar2;

  *param_3 = 0;
  iVar2 = *_DAT_2000681c;
  if (param_1 < 6) {
    if (param_2 == 1) {
      bVar1 = *(byte *)(param_1 + 0x20006960);
      if (bVar1 != 0xff) {
        *param_3 = 1;
        return iVar2 + (uint)bVar1 * 0x44;
      }
    }
    else if ((param_2 == 0) && (*(char *)(param_1 + 0x20006960) != -1)) {
      iVar2 = iVar2 + (uint)*(byte *)(param_1 + 0x20006962) * 0x44;
      *param_3 = 1;
    }
  }
  return iVar2;
}

int FUN_0802bb48(uint param_1,int param_2)

{
  if (5 < param_1) {
    return _DAT_200001f4;
  }
  if (param_2 == 1) {
    return _DAT_200001f4 + param_1 * 0x1c;
  }
  if (param_2 == 0) {
    return param_1 * 0x1c + 0x38 + _DAT_200001f4;
  }
  return _DAT_200001f4;
}

void FUN_0802bb80(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  if (DAT_2000696c == '\x01') {
    puVar3 = (undefined1 *)*_DAT_2000681c;
    if (puVar3[0x40] == '\0') {
      uVar5 = 0;
      iVar6 = 0;
      do {
        piVar1 = _DAT_2000681c;
        iVar2 = FUN_0802bb48(*puVar3,puVar3[2]);
        if (param_1 == 1) {
          *(byte *)(iVar2 + 0x10) = (byte)((int)(uint)DAT_2000681b >> (uint)(byte)puVar3[3]) & 1;
          iVar4 = *(int *)(iVar6 + *piVar1 + 4);
          iVar6 = FUN_0803ad74();
          *(uint *)(iVar2 + 8) = (iVar4 * 1000 + 999U) / 1000 + iVar6;
        }
        else {
          *(undefined1 *)(iVar2 + 0x10) = 0;
        }
        uVar5 = uVar5 + 1 & 0xffff;
        iVar6 = uVar5 * 0x44;
        puVar3 = (undefined1 *)(*_DAT_2000681c + iVar6);
      } while (puVar3[0x40] == '\0');
    }
  }
  return;
}

void FUN_0802bc20(uint param_1,int param_2)

{
  if (DAT_2000696c == '\x01') {
    if (param_2 != 0) {
      DAT_2000681b = '\x01' << (param_1 & 0xff) | DAT_2000681b;
      return;
    }
    DAT_2000681b = DAT_2000681b & ~(byte)(1 << (param_1 & 0xff));
  }
  return;
}

byte FUN_0802bdc8(uint param_1)

{
  if (DAT_2000696c != '\x01') {
    return 0;
  }
  if (param_1 < 8) {
    return DAT_2000681b >> (param_1 & 0xff) & 1;
  }
  return 0;
}

undefined4 FUN_0802be18(uint param_1,undefined4 *param_2)

{
  char cVar1;
  ushort *puVar2;
  int iVar3;
  uint uVar4;
  undefined1 local_14 [4];
  int local_10;
  undefined4 local_c;

  if ((DAT_20006974 == '\x01') && (param_2 != (undefined4 *)0x0)) {
    cVar1 = *(char *)((int)*(ushort **)(*_DAT_20006970 + 4) + 0x15);
    puVar2 = *(ushort **)(*_DAT_20006970 + 4);
    while (cVar1 != '\x01') {
      if (*puVar2 == param_1) {
        uVar4 = *(uint *)(puVar2 + 8) & 0xff;
        if ((byte)(&DAT_20006976)[uVar4 * 3] < 2) {
          return 2;
        }
        if (*(char *)(uVar4 * 3 + 0x20006975) != '\x02') {
          return 2;
        }
        if (1 < (byte)((&DAT_20006976)[uVar4 * 3] - 4)) {
          local_10 = *(int *)(puVar2 + 2);
          if (local_10 == 0x772) {
            local_14[0] = *(undefined1 *)(param_2 + 1);
          }
          else {
            local_14[0] = (undefined1)puVar2[4];
          }
          local_c = *param_2;
          iVar3 = FUN_0802fe60(*(uint *)(puVar2 + 8),local_14);
          if (iVar3 == 0) {
            return 0;
          }
          return 2;
        }
        if (*(int *)(puVar2 + 6) == -1) {
          return 0;
        }
        if ((code *)(&PTR_LAB_080357e6_1_08051a1c)[*(int *)(puVar2 + 6)] == (code *)0x0) {
          return 0;
        }
        (*(code *)(&PTR_LAB_080357e6_1_08051a1c)[*(int *)(puVar2 + 6)])(*puVar2);
        return 0;
      }
      cVar1 = *(char *)((int)puVar2 + 0x2d);
      puVar2 = puVar2 + 0xc;
    }
  }
  return 2;
}

uint FUN_0802bf74(int param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;

  if (DAT_20006974 != '\x01') {
    return 2;
  }
  if (param_1 != 0) {
    return 2;
  }
  uVar4 = (uint)DAT_20006976;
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
      bVar3 = DAT_20006976;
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
      bVar3 = DAT_20006976;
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
      bVar3 = DAT_20006976;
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
      bVar3 = DAT_20006976;
    }
    break;
  case 5:
    param_2 = uVar2;
    bVar3 = 3;
    break;
  case 6:
    if ((DAT_20006976 & 0xfd) == 0) {
      param_2 = uVar4 & 0xfd;
      bVar3 = 4;
    }
    else if ((uVar4 & 0xfd) == 1) {
      param_2 = uVar2;
      bVar3 = 5;
    }
    else {
      param_2 = uVar2;
      bVar3 = DAT_20006976;
    }
    break;
  default:
    param_2 = 2;
    bVar3 = DAT_20006976;
  }
  DAT_20006976 = bVar3;
  return param_2;
}

undefined4 FUN_0802c064(int param_1,undefined1 *param_2)

{
  if (DAT_20006974 != '\x01') {
    return 2;
  }
  if (param_1 != 0) {
    return 2;
  }
  if (param_2 == (undefined1 *)0x0) {
    return 2;
  }
  *param_2 = DAT_20006976;
  return 0;
}

bool FUN_0802c288(uint param_1,undefined1 *param_2)

{
  byte bVar1;

  bVar1 = *_DAT_20000210;
  if (bVar1 == param_1) {
    *param_2 = 0;
  }
  return bVar1 != param_1;
}

void FUN_0802c2a0(int param_1)

{
  int iVar1;
  byte bVar2;
  int *piVar3;
  byte local_19 [5];

  piVar3 = (int *)(*(int *)(_DAT_20006978 + 8) + param_1 * 0x1c);
  if ((char)piVar3[1] != '\0') {
    bVar2 = 0;
    do {
      iVar1 = FUN_0802c288(*(undefined1 *)(*piVar3 + (uint)bVar2),local_19);
      if (iVar1 == 0) {
        *(undefined1 *)(_DAT_20000210 + (uint)local_19[0] * 4 + 3) = 0;
      }
      bVar2 = bVar2 + 1;
    } while (bVar2 < *(byte *)(piVar3 + 1));
  }
  return;
}

void FUN_0802c348(int param_1,undefined4 param_2)

{
  byte bVar1;
  int *piVar2;

  piVar2 = (int *)(*(int *)(_DAT_20006978 + 8) + param_1 * 0x1c);
  if ((char)piVar2[1] != '\0') {
    bVar1 = 0;
    do {
      FUN_0802bf74(*(undefined1 *)(*piVar2 + (uint)bVar1),param_2);
      bVar1 = bVar1 + 1;
    } while (bVar1 < *(byte *)(piVar2 + 1));
  }
  return;
}

void FUN_0802c4c0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  byte bVar3;

  if (DAT_20000208 != '\0') {
    if (param_1 == 0) {
      FUN_08013f64(1,0,param_3,DAT_20000208,param_4);
    }
    iVar1 = _DAT_2000020c;
    piVar2 = *(int **)(_DAT_20006978 + 8);
    if ((char)piVar2[1] != '\0') {
      bVar3 = 0;
      do {
        if ((*(byte *)(*piVar2 + (uint)bVar3) == param_1) && (*(char *)(iVar1 + 0x12) == '\x04')) {
          *(undefined1 *)(iVar1 + 4) = 1;
        }
        bVar3 = bVar3 + 1;
      } while (bVar3 < *(byte *)(piVar2 + 1));
    }
    FUN_0802c348(param_1,3);
  }
  return;
}

bool FUN_0802c520(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  byte bVar4;
  int *piVar5;
  byte local_21 [5];

  iVar1 = _DAT_2000020c;
  if (DAT_20000208 == '\0') {
    return true;
  }
  if (param_1 != 0) {
    return true;
  }
  if (2 < param_2) {
    return true;
  }
  piVar5 = *(int **)(_DAT_20006978 + 8);
  if ((char)piVar5[1] != '\0') {
    bVar4 = 0;
    bVar3 = false;
    do {
      iVar2 = FUN_0802c288(*(undefined1 *)(*piVar5 + (uint)bVar4),local_21);
      if (iVar2 != 0) {
        return true;
      }
      if (*(char *)(_DAT_20000210 + (uint)local_21[0] * 4 + 1) != '\0') {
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
    goto LAB_0802c5aa;
  }
  if ((*(char *)(iVar1 + 0x12) == '\x04') && (1 < *(byte *)(iVar1 + 0x15))) {
    return true;
  }
LAB_0802c5aa:
  bVar3 = *(char *)(iVar1 + 4) != '\0';
  if (!bVar3) {
    *(char *)(iVar1 + 0x10) = (char)param_2;
  }
  return bVar3;
}

void FUN_0802c5e4(undefined4 param_1,int param_2)

{
  if ((DAT_20000204 != '\x03') && (param_2 == 0)) {
    FUN_0802c520(param_1,2);
  }
  DAT_20000204 = (char)param_2;
  return;
}

void FUN_0802cab4(undefined4 param_1,uint param_2)

{
  int iVar1;
  byte bStack_9;

  if (DAT_20000208 == '\0') {
    return;
  }
  iVar1 = FUN_0802c288(param_1,&bStack_9);
  if (iVar1 == 0) {
    iVar1 = _DAT_20000210 + (uint)bStack_9 * 4;
    if ((*(char *)(iVar1 + 1) != '\0') && (*(byte *)(iVar1 + 2) == param_2)) {
      *(undefined1 *)(iVar1 + 1) = 0;
    }
    *(char *)(iVar1 + 3) = (char)param_2;
  }
  return;
}

void FUN_0802cabc(undefined4 param_1,uint param_2)

{
  int iVar1;
  byte local_9;

  iVar1 = FUN_0802c288(param_1,&local_9);
  if (iVar1 == 0) {
    iVar1 = _DAT_20000210 + (uint)local_9 * 4;
    if ((*(char *)(iVar1 + 1) != '\0') && (*(byte *)(iVar1 + 2) == param_2)) {
      *(undefined1 *)(iVar1 + 1) = 0;
    }
    *(char *)(iVar1 + 3) = (char)param_2;
  }
  return;
}

void FUN_0802cc44(undefined1 param_1)

{
  DAT_2000699b = param_1;
  return;
}

void FUN_0802cc50(undefined1 param_1)

{
  DAT_2000699d = param_1;
  return;
}

void FUN_0802cc5c(void)

{
  char *pcVar1;
  char *pcVar2;

  pcVar1 = (char *)&DAT_0804f388;
  do {
    pcVar2 = pcVar1 + 8;
    (**(code **)pcVar1)((uint)_DAT_200069a0 / (uint)(byte)pcVar1[4] & 1);
    pcVar1 = pcVar2;
  } while (pcVar2 != "AudioRecv");
  _DAT_200069a0 = _DAT_200069a0 + 1;
  if (39999 < _DAT_200069a0) {
    _DAT_200069a0 = 0;
  }
  return;
}

undefined1 FUN_0802ccb0(void)

{
  return DAT_20006998;
}

undefined1 FUN_0802ccbc(void)

{
  return DAT_2000699b;
}

uint FUN_0802ce94(int param_1,uint param_2)

{
  if ((param_1 != 0) && (2 < (param_1 - 9U & 0xff))) {
    param_2 = param_1 + 99U & 0xff;
  }
  return param_2;
}

void FUN_0802ceaa(undefined1 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  char local_20 [24];

  local_20[0] = '~';
  local_20[1] = (char)param_3 + '\x03';
  local_20[2] = param_1;
  if (param_3 != 0) {
    FUN_0801f4f4(local_20 + 3);
  }
  uVar2 = 1;
  cVar1 = '\0';
  do {
    cVar1 = cVar1 + local_20[uVar2];
    uVar2 = uVar2 + 1 & 0xffff;
  } while ((int)uVar2 <= param_3 + 2);
  local_20[param_3 + 3] = cVar1;
  local_20[param_3 + 4] = -0x11;
  FUN_080376d4(0,local_20,param_3 + 5U & 0xffff);
  return;
}

void FUN_0802cf0a(undefined4 param_1)

{
  undefined2 uVar1;

  uVar1 = FUN_080111b4();
  FUN_0802ceaa(0x86,param_1,uVar1);
  return;
}

void FUN_0802cf20(uint param_1)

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
  iVar1 = FUN_0801ffd4();
  if (iVar1 == 1) {
    FUN_0801fa38(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/audio/audio.c"
                 ,0x17b,"AudioVolume disable:%d",uVar2);
  }
  else {
    FUN_0801fa38(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/audio/audio.c"
                 ,0x17e,"AudioVolume:%d",uVar2);
    FUN_0802ceaa(0xae,local_c,1);
  }
  return;
}

void FUN_0802cf90(uint param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_10 [8];

  iVar1 = FUN_0801ffd4();
  if (iVar1 == 1) {
    uVar2 = param_1;
    if (0x2a < param_1) {
      uVar2 = 0x2b;
    }
    FUN_0801fa38(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/audio/audio.c"
                 ,0x186,"AudioKind disable:(%d)%s",param_1,
                 (&PTR_s_eAUDIO_KIND_POWER_ON_0804fa2c)[uVar2]);
  }
  else {
    uVar2 = param_1;
    if (0x2a < param_1) {
      uVar2 = 0x2b;
    }
    FUN_0801fa38(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/audio/audio.c"
                 ,0x189,"AudioKind:(%d)%s",param_1,(&PTR_s_eAUDIO_KIND_POWER_ON_0804fa2c)[uVar2]);
    FUN_080460a0(auStack_10,&DAT_0804f49c,param_1 + 1);
    FUN_0802ceaa(0xa1,auStack_10,4);
    _DAT_200069b8 = FUN_0803ad74();
  }
  return;
}

void FUN_0802d024(uint param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 local_1c;
  char local_1b;
  undefined1 auStack_1a [10];

  iVar1 = FUN_0801ffd4();
  if (iVar1 == 1) {
    uVar2 = param_1;
    if (0x2a < param_1) {
      uVar2 = 0x2b;
    }
    FUN_0801fa38(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/audio/audio.c"
                 ,0x195,"AudioKind disable:(%d)%s",param_1,
                 (&PTR_s_eAUDIO_KIND_POWER_ON_0804fa2c)[uVar2]);
  }
  else {
    uVar2 = param_1;
    if (0x2a < param_1) {
      uVar2 = 0x2b;
    }
    FUN_0801fa38(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/audio/audio.c"
                 ,0x198,"AudioKindVolume:(%d)%s",param_1,
                 (&PTR_s_eAUDIO_KIND_POWER_ON_0804fa2c)[uVar2]);
    FUN_080460a0(auStack_1a,&DAT_0804f49c,param_1 + 1);
    local_1c = param_2 == 1;
    local_1b = '\0';
    if (param_3 != 0) {
      if (99 < param_3) {
        param_3 = 100;
      }
      local_1b = (char)(param_3 / 10) + '\x15';
    }
    FUN_0802ceaa(0x85,&local_1c,6);
    _DAT_200069b8 = FUN_0803ad74();
  }
  return;
}

void FUN_0802d0e4(void)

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

  uVar10 = FUN_0803bcd0();
  if ((int)uVar10 == 0) {
    DAT_200069f6 = 0;
    return;
  }
  switch(DAT_200069f6) {
  case 0:
    if (DAT_20006a1f < 4) {
      DAT_20006a1f = DAT_20006a1f + 1;
    }
    else {
      DAT_20006a1f = 0;
      DAT_200069f6 = 1;
    }
    break;
  case 1:
    DAT_20006a1f = 0;
    DAT_200069f3 = 0;
    DAT_200069f2 = '\0';
    DAT_200069f6 = 2;
    uVar10 = FUN_0802ceaa(0xc0,0,0);
    break;
  case 2:
    if ((DAT_20006a1f < 8) && (DAT_200069f2 == '\0')) {
      DAT_20006a1f = DAT_20006a1f + 1;
    }
    else {
      DAT_20006a1f = 0;
      DAT_200069f6 = 3;
      if ((DAT_200069fc == '~') &&
         ((DAT_200069fe == -0x40 && (DAT_200069f3 - 2 == (uint)DAT_200069fd)))) {
        DAT_20006a1c = 1;
        puVar4 = (undefined1 *)0x20006a01;
        puVar5 = auStack_18;
        do {
          puVar4 = puVar4 + 1;
          puVar6 = puVar5 + 1;
          *puVar5 = *puVar4;
          puVar5 = puVar6;
        } while (puVar6 != local_12);
        local_12[0] = 0;
        uVar7 = FUN_08045fc0(auStack_18);
        if (0x3addf < uVar7) {
          DAT_200069f8 = '\x01';
          FUN_0801fa38(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/audio/audio.c"
                       ,0x31d,"SupportPlayVolume:%d",1);
        }
        uVar10 = FUN_0801fb2c(4,"audioVersionBuffer",&DAT_200069fc,0x20,
                              "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/audio/audio.c"
                              ,799);
      }
    }
    break;
  case 3:
    DAT_20006a1f = 0;
    DAT_200069f3 = 0;
    DAT_200069f2 = '\0';
    DAT_200069f6 = 4;
    uVar10 = FUN_0802ceaa(0xc3,0,0);
    break;
  case 4:
    if ((DAT_20006a1f < 4) && (DAT_200069f2 == '\0')) {
      DAT_20006a1f = DAT_20006a1f + 1;
    }
    else {
      DAT_20006a1f = 0;
      DAT_200069f6 = 5;
      DAT_200069f2 = '\0';
      if ((DAT_200069ac == '~') && ((DAT_200069ae == -0x3d && (DAT_200069af == '\0')))) {
        DAT_200069b4 = 1;
        FUN_0801fb2c(4,"audioFilesBuffer",&DAT_200069ac,8,
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/audio/audio.c"
                     ,0x339);
        FUN_0801fa38(3,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/audio/audio.c"
                     ,0x33a,"audioFiles:%d",CONCAT11(DAT_200069af,DAT_200069b0));
      }
      DAT_200069f3 = 0;
      uVar10 = FUN_0802cf0a(&DAT_0804f50c);
    }
    break;
  case 5:
    if ((DAT_20006a1f < 4) && (DAT_200069f2 == '\0')) {
      DAT_20006a1f = DAT_20006a1f + 1;
    }
    else {
      DAT_20006a1f = 0;
      DAT_200069f6 = 6;
      DAT_20006a1e = '\x01';
      if ((DAT_200069a4 == '~') && ((DAT_200069a6 == -0x7a && (DAT_200069a7 == '\0')))) {
        DAT_200069d6 = 1;
        FUN_0801fb2c(4,"audioCheckBuffer",&DAT_200069a4,8,
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/audio/audio.c"
                     ,0x34f);
      }
      uVar10 = FUN_0801fa38(3,"NO_TAG",
                            "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/audio/audio.c"
                            ,0x351,"MergeAlarmExists:%d",DAT_200069d6);
    }
    break;
  case 6:
    if (DAT_20006a1e == '\x01') {
      uVar10 = FUN_0802cf20(DAT_20006a1d);
      DAT_20006a1e = '\0';
      DAT_20006a1f = 0;
      DAT_20006a22 = 6;
      DAT_200069f6 = 7;
      break;
    }
    uVar7 = (uint)DAT_200069d7;
    if (DAT_200069f1 == uVar7) {
      if ((DAT_200069d5 != 0) && (DAT_20000216 == '\x01')) {
        iVar3 = (DAT_200069d5 - 1) * 5;
        bVar2 = *(byte *)(iVar3 + 0x200069be);
        bVar8 = *(byte *)(iVar3 + 0x200069bf);
        if ((((byte)(*(char *)(iVar3 + 0x200069bd) - 4U) < 2) ||
            (*(char *)(iVar3 + 0x200069bd) == '\n')) && (DAT_200069f8 == '\x01')) {
          uVar10 = FUN_0802d024(*(undefined1 *)(iVar3 + 0x200069bc),0,100);
        }
        else {
          uVar10 = FUN_0802cf90();
        }
        if ((bVar8 < bVar2) && (bVar2 != 0xff)) {
          bVar8 = bVar8 + 1;
        }
        if (bVar8 == bVar2) {
          DAT_200069d5 = DAT_200069d5 - 1;
        }
        DAT_20006a1f = 0;
        if (DAT_200069f9 == '\x01') {
          DAT_20006a22 = 10;
        }
        else {
          DAT_20006a22 = 0x18;
        }
        DAT_200069f6 = 7;
      }
      break;
    }
    uVar9 = (uint)*(byte *)(uVar7 * 5 + 0x200069d8);
    if (uVar9 == 4) {
      DAT_20006a21 = 0;
      DAT_200069f6 = 8;
      uVar7 = uVar7 + 1;
      uVar10 = CONCAT44(uVar7 * 0x66666667,(int)uVar10);
      DAT_200069d7 = (char)uVar7 + (char)(uVar7 / 5) * -5;
      break;
    }
    cVar1 = *(char *)(uVar7 * 5 + 0x200069d9);
    if ((byte)(cVar1 - 4U) < 2) {
      if (DAT_200069f8 != '\x01') goto LAB_0802d3c8;
      if (cVar1 == '\x05') {
        FUN_0801fa38(1,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/audio/audio.c"
                     ,0x371,"class == eAUDIO_CLASS_BURGLAR_ALARM_MERGE");
      }
LAB_0802d44e:
      FUN_0802d024(uVar9,0,100);
    }
    else {
      if ((cVar1 == '\n') && (DAT_200069f8 == '\x01')) goto LAB_0802d44e;
LAB_0802d3c8:
      FUN_0802cf90(uVar9);
    }
    uVar7 = DAT_200069d7 + 1;
    uVar10 = CONCAT44(&DAT_200069d7,uVar7 * 0x66666667);
    DAT_200069d7 = (char)uVar7 + (char)(uVar7 / 5) * -5;
    DAT_20006a1f = 0;
    if (uVar9 < 0x2b) {
      DAT_20006a22 = (&DAT_0804fadc)[uVar9];
    }
    else {
      DAT_20006a22 = 0x78;
    }
    DAT_200069f6 = 7;
    break;
  case 7:
    if (DAT_20006a1f < DAT_20006a22) {
      DAT_20006a1f = DAT_20006a1f + 1;
    }
    else {
      DAT_200069f6 = 6;
    }
    break;
  case 8:
    if (DAT_20006a21 == 0) {
      DAT_20006a20 = DAT_20006a1d;
      if (DAT_20006a1d == 'd') {
        DAT_200069f6 = 9;
        DAT_20006a21 = 8;
      }
      else {
        uVar10 = FUN_0802cf20(100);
      }
    }
    else if (8 < DAT_20006a21) {
      DAT_200069f6 = 9;
    }
    DAT_20006a21 = DAT_20006a21 + 1;
    break;
  case 9:
    uVar10 = FUN_0802cf90(4);
    DAT_200069f6 = 10;
    DAT_20006a21 = DAT_20006a21 + 1;
    break;
  case 10:
    DAT_20006a21 = DAT_20006a21 + 1;
    if (DAT_20006a21 == 0x1c) {
      if (DAT_20006a1d == 'd') {
        DAT_200069f6 = 6;
      }
      else {
        uVar10 = FUN_0802cf20(DAT_20006a20);
      }
    }
    else if (0x20 < DAT_20006a21) {
      DAT_200069f6 = 6;
    }
  }
  if ((_DAT_200069b8 == 0) ||
     (iVar3 = FUN_0803ad74((int)uVar10,(int)((ulonglong)uVar10 >> 0x20)),
     (uint)(iVar3 - _DAT_200069b8) < 4000)) {
    FUN_0802a544(1);
  }
  else {
    FUN_0802a544(0);
  }
  return;
}

bool FUN_0802d644(void)

{
  return 5 < DAT_200069f6;
}

void FUN_0802d658(uint param_1,int param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined **ppuVar5;
  undefined **ppuVar4;
  uint uVar6;

  ppuVar5 = (undefined **)&DAT_0804fa1c;
  do {
    ppuVar4 = (undefined **)((int)ppuVar5 + 1);
    if (*(byte *)ppuVar5 == param_1) {
      return;
    }
    ppuVar5 = ppuVar4;
  } while (ppuVar4 != &PTR_s_eAUDIO_KIND_POWER_ON_0804fa2c);
  if (DAT_20006a1d == '\0') {
    return;
  }
  if (param_2 == 8) {
LAB_0802d738:
    if (param_2 == 4) {
      if (DAT_20000219 != '\x04') {
        return;
      }
      param_1 = FUN_0802ce94(DAT_200069f4,3);
      goto LAB_0802d750;
    }
LAB_0802d6a2:
    if (param_2 != 5) goto LAB_0802d6de;
    if (DAT_20000219 != '\x04') {
      return;
    }
    param_1 = FUN_0802ce94(DAT_200069f4,0x2a);
LAB_0802d6ba:
    cVar1 = DAT_2000021a;
    if ((param_2 != 6) && (cVar1 = DAT_2000021b, param_2 != 7)) goto LAB_0802d6ec;
  }
  else {
    if (DAT_20000214 != '\x01') {
      return;
    }
    if (param_2 == 1) {
      if (DAT_20000218 == '\0') {
        return;
      }
      param_1 = FUN_0802ce94(DAT_200069f5,1);
      goto LAB_0802d6a2;
    }
    if (param_2 != 0) goto LAB_0802d738;
    if (DAT_20000218 == '\0') {
      return;
    }
    param_1 = FUN_0802ce94(DAT_200069f7,0);
LAB_0802d6de:
    if (param_2 == 9) {
      param_1 = FUN_0802ce94(param_1,0x20);
      goto LAB_0802d6ec;
    }
LAB_0802d750:
    cVar1 = DAT_20000217;
    if (param_2 != 2) {
      if (param_2 == 3) {
        if (DAT_20000215 == '\0') {
          return;
        }
        iVar2 = FUN_080207e4();
        if (iVar2 == 5) {
          return;
        }
        goto LAB_0802d6ec;
      }
      goto LAB_0802d6ba;
    }
  }
  if (cVar1 == '\0') {
    return;
  }
LAB_0802d6ec:
  if ((param_3 & param_1) != 0xff) {
    if (param_3 == 1) {
      uVar3 = (DAT_200069f1 + 1) % 5;
      if (uVar3 == DAT_200069d7) {
        FUN_0801fa38(1,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/audio/audio.c"
                     ,0x240,"audio order list full");
      }
      else {
        iVar2 = (uint)DAT_200069f1 * 5;
        *(char *)(iVar2 + 0x200069d8) = (char)param_1;
        *(char *)(iVar2 + 0x200069d9) = (char)param_2;
        *(undefined1 *)(iVar2 + 0x200069db) = 0;
        *(undefined1 *)(iVar2 + 0x200069da) = 1;
        DAT_200069f1 = (byte)uVar3;
      }
    }
    else if (param_3 == 2) {
      if ((((param_2 - 4U & 0xff) < 2) || (param_2 == 10)) && (DAT_200069f8 == '\x01')) {
        FUN_0802d024(param_1,0,100);
      }
      else {
        FUN_0802cf90(param_1);
      }
    }
    else {
      uVar3 = (uint)DAT_200069d5;
      if (uVar3 != 0) {
        uVar6 = 0;
        do {
          if (*(byte *)(uVar6 * 5 + 0x200069bc) == param_1) {
            return;
          }
          uVar6 = uVar6 + 1;
        } while ((uVar6 & 0xff) < uVar3);
        if (4 < uVar3) {
          return;
        }
      }
      iVar2 = uVar3 * 5;
      *(char *)(iVar2 + 0x200069bc) = (char)param_1;
      *(char *)(iVar2 + 0x200069bd) = (char)param_2;
      *(undefined1 *)(iVar2 + 0x200069bf) = 0;
      *(undefined1 *)(iVar2 + 0x200069be) = 1;
      DAT_200069d5 = DAT_200069d5 + 1;
    }
  }
  return;
}

undefined1 FUN_0802d858(void)

{
  return DAT_200069d6;
}

void FUN_0802d8ce(undefined4 param_1)

{
  DAT_200069f4 = (undefined1)param_1;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/audio/audio.c"
               ,0x2a7,"_audioSetAlrmSoundSet:%d",param_1);
  return;
}

void FUN_0802d90a(undefined4 param_1)

{
  DAT_200069f7 = (undefined1)param_1;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/audio/audio.c"
               ,0x2b0,"_audioStrtUpSoundSet:%d",param_1);
  return;
}

void FUN_0802d946(undefined4 param_1)

{
  DAT_200069f5 = (undefined1)param_1;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/audio/audio.c"
               ,0x2b9,"_audioShutDwnSoundSet:%d",param_1);
  return;
}

void FUN_0802d9b8(int param_1,uint param_2)

{
  byte bVar1;
  int iVar2;

  iVar2 = param_1 * 0x14c + 0xdc + (param_2 >> 3);
  bVar1 = (byte)(1 << (param_2 & 7));
  *(byte *)(iVar2 + 0x20006a24) = bVar1 | *(byte *)(iVar2 + 0x20006a24);
  iVar2 = param_1 * 0x14c + 0x11c + (param_2 >> 3);
  *(byte *)(iVar2 + 0x20006a24) = *(byte *)(iVar2 + 0x20006a24) & ~bVar1;
  return;
}

void FUN_0802d9fc(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_0802df60();
  iVar2 = FUN_0802e1e4(uVar1,param_1 * 0x14c + 0x20006a24,8);
  if (iVar2 != 0) {
    *(int *)(param_1 * 0x14c + 0x20006a80) =
         *(int *)(*(int *)(*(int *)(_DAT_20006b74 + 4) + param_1 * 0x10) + 4) + 1;
  }
  return;
}

void FUN_0802da3c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar3 = param_1 * 0x14c;
  FUN_0801f50a(iVar3 + 0x20006b00,0,0x20);
  iVar4 = param_1 * 0x10;
  FUN_0802d9b8(param_1,**(undefined1 **)(*(int *)(_DAT_20006b74 + 4) + iVar4));
  *(undefined1 *)(iVar3 + 0x20006a2b) = **(undefined1 **)(*(int *)(_DAT_20006b74 + 4) + iVar4);
  *(char *)(iVar3 + 0x20006b69) = *(char *)(iVar3 + 0x20006b69) + '\x01';
  *(undefined1 *)(iVar3 + 0x20006a2a) = 0;
  *(undefined4 *)(iVar3 + 0x20006a24) = 0;
  *(undefined2 *)(iVar3 + 0x20006a28) = 0;
  *(undefined4 *)(iVar3 + 0x20006a84) = 0;
  *(undefined4 *)(iVar3 + 0x20006a80) = 0;
  *(undefined4 *)(iVar3 + 0x20006a88) = 0;
  *(undefined4 *)(iVar3 + 0x20006a8c) = 0;
  *(undefined4 *)(iVar3 + 0x20006a90) = 0;
  if ((*(byte *)(iVar3 + 0x20006a78) & 4) != 0) {
    iVar3 = param_1 * 0x14c;
    *(char *)(iVar3 + 0x20006b6a) = *(char *)(iVar3 + 0x20006b6a) + '\x01';
    *(undefined1 *)(iVar3 + 0x20006a2a) = 1;
    FUN_0802d9fc(param_1);
  }
  if ((*(byte *)(param_1 * 0x14c + 0x20006b69) < 5) && (*(byte *)(param_1 * 0x14c + 0x20006b6a) < 9)
     ) {
    *(int *)(param_1 * 0x14c + 0x20006a84) =
         *(int *)(*(int *)(*(int *)(_DAT_20006b74 + 4) + iVar4) + 8) + 1;
    *(undefined1 *)(param_1 * 0x14c + 0x20006b68) = 3;
    uVar2 = FUN_0802df60(param_1);
    (**(code **)(_DAT_20006b74 + 8))(uVar2,3);
  }
  else {
    iVar3 = param_1 * 0x14c;
    *(undefined4 *)(iVar3 + 0x20006a94) = 0;
    iVar1 = _DAT_20006b74;
    *(int *)(iVar3 + 0x20006a98) =
         *(int *)(*(int *)(*(int *)(_DAT_20006b74 + 4) + iVar4) + 0x1c) + 1;
    *(int *)(iVar3 + 0x20006a9c) = *(int *)(*(int *)(*(int *)(iVar1 + 4) + iVar4) + 0x20) + 1;
    *(int *)(iVar3 + 0x20006a8c) = *(int *)(*(int *)(*(int *)(iVar1 + 4) + iVar4) + 0x10) + 1;
    *(undefined1 *)(iVar3 + 0x20006b68) = 7;
    uVar2 = FUN_0802df60(param_1);
    (**(code **)(_DAT_20006b74 + 8))(uVar2,7);
    *(byte *)(iVar3 + 0x20006a78) = *(byte *)(iVar3 + 0x20006a78) | 0x10;
  }
  return;
}

void FUN_0802db68(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = param_1 * 0x14c;
  FUN_0801f50a(iVar2 + 0x20006b40,0,0x20,param_4,param_4);
  *(undefined1 *)(iVar2 + 0x20006b69) = 0;
  *(undefined1 *)(iVar2 + 0x20006b6a) = 0;
  FUN_0802df60(param_1);
  FUN_0802e100();
  *(undefined1 *)(iVar2 + 0x20006b68) = 2;
  uVar1 = FUN_0802df60(param_1);
  (**(code **)(_DAT_20006b74 + 8))(uVar1,2);
  *(int *)(iVar2 + 0x20006a94) =
       *(int *)(*(int *)(*(int *)(_DAT_20006b74 + 4) + param_1 * 0x10) + 0x18) + 1;
  FUN_0802da3c(param_1);
  return;
}

undefined4 FUN_0802dbd0(undefined4 param_1)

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

  iVar2 = FUN_0802def0();
  iVar1 = iVar2 * 0x14c;
  *(undefined4 *)(iVar1 + 0x20006a78) = 0;
  *(byte *)(iVar1 + 0x20006a78) = *(byte *)(iVar1 + 0x20006a78) | 4;
  *(byte *)(iVar1 + 0x20006a2a) = *(byte *)(iVar1 + 0x20006a2a) & 0xcf;
  FUN_0801f50a(&local_38,1,0x20);
  *(undefined4 *)(iVar1 + 0x20006aa0) = local_38;
  *(undefined4 *)(iVar1 + 0x20006aa4) = uStack_34;
  *(undefined4 *)(iVar1 + 0x20006aa8) = uStack_30;
  *(undefined4 *)(iVar1 + 0x20006aac) = uStack_2c;
  *(undefined4 *)(iVar1 + 0x20006ab0) = local_28;
  *(undefined4 *)(iVar1 + 0x20006ab4) = uStack_24;
  *(undefined4 *)(iVar1 + 0x20006ab8) = uStack_20;
  *(undefined4 *)(iVar1 + 0x20006abc) = uStack_1c;
  *(undefined4 *)(iVar1 + 0x20006ae0) = local_38;
  *(undefined4 *)(iVar1 + 0x20006ae4) = uStack_34;
  *(undefined4 *)(iVar1 + 0x20006ae8) = uStack_30;
  *(undefined4 *)(iVar1 + 0x20006aec) = uStack_2c;
  *(undefined4 *)(iVar1 + 0x20006af0) = local_28;
  *(undefined4 *)(iVar1 + 0x20006af4) = uStack_24;
  *(undefined4 *)(iVar1 + 0x20006af8) = uStack_20;
  *(undefined4 *)(iVar1 + 0x20006afc) = uStack_1c;
  *(undefined1 *)(iVar1 + 0x20006b6c) = 0;
  *(undefined1 *)(iVar1 + 0x20006b6b) = 0;
  *(undefined1 *)(iVar1 + 0x20006b68) = 1;
  FUN_0802e0fa(param_1,&LAB_0802e1a8_1);
  FUN_0802db68(iVar2);
  return 0;
}

undefined4 FUN_0802dc64(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0802def0();
  iVar1 = iVar1 * 0x14c;
  *(undefined1 *)(iVar1 + 0x20006b68) = 0;
  *(byte *)(iVar1 + 0x20006a78) = *(byte *)(iVar1 + 0x20006a78) | 8;
  uVar2 = FUN_0802df60();
  (**(code **)(_DAT_20006b74 + 8))(uVar2,0);
  return 0;
}

undefined4 FUN_0802dca0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 == 1) {
    iVar1 = param_1 * 0x14c;
    *(byte *)(iVar1 + 0x20006a78) = *(byte *)(iVar1 + 0x20006a78) | 0x20;
    *(byte *)(iVar1 + 0x20006a79) = *(byte *)(iVar1 + 0x20006a79) | 1;
    if ((*(char *)(iVar1 + 0x20006b68) == '\x03') &&
       ((*(byte *)(param_1 * 0x14c + 0x20006a78) & 4) == 0)) {
      *(undefined1 *)(param_1 * 0x14c + 0x20006b68) = 4;
      uVar2 = FUN_0802df60();
      (**(code **)(_DAT_20006b74 + 8))(uVar2,4);
    }
  }
  else if (param_2 == 2) {
    iVar1 = param_1 * 0x14c;
    *(byte *)(iVar1 + 0x20006a78) = *(byte *)(iVar1 + 0x20006a78) & 0xdf;
    *(byte *)(iVar1 + 0x20006a79) = *(byte *)(iVar1 + 0x20006a79) & 0xfe;
    switch(*(undefined1 *)(iVar1 + 0x20006b68)) {
    case 4:
      *(undefined1 *)(param_1 * 0x14c + 0x20006b68) = 3;
      uVar2 = FUN_0802df60();
      (**(code **)(_DAT_20006b74 + 8))(uVar2,3);
      break;
    case 5:
      iVar1 = param_1 * 0x14c;
      *(undefined4 *)(iVar1 + 0x20006a90) = 0;
      *(byte *)(iVar1 + 0x20006a78) = *(byte *)(iVar1 + 0x20006a78) & 0xbf;
      FUN_0802df60();
      FUN_0802e100();
      FUN_0802da3c(param_1);
      break;
    case 6:
      uVar2 = FUN_0802df60();
      FUN_0802e0fa(uVar2,&LAB_0802e1c4_1);
      FUN_0802db68(param_1);
      break;
    case 8:
      *(undefined1 *)(param_1 * 0x14c + 0x20006b68) = 7;
      *(int *)(param_1 * 0x14c + 0x20006a8c) =
           *(int *)(*(int *)(*(int *)(_DAT_20006b74 + 4) + param_1 * 0x10) + 0x10) + 1;
      uVar2 = FUN_0802df60();
      (**(code **)(_DAT_20006b74 + 8))(uVar2,7);
      break;
    case 9:
      iVar1 = param_1 * 0x14c;
      *(undefined4 *)(iVar1 + 0x20006a90) = 0;
      *(byte *)(iVar1 + 0x20006a78) = *(byte *)(iVar1 + 0x20006a78) & 0xbf | 0x10;
      *(undefined1 *)(iVar1 + 0x20006b68) = 7;
      *(int *)(iVar1 + 0x20006a8c) =
           *(int *)(*(int *)(*(int *)(_DAT_20006b74 + 4) + param_1 * 0x10) + 0x10) + 1;
      uVar2 = FUN_0802df60();
      (**(code **)(_DAT_20006b74 + 8))(uVar2,7);
    }
  }
  return 0;
}

void FUN_0802de2c(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = FUN_0802def0();
  FUN_0802e164(param_1);
  FUN_0802e0fa(param_1,&DAT_0802e1e1);
  iVar1 = iVar2 * 0x14c;
  *(undefined4 *)(iVar1 + 0x20006a84) = 0;
  *(undefined4 *)(iVar1 + 0x20006a80) = 0;
  *(undefined4 *)(iVar1 + 0x20006a88) = 0;
  *(undefined4 *)(iVar1 + 0x20006a8c) = 0;
  *(undefined4 *)(iVar1 + 0x20006a90) = 0;
  *(int *)(iVar1 + 0x20006a8c) =
       *(int *)(*(int *)(*(int *)(_DAT_20006b74 + 4) + iVar2 * 0x10) + 0x10) + 2;
  *(byte *)(iVar1 + 0x20006a78) = *(byte *)(iVar1 + 0x20006a78) | 0x12;
  *(undefined1 *)(iVar1 + 0x20006b68) = 7;
  return;
}

void FUN_0802de8c(undefined4 param_1,undefined4 *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar2 = FUN_0802def0();
  iVar2 = iVar2 * 0x14c;
  bVar1 = *(byte *)(iVar2 + 0x20006b6b);
  *(byte *)(iVar2 + 0x20006b6b) = bVar1 + 1;
  *(byte *)(iVar2 + 0x20006a78) = *(byte *)(iVar2 + 0x20006a78) & 0xfd;
  iVar3 = iVar2 + 9 + (uint)bVar1 * 9;
  uVar4 = param_2[1];
  *(undefined4 *)(iVar3 + 0x20006a24) = *param_2;
  *(undefined4 *)(iVar3 + 0x20006a28) = uVar4;
  *(undefined1 *)(iVar3 + 0x20006a2c) = *(undefined1 *)(param_2 + 2);
  *(undefined1 *)(iVar2 + 0x20006b6c) = 1;
  return;
}

byte FUN_0802def0(uint param_1)

{
  undefined *puVar1;
  byte bVar2;

  if (*_DAT_20006b74 != 0) {
    puVar1 = &DAT_0804fb3c;
    bVar2 = 0;
    do {
      if ((byte)puVar1[8] == param_1) {
        return bVar2;
      }
      bVar2 = bVar2 + 1;
      puVar1 = puVar1 + 0x10;
    } while (bVar2 < *_DAT_20006b74);
  }
  return 0xff;
}

char FUN_0802df28(uint param_1)

{
  char *pcVar1;

  if (*_DAT_20006b74 == '\0') {
    return -1;
  }
  pcVar1 = &DAT_0804fb3c;
  do {
    if ((byte)pcVar1[0xe] == param_1) {
      return pcVar1[0xc];
    }
    pcVar1 = pcVar1 + 0x10;
  } while (pcVar1 != "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/ODO_CALCULATE/odo_cal.c"
                     + (uint)(byte)(*_DAT_20006b74 - 1) * 0x10);
  return -1;
}

char FUN_0802df60(uint param_1)

{
  char *pcVar1;

  if (*_DAT_20006b74 == '\0') {
    return -1;
  }
  pcVar1 = &DAT_0804fb3c;
  do {
    if ((byte)pcVar1[0xc] == param_1) {
      return pcVar1[8];
    }
    pcVar1 = pcVar1 + 0x10;
  } while (pcVar1 != "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/ODO_CALCULATE/odo_cal.c"
                     + (uint)(byte)(*_DAT_20006b74 - 1) * 0x10);
  return -1;
}

void FUN_0802df98(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;

  _DAT_20006b74 = &DAT_0804fb08;
  DAT_20006b78 = 0;
  FUN_0802e1f0(0,1,param_3,&DAT_20006b78,param_4);
  FUN_0802e1f0(1);
  if (*_DAT_20006b74 != 0) {
    bVar1 = 0;
    do {
      if ((*(char *)(*(int *)(_DAT_20006b74 + 4) + (uint)bVar1 * 0x10 + 0xd) != '\x01') &&
         (*(char *)(*(int *)(_DAT_20006b74 + 4) + 0xd) == '\0')) {
        FUN_0802df60();
        FUN_0802dbd0();
      }
      bVar1 = bVar1 + 1;
    } while (bVar1 < *_DAT_20006b74);
  }
  DAT_20006b78 = 1;
  return;
}

void FUN_0802e000(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_0802def0();
  if (*(char *)(*(int *)(_DAT_20006b74 + 4) + iVar1 * 0x10 + 0xd) == '\0') {
    FUN_0802dc64(param_1);
  }
  return;
}

void FUN_0802e024(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_0802def0();
  if (*(char *)(*(int *)(_DAT_20006b74 + 4) + iVar1 * 0x10 + 0xd) == '\0') {
    FUN_0802de8c(param_1,param_3);
  }
  return;
}

void FUN_0802e04c(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_0802def0();
  if (*(char *)(*(int *)(_DAT_20006b74 + 4) + iVar1 * 0x10 + 0xd) == '\0') {
    FUN_0802de2c(param_1);
  }
  return;
}

uint FUN_0802e070(int param_1)

{
  int iVar1;
  uint uVar2;

  uVar2 = (uint)(param_1 != 0);
  iVar1 = FUN_0802df28();
  if (*(char *)(*(int *)(_DAT_20006b74 + 4) + iVar1 * 0x10 + 0xd) == '\0') {
    uVar2 = FUN_0802dca0(iVar1,2);
  }
  return uVar2;
}

uint FUN_0802e0a8(int param_1)

{
  int iVar1;
  uint uVar2;

  uVar2 = (uint)(param_1 != 0);
  iVar1 = FUN_0802df28();
  if (*(char *)(*(int *)(_DAT_20006b74 + 4) + iVar1 * 0x10 + 0xd) == '\0') {
    uVar2 = FUN_0802dca0(iVar1,1);
  }
  return uVar2;
}

void FUN_0802e0fa(undefined4 param_1,code *param_2)

{
  (*param_2)();
  return;
}

void FUN_0802e100(void)

{
  undefined4 in_r3;

  FUN_0802def0();
  if (DAT_20006b7d == '\x01') {
    FUN_080188ec(0xe,0x50,&LAB_0802e0e0_1,1,in_r3);
    DAT_20006b7d = '\0';
  }
  else {
    if (1 < (byte)(DAT_20000074 - 2)) {
      FUN_0802bc20(4,1);
      FUN_0802bb80(1);
    }
    if ((DAT_20000074 & 0xfd) != 1) {
      FUN_0802bc20(0,1);
      FUN_0802bb80(1);
    }
  }
  return;
}

void FUN_0802e164(void)

{
  int iVar1;

  FUN_0802def0();
  if ((DAT_20006b7d == '\x01') && (iVar1 = FUN_08018958(0xe), iVar1 == 1)) {
    FUN_08018920(0xe);
    DAT_20006b7d = '\0';
  }
  FUN_0802bc20(4,0);
  FUN_0802bc20(0);
  FUN_0802bb80(0);
  return;
}

void FUN_0802e1e4(void)

{
  DAT_20006b79 = 1;
  return;
}

void FUN_0802e1f0(uint param_1,int param_2)

{
  if (param_2 == 0) {
    DAT_20006b7c = DAT_20006b7c & ~(byte)(1 << (param_1 & 0xff));
  }
  else {
    DAT_20006b7c = DAT_20006b7c | (byte)(1 << (param_1 & 0xff));
  }
  return;
}

byte FUN_0802e218(void)

{
  return DAT_20006b7c & 1;
}

undefined4 FUN_0802e234(uint param_1)

{
  if (param_1 < 4) {
    return *(undefined4 *)(&DAT_20000224 + param_1 * 0x2c);
  }
  return 0;
}

undefined4 FUN_0802e264(uint param_1)

{
  if (param_1 < 4) {
    return *(undefined4 *)(param_1 * 0x2c + 0x20000244);
  }
  return 0;
}

undefined4 FUN_0802e27c(uint param_1)

{
  if (param_1 < 4) {
    return *(undefined4 *)(&DAT_20000238 + param_1 * 0x2c);
  }
  return 0;
}

void FUN_0802e294(uint param_1)

{
  if (param_1 < 4) {
    (&DAT_20000228)[param_1 * 0x2c] = 1;
  }
  return;
}

void FUN_0802e2ac(uint param_1)

{
  if (param_1 < 4) {
    (&DAT_20000228)[param_1 * 0x2c] = 0;
  }
  return;
}

void FUN_0802e2c4(uint param_1)

{
  int iVar1;

  if (3 < param_1) {
    return;
  }
  if ((&DAT_20000228)[param_1 * 0x2c] == '\x01') {
    FUN_0802e2ac();
    iVar1 = param_1 * 0x2c;
    *(undefined4 *)(&DAT_20000220 + iVar1) = 0;
    *(undefined4 *)(&DAT_20000224 + iVar1) = 0;
    *(undefined4 *)(&DAT_2000022c + iVar1) = 0;
    *(undefined4 *)(iVar1 + 0x20000230) = 0;
    *(undefined4 *)(&DAT_20000238 + iVar1) = 0;
    *(undefined4 *)(iVar1 + 0x20000234) = 0;
    *(undefined4 *)(iVar1 + 0x2000023c) = 0;
    *(undefined4 *)(iVar1 + 0x20000244) = 0;
    *(undefined4 *)(iVar1 + 0x20000240) = 0;
    FUN_0802e294(param_1);
  }
  else {
    iVar1 = param_1 * 0x2c;
    *(undefined4 *)(&DAT_20000220 + iVar1) = 0;
    *(undefined4 *)(&DAT_20000224 + iVar1) = 0;
    *(undefined4 *)(&DAT_2000022c + iVar1) = 0;
    *(undefined4 *)(iVar1 + 0x20000230) = 0;
    *(undefined4 *)(&DAT_20000238 + iVar1) = 0;
    *(undefined4 *)(iVar1 + 0x20000234) = 0;
    *(undefined4 *)(iVar1 + 0x2000023c) = 0;
    *(undefined4 *)(iVar1 + 0x20000244) = 0;
    *(undefined4 *)(iVar1 + 0x20000240) = 0;
  }
  return;
}

void FUN_0802e328(uint param_1,int param_2)

{
  int iVar1;

  if (3 < param_1) {
    return;
  }
  if (param_2 == -1) {
    iVar1 = param_1 * 0x2c;
    *(undefined4 *)(&DAT_20000224 + iVar1) = 0;
    *(undefined4 *)(&DAT_2000022c + iVar1) = 0;
    *(undefined4 *)(&DAT_20000220 + iVar1) = 0;
    FUN_0801fa38(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/ODO_CALCULATE/odo_cal.c"
                 ,0x180,"ODO_type=%d,mileage_km_x10=%X",param_1,0xffffffff);
    return;
  }
  iVar1 = param_1 * 0x2c;
  *(int *)(&DAT_20000224 + iVar1) = param_2;
  *(int *)(&DAT_2000022c + iVar1) = param_2;
  *(undefined4 *)(&DAT_20000220 + iVar1) = 0;
  return;
}

void FUN_0802e344(int param_1)

{
  int iVar1;

  iVar1 = param_1 * 0x2c;
  *(undefined4 *)(&DAT_20000224 + iVar1) = 0;
  *(undefined4 *)(&DAT_2000022c + iVar1) = 0;
  *(undefined4 *)(&DAT_20000220 + iVar1) = 0;
  FUN_0801fa38(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/ODO_CALCULATE/odo_cal.c"
               ,0x180,"ODO_type=%d,mileage_km_x10=%X",param_1,0xffffffff);
  return;
}

void FUN_0802e38c(uint param_1,int param_2)

{
  if (param_1 < 4) {
    if (param_2 == -1) {
      *(undefined4 *)(param_1 * 0x2c + 0x20000244) = 0;
      *(undefined4 *)(param_1 * 0x2c + 0x20000240) = 0;
      return;
    }
    *(int *)(param_1 * 0x2c + 0x20000244) = param_2;
    *(int *)(param_1 * 0x2c + 0x20000240) = param_2;
  }
  return;
}

void FUN_0802e3b8(uint param_1,int param_2)

{
  int iVar1;

  if (param_1 < 4) {
    if (param_2 == -1) {
      iVar1 = param_1 * 0x2c;
      *(undefined4 *)(&DAT_20000238 + iVar1) = 0;
      *(undefined4 *)(iVar1 + 0x20000234) = 0;
      *(undefined4 *)(iVar1 + 0x20000230) = 0;
      return;
    }
    iVar1 = param_1 * 0x2c;
    *(int *)(&DAT_20000238 + iVar1) = param_2;
    *(int *)(iVar1 + 0x20000234) = param_2;
    *(undefined4 *)(iVar1 + 0x20000230) = 0;
  }
  return;
}

void FUN_0802e3ec(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = 0;
  do {
    if ((&DAT_20000228)[uVar4 * 0x2c] != '\0') {
      iVar1 = FUN_0801b9b8(param_1);
      if ((uint)(iVar1 * 10000) < 0x1c840c8) {
        uVar3 = (uint)(iVar1 * 10000) / 1000;
      }
      else {
        uVar3 = 0x74cc;
      }
      *(uint *)(&DAT_20000220 + uVar4 * 0x2c) =
           *(int *)(&DAT_20000220 + uVar4 * 0x2c) + (uVar3 * 1000) / 72000;
      if (((uVar4 & 0xff) == 0) && (DAT_20006bb4 == '\x01')) {
        _DAT_20006bb0 = _DAT_20006bb0 + (uVar3 * 1000) / 72000;
      }
      if (*(int *)(&DAT_20000220 + uVar4 * 0x2c) < 0) {
        iVar1 = uVar4 * 0x2c;
        *(int *)(&DAT_2000022c + iVar1) = *(int *)(&DAT_2000022c + iVar1) + 0x346dc;
        *(uint *)(&DAT_20000220 + iVar1) = *(uint *)(&DAT_20000220 + iVar1) & 0x7fffffff;
      }
      iVar1 = uVar4 * 0x2c;
      param_1 = *(uint *)(&DAT_20000220 + iVar1) * -0x2e48e8a7;
      *(uint *)(&DAT_20000224 + iVar1) =
           *(int *)(&DAT_2000022c + iVar1) + *(uint *)(&DAT_20000220 + iVar1) / 10000;
    }
    if ((&DAT_20000228)[uVar4 * 0x2c] != '\0') {
      iVar2 = FUN_0801ccd0();
      iVar1 = uVar4 * 0x2c;
      *(int *)(iVar1 + 0x2000023c) = *(int *)(iVar1 + 0x2000023c) - iVar2 / 0x48;
      if (*(int *)(iVar1 + 0x2000023c) < 0x800001) {
        if (*(int *)(uVar4 * 0x2c + 0x2000023c) < -0x800000) {
          iVar1 = uVar4 * 0x2c;
          *(int *)(iVar1 + 0x20000240) = *(int *)(iVar1 + 0x20000240) + -0x20c4;
          *(int *)(iVar1 + 0x2000023c) = *(int *)(iVar1 + 0x2000023c) + 0x800000;
        }
      }
      else {
        iVar1 = uVar4 * 0x2c;
        *(int *)(iVar1 + 0x20000240) = *(int *)(iVar1 + 0x20000240) + 0x20c4;
        *(int *)(iVar1 + 0x2000023c) = *(int *)(iVar1 + 0x2000023c) + -0x800000;
      }
      iVar1 = uVar4 * 0x2c;
      param_1 = (int)((ulonglong)((longlong)*(int *)(iVar1 + 0x2000023c) * 0x10624dd3) >> 0x20);
      *(int *)(iVar1 + 0x20000244) =
           *(int *)(iVar1 + 0x2000023c) / 1000 + *(int *)(iVar1 + 0x20000240);
      *(undefined4 *)(&DAT_20000238 + iVar1) = *(undefined4 *)(iVar1 + 0x20000244);
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 != 4);
  return;
}

int FUN_0802e554(void)

{
  int iVar1;
  int *piVar3;
  int *piVar2;

  iVar1 = 0;
  piVar2 = (int *)&DAT_20006b84;
  do {
    piVar3 = piVar2 + 1;
    iVar1 = iVar1 + *piVar2;
    piVar2 = piVar3;
  } while (piVar3 != (int *)&DAT_20006bac);
  return iVar1 / 10;
}

int FUN_0802e57c(void)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)&DAT_20006bb4;
  iVar1 = 0;
  do {
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + *piVar2;
  } while (piVar2 != (int *)&DAT_20006d44);
  return iVar1 / 100;
}

void FUN_0802e5a8(int param_1)

{
  int *piVar2;
  int *piVar1;

  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/ODO_CALCULATE/odo_cal.c"
               ,499,"FuelConsume_table_init:%d",param_1);
  if (param_1 + 1U < 2) {
    param_1 = 0x118;
  }
  piVar1 = (int *)&DAT_20006b84;
  do {
    piVar2 = piVar1 + 1;
    *piVar1 = param_1;
    piVar1 = piVar2;
  } while (piVar2 != (int *)&DAT_20006bac);
  _DAT_20006b80 = _DAT_20000238;
  return;
}

void FUN_0802e600(int param_1)

{
  int *piVar1;

  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/ODO_CALCULATE/odo_cal.c"
               ,0x204,"PowerConsume100KM_table_init:%d",param_1);
  if (param_1 + 1U < 2) {
    param_1 = 0x118;
  }
  piVar1 = (int *)&DAT_20006bb4;
  do {
    piVar1 = piVar1 + 1;
    *piVar1 = param_1;
  } while (piVar1 != (int *)&DAT_20006d44);
  return;
}

undefined4 FUN_0802e650(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar1 = (undefined4 *)&DAT_20006b84;
  do {
    puVar2 = puVar1 + 1;
    *puVar1 = puVar1[1];
    puVar1 = puVar2;
  } while (puVar2 != (undefined4 *)&DAT_20006ba8);
  _DAT_20006ba8 = param_1;
  return 0;
}

undefined4 FUN_0802e66c(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar1 = (undefined4 *)&DAT_20006bb8;
  do {
    puVar2 = puVar1 + 1;
    *puVar1 = puVar1[1];
    puVar1 = puVar2;
  } while (puVar2 != (undefined4 *)&DAT_20006d44);
  _DAT_20006d44 = param_1;
  return 0;
}

void FUN_0802e68c(void)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;

  if (DAT_20006d48 == '\0') {
    DAT_20006d48 = '\x01';
    _DAT_20006bac = _DAT_20000224;
  }
  else if (9 < (uint)(_DAT_20000224 - _DAT_20006bac)) {
    _DAT_20006bac = _DAT_20000224;
    iVar5 = _DAT_20000238 - _DAT_20006b80;
    _DAT_20006b80 = _DAT_20000238;
    FUN_0802e650(iVar5);
    FUN_0802e66c(iVar5);
    uVar2 = FUN_0802e554();
    uVar3 = FUN_0802e57c();
    FUN_0801fa38(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/ODO_CALCULATE/odo_cal.c"
                 ,0x25c,"FuelConsume_1km:%d,Last30KmFC=%d,Last100KmPC=%d",iVar5,uVar2,uVar3);
  }
  puVar1 = (undefined1 *)FUN_0802e554();
  puVar4 = _DAT_2000794c;
  if (_DAT_2000794c != puVar1) {
    puVar4 = &DAT_20007908;
  }
  if (_DAT_2000794c != puVar1) {
    *(undefined1 **)(puVar4 + 0x44) = puVar1;
  }
  puVar1 = (undefined1 *)FUN_0802e57c();
  puVar4 = _DAT_20007958;
  if (_DAT_20007958 != puVar1) {
    puVar4 = &DAT_20007908;
  }
  if (_DAT_20007958 != puVar1) {
    *(undefined1 **)(puVar4 + 0x50) = puVar1;
  }
  return;
}

bool FUN_0802f160(int param_1,undefined4 param_2)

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
  iVar1 = FUN_0801f120(0x20007224,local_14);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 * 0x18 + 0x20006db8) = 2;
  }
  return iVar1 != 0;
}

undefined4 FUN_0802f1a4(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_1c [2];
  undefined2 local_1a;
  undefined4 local_18;
  undefined1 local_14;

  iVar1 = FUN_0803c7a0();
  if (iVar1 == 4) {
    uVar2 = 0x11;
  }
  else {
    if (param_1 < 2) {
      FUN_0801fa38(3,&DAT_080506d0,
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/NvM/NvM.c"
                   ,0x7be,"Error Occure in %d",0x7be);
    }
    uVar2 = 1;
    if (*(char *)(param_1 * 0x18 + 0x20006db7) != '\x01') {
      if (*(byte *)(param_1 * 0x18 + 0x20006db6) < (byte)(&DAT_0804ffc5)[param_1 * 0x28]) {
        local_1a = (undefined2)param_1;
        local_1c[0] = 5;
        local_14 = 7;
        local_18 = param_2;
        iVar1 = FUN_0801f120(0x20007224,local_1c);
        if (iVar1 == 0) {
          *(undefined1 *)(param_1 * 0x18 + 0x20006db8) = 2;
          if ((&DAT_0804ffbe)[param_1 * 0x28] == '\x01') {
            *(undefined1 *)(param_1 * 0x18 + 0x20006db4) = 3;
            uVar2 = 0;
          }
          else {
            uVar2 = 0;
            *(undefined1 *)(param_1 * 0x18 + 0x20006db4) = 0;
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

bool FUN_0802f26c(uint param_1,undefined1 param_2)

{
  char cVar1;

  if (param_1 < 2) {
    FUN_0801fa38(3,&DAT_080506d0,
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/middleware/NvM/NvM.c"
                 ,0x816,"Error Occure in %d",0x816);
  }
  cVar1 = (&DAT_0804ffb0)[param_1 * 0x28];
  if (cVar1 == '\x02') {
    *(undefined1 *)(param_1 * 0x18 + 0x20006db6) = param_2;
    *(undefined1 *)(param_1 * 0x18 + 0x20006db8) = 0;
  }
  return cVar1 != '\x02';
}

bool FUN_0802f6f8(void)

{
  return DAT_20007330 != '\0';
}

void FUN_0802f708(int param_1,uint param_2)

{
  if (0x3f < param_2) {
    return;
  }
  if (param_1 == 6) {
    _DAT_200071b0 = 1 << (param_2 & 0xff) | _DAT_200071b0;
    _DAT_200071b4 = 1 << (param_2 - 0x20 & 0xff) | 1U >> (0x20 - param_2 & 0xff) | _DAT_200071b4;
  }
  else if (param_1 == 7) {
    _DAT_200071b8 = 1 << (param_2 & 0xff) | _DAT_200071b8;
    _DAT_200071bc = 1 << (param_2 - 0x20 & 0xff) | 1U >> (0x20 - param_2 & 0xff) | _DAT_200071bc;
  }
  return;
}

bool FUN_0802f7f8(int param_1,uint param_2)

{
  bool bVar1;

  if (0x3f < param_2) {
    return true;
  }
  if (param_1 == 6) {
    bVar1 = ((1 << (param_2 - 0x20 & 0xff) | 1U >> (0x20 - param_2 & 0xff)) & _DAT_200071b4) != 0 ||
            (1 << (param_2 & 0xff) & _DAT_200071b0) != 0;
  }
  else if (param_1 == 7) {
    bVar1 = ((1 << (param_2 - 0x20 & 0xff) | 1U >> (0x20 - param_2 & 0xff)) & _DAT_200071bc) != 0 ||
            (1 << (param_2 & 0xff) & _DAT_200071b8) != 0;
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}

void FUN_0802f928(void)

{
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined4 local_18;
  undefined1 local_14;

  FUN_0801261c(0x705);
  local_20 = 0x4af;
  local_1e = 0;
  local_1c = 0;
  local_18 = 9;
  local_1a = 0;
  local_14 = 0;
  FUN_080129e0(0x40001400,&local_20);
  FUN_08012a78(0x40001400,1);
  FUN_08012434(0x37,3,0);
  FUN_08012a64(0x40001400);
  return;
}

void FUN_0802f97c(void)

{
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined4 local_18;
  undefined1 local_14;

  FUN_0801261c(0x704);
  local_20 = 11999;
  local_1e = 0;
  local_1c = 0;
  local_18 = 0x31;
  local_1a = 0;
  local_14 = 0;
  FUN_080129e0(0x40001000,&local_20);
  FUN_08012a78(0x40001000,1);
  FUN_08012434(0x36,6,0);
  FUN_08012a64(0x40001000);
  FUN_0802f928();
  return;
}

void FUN_0802f9d4(void)

{
  DAT_20007341 = 1;
  return;
}

void entry_0802f9e4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_08012a80(0x40001000,1,param_3,param_4,param_4);
  if (iVar1 != 0) {
    FUN_08012a96(0x40001000,1);
    if (DAT_20007341 == '\x01') {
      FUN_080386d8(0x24,0);
      DAT_20007341 = '\0';
    }
    FUN_0802cc5c();
    FUN_0801fe10();
    uVar2 = DAT_20007342 + 1;
    uVar2 = uVar2 + (((uint)((ulonglong)((longlong)(int)uVar2 * 0x66666667) >> 0x20) & 0xfc) +
                    uVar2 / 10) * -2;
    DAT_20007342 = (byte)uVar2;
    if ((uVar2 & 0xff) == 0) {
      FUN_08037b48();
      FUN_0802e3ec();
    }
    FUN_08042594();
    FUN_0803f0c0();
    FUN_08040e6c();
  }
  return;
}

void entry_0802fa60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_08012a80(0x40001400,1,param_3,param_4,param_4);
  if (iVar1 != 0) {
    FUN_0801ddd4();
    FUN_08012a96(0x40001400,1);
  }
  return;
}

void FUN_0802fa80(void)

{
  FUN_0801261c(0x719);
  FUN_0801261c(0x602);
  FUN_0801207c(0x40010800,0x48,3,0x800);
  FUN_0801207c(0x40010800,0x18,3,0x1000);
  FUN_080386d8(0x21,0);
  FUN_08038054(10);
  return;
}

void FUN_0802fac4(void)

{
  undefined4 in_r3;

  FUN_08012434(0x14,6,0,in_r3,in_r3);
  FUN_08012434(0x15,6,0);
  FUN_08012434(0x13,6,0);
  FUN_08012434(0x16,2,0);
  return;
}

void FUN_0802faf0(uint param_1,int *param_2)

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
  if (0x28 < param_1) {
    do {

    } while( true );
  }
  uVar4 = param_1 & 3;
  if (uVar4 == 0) {
    if (3 < param_1) {
      pbVar3 = &DAT_08050864;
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
        FUN_0801168c(&local_3c);
        param_2 = param_2 + 0xc;
        pbVar3 = pbVar1;
      } while (pbVar1 != &DAT_08050864 + (param_1 >> 2));
    }
  }
  else {
    pbVar3 = &DAT_08050864;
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
        FUN_0801168c(&local_3c);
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
        FUN_0801168c(&local_3c);
      }
      uVar2 = uVar2 + 1;
      pbVar3 = pbVar3 + 1;
      param_2 = param_2 + 0xc;
    } while (uVar2 != (param_1 >> 2) + 1);
  }
  return;
}

void FUN_0802fc64(uint param_1,int *param_2)

{
  byte *pbVar1;
  uint uVar2;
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

  if (param_1 == 0) {
    return;
  }
  if (8 < param_1) {
    do {

    } while( true );
  }
  if ((param_1 & 1) == 0) {
    if (param_1 >> 1 != 0) {
      pbVar3 = &DAT_08050870;
      do {
        pbVar1 = pbVar3 + 1;
        local_2a = (ushort)*pbVar3;
        local_28 = 0;
        local_26 = 0;
        local_34 = (undefined2)(param_2[2] << 5);
        local_32 = (undefined2)(*param_2 << 5);
        local_30 = (undefined2)(param_2[5] << 5);
        local_2e = (undefined2)(param_2[3] << 5);
        local_2c = (ushort)(*pbVar3 < 0xc);
        local_24 = 1;
        FUN_0801168c(&local_34);
        param_2 = param_2 + 6;
        pbVar3 = pbVar1;
      } while (pbVar1 != &DAT_08050870 + (param_1 >> 1));
    }
  }
  else {
    pbVar3 = &DAT_08050870;
    uVar2 = 0;
    do {
      if (param_1 >> 1 == uVar2) {
        local_2a = (ushort)*pbVar3;
        local_28 = 0;
        local_26 = 0;
        local_34 = (undefined2)(*param_2 << 5);
        local_30 = (undefined2)(param_2[2] << 5);
        local_2c = (ushort)(*pbVar3 < 0xc);
        local_24 = 1;
        local_32 = local_34;
        local_2e = local_30;
        FUN_0801168c(&local_34);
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
        FUN_0801168c(&local_34);
      }
      uVar2 = uVar2 + 1;
      pbVar3 = pbVar3 + 1;
      param_2 = param_2 + 6;
    } while ((int)uVar2 < (int)((param_1 >> 1) + 1));
  }
  return;
}

void FUN_0802fd8c(undefined4 *param_1)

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

  FUN_08011564(0x40006400);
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
  FUN_08011584(0x40006400,&local_1c);
  uVar1 = (*(code *)param_1[2])();
  FUN_0802faf0(uVar1,*param_1);
  uVar1 = (*(code *)param_1[3])();
  FUN_0802fc64(uVar1,param_1[1]);
  return;
}

void FUN_0802fdf4(int *param_1)

{
  FUN_0802fa80();
  FUN_0802fac4();
  DAT_20007368 = 1;
  DAT_20007344 = 0;
  _DAT_2000734c = 0x40006400;
  DAT_20007345 = 1;
  DAT_20007366 = 0;
  _DAT_20007370 = _DAT_20007370 | 1;
  _DAT_2000736c = param_1;
  FUN_0802fd8c(*(undefined4 *)(*param_1 + 8));
  FUN_080119fe(0x40006400,2);
  FUN_080119fe(0x40006400,0x10);
  FUN_080119fe(0x40006400,1);
  FUN_080119fe(0x40006400,0x8000);
  FUN_080119fe(0x40006400,0x400);
  return;
}

undefined4 FUN_0802fe60(undefined4 param_1,undefined1 *param_2)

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
    iVar1 = FUN_080117a8(0x40006400,local_24);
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

void FUN_0802fec4(int param_1,int param_2,byte *param_3)

{
  int iVar1;

  _DAT_2000da00 = 0;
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

void entry_0802ff40(void)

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
  pcVar3 = *(code **)(*(int *)(*_DAT_2000736c + 4) + 0xc);
  if (pcVar3 != (code *)0x0) {
    (*pcVar3)(0,local_14);
  }
  return;
}

void entry_0802fffc(void)

{
  undefined1 auStack_1c [16];
  undefined4 local_c [2];

  local_c[0] = 0;
  FUN_0802fec4(0x40006400,0,auStack_1c);
  if (_DAT_2000d9f8 != 0) {
    FUN_0803a4f6(_DAT_2000d9f8,auStack_1c,local_c,0);
  }
  return;
}

void entry_0803002c(void)

{
  undefined1 auStack_1c [16];
  undefined4 local_c [2];

  local_c[0] = 0;
  FUN_0802fec4(0x40006400,1,auStack_1c);
  if (_DAT_2000d9f8 != 0) {
    FUN_0803a4f6(_DAT_2000d9f8,auStack_1c,local_c,0);
  }
  return;
}

void entry_0803005c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;

  iVar1 = FUN_08011a08(_DAT_2000734c,0x1808a,param_3,&DAT_20007344,param_4);
  if (iVar1 == 1) {
    FUN_08011a6c(_DAT_2000734c,0x408f);
    pcVar2 = *(code **)(*(int *)(*_DAT_2000736c + 4) + 8);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(DAT_20007344);
    }
  }
  return;
}

void FUN_0803009c(int param_1)

{
  FUN_08011900(*(undefined4 *)(param_1 + 8),0);
  FUN_08011900(*(undefined4 *)(param_1 + 8),1);
  FUN_0801187e(*(undefined4 *)(param_1 + 8),0);
  FUN_0801187e(*(undefined4 *)(param_1 + 8),1);
  FUN_0801187e(*(undefined4 *)(param_1 + 8),2);
  return;
}

undefined4 FUN_080300cc(int param_1,undefined4 param_2)

{
  undefined1 *puVar1;

  puVar1 = &DAT_20007344 + param_1 * 0x24;
  switch(param_2) {
  case 0:
    FUN_0801fa38(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/driver/can/can.c"
                 ,0x2bf,"mcu reset can for recovery from busoff");
    FUN_0803009c(puVar1);
    FUN_0802fdf4(&DAT_08051e04);
    param_1 = param_1 * 0x24;
    FUN_0801191c(*(undefined4 *)(&DAT_2000734c + param_1),2);
    FUN_0802bc20(4,1);
    FUN_0802bc20(0,1);
    FUN_0802bb80(1);
    (&DAT_20007345)[param_1] = 2;
    (&DAT_20007366)[param_1] = 1;
    break;
  case 1:
    param_1 = param_1 * 0x24;
    FUN_0801191c(*(undefined4 *)(&DAT_2000734c + param_1),1);
    (&DAT_20007345)[param_1] = 1;
    FUN_0803009c(puVar1);
    (&DAT_20007366)[param_1] = 2;
    break;
  case 2:
    param_1 = param_1 * 0x24;
    FUN_0801191c(*(undefined4 *)(&DAT_2000734c + param_1),4);
    (&DAT_20007345)[param_1] = 3;
    FUN_0803009c(puVar1);
    (&DAT_20007366)[param_1] = 3;
    break;
  case 3:
    param_1 = param_1 * 0x24;
    FUN_080119c6(*(undefined4 *)(&DAT_2000734c + param_1));
    (&DAT_20007345)[param_1] = 1;
    (&DAT_20007366)[param_1] = 2;
  }
  return 0;
}

void FUN_080301bc(void)

{
  code *pcVar1;

  if (DAT_20007368 == '\0') {
    return;
  }
  if (**(char **)*_DAT_2000736c == '\0') {
    return;
  }
  if (DAT_20007366 == '\x02') {
    if (DAT_20007345 != '\x01') {
      DAT_20007366 = 0;
      return;
    }
  }
  else if (DAT_20007366 == '\x03') {
    if (DAT_20007345 != '\x03') {
      DAT_20007366 = 0;
      return;
    }
  }
  else {
    if (DAT_20007366 != '\x01') {
      return;
    }
    if (DAT_20007345 != '\x02') {
      DAT_20007366 = 0;
      return;
    }
  }
  pcVar1 = *(code **)(((undefined4 *)*_DAT_2000736c)[1] + 0x14);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(DAT_20007344);
  }
  DAT_20007366 = 0;
  return;
}

undefined4 FUN_080302b6(void)

{
  undefined4 in_r3;

  FUN_0801fa38(2,"KEY",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/chip/key/key.c"
               ,0x1d4,"lookupDemEventID() invalid pram %d",in_r3);
  return 0;
}

void FUN_08030736(void)

{
  FUN_0801fa38(3,"KEY",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/chip/key/key_Cbk.c"
               ,0x67,"combined return-up button.close mcu and soc beat heart function");
  DAT_20007ae1 = 1;
  return;
}

void FUN_080307ba(void)

{
  FUN_0801fa38(1,"KEY",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/chip/key/key_Cbk.c"
               ,0x97,"combined return-down button.odo clear.");
  FUN_08035d40();
  return;
}

void FUN_080308d0(void)

{
  if (_DAT_20007420 == 2) {
    FUN_0801fa38(1,"KEY",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/chip/key/key_Cbk.c"
                 ,0x11b,"combined down-return button.odo clear");
    FUN_08035d40();
  }
  else if (_DAT_20007420 == 1) {
    FUN_0801fa38(3,"KEY",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/chip/key/key_Cbk.c"
                 ,0x12a,"combined up-return button.close mcu and soc beat heart function");
    DAT_20007ae1 = 1;
  }
  return;
}

void FUN_08030934(void)

{
  _DAT_200074b8 = 0xd6;
  _DAT_200074bc = 1;
  FUN_08028dca(0x43010100,&DAT_200074b8,8);
  FUN_0801fa38(3,"KEY",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/chip/key/key_Cbk.c"
               ,0x1d2,"req_update ap!");
  return;
}

void FUN_080309b0(void)

{
  _DAT_200074b0 = 0xd7;
  _DAT_200074b4 = 1;
  FUN_08028dca(0x43010100,&DAT_200074b0,8);
  FUN_0801fa38(3,"KEY",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/chip/key/key_Cbk.c"
               ,0x1de,"req_update bt!");
  return;
}

void FUN_08030a14(void)

{
  _DAT_20007498 = 0xda;
  _DAT_2000749c = 3;
  FUN_0801fa38(1,"KEY",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/chip/key/key_Cbk.c"
               ,0x21a,"logo logo");
  FUN_08028dca(0x43010100,&DAT_20007498,8);
  return;
}

void FUN_08030a98(void)

{
  int iVar1;

  iVar1 = _DAT_20007420;
  FUN_0801fa38(1,"KEY",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/chip/key/key_Cbk.c"
               ,0x23b,"key logo combined,key_current_stat=%d",_DAT_20007420);
  if (_DAT_20007420 == 4) {
    FUN_0801fa38(3,"KEY",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/chip/key/key_Cbk.c"
                 ,0x23f,"combined enter-down button.bt update.",iVar1);
    FUN_080309b0();
  }
  return;
}

void FUN_0803106c(void)

{
  DAT_2000755b = 1;
  return;
}

int FUN_08031078(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  undefined1 local_11 [5];

  local_11[0] = param_3;
  iVar1 = FUN_08039598(2);
  if (iVar1 == 0) {
    iVar1 = FUN_08038fd8(2,param_1,param_2,local_11,1,1);
    if (iVar1 == 0) {
      iVar1 = 1;
    }
    FUN_080395b4(2);
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

uint FUN_08032950(uint param_1)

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

undefined4 FUN_080330b4(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (DAT_200076d4 == '\a') {
    if (param_1 == (undefined4 *)0x0) {
      uVar2 = 0x11;
    }
    else {
      iVar1 = FUN_08039598(0);
      if (iVar1 == 0) {
        _DAT_200002ec = *param_1;
        _DAT_200002f0 = *(undefined2 *)(param_1 + 1);
        DAT_200002f2 = *(undefined1 *)((int)param_1 + 6);
        DAT_200076d4 = '\b';
        FUN_080395b4(0);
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

int FUN_08033100(undefined1 *param_1)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;

  if (DAT_200076d4 == '\a') {
    if (param_1 == (undefined1 *)0x0) {
      iVar3 = 0x11;
    }
    else {
      iVar3 = FUN_08039598(0);
      if (iVar3 == 0) {
        iVar3 = FUN_0803923c(0,100,0x10,param_1,7,1);
        FUN_080395b4(0);
        if (iVar3 == 0) {
          uVar2 = FUN_08032950(*param_1);
          *param_1 = uVar2;
          uVar2 = FUN_08032950(param_1[1]);
          param_1[1] = uVar2;
          uVar2 = FUN_08032950(param_1[2]);
          param_1[2] = uVar2;
          uVar2 = FUN_08032950(param_1[4]);
          param_1[4] = uVar2;
          uVar2 = FUN_08032950(param_1[5]);
          param_1[5] = uVar2;
          uVar2 = FUN_08032950(param_1[6]);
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
      FUN_0801fa38(1,&DAT_08051304,
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/chip/RTC/rtc.c"
                   ,0x3dc,"Read Time Fail");
    }
  }
  else {
    iVar3 = 0x11;
  }
  return iVar3;
}

bool FUN_080331ec(void)

{
  return DAT_200076d4 == '\a';
}

undefined1 FUN_08033200(void)

{
  return DAT_200076d4;
}

void FUN_0803325c(void)

{
  return;
}

undefined4 FUN_080332c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0801d1f8(0xfc,param_1,param_2,param_4,param_4);
  return 0;
}

undefined1 FUN_080332d0(char *param_1)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  char local_18 [8];

  local_18[0] = *param_1;
  if ((byte)(local_18[0] - 1U) < 2) {
    if (local_18[0] == '\x01') {
      FUN_0801f29c(param_1,9);
      if (*(int *)(param_1 + 1) * 0x7e7 == *(int *)(param_1 + 5)) {
        DAT_2000770d = '\x01';
        FUN_0803ad74();
        FUN_08045fc8();
        uVar1 = FUN_08046024();
        local_18[0] = -0x7f;
        local_18[1] = 0;
        local_18[2] = (char)uVar1;
        local_18[3] = (char)((uint)uVar1 >> 8);
        local_18[4] = (char)((uint)uVar1 >> 0x10);
        local_18[5] = (char)((uint)uVar1 >> 0x18);
        FUN_080332c0(local_18,6);
        uVar2 = 1;
      }
      else {
        local_18[0] = -0x7f;
        local_18[1] = 1;
        local_18[2] = 0;
        local_18[3] = 0;
        local_18[4] = 0;
        local_18[5] = 0;
        FUN_080332c0(local_18,2);
        uVar2 = 0xff;
      }
    }
    else {
      iVar3 = *(int *)(param_1 + 1);
      iVar4 = *(int *)(param_1 + 5);
      FUN_0801f29c(param_1,9);
      if ((DAT_2000770d == '\x01') && (iVar3 * 0x7e7 == iVar4)) {
        local_18[0] = -0x7e;
        local_18[1] = 0;
        DAT_20007d1c = 1;
        FUN_080332c0(local_18,2);
        iVar3 = FUN_080207e4();
        if (iVar3 == 9) {
          uVar2 = 0;
        }
        else {
          FUN_08020098(4);
          uVar2 = 0;
        }
      }
      else {
        local_18[0] = -0x7e;
        local_18[1] = 8;
        FUN_080332c0(local_18,2);
        uVar2 = 0xff;
      }
    }
  }
  else {
    local_18[1] = 1;
    FUN_080332c0(local_18,2);
    uVar2 = 0xff;
  }
  return uVar2;
}

void FUN_080333f4(void)

{
  byte bVar1;
  int iVar2;
  ushort uVar3;

  if (DAT_20007708 != '\x01') {
    return;
  }
  if (DAT_200076fc == '\x01') {
    iVar2 = FUN_080332d0(*(undefined4 *)(_DAT_20007700 + 4),_DAT_20007704);
    if (iVar2 == 0) {
      DAT_200076fc = '\x02';
    }
  }
  else if (DAT_200076fc == '\x02') {
    bVar1 = **(byte **)(_DAT_20007700 + 4);
    if (((byte)(bVar1 - 1) < 2) &&
       (iVar2 = FUN_080332d0(*(byte **)(_DAT_20007700 + 4),_DAT_20007704), iVar2 == 0)) {
      DAT_200076fc = '\x02';
    }
    uVar3 = 3;
    iVar2 = 0;
    do {
      if (bVar1 == uVar3) {
        if (*(code **)(&UNK_08051670 + iVar2 * 8) == (code *)0x0) {
          DAT_20007708 = 0;
          return;
        }
        (**(code **)(&UNK_08051670 + iVar2 * 8))
                  (*(undefined4 *)(_DAT_20007700 + 4),_DAT_20007704 & 0xffff);
        DAT_20007708 = 0;
        return;
      }
      iVar2 = iVar2 + 1;
      uVar3 = (&DAT_0805166c)[iVar2 * 4];
    } while (uVar3 != 0xffff);
  }
  DAT_20007708 = 0;
  return;
}

void FUN_08033498(void)

{
  FUN_080333f4();
  return;
}

void FUN_080334cc(undefined2 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _DAT_20007710 = param_1;
  FUN_080188ec(0x17,0x3b6,0x8033505,&DAT_200076fc,param_4);
  return;
}

void FUN_080334e8(void)

{
  DAT_2000770e = 0;
  _DAT_20007710 = 0xffff;
  FUN_08018920(0x17);
  return;
}

void FUN_08033504(void)

{
  byte local_c [8];

  DAT_2000770e = DAT_2000770e + 1;
  if (DAT_2000770e < 0x1e) {
    local_c[0] = **(byte **)(_DAT_20007700 + 4) | 0x80;
    local_c[1] = 9;
    FUN_080332c0(local_c,2);
    FUN_080188ec(0x17,0x3b6,0x8033505);
  }
  else {
    FUN_080334e8();
    local_c[0] = **(byte **)(_DAT_20007700 + 4) | 0x80;
    local_c[1] = 8;
    FUN_080332c0(local_c,2);
  }
  return;
}

void FUN_0803357e(void)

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
  local_2a = _DAT_20007c10;
  local_26 = _DAT_20007c14;
  local_22 = _DAT_20007c18;
  local_1e = _DAT_20007c1c;
  local_1a = _DAT_20007c20;
  local_16 = _DAT_20007c24;
  local_12 = _DAT_20007c28;
  local_e = _DAT_20007c2c;
  FUN_080332c0(&local_2c,0x22);
  FUN_080334e8();
  return;
}

void FUN_080335d6(void)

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
  local_2a = _DAT_20007c30;
  local_26 = _DAT_20007c34;
  local_22 = _DAT_20007c38;
  local_1e = _DAT_20007c3c;
  local_1a = _DAT_20007c40;
  local_16 = _DAT_20007c44;
  local_12 = _DAT_20007c48;
  local_e = _DAT_20007c4c;
  FUN_080332c0(&local_2c,0x22);
  FUN_080334e8();
  return;
}

void FUN_0803362e(int param_1)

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
  FUN_080332c0(&local_c,2);
  FUN_080334e8();
  return;
}

void FUN_08033666(int param_1,short param_2)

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
  FUN_080332c0(&local_10,5);
  FUN_080334e8();
  return;
}

void FUN_08033d94(undefined1 *param_1,uint param_2)

{
  uint uVar1;

  FUN_080334cc(*param_1);
  FUN_08028da4(0x40);
  if (param_2 != 0) {
    uVar1 = 0;
    do {
      FUN_0801fa38(3,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/ate/vigo_ate/ate_func_table.c"
                   ,0x4c1,"[ATECurMsg]: i = %d, 0x%x",uVar1,param_1[uVar1]);
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < param_2);
  }
  return;
}

void FUN_08033de8(undefined1 *param_1,uint param_2)

{
  uint uVar1;

  FUN_080334cc(*param_1);
  FUN_08028da4(0x3f);
  if (param_2 != 0) {
    uVar1 = 0;
    do {
      FUN_0801fa38(3,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/ate/vigo_ate/ate_func_table.c"
                   ,0x4ae,"[CurStatus]: i = %d, 0x%x",uVar1,*param_1);
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < param_2);
  }
  return;
}

void FUN_08033ee8(int param_1,uint param_2)

{
  uint uVar1;

  DAT_20007cca = *(undefined1 *)(param_1 + 1);
  DAT_20007ccb = *(undefined1 *)(param_1 + 2);
  DAT_20007ccc = *(undefined1 *)(param_1 + 3);
  DAT_20007ccd = (undefined1)(((uint)*(byte *)(param_1 + 4) * 0xff) / 100);
  DAT_20007cce = *(undefined1 *)(param_1 + 5);
  FUN_08028da4(0x46);
  if (param_2 != 0) {
    uVar1 = 0;
    do {
      FUN_0801fa38(3,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/ate/vigo_ate/ate_func_table.c"
                   ,99,"[ATECurMsg]: i = %d, 0x%x",uVar1,*(undefined1 *)(param_1 + uVar1));
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < param_2);
  }
  return;
}

void FUN_0803441e(byte *param_1)

{
  byte local_c [8];

  local_c[0] = *param_1 | 0x80;
  local_c[1] = 0;
  switch(param_1[1]) {
  case 0:
    FUN_0802d658(2,0xb,0);
    break;
  case 1:
    FUN_0804495c(0);
    break;
  case 2:
    FUN_0804495c(1);
    break;
  case 3:
    FUN_08023cfc(1);
    break;
  default:
    local_c[1] = 5;
  }
  FUN_080332c0(local_c,2);
  return;
}

void FUN_08034478(byte *param_1)

{
  byte bVar1;
  byte local_c [4];

  local_c[0] = *param_1 | 0x80;
  local_c[1] = 0;
  bVar1 = param_1[2];
  switch(param_1[1]) {
  case 0:
    FUN_0803845c(0x10,bVar1);
    break;
  case 1:
    FUN_0803845c(0x11,bVar1);
    break;
  case 2:
    FUN_0803845c(0x12,bVar1);
    break;
  case 3:
    FUN_0803845c(7,bVar1);
    FUN_08037d6c(1,bVar1 * 'd');
    break;
  case 4:
    FUN_0803845c(8,bVar1);
    FUN_08037d6c(0,bVar1 * 'd');
    break;
  case 5:
    FUN_0803845c(5,bVar1);
    break;
  case 6:
    FUN_0803845c(0,bVar1);
    break;
  case 7:
    FUN_0803845c(1,bVar1);
    break;
  case 8:
    FUN_0803845c(2,bVar1);
    break;
  case 9:
    FUN_0803845c(3,bVar1);
    break;
  case 10:
    FUN_0803845c(4,bVar1);
    break;
  case 0xb:
    FUN_0803845c(6,bVar1);
    break;
  case 0xc:
    FUN_0803845c(9,bVar1);
    break;
  case 0xd:
    FUN_0803845c(10,bVar1);
    break;
  case 0xe:
    FUN_0803845c(0xb,bVar1);
    break;
  case 0xf:
    FUN_0803845c(0xc,bVar1);
    break;
  case 0x10:
    FUN_0803845c(0xf,bVar1);
    break;
  case 0x11:
    FUN_0803845c(0x13,bVar1);
    break;
  case 0x12:
    FUN_0803845c(0xe,bVar1);
    break;
  case 0x13:
    FUN_0803845c(0xd,bVar1);
    break;
  case 0x14:
    FUN_0803845c(0x14,bVar1);
    break;
  default:
    local_c[1] = 5;
  }
  FUN_080332c0(local_c,2);
  return;
}

undefined4 FUN_08034f00(int param_1,int param_2)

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
  uVar1 = FUN_0802be18(0,&local_10);
  return uVar1;
}

void FUN_08034f24(undefined1 param_1,uint param_2)

{
  undefined4 local_10;
  uint local_c;

  if (param_2 < 8) {
    local_10 = (uint)CONCAT12(1,CONCAT11(param_1,0x11));
    local_c = param_2 & 0xff;
    if (param_2 != 0) {
      _DAT_20000312 = 0;
      _DAT_2000031c = 0;
    }
    FUN_08034f00(&local_10,8);
  }
  return;
}

void FUN_08034f64(void)

{
  bool bVar1;
  short sVar2;

  if (DAT_20000300 != '\x01') {
    return;
  }
  if (_DAT_20000312 != 0) {
    sVar2 = _DAT_20000312 + -1;
    bVar1 = _DAT_20000312 == 1;
    _DAT_20000312 = sVar2;
    if (bVar1) {
      FUN_08034f24(DAT_20000308,2);
    }
  }
  if (_DAT_20000304 != 0) {
    _DAT_20000304 = _DAT_20000304 + -1;
    if (_DAT_20000304 == 0) {
      FUN_08034f24(DAT_20000308,2);
      DAT_20000300 = '\0';
      DAT_200077a0 = 0;
      FUN_08028dac(0x1040a00);
    }
  }
  if (_DAT_2000031c != 0) {
    sVar2 = _DAT_2000031c + -1;
    bVar1 = _DAT_2000031c == 1;
    _DAT_2000031c = sVar2;
    if (bVar1) {
      FUN_08034f24(DAT_20000308,7);
      DAT_20000319 = 0;
      DAT_2000031a = 0;
    }
  }
  return;
}

void FUN_08034fe4(void)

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

  if (DAT_20000300 != '\x01') {
    return;
  }
  if ((DAT_20000319 != '\0') && (DAT_2000031a == '\0')) {
    uVar1 = FUN_08035708(DAT_20000308,_DAT_20000314);
    DAT_20000318 = (byte)uVar1;
    if (uVar1 == 0) {
      DAT_20000319 = 0;
      return;
    }
    bStack_16 = DAT_20000318;
    if (4 < uVar1) {
      uStack_15 = 0;
      cStack_18 = ((char)((int)(uVar1 + 1) / 6) + (char)((int)(uVar1 + 1) >> 0x1f)) * '\x10' +
                  '\x11';
      uStack_17 = DAT_20000308;
      uStack_14 = (undefined2)*_DAT_20000314;
      uStack_12 = (undefined2)((uint)*_DAT_20000314 >> 0x10);
      FUN_08034f00(&cStack_18,8);
      DAT_200077f4 = DAT_20000318 - 4;
      DAT_2000031a = '\x01';
      goto LAB_0803508a;
    }
    uStack_15 = 0;
    uStack_14 = 0;
    uStack_12 = 0;
    cStack_18 = '\x11';
    uStack_17 = DAT_20000308;
    FUN_0801f4f4(&uStack_14,_DAT_20000314);
    FUN_08034f00(&cStack_18,8);
    DAT_20000319 = '\0';
  }
  if (DAT_2000031a != '\x01') {
    return;
  }
LAB_0803508a:
  bVar4 = DAT_200077f4;
  bStack_16 = 0;
  uStack_15 = 0;
  uStack_14 = 0;
  uStack_12 = 0;
  DAT_20000320 = DAT_20000320 + 1;
  cStack_18 = DAT_20000320 + ((char)((DAT_20000318 + 1) / 6) + '\x01') * '\x10';
  uStack_17 = DAT_20000308;
  if (DAT_200077f4 < 7) {
    FUN_0801f4f4(&bStack_16,(int)_DAT_20000314 + (DAT_20000320 - 2) * 6 + 4,DAT_200077f4);
    FUN_08034f00(&cStack_18,8);
    DAT_20000320 = 1;
    DAT_200077f4 = '\0';
    DAT_2000031a = '\0';
    DAT_20000319 = '\0';
  }
  else {
    iVar2 = (DAT_20000320 - 2) * 6;
    uVar3 = *(undefined4 *)((int)_DAT_20000314 + iVar2 + 4);
    bStack_16 = (byte)uVar3;
    uStack_15 = (undefined1)((uint)uVar3 >> 8);
    uStack_14 = (undefined2)((uint)uVar3 >> 0x10);
    uStack_12 = *(undefined2 *)((int)_DAT_20000314 + iVar2 + 8);
    FUN_08034f00(&cStack_18,8);
    if (bVar4 < 6) {
      bVar4 = 6;
    }
    DAT_200077f4 = bVar4 - 6;
  }
  return;
}

void FUN_08034fee(void)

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

  if ((DAT_20000319 != '\0') && (DAT_2000031a == '\0')) {
    uVar1 = FUN_08035708(DAT_20000308,_DAT_20000314);
    DAT_20000318 = (byte)uVar1;
    if (uVar1 == 0) {
      DAT_20000319 = 0;
      return;
    }
    bStack_16 = DAT_20000318;
    if (4 < uVar1) {
      uStack_15 = 0;
      local_18 = ((char)((int)(uVar1 + 1) / 6) + (char)((int)(uVar1 + 1) >> 0x1f)) * '\x10' + '\x11'
      ;
      uStack_17 = DAT_20000308;
      local_14 = (undefined2)*_DAT_20000314;
      uStack_12 = (undefined2)((uint)*_DAT_20000314 >> 0x10);
      FUN_08034f00(&local_18,8);
      DAT_200077f4 = DAT_20000318 - 4;
      DAT_2000031a = '\x01';
      goto LAB_0803508a;
    }
    uStack_15 = 0;
    local_14 = 0;
    uStack_12 = 0;
    local_18 = '\x11';
    uStack_17 = DAT_20000308;
    FUN_0801f4f4(&local_14,_DAT_20000314);
    FUN_08034f00(&local_18,8);
    DAT_20000319 = '\0';
  }
  if (DAT_2000031a != '\x01') {
    return;
  }
LAB_0803508a:
  bVar4 = DAT_200077f4;
  bStack_16 = 0;
  uStack_15 = 0;
  local_14 = 0;
  uStack_12 = 0;
  DAT_20000320 = DAT_20000320 + 1;
  local_18 = DAT_20000320 + ((char)((DAT_20000318 + 1) / 6) + '\x01') * '\x10';
  uStack_17 = DAT_20000308;
  if (DAT_200077f4 < 7) {
    FUN_0801f4f4(&bStack_16,(int)_DAT_20000314 + (DAT_20000320 - 2) * 6 + 4,DAT_200077f4);
    FUN_08034f00(&local_18,8);
    DAT_20000320 = 1;
    DAT_200077f4 = '\0';
    DAT_2000031a = '\0';
    DAT_20000319 = '\0';
  }
  else {
    iVar2 = (DAT_20000320 - 2) * 6;
    uVar3 = *(undefined4 *)((int)_DAT_20000314 + iVar2 + 4);
    bStack_16 = (byte)uVar3;
    uStack_15 = (undefined1)((uint)uVar3 >> 8);
    local_14 = (undefined2)((uint)uVar3 >> 0x10);
    uStack_12 = *(undefined2 *)((int)_DAT_20000314 + iVar2 + 8);
    FUN_08034f00(&local_18,8);
    if (bVar4 < 6) {
      bVar4 = 6;
    }
    DAT_200077f4 = bVar4 - 6;
  }
  return;
}

void FUN_08035138(void)

{
  FUN_08034f64();
  FUN_08034fe4();
  return;
}

undefined1 FUN_0803557c(undefined1 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;

  uVar4 = DAT_20000309;
  switch(DAT_20000309) {
  case 1:
    *param_1 = 3;
    param_1[1] = DAT_20000309;
    uVar3 = _DAT_20007864;
    uVar2 = _DAT_20007860;
    uVar1 = _DAT_2000785c;
    *(undefined4 *)(param_1 + 2) = _DAT_20007858;
    *(undefined4 *)(param_1 + 6) = uVar1;
    *(undefined4 *)(param_1 + 10) = uVar2;
    *(undefined4 *)(param_1 + 0xe) = uVar3;
    uVar1 = _DAT_2000786c;
    *(undefined4 *)(param_1 + 0x12) = _DAT_20007868;
    *(undefined4 *)(param_1 + 0x16) = uVar1;
    uVar4 = 0x1a;
    break;
  case 2:
    *param_1 = 3;
    param_1[1] = DAT_20000309;
    uVar1 = _DAT_20007840;
    *(undefined4 *)(param_1 + 2) = _DAT_2000783c;
    *(undefined4 *)(param_1 + 6) = uVar1;
    *(undefined2 *)(param_1 + 10) = _DAT_20007844;
    uVar4 = 0xc;
    break;
  case 3:
    *param_1 = 3;
    param_1[1] = DAT_20000309;
    uVar3 = _DAT_2000787c;
    uVar2 = _DAT_20007878;
    uVar1 = _DAT_20007874;
    *(undefined4 *)(param_1 + 2) = _DAT_20007870;
    *(undefined4 *)(param_1 + 6) = uVar1;
    *(undefined4 *)(param_1 + 10) = uVar2;
    *(undefined4 *)(param_1 + 0xe) = uVar3;
    param_1[0x12] = DAT_20007880;
    uVar4 = 0x13;
    break;
  case 4:
    *param_1 = 3;
    param_1[1] = DAT_20000309;
    uVar3 = _DAT_2000781c;
    uVar2 = _DAT_20007818;
    uVar1 = _DAT_20007814;
    *(undefined4 *)(param_1 + 2) = _DAT_20007810;
    *(undefined4 *)(param_1 + 6) = uVar1;
    *(undefined4 *)(param_1 + 10) = uVar2;
    *(undefined4 *)(param_1 + 0xe) = uVar3;
    *(undefined4 *)(param_1 + 0x12) = _DAT_20007820;
    uVar4 = 0x16;
    break;
  default:
    uVar4 = 0;
    break;
  case 6:
    *param_1 = 3;
    param_1[1] = DAT_20000309;
    uVar3 = _DAT_20007804;
    uVar2 = _DAT_20007800;
    uVar1 = _DAT_200077fc;
    *(undefined4 *)(param_1 + 2) = _DAT_200077f8;
    *(undefined4 *)(param_1 + 6) = uVar1;
    *(undefined4 *)(param_1 + 10) = uVar2;
    *(undefined4 *)(param_1 + 0xe) = uVar3;
    uVar4 = 0x12;
    break;
  case 7:
    *param_1 = 3;
    param_1[1] = DAT_20000309;
    uVar1 = _DAT_20007828;
    *(undefined4 *)(param_1 + 2) = _DAT_20007824;
    *(undefined4 *)(param_1 + 6) = uVar1;
    *(undefined2 *)(param_1 + 10) = _DAT_2000782c;
    uVar4 = 0xc;
    break;
  case 8:
    *param_1 = 3;
    param_1[1] = DAT_20000309;
    *(undefined4 *)(param_1 + 2) = _DAT_20007830;
    *(undefined2 *)(param_1 + 6) = _DAT_20007834;
    break;
  case 9:
    *param_1 = 3;
    param_1[1] = DAT_20000309;
    *(undefined4 *)(param_1 + 2) = 0x465f4643;
    *(undefined4 *)(param_1 + 6) = 0x4d313445;
    *(undefined4 *)(param_1 + 10) = 0x32333241;
    param_1[0xe] = 0x32;
    uVar4 = 0xf;
    break;
  case 0xe:
    *param_1 = 3;
    param_1[1] = DAT_20000309;
    uVar1 = _DAT_2000780c;
    *(undefined4 *)(param_1 + 2) = _DAT_20007808;
    *(undefined4 *)(param_1 + 6) = uVar1;
    uVar4 = 10;
  }
  return uVar4;
}

undefined4 FUN_08035708(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  byte *pbVar2;
  uint uVar3;

  if (param_2 == 0) {
    return 0;
  }
  if ((param_1 & 0xf0) == 0xa0) {
    pbVar2 = &DAT_080517b4;
    uVar3 = 0;
    do {
      if (*pbVar2 == param_1) {
        if (uVar3 != 2) {
          if (*(code **)(&UNK_080517bc + uVar3 * 0xc) == (code *)0x0) {
            FUN_08034f24(param_1,1,&DAT_080517b4,0,param_4);
            return 0;
          }
          uVar1 = (**(code **)(&UNK_080517bc + uVar3 * 0xc))(param_2);
          return uVar1;
        }
        break;
      }
      uVar3 = uVar3 + 1 & 0xff;
      pbVar2 = pbVar2 + 0xc;
    } while (uVar3 != 2);
    FUN_08034f24(param_1,1,pbVar2,uVar3,param_4);
  }
  else {
    FUN_08034f24(param_1,1,param_3,param_1 & 0xf0,param_4);
  }
  return 0;
}

undefined1 FUN_08035790(void)

{
  return DAT_20007882;
}

undefined1 FUN_0803589c(void)

{
  return DAT_20007885;
}

uint FUN_08035908(uint param_1,uint param_2)

{
  uint uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    if (0x989675 < param_2) {
      param_2 = 0x989676;
    }
    if (0x22550c3 < param_1) {
      param_1 = 0x22550c4;
    }
    uVar1 = (((param_2 * 1000) / param_1) * 0x24) / 10;
  }
  return uVar1;
}

void FUN_080359b0(void)

{
  int iVar1;

  iVar1 = FUN_0802bdc8(0);
  if (iVar1 == 0) {
    FUN_080188ec(0x10,100,0x80359b1);
  }
  else {
    FUN_08018920(0x10);
    FUN_08013f64(2,1);
  }
  return;
}

void FUN_08035a2c(uint param_1)

{
  int iVar1;

  if (_DAT_20007c74 < param_1) {
    _DAT_200066e0 = 0;
  }
  else {
    _DAT_20007c74 = _DAT_20007c74 - param_1;
    _DAT_200066e0 = (undefined2)(_DAT_20007c74 / 10);
    iVar1 = FUN_08024abc();
    if (iVar1 == 1) {
      FUN_08028da4(10);
    }
    FUN_0802f1a4(0x11,&DAT_20007c74);
  }
  return;
}

ushort FUN_08035a84(void)

{
  ushort uVar1;

  uVar1 = _DAT_20007c78;
  if (_DAT_20007c78 == 0xffff) {
    uVar1 = 0;
  }
  return uVar1 & 0xff;
}

undefined2 FUN_08035a9c(void)

{
  return _DAT_200066e0;
}

bool FUN_08035aa8(int param_1,uint param_2)

{
  short sVar1;
  char cVar2;
  uint uVar3;

  uVar3 = _DAT_20007c74;
  sVar1 = (short)_DAT_20007c78;
  if (param_1 == 0) {
    if (_DAT_20007c74 != 0xffffffff) {
      return true;
    }
    _DAT_20007c78 = (uint)DAT_20007c78_2 << 0x10;
  }
  else if (param_1 == 1) {
    _DAT_20007c78 = CONCAT22(DAT_20007c78_2,sVar1 + 1);
  }
  else if (param_1 == 2) {
    _DAT_20007c78 = CONCAT22(DAT_20007c78_2,sVar1 + 1);
  }
  else if (param_1 != 3) {
    return true;
  }
  _DAT_20007c74 = param_2;
  cVar2 = FUN_0802f1a4(0x11,&DAT_20007c74);
  if (cVar2 != '\0') {
    _DAT_20007c78 = CONCAT22(DAT_20007c78_2,sVar1);
    _DAT_20007c74 = uVar3;
  }
  else {
    uVar3 = _DAT_20007c74 / 10;
    _DAT_200066e0 = (undefined2)uVar3;
    FUN_08028da4(10);
    FUN_0801fa38(3,"DATA_HANDLE",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/SE02_GD32_mod/app/dataProcess/dataProcess.c"
                 ,0x678,"MaintainceOdo>>%d, Reset by %d.",uVar3 & 0xffff,param_1);
  }
  return cVar2 != '\0';
}

void FUN_08035b94(void)

{
  undefined4 in_r3;

  DAT_200078c5 = 1;
  FUN_0801f50a(&DAT_20007908,0,0x20,&DAT_200078c5,in_r3);
  FUN_08021168(&DAT_20007908);
  FUN_0802e2c4(1);
  FUN_08037b34(1);
  FUN_08037b0c(1,0);
  _DAT_200066b0 = 0;
  _DAT_200066b4 = 0;
  _DAT_200066b8 = 0;
  _DAT_200066bc = 0;
  _DAT_200066c0 = 0;
  _DAT_200066c4 = 0;
  FUN_08028da4(8);
  return;
}

void FUN_08035be8(void)

{
  FUN_0801fa38(3,"DATA_HANDLE",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/SE02_GD32_mod/app/dataProcess/dataProcess.c"
               ,0x12f0,"DataProcessClearTrip");
  FUN_08035b94();
  return;
}

void FUN_08035c14(void)

{
  DAT_200078c6 = 1;
  FUN_0801fa38(2,"DATA_HANDLE",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/SE02_GD32_mod/app/dataProcess/dataProcess.c"
               ,0x76d,"clear trip2");
  FUN_0801f50a(&DAT_20007928,0,0x20);
  FUN_0802116c(&DAT_20007928);
  FUN_0802e2c4(2);
  FUN_08037b34(2);
  FUN_08037b0c(2,0);
  _DAT_200066c8 = 0;
  _DAT_200066cc = 0;
  _DAT_200066d0 = 0;
  _DAT_200066d4 = 0;
  _DAT_200066d8 = 0;
  _DAT_200066dc = 0;
  FUN_08028da4(9);
  return;
}

void FUN_08035c88(uint param_1)

{
  int iVar1;

  iVar1 = FUN_08024abc();
  if ((iVar1 == 1) && (DAT_200067da != param_1)) {
    FUN_0801fa38(4,"DATA_HANDLE",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/SE02_GD32_mod/app/dataProcess/dataProcess.c"
                 ,0x7b0,"theme:%d",param_1);
    DAT_200067da = (byte)param_1;
    FUN_08021318(param_1);
    FUN_08028da4(0x26);
    FUN_08028da4(0x4d);
  }
  return;
}

undefined4 FUN_08035d40(void)

{
  uint uVar1;
  uint uVar2;

  if (_DAT_200078b0 == -1) {
    if (500 < _DAT_20007948) {
      FUN_0801fa38(3,"DATA_HANDLE",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/SE02_GD32_mod/app/dataProcess/dataProcess.c"
                   ,0x7fc,"Clear Condition not Satisfied: %d km",_DAT_20007948 / 10);
      return 1;
    }
    _DAT_200078b4 = 0;
    _DAT_200078b8 = 0;
    _DAT_200078bc = 0;
    _DAT_200078b0 = CONCAT11((char)(_DAT_20007948 / 10),1);
    _DAT_200078b0 = (uint)_DAT_200078b0;
    FUN_0802f1a4(9,&DAT_200078b0,_DAT_20007948 * -0x33333333);
  }
  else {
    uVar1 = (_DAT_200078b0 >> 8 & 0xff) + _DAT_20007948 / 10;
    uVar2 = uVar1 & 0xff;
    _DAT_200078b0 = CONCAT11((char)uVar1,DAT_200078b0);
    if (((DAT_200078b0 == '\x03') || (0x32 < uVar2)) || (500 < _DAT_20007948)) {
      FUN_0801fa38(3,"DATA_HANDLE",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/SE02_GD32_mod/app/dataProcess/dataProcess.c"
                   ,0x80b,"Clear Condition not Satisfied: cnt-%d, odo-%d",DAT_200078b0,uVar2);
      return 1;
    }
    _DAT_200078b0 = CONCAT31(_DAT_200078b1,DAT_200078b0 + '\x01');
    FUN_0802f1a4(9);
  }
  DAT_200078c4 = 1;
  FUN_0801f50a(&DAT_20007948,0,0x24);
  FUN_0801fa38(4,"DATA_HANDLE",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/SE02_GD32_mod/app/dataProcess/dataProcess.c"
               ,0x81b,"clear odo <50km");
  FUN_0802112c(&DAT_20007948);
  FUN_0802e2c4(0);
  FUN_08037b34(0);
  FUN_08037b0c(0);
  FUN_0801f50a(&DAT_20006698,0,0x24);
  FUN_08028da4(7);
  FUN_08035aa8(1,50000);
  FUN_08035b94();
  FUN_08035c14();
  return 0;
}

void FUN_08035e80(void)

{
  _DAT_200078c0 = FUN_0803ad74();
  return;
}

void FUN_08035e90(void)

{
  int iVar1;

  iVar1 = FUN_08024abc();
  if (((iVar1 == 1) && (DAT_2000796c == '\x02')) && (DAT_20007bfc == '\0')) {
    _DAT_20007d50 = _DAT_20007d50 + 1;
    if (200 < _DAT_20007d50) {
      _DAT_20007d50 = 0;
      FUN_08028da4(0x48);
    }
  }
  else {
    _DAT_20007d50 = 0;
  }
  return;
}

void FUN_08035ee0(ushort param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;

  iVar2 = FUN_08024abc();
  if ((iVar2 == 1) &&
     (uVar1 = (ushort)param_2 & 0xf | (param_1 & 0xf) << 4 | (ushort)((param_2 & 0xff) << 8),
     _DAT_20000358 != uVar1)) {
    FUN_0801fa38(4,"DATA_HANDLE",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/SE02_GD32_mod/app/dataProcess/dataProcess.c"
                 ,0x1018,"autolamp:%d->%d",DAT_200067e4,param_2);
    DAT_200067e4 = (undefined1)param_2;
    _DAT_20000358 = uVar1;
    FUN_08021344(param_2);
    FUN_08028da4(0x1f);
    FUN_08028da4(0x4e);
  }
  return;
}

void FUN_08035f5c(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_200067e4 != param_1) {
    FUN_08035ee0(DAT_20000358 >> 4,param_1,param_3,&DAT_20000358,param_4);
  }
  return;
}

void FUN_08035f80(void)

{
  uint uVar1;

  uVar1 = FUN_08023964();
  switch(uVar1) {
  case 2:
    DAT_20007aca = 0x1c;
    break;
  case 3:
    DAT_20007aca = 0x1d;
    break;
  case 4:
  case 9:
    DAT_20007aca = 0x80;
    DAT_20007acc = 0xc0;
    uVar1 = 4;
    break;
  case 5:
    DAT_20007aca = 0x81;
    DAT_20007acc = 0xc0;
    break;
  default:
    DAT_20007aca = 0;
    uVar1 = 1;
  }
  if (DAT_20007d71 != uVar1) {
    DAT_20007d71 = (byte)uVar1;
    FUN_0801fa38(2,"DATA_HANDLE",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/SE02_GD32_mod/app/dataProcess/dataProcess.c"
                 ,0x11fd,"vehCode=%d",uVar1);
  }
  return;
}

void FUN_08037354(void)

{
  int iVar1;

  FUN_080126d0(0x900);
  do {
    iVar1 = FUN_08012818(0x900);
  } while (iVar1 != 1);
  FUN_08012018(0x4e2,4);
  FUN_08011ff8();
  FUN_08011a7c(0x108);
  return;
}

void FUN_08037384(void)

{
  return;
}

void FUN_08037386(void)

{
  FUN_08012008();
  return;
}

void FUN_08037390(uint param_1)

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

  pbVar1 = &DAT_08052354;
  pbVar2 = &DAT_08052354;
  do {
    if (*pbVar2 == param_1) {
      FUN_0801261c(*(undefined2 *)(pbVar2 + 0xc));
      FUN_0801261c(*(undefined2 *)(pbVar2 + 0x18));
      FUN_0801207c(*(undefined4 *)(pbVar2 + 4),4,3,*(undefined4 *)(pbVar2 + 8));
      FUN_0801207c(*(undefined4 *)(pbVar2 + 0x10),0x18,3,*(undefined4 *)(pbVar2 + 0x14));
    }
    pbVar2 = pbVar2 + 0x38;
  } while (pbVar2 != (byte *)
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/HAL/PWM_HAL/pwm_hal.c"
          );
  do {
    if (*pbVar1 == param_1) {
      FUN_08012d40(*(undefined4 *)(pbVar1 + 0x20));
      FUN_0801261c(*(undefined2 *)(pbVar1 + 0x1c));
      if (pbVar1[0x1e] == 1) {
        FUN_08012ed0(*(undefined4 *)(pbVar1 + 0x20),5);
        FUN_08012ed0(*(undefined4 *)(pbVar1 + 0x20),6);
        FUN_08012eec(*(undefined4 *)(pbVar1 + 0x20),0x305);
        if (param_1 == 0) {
          FUN_08012434(0x25,2,0);
        }
        else {
          if (param_1 == 1) {
            FUN_08012434(0x26,2,0);
            goto LAB_08037434;
          }
          if (param_1 == 2) {
            FUN_08012434(0x34,2,0);
          }
          else if (param_1 == 3) {
            FUN_08012434(0x27,2,0);
            goto LAB_080374b2;
          }
        }
      }
      else {
        if (pbVar1[0x1e] == 2) {
          FUN_0801261c(0x500);
          FUN_08011a98(0x40020000,6);
          local_2a = 1;
          local_2b = 1;
          local_38 = 0;
          local_44 = 0x40004404;
          local_2c = 0;
          local_40 = 0;
          local_30 = 0x3000;
          FUN_08011ad4(0x40020000,6,&local_44);
          FUN_08011b70(0x40020000,6);
          FUN_08011b94(0x40020000,6);
          FUN_08011a98(0x40020000,5);
          local_2a = 0;
          local_3c = 0x20007df8;
          FUN_08011ad4(0x40020000,5,&local_44);
          FUN_08011b70(0x40020000,5);
          FUN_08011b94(0x40020000,5);
          FUN_08011bb8(0x40020000,5);
          FUN_08012eb4(*(undefined4 *)(pbVar1 + 0x20),0x80);
          FUN_08012ea8(*(undefined4 *)(pbVar1 + 0x20),0x40);
        }
        if (param_1 == 1) {
LAB_08037434:
          FUN_0801261c(0x600);
          FUN_0801213c(8,1);
        }
        else if (param_1 == 3) {
LAB_080374b2:
          FUN_0801261c(0x600);
          FUN_0801213c(0x140030,1);
        }
      }
      FUN_08012dcc(*(undefined4 *)(pbVar1 + 0x20),*(undefined4 *)(pbVar1 + 0x24));
      FUN_08012e3c(*(undefined4 *)(pbVar1 + 0x20),*(undefined4 *)(pbVar1 + 0x28));
      FUN_08012e5c(*(undefined4 *)(pbVar1 + 0x20),*(undefined4 *)(pbVar1 + 0x2c));
      FUN_08012e4c(*(undefined4 *)(pbVar1 + 0x20),*(undefined4 *)(pbVar1 + 0x30));
      FUN_08012e8c(*(undefined4 *)(pbVar1 + 0x20),4);
      FUN_08012e80(*(undefined4 *)(pbVar1 + 0x20),8);
      if (*(code **)(pbVar1 + 0x34) != (code *)0x0) {
        (**(code **)(pbVar1 + 0x34))();
      }
      FUN_08012e6c(*(undefined4 *)(pbVar1 + 0x20));
      *(undefined1 *)(param_1 + 0x20009880) = 1;
    }
    pbVar1 = pbVar1 + 0x38;
    if (pbVar1 == (byte *)
                  "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/HAL/PWM_HAL/pwm_hal.c"
       ) {
      return;
    }
  } while( true );
}

undefined4 FUN_08037584(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_11 [5];

  local_11[0] = 0;
  iVar1 = FUN_0801f856(param_1,local_11,1);
  if (iVar1 == 0) {
    FUN_08012e98(0x40004c00,local_11[0]);
    FUN_08012eec(0x40004c00,0x307);
    uVar2 = 0;
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}

void FUN_080375f4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0801f8e6(0x200003c4,param_1,param_2,param_4,param_4);
  return;
}

void FUN_08037608(void)

{
  FUN_0801f796(0x200003c4);
  return;
}

int FUN_08037618(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_0801f7e6(0x200003d0,param_1,param_2);
  if (iVar1 == 0) {
    FUN_08012eec(0x40004400,0x307);
  }
  return iVar1;
}

void FUN_08037640(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0801f8aa(0x200003d0,0xffff,param_3,param_4,param_4);
  return;
}

void FUN_080376d4(undefined1 param_1,int param_2,int param_3)

{
  int iVar1;
  short sVar2;
  undefined1 *puVar3;

  DAT_20007db4 = param_1;
  if (param_3 != 0) {
    puVar3 = (undefined1 *)(param_2 + -1);
    do {
      sVar2 = 0x1f41;
      do {
        iVar1 = FUN_08012ec0(0x40004800,7);
        if (iVar1 != 0) break;
        sVar2 = sVar2 + -1;
      } while (sVar2 != 0);
      puVar3 = puVar3 + 1;
      FUN_08012e98(0x40004800,*puVar3);
    } while (puVar3 != (undefined1 *)(param_2 + (param_3 - 1U & 0xffff)));
  }
  return;
}

void entry_08037724(void)

{
  int iVar1;
  undefined1 local_9 [5];

  local_9[0] = 0;
  iVar1 = FUN_08012f20(0x40004800,0x50305);
  if (iVar1 != 0) {
    local_9[0] = FUN_08012ea0(0x40004800);
    FUN_0801f7e6(0x200003b8,local_9,1);
  }
  return;
}

void FUN_08037764(void)

{
  FUN_08037390(0);
  FUN_08037390(1);
  FUN_08037390(3);
  return;
}

void FUN_0803777a(void)

{
  FUN_08037390(2);
  return;
}

void FUN_08037784(void)

{
  FUN_08012e76(0x40004c00);
  FUN_08012d40(0x40004c00);
  return;
}

uint FUN_0803779c(uint param_1)

{
  int iVar1;

  FUN_08012e98(0x40013800,param_1 & 0xff);
  do {
    iVar1 = FUN_08012ec0(0x40013800,7);
  } while (iVar1 == 0);
  return param_1;
}

void FUN_080377c0(int param_1,int param_2)

{
  undefined1 *puVar1;
  undefined1 auStack_78 [108];

  if (param_2 == 0) {
    return;
  }
  puVar1 = (undefined1 *)(param_1 + -1);
  do {
    puVar1 = puVar1 + 1;
    FUN_0803779c(*puVar1,auStack_78);
  } while (puVar1 != (undefined1 *)(param_1 + (param_2 - 1U & 0xffff)));
  return;
}

undefined4 FUN_080377e4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_11 [5];

  local_11[0] = 0;
  iVar1 = FUN_0801f856(param_1,local_11,1);
  if (iVar1 == 0) {
    FUN_08012e98(0x40013800,local_11[0]);
    FUN_08012eec(0x40013800,0x307);
    uVar2 = 0;
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}

void entry_08037820(void)

{
  int iVar1;
  undefined1 local_a;
  undefined1 local_9 [5];

  local_9[0] = 0;
  local_a = 0;
  iVar1 = FUN_08012f20(0x40013800,0x50305);
  if (iVar1 != 0) {
    local_9[0] = FUN_08012ea0(0x40013800);
    FUN_0801f7e6(0x200003dc,local_9,1);
  }
  iVar1 = FUN_08012f20(0x40013800,0x70307);
  if ((iVar1 != 0) && (iVar1 = FUN_0801f8aa(0x200042f0,1), iVar1 == 0)) {
    iVar1 = FUN_0801f856(0x200042f0,&local_a,1);
    if (iVar1 == 0) {
      FUN_08012e98(0x40013800,local_a);
      _DAT_200042ee = 0;
    }
    else {
      DAT_200042ed = 0;
      FUN_08012f04(0x40013800,0x307);
    }
  }
  return;
}

void entry_080378bc(void)

{
  int iVar1;
  undefined1 local_a;
  undefined1 local_9 [5];

  local_9[0] = 0;
  local_a = 0;
  iVar1 = FUN_08012f20(0x40004400,0x50305);
  if (iVar1 != 0) {
    local_9[0] = FUN_08012ea0(0x40004400);
    iVar1 = FUN_0801f7e6(0x200003c4,local_9,1);
    if (iVar1 != 0) {
      FUN_0801fa38(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/HAL/UART_HAL/uart_hal.c"
                   ,0x333,"RS485 overflow.");
    }
  }
  iVar1 = FUN_08012f20(0x40004400,0x70307);
  if (iVar1 != 0) {
    iVar1 = FUN_0801f8e6(0x200003d0,&local_a,1);
    if (iVar1 == 0) {
      FUN_080386d8(0x24,1);
      FUN_08012e98(0x40004400,local_a);
    }
    else {
      FUN_0802f9d4();
      FUN_08012f04(0x40004400,0x307);
    }
  }
  return;
}

void entry_08037964(void)

{
  int iVar1;
  undefined1 local_a;
  undefined1 local_9 [5];

  local_9[0] = 0;
  local_a = 0;
  iVar1 = FUN_08012f20(0x40004c00,0x50305);
  if (iVar1 != 0) {
    local_9[0] = FUN_08012ea0(0x40004c00);
    FUN_0801f7e6(0x20009860,local_9,1);
  }
  iVar1 = FUN_08012f20(0x40004c00,0x70307);
  if (iVar1 != 0) {
    iVar1 = FUN_0801f8aa(0x20009870,1);
    DAT_2000987c = 0;
    if (iVar1 == 0) {
      iVar1 = FUN_0801f856(0x20009870,&local_a,1);
      if (iVar1 == 0) {
        FUN_08012e98(0x40004c00,local_a);
        DAT_2000987c = 1;
        _DAT_2000905c = 0;
      }
      else {
        DAT_2000986c = 0;
        _DAT_2000905c = 0;
        FUN_08012f04(0x40004c00,0x307);
      }
    }
  }
  return;
}

void FUN_08037a14(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  FUN_0801f7e6(0x20009870,param_1,param_2,param_4,param_4);
  if ((DAT_2000986c == '\0') && (iVar1 = FUN_08037584(0x20009870), iVar1 == 0)) {
    _DAT_2000905c = 0;
    DAT_2000986c = '\x01';
  }
  return;
}

void FUN_08037a4c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (DAT_2000986c == '\x01') {
    if ((int)(uint)_DAT_2000905c < 5 / param_1) {
      _DAT_2000905c = _DAT_2000905c + 1;
    }
    else {
      if (DAT_2000987c == '\x01') {
        FUN_0801f8aa(0x20009870,1,(uint)_DAT_2000905c,1,param_4);
        DAT_2000987c = '\0';
      }
      iVar1 = FUN_08037584(0x20009870);
      if (iVar1 == 0) {
        _DAT_2000905c = 0;
        DAT_2000986c = '\x01';
      }
    }
  }
  return;
}

undefined4 FUN_08037ab0(uint param_1,int param_2)

{
  uint uVar1;

  if (param_1 < 4) {
    *(short *)(param_2 + 4) = (short)(*(uint *)(param_1 * 8 + 0x20009884) / 0xe10);
    uVar1 = *(uint *)(param_1 * 8 + 0x20009884) / 0x3c;
    *(char *)(param_2 + 6) = (char)uVar1 + (char)(uVar1 / 0x3c) * -0x3c;
    uVar1 = *(uint *)(param_1 * 8 + 0x20009884);
    *(char *)(param_2 + 7) = (char)uVar1 + (char)(uVar1 / 0x3c) * -0x3c;
    return 0;
  }
  return 1;
}

bool FUN_08037b0c(uint param_1,undefined4 param_2)

{
  if (param_1 < 4) {
    *(undefined4 *)(param_1 * 8 + 0x20009884) = param_2;
  }
  return param_1 >= 4;
}

void FUN_08037b20(uint param_1)

{
  if (param_1 < 4) {
    *(undefined4 *)(param_1 * 8 + 0x20009888) = 1;
  }
  return;
}

void FUN_08037b34(uint param_1)

{
  if (param_1 < 4) {
    *(undefined4 *)(param_1 * 8 + 0x20009888) = 0;
  }
  return;
}

void FUN_08037b48(void)

{
  uint *puVar1;
  int iVar2;

  puVar1 = (uint *)&DAT_200098a4;
  iVar2 = 0;
  do {
    if (*(int *)(iVar2 * 8 + 0x20009888) == 1) {
      if (*puVar1 < 0x13) {
        *puVar1 = *puVar1 + 1;
      }
      else {
        *puVar1 = 0;
        *(int *)(iVar2 * 8 + 0x20009884) = *(int *)(iVar2 * 8 + 0x20009884) + 1;
      }
    }
    iVar2 = iVar2 + 1;
    puVar1 = puVar1 + 1;
  } while (iVar2 != 4);
  return;
}

undefined1 FUN_08037b8c(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  char cVar3;

  cVar3 = -0x37;
  do {
    iVar2 = FUN_080129d2(0x40003800,2);
    if (iVar2 != 0) {
      FUN_080129be(0x40003800,param_1);
      cVar3 = -0x37;
      do {
        iVar2 = FUN_080129d2(0x40003800,1);
        if (iVar2 != 0) {
          uVar1 = FUN_080129c2(0x40003800);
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

void FUN_08037bdc(void)

{
  short sVar1;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  FUN_0801261c(0x70e);
  FUN_0801207c(0x40010c00,0x18,3,0xa000);
  FUN_0801207c(0x40010c00,0x10,3,0x1000);
  FUN_0801207c(0x40012000,0x10,3,0x100);
  FUN_08012124(0x40012000,0x100,0);
  sVar1 = 100;
  do {
    sVar1 = sVar1 + -1;
  } while (sVar1 != 0);
  FUN_08012124(0x40012000,0x100,1);
  FUN_0801207c(0x40010c00,4,3,0x4000);
  FUN_0801291c(0x40003800);
  FUN_08012970(&local_24);
  local_20 = 0;
  local_24 = 0x104;
  local_1c = 0;
  local_10 = 0;
  local_18 = 0x200;
  local_c = 0x30;
  local_14 = 0;
  FUN_08012982(0x40003800,&local_24);
  FUN_080129c8(0x40003800);
  FUN_080129b4(0x40003800);
  return;
}

undefined4 FUN_08037c98(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  FUN_08012120(0x40010c00,0x1000,param_3,param_4,param_4);
  FUN_08037b8c((param_1 & 0x3f) << 1 | 0x80);
  uVar1 = FUN_08037b8c(0);
  FUN_0801211c(0x40010c00,0x1000);
  return uVar1;
}

void FUN_08037cd0(uint param_1,undefined4 param_2)

{
  FUN_08012120(0x40010c00,0x1000);
  FUN_08037b8c((param_1 & 0x3f) << 1);
  FUN_08037b8c(param_2);
  FUN_0801211c(0x40010c00,0x1000);
  return;
}

void entry_08037d04(void)

{
  int iVar1;

  iVar1 = FUN_08011cb4(0x20000);
  if (iVar1 == 1) {
    FUN_08011cd4(0x20000);
    FUN_080381fc(7);
  }
  return;
}

void FUN_08037d24(void)

{
  FUN_0801261c(0x702);
  FUN_0801261c(0x605);
  FUN_0801261c(0x600);
  FUN_0801213c(0x1000,1);
  FUN_0801207c(0x40011400,0x18,1,0x2000);
  FUN_0801207c(0x40011400,0x18,1,0x8000);
  return;
}

void FUN_08037d6c(int param_1,uint param_2)

{
  if (*(byte *)(param_1 + 0x200098b4) == param_2) {
    return;
  }
  if (param_1 == 1) {
    FUN_08012cd4(0x40000800,3,(param_2 * 999) / 100,param_2 * -0x51eb8407);
  }
  else if (param_1 == 2) {
    FUN_08012cd4(0x40000400,3,(param_2 * 0x25) / 100,param_2 * -0x28f5c285);
  }
  else if (param_1 == 0) {
    FUN_08012cd4(0x40000800,1,(param_2 * 999) / 100,param_2 * -0x51eb8407);
  }
  else {
    FUN_0801fa38(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/HAL/PWM_HAL/pwm_hal.c"
                 ,0xaa,"unknown ch:%d",param_1);
  }
  *(char *)(param_1 + 0x200098b4) = (char)param_2;
  return;
}

void FUN_08037e0c(void)

{
  if (DAT_20007d1c != '\x01') {
    FUN_08037d6c();
  }
  return;
}

void FUN_08037e24(void)

{
  undefined2 local_2c;
  undefined2 local_2a;
  undefined2 local_28;
  undefined2 local_26;
  undefined4 local_24;
  undefined1 local_20;
  undefined2 local_1c [2];
  undefined2 local_18;

  FUN_0801261c(0x701);
  FUN_0801261c(0x603);
  FUN_0801261c(0x600);
  FUN_0801207c(0x40010c00,0x18,1,2);
  local_2c = 0x77;
  local_2a = 0;
  local_28 = 0;
  local_24 = 0x25;
  local_26 = 0;
  local_20 = 0;
  FUN_080129e0(0x40000400,&local_2c);
  local_18 = 0;
  local_1c[0] = 1;
  FUN_08012a9c(0x40000400,3,local_1c);
  FUN_08037e0c(2,0x32);
  FUN_08012c84(0x40000400,3,0x60);
  FUN_08012cf0(0x40000400,3,0);
  FUN_08012a6e(0x40000400);
  FUN_08012a64(0x40000400);
  return;
}

void FUN_08037ebc(void)

{
  undefined2 local_2c;
  undefined2 local_2a;
  undefined2 local_28;
  undefined2 local_26;
  undefined4 local_24;
  undefined1 local_20;
  undefined2 local_1c [2];
  undefined2 local_18;

  FUN_08037e24();
  FUN_08037d24();
  local_2c = 0x77;
  local_2a = 0;
  local_28 = 0;
  local_24 = 999;
  local_26 = 0;
  local_20 = 0;
  FUN_080129e0(0x40000800,&local_2c);
  local_18 = 0;
  local_1c[0] = 1;
  FUN_08012a9c(0x40000800,1,local_1c);
  FUN_08012a9c(0x40000800,3,local_1c);
  FUN_08037e0c(0,0);
  FUN_08012c84(0x40000800,1,0x60);
  FUN_08012cf0(0x40000800,1,0);
  FUN_08037e0c(1,0);
  FUN_08012c84(0x40000800,3,0x60);
  FUN_08012cf0(0x40000800,3,0);
  FUN_08012a6e(0x40000800);
  FUN_08012a64(0x40000800);
  return;
}

void FUN_08037f5c(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  byte bVar6;

  bVar6 = 0;
  while( true ) {
    uVar3 = (uint)bVar6;
    iVar1 = FUN_0803a306((&DAT_0805250e)[uVar3 * 0x10],(&DAT_0805250f)[uVar3 * 0x10],0);
    if (iVar1 == 0) {
      do {

      } while( true );
    }
    *(int *)(uVar3 * 4 + 0x200098ec) = iVar1;
    iVar1 = FUN_0803aa44((&DAT_08052508)[uVar3 * 4],(&DAT_08052514)[uVar3 * 4],
                         (&DAT_0805250c)[uVar3 * 8],iVar1,(&DAT_08052510)[uVar3 * 8],
                         uVar3 * 4 + 0x200098d4);
    if (iVar1 != 1) break;
    bVar6 = bVar6 + 1;
    if (5 < bVar6) {
      puVar4 = &DAT_08052568;
      puVar5 = (undefined4 *)0x200098b4;
      do {
        uVar2 = FUN_0803a350(puVar4[1],*puVar4);
        puVar5 = puVar5 + 1;
        *puVar5 = uVar2;
        puVar4 = puVar4 + 2;
      } while (puVar4 != &UNK_08052576);
      return;
    }
  }
  do {

  } while( true );
}

void FUN_08037fe4(void)

{
  FUN_0803acd4();
  return;
}

undefined4 FUN_08037fec(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(param_1 * 4 + 0x200098ec) == 0) {
    uVar2 = 2;
  }
  else {
    iVar1 = FUN_0803a5c4();
    if (iVar1 == 0) {
      uVar2 = 2;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}

undefined4 FUN_0803800c(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(&DAT_200098b8 + param_1 * 4) == 0) {
    uVar2 = 8;
  }
  else {
    iVar1 = FUN_0803a710();
    if (iVar1 == 1) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0xe;
    }
  }
  return uVar2;
}

undefined4 FUN_0803802c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(&DAT_200098b8 + param_1 * 4) == 0) {
    uVar2 = 2;
  }
  else {
    iVar1 = FUN_0803a38c(*(int *)(&DAT_200098b8 + param_1 * 4),0,0,0,param_4);
    if (iVar1 == 1) {
      uVar2 = 0;
    }
    else {
      uVar2 = 2;
    }
  }
  return uVar2;
}

void FUN_08038054(void)

{
  if (DAT_200098b7 != '\0') {
    FUN_0803af60();
  }
  return;
}

void FUN_08038068(void)

{
  FUN_08037386();
  return;
}

void FUN_08038070(void)

{
  DAT_200098b7 = 1;
  return;
}

int FUN_0803807c(int param_1)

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
  uVar8 = (&DAT_08052610)[iVar9 * 7];
  uVar4 = (&DAT_08052614)[iVar9 * 7];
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
      FUN_0801261c(*(undefined2 *)(&UNK_0805260c + iVar1));
      FUN_0801261c(0x600);
      FUN_0801207c(uVar8,4,3,uVar4);
      FUN_080121ac(uVar6,uVar5);
      if ((&UNK_08052621)[iVar1] == '\x01') {
        FUN_08011bdc(*(undefined4 *)(&UNK_0805261c + iVar1),1,(&UNK_08052620)[iVar1]);
      }
      else {
        uVar6 = *(undefined4 *)(&UNK_0805261c + iVar9 * 0x1c);
        FUN_08011bdc(uVar6,0,(&UNK_08052620)[iVar9 * 0x1c]);
        FUN_08011cd4(uVar6);
        FUN_08012434((&UNK_08052618)[iVar9 * 0x1c],6,0);
      }
    }
  }
  else {
    iVar7 = 1;
  }
  return iVar7;
}

void FUN_080381dc(void)

{
  return;
}

void FUN_080381e0(int param_1)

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

void FUN_080381fc(uint param_1)

{
  if (param_1 < 0x20) {
    _DAT_20009904 = 1 << (param_1 & 0xff) | _DAT_20009904;
  }
  return;
}

undefined4 FUN_08038214(void)

{
  int iVar1;
  undefined4 uVar2;
  short local_a [3];

  iVar1 = FUN_080397d4(5,local_a);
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

void FUN_08038258(int param_1)

{
  int iVar1;
  char cVar2;

  FUN_08039780();
  if (param_1 == 2) {
    FUN_080397a4(5,0x5a00);
  }
  else if (param_1 == 3) {
    FUN_080397a4(5,0x5a02);
  }
  else if (param_1 == 1) {
    FUN_080397a4(5,0x5a01);
  }
  iVar1 = FUN_08038214();
  if (param_1 != iVar1) {
    cVar2 = '\n';
    do {
      FUN_08039780();
      if (param_1 == 2) {
        FUN_080397a4(5,0x5a00);
      }
      else if (param_1 == 3) {
        FUN_080397a4(5,0x5a02);
      }
      else if (param_1 == 1) {
        FUN_080397a4(5,0x5a01);
      }
      iVar1 = FUN_08038214();
    } while ((param_1 != iVar1) && (cVar2 = cVar2 + -1, cVar2 != '\0'));
  }
  return;
}

void FUN_080382ec(uint param_1)

{
  uint uVar1;
  int iVar2;

  _DAT_20009908 = param_1;
  iVar2 = FUN_08038214();
  if (iVar2 == 2) {
    _DAT_e000e010 = _DAT_e000e010 & 0xfffffffc;
    FUN_08038c0c();
    FUN_080386d8(5,0);
    FUN_080386d8(4,0);
    FUN_080386d8(6,0);
    FUN_08042734(0);
    FUN_08042734(1,0);
    FUN_08042734(2,0);
    FUN_08042734(3,0);
    FUN_080386d8(0xd,0);
    FUN_0801e19e(1);
    FUN_080386d8(0x29,0);
    FUN_080386d8(0x34,0);
    if ((param_1 & 1) != 0) {
      FUN_0803807c(0);
      FUN_0803807c(1);
    }
    if ((param_1 & 2) != 0) {
      FUN_0803807c(2);
    }
    if ((param_1 & 4) != 0) {
      FUN_0803807c(3);
    }
    if ((param_1 & 8) != 0) {
      FUN_0803807c(4);
    }
    if ((param_1 & 0x10) != 0) {
      FUN_0803807c(5);
    }
    if ((param_1 & 0x20) != 0) {
      FUN_0803807c(6);
    }
    FUN_08037384();
    FUN_0801290c();
    FUN_08038258(1);
    FUN_08012530(1,0xc0000,0);
    FUN_0801fa38(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/HAL/LOWPOWER_HAL/hal_lowpower.c"
                 ,0x1f5,"EEPS_Init------");
    FUN_08023b9c();
    FUN_08044504();
    uVar1 = _DAT_20009904;
    FUN_08038258(3);
    FUN_080397a4(1,uVar1 & 0xffff);
    FUN_080397a4(0,uVar1 >> 0x10);
    FUN_08044a00();
  }
  else {
    iVar2 = FUN_080389ec();
    if (((iVar2 == 1) || (DAT_2000796e == '\x01')) || (iVar2 = FUN_0803c1e4(), iVar2 != 0)) {
      FUN_08038258(2);
    }
    FUN_08044a00();
  }
  return;
}

void FUN_0803845c(undefined4 param_1,undefined4 param_2)

{
  switch(param_1) {
  case 0:
    FUN_08012124(0x40011800,2,param_2);
    break;
  case 1:
    FUN_08012124(0x40011800,1,param_2);
    break;
  case 2:
    FUN_08012124(0x40010c00,4,param_2);
    break;
  case 3:
    FUN_08012124(0x40011c00,0x800,param_2);
    break;
  case 4:
    if (DAT_20009911 == '\x01') {
      param_2 = 0;
    }
    FUN_08012124(0x40010c00,0x20,param_2);
    break;
  case 5:
    if (DAT_20009913 == '\x01') {
      param_2 = 0;
    }
    FUN_08012124(0x40012000,0x4000,param_2);
    break;
  case 6:
    if (DAT_20009910 == '\x01') {
      param_2 = 0;
    }
    FUN_08012124(0x40012000,0x8000,param_2);
    break;
  case 9:
    FUN_08012124(0x40012000,0x1000,param_2);
    break;
  case 10:
    FUN_08012124(0x40012000,0x800,param_2);
    break;
  case 0xb:
    FUN_08012124(0x40012000,0x400,param_2);
    break;
  case 0xc:
    FUN_08012124(0x40012000,0x200,param_2);
    break;
  case 0xd:
    if (DAT_20009914 == '\x01') {
      param_2 = 0;
    }
    FUN_08012124(0x40011800,0x800,param_2);
    break;
  case 0xe:
    FUN_08012124(0x40011c00,0x400,param_2);
    break;
  case 0xf:
    FUN_08012124(0x40011000,0x40,param_2);
    break;
  case 0x10:
    FUN_08012124(0x40010800,0x100,param_2);
    break;
  case 0x11:
    FUN_08012124(0x40011000,0x200,param_2);
    DAT_2000d885 = (undefined1)param_2;
    break;
  case 0x14:
    if (DAT_20009912 == '\x01') {
      param_2 = 0;
    }
    FUN_08012124(0x40010800,8,param_2);
    break;
  case 0x16:
    FUN_08012124(0x40011800,0x10,param_2);
    break;
  case 0x17:
    FUN_08012124(0x40011800,4,param_2);
    break;
  case 0x18:
    FUN_08012124(0x40011800,0x4000,param_2);
    break;
  case 0x19:
    FUN_08012124(0x40012000,8,param_2);
    break;
  case 0x1b:
    FUN_08012124(0x40011800,0x2000,param_2);
    break;
  case 0x1c:
    FUN_08012124(0x40010800,0x20,param_2);
    break;
  case 0x1d:
    FUN_08012124(0x40011000,0x2000,param_2);
    break;
  case 0x1e:
    FUN_08012124(0x40011400,0x800,param_2);
    break;
  case 0x1f:
    FUN_08012124(0x40011800,0x40,param_2);
    break;
  case 0x20:
    FUN_08012124(0x40011000,0x10,param_2);
    break;
  case 0x21:
    FUN_08012124(0x40011800,8,param_2);
    break;
  case 0x22:
    FUN_08012124(0x40011000,0x8000,param_2);
    break;
  case 0x23:
    FUN_08012124(0x40010c00,1,param_2);
    break;
  case 0x24:
    FUN_08012124(0x40011400,0x80,param_2);
    break;
  case 0x25:
    FUN_08012124(0x40012000,4,param_2);
    break;
  case 0x26:
    FUN_08012124(0x40012000,0x20,param_2);
    break;
  case 0x27:
    FUN_08012124(0x40012000,0x10,param_2);
    break;
  case 0x28:
    FUN_08012124(0x40010c00,0x80,param_2);
  }
  return;
}

void FUN_080386d8(uint param_1)

{
  if ((DAT_20007d1c != '\x01') || (0x15 < param_1)) {
    FUN_0803845c();
  }
  return;
}

void FUN_080386f4(void)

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

  FUN_0801261c(0x600);
  FUN_0801213c(0x300200,1);
  piVar5 = &DAT_08052e30;
  do {
    FUN_0801261c(*(undefined2 *)((int)piVar5 + -6));
    if ((char)piVar5[-2] == '\x02') {
      uVar2 = 1;
    }
    else {
      uVar2 = 3;
    }
    FUN_0801207c(piVar5[-6],piVar5[-3],uVar2,piVar5[-5],in_r3);
    if ((char)piVar5[-2] == '\x01') {
      FUN_0801261c(0x600);
      iVar7 = piVar5[-6];
      iVar8 = piVar5[-5];
      uVar4 = 0;
      iVar3 = 0x40010800;
      puVar1 = &DAT_08052e18;
      do {
        if ((iVar7 == iVar3) && (iVar8 == puVar1[1])) {
          if ((*(char *)(puVar1 + 2) != '\0') || (*(char *)(puVar1 + 4) != '\x01'))
          goto LAB_08038740;
          puVar6 = &DAT_08052dc8;
          iVar3 = 0x40011400;
          uVar4 = 0;
          goto LAB_080387ae;
        }
        uVar4 = uVar4 + 1 & 0xff;
        puVar1 = &DAT_08052e18 + uVar4 * 6;
        iVar3 = (&DAT_08052e18)[uVar4 * 6];
      } while (iVar3 != 0xffff);
      uVar4 = 0;
      puVar6 = &DAT_08052dc8;
      iVar3 = 0x40011400;
LAB_080387ae:
      do {
        if ((iVar7 == iVar3) && (iVar8 == *(int *)(puVar6 + 4))) {
          FUN_08012434(puVar6[8],2,0);
          FUN_080121ac(puVar6[9],puVar6[10]);
          FUN_08011bdc(*(undefined4 *)(puVar6 + 0xc),0,puVar6[0x10]);
          FUN_08011cd4(*(undefined4 *)(puVar6 + 0xc));
        }
        uVar4 = uVar4 + 1 & 0xff;
        puVar6 = &DAT_08052dc8 + uVar4 * 0x14;
        iVar3 = *(int *)(&DAT_08052dc8 + uVar4 * 0x14);
      } while (iVar3 != 0xffff);
    }
LAB_08038740:
    iVar3 = *piVar5;
    piVar5 = piVar5 + 6;
    if (iVar3 == 0xffff) {
      FUN_080386d8(0x20,0);
      return;
    }
  } while( true );
}

uint FUN_080387fc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  switch(param_1) {
  case 0:
    uVar1 = (uint)DAT_200003f6;
    break;
  case 1:
    uVar1 = (uint)DAT_200003fd;
    break;
  case 2:
    uVar1 = (uint)DAT_200003f5;
    break;
  case 3:
    uVar1 = (uint)DAT_200003fb;
    break;
  case 4:
    uVar1 = (uint)DAT_200003f4;
    break;
  case 5:
    uVar1 = (uint)DAT_200003f9;
    break;
  case 6:
    uVar1 = (uint)DAT_200003f1;
    break;
  case 7:
    uVar1 = (uint)DAT_200003f3;
    break;
  case 8:
    uVar1 = FUN_0801212e(0x40011c00,0x4000,param_3,param_4,param_4);
    break;
  case 9:
    uVar1 = FUN_0801212e(0x40012000,1,param_3,param_4,param_4);
    break;
  case 10:
    uVar1 = FUN_0801212e(0x40011c00,0x8000,param_3,param_4,param_4);
    break;
  case 0xb:
    uVar1 = FUN_0801212e(0x40012000,2,param_3,param_4,param_4);
    break;
  case 0xc:
    uVar1 = (uint)DAT_200003f8;
    break;
  case 0xd:
    uVar1 = (uint)DAT_200003f7;
    break;
  case 0xe:
    uVar1 = (uint)DAT_200003ee;
    break;
  case 0xf:
    uVar1 = (uint)DAT_200003ef;
    break;
  case 0x10:
    uVar1 = (uint)DAT_200003ed;
    break;
  case 0x11:
    uVar1 = (uint)DAT_20009916;
    break;
  case 0x12:
    uVar1 = (uint)DAT_20009917;
    break;
  case 0x13:
    uVar1 = (uint)DAT_200003ec;
    break;
  case 0x14:
    uVar1 = FUN_0801212e(0x40011400,0x10,param_3,param_4,param_4);
    break;
  case 0x15:
    uVar1 = (uint)DAT_200003ea;
    break;
  case 0x16:
    uVar1 = FUN_0801212e(0x40011400,0x10,param_3,param_4,param_4);
    break;
  case 0x17:
    uVar1 = (uint)DAT_200003e8;
    break;
  case 0x18:
    uVar1 = (uint)DAT_200003eb;
    break;
  case 0x19:
    uVar1 = FUN_0801212e(0x40011400,0x2000,param_3,param_4,param_4);
    break;
  case 0x1a:
    uVar1 = (uint)DAT_20000400;
    break;
  case 0x1b:
    uVar1 = (uint)DAT_200003ff;
    break;
  case 0x1c:
    uVar1 = FUN_0801212e(0x40011400,1,param_3,param_4,param_4);
    break;
  case 0x1d:
    uVar1 = (uint)DAT_200003f2;
    break;
  case 0x1e:
    uVar1 = FUN_0801212e(0x40011400,0x4000,param_3,param_4,param_4);
    break;
  case 0x1f:
    uVar1 = FUN_0801212e(0x40010c00,1,param_3,param_4,param_4);
    break;
  case 0x20:
    uVar1 = FUN_0801212e(0x40011800,1,param_3,param_4,param_4);
    break;
  case 0x21:
    uVar1 = FUN_0801212e(0x40010c00,0x100,param_3,param_4,param_4);
    break;
  default:
    uVar1 = 0;
    break;
  case 0x25:
    uVar1 = FUN_0801212e(0x40011800,0x8000,param_3,param_4,param_4);
    break;
  case 0x26:
    uVar1 = FUN_0801212e(0x40012000,0x80,param_3,param_4,param_4);
    break;
  case 0x27:
    uVar1 = FUN_0801212e(0x40012000,0x40,param_3,param_4,param_4);
    break;
  case 0x28:
    uVar1 = FUN_0801212e(0x40011400,0x400,param_3,param_4,param_4);
    break;
  case 0x37:
    uVar1 = (uint)DAT_200003fe;
  }
  return uVar1;
}

void FUN_080389ec(void)

{
  int iVar1;

  iVar1 = FUN_080387fc(0x1c);
  if (iVar1 != 0) {
    FUN_0803c1f0();
  }
  return;
}

undefined1 FUN_08038a00(undefined4 param_1)

{
  switch(param_1) {
  case 0x14:
    return DAT_200003fa;
  default:
    return 1;
  case 0x22:
    return DAT_200003f0;
  case 0x23:
    return DAT_200003e9;
  case 0x24:
    return DAT_200003fc;
  }
}

bool FUN_08038a48(int param_1)

{
  bool bVar1;
  int iVar2;
  bool bVar3;

  iVar2 = FUN_080387fc(6);
  if (iVar2 == 1) {
    DAT_20009918 = 0;
    bVar1 = false;
  }
  else {
    iVar2 = FUN_080387fc(6);
    if (iVar2 == 0) {
      bVar1 = false;
      if (DAT_20009918 < 0x14) {
        DAT_20009918 = DAT_20009918 + 1;
        bVar1 = true;
      }
    }
    else {
      bVar1 = false;
    }
  }
  iVar2 = FUN_080387fc(6);
  if (iVar2 == 0) {
    DAT_20009919 = 0;
    bVar3 = false;
  }
  else {
    iVar2 = FUN_080387fc(6);
    if (iVar2 == 1) {
      if (DAT_20009919 < 0x14) {
        DAT_20009919 = DAT_20009919 + 1;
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
  iVar2 = FUN_080387fc(0);
  if (iVar2 == 0) {
    bVar3 = true;
  }
  else {
    iVar2 = FUN_080387fc(1);
    if (iVar2 == 0) {
      bVar3 = true;
    }
    else {
      iVar2 = FUN_080387fc(2);
      if (iVar2 == 0) {
        bVar3 = true;
      }
      else {
        iVar2 = FUN_080387fc(3);
        if (iVar2 == 0) {
          bVar3 = true;
        }
        else {
          iVar2 = FUN_080387fc(4);
          if (iVar2 == 0) {
            bVar3 = true;
          }
          else {
            iVar2 = FUN_080387fc(5);
            if (iVar2 == 0) {
              bVar3 = true;
            }
            else if (bVar1) {
              bVar3 = true;
            }
            else if (bVar3 != true) {
              iVar2 = FUN_080387fc(7);
              if (iVar2 == 0) {
                bVar3 = true;
              }
              else {
                iVar2 = FUN_080387fc(8);
                if (iVar2 == 0) {
                  bVar3 = true;
                }
                else {
                  iVar2 = FUN_080387fc(9);
                  if (iVar2 == 0) {
                    bVar3 = true;
                  }
                  else {
                    iVar2 = FUN_080387fc(10);
                    if (iVar2 == 0) {
                      bVar3 = true;
                    }
                    else {
                      iVar2 = FUN_080387fc(0xb);
                      if (iVar2 == 0) {
                        bVar3 = true;
                      }
                      else {
                        iVar2 = FUN_080387fc(0x13);
                        if (iVar2 == 0) {
                          bVar3 = true;
                        }
                        else {
                          iVar2 = FUN_080387fc(0x10);
                          if (iVar2 == 0) {
                            bVar3 = true;
                          }
                          else {
                            iVar2 = FUN_080387fc(0xc);
                            if (iVar2 == 0) {
                              bVar3 = true;
                            }
                            else {
                              iVar2 = FUN_080387fc(0xd);
                              if (iVar2 == 0) {
                                bVar3 = true;
                              }
                              else {
                                iVar2 = FUN_080387fc(0x14);
                                if (iVar2 == 0) {
                                  bVar3 = true;
                                }
                                else {
                                  iVar2 = FUN_080387fc(0xe);
                                  if (iVar2 == 0) {
                                    bVar3 = true;
                                  }
                                  else if (param_1 == 1) {
                                    iVar2 = FUN_0801bb20();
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

void FUN_08038bac(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;

  if (4 < param_1) {
    return;
  }
  cVar1 = (&DAT_20009910)[param_1];
  (&DAT_20009910)[param_1] = (char)param_2;
  if ((cVar1 == '\0') && (param_2 == 1)) {
    FUN_080386d8((&DAT_08052dc0)[param_1],0,0,&DAT_08052dc0,param_4);
  }
  return;
}

undefined1 FUN_08038bfc(uint param_1)

{
  undefined1 uVar1;

  if (param_1 < 5) {
    uVar1 = (&DAT_20009910)[param_1];
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

void FUN_08038c0c(void)

{
  int iVar1;
  int *piVar2;

  FUN_0801261c(0x600);
  FUN_0801213c(0x300400,1);
  piVar2 = &DAT_08053898;
  do {
    FUN_0801261c(*(undefined2 *)((int)piVar2 + -6));
    FUN_0801207c(piVar2[-6],piVar2[-3],1,piVar2[-5]);
    iVar1 = *piVar2;
    piVar2 = piVar2 + 6;
  } while (iVar1 != 0xffff);
  return;
}

void entry_08038c54(void)

{
  FUN_08011cd4(1);
  FUN_080381fc(4);
  return;
}

void entry_08038c64(void)

{
  FUN_08011cd4(2);
  FUN_080381fc(3);
  return;
}

void entry_08038c74(void)

{
  return;
}

void entry_08038c76(void)

{
  return;
}

void entry_08038c78(void)

{
  FUN_08011cd4(0x10);
  FUN_080381fc(5);
  return;
}

void FUN_08038c94(void)

{
  DAT_2000990c = 0;
  return;
}

undefined1 FUN_08038ca0(void)

{
  return DAT_2000990c;
}

void entry_08038cc8(void)

{
  int iVar1;

  iVar1 = FUN_08011cb4(0x4000);
  if (iVar1 == 1) {
    if (DAT_2000990c < 0x7f) {
      DAT_2000990c = DAT_2000990c + 1;
    }
    if (DAT_2000990d < 0x7f) {
      DAT_2000990d = DAT_2000990d + 1;
    }
    FUN_0803106c();
    FUN_08011cd4(0x4000);
    FUN_080381fc(6);
  }
  iVar1 = FUN_08011cb4(0x1000);
  if (iVar1 == 1) {
    if (DAT_20009915 < 0x7f) {
      DAT_20009915 = DAT_20009915 + 1;
    }
    FUN_08011cd4(0x1000);
  }
  return;
}

void entry_08038d38(void)

{
  return;
}

void FUN_08038d6c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_080386d8(0x22,param_1 != 1,param_3,param_4,param_4);
  return;
}

void FUN_08038d7e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 1) {
    FUN_080386d8(0xb,1,param_3,param_4,param_4);
    FUN_080386d8(0xc,0);
  }
  else if (param_1 == 2) {
    FUN_080386d8(0xb,0,param_3,param_4,param_4);
    FUN_080386d8(0xc,1);
  }
  else {
    FUN_080386d8(0xb,0,param_3,param_4,param_4);
    FUN_080386d8(0xc,0);
  }
  return;
}

void FUN_08038e00(void)

{
  FUN_0801261c(0x603);
  FUN_0801207c(0x40010c00,0x1c,3,0xc00);
  FUN_08012224(&DAT_40005800);
  FUN_0801261c(0x716);
  FUN_08012260(&DAT_40005800,400000,0);
  FUN_08012380(&DAT_40005800,0,0,0xa0);
  FUN_080123c4(&DAT_40005800);
  FUN_0801239a(&DAT_40005800,0x400);
  return;
}

void FUN_08038e68(void)

{
  FUN_08038e00();
  DAT_2000991d = 1;
  FUN_0801261c(0x603);
  FUN_0801261c(0x600);
  FUN_0801213c(2,1);
  FUN_0801207c(0x40010c00,0x1c,3,0x300);
  FUN_08012224(0x40005400);
  FUN_0801261c(0x715);
  FUN_08012260(0x40005400,400000,0);
  FUN_08012380(0x40005400,0,0,0xa0);
  FUN_080123c4(0x40005400);
  FUN_0801239a(0x40005400,0x400);
  DAT_2000991c = 1;
  return;
}

void FUN_08038ee4(int param_1)

{
  int iVar1;

  if (param_1 != 0) {
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
    } while (param_1 != iVar1);
  }
  return;
}

void FUN_08038ef4(void)

{
  int iVar1;
  uint uVar2;
  byte local_19;

  iVar1 = FUN_0803ad74();
  FUN_0801239a(&DAT_40005800,0);
  FUN_080123d8(&DAT_40005800);
  while ((_DAT_40005800 & 0x200) != 0) {
    uVar2 = FUN_0803ad74();
    if (iVar1 + 10U <= uVar2) {
      _DAT_40010c10 = 0x800;
      FUN_0801261c(0x603);
      FUN_0801261c(0x600);
      FUN_08012124(0x40010c00,0x400,1);
      FUN_08012124(0x40010c00,0x800,1);
      FUN_0801207c(0x40010c00,0x14,3,0xc00);
      local_19 = 0;
      do {
        _DAT_40010c10 = 0x400;
        FUN_08038ee4(10);
        _DAT_40010c10 = 0x400;
        FUN_08038ee4(10);
        local_19 = local_19 + 1;
      } while (local_19 < 9);
      FUN_08038e00();
      FUN_080123a6(&DAT_40005800,0);
    }
  }
  return;
}

undefined4
FUN_08038fd8(uint param_1,undefined4 param_2,uint param_3,undefined1 *param_4,short param_5,
            char param_6)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  char cVar5;
  undefined4 uVar6;
  undefined1 *puVar8;
  undefined1 *puVar7;
  undefined1 local_40;

  FUN_08038054(5);
  if (2 < param_1) {
    return 0xf;
  }
  cVar5 = '\0';
  puVar3 = *(uint **)(&DAT_08054194 + param_1 * 4);
LAB_08039010:
  iVar1 = FUN_080123f8(puVar3,0x601);
  if (iVar1 == 0) {
    FUN_080123ce(puVar3);
    iVar1 = 0xc9;
    do {
      iVar2 = FUN_080123f8(puVar3,0x500);
      if (iVar2 != 0) {
        FUN_080123b2(puVar3,param_2,0xfffffffe);
        iVar1 = 0x191;
        goto LAB_0803907a;
      }
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    FUN_080123ec(puVar3,0x8000);
    uVar6 = 2;
  }
  else {
    uVar6 = 1;
  }
LAB_08039022:
  FUN_08038054(5);
  FUN_080123ec(puVar3,0);
  FUN_08038054(5);
  FUN_08038ef4();
  goto LAB_0803918c;
  while (iVar1 = iVar1 + -1, iVar1 != 0) {
LAB_0803907a:
    iVar2 = FUN_080123f8(puVar3,0x501);
    if (iVar2 != 0) {
      FUN_08012408(puVar3,0x501);
      uVar4 = 0;
      goto LAB_080390a4;
    }
  }
  FUN_080123d8(puVar3);
  uVar6 = 3;
  goto LAB_08039186;
  while (uVar4 = uVar4 + 1, uVar4 != 0x186a1) {
LAB_080390a4:
    iVar1 = FUN_080123f8(puVar3,0x507);
    if (iVar1 == 1) {
      local_40 = (undefined1)param_3;
      if (param_6 == '\x01') goto LAB_080390ea;
      if (param_6 != '\x02') {
        FUN_0801fa38(1,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/HAL/IIC_HAL/i2c_hal.c"
                     ,0x150,"Word address Lenth is error!");
        uVar6 = 3;
        goto LAB_08039186;
      }
      FUN_080123e2(puVar3,param_3 >> 8);
      goto LAB_08039120;
    }
  }
  FUN_080123d8(puVar3);
  uVar6 = 4;
  goto LAB_08039186;
  while (uVar4 = uVar4 + 1, uVar4 < 0x186a1) {
LAB_08039120:
    iVar1 = FUN_080123f8(puVar3,0x507);
    if (iVar1 == 1) goto LAB_080390ea;
  }
  FUN_080123d8(puVar3);
  uVar6 = 4;
LAB_08039186:
  FUN_08038054(5);
LAB_0803918c:
  FUN_0801fa38(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/HAL/IIC_HAL/i2c_hal.c"
               ,0x1a7,"I2C_Send dev_addr:%X,reg_addr:%X ErrorCode: %d",param_2,param_3,uVar6);
  cVar5 = cVar5 + '\x01';
  if (cVar5 == '\x03') {
LAB_080391b4:
    FUN_0801fa38(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/HAL/IIC_HAL/i2c_hal.c"
                 ,0x1ae,"EEPROM Send ErrorCode: %d",uVar6);
    return 2;
  }
  goto LAB_08039010;
LAB_080390ea:
  FUN_080123e2(puVar3,local_40);
  uVar4 = 0;
LAB_080390f6:
  iVar1 = FUN_080123f8(puVar3,0x507);
  if (iVar1 != 1) goto code_r0x08039102;
  if (param_5 != 0) {
    puVar8 = param_4;
    do {
      puVar7 = puVar8 + 1;
      FUN_080123e2(puVar3,*puVar8);
      while (iVar1 = FUN_080123f8(puVar3,0x507), iVar1 != 1) {
        uVar4 = uVar4 + 1;
        if (100000 < uVar4) {
          FUN_080123d8(puVar3);
          uVar6 = 4;
          goto LAB_08039186;
        }
      }
      puVar8 = puVar7;
    } while (puVar7 != param_4 + (ushort)(param_5 - 1) + 1);
  }
  FUN_080123d8(puVar3);
  iVar1 = 0x186a1;
  do {
    if ((*puVar3 & 0x200) == 0) {
      if ((byte)(cVar5 + 1U) < 3) {
        return 0;
      }
      if ((byte)(cVar5 + 1U) != 3) {
        return 0;
      }
      uVar6 = 0;
      goto LAB_080391b4;
    }
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_080123ec(puVar3,0x8000);
  uVar6 = 2;
  goto LAB_08039022;
code_r0x08039102:
  uVar4 = uVar4 + 1;
  if (uVar4 == 0x186a1) goto code_r0x08039108;
  goto LAB_080390f6;
code_r0x08039108:
  FUN_080123d8(puVar3);
  uVar6 = 4;
  goto LAB_08039186;
}

undefined4
FUN_0803923c(uint param_1,undefined4 param_2,uint param_3,undefined1 *param_4,ushort param_5,
            char param_6)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  ushort uVar6;
  uint uVar7;
  char cVar8;
  byte bVar9;
  undefined1 local_3c;
  undefined1 *local_2c;

  if (2 < param_1) {
    return 0xf;
  }
  bVar9 = 1;
  puVar5 = *(uint **)(&DAT_08054194 + param_1 * 4);
LAB_08039330:
  iVar3 = FUN_080123f8(puVar5,0x601);
  if (iVar3 == 0) {
    if (param_5 == 2) {
      FUN_080123a6(puVar5,0x800);
    }
    FUN_080123ce(puVar5);
    iVar3 = 0xc9;
    do {
      iVar4 = FUN_080123f8(puVar5,0x500);
      if (iVar4 != 0) {
        FUN_080123b2(puVar5,param_2,0xfffffffe);
        iVar3 = 0x191;
        goto LAB_0803928e;
      }
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    FUN_080123ec(puVar5,0x8000);
    cVar8 = '\x02';
  }
  else {
    cVar8 = '\x01';
  }
  goto LAB_08039570;
  while (iVar3 = iVar3 + -1, iVar3 != 0) {
LAB_0803928e:
    iVar4 = FUN_080123f8(puVar5,0x501);
    if (iVar4 != 0) {
      FUN_08012408(puVar5,0x501);
      uVar7 = 0;
      goto LAB_080392b8;
    }
  }
  FUN_080123d8(puVar5);
  cVar8 = '\x03';
  goto LAB_080392fc;
  while (uVar7 = uVar7 + 1, uVar7 != 0x186a1) {
LAB_080392b8:
    iVar3 = FUN_080123f8(puVar5,0x507);
    if (iVar3 == 1) {
      FUN_080123c4(puVar5);
      local_3c = (undefined1)param_3;
      if (param_6 == '\x01') goto LAB_08039376;
      if (param_6 != '\x02') {
        FUN_0801fa38(1,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/HAL/IIC_HAL/i2c_hal.c"
                     ,0x219,"Word address Lenth is error!");
        cVar8 = '\x03';
        goto LAB_080392fc;
      }
      FUN_080123e2(puVar5,param_3 >> 8);
      goto LAB_080393a8;
    }
  }
  FUN_080123d8(puVar5);
  cVar8 = '\x04';
  goto LAB_080392fc;
  while (uVar7 = uVar7 + 1, uVar7 < 0x186a1) {
LAB_080393a8:
    iVar3 = FUN_080123f8(puVar5,0x507);
    if (iVar3 == 1) goto LAB_08039376;
  }
  FUN_080123d8(puVar5);
  cVar8 = '\x04';
  goto LAB_080392fc;
LAB_08039376:
  FUN_080123e2(puVar5,local_3c);
  iVar3 = 0x186a1;
  do {
    iVar4 = FUN_080123f8(puVar5,0x502);
    if (iVar4 != 0) {
      FUN_080123ce(puVar5);
      iVar3 = 0xc9;
      goto LAB_080393d8;
    }
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_080123d8(puVar5);
  cVar8 = '\x04';
LAB_080392fc:
  FUN_08038054(5);
LAB_08039302:
  FUN_0801fa38(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/HAL/IIC_HAL/i2c_hal.c"
               ,0x2a8,"I2C_Read dev_addr:%X,reg_addr:%X ErrorCode: %d",param_2,param_3,cVar8);
  cVar1 = cVar8;
  if (2 < bVar9) {
LAB_0803951e:
    if (bVar9 == 3) {
      FUN_0801fa38(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/HAL/IIC_HAL/i2c_hal.c"
                   ,0x2b0,"I2C addr 0x%X Read ErrorCode: %d",param_2,cVar1);
      return 2;
    }
    return 0;
  }
  bVar9 = bVar9 + 1;
  goto LAB_08039330;
  while (iVar3 = iVar3 + -1, iVar3 != 0) {
LAB_080393d8:
    iVar4 = FUN_080123f8(puVar5,0x500);
    if (iVar4 != 0) {
      FUN_080123b2(puVar5,param_2,1);
      if (param_5 < 3) {
        FUN_0801239a(puVar5,0);
      }
      iVar3 = 0x191;
      goto LAB_0803940c;
    }
  }
  FUN_080123ec(puVar5,0x8000);
  cVar8 = '\x02';
LAB_08039570:
  FUN_08038054(5);
LAB_08039504:
  FUN_080123ec(puVar5,0);
  FUN_08038054(5);
  FUN_08038ef4();
  goto LAB_08039302;
LAB_0803940c:
  iVar4 = FUN_080123f8(puVar5,0x501);
  if (iVar4 == 0) goto code_r0x08039416;
  FUN_08012408(puVar5,0x501);
  local_2c = param_4;
  uVar6 = param_5;
  if (param_5 == 1) {
    FUN_080123d8(puVar5);
  }
  while (uVar6 != 0) {
    if (uVar6 == 3) {
      do {
        iVar3 = FUN_080123f8(puVar5,0x502);
      } while (iVar3 == 0);
      FUN_0801239a(puVar5,0);
    }
    else if (uVar6 == 2) {
      do {
        iVar3 = FUN_080123f8(puVar5,0x502);
      } while (iVar3 == 0);
      FUN_080123d8(puVar5);
    }
    iVar3 = FUN_080123f8(puVar5,0x506);
    if (iVar3 != 0) {
      uVar2 = FUN_080123e6(puVar5);
      *local_2c = uVar2;
      local_2c = local_2c + 1;
      uVar6 = uVar6 - 1;
    }
  }
  cVar1 = '\0';
  if ((*puVar5 & 0x200) == 0) {
    FUN_0801239a(puVar5,0x400);
    FUN_080123a6(puVar5,0);
LAB_080394e8:
    if (bVar9 < 3) {
      return 0;
    }
    goto LAB_0803951e;
  }
  uVar7 = 1;
  cVar8 = cVar1;
  while ((*puVar5 & 0x200) != 0) {
    uVar7 = uVar7 + 1;
    if (100000 < uVar7) {
      FUN_080123ec(puVar5,0x8000);
      cVar8 = '\x02';
    }
  }
  FUN_0801239a(puVar5,0x400);
  FUN_080123a6(puVar5,0);
  if (cVar8 == '\0') goto LAB_080394e8;
  FUN_08038054(5);
  if ((byte)(cVar8 - 1U) < 2) goto LAB_08039504;
  goto LAB_08039302;
code_r0x08039416:
  iVar3 = iVar3 + -1;
  if (iVar3 == 0) goto code_r0x0803941a;
  goto LAB_0803940c;
code_r0x0803941a:
  FUN_080123d8(puVar5);
  cVar8 = '\x03';
  goto LAB_080392fc;
}

undefined4 FUN_08039598(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (param_1 < 3) {
    uVar1 = FUN_0803800c((&DAT_080541a0)[param_1],10,param_3,&DAT_080541a0,param_4);
    return uVar1;
  }
  return 2;
}

void FUN_080395b4(uint param_1)

{
  if (param_1 < 3) {
    FUN_0803802c((&DAT_080541a0)[param_1]);
    return;
  }
  return;
}

uint FUN_080395cc(uint param_1)

{
  return (param_1 & 0x7ffffff) >> 0xb;
}

undefined4 FUN_080395d4(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 < 0x100) {
    FUN_08011d50();
    FUN_08011ce0();
    iVar1 = FUN_08011de8((param_1 + 0x10000) * 0x800);
    if (iVar1 == 0) {
      *(byte *)((param_1 >> 3) + 0x20009920) =
           (byte)(1 << (param_1 & 7)) | *(byte *)((param_1 >> 3) + 0x20009920);
      uVar2 = 0;
    }
    else {
      uVar2 = 4;
    }
    FUN_08011d28();
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}

undefined4 FUN_0803961c(byte *param_1,uint param_2,uint param_3)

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
  if (((int)(uint)*(byte *)(((param_2 & 0x7ffffff) >> 0xe) + 0x20009920) >>
       ((param_2 & 0x3fff) >> 0xb) & 1U) == 0) {
    return 5;
  }
  uVar5 = param_2 + 0xf8000001;
  while (uVar5 != param_3 + uVar8) {
    uVar2 = uVar5 >> 0xb;
    uVar5 = uVar5 + 1;
    if (((int)(uint)*(byte *)(((uVar2 & 0xffff) >> 3) + 0x20009920) >> (uVar2 & 7) & 1U) == 0) {
      return 5;
    }
  }
  FUN_08011ce0();
  uVar2 = (param_3 & 3) + 1;
  uVar3 = (param_3 & 0x3ffff) >> 2;
  if (uVar3 == 0) {
    local_38 = 0;
  }
  else {
    pbVar6 = param_1;
    do {
      iVar1 = FUN_08011ea8(pbVar6 + (param_2 - (int)param_1),
                           (uint)pbVar6[2] << 0x10 | (uint)pbVar6[3] << 0x18 | (uint)*pbVar6 |
                           (uint)pbVar6[1] << 8);
      if (iVar1 != 0) {
        local_38 = 4;
        goto LAB_080396e2;
      }
      pbVar6 = pbVar6 + 4;
    } while (pbVar6 != param_1 + uVar3 * 4);
    local_38 = 0;
  }
LAB_080396e2:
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
      iVar1 = FUN_08011f50(param_2 + uVar3 * 4,param_1[uVar7 * 2 + uVar3 * 4] | uVar4);
      if (iVar1 != 0) {
        local_38 = 4;
        break;
      }
      uVar7 = uVar7 + 1;
      uVar9 = uVar9 + 2;
    } while (uVar7 < uVar2 >> 1);
  }
  FUN_08011d28();
  do {
    uVar2 = (uVar8 & 0x7ffffff) >> 0xe;
    *(byte *)(uVar2 + 0x20009920) =
         *(byte *)(uVar2 + 0x20009920) & ~(byte)(1 << ((uVar8 & 0x3fff) >> 0xb));
    uVar8 = uVar8 + 1;
  } while (uVar8 != uVar5);
  return local_38;
}

undefined4 FUN_08039780(void)

{
  FUN_0801261c(0x71c);
  FUN_0801261c(0x71b);
  FUN_0801260c();
  DAT_20009940 = 1;
  return 0;
}

undefined1 FUN_080397a4(uint param_1,undefined2 param_2)

{
  undefined1 uVar1;

  if (DAT_20009940 == '\x01') {
    uVar1 = 1;
    if (param_1 < 7) {
      FUN_080125fc();
      *(undefined2 *)((param_1 + 0x10001b01) * 4) = param_2;
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

undefined1 FUN_080397d4(uint param_1,undefined2 *param_2)

{
  if (((DAT_20009940 == '\x01') && (param_2 != (undefined2 *)0x0)) && (param_1 < 7)) {
    *param_2 = *(undefined2 *)((param_1 + 0x10001b01) * 4);
    return 0;
  }
  return 1;
}

void FUN_08039800(void)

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

  FUN_08011a98(0x40020000,0);
  local_2c = 0x4001244c;
  local_14 = 0;
  local_24 = 0x20009970;
  local_13 = 1;
  local_28 = 0x100;
  local_20 = 0x400;
  local_12 = 0;
  local_1c = 9;
  local_18 = 0x2000;
  FUN_08011ad4(0x40020000,0,&local_2c);
  FUN_08011b4c(0x40020000,0);
  FUN_08011bb8(0x40020000,0);
  return;
}

void FUN_08039868(void)

{
  undefined1 *puVar1;

  FUN_08011364(0);
  FUN_08011384(0x40012400,2,1);
  FUN_08011384(0x40012400,0x100,1);
  FUN_080113de(0x40012400,0);
  FUN_080113f4(0x40012400,1,9);
  puVar1 = &DAT_20000404;
  do {
    FUN_0801142e(*(undefined4 *)(puVar1 + 4),*puVar1,puVar1[8],2);
    puVar1 = puVar1 + 0xc;
  } while (puVar1 != &DAT_20000470);
  FUN_08011510(0x40012400,1,0xe0000);
  FUN_080114d2(0x40012400,1);
  FUN_08011346(0x40012400);
  FUN_08011350();
  FUN_0801130e(0x40012400);
  FUN_08044e04(1);
  FUN_08011320(0x40012400);
  FUN_0801153a(0x40012400,1);
  return;
}

void FUN_080398fc(void)

{
  FUN_0801261c(0x609);
  FUN_0801261c(0x500);
  FUN_08012674(2);
  return;
}

void FUN_08039916(void)

{
  FUN_080398fc();
  FUN_08039800();
  FUN_08039868();
  return;
}

uint FUN_08039928(uint param_1)

{
  int iVar1;

  if (8 < param_1) {
    return 0xffffffff;
  }
  if (DAT_2000996c != '\x01') {
    iVar1 = FUN_08011558(0x40012400,2);
    if (iVar1 == 1) {
      DAT_2000996c = '\x01';
    }
    else if (DAT_2000996c != '\x01') {
      return 0xffffffff;
    }
  }
  return (uint)*(ushort *)(param_1 * 2 + 0x20009970) * 0xce4 >> 0xc;
}

longlong FUN_08039984(undefined4 param_1,uint param_2)

{
  int iVar1;

  if (DAT_2000996c != '\x01') {
    return (ulonglong)param_2 << 0x20;
  }
  iVar1 = (uint)_DAT_20009972 * 330000;
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0xfff;
  }
  iVar1 = 0x22e98 - (iVar1 >> 0xc);
  return CONCAT44(iVar1 * 0x2fa0be83,iVar1 / 0x2b + 0xfa);
}

uint FUN_080399d0(undefined4 param_1)

{
  int *piVar2;
  int *piVar1;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;

  puVar3 = (undefined4 *)&DAT_20009944;
  do {
    puVar4 = puVar3 + 1;
    *puVar3 = puVar3[1];
    puVar3 = puVar4;
  } while (puVar4 != (undefined4 *)&DAT_20009968);
  _DAT_20009968 = param_1;
  DAT_20009941 = DAT_20009941 + 1;
  if (9 < DAT_20009941) {
    DAT_20009941 = 10;
  }
  uVar5 = 0;
  piVar1 = (int *)&DAT_20009944;
  do {
    piVar2 = piVar1 + 1;
    uVar5 = uVar5 + *piVar1;
    piVar1 = piVar2;
  } while (piVar2 != (int *)&DAT_2000996c);
  return uVar5 / DAT_20009941;
}

int FUN_08039a20(void)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_08039928(2);
  if (iVar1 == -1) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_080399d0(((uint)(iVar1 * 0x107) / 0x1c & 0xffff) + 700);
    uVar2 = (uint)_DAT_200078b6;
    if ((uVar2 - 0x353 & 0xffff) < 0x15d) {
      if (uVar2 < 1000) {
        iVar1 = iVar1 + (iVar1 * (1000 - uVar2)) / 1000;
      }
      else {
        iVar1 = iVar1 - (iVar1 * (uVar2 - 1000)) / 1000;
      }
    }
  }
  return iVar1;
}

void FUN_08039bec(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)&DAT_2000d59c;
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
  if (puVar2 == _DAT_20009984) {
    *param_1 = _DAT_20009984;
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

uint FUN_08039c4c(uint param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;

  FUN_0803ad58();
  if (_DAT_20009984 == (int *)0x0) {
    _DAT_2000d59c = (int *)&DAT_20009988;
    _DAT_2000d5a0 = 0;
    _DAT_20009984 = (int *)&DAT_2000d580;
    _DAT_2000d584 = 0;
    _DAT_2000d580 = 0;
    _DAT_2000998c = 0x3bf8;
    _DAT_20009988 = &DAT_2000d580;
    _DAT_2000d590 = 0x3bf8;
    _DAT_2000d58c = 0x3bf8;
    _DAT_2000d588 = 0x80000000;
  }
  uVar3 = _DAT_2000d58c;
  uVar2 = _DAT_2000d588;
  if (((_DAT_2000d588 & param_1) == 0) && (param_1 != 0)) {
    uVar5 = param_1 + 8;
    if ((param_1 & 7) != 0) {
      uVar5 = (uVar5 & 0xfffffff8) + 8;
    }
    if ((uVar5 != 0) && (uVar5 <= _DAT_2000d58c)) {
      piVar4 = (int *)&DAT_2000d59c;
      piVar6 = _DAT_2000d59c;
      while (((uint)piVar6[1] < uVar5 && ((int *)*piVar6 != (int *)0x0))) {
        piVar4 = piVar6;
        piVar6 = (int *)*piVar6;
      }
      if (_DAT_20009984 != piVar6) {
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
          FUN_08039bec();
        }
        _DAT_2000d58c = uVar3 - piVar6[1];
        if (_DAT_2000d58c < _DAT_2000d590) {
          _DAT_2000d590 = _DAT_2000d58c;
        }
        piVar6[1] = uVar2 | piVar6[1];
        *piVar6 = 0;
        _DAT_2000d594 = _DAT_2000d594 + 1;
        FUN_0803ae78();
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
  FUN_0803ae78();
  return 0;
}

void FUN_08039d84(int param_1)

{
  bool bVar1;

  if (param_1 == 0) {
    return;
  }
  if ((*(uint *)(param_1 + -4) & _DAT_2000d588) == 0) {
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
    *(uint *)(param_1 + -4) = *(uint *)(param_1 + -4) & ~_DAT_2000d588;
    FUN_0803ad58();
    _DAT_2000d58c = *(int *)(param_1 + -4) + _DAT_2000d58c;
    FUN_08039bec(param_1 + -8);
    _DAT_2000d598 = _DAT_2000d598 + 1;
    FUN_0803ae78();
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

void FUN_08039e00(void)

{
  bool bVar1;

  if (_DAT_20000470 == -1) {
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

int FUN_08039e40(undefined4 param_1,uint param_2,undefined4 param_3)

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
  *(undefined4 *)(iVar2 + -0xc) = 0x8039e01;
  *(undefined4 *)(iVar2 + -0x20) = param_3;
  return iVar2 + -0x40;
}

int FUN_08039e60(int param_1,uint param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + -4) = 0x1000000;
  *(uint *)(param_1 + -8) = param_2 & 0xfffffffe;
  *(undefined4 *)(param_1 + -0xc) = 0x8039e01;
  *(undefined4 *)(param_1 + -0x20) = param_3;
  return param_1 + -0x40;
}

undefined4 entry_08039e90(void)

{
  bool bVar1;

  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setProcessStackPointer(*_DAT_2000d5ec + 0x20);
  }
  InstructionSynchronizationBarrier(0xf);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0);
  }
  return 0;
}

void FUN_08039eb4(void)

{
  bool bVar1;

  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x50);
  }
  InstructionSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xf);
  _DAT_20000470 = _DAT_20000470 + 1;
  if ((_DAT_20000470 != 1) || ((_DAT_e000ed04 & 0xff) == 0)) {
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

void FUN_08039ef8(void)

{
  bool bVar1;

  if (_DAT_20000470 == 0) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x50);
    }
    InstructionSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xf);
    do {

    } while( true );
  }
  _DAT_20000470 = _DAT_20000470 + -1;
  if ((_DAT_20000470 == 0) && (bVar1 = (bool)isCurrentModePrivileged(), bVar1)) {
    setBasePriority(0);
  }
  return;
}

int entry_08039f30(void)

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

  piVar2 = _DAT_2000d5ec;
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
  FUN_0803afac(0x50);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0);
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setProcessStackPointer(*_DAT_2000d5ec + 0x20);
  }
  InstructionSynchronizationBarrier(0xf);
  return *_DAT_2000d5ec + 0x20;
}

void entry_08039f74(void)

{
  bool bVar1;
  int iVar2;

  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x50);
  }
  InstructionSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xf);
  iVar2 = FUN_0803ad84();
  if (iVar2 != 0) {
    _DAT_e000ed04 = 0x10000000;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0);
  }
  return;
}

void FUN_08039fa0(void)

{
  _DAT_e000e018 = 0;
  _DAT_e000e014 = _DAT_20000000 / 1000 - 1;
  _DAT_e000e010 = 7;
  return;
}

undefined4 FUN_08039fc8(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  byte local_d;

  local_d = 0xff;
  DAT_2000d5a4 = 0x50;
  iVar2 = 6;
  do {
    iVar3 = iVar2;
    local_d = local_d << 1;
    iVar2 = iVar3 + -1;
  } while ((local_d & 0x80) != 0);
  if (iVar3 == 3) {
    _DAT_2000d5a8 = 0x300;
    _DAT_e000ed20 = _DAT_e000ed20 | 0xf0f00000;
    FUN_08039fa0();
    _DAT_20000470 = 0;
    FUN_08038070();
    FUN_08039e40();
    FUN_0803afac();
    FUN_08039e00();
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

void FUN_0803a090(void)

{
  bool bVar1;
  uint uVar2;

  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = getCurrentExceptionNumber();
    uVar2 = uVar2 & 0x1ff;
  }
  if ((0xf < uVar2) && (*(byte *)(uVar2 + 0xe000e3f0) < DAT_2000d5a4)) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x50);
    }
    InstructionSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xf);
    do {

    } while( true );
  }
  if ((_DAT_e000ed0c & 0x700) <= _DAT_2000d5a8) {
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

void FUN_0803a0ec(undefined4 *param_1)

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

void FUN_0803a102(int param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}

void FUN_0803a108(int *param_1,int param_2)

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

void FUN_0803a11e(int *param_1,uint *param_2)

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

int FUN_0803a150(int param_1)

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

bool FUN_0803a174(int param_1)

{
  int iVar1;

  FUN_08039eb4();
  iVar1 = *(int *)(param_1 + 0x38);
  FUN_08039ef8();
  return iVar1 == 0;
}

undefined4 FUN_0803a18a(uint *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = param_1[0xe];
  if (param_1[0x10] == 0) {
    if (*param_1 == 0) {
      uVar1 = FUN_0803b2a4(param_1[2]);
      param_1[2] = 0;
    }
    else {
      uVar1 = 0;
    }
  }
  else if (param_3 == 0) {
    FUN_0801f4f4(param_1[1]);
    uVar2 = param_1[1];
    param_1[1] = uVar2 + param_1[0x10];
    uVar1 = 0;
    if (param_1[2] <= uVar2 + param_1[0x10]) {
      param_1[1] = *param_1;
    }
  }
  else {
    FUN_0801f4f4(param_1[3]);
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

void FUN_0803a200(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
    FUN_0801f4f4(param_2,param_1[3],iVar2,param_1,param_4);
  }
  return;
}

void FUN_0803a224(int param_1)

{
  int iVar1;
  char cVar2;

  FUN_08039eb4();
  cVar2 = *(char *)(param_1 + 0x45);
  if ('\0' < cVar2) {
    do {
      if (*(int *)(param_1 + 0x24) == 0) break;
      iVar1 = FUN_0803b0ac(param_1 + 0x24);
      if (iVar1 != 0) {
        FUN_0803b1d0();
      }
      cVar2 = cVar2 + -1;
    } while (cVar2 != '\0');
  }
  *(undefined1 *)(param_1 + 0x45) = 0xff;
  FUN_08039ef8();
  FUN_08039eb4();
  cVar2 = *(char *)(param_1 + 0x44);
  if ('\0' < cVar2) {
    do {
      if (*(int *)(param_1 + 0x10) == 0) break;
      iVar1 = FUN_0803b0ac(param_1 + 0x10);
      if (iVar1 != 0) {
        FUN_0803b1d0();
      }
      cVar2 = cVar2 + -1;
    } while (cVar2 != '\0');
  }
  *(undefined1 *)(param_1 + 0x44) = 0xff;
  FUN_08039ef8();
  return;
}

undefined4 FUN_0803a29a(int *param_1,int param_2)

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
  FUN_08039eb4();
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
      FUN_0803b0ac(param_1 + 4);
    }
  }
  else {
    FUN_0803a0ec(param_1 + 4);
    FUN_0803a0ec(param_1 + 9);
  }
  FUN_08039ef8();
  return 1;
}

int FUN_0803a306(int param_1,int param_2,undefined1 param_3)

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
  piVar2 = (int *)FUN_08039c4c(param_2 * param_1 + 0x50);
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
    FUN_0803a29a(piVar2,1);
    *(undefined1 *)(piVar2 + 0x13) = param_3;
  }
  return (int)piVar2;
}

void FUN_0803a350(uint param_1,uint param_2)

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
    iVar2 = FUN_0803a306(param_1,0,2);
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

undefined4 FUN_0803a38c(int param_1,int param_2,int param_3,int param_4)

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
  iVar2 = FUN_0803b1dc();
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
    FUN_08039eb4();
    if ((*(uint *)(param_1 + 0x38) < *(uint *)(param_1 + 0x3c)) || (param_4 == 2)) {
      FUN_0803a18a(param_1,param_2,param_4);
      if (*(int *)(param_1 + 0x24) != 0) {
        FUN_0803b0ac(param_1 + 0x24);
      }
      FUN_08039ef8();
      return 1;
    }
    if (local_2c == 0) {
      FUN_08039ef8();
      return 0;
    }
    if (!bVar1) {
      FUN_0803b134(auStack_28);
    }
    FUN_08039ef8();
    FUN_0803ad58();
    FUN_08039eb4();
    if (*(char *)(param_1 + 0x44) == -1) {
      *(undefined1 *)(param_1 + 0x44) = 0;
    }
    if (*(char *)(param_1 + 0x45) == -1) {
      *(undefined1 *)(param_1 + 0x45) = 0;
    }
    FUN_08039ef8();
    iVar2 = FUN_0803b14c(auStack_28,&local_2c);
    if (iVar2 != 0) break;
    FUN_08039eb4();
    iVar3 = *(int *)(param_1 + 0x38);
    iVar2 = *(int *)(param_1 + 0x3c);
    FUN_08039ef8();
    if (iVar3 == iVar2) {
      FUN_0803b040(param_1 + 0x10,local_2c);
      FUN_0803a224(param_1);
      iVar2 = FUN_0803ae78();
      if (iVar2 == 0) {
        _DAT_e000ed04 = 0x10000000;
        DataSynchronizationBarrier(0xf);
        InstructionSynchronizationBarrier(0xf);
      }
    }
    else {
      FUN_0803a224(param_1);
      FUN_0803ae78();
    }
    bVar1 = true;
  }
  FUN_0803a224(param_1);
  FUN_0803ae78();
  return 0;
}

undefined4 FUN_0803a4f6(int param_1,int param_2,undefined4 *param_3,int param_4)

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
  FUN_0803a090();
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
    FUN_0803a18a(param_1,param_2,param_4,*(undefined4 *)(param_1 + 0x38),iVar4);
    if (cVar1 == -1) {
      if (*(int *)(param_1 + 0x24) == 0) {
        uVar3 = 1;
      }
      else {
        iVar4 = FUN_0803b0ac(param_1 + 0x24);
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

undefined4 FUN_0803a5c4(int param_1,int param_2,int param_3)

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
  iVar2 = FUN_0803b1dc();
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
    FUN_08039eb4();
    iVar2 = *(int *)(param_1 + 0x38);
    if (iVar2 != 0) {
      FUN_0803a200(param_1,param_2);
      *(int *)(param_1 + 0x38) = iVar2 + -1;
      if (*(int *)(param_1 + 0x10) != 0) {
        FUN_0803b0ac(param_1 + 0x10);
      }
      FUN_08039ef8();
      return 1;
    }
    if (local_24 == 0) break;
    if (!bVar1) {
      FUN_0803b134(auStack_20);
    }
    FUN_08039ef8();
    FUN_0803ad58();
    FUN_08039eb4();
    if (*(char *)(param_1 + 0x44) == -1) {
      *(undefined1 *)(param_1 + 0x44) = 0;
    }
    if (*(char *)(param_1 + 0x45) == -1) {
      *(undefined1 *)(param_1 + 0x45) = 0;
    }
    FUN_08039ef8();
    iVar2 = FUN_0803b14c(auStack_20,&local_24);
    if (iVar2 == 0) {
      iVar2 = FUN_0803a174(param_1);
      if (iVar2 == 0) {
        FUN_0803a224(param_1);
        FUN_0803ae78();
      }
      else {
        FUN_0803b040(param_1 + 0x24,local_24);
        FUN_0803a224(param_1);
        iVar2 = FUN_0803ae78();
        if (iVar2 == 0) {
          _DAT_e000ed04 = 0x10000000;
          DataSynchronizationBarrier(0xf);
          InstructionSynchronizationBarrier(0xf);
        }
      }
    }
    else {
      FUN_0803a224(param_1);
      FUN_0803ae78();
      iVar2 = FUN_0803a174(param_1);
      if (iVar2 != 0) {
        return 0;
      }
    }
    bVar1 = true;
  }
  FUN_08039ef8();
  return 0;
}

undefined4 FUN_0803a710(int *param_1,int param_2)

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
  iVar2 = FUN_0803b1dc();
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
    FUN_08039eb4();
    if (param_1[0xe] != 0) {
      param_1[0xe] = param_1[0xe] + -1;
      if (*param_1 == 0) {
        iVar2 = FUN_0803b408();
        param_1[2] = iVar2;
      }
      if (param_1[4] != 0) {
        FUN_0803b0ac(param_1 + 4);
      }
      FUN_08039ef8();
      return 1;
    }
    if (local_24 == 0) break;
    if (!bVar1) {
      FUN_0803b134(auStack_20);
    }
    FUN_08039ef8();
    FUN_0803ad58();
    FUN_08039eb4();
    if ((char)param_1[0x11] == -1) {
      *(undefined1 *)(param_1 + 0x11) = 0;
    }
    if (*(char *)((int)param_1 + 0x45) == -1) {
      *(undefined1 *)((int)param_1 + 0x45) = 0;
    }
    FUN_08039ef8();
    iVar3 = FUN_0803b14c(auStack_20,&local_24);
    if (iVar3 == 0) {
      iVar3 = FUN_0803a174(param_1);
      if (iVar3 == 0) {
        FUN_0803a224(param_1);
        FUN_0803ae78();
      }
      else {
        if (*param_1 == 0) {
          FUN_08039eb4();
          iVar2 = FUN_0803b1fc(param_1[2]);
          FUN_08039ef8();
        }
        FUN_0803b040(param_1 + 9,local_24);
        FUN_0803a224(param_1);
        iVar3 = FUN_0803ae78();
        if (iVar3 == 0) {
          _DAT_e000ed04 = 0x10000000;
          DataSynchronizationBarrier(0xf);
          InstructionSynchronizationBarrier(0xf);
        }
      }
    }
    else {
      FUN_0803a224(param_1);
      FUN_0803ae78();
      iVar3 = FUN_0803a174(param_1);
      if (iVar3 != 0) {
        if (iVar2 == 0) {
          return 0;
        }
        FUN_08039eb4();
        iVar2 = 0;
        if (param_1[9] != 0) {
          iVar2 = 5 - *(int *)param_1[0xc];
        }
        FUN_0803b354(param_1[2],iVar2);
        FUN_08039ef8();
        return 0;
      }
    }
    bVar1 = true;
  }
  if (iVar2 == 0) {
    FUN_08039ef8();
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

void FUN_0803a8a0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = 0;
  do {
    if (*(int *)(iVar1 * 8 + 0x2000d5ac) == 0) {
      *(undefined4 *)(iVar1 * 8 + 0x2000d5ac) = param_2;
      *(undefined4 *)(iVar1 * 8 + 0x2000d5b0) = param_1;
      return;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 8);
  return;
}

void FUN_0803a8c8(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_08039eb4();
  if (*(char *)(param_1 + 0x44) == -1) {
    *(undefined1 *)(param_1 + 0x44) = 0;
  }
  if (*(char *)(param_1 + 0x45) == -1) {
    *(undefined1 *)(param_1 + 0x45) = 0;
  }
  FUN_08039ef8();
  if (*(int *)(param_1 + 0x38) == 0) {
    FUN_0803b070(param_1 + 0x24,param_2,param_3);
  }
  FUN_0803a224(param_1);
  return;
}

void FUN_0803a918(void)

{
  if (*_DAT_2000d5f0 == 0) {
    _DAT_2000d69c = 0xffffffff;
    return;
  }
  _DAT_2000d69c = *(undefined4 *)(*(int *)(_DAT_2000d5f0[3] + 0xc) + 4);
  return;
}

void FUN_0803a944(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar1 = _DAT_2000d6e8;
  iVar2 = FUN_0803a150(_DAT_2000d5ec + 4);
  if (iVar2 == 0) {
    _DAT_2000d66c = _DAT_2000d66c & ~(1 << (*(uint *)(_DAT_2000d5ec + 0x2c) & 0xff));
  }
  if ((param_1 == -1) && (param_2 != 0)) {
    FUN_0803a108(0x2000d6c0,_DAT_2000d5ec + 4);
  }
  else {
    uVar3 = param_1 + uVar1;
    *(uint *)(_DAT_2000d5ec + 4) = uVar3;
    if (uVar3 < uVar1) {
      FUN_0803a11e(_DAT_2000d5f4,_DAT_2000d5ec + 4);
    }
    else {
      FUN_0803a11e(_DAT_2000d5f0,_DAT_2000d5ec + 4);
      if (uVar3 < _DAT_2000d69c) {
        _DAT_2000d69c = uVar3;
      }
    }
  }
  return;
}

void FUN_0803a9dc(void)

{
  int iVar1;

  do {
    while (_DAT_2000d660 == 0) {
      _DAT_e000ed04 = 0x10000000;
      DataSynchronizationBarrier(0xf);
      InstructionSynchronizationBarrier(0xf);
      FUN_08038068();
    }
    FUN_08039eb4();
    iVar1 = *(int *)(_DAT_2000d6e0 + 0xc);
    FUN_0803a150(iVar1 + 4);
    _DAT_2000d65c = _DAT_2000d65c + -1;
    _DAT_2000d660 = _DAT_2000d660 + -1;
    FUN_08039ef8();
    FUN_08039d84(*(undefined4 *)(iVar1 + 0x30));
    FUN_08039d84(iVar1);
  } while( true );
}

undefined4
FUN_0803aa44(undefined4 param_1,int param_2,int param_3,undefined4 param_4,uint param_5,int *param_6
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
  iVar2 = FUN_08039c4c(param_3);
  if (iVar2 == 0) {
    uVar4 = 0xffffffff;
  }
  else {
    puVar3 = (undefined4 *)FUN_08039c4c(0x58);
    if (puVar3 == (undefined4 *)0x0) {
      FUN_08039d84(iVar2);
      uVar4 = 0xffffffff;
    }
    else {
      puVar3[0xc] = iVar2;
      FUN_0801f50a(iVar2,0xa5,param_3);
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
      FUN_0803a102(puVar3 + 1);
      FUN_0803a102(puVar3 + 6);
      puVar3[4] = puVar3;
      puVar3[6] = 5 - param_5;
      puVar3[9] = puVar3;
      puVar3[0x14] = 0;
      *(undefined1 *)(puVar3 + 0x15) = 0;
      uVar4 = FUN_08039e60(param_3 + -4 + iVar2 & 0xfffffff8,param_1,param_4);
      *puVar3 = uVar4;
      if (param_6 != (int *)0x0) {
        *param_6 = (int)puVar3;
      }
      FUN_08039eb4();
      _DAT_2000d65c = _DAT_2000d65c + 1;
      if (_DAT_2000d5ec == (undefined4 *)0x0) {
        _DAT_2000d5ec = puVar3;
        if (_DAT_2000d65c == 1) {
          puVar6 = (undefined1 *)0x2000d5f8;
          do {
            FUN_0803a0ec(puVar6);
            puVar6 = puVar6 + 0x14;
          } while (puVar6 != &DAT_2000d65c);
          FUN_0803a0ec(0x2000d670);
          FUN_0803a0ec(0x2000d684);
          FUN_0803a0ec(&DAT_2000d6a8);
          FUN_0803a0ec(0x2000d6d4);
          FUN_0803a0ec(0x2000d6c0);
          _DAT_2000d5f0 = 0x2000d670;
          _DAT_2000d5f4 = 0x2000d684;
        }
      }
      else if ((_DAT_2000d6bc == 0) && ((uint)_DAT_2000d5ec[0xb] <= (uint)puVar3[0xb])) {
        _DAT_2000d5ec = puVar3;
      }
      _DAT_2000d668 = _DAT_2000d668 + 1;
      puVar3[0x10] = _DAT_2000d668;
      _DAT_2000d66c = 1 << (puVar3[0xb] & 0xff) | _DAT_2000d66c;
      FUN_0803a108(puVar3[0xb] * 0x14 + 0x2000d5f8,puVar3 + 1);
      FUN_08039ef8();
      if (_DAT_2000d6bc == 0) {
        uVar4 = 1;
      }
      else {
        uVar4 = 1;
      }
    }
  }
  return uVar4;
}

void FUN_0803acd4(void)

{
  bool bVar1;
  int iVar2;

  iVar2 = FUN_0803aa44(0x803a9dd,&DAT_08054234,0x82,0,0,0x2000d698);
  if ((iVar2 == 1) && (iVar2 = FUN_0803b4c8(), iVar2 == 1)) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x50);
    }
    InstructionSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xf);
    _DAT_2000d69c = 0xffffffff;
    _DAT_2000d6bc = 1;
    _DAT_2000d6e8 = 0;
    FUN_08039fc8();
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

void FUN_0803ad58(void)

{
  _DAT_2000d664 = _DAT_2000d664 + 1;
  return;
}

undefined4 FUN_0803ad68(void)

{
  return _DAT_2000d6e8;
}

undefined4 FUN_0803ad74(void)

{
  FUN_0803a090();
  return _DAT_2000d6e8;
}

undefined4 FUN_0803ad84(void)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  undefined4 in_r3;
  int iVar4;
  uint uVar5;

  piVar2 = _DAT_2000d5f0;
  if (_DAT_2000d664 == 0) {
    uVar5 = _DAT_2000d6e8 + 1;
    _DAT_2000d6e8 = uVar5;
    if (uVar5 == 0) {
      if (*_DAT_2000d5f0 != 0) {
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x50);
        }
        InstructionSynchronizationBarrier(0xf);
        DataSynchronizationBarrier(0xf);
        do {

        } while( true );
      }
      _DAT_2000d5f0 = _DAT_2000d5f4;
      _DAT_2000d5f4 = piVar2;
      _DAT_2000d6a0 = _DAT_2000d6a0 + 1;
      FUN_0803a918();
    }
    if (_DAT_2000d69c <= uVar5) {
      iVar4 = *_DAT_2000d5f0;
      while (iVar4 != 0) {
        iVar4 = *(int *)(_DAT_2000d5f0[3] + 0xc);
        if (uVar5 < *(uint *)(iVar4 + 4)) {
          _DAT_2000d69c = *(uint *)(iVar4 + 4);
          return 0;
        }
        FUN_0803a150(iVar4 + 4);
        if (*(int *)(iVar4 + 0x28) != 0) {
          FUN_0803a150(iVar4 + 0x18);
        }
        uVar3 = _DAT_2000d66c;
        _DAT_2000d66c = 1 << (*(uint *)(iVar4 + 0x2c) & 0xff) | _DAT_2000d66c;
        FUN_0803a108(*(uint *)(iVar4 + 0x2c) * 0x14 + 0x2000d5f8,iVar4 + 4,uVar3,_DAT_2000d66c,in_r3
                    );
        iVar4 = *_DAT_2000d5f0;
      }
      _DAT_2000d69c = 0xffffffff;
    }
  }
  else {
    _DAT_2000d6a4 = _DAT_2000d6a4 + 1;
  }
  return 0;
}

undefined4 FUN_0803ae78(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  if (_DAT_2000d664 == 0) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x50);
    }
    InstructionSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xf);
    do {

    } while( true );
  }
  FUN_08039eb4();
  _DAT_2000d664 = _DAT_2000d664 + -1;
  if ((_DAT_2000d664 == 0) && (_DAT_2000d65c != 0)) {
    if (_DAT_2000d6a8 != 0) {
      do {
        iVar3 = *(int *)(_DAT_2000d6b4 + 0xc);
        FUN_0803a150(iVar3 + 0x18);
        FUN_0803a150(iVar3 + 4);
        _DAT_2000d66c = 1 << (*(uint *)(iVar3 + 0x2c) & 0xff) | _DAT_2000d66c;
        FUN_0803a108(*(uint *)(iVar3 + 0x2c) * 0x14 + 0x2000d5f8,iVar3 + 4);
        if (*(uint *)(_DAT_2000d5ec + 0x2c) <= *(uint *)(iVar3 + 0x2c)) {
          _DAT_2000d6ec = 1;
        }
      } while (_DAT_2000d6a8 != 0);
      FUN_0803a918();
    }
    iVar3 = _DAT_2000d6a4;
    if (_DAT_2000d6a4 != 0) {
      do {
        iVar2 = FUN_0803ad84();
        if (iVar2 != 0) {
          _DAT_2000d6ec = 1;
        }
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      _DAT_2000d6a4 = 0;
    }
  }
  FUN_08039ef8();
  return 0;
}

void FUN_0803af60(int param_1)

{
  bool bVar1;
  int iVar2;

  if (param_1 != 0) {
    if (_DAT_2000d664 != 0) {
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x50);
      }
      InstructionSynchronizationBarrier(0xf);
      DataSynchronizationBarrier(0xf);
      do {

      } while( true );
    }
    FUN_0803ad58();
    FUN_0803a944(param_1,0);
    iVar2 = FUN_0803ae78();
    if (iVar2 != 0) {
      return;
    }
  }
  DataSynchronizationBarrier(0xf);
  InstructionSynchronizationBarrier(0xf);
  _DAT_e000ed04 = 0x10000000;
  return;
}

void FUN_0803afac(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  if (_DAT_2000d664 != 0) {
    _DAT_2000d6ec = 1;
    return;
  }
  _DAT_2000d6ec = 0;
  iVar3 = 0x1f - LZCOUNT(_DAT_2000d66c);
  if (*(int *)(iVar3 * 0x14 + 0x2000d5f8) != 0) {
    iVar2 = *(int *)(*(int *)(iVar3 * 0x14 + 0x2000d5fc) + 4);
    *(int *)(iVar3 * 0x14 + 0x2000d5fc) = iVar2;
    if (iVar2 == iVar3 * 0x14 + 0x2000d600) {
      *(undefined4 *)(iVar3 * 0x14 + 0x2000d5fc) = *(undefined4 *)(iVar2 + 4);
    }
    _DAT_2000d5ec = *(undefined4 *)(*(int *)(iVar3 * 0x14 + 0x2000d5fc) + 0xc);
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

void FUN_0803b040(int param_1,undefined4 param_2)

{
  bool bVar1;

  if (param_1 != 0) {
    FUN_0803a11e(param_1,_DAT_2000d5ec + 0x18);
    FUN_0803a944(param_2,1);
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

void FUN_0803b070(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  bool bVar1;

  if (param_1 != 0) {
    FUN_0803a108(param_1,_DAT_2000d5ec + 0x18,&DAT_2000d5ec,param_4,param_4);
    if (param_3 != 0) {
      param_2 = 0xffffffff;
    }
    FUN_0803a944(param_2,param_3);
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

bool FUN_0803b0ac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  FUN_0803a150(iVar2 + 0x18);
  if (_DAT_2000d664 == 0) {
    FUN_0803a150(iVar2 + 4);
    _DAT_2000d66c = 1 << (*(uint *)(iVar2 + 0x2c) & 0xff) | _DAT_2000d66c;
    FUN_0803a108(*(uint *)(iVar2 + 0x2c) * 0x14 + 0x2000d5f8,iVar2 + 4,&DAT_2000d66c,0x2000d5f8,
                 param_4);
  }
  else {
    FUN_0803a108(&DAT_2000d6a8,iVar2 + 0x18);
  }
  bVar1 = *(uint *)(_DAT_2000d5ec + 0x2c) < *(uint *)(iVar2 + 0x2c);
  if (bVar1) {
    _DAT_2000d6ec = 1;
  }
  return bVar1;
}

void FUN_0803b134(undefined4 *param_1)

{
  *param_1 = _DAT_2000d6a0;
  param_1[1] = _DAT_2000d6e8;
  return;
}

undefined4 FUN_0803b14c(int *param_1,uint *param_2)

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
  FUN_08039eb4();
  uVar3 = *param_2;
  if (uVar3 == 0xffffffff) {
    uVar4 = 0;
  }
  else {
    uVar2 = param_1[1];
    if ((*param_1 == _DAT_2000d6a0) || (_DAT_2000d6e8 < uVar2)) {
      if (_DAT_2000d6e8 - uVar2 < uVar3) {
        *param_2 = (uVar3 - _DAT_2000d6e8) + uVar2;
        FUN_0803b134(param_1);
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
  FUN_08039ef8();
  return uVar4;
}

void FUN_0803b1d0(void)

{
  _DAT_2000d6ec = 1;
  return;
}

undefined4 FUN_0803b1dc(void)

{
  undefined4 uVar1;

  if (_DAT_2000d6bc == 0) {
    return 1;
  }
  if (_DAT_2000d664 == 0) {
    uVar1 = 2;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

undefined4 FUN_0803b1fc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;

  if (param_1 == 0) {
    return 0;
  }
  if (*(uint *)(param_1 + 0x2c) < *(uint *)(_DAT_2000d5ec + 0x2c)) {
    if (-1 < *(int *)(param_1 + 0x18)) {
      *(int *)(param_1 + 0x18) = 5 - *(int *)(_DAT_2000d5ec + 0x2c);
    }
    if (*(int *)(param_1 + 0x14) == *(uint *)(param_1 + 0x2c) * 0x14 + 0x2000d5f8) {
      iVar2 = FUN_0803a150(param_1 + 4);
      if (iVar2 == 0) {
        _DAT_2000d66c = _DAT_2000d66c & ~(1 << (*(uint *)(param_1 + 0x2c) & 0xff));
      }
      uVar3 = *(uint *)(_DAT_2000d5ec + 0x2c);
      *(uint *)(param_1 + 0x2c) = uVar3;
      _DAT_2000d66c = 1 << (uVar3 & 0xff) | _DAT_2000d66c;
      FUN_0803a108(uVar3 * 0x14 + 0x2000d5f8,param_1 + 4,&DAT_2000d66c,0x2000d5f8,param_4);
      uVar1 = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(_DAT_2000d5ec + 0x2c);
      uVar1 = 1;
    }
  }
  else if (*(uint *)(param_1 + 0x48) < *(uint *)(_DAT_2000d5ec + 0x2c)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

undefined4 FUN_0803b2a4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;

  if (param_1 == 0) {
    return 0;
  }
  if (_DAT_2000d5ec != param_1) {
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
    iVar4 = FUN_0803a150(param_1 + 4);
    if ((iVar4 == 0) && (*(int *)(*(uint *)(param_1 + 0x2c) * 0x14 + 0x2000d5f8) == 0)) {
      _DAT_2000d66c = _DAT_2000d66c & ~(1 << (*(uint *)(param_1 + 0x2c) & 0xff));
    }
    uVar3 = *(uint *)(param_1 + 0x48);
    *(uint *)(param_1 + 0x2c) = uVar3;
    *(uint *)(param_1 + 0x18) = 5 - uVar3;
    _DAT_2000d66c = 1 << (uVar3 & 0xff) | _DAT_2000d66c;
    FUN_0803a108(uVar3 * 0x14 + 0x2000d5f8,param_1 + 4,&DAT_2000d66c,0x2000d5f8,param_4);
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

void FUN_0803b354(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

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
    if (_DAT_2000d5ec == param_1) {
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
    if (*(int *)(param_1 + 0x14) == uVar3 * 0x14 + 0x2000d5f8) {
      iVar2 = FUN_0803a150(param_1 + 4);
      if (iVar2 == 0) {
        _DAT_2000d66c = _DAT_2000d66c & ~(1 << (*(uint *)(param_1 + 0x2c) & 0xff));
      }
      _DAT_2000d66c = 1 << (*(uint *)(param_1 + 0x2c) & 0xff) | _DAT_2000d66c;
      FUN_0803a108(*(uint *)(param_1 + 0x2c) * 0x14 + 0x2000d5f8,param_1 + 4,&DAT_2000d66c,
                   0x2000d5f8,param_4);
    }
  }
  return;
}

int FUN_0803b408(void)

{
  if (_DAT_2000d5ec != 0) {
    *(int *)(_DAT_2000d5ec + 0x4c) = *(int *)(_DAT_2000d5ec + 0x4c) + 1;
  }
  return _DAT_2000d5ec;
}

undefined4 FUN_0803b424(int param_1,uint param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;

  *(uint *)(param_1 + 4) = param_2;
  *(int *)(param_1 + 0x10) = param_1;
  if (param_3 < param_2) {
    if ((param_3 < param_4) && (param_4 <= param_2)) {
      uVar1 = 1;
    }
    else {
      FUN_0803a11e(_DAT_2000d6f0,param_1 + 4,param_3,&DAT_2000d6f0,param_4);
      uVar1 = 0;
    }
  }
  else if (param_3 - param_4 < *(uint *)(param_1 + 0x18)) {
    FUN_0803a11e(_DAT_2000d6f4,param_1 + 4,param_3 - param_4,&DAT_2000d6f4,param_4);
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

void FUN_0803b46c(void)

{
  undefined4 in_r3;

  FUN_08039eb4();
  if (_DAT_2000d724 == 0) {
    FUN_0803a0ec(0x2000d6f8);
    FUN_0803a0ec(0x2000d70c);
    _DAT_2000d6f0 = 0x2000d6f8;
    _DAT_2000d6f4 = 0x2000d70c;
    _DAT_2000d724 = FUN_0803a306(10,0xc,0,&DAT_2000d6f4,in_r3);
    if (_DAT_2000d724 != 0) {
      FUN_0803a8a0(_DAT_2000d724,&DAT_0805423c);
    }
  }
  FUN_08039ef8();
  return;
}

void FUN_0803b4c8(void)

{
  bool bVar1;
  int iVar2;

  FUN_0803b46c();
  if (_DAT_2000d724 != 0) {
    iVar2 = FUN_0803aa44(0x803b629,"Tmr Svc",0x104,0,2,0x2000d728);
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
FUN_0803b518(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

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
  if (_DAT_2000d724 == 0) {
    return 0;
  }
  local_14 = param_2;
  local_10 = param_3;
  local_c = param_1;
  if (param_2 < 6) {
    iVar2 = FUN_0803b1dc();
    if (iVar2 != 2) {
      param_5 = 0;
    }
    uVar3 = FUN_0803a38c(_DAT_2000d724,&local_14,param_5);
  }
  else {
    uVar3 = FUN_0803a4f6(_DAT_2000d724,&local_14,param_4,0);
  }
  return uVar3;
}

uint FUN_0803b578(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  uVar3 = FUN_0803ad68();
  if (uVar3 < _DAT_2000d720) {
    while (piVar2 = _DAT_2000d6f0, *_DAT_2000d6f0 != 0) {
      uVar7 = *(uint *)_DAT_2000d6f0[3];
      uVar6 = ((uint *)_DAT_2000d6f0[3])[3];
      FUN_0803a150(uVar6 + 4);
      (**(code **)(uVar6 + 0x20))(uVar6);
      if ((*(byte *)(uVar6 + 0x28) & 4) != 0) {
        uVar5 = *(int *)(uVar6 + 0x18) + uVar7;
        if (uVar7 < uVar5) {
          *(uint *)(uVar6 + 4) = uVar5;
          *(uint *)(uVar6 + 0x10) = uVar6;
          FUN_0803a11e(_DAT_2000d6f0,uVar6 + 4);
        }
        else {
          iVar4 = FUN_0803b518(uVar6,0,uVar7,0,0);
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
    _DAT_2000d6f0 = _DAT_2000d6f4;
    _DAT_2000d6f4 = piVar2;
    *param_1 = 1;
  }
  else {
    *param_1 = 0;
  }
  _DAT_2000d720 = uVar3;
  return uVar3;
}

void FUN_0803b628(void)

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
    if (*_DAT_2000d6f0 == 0) {
      FUN_0803ad58();
      uVar1 = FUN_0803b578(&local_2c);
      if (local_2c != 0) goto LAB_0803b6fe;
      bVar3 = *_DAT_2000d6f4 == 0;
      uVar4 = 0;
LAB_0803b6a2:
      FUN_0803a8c8(_DAT_2000d724,uVar4 - uVar1,bVar3);
      iVar5 = FUN_0803ae78();
      if (iVar5 == 0) {
        _DAT_e000ed04 = 0x10000000;
        DataSynchronizationBarrier(0xf);
        InstructionSynchronizationBarrier(0xf);
      }
    }
    else {
      uVar4 = *(uint *)_DAT_2000d6f0[3];
      FUN_0803ad58();
      uVar1 = FUN_0803b578(&local_2c);
      if (local_2c == 0) {
        bVar3 = false;
        if (uVar1 < uVar4) goto LAB_0803b6a2;
        FUN_0803ae78();
        iVar5 = *(int *)(_DAT_2000d6f0[3] + 0xc);
        FUN_0803a150(iVar5 + 4);
        if ((*(byte *)(iVar5 + 0x28) & 4) == 0) {
          *(byte *)(iVar5 + 0x28) = *(byte *)(iVar5 + 0x28) & 0xfe;
        }
        else {
          iVar2 = FUN_0803b424(iVar5,*(int *)(iVar5 + 0x18) + uVar4,uVar1,uVar4);
          if ((iVar2 != 0) && (iVar2 = FUN_0803b518(iVar5,0,uVar4,0,0), iVar2 == 0)) {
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
LAB_0803b6fe:
        FUN_0803ae78();
      }
    }
    while (iVar2 = FUN_0803a5c4(_DAT_2000d724,&local_2c,0), iVar5 = local_24, iVar2 != 0) {
      if (-1 < local_2c) {
        if (*(int *)(local_24 + 0x14) != 0) {
          FUN_0803a150(local_24 + 4);
        }
        iVar2 = FUN_0803b578(auStack_30);
        switch(local_2c) {
        case 0:
        case 1:
        case 2:
        case 6:
        case 7:
          *(byte *)(iVar5 + 0x28) = *(byte *)(iVar5 + 0x28) | 1;
          iVar2 = FUN_0803b424(iVar5,*(int *)(iVar5 + 0x18) + local_28,iVar2);
          if (((iVar2 != 0) &&
              ((**(code **)(iVar5 + 0x20))(iVar5), (*(byte *)(iVar5 + 0x28) & 4) != 0)) &&
             (iVar5 = FUN_0803b518(iVar5,0,*(int *)(iVar5 + 0x18) + local_28,0,0), iVar5 == 0)) {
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
          FUN_0803b424(iVar5,local_28 + iVar2,iVar2,iVar2);
          break;
        case 5:
          if ((*(byte *)(iVar5 + 0x28) & 2) == 0) {
            FUN_08039d84(iVar5);
          }
          else {
            *(byte *)(iVar5 + 0x28) = *(byte *)(iVar5 + 0x28) & 0xfe;
          }
        }
      }
    }
  } while( true );
}

void FUN_0803bb88(void)

{
  FUN_080386d8(0x19,0);
  FUN_0801fa38(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/powerManage/powerControl.c"
               ,0x56,"PM_Peripheral_PowerOn");
  FUN_080381e0(1);
  FUN_080386d8(0x1b,1);
  FUN_080386d8(0x1e,1);
  FUN_080381e0(1);
  FUN_080386d8(0x1c,1);
  FUN_080386d8(0x1d,1);
  FUN_080386d8(0x1f,1);
  FUN_080381e0(2);
  FUN_080386d8(0x25,0);
  FUN_080386d8(0x18,1);
  FUN_080381e0(2);
  FUN_08038e68();
  FUN_0801d1b4();
  FUN_0801d1a8(1);
  DAT_2000d72d = 1;
  return;
}

void FUN_0803bc20(void)

{
  FUN_0801fa38(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/powerManage/powerControl.c"
               ,0x72,"PM_Peripheral_Shutdown");
  FUN_0801d1a8(0);
  FUN_080386d8(0x31,0);
  FUN_080386d8(0x34,0);
  FUN_080386d8(0x1b,0);
  FUN_080386d8(0x1e,0);
  FUN_080386d8(0x1c,0);
  FUN_080386d8(0x1d,0);
  FUN_080386d8(0x1f,0);
  FUN_080386d8(0x19,1);
  FUN_08038d6c(0);
  FUN_0801fa38(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/powerManage/powerControl.c"
               ,0x81,"backlight off");
  DAT_2000d72d = 0;
  return;
}

undefined1 FUN_0803bcb4(void)

{
  return DAT_2000d72c;
}

bool FUN_0803bcc0(void)

{
  int iVar1;

  iVar1 = FUN_080387fc(0x26);
  return iVar1 == 0;
}

undefined1 FUN_0803bcd0(void)

{
  return DAT_2000d72d;
}

void FUN_0803bcdc(void)

{
  FUN_0801f9d8();
  FUN_0801fa38(4,&DAT_08054450,
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/powerManage/powerManageTask.c"
               ,0x2a,"powerManageTask Running");
  do {
    FUN_0803bf80();
    FUN_0803c260();
    FUN_08038054(5);
  } while( true );
}

void FUN_0803bd14(uint param_1,int param_2)

{
  ushort uVar1;
  short sVar2;

  if (*(short *)(&DAT_2000047c + param_2 * 6) == 0) {
    if (param_1 < *(ushort *)(&DAT_08054472 + param_2 * 6)) {
      sVar2 = *(short *)(param_2 * 6 + 0x2000047a) + -1;
      if (sVar2 == 0) {
        *(undefined2 *)(param_2 * 6 + 0x2000047a) = 600;
        *(undefined2 *)(&DAT_2000047c + param_2 * 6) = 1;
        return;
      }
      *(short *)(param_2 * 6 + 0x2000047a) = sVar2;
      return;
    }
    uVar1 = *(ushort *)(param_2 * 6 + 0x2000047a);
    if (uVar1 < 600) {
      *(ushort *)(param_2 * 6 + 0x2000047a) = uVar1 + 1;
      return;
    }
  }
  else {
    if (*(ushort *)(&DAT_08054474 + param_2 * 6) < param_1) {
      sVar2 = *(short *)(param_2 * 6 + 0x2000047a) + -1;
      if (sVar2 == 0) {
        *(undefined2 *)(param_2 * 6 + 0x2000047a) = 600;
        *(undefined2 *)(&DAT_2000047c + param_2 * 6) = 0;
        return;
      }
      *(short *)(param_2 * 6 + 0x2000047a) = sVar2;
      return;
    }
    uVar1 = *(ushort *)(param_2 * 6 + 0x2000047a);
    if (uVar1 < 600) {
      *(ushort *)(param_2 * 6 + 0x2000047a) = uVar1 + 1;
    }
  }
  return;
}

void FUN_0803be54(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  iVar1 = FUN_08039928(2);
  uVar3 = ((uint)((ulonglong)((uint)(iVar1 * 0x107) >> 3) * 0xea0ea0f >> 0x20) & 0x1ffff) >> 1;
  if (DAT_20000634 == '\0') {
    if ((uVar3 - 1000 & 0xffff) < 0x1f5) {
      uVar3 = FUN_0803ad74();
      if (_DAT_2000d740 < uVar3) {
        FUN_08013f64(0,1);
      }
      goto LAB_0803bec2;
    }
    iVar1 = FUN_0803ad74();
    _DAT_2000d740 = iVar1 + 500;
  }
  else {
    if ((uVar3 - 900 & 0xffff) < 0x2bd) {
      _DAT_2000d73c = FUN_0803ad74();
      goto LAB_0803bec2;
    }
    uVar2 = FUN_0803ad74();
    if (_DAT_2000d73c < uVar2) {
      FUN_08013f64(0);
    }
  }
  if (0x640 < uVar3) {
    if (_DAT_2000d748 < 200) {
      _DAT_2000d748 = _DAT_2000d748 + 1;
      _DAT_2000d74a = 0;
      _DAT_2000d74c = 0;
      return;
    }
    FUN_08013968(1,0);
    FUN_08013968(2,1);
    return;
  }
  if (uVar3 < 900) {
    if (_DAT_2000d74a < 200) {
      _DAT_2000d748 = 0;
      _DAT_2000d74a = _DAT_2000d74a + 1;
      _DAT_2000d74c = 0;
      return;
    }
    FUN_08013968(1);
    FUN_08013968(2,0);
    return;
  }
LAB_0803bec2:
  if (_DAT_2000d74c < 200) {
    _DAT_2000d74c = _DAT_2000d74c + 1;
    _DAT_2000d74a = 0;
    _DAT_2000d748 = 0;
  }
  else {
    FUN_08013968(1,0);
    FUN_08013968(2,0);
  }
  return;
}

void FUN_0803bf80(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;

  iVar2 = FUN_0803bcb4();
  if (iVar2 == 0) {
    return;
  }
  iVar2 = FUN_08039928(2);
  if (iVar2 == -1) {
    if (DAT_2000d738 == '\0') {
      DAT_2000d738 = '\x01';
    }
  }
  else {
    if (DAT_2000d738 == '\x01') {
      DAT_2000d738 = '\x02';
    }
    uVar3 = FUN_08039a20();
    uVar3 = ((uint)((ulonglong)uVar3 * 0xcccccccd >> 0x20) & 0x7ffff) >> 3;
    _DAT_2000d736 = (undefined2)uVar3;
    iVar2 = FUN_0803ad74();
    if (2000 < (uint)(iVar2 - _DAT_2000d744)) {
      _DAT_2000d744 = FUN_0803ad74();
    }
    if (uVar3 < 0x2ee) {
      if (_DAT_20000474 == 0) {
        _DAT_2000047c = 1;
        _DAT_20000474 = 0x960;
      }
      else {
        _DAT_20000474 = _DAT_20000474 - 1;
      }
    }
    else if (uVar3 < 0x321) {
      if (_DAT_20000474 < 0x960) {
        _DAT_20000474 = _DAT_20000474 + 1;
      }
    }
    else if (_DAT_20000476 == 0) {
      _DAT_2000047c = 0;
      _DAT_20000476 = 600;
    }
    else {
      _DAT_20000476 = _DAT_20000476 + -1;
    }
    FUN_0803bd14(uVar3,1);
    FUN_0803bd14(uVar3,2);
    FUN_0803bd14(uVar3,3);
    FUN_0803bd14(uVar3,4);
    FUN_0803bd14(uVar3,5);
  }
  if (_DAT_20000488 == 1) {
    if (DAT_2000d739 == '\x01') goto LAB_0803c044;
    DAT_2000d739 = true;
  }
  else {
    bVar1 = _DAT_2000048e == 0;
    if ((bool)DAT_2000d739 == bVar1) goto LAB_0803c044;
    DAT_2000d739 = bVar1;
    if (_DAT_2000048e != 0) {
      FUN_0802bc20(4,1);
      FUN_0802bc20(0,1);
      FUN_0802bb80(1);
      DAT_2000796d = 0;
      FUN_0802c520(0,2);
      goto LAB_0803c044;
    }
  }
  FUN_0802bc20(4,0);
  FUN_0802bc20(0);
  FUN_0802bb80(0);
  FUN_0802c520(0);
  DAT_2000796d = 1;
LAB_0803c044:
  FUN_0803be54();
  return;
}

void FUN_0803c10c(void)

{
  if ((_DAT_20000494 == 1) || (_DAT_2000049a == 0)) {
    DAT_2000d74e = '\0';
  }
  else if (DAT_2000d74e != '\0') {
    FUN_08044b38();
  }
  return;
}

void FUN_0803c138(void)

{
  byte bVar1;

  bVar1 = FUN_080389ec();
  if (_DAT_20000494 != 1) {
    if (_DAT_2000049a == 0) {
      bVar1 = bVar1 | 1;
    }
    if (bVar1 == 0) {
      FUN_08044b40();
    }
  }
  return;
}

bool FUN_0803c164(void)

{
  if (DAT_2000d750 == '\0') {
    return DAT_2000d751 != '\0';
  }
  return true;
}

void FUN_0803c180(undefined4 *param_1)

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

void FUN_0803c198(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 1) {
    FUN_0801f550(&DAT_2000d750,param_1,param_3,param_4,param_4);
  }
  else {
    FUN_0801f56a(&DAT_2000d750,param_1);
  }
  return;
}

void FUN_0803c1b8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 1) {
    FUN_0801f550(&DAT_2000d774,param_1,param_3,param_4,param_4);
  }
  else {
    FUN_0801f56a(&DAT_2000d774,param_1);
  }
  return;
}

undefined1 FUN_0803c1e4(void)

{
  return DAT_2000d74f;
}

byte FUN_0803c1f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  bool bVar2;

  iVar1 = FUN_0801f584(&DAT_2000d750,2,param_3,param_4,param_4);
  if (iVar1 == 0) {
    iVar1 = FUN_0801f584(&DAT_2000d750,3);
    if (iVar1 == 0) {
      iVar1 = FUN_0801f584(&DAT_2000d750,4);
      if (iVar1 == 0) {
        iVar1 = FUN_0801f584(&DAT_2000d750,5);
        if (iVar1 == 0) {
          iVar1 = FUN_0801f584(&DAT_2000d750,6);
          if (iVar1 == 0) {
            iVar1 = FUN_0801f584(&DAT_2000d750,7);
            if (iVar1 == 0) {
              iVar1 = FUN_0801f584(&DAT_2000d750,1);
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

void FUN_0803c260(void)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *local_28 [4];
  char *local_18;
  char *pcStack_14;

  uVar2 = _DAT_2000d770;
  uVar5 = _DAT_2000d768;
  uVar3 = _DAT_2000d75c;
  uVar6 = (uint)DAT_2000d754;
  switch(uVar6) {
  case 0:
    DAT_2000d754 = 1;
    iVar4 = FUN_0803ad74();
    _DAT_2000d758 = iVar4 + 10000;
    iVar4 = FUN_0803ad74();
    _DAT_2000d75c = iVar4 + 0x96;
    FUN_0803c180(&DAT_08054290);
    break;
  case 1:
    uVar2 = FUN_0803ad74();
    uVar5 = _DAT_2000d758;
    if (uVar3 <= uVar2) {
      _DAT_2000d75c = 0;
      if (DAT_2000d74f == '\0') {
        uVar3 = FUN_0803ad74();
        if (uVar3 < uVar5) {
          iVar4 = FUN_0803c164();
          if (iVar4 == 1) {
            FUN_0801fa38(3,&DAT_08054450,
                         "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/powerManage/powerSM.c"
                         ,0x127,"AWAKE-TO-FULLON");
            DAT_2000d754 = 2;
            iVar4 = FUN_0803ad74();
            _DAT_2000d780 = iVar4 + 1000;
            FUN_0803c180(&DAT_0805424c);
            _DAT_2000d758 = 0;
          }
        }
        else {
          FUN_0801fa38(3,&DAT_08054450,
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/powerManage/powerSM.c"
                       ,0x130,"Timeout: AWAKE-TO-PRESLEEP");
          DAT_2000d754 = 3;
          iVar4 = FUN_0803ad74();
          _DAT_2000d768 = iVar4 + 2000;
          FUN_0803c180(&DAT_08054254);
          _DAT_2000d758 = 0;
        }
      }
      else {
        DAT_2000d754 = 3;
        iVar4 = FUN_0803ad74();
        _DAT_2000d768 = iVar4 + 1000;
        FUN_0803c180(&DAT_08054254);
      }
    }
    break;
  case 2:
    uVar3 = FUN_0801f584(&DAT_2000d750,8);
    uVar5 = (uint)DAT_2000d77c;
    if (uVar5 != uVar3) {
      DAT_2000d77c = (byte)uVar3;
    }
    bVar1 = uVar5 != uVar3 && (uVar5 != 0 && uVar3 == 0);
    uVar3 = FUN_0803ad74();
    if (((_DAT_2000d780 < uVar3) && (iVar4 = FUN_0803bcc0(), iVar4 != 0)) && (DAT_20007ae1 == '\0'))
    {
      FUN_08044b3e();
    }
    iVar4 = FUN_0803c164();
    uVar3 = _DAT_2000d760;
    if (iVar4 == 0) {
      if (DAT_2000d74f == '\0') {
        if (DAT_2000d764 == '\x01') {
          uVar5 = FUN_0803ad74();
          if (uVar3 < uVar5) {
            DAT_2000d764 = '\0';
            DAT_2000d754 = 1;
            if (bVar1) {
              iVar4 = FUN_0803ad74();
              _DAT_2000d758 = iVar4 + 5000;
              FUN_0801fa38(3,&DAT_08054450,
                           "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/powerManage/powerSM.c"
                           ,0x17a,"SYSTEM WILL SHUTDOWN");
            }
            else {
              iVar4 = FUN_0803ad74();
              _DAT_2000d758 = iVar4 + 5000;
              FUN_0801fa38(3,&DAT_08054450,
                           "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/powerManage/powerSM.c"
                           ,0x17f,"SYSTEM WILL SHUTDOWN");
            }
            FUN_0803c180(&DAT_0805425c);
          }
        }
        else {
          iVar4 = FUN_0803ad74();
          _DAT_2000d760 = iVar4 + 5000;
          FUN_0801fa38(3,&DAT_08054450,
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/powerManage/powerSM.c"
                       ,0x166,"STAY in FULLON 5s");
          DAT_2000d764 = '\x01';
          iVar4 = FUN_08024abc();
          if ((iVar4 == 0) || (DAT_20007cd2 == '\x01')) {
            _DAT_2000d760 = FUN_0803ad74();
            FUN_0801fa38(3,&DAT_08054450,
                         "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/powerManage/powerSM.c"
                         ,0x16c,"do NOT STAY in FULLON 5s");
          }
        }
        break;
      }
    }
    else if (DAT_2000d74f == '\0') {
      if (DAT_2000d764 == '\x01') {
        DAT_2000d764 = '\0';
        DAT_2000d754 = 1;
        if (bVar1) {
          iVar4 = FUN_0803ad74();
          _DAT_2000d758 = iVar4 + 5000;
          FUN_0801fa38(3,&DAT_08054450,
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/powerManage/powerSM.c"
                       ,400,"SYSTEM WILL SHUTDOWN IN %d ms",5000);
        }
        else {
          iVar4 = FUN_0803ad74();
          _DAT_2000d758 = iVar4 + 5000;
          FUN_0801fa38(3,&DAT_08054450,
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/powerManage/powerSM.c"
                       ,0x196,"SYSTEM WILL SHUTDOWN IN %d ms",5000);
        }
        FUN_0803c180(&DAT_0805425c);
      }
      break;
    }
    DAT_2000d754 = 1;
    _DAT_2000d758 = 0;
    FUN_0801fa38(3,&DAT_08054450,
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/powerManage/powerSM.c"
                 ,0x15d,"SYSTEM IS REQUESTED TO FAST SLEEP");
    FUN_0803c180(&DAT_0805425c);
    break;
  case 3:
    if (DAT_2000d74f == '\0') {
      uVar3 = FUN_0803ad74();
      if (uVar3 < uVar5) {
        iVar4 = FUN_0803c164();
        if (iVar4 == 0) {
          if ((DAT_2000d774 == '\0') && (DAT_2000d775 == '\0')) {
            FUN_0801fa38(3,&DAT_08054450,
                         "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/powerManage/powerSM.c"
                         ,0x1b9,"NormalSleep: PRESLEEP-TO-SLEEP");
            DAT_2000d754 = 4;
            iVar4 = FUN_0803ad74();
            _DAT_2000d770 = iVar4 + 500;
            FUN_0803c180(&PTR_FUN_0803c7ac_1_0805426c);
          }
        }
        else if (iVar4 == 1) {
          FUN_0801fa38(3,&DAT_08054450,
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/powerManage/powerSM.c"
                       ,0x1c5,"PRESLEEP-TO-FULLON");
          DAT_2000d754 = 2;
          iVar4 = FUN_0803ad74();
          _DAT_2000d780 = iVar4 + 1000;
          FUN_0803c180(&DAT_08054264);
          _DAT_2000d768 = 0;
        }
      }
      else {
        DAT_2000d754 = 3;
        iVar4 = FUN_0803ad74();
        _DAT_2000d768 = iVar4 + 500;
        FUN_0801fa38(3,&DAT_08054450,
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/powerManage/powerSM.c"
                     ,0x1d2,"Timeout: Sleep Condition FALSE, 0x%x, 0x%x",DAT_2000d750,DAT_2000d774);
      }
    }
    else {
      uVar3 = FUN_0803ad74();
      if ((((uVar5 < uVar3) && (iVar4 = FUN_0803c164(), iVar4 == 0)) && (DAT_2000d774 == '\0')) &&
         (DAT_2000d775 == '\0')) {
        FUN_0801fa38(3,&DAT_08054450,
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/powerManage/powerSM.c"
                     ,0x1a7,"FastSleep: PRESLEEP-TO-SLEEP");
        DAT_2000d754 = 4;
        iVar4 = FUN_0803ad74();
        _DAT_2000d770 = iVar4 + 3000;
        FUN_0803c180(&PTR_FUN_0803c7ac_1_0805426c);
      }
    }
    break;
  case 4:
    uVar3 = FUN_0803ad74();
    if (uVar3 < uVar2) {
      if (DAT_2000d74f == '\0') {
        FUN_0803c10c();
      }
      if ((DAT_2000796e == '\0') && (iVar4 = FUN_0803c164(), iVar4 == 1)) {
        FUN_08038054(0x14);
        FUN_0801fa38(3,&DAT_08054450,
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/powerManage/powerSM.c"
                     ,0x1e6,"SLEEP-TO-PM_START");
        DAT_2000d754 = 0;
        iVar4 = FUN_0803ad74();
        _DAT_2000d780 = iVar4 + 1000;
        FUN_0803c180(&PTR_FUN_0803c7ac_1_0805427c);
        _DAT_2000d770 = 0;
      }
    }
    else {
      if (DAT_2000d74f == '\0') {
        FUN_0803c138();
      }
      _DAT_2000da38 = 0x3e;
      FUN_0801fa38(1,&DAT_08054450,
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/powerManage/powerSM.c"
                   ,0x216,"go to sleep");
      FUN_080382ec(_DAT_2000da38);
    }
  }
  local_28[0] = "PM_START";
  local_28[1] = "PM_AWAKE";
  local_28[2] = "PM_FULLON";
  local_28[3] = "PM_PREPARE_SLEEP";
  local_18 = "PM_SLEEP";
  pcStack_14 = "PM_LOGO";
  if ((DAT_2000d754 != uVar6) || (iVar4 = FUN_0803ad74(), 5000 < (uint)(iVar4 - _DAT_2000d778))) {
    FUN_0801fa38(4,&DAT_08054450,
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/powerManage/powerSM.c"
                 ,0x22c,"PM_Internal.Pm_State:%s->%s",local_28[uVar6],local_28[DAT_2000d754]);
    _DAT_2000d778 = FUN_0803ad74();
  }
  return;
}

undefined1 FUN_0803c7a0(void)

{
  return DAT_2000d754;
}

void FUN_0803c7ac(void)

{
  switch(DAT_2000d754) {
  case 1:
    FUN_0801fa38(3,&DAT_08054450,
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/powerManage/powerSM.c"
                 ,0x25e,"MCU PowerMode Report: AWAKE");
    break;
  case 2:
    FUN_0801fa38(3,&DAT_08054450,
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/powerManage/powerSM.c"
                 ,0x263,"MCU PowerMode Report: FULLON");
    break;
  case 3:
    FUN_0801fa38(3,&DAT_08054450,
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/powerManage/powerSM.c"
                 ,0x267,"MCU PowerMode Report: PM_PREPARE_SLEEP");
    break;
  case 4:
    FUN_0801fa38(3,&DAT_08054450,
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/powerManage/powerSM.c"
                 ,0x26b,"MCU PowerMode Report: STANDBY");
    break;
  default:
    FUN_0801fa38(2,&DAT_08054450,
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/powerManage/powerSM.c"
                 ,0x26f,"MCU PowerMode Error: %d",DAT_2000d754);
  }
  return;
}

void FUN_0803c8d4(void)

{
  DAT_2000d8d4 = 0;
  FUN_0801fa38(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
               ,0x2a7,"InteractionEgg[0]=%d",0);
  FUN_080297e0(0);
  return;
}

void FUN_0803c90c(void)

{
  if (DAT_2000d8d5 == '\x02') {
    FUN_080297e0(0);
    DAT_2000d8d5 = '\0';
    FUN_0801fa38(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x299,"InteractionEgg[1]=%d",0);
  }
  FUN_0801c428(0);
  return;
}

void FUN_0803c958(void)

{
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
               ,0x2d9,"timeout CthCldDrvgInfoReq=0");
  FUN_0801c89c(0);
  return;
}

void FUN_0803ca04(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  if (DAT_2000d8ab == '\x01') {
    uVar1 = _DAT_2000d7c0 - _DAT_2000d8b0;
    uVar3 = (uint)_DAT_2000d7bc - (uint)_DAT_2000d8ac & 0xffff;
    if (DAT_2000d8b4 != '\x01') {
      uVar2 = 0;
      goto LAB_0803ca3e;
    }
  }
  else {
    if (DAT_2000d8b4 != '\x01') {
      return;
    }
    uVar1 = 0;
    uVar3 = 0;
  }
  uVar2 = _DAT_2000d7c8 - _DAT_2000d8b8;
LAB_0803ca3e:
  if (999 < uVar3) {
    uVar3 = 1000;
  }
  FUN_08020d98(uVar1 / 1000,uVar2 / 1000,
               ((uint)((ulonglong)uVar3 * 0xcccccccd >> 0x20) & 0x7ff) >> 3,uVar1 * 0x10624dd3);
  DAT_2000d8ab = 0;
  DAT_2000d8b4 = 0;
  _DAT_2000d8b0 = 0;
  _DAT_2000d7c0 = 0;
  _DAT_2000d8b8 = 0;
  _DAT_2000d7c8 = 0;
  _DAT_2000d8ac = 0;
  _DAT_2000d7bc = 0;
  DAT_2000d830 = 0;
  _DAT_2000d832 = 0;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
               ,0x76a,"charge over...");
  return;
}

void FUN_0803caf0(void)

{
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
               ,0x1279,"UNLOCK/LOCK STOP");
  FUN_08038d7e(0);
  return;
}

void FUN_0803cd40(int param_1)

{
  int iVar1;

  if ((param_1 - 1U & 0xff) < 2) {
    FUN_08022d74(param_1 == 1);
  }
  iVar1 = FUN_080207e4();
  if (iVar1 != 9) {
    FUN_08023cd4(1,param_1);
  }
  FUN_0801fa38(4,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
               ,0x15b7,"RemoteShutdown=%d",param_1);
  return;
}

void FUN_0803cdd8(int param_1)

{
  int iVar1;

  iVar1 = FUN_08023380();
  if (iVar1 != param_1) {
    iVar1 = FUN_080207e4();
    if (iVar1 != 9) {
      FUN_0802d658(8,0xb,1);
    }
    FUN_0801fa38(4,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x15da,"SpdLimSts %d",param_1);
  }
  FUN_08023318(param_1);
  return;
}

void FUN_0803ce28(int param_1)

{
  uint uVar1;

  uVar1 = param_1 - 1U & 0xff;
  if (uVar1 < 2) {
    FUN_0801fa38(4,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x15e8,"SetPasswordStartSet %d",param_1 + -1);
    FUN_08022814(uVar1);
  }
  return;
}

void FUN_0803ce68(int param_1)

{
  FUN_0801fa38(4,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
               ,0x15f4,"AutCntDwnOffSet=%d",param_1);
  if ((param_1 - 2U & 0xff) < 0xb3) {
    FUN_08021e7c(param_1);
  }
  else if (param_1 == 0xff) {
    FUN_080228d8(0);
    return;
  }
  FUN_080228d8(1);
  return;
}

void FUN_0803cf60(int param_1)

{
  FUN_0801fa38(3,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
               ,0x166c,"TBOX_ShoPrsCustBtnSet1:%X",param_1);
  if (((param_1 - 1U & 0xff) < 0x14) || (param_1 == 0x1f)) {
    FUN_080235b0(param_1);
  }
  return;
}

void FUN_0803cfa0(int param_1)

{
  FUN_0801fa38(3,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
               ,0x1679,"TBOX_ShoPrsCustBtnSet2:%X",param_1);
  if (((param_1 - 1U & 0xff) < 0x14) || (param_1 == 0x1f)) {
    FUN_0802349c(param_1);
  }
  return;
}

void FUN_0803cffc(int param_1)

{
  FUN_0801fa38(3,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
               ,0x1696,"BOX_SayhelloSoundSet1:%X",param_1);
  if ((param_1 - 1U & 0xff) < 8) {
    FUN_080236c4(param_1);
  }
  else if (param_1 == 0xf) {
    FUN_080236c4(0);
  }
  return;
}

void FUN_0803d048(int param_1)

{
  FUN_0801fa38(3,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
               ,0x16a7,"BOX_SayhelloSoundSet2:%X",param_1);
  if ((param_1 - 1U & 0xff) < 8) {
    FUN_08023638(param_1);
  }
  else if (param_1 == 0xf) {
    FUN_08023638(0);
  }
  return;
}

void FUN_0803d094(int param_1)

{
  FUN_0801fa38(3,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
               ,0x16b8,"TBOX_ChrgnPwrSet:%X",param_1);
  if ((param_1 - 1U & 0xff) < 0xb) {
    FUN_08023414(param_1);
  }
  return;
}

void FUN_0803d0d4(int param_1)

{
  FUN_0801fa38(3,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
               ,0x16d0,"TOAutoSdSet:%X",param_1);
  if ((param_1 - 1U & 0xff) < 0xc) {
    FUN_08022b7c(param_1,1);
  }
  else if (param_1 == 0xf) {
    FUN_08022c6c(0);
  }
  return;
}

void FUN_0803d120(int param_1)

{
  FUN_0801fa38(4,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
               ,0x16e1,"AlrmSoundSet:%d",param_1);
  if ((param_1 - 1U & 0xff) < 0xb) {
    FUN_0802252c(param_1);
  }
  return;
}

void FUN_0803d160(int param_1)

{
  FUN_0801fa38(4,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
               ,0x16ee,"StrtUpSoundSet:%d",param_1);
  if ((param_1 - 1U & 0xff) < 0xb) {
    FUN_080224b0(param_1);
  }
  return;
}

void FUN_0803d1a0(int param_1)

{
  FUN_0801fa38(4,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
               ,0x16fb,"ShutDwnSoundSet:%d",param_1);
  if ((param_1 - 1U & 0xff) < 0xb) {
    FUN_080225a4(param_1);
  }
  return;
}

void FUN_0803d1e0(int param_1)

{
  FUN_0801fa38(4,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
               ,0x1708,"AntithftSoundSet:%d",param_1);
  if ((param_1 - 1U & 0xff) < 3) {
    FUN_08022620(param_1);
  }
  return;
}

void FUN_0803d220(int param_1)

{
  FUN_0801fa38(4,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
               ,0x1715,"SoundVolSet:%d",param_1);
  if ((param_1 - 1U & 0xff) < 100) {
    FUN_08022e40(param_1);
  }
  else if (param_1 == 0x7f) {
    FUN_08022e40(0);
  }
  return;
}

void FUN_0803d324(void)

{
  int iVar1;

  if ((DAT_2000d89c & 0x10) != 0) {
    FUN_0801fa38(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x1d0,"setHDCFct=%d",(DAT_2000d89c & 0x1f) >> 4);
    FUN_0801c3f8(0);
  }
  DAT_2000d89c = DAT_2000d89c & 0xef;
  iVar1 = FUN_0801b9a4();
  if (iVar1 == 0) {
    FUN_0801bafc();
    FUN_08022954();
  }
  return;
}

void FUN_0803d428(undefined4 param_1)

{
  FUN_0801c7c4();
  FUN_080386d8(5,param_1);
  return;
}

void FUN_0803d43c(uint param_1)

{
  if (DAT_2000d94b != param_1) {
    DAT_2000d94b = (byte)param_1;
    FUN_0801fa38(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x14b,"SLowBeam=%d",param_1);
  }
  FUN_0801c7b8(param_1);
  FUN_080386d8(4,param_1);
  return;
}

void FUN_0803d494(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;

  iVar2 = FUN_08022a04();
  if (param_2 == 1) {
    DAT_2000d89c = DAT_2000d89c | 1;
    FUN_08018c78(&LAB_0803d3f0_1);
    FUN_08018c10(&LAB_0803d3f0_1,3000);
    if (iVar2 == 1) {
      cVar1 = FUN_08022a4c();
      FUN_0801c3d4(cVar1 + '\x01');
    }
  }
  return;
}

void FUN_0803d4dc(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;

  iVar2 = FUN_08021444();
  if (param_2 == 1) {
    DAT_2000d89c = DAT_2000d89c | 2;
    FUN_08018c78(&LAB_0803d3bc_1);
    FUN_08018c10(&LAB_0803d3bc_1,3000);
    if (iVar2 == 1) {
      cVar1 = FUN_080214ac();
      FUN_0801c3e0(cVar1 + '\x01');
    }
  }
  return;
}

void FUN_0803d524(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0802af80(0,param_1,param_3,param_4,param_4);
  return;
}

void FUN_0803d530(void)

{
  int iVar1;

  if ((DAT_2000d89c & 4) != 0) {
    FUN_0803d524(0);
  }
  DAT_2000d89c = DAT_2000d89c & 0xfb;
  iVar1 = FUN_08035790();
  if (iVar1 == 0) {
    iVar1 = FUN_0803589c();
    FUN_08028df8(iVar1 == 2);
  }
  return;
}

void FUN_0803d56c(char param_1,int param_2)

{
  FUN_08028df8();
  if (param_2 == 1) {
    DAT_2000d89c = DAT_2000d89c | 4;
    FUN_08018c78(0x803d531);
    FUN_08018c10(0x803d531,3000);
    FUN_0803d524(param_1 + '\x01');
  }
  return;
}

void FUN_0803d5ac(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;

  iVar2 = FUN_08022ab8();
  if (param_2 == 1) {
    DAT_2000d89c = DAT_2000d89c | 8;
    FUN_08018c78(&LAB_0803d388_1);
    FUN_08018c10(&LAB_0803d388_1,3000);
    if (iVar2 == 1) {
      cVar1 = FUN_08022b00();
      FUN_0801c494(cVar1 + '\x01');
    }
  }
  return;
}

void FUN_0803d5f4(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = FUN_08022954();
  if (param_2 == 1) {
    DAT_2000d89c = DAT_2000d89c | 0x10;
    FUN_08018c78(0x803d325);
    FUN_08018c10(0x803d325,3000);
    if (iVar2 == 1) {
      uVar3 = FUN_08022998();
      FUN_0801fa38(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                   ,0x1e5,"EEPS_GetHDCFctSet=%d",uVar3);
      cVar1 = FUN_08022998();
      FUN_0801c3f8(cVar1 + '\x01');
    }
  }
  return;
}

void FUN_0803d664(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;

  iVar2 = FUN_08022164();
  if (param_2 == 1) {
    DAT_2000d89c = DAT_2000d89c | 0x80;
    FUN_08018c78(&LAB_0803d2f0_1);
    FUN_08018c10(&LAB_0803d2f0_1,3000);
    if (iVar2 == 1) {
      cVar1 = FUN_080221a8();
      FUN_0801c4dc(cVar1 + '\x01');
    }
  }
  return;
}

void FUN_0803d6f4(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;

  iVar2 = FUN_080222ec();
  if (param_2 == 1) {
    DAT_2000d89d = DAT_2000d89d | 2;
    FUN_08018c78(&LAB_0803d288_1);
    FUN_08018c10(&LAB_0803d288_1,3000);
    if (iVar2 == 1) {
      cVar1 = FUN_08022330();
      FUN_0801c380(cVar1 + '\x01');
    }
  }
  return;
}

void FUN_0803d73c(int param_1)

{
  if (param_1 == 1) {
    FUN_0801c3bc(2);
  }
  else if (param_1 == 2) {
    FUN_0801c3bc(1);
  }
  else {
    FUN_0801c3bc(0);
  }
  FUN_08018c78(&LAB_0803c8c8_1);
  FUN_08018c10(&LAB_0803c8c8_1,9000);
  return;
}

void FUN_0803d7b4(int param_1)

{
  int iVar1;

  iVar1 = FUN_08022438(param_1 == 1);
  if (iVar1 == 1) {
    FUN_08028da4(0x4e);
  }
  return;
}

void FUN_0803d7d0(int param_1)

{
  uint uVar1;

  uVar1 = param_1 - 1U & 0xff;
  if (uVar1 < 2) {
    FUN_0801fa38(4,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x16c5,"log 485  language %d",param_1 + -1);
    FUN_0803d7b4(uVar1);
  }
  return;
}

void FUN_0803d80c(void)

{
  int iVar1;

  iVar1 = FUN_08022cf8();
  if (iVar1 == 1) {
    FUN_08028da4(0x5f);
  }
  return;
}

void FUN_0803d85c(int param_1)

{
  if (param_1 == 0) {
    FUN_0802137c(0);
    FUN_080228d8(0);
  }
  else if (param_1 == 1) {
    FUN_0802137c(1);
  }
  return;
}

void FUN_0803d87c(int param_1)

{
  int iVar1;
  uint uVar2;

  uVar2 = param_1 - 1U & 0xff;
  if (uVar2 < 2) {
    FUN_0801fa38(4,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x15bf,"SeatSet=%d",param_1);
    FUN_0803d85c(uVar2);
    iVar1 = FUN_080207e4();
    if (iVar1 != 9) {
      FUN_08023cac(1,param_1);
    }
  }
  return;
}

undefined4 FUN_0803dd00(uint param_1,uint param_2)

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

void FUN_0803dd60(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 uVar4;
  short sVar5;
  undefined1 uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined1 uStack_25;
  undefined4 local_24;
  undefined2 local_20;
  undefined1 local_1e;
  undefined1 uStack_1d;
  undefined2 local_1c;
  undefined1 local_1a;

  iVar1 = FUN_0801b8f0();
  if (iVar1 == 0) {
    uVar3 = FUN_0801b904();
    uVar8 = FUN_0801b910();
    _DAT_2000d794 = FUN_0801b91c();
    DAT_2000d8a2 = 1;
    if ((uVar3 - 0x3e9 & 0xffff) < 0xfc16) {
      uVar3 = 1000;
      _DAT_2000d8a0 = 1000;
LAB_0803dec0:
      uVar7 = ((uint)((ulonglong)uVar3 * 0x51eb851f >> 0x20) & 0x1fff) >> 5;
    }
    else {
      _DAT_2000d8a0 = (undefined2)uVar3;
      uVar7 = 0;
      if ((uVar3 - 1 & 0xffff) < 0xfffe) {
        if (uVar3 % 100 == 0) goto LAB_0803dec0;
        uVar7 = uVar3 / 100 + 1 & 0xff;
      }
    }
  }
  else {
    uVar7 = 0;
    DAT_2000d8a2 = 0;
    uVar3 = 0xffff;
    _DAT_2000d8a0 = 0xffff;
    _DAT_2000d794 = 0xffff;
    uVar8 = 0xffff;
  }
  iVar1 = _DAT_2000d794;
  FUN_0801c704(uVar7);
  FUN_0801c4a0(uVar3);
  FUN_0801c4ac(uVar8);
  FUN_0801c4b8(iVar1);
  FUN_08028f44(uVar8);
  if (iVar1 == 0xffff) {
    sVar5 = -1;
  }
  else {
    sVar5 = (short)iVar1 + 10000;
  }
  FUN_08028f78(sVar5);
  sVar5 = FUN_0801b998();
  FUN_08028fe0(sVar5 + 30000);
  FUN_0801c0fc();
  FUN_0802a440();
  iVar1 = FUN_0801b934();
  local_1c = 0x3c30;
  local_1a = 0x48;
  iVar2 = FUN_0801b958();
  local_24 = 0x17140c06;
  local_20 = 0x2620;
  local_1e = 0x2d;
  if ((iVar1 - 1U & 0xff) < 3) {
    uVar4 = (&uStack_1d)[iVar1];
  }
  else {
    uVar4 = 0x48;
  }
  if ((iVar2 - 1U & 0xff) < 7) {
    uVar6 = (&uStack_25)[iVar2];
  }
  else {
    uVar6 = 0x26;
  }
  if (uVar3 == 0xffff) {
    FUN_08029014(0xff,0xff);
LAB_0803df0e:
    FUN_0801c374(0);
    FUN_08028edc(0);
  }
  else {
    uVar3 = ((uint)((ulonglong)uVar3 * 0xcccccccd >> 0x20) & 0x7ffff) >> 3;
    iVar1 = FUN_080233fc();
    if (iVar1 == 0) {
      uVar9 = FUN_0803dd00(uVar4,uVar6);
      iVar1 = uVar3 * (int)uVar9;
      uVar7 = iVar1 / 100 & 0xffff;
      iVar2 = FUN_0803ad68(iVar1 >> 0x1f,(int)((ulonglong)uVar9 >> 0x20),iVar1 * 0x51eb851f);
      if (10000 < (uint)(iVar2 - _DAT_2000d998)) {
        _DAT_2000d998 = FUN_0803ad68();
        FUN_0801fa38(4,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                     ,0x595,"EnMilg=%d,v=%d,c=%d,s=%d",iVar1 / 100,uVar4,uVar6,uVar3);
      }
      uVar3 = uVar3 & 0xff;
      FUN_08029014(uVar3,uVar3,uVar3);
    }
    else {
      iVar1 = FUN_0801b964();
      uVar7 = (iVar1 * 10) / _DAT_2000794c & 0xffff;
      iVar1 = FUN_0803ad68();
      if (10000 < (uint)(iVar1 - _DAT_2000d998)) {
        _DAT_2000d998 = FUN_0803ad68();
        uVar8 = FUN_0801b964();
        FUN_0801fa38(4,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                     ,0x59f,"EnMilg=%d,soe=%d,last30km=%d",uVar7,uVar8,_DAT_2000794c);
      }
      uVar3 = uVar3 & 0xff;
      FUN_08029014(uVar3,uVar3,uVar3);
      if (uVar7 == 0xffff) goto LAB_0803df0e;
    }
    if (0xfd < uVar7) {
      uVar7 = 0xfe;
    }
    FUN_0801c374(uVar7 & 0xff);
    FUN_08028edc(uVar7);
  }
  return;
}

int FUN_0803e2c8(void)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  uint uVar19;

  DAT_2000d8ef = 0;
  uVar2 = FUN_0801b9b8();
  uVar3 = FUN_0802e234(0);
  uVar4 = FUN_0802e234(1);
  uVar5 = FUN_0802e234(2);
  uVar6 = FUN_0801b8f0();
  uVar7 = FUN_0801b9a4();
  uVar8 = FUN_0801bc28();
  uVar9 = FUN_0801ccd0();
  uVar10 = FUN_0802e264(1);
  uVar11 = FUN_0802e264(2);
  uVar12 = FUN_0802e264(0);
  uVar1 = _DAT_2000d8a0;
  switch(DAT_2000d98c) {
  case 0:
    FUN_0801fa38(4,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x70a,"disSp=%d,realSp=%d,odo=%d,t1=%d,t2=%d",_DAT_2000d8a8,uVar2,uVar3,uVar4,
                 uVar5);
    break;
  case 1:
    uVar2 = FUN_080387fc(0x1b);
    uVar3 = FUN_0801b934();
    FUN_0801fa38(4,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x70d,"soc=%d,chargePin=%d,BattUPlt=%d",uVar1,uVar2,uVar3);
    break;
  case 2:
    FUN_0801fa38(4,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x710,"timeout_0x49=%d,%d,%d",uVar6,uVar7,uVar8);
    break;
  case 3:
    uVar2 = FUN_0801c1b8();
    uVar3 = FUN_0801c1c4();
    uVar4 = FUN_0801c1d0();
    uVar5 = FUN_0801c1dc();
    uVar6 = FUN_0801c1e8();
    uVar7 = FUN_0801c1f4();
    FUN_0801fa38(4,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x713,"fault_0x89=%d,%d,%d,%d,%d,%d",uVar2,uVar3,uVar4,uVar5,uVar6,uVar7);
    break;
  case 4:
    uVar2 = FUN_0801bb50();
    uVar3 = FUN_0801bb5c();
    uVar4 = FUN_0801bb68();
    uVar5 = FUN_0801bb74();
    uVar6 = FUN_0801bb80();
    uVar7 = FUN_0801bb8c();
    uVar8 = FUN_0801bb98();
    uVar9 = FUN_0801bba4();
    uVar10 = FUN_0801bbb0();
    uVar11 = FUN_0801bbbc();
    uVar12 = FUN_0801bbc8();
    uVar13 = FUN_0801bbd4();
    uVar14 = FUN_0801bbe0();
    uVar15 = FUN_0801bbec();
    uVar16 = FUN_0801bbf8();
    uVar17 = FUN_0801bc04();
    uVar18 = FUN_0801bc10();
    FUN_0801fa38(4,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x718,"fault_0x59=%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d",uVar2,uVar3,
                 uVar4,uVar5,uVar6,uVar7,uVar8,uVar9,uVar10,uVar11,uVar12,uVar13,uVar14,uVar15,
                 uVar16,uVar17,uVar18);
    break;
  case 5:
    FUN_0801fa38(4,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x71f,"insPower=%d,singPC=%d,todayPC=%d,todayAPC=%d,totalPower=%d,odoAPC=%d",uVar9
                 ,uVar10,uVar11,_DAT_20007938,uVar12,_DAT_2000795c);
    break;
  case 6:
    uVar2 = FUN_0801bcb4();
    uVar3 = FUN_0801bde0();
    FUN_0801fa38(4,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x722,"ble sta=%d,unlcok=%d,shutdown=%d",uVar2,uVar3,DAT_2000d788);
  }
  uVar19 = DAT_2000d98c + 1;
  DAT_2000d98c = (char)uVar19 + (char)(uVar19 / 7) * -7;
  return uVar19 * -0x6db6db6d;
}

void FUN_0803e550(void)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_r1;
  short sVar6;
  int iVar7;
  int unaff_r8;

  iVar7 = 0;
  iVar3 = FUN_0803ad74();
  sVar6 = (100 - (ushort)DAT_20006726) * 3;
  iVar4 = FUN_080387fc(0x1b);
  if (iVar4 != 0) {
    FUN_0803ca04();
  }
  bVar1 = iVar4 == 0;
  FUN_0801c4c4(bVar1);
  uVar2 = _DAT_2000d8a0;
  iVar4 = FUN_0801b8f0();
  if (iVar4 == 0) {
    iVar7 = FUN_0801b940();
    unaff_r8 = _DAT_2000d794;
  }
  if (DAT_2000d8a2 == '\x01') {
    iVar4 = 1;
    _DAT_2000d8c0 = iVar3;
    if (iVar7 == 3) {
      _DAT_2000d7a4 = iVar3;
      iVar7 = FUN_080387fc(0x1b);
      if (iVar7 == 0) {
        iVar7 = 3;
        if (unaff_r8 < 5) {
          if (_DAT_2000d832 < 0x4b0) {
            _DAT_2000d832 = _DAT_2000d832 + 1;
            iVar4 = FUN_0803ad68();
            if (1000 < (uint)(iVar4 - _DAT_2000d9c8)) {
              _DAT_2000d9c8 = FUN_0803ad68();
              FUN_0801fa38(1,"NO_TAG",
                           "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                           ,0x7f6,"BCMA_floatFilterCounter=%d",_DAT_2000d832);
            }
LAB_0803e65a:
            iVar4 = 1;
            sVar6 = -1;
            if (DAT_2000d830 != '\x01') {
              iVar7 = 2;
            }
          }
          else {
            if (DAT_2000d830 == '\0') {
              _DAT_2000d7c4 =
                   FUN_0801f5e0(DAT_20000e82 + 2000,DAT_20000e81,DAT_20000e80,DAT_20000e7e,
                                DAT_20000e7d,DAT_20000e7c);
              _DAT_2000d7a0 = iVar3;
              FUN_0801fa38(1,"NO_TAG",
                           "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                           ,0x802,"Timestamp=%d:%X",_DAT_2000d7c4,_DAT_2000d7c4);
            }
            DAT_2000d830 = '\x01';
            sVar6 = -1;
          }
        }
        else {
          if (DAT_2000d8b4 == '\0') {
            DAT_2000d8b4 = '\x01';
            DAT_2000d830 = '\0';
            _DAT_2000d8b8 = iVar3;
          }
          else if (DAT_2000d830 != '\0') goto LAB_0803e65a;
          _DAT_2000d832 = 0;
          sVar6 = -1;
          iVar7 = 2;
          _DAT_2000d7c8 = iVar3;
        }
      }
      else {
        FUN_0803ca04();
        sVar6 = -1;
        iVar7 = 2;
      }
    }
    else if (iVar7 == 2) {
      _DAT_2000d7a0 = 0;
      _DAT_2000d7a4 = iVar3;
      iVar5 = FUN_080387fc(0x1b);
      iVar7 = iVar4;
      if (iVar5 == 0) {
        if (DAT_2000d8ab == '\0') {
          DAT_2000d8ab = '\x01';
          _DAT_2000d8ac = uVar2;
          DAT_2000d8b4 = '\0';
          _DAT_2000d8b8 = 0;
          _DAT_2000d7c8 = 0;
          _DAT_2000d8b0 = iVar3;
        }
        _DAT_2000d7bc = uVar2;
        _DAT_2000d7c0 = iVar3;
      }
      else {
        FUN_0803ca04();
      }
    }
    else {
      iVar4 = 0;
      _DAT_2000d7a0 = 0;
      FUN_0803ca04();
      iVar7 = 0;
    }
    iVar5 = FUN_080207e4();
    if (iVar5 == 5) {
      if (((bVar1) && (_DAT_2000d7a4 != 0)) && (600000 < (uint)(iVar3 - _DAT_2000d7a4))) {
        FUN_0801fa38(1,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                     ,0x845,"FSMS_SetChargeDone=eTRUE");
        FUN_08020564(1);
      }
      if (((iVar4 == 1) && (_DAT_2000d7a0 != 0)) && (600000 < (uint)(iVar3 - _DAT_2000d7a0))) {
        FUN_0801fa38(1,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                     ,0x84c,"FSMS_SetChargeDone=eTRUE");
        FUN_08020564(1);
      }
    }
  }
  else {
    iVar4 = FUN_080207e4();
    if (((iVar4 == 5) && (bVar1)) && (600000 < (uint)(iVar3 - _DAT_2000d8c0))) {
      FUN_0801fa38(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                   ,0x858,"FSMS_SetChargeDone=eTRUE");
      FUN_08020564(1);
    }
    FUN_0803ca04();
    sVar6 = -1;
    iVar7 = 0;
    iVar4 = 0;
  }
  iVar3 = FUN_080207e4();
  if ((iVar3 == 0xb) || (iVar3 = FUN_080207e4(), iVar3 == 10)) {
    if (DAT_2000d7bb == '\0') {
      FUN_08044950(1);
    }
    else {
      DAT_2000d7bb = DAT_2000d7bb + -1;
    }
  }
  else {
    if ((iVar4 == 1) && (iVar3 = FUN_080387fc(0x1b), iVar3 == 0)) {
      if (DAT_2000d8ed == '\0') {
        DAT_2000d8ed = '\x01';
        FUN_0802d658(0x13,0xb);
      }
    }
    else {
      DAT_2000d8ed = '\0';
    }
    iVar3 = FUN_080387fc(0x1b);
    if ((iVar3 == 0) && (iVar3 = FUN_080207e4(), iVar3 == 5)) {
      iVar3 = FUN_08038a48(1);
      if (iVar3 == 1) {
        _DAT_2000d7a8 = 0;
      }
      else if (199 < _DAT_2000d7a8) {
        FUN_08044950(0);
        goto LAB_0803e816;
      }
      _DAT_2000d7a8 = _DAT_2000d7a8 + 1;
      FUN_08044950(1);
    }
    else {
      _DAT_2000d7a8 = 0;
      FUN_08044950(1);
    }
  }
LAB_0803e816:
  FUN_08020bc0();
  FUN_0802aad4();
  FUN_08020bcc();
  FUN_0802ab08();
  FUN_08020bd8();
  FUN_0802ab3c();
  FUN_0802ab70((uint)(_DAT_2000d7c0 - _DAT_2000d8b0) / 1000);
  FUN_0802aba4((uint)(_DAT_2000d7c8 - _DAT_2000d8b8) / 1000);
  if ((uint)_DAT_2000d8ac < (uint)_DAT_2000d7bc) {
    iVar3 = (uint)_DAT_2000d7bc - (uint)_DAT_2000d8ac;
    FUN_0802ac0c(iVar3 / 10 & 0xff,extraout_r1,iVar3 * 0x66666667);
  }
  else {
    FUN_0802ac0c(0);
  }
  FUN_0802abd8(_DAT_2000d7c4);
  FUN_0802ada8();
  FUN_08028fac(sVar6);
  FUN_080292b8(iVar7);
  FUN_080292f8(bVar1);
  return;
}

void FUN_0803f0c0(void)

{
  uint uVar1;
  int iVar2;

  uVar1 = FUN_08038a00(0x22);
  if (uVar1 == 0) {
    _DAT_2000d930 = uVar1;
    iVar2 = FUN_08038bfc();
    if (iVar2 == 0) {
      FUN_08038bac(0,1);
      DAT_2000d837 = 1;
    }
    iVar2 = FUN_08038bfc(1);
    if (iVar2 == 0) {
      FUN_08038bac(1);
      iVar2 = FUN_08021930();
      if ((iVar2 == 0) && (_DAT_2000d89e < 3)) {
        _DAT_2000d89e = _DAT_2000d89e + 1;
      }
    }
  }
  else {
    iVar2 = FUN_08021930();
    if ((iVar2 == 0) && (DAT_2000d787 == '\x01')) {
      _DAT_2000d930 = _DAT_2000d930 + 1;
      if (0x9c3 < _DAT_2000d930) {
        _DAT_2000d930 = 0;
        _DAT_2000d89e = 0;
      }
    }
    else {
      _DAT_2000d930 = 0;
    }
    DAT_2000d837 = 0;
  }
  iVar2 = FUN_08038a00(0x23);
  if (iVar2 == 0) {
    _DAT_2000d93c = 0;
    iVar2 = FUN_08038bfc(2);
    if (iVar2 == 0) {
      FUN_08038bac(2,1);
    }
    iVar2 = FUN_08038bfc(3);
    if (iVar2 == 0) {
      FUN_08038bac(3,1);
      if (_DAT_2000d896 < 3) {
        _DAT_2000d896 = _DAT_2000d896 + 1;
      }
      DAT_2000d894 = 1;
    }
  }
  else {
    if (DAT_2000d893 == '\x01') {
      _DAT_2000d93c = _DAT_2000d93c + 1;
      if (0x9c3 < _DAT_2000d93c) {
        _DAT_2000d93c = 0;
        _DAT_2000d896 = 0;
      }
    }
    else {
      _DAT_2000d93c = 0;
    }
    DAT_2000d894 = 0;
  }
  iVar2 = FUN_08038a00(0x24);
  if (iVar2 == 0) {
    iVar2 = FUN_08038bfc(4);
    if (iVar2 == 0) {
      FUN_08038bac(4,1);
      DAT_2000d8a3 = 1;
    }
  }
  else {
    DAT_2000d8a3 = 0;
  }
  return;
}

void FUN_0803f210(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  uint local_1c;
  uint local_18;
  int local_14;

  iVar1 = FUN_080207e4();
  if (iVar1 == 9) {
    iVar1 = FUN_0803ad68();
    if (1000 < (uint)(iVar1 - _DAT_2000d9c4)) {
      _DAT_2000d9c4 = FUN_0803ad68();
      if (DAT_2000d913 == '\0') {
        iVar1 = FUN_08018d68();
        if (iVar1 == 1) {
          uVar2 = FUN_08020be4();
          FUN_0801f6d0(uVar2,&local_14,&local_18,&local_1c,auStack_20,auStack_24,auStack_28);
          if (((DAT_20000e82 + 2000 == local_14) && (DAT_20000e81 == local_18)) &&
             (DAT_20000e80 == local_1c)) {
            _DAT_2000d8f0 = 0;
          }
          else if (_DAT_2000d8f0 < 10) {
            _DAT_2000d8f0 = _DAT_2000d8f0 + 1;
            FUN_0801fa38(4,"NO_TAG",
                         "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                         ,0xf68,"1year=%d,month=%d,day=%d",local_14,local_18,local_1c);
            FUN_0801fa38(4,"NO_TAG",
                         "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                         ,0xf69,"2year=%d,month=%d,day=%d",DAT_20000e82 + 2000,DAT_20000e81,
                         DAT_20000e80);
          }
          else {
            FUN_0801fa38(1,"NO_TAG",
                         "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                         ,0xf6d,"3year=%d,month=%d,day=%d",local_14,local_18,local_1c);
            FUN_0801fa38(1,"NO_TAG",
                         "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                         ,0xf6e,"4year=%d,month=%d,day=%d",DAT_20000e82 + 2000,DAT_20000e81,
                         DAT_20000e80);
            FUN_0801f5e0(DAT_20000e82 + 2000,DAT_20000e81,DAT_20000e80,DAT_20000e7e,DAT_20000e7d,
                         DAT_20000e7c);
            FUN_08020e00();
            FUN_0801fa38(2,"NO_TAG",
                         "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                         ,0xf72,"time to clear trip2");
            FUN_08035c14();
            DAT_2000d913 = '\x01';
          }
        }
        else {
          _DAT_2000d8f0 = 0;
        }
      }
    }
  }
  else {
    DAT_2000d913 = '\0';
    _DAT_2000d8f0 = 0;
  }
  return;
}

void FUN_0803f534(void)

{
  int iVar1;
  uint uVar2;
  char cVar3;

  iVar1 = FUN_080207e4();
  if ((((iVar1 != 0x10) && (iVar1 = FUN_080207e4(), iVar1 != 0xb)) &&
      (iVar1 = FUN_080207e4(), iVar1 != 0xe)) &&
     (((iVar1 = FUN_080207e4(), iVar1 != 1 && (iVar1 = FUN_080207e4(), iVar1 != 0xc)) &&
      ((iVar1 = FUN_080207e4(), iVar1 != 0x10 && (iVar1 = FUN_080207e4(), iVar1 != 0x13)))))) {
    iVar1 = FUN_080387fc(0x18);
    if (iVar1 == 0) {
      FUN_0801c8a8(1);
      cVar3 = '\x01';
    }
    else {
      FUN_0801c8a8(0);
      cVar3 = '\x02';
    }
    if (DAT_2000d8e9 != cVar3) {
      DAT_2000d8e9 = cVar3;
      FUN_0801fa38(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                   ,0x100e,"chairSensor=%d",cVar3);
    }
    uVar2 = FUN_080387fc(0x15);
    FUN_0801c86c();
    FUN_08029a78(1 - uVar2 & 0xff);
    if (DAT_2000d974 != uVar2) {
      DAT_2000d974 = (byte)uVar2;
      FUN_0801fa38(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                   ,0x102c,"seatLock=%d",uVar2);
    }
    FUN_0801bab4();
    FUN_0802a0fc();
  }
  return;
}

void FUN_0803f608(void)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;

  iVar3 = FUN_0801bc28();
  if (iVar3 != 0) {
    DAT_20007a40 = 0;
    FUN_080298c4(0xff);
    FUN_08029698(0);
    FUN_080296d8(0);
    goto LAB_0803f8dc;
  }
  iVar3 = FUN_080207e4();
  iVar4 = FUN_0801be98();
  if ((iVar4 != 0) && (iVar4 != 3)) {
    if (iVar3 != 9) {
      FUN_080239ac();
    }
    FUN_0801fa38(4,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x103f,"DASHNewVersReq:%d",iVar4);
  }
  if ((iVar3 == 9) && (iVar5 = FUN_08024abc(), iVar5 == 1)) {
    if (DAT_2000d784 < 0x28) {
      DAT_2000d784 = DAT_2000d784 + 1;
    }
    else if (DAT_2000d784 < 0x50) {
      FUN_08023a18();
      FUN_0802a5dc();
      DAT_2000d784 = DAT_2000d784 + 1;
    }
    else if (DAT_2000d784 == 0x50) {
      FUN_080239ac(0);
      DAT_2000d784 = DAT_2000d784 + 1;
    }
    else {
      FUN_0802a5dc(iVar4);
    }
  }
  FUN_0801c3b0(iVar4);
  iVar4 = FUN_0801bce4();
  if ((iVar4 != 0) && (iVar4 != 3)) {
    if (iVar4 - 1U != (uint)DAT_200078a0) {
      FUN_0801fa38(4,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                   ,0x1061,"log 485 rx MileageUnit %d",iVar4 - 1U);
    }
    FUN_08021510(iVar4 - 1U & 0xff);
    FUN_0801fa38(4,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x1065,"SetMileageUnit:%d",iVar4);
  }
  FUN_08021568();
  FUN_0801c734();
  iVar4 = FUN_0801be54();
  if ((iVar4 != 0) && (iVar4 != 3)) {
    if (iVar4 - 1U != (uint)DAT_200078a1) {
      FUN_0801fa38(4,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                   ,0x1070,"log 485 rx TemperatureUnit %d",iVar4 - 1U);
    }
    FUN_080215c8(iVar4 - 1U & 0xff);
  }
  FUN_08021620();
  FUN_0801c740();
  iVar4 = FUN_0801bf78();
  if ((iVar4 != 0) && (iVar4 != 3)) {
    if (iVar4 - 1U != (uint)DAT_200078a4) {
      FUN_0801fa38(4,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                   ,0x107f,"log soc rx timeFormat %d",iVar4 - 1U);
    }
    FUN_08021680(iVar4 - 1U & 0xff);
    FUN_0801fa38(4,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x1083,"SetTimeFormat:%d",iVar4);
  }
  FUN_080216d8();
  FUN_0801c74c();
  iVar4 = FUN_0801be80();
  if (iVar4 != 0) {
    if (iVar4 - 1U != (uint)DAT_200078a3) {
      FUN_0801fa38(4,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                   ,0x108e,"log 485 language %d",iVar4 - 1U);
    }
    FUN_08021800(iVar4 - 1U & 0xff);
    FUN_0801fa38(4,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x1092,"language:%d",iVar4);
  }
  FUN_08021830();
  FUN_0801c770();
  DAT_20007a40 = FUN_0801bca8();
  cVar1 = FUN_0801bc90();
  DAT_20007a3d = cVar1 + '0';
  DAT_20007a3e = FUN_0801bc78();
  DAT_20007a3f = FUN_0801bc6c();
  DAT_20007a3a = FUN_0801bc60();
  DAT_20007a3b = FUN_0801bc54();
  DAT_20007a3c = FUN_0801bc3c();
  cVar1 = FUN_0801bea4();
  FUN_080298c4(cVar1 + '(');
  FUN_0801be8c();
  FUN_08029698();
  iVar4 = FUN_0801c004();
  if (iVar4 == 0) {
    if (iVar3 == 9) goto LAB_0803f786;
  }
  else if (iVar3 == 9) {
LAB_0803f786:
    iVar3 = FUN_08024abc();
    if (iVar3 == 1) {
      if (DAT_2000d789 < 0x28) {
        DAT_2000d789 = DAT_2000d789 + 1;
      }
      else if (DAT_2000d789 < 0x50) {
        FUN_0802330c();
        FUN_080296d8();
        FUN_0802330c();
        FUN_0801d190();
        DAT_2000d789 = DAT_2000d789 + 1;
      }
      else if (DAT_2000d789 == 0x50) {
        FUN_080232b0(0);
        DAT_2000d789 = DAT_2000d789 + 1;
      }
      else {
        FUN_080296d8(iVar4);
        FUN_0801d190(iVar4);
      }
    }
  }
  else {
    FUN_080232b0();
    FUN_0801fa38(4,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x10ab,"TBOX_WthrWarm:%d",iVar4);
  }
  FUN_0801beb0();
  FUN_0801d19c();
  cVar1 = FUN_0801c0f0();
  bVar2 = cVar1 - 1;
  if (1 < bVar2) {
    bVar2 = 0;
  }
  FUN_0802376c(bVar2);
  iVar3 = FUN_0801c108();
  if (iVar3 != 0) {
    FUN_080237f4();
  }
  iVar3 = FUN_0801c114();
  if (iVar3 != 0) {
    FUN_08023880();
  }
  FUN_0801bf1c();
  FUN_08023908();
LAB_0803f8dc:
  uVar6 = FUN_0801c1ac();
  iVar3 = FUN_0801bc28();
  if (iVar3 == 0) {
    FUN_08023248(uVar6);
  }
  FUN_080237d4();
  FUN_0802a6a0();
  FUN_08023860();
  FUN_0802a6e0();
  FUN_080238e8();
  FUN_0802a720();
  FUN_0801bc48();
  FUN_0802a3c4();
  FUN_0801bc84();
  FUN_0802a4a4();
  FUN_0801c200();
  FUN_0802a35c();
  FUN_0801c21c();
  FUN_0802a2f4();
  FUN_0801c228();
  FUN_0802a290();
  if (((DAT_2000d7cd == '\x01') && (iVar3 = FUN_0803ad74(), 3000 < (uint)(iVar3 - _DAT_2000d7ac)))
     && ((((iVar3 = FUN_0801c890(), iVar3 == 1 && (iVar3 = FUN_0801c200(), iVar3 != 0)) ||
          ((iVar3 = FUN_0801c890(), iVar3 == 2 && (iVar3 = FUN_0801c21c(), iVar3 != 0)))) ||
         ((iVar3 = FUN_0801c890(), iVar3 == 3 && (iVar3 = FUN_0801c228(), iVar3 != 0)))))) {
    FUN_0801fa38(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x1123,"clear CthCldDrvgInfoReq");
    FUN_0801c89c(0);
    FUN_08018c78(0x803c959);
    DAT_2000d7cd = '\0';
  }
  cVar1 = FUN_0802372c();
  FUN_0802a250((byte)(cVar1 - 1U) < 8);
  cVar1 = FUN_080236a4();
  FUN_0802a404((byte)(cVar1 - 1U) < 8);
  FUN_080232a4();
  FUN_0802a584();
  FUN_08022998();
  FUN_0802a75c();
  return;
}

void FUN_080407f8(int param_1)

{
  *(undefined1 *)(param_1 + 0x2000d888) = 0xa5;
  return;
}

void FUN_08040dfc(void)

{
  int iVar1;

  iVar1 = FUN_0801c2f4();
  if (iVar1 == 1) {
    FUN_0801d604(0,1);
  }
  iVar1 = FUN_0801c300();
  if (iVar1 == 1) {
    FUN_0801d604(1);
  }
  iVar1 = FUN_0801bcc0();
  if (iVar1 == 1) {
    FUN_0801d604(2,1);
    FUN_08020098(0x1d);
  }
  else if (iVar1 == 2) {
    FUN_0801d604(2,0);
  }
  iVar1 = FUN_0801bc1c();
  if (iVar1 == 1) {
    FUN_0801d604(3,1);
  }
  else if (iVar1 == 2) {
    FUN_0801d604(3,0);
  }
  return;
}

void FUN_08040e6c(void)

{
  int iVar1;

  iVar1 = FUN_08038a00(0x14);
  if (iVar1 == 0) {
    if (DAT_2000d912 == '\0') {
      if (DAT_2000d8ee == '\0') {
        _DAT_2000d9bc = FUN_0803ad74();
      }
      DAT_2000d8ee = DAT_2000d8ee + '\x01';
      FUN_0801fa38(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                   ,0x19c3,"P clickNum=%d",DAT_2000d8ee);
      DAT_2000d912 = '\x01';
    }
  }
  else if (DAT_2000d912 == '\x01') {
    DAT_2000d912 = '\0';
  }
  iVar1 = FUN_0803ad74();
  if (DAT_2000d8ee == '\0') {
    if (((DAT_2000d891 == '\x01') || (DAT_2000d892 == '\x01')) &&
       (500 < (uint)(iVar1 - _DAT_2000d9bc))) {
      DAT_2000d891 = '\0';
      DAT_2000d892 = '\0';
      FUN_0801fa38(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                   ,0x19ec,"clear pKeyDouble=%d,%d",0,0);
    }
  }
  else if ((iVar1 - _DAT_2000d9bc) - 0xfbU < 0x1d) {
    if (DAT_2000d892 == '\0' && DAT_2000d891 == '\0') {
      if (DAT_2000d8ee == '\x01') {
        DAT_2000d891 = DAT_2000d8ee;
        FUN_0801fa38(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                     ,0x19d9,"pKeyClick=%d",1);
      }
      else if (DAT_2000d8ee == '\x02') {
        DAT_2000d892 = '\x01';
        FUN_0801fa38(2,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                     ,0x19de,"pKeyDouble=%d",1);
      }
    }
    DAT_2000d8ee = '\0';
  }
  return;
}

undefined1 FUN_08041eb0(void)

{
  return DAT_2000d788;
}

void FUN_08041ebc(undefined4 param_1)

{
  DAT_2000d788 = (undefined1)param_1;
  FUN_0801fa38(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
               ,0x2189,"BCMA_Shutdown_LockUnlock=%d",param_1);
  return;
}

void FUN_08041ef0(void)

{
  DAT_2000d7b8 = 0;
  DAT_2000d7b9 = 0;
  DAT_2000d7ba = 0;
  return;
}

void FUN_08041f00(void)

{
  DAT_2000d7b8 = 0;
  DAT_2000d7b9 = 0;
  DAT_2000d7ba = 0;
  return;
}

void FUN_08041f10(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 - 0x9c5 < 0xfffff63a) {
    DAT_2000d7b9 = 0;
    DAT_2000d7ba = 0;
    if (DAT_2000d8c5 != '\x02') {
      if (DAT_2000d7b8 < 0x12) {
        DAT_2000d7b8 = DAT_2000d7b8 + 1;
      }
      else {
        DAT_2000d8c5 = '\x02';
        FUN_080386d8(1,0,2,&DAT_2000d8c5,param_4);
      }
    }
  }
  else if (param_1 < 0x8c) {
    DAT_2000d7b8 = 0;
    DAT_2000d7ba = 0;
    if (DAT_2000d8c5 == '\0') {
      if (DAT_2000d7b9 < 0x51) {
        DAT_2000d7b9 = DAT_2000d7b9 + 1;
      }
      else {
        DAT_2000d8c5 = '\x01';
      }
    }
  }
  else if (param_1 - 0xbf < 0x8a1) {
    DAT_2000d7b8 = 0;
    DAT_2000d7b9 = 0;
    if (DAT_2000d8c5 == '\x01') {
      if (DAT_2000d7ba < 0x51) {
        DAT_2000d7ba = DAT_2000d7ba + 1;
      }
      else {
        DAT_2000d8c5 = '\0';
      }
    }
  }
  else {
    FUN_08041ef0();
  }
  if (DAT_2000d915 != DAT_2000d8c5) {
    DAT_2000d915 = DAT_2000d8c5;
  }
  return;
}

void FUN_08041fcc(uint param_1)

{
  if (param_1 - 0x9c5 < 0xfffff63a) {
    DAT_2000d7b5 = 0;
    DAT_2000d7b6 = 0;
    if (DAT_2000d8c4 != '\x02') {
      if (DAT_2000d7b4 < 0x12) {
        DAT_2000d7b4 = DAT_2000d7b4 + 1;
      }
      else {
        DAT_2000d8c4 = '\x02';
        FUN_080386d8(0);
      }
    }
  }
  else if (param_1 < 600) {
    DAT_2000d7b4 = 0;
    DAT_2000d7b6 = 0;
    if (DAT_2000d8c4 == '\0') {
      if (DAT_2000d7b5 < 0x51) {
        DAT_2000d7b5 = DAT_2000d7b5 + 1;
      }
      else {
        DAT_2000d8c4 = '\x01';
      }
    }
  }
  else if (param_1 - 0x2bd < 0x6a3) {
    DAT_2000d7b4 = 0;
    DAT_2000d7b5 = 0;
    if (DAT_2000d8c4 == '\x01') {
      if (DAT_2000d7b6 < 0x51) {
        DAT_2000d7b6 = DAT_2000d7b6 + 1;
      }
      else {
        DAT_2000d8c4 = '\0';
      }
    }
  }
  else {
    FUN_08041f00();
  }
  if (DAT_2000d91a != DAT_2000d8c4) {
    DAT_2000d91a = DAT_2000d8c4;
    _DAT_2000d83a = (undefined2)param_1;
  }
  return;
}

void FUN_08042098(uint param_1)

{
  if (param_1 - 0x9c5 < 0xfffff63a) {
    DAT_2000d7b9 = 0;
    DAT_2000d7ba = 0;
    if (DAT_2000d8c7 != '\x02') {
      if (DAT_2000d7b8 < 0x12) {
        DAT_2000d7b8 = DAT_2000d7b8 + 1;
      }
      else {
        DAT_2000d8c7 = '\x02';
        FUN_080386d8(3,0);
      }
    }
  }
  else if (param_1 < 0x8c) {
    DAT_2000d7b8 = 0;
    DAT_2000d7ba = 0;
    if (DAT_2000d8c7 == '\0') {
      if (DAT_2000d7b9 < 0x51) {
        DAT_2000d7b9 = DAT_2000d7b9 + 1;
      }
      else {
        DAT_2000d8c7 = '\x01';
      }
    }
  }
  else if (param_1 - 0xbf < 0x8a1) {
    DAT_2000d7b8 = 0;
    DAT_2000d7b9 = 0;
    if (DAT_2000d8c7 == '\x01') {
      if (DAT_2000d7ba < 0x51) {
        DAT_2000d7ba = DAT_2000d7ba + 1;
      }
      else {
        DAT_2000d8c7 = '\0';
      }
    }
  }
  else {
    FUN_08041ef0();
  }
  if (DAT_2000d919 != DAT_2000d8c7) {
    DAT_2000d919 = DAT_2000d8c7;
    _DAT_2000d89a = (undefined2)param_1;
  }
  return;
}

void FUN_08042160(uint param_1)

{
  if (param_1 - 0x9c5 < 0xfffff63a) {
    DAT_2000d7b5 = 0;
    DAT_2000d7b6 = 0;
    if (DAT_2000d8c6 != '\x02') {
      if (DAT_2000d7b4 < 0x12) {
        DAT_2000d7b4 = DAT_2000d7b4 + 1;
      }
      else {
        DAT_2000d8c6 = '\x02';
        FUN_080386d8(2,0);
      }
    }
  }
  else if (param_1 < 600) {
    DAT_2000d7b4 = 0;
    DAT_2000d7b6 = 0;
    if (DAT_2000d8c6 == '\0') {
      if (DAT_2000d7b5 < 0x51) {
        DAT_2000d7b5 = DAT_2000d7b5 + 1;
      }
      else {
        DAT_2000d8c6 = '\x01';
      }
    }
  }
  else if (param_1 - 0x2bd < 0x6a3) {
    DAT_2000d7b4 = 0;
    DAT_2000d7b5 = 0;
    if (DAT_2000d8c6 == '\x01') {
      if (DAT_2000d7b6 < 0x51) {
        DAT_2000d7b6 = DAT_2000d7b6 + 1;
      }
      else {
        DAT_2000d8c6 = '\0';
      }
    }
  }
  else {
    FUN_08041f00();
  }
  if (DAT_2000d918 != DAT_2000d8c6) {
    DAT_2000d918 = DAT_2000d8c6;
    _DAT_2000d83a = (undefined2)param_1;
  }
  return;
}

void FUN_0804222c(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_2000d8c5 == '\x02') {
    if (DAT_2000d8c7 != '\x02') {
      FUN_08042098();
    }
  }
  else if (DAT_2000d8c7 == '\x02') {
    FUN_08041f10();
  }
  else {
    if (param_1 - 0xbb9 < 0xfffff446) {
      DAT_2000d7b9 = 0;
      DAT_2000d7ba = 0;
      if (DAT_2000d7b8 < 0x12) {
        DAT_2000d7b8 = DAT_2000d7b8 + 1;
      }
      else {
        DAT_2000d8c5 = '\x02';
        DAT_2000d8c7 = '\x02';
        FUN_080386d8(1,0,&DAT_2000d8c7,2,param_4);
        FUN_080386d8(3,0);
      }
    }
    else if (param_1 < 0x186) {
      DAT_2000d7b8 = 0;
      DAT_2000d7ba = 0;
      if (DAT_2000d8c7 == '\0') {
        if (DAT_2000d7b9 < 0x51) {
          DAT_2000d7b9 = DAT_2000d7b9 + 1;
        }
        else {
          DAT_2000d8c5 = '\x01';
          DAT_2000d8c7 = '\x01';
        }
      }
    }
    else if (param_1 - 0x1a5 < 0x9af) {
      DAT_2000d7b8 = 0;
      DAT_2000d7b9 = 0;
      if (DAT_2000d8c7 == '\x01') {
        if (DAT_2000d7ba < 0x51) {
          DAT_2000d7ba = DAT_2000d7ba + 1;
        }
        else {
          DAT_2000d8c5 = '\0';
          DAT_2000d8c7 = '\0';
        }
      }
    }
    else {
      FUN_08041ef0();
    }
    if (DAT_2000d917 != DAT_2000d8c5) {
      DAT_2000d917 = DAT_2000d8c5;
    }
  }
  return;
}

void FUN_08042324(uint param_1)

{
  if (DAT_2000d8c4 == '\x02') {
    if (DAT_2000d8c6 != '\x02') {
      FUN_08042160();
    }
  }
  else if (DAT_2000d8c6 == '\x02') {
    FUN_08041fcc();
  }
  else {
    if (param_1 - 0xc81 < 0xfffff37e) {
      DAT_2000d7b5 = 0;
      DAT_2000d7b6 = 0;
      if (DAT_2000d7b4 < 0x12) {
        DAT_2000d7b4 = DAT_2000d7b4 + 1;
      }
      else {
        DAT_2000d8c4 = '\x02';
        DAT_2000d8c6 = '\x02';
        FUN_080386d8(0);
        FUN_080386d8(2,0);
      }
    }
    else if (param_1 < 0x6a4) {
      DAT_2000d7b4 = 0;
      DAT_2000d7b6 = 0;
      if (DAT_2000d8c4 == '\0') {
        if (DAT_2000d7b5 < 0x51) {
          DAT_2000d7b5 = DAT_2000d7b5 + 1;
        }
        else {
          DAT_2000d8c4 = '\x01';
          DAT_2000d8c6 = '\x01';
        }
      }
    }
    else if (param_1 - 0x709 < 0x513) {
      DAT_2000d7b4 = 0;
      DAT_2000d7b5 = 0;
      if (DAT_2000d8c4 == '\x01') {
        if (DAT_2000d7b6 < 0x51) {
          DAT_2000d7b6 = DAT_2000d7b6 + 1;
        }
        else {
          DAT_2000d8c4 = '\0';
          DAT_2000d8c6 = '\0';
        }
      }
    }
    else {
      FUN_08041f00();
    }
    if (DAT_2000d916 != DAT_2000d8c4) {
      DAT_2000d916 = DAT_2000d8c4;
      _DAT_2000d83a = (undefined2)param_1;
    }
  }
  return;
}

void FUN_08042418(void)

{
  if (DAT_2000d9dc != DAT_2000d8c4) {
    DAT_2000d9dc = DAT_2000d8c4;
    FUN_0801fa38(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x237e,"Fault_left_front=%d,vol=%d,mod=%d",DAT_2000d8c4,_DAT_2000d83a,DAT_2000d8c8
                );
  }
  if (DAT_2000d9de != DAT_2000d8c6) {
    DAT_2000d9de = DAT_2000d8c6;
    FUN_0801fa38(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x2383,"Fault_right_front=%d,vol=%d,mod=%d",DAT_2000d8c6,0,DAT_2000d8c8);
  }
  if (DAT_2000d9df != DAT_2000d8c7) {
    DAT_2000d9df = DAT_2000d8c7;
    FUN_0801fa38(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x2388,"Fault_right_rear=%d,vol=%d,mod=%d",DAT_2000d8c7,_DAT_2000d89a,DAT_2000d8c8
                );
  }
  if (DAT_2000d9dd != DAT_2000d8c5) {
    DAT_2000d9dd = DAT_2000d8c5;
    FUN_0801fa38(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                 ,0x238d,"Fault_left_rear=%d,vol=%d,mod=%d",DAT_2000d8c5,0,DAT_2000d8c8);
  }
  return;
}

void FUN_08042594(void)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  iVar3 = FUN_080207e4();
  cVar1 = DAT_2000d8c8;
  if (iVar3 != 9) {
    DAT_2000d8c4 = 0;
    DAT_2000d8c6 = 0;
    DAT_2000d8c5 = 0;
    DAT_2000d8c7 = 0;
    DAT_2000d8c9 = 0;
    FUN_08041ef0();
    FUN_08041f00();
    return;
  }
  if (DAT_2000d8c9 != DAT_2000d8c8) {
    DAT_2000d8c9 = DAT_2000d8c8;
    FUN_08041ef0();
    FUN_08041f00();
  }
  if (DAT_2000d8ca == '\x01') {
    if (cVar1 == '\x01') {
      uVar4 = FUN_08039928(4);
      uVar5 = FUN_08039928(5);
      FUN_08041f10(uVar4);
      FUN_08041fcc(uVar5);
      return;
    }
    if (cVar1 == '\x02') {
      uVar4 = FUN_08039928(4);
      uVar5 = FUN_08039928(5);
      FUN_08042098(uVar4);
      FUN_08042160(uVar5);
      return;
    }
    if (cVar1 == '\x03') {
      uVar4 = FUN_08039928(4);
      uVar5 = FUN_08039928(5);
      FUN_0804222c(uVar4);
      FUN_08042324(uVar5);
      return;
    }
    return;
  }
  if (cVar1 != '\0') {
    _DAT_2000d8f4 = 0;
    return;
  }
  if (DAT_2000d8c4 == '\x02') {
    uVar2 = _DAT_2000d8f4 + 1;
    if (399 < (ushort)(_DAT_2000d8f4 + 1)) goto LAB_080426e0;
  }
  else {
    if ((((DAT_2000d8c5 == '\x02') || (DAT_2000d8c6 == '\x02')) ||
        (uVar2 = _DAT_2000d8f4, DAT_2000d8c7 == '\x02')) &&
       (uVar2 = _DAT_2000d8f4 + 1, 399 < (ushort)(_DAT_2000d8f4 + 1))) {
LAB_080426e0:
      _DAT_2000d8f4 = _DAT_2000d8f4 + 1;
      DAT_2000d8c4 = '\0';
      DAT_2000d8c5 = '\0';
      DAT_2000d8c6 = '\0';
      DAT_2000d8c7 = '\0';
      FUN_0801fa38(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                   ,0x23e3,"restore turn led");
      uVar2 = _DAT_2000d8f4;
    }
    _DAT_2000d8f4 = uVar2;
    uVar2 = _DAT_2000d8f4;
    if (DAT_2000d8c4 == '\x01') goto LAB_0804260c;
  }
  _DAT_2000d8f4 = uVar2;
  if (((DAT_2000d8c5 != '\x01') && (DAT_2000d8c6 != '\x01')) && (DAT_2000d8c7 != '\x01')) {
    return;
  }
LAB_0804260c:
  DAT_2000d8c4 = 0;
  DAT_2000d8c5 = 0;
  DAT_2000d8c6 = 0;
  DAT_2000d8c7 = 0;
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
               ,0x23f0,"restore turn led");
  return;
}

void FUN_08042734(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  switch(param_1) {
  case 0:
    FUN_080386d8(0);
    break;
  case 1:
    if (DAT_2000d8c5 == '\x02') {
      param_2 = 0;
    }
    FUN_080386d8(1,param_2,param_3,DAT_2000d8c5,param_4);
    break;
  case 2:
    if (DAT_2000d8c6 == '\x02') {
      param_2 = 0;
    }
    FUN_080386d8(2,param_2,param_3,DAT_2000d8c6,param_4);
    break;
  case 3:
    if (DAT_2000d8c7 == '\x02') {
      param_2 = 0;
    }
    FUN_080386d8(3,param_2,param_3,DAT_2000d8c7,param_4);
  }
  return;
}

void FUN_0804279c(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = FUN_0802ccb0();
  if (_DAT_2000d82c == 0) {
    if (iVar1 != 0) {
      FUN_08042734(0);
      FUN_08042734(1,0);
      FUN_08042734(2,0);
      FUN_08042734(3,0);
      return;
    }
    iVar1 = FUN_0802d644();
    if (iVar1 == 1) {
      _DAT_2000d82c = _DAT_2000d82c + 1;
      DAT_2000d944 = '\0';
      iVar1 = FUN_0802d858();
      if (iVar1 == 1) {
        FUN_0802d658(0x2a,5,2);
      }
    }
    FUN_08042734(0);
    FUN_08042734(1,0);
    FUN_08042734(2,0);
    FUN_08042734(3,0);
    if (DAT_2000d82a != '\n') {
      return;
    }
  }
  else {
    if (_DAT_2000d82c == 1) {
      if (DAT_2000d82e == '\0') {
        if (iVar1 == 1) {
          if (DAT_2000d944 == '\0') {
            DAT_2000d944 = '\x01';
            iVar2 = FUN_0802d858();
            if (iVar2 == 0) {
              FUN_0802d658(3,4,2);
            }
            DAT_2000d82a = DAT_2000d82a + '\x01';
            FUN_0801fa38(2,"NO_TAG",
                         "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                         ,0x3dd,"BCMA_fallingAudioCount:%d",DAT_2000d82a);
          }
        }
        else if (DAT_2000d944 == '\x01') {
          DAT_2000d944 = '\0';
          iVar2 = FUN_0802d858();
          if (iVar2 == 0) {
            FUN_0802d658(3,4,2);
          }
          DAT_2000d82a = DAT_2000d82a + '\x01';
          FUN_0801fa38(2,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/bcma.c"
                       ,0x3ef,"BCMA_fallingAudioCount:%d",DAT_2000d82a);
        }
        uVar3 = FUN_0802ccbc();
      }
      else {
        uVar3 = 0;
      }
    }
    else {
      uVar3 = 0;
    }
    FUN_08042734(0,uVar3);
    FUN_08042734(1,uVar3);
    FUN_08042734(2,uVar3);
    FUN_08042734(3,uVar3);
    if (DAT_2000d82a != '\n') {
      return;
    }
    if (iVar1 != 0) {
      return;
    }
  }
  DAT_2000d82e = 1;
  FUN_08020098(0x23);
  return;
}

void FUN_08043e8c(undefined4 param_1,int param_2)

{
  if (param_2 == 4) {
    FUN_0803c198(1);
    FUN_0801c758(1);
    FUN_0801c764(0);
    FUN_0801fa38(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/nfca.c"
                 ,0x1af,"NFCA_entryNormal");
  }
  else {
    FUN_0801c758(0);
  }
  return;
}

void FUN_08043eda(void)

{
  FUN_0801c758(0);
  FUN_0801c764(0);
  FUN_0801fa38(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/nfca.c"
               ,0x1bf,"NFCA_exitPrepareNormal");
  return;
}

void FUN_08043f10(undefined4 param_1,int param_2)

{
  if (param_2 == 4) {
    FUN_0803c198(1,0);
    FUN_0801c758(0);
    FUN_0801c764(1);
    FUN_0801fa38(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/nfca.c"
                 ,0x1ca,"NFCA_exitNormal");
  }
  else {
    FUN_0801c764(0);
  }
  return;
}

char FUN_08043f64(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  char local_9;

  local_9 = '\0';
  uVar1 = FUN_0802196c();
  iVar2 = FUN_08021af4(param_1,uVar1,&local_9);
  if (iVar2 == 1) {
    if (local_9 != '\x01') {
      return '\x01';
    }
    local_9 = FUN_0801e80c(param_1);
  }
  FUN_0801fa38(3,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/nfca.c"
               ,0x3d,"factory:%d",local_9);
  return local_9;
}

void FUN_08043fc0(int param_1)

{
  if (param_1 == 0) {
    FUN_0801fa38(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/nfca.c"
                 ,0x51,"NFCA_SetResult=%d",0);
LAB_08044032:
    FUN_0801c8f0(param_1);
  }
  else {
    if (param_1 == 4) {
      FUN_0801fa38(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/nfca.c"
                   ,0x51,"NFCA_SetResult=%d",4);
    }
    else {
      FUN_08018c78(&LAB_08043e34_1);
      FUN_08018c10(&LAB_08043e34_1,3000);
      FUN_0801fa38(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/nfca.c"
                   ,0x51,"NFCA_SetResult=%d",param_1);
      if (4 < (param_1 - 4U & 0xff)) goto LAB_08044032;
    }
    FUN_0801c8f0(0);
  }
  FUN_08029978(param_1);
  return;
}

void FUN_08044504(void)

{
  int iVar1;
  char cVar2;
  int local_14;

  FUN_0801fa38(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/nfca.c"
               ,0x1d5,"Acd_Get_IRQ");
  FUN_0801e5de(0);
  FUN_0801e5ea();
  cVar2 = '\x03';
  do {
    iVar1 = FUN_0801e5fe(&local_14);
    if (iVar1 == 1) {
      FUN_0801fb2c(4,&DAT_08055808,&local_14,4,
                   "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/nfca.c"
                   ,0x1ea);
      if (((local_14 != 0) && (iVar1 = FUN_08041eb0(), iVar1 == 0)) &&
         (iVar1 = FUN_08043f64(local_14), iVar1 == 1)) {
        FUN_0801fa38(1,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/nfca.c"
                     ,0x1f1,"NFCA_WakeupCheck------------");
        FUN_080381fc(2);
        goto LAB_0804453c;
      }
    }
    cVar2 = cVar2 + -1;
    if (cVar2 == '\0') {
LAB_0804453c:
      FUN_0801e5de(1);
      return;
    }
  } while( true );
}

void FUN_08044764(void)

{
  int iVar1;

  iVar1 = FUN_08044b54();
  if (iVar1 == 1) {
    DAT_2000da24 = DAT_2000da24 + 1;
    FUN_0801fa38(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/periodic.c"
                 ,0x66,"Keep Pending------");
  }
  if (0x32 < DAT_2000da24) {
    FUN_08044b6c();
    DAT_2000da24 = 0;
  }
  return;
}

void FUN_08044848(void)

{
  int iVar1;

  if (DAT_20007d1c == '\0') {
    if ((((DAT_200004ab == '\0') || (DAT_200004af == '\0')) || (DAT_200004b0 == '\0')) ||
       ((DAT_200004ac == '\0' || (DAT_200004ae == '\0')))) {
      FUN_08038d6c(0);
      DAT_2000da2c = '\x01';
    }
    else {
      iVar1 = FUN_080207e4();
      if (iVar1 == 0) {
        FUN_08038d6c();
        DAT_2000da2c = '\x05';
      }
      else {
        FUN_08038d6c(1);
        DAT_2000da2c = '\x02';
      }
    }
  }
  else if (DAT_200004ad == '\0') {
    FUN_08038d6c(0);
    DAT_2000da2c = '\x03';
  }
  else {
    FUN_08038d6c(1);
    DAT_2000da2c = '\x04';
  }
  if (DAT_2000da2d != DAT_2000da2c) {
    DAT_2000da2d = DAT_2000da2c;
    FUN_0801fa38(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/src/App/screena.c"
                 ,0x57,"backlight sta=%d,%d,%d,%d,%d,%d",DAT_2000da2c,DAT_200004ab,DAT_200004af,
                 DAT_200004b0,DAT_200004ac,DAT_200004ae);
  }
  return;
}

void FUN_08044950(undefined1 param_1)

{
  DAT_200004ac = param_1;
  return;
}

void FUN_0804495c(undefined1 param_1)

{
  DAT_200004ad = param_1;
  return;
}

void entry_08044974(void)

{
  return;
}

void entry_08044976(void)

{
  do {

  } while( true );
}

void entry_08044978(void)

{
  do {

  } while( true );
}

void entry_0804497a(void)

{
  do {

  } while( true );
}

void entry_0804497c(void)

{
  do {

  } while( true );
}

void entry_0804497e(void)

{
  return;
}

void entry_08044980(void)

{
  FUN_08044a00();
  return;
}

undefined4 FUN_08044988(void)

{
  enableIRQinterrupts();
  FUN_080449a0();
  FUN_08044a80();
  FUN_08037f5c();
  FUN_08037fe4();
  return 0;
}

void FUN_080449a0(void)

{
  FUN_0801261c(0x71c);
  FUN_08012508(0x60);
  FUN_08012434(1,0);
  FUN_08011bdc(0x10000,0);
  FUN_08011ca8(0x10000);
  FUN_08011c94(0x10000);
  return;
}

void FUN_080449d8(void)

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

void FUN_08044a00(void)

{
  FUN_080449d8();
  _DAT_2000da3c = _DAT_40021024 & 0xfc000000;
  _DAT_40021024 = _DAT_40021024 | 0x1000000;
  return;
}

void FUN_08044a08(void)

{
  _DAT_2000da3c = _DAT_40021024 & 0xfc000000;
  _DAT_40021024 = _DAT_40021024 | 0x1000000;
  return;
}

void FUN_08044a28(uint param_1)

{
  int iVar1;
  undefined2 local_c;
  undefined2 local_a [3];

  _DAT_2000da44 = 0;
  if ((((param_1 & 0x10000000) != 0) && (iVar1 = FUN_080397d4(0,&local_c), iVar1 == 0)) &&
     (iVar1 = FUN_080397d4(1,local_a), iVar1 == 0)) {
    _DAT_2000da44 = CONCAT22(local_c,local_a[0]);
  }
  FUN_080397a4(1,0);
  FUN_080397a4(0);
  return;
}

void FUN_08044a80(void)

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
  FUN_08039780();
  FUN_08023b9c();
  uVar2 = FUN_08044a08();
  if ((uVar2 & 0x10000000) == 0) {
    FUN_08038258(3);
    DAT_2000da41 = 1;
  }
  FUN_08044a28(uVar2);
  iVar3 = FUN_08038214();
  if ((DAT_2000da44 & 0x7c) == 0) {
    FUN_080386f4();
    iVar4 = FUN_080389ec();
    if (iVar4 != 0) {
      iVar4 = FUN_080387fc(0x14);
      if (iVar4 == 1) goto LAB_08044ac8;
      DAT_2000da40 = 1;
    }
  }
  if (iVar3 != 2) {
    FUN_08037354();
    FUN_080386f4();
    FUN_080386d8(0x29,0);
    FUN_08037764();
    FUN_08039916();
    return;
  }
LAB_08044ac8:
  _DAT_2000da38 = 0x3e;
  FUN_080382ec(0x3e);
  return;
}

void FUN_08044b38(void)

{
  FUN_080449d8();
  return;
}

void FUN_08044b3e(void)

{
  return;
}

void FUN_08044b40(void)

{
  undefined4 in_r3;
  undefined2 auStack_1a [3];
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uStack_c;
  undefined4 uStack_8;

  uStack_8 = in_r3;
  FUN_080449d8();
  uStack_c = 0x8044b47;
  FUN_08013904();
  FUN_0803bc20();
  FUN_080449d8();
  UNRECOVERED_JUMPTABLE = FUN_08044b54 + 1;
  FUN_080397d4(6,auStack_1a);


  (*UNRECOVERED_JUMPTABLE)(auStack_1a[0]);
  return;
}

void FUN_08044b54(void)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined2 local_a [3];

  FUN_080397d4(6,local_a);


  (*UNRECOVERED_JUMPTABLE)(local_a[0]);
  return;
}

void FUN_08044b6c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_080397a4(6,0,param_3,param_4,param_4);
  return;
}

void FUN_08044b88(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_080397a4(4,0xaaaa,param_3,param_4,param_4);
  FUN_080449d8();
  _DAT_2000da34 = FUN_0801f1e8(&DAT_08010000,0x46e40,_DAT_2000da34,1);
  FUN_0801fa38(3,&LAB_08055aac,
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/system.c"
               ,0x27a,"appChecksum = 0x%x",_DAT_2000da34);
  _DAT_20007c54 = _DAT_2000da34;


  (*(code *)0x8044b99)();
  return;
}

void FUN_08044c00(void)

{
  FUN_0801fa38(3,&LAB_08055aac,
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/system.c"
               ,0x29a,"MainModuleVer:%s","CF_BASE_V0110");
  FUN_0801fa38(3,&LAB_08055aac,
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/system.c"
               ,0x29b,"App Version: %s",&DAT_080522b8);
  FUN_0801fa38(3,&LAB_08055aac,
               "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/system.c"
               ,0x29c,"wakeSource:%X",_DAT_2000da44);
  if ((_DAT_2000da44 & 0x3c) != 0) {
    _DAT_2000da44 = _DAT_2000da44 & 0xffffffbf;
  }
  if ((_DAT_2000da44 & 1) != 0) {
    FUN_0801fa38(3,&LAB_08055aac,
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/system.c"
                 ,0x2b8,"wake by BLE_state=%d",_DAT_2000da44 & 1);
  }
  if ((_DAT_2000da44 & 2) != 0) {
    FUN_0801fa38(3,&LAB_08055aac,
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/system.c"
                 ,0x2ba,"wake by BLE_send=%d",(_DAT_2000da44 & 3) >> 1);
  }
  if ((_DAT_2000da44 & 4) != 0) {
    FUN_0801fa38(3,&LAB_08055aac,
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/system.c"
                 ,0x2d0,"wake by NFC=%d",(_DAT_2000da44 & 7) >> 2);
    FUN_08020098(4);
  }
  if ((_DAT_2000da44 & 8) != 0) {
    FUN_0801fa38(3,&LAB_08055aac,
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/system.c"
                 ,0x2d7,"wake by CHARGE=%d",(_DAT_2000da44 & 0xf) >> 3);
    FUN_0803c198(2,1);
  }
  if ((_DAT_2000da44 & 0x10) != 0) {
    FUN_0801fa38(3,&LAB_08055aac,
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/system.c"
                 ,0x2de,"wake by TBOX=%d",(_DAT_2000da44 & 0x1f) >> 4);
    FUN_0803c198(3,1);
  }
  if ((_DAT_2000da44 & 0x20) != 0) {
    FUN_0801fa38(3,&LAB_08055aac,
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/system.c"
                 ,0x2ec,"wake by P_KEY=%d",(_DAT_2000da44 & 0x3f) >> 5);
    FUN_0803c198(5,1);
  }
  if ((_DAT_2000da44 & 0x40) != 0) {
    FUN_0801fa38(3,&LAB_08055aac,
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/system.c"
                 ,0x2fa,"wake by MEMS_INT1=%d",(_DAT_2000da44 & 0x7f) >> 6);
    FUN_0803c198(7,1);
  }
  if ((char)DAT_2000da44 < '\0') {
    FUN_0801fa38(3,&LAB_08055aac,
                 "E:/VigoSVN/2R/CFMOTO/FE41/source_code/branches/cym/CF_FE41MA23213_fixBug/CODE/Application/system.c"
                 ,0x2ff,"wake by RTC=%d",DAT_2000da44 >> 7);
  }
  return;
}

void FUN_08044e04(int param_1)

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

uint FUN_08045fc0(byte *param_1)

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
    uVar4 = (byte)(&DAT_08055d70)[uVar2] & 8;
  } while (((&DAT_08055d70)[uVar2] & 8) != 0);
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
LAB_0804629a:
          if (iVar5 < 0) {
            *_DAT_20000510 = 0x22;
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
    if (9 < (int)uVar6) goto LAB_0804629a;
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

void FUN_08045fc8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *extraout_r2;
  undefined4 *puVar2;
  int iVar3;

  iVar3 = _DAT_20000510;
  if (*(int *)(_DAT_20000510 + 0x38) == 0) {
    puVar1 = (undefined4 *)FUN_08046394(0x18);
    *(undefined4 **)(iVar3 + 0x38) = puVar1;
    puVar2 = puVar1;
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)
               FUN_08046328("/mnt/workspace/workspace/GCC-10-pipeline/jenkins-GCC-10-pipeline-48_20201124_1606180641/src/newlib/newlib/libc/stdlib/rand.c"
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

uint FUN_08046024(void)

{
  longlong lVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *extraout_r2;
  undefined4 *puVar5;
  int iVar6;

  iVar6 = _DAT_20000510;
  if (*(int *)(_DAT_20000510 + 0x38) == 0) {
    puVar2 = (undefined4 *)FUN_08046394(0x18);
    *(undefined4 **)(iVar6 + 0x38) = puVar2;
    puVar5 = puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)
               FUN_08046328("/mnt/workspace/workspace/GCC-10-pipeline/jenkins-GCC-10-pipeline-48_20201124_1606180641/src/newlib/newlib/libc/stdlib/rand.c"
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

void FUN_080460a0(undefined1 *param_1,undefined4 param_2)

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
  FUN_080465a4(_DAT_20000510,local_78,param_2);
  *local_78[0] = 0;
  return;
}

char * FUN_080460e0(char *param_1,char param_2)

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

int FUN_080460fa(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (param_2 == 0) {
    iVar1 = FUN_080460e0();
    return iVar1;
  }
  iVar1 = 0;
  while (iVar2 = FUN_080460e0(param_1,param_2), iVar2 != 0) {
    param_1 = iVar2 + 1;
    iVar1 = iVar2;
  }
  return iVar1;
}

char * FUN_08046124(char *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  char *pcVar6;
  char *pcVar5;
  char *pcVar7;

  iVar2 = _DAT_20000510;
  if (*(int *)(_DAT_20000510 + 0x58) == 0) {
    puVar3 = (undefined4 *)FUN_08046394(0x50);
    *(undefined4 **)(iVar2 + 0x58) = puVar3;
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)
               FUN_08046328("/mnt/workspace/workspace/GCC-10-pipeline/jenkins-GCC-10-pipeline-48_20201124_1606180641/src/newlib/newlib/libc/string/strtok.c"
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

void FUN_08046314(undefined1 *param_1,undefined4 param_2,undefined4 param_3)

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
  FUN_080465a4(_DAT_20000510,local_70,param_2,param_3);
  *local_70[0] = 0;
  return;
}

void FUN_08046328(void)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(_DAT_20000510 + 0xc);
  do {
    FUN_08046370(uVar1,"assertion \"%s\" failed: file \"%s\", line %d%s%s\n");
    uVar1 = FUN_08046f1c();
  } while( true );
}

undefined4 FUN_08046364(void)

{
  return _DAT_20000510;
}

void FUN_08046370(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_080467f4(_DAT_20000510,param_1,param_2,&uStack_8,param_1,&uStack_8);
  return;
}

void FUN_08046394(undefined4 param_1)

{
  FUN_08046438(_DAT_20000510,param_1);
  return;
}

void FUN_080463a4(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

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
  FUN_08047398();
  piVar3 = (int *)&DAT_2000dae0;
  piVar1 = extraout_r1;
  if (_DAT_2000dae0 != (int *)0x0) {
    piVar4 = _DAT_2000dae0;
    if (_DAT_2000dae0 <= piVar5) {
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
      goto LAB_080463c6;
    }
    piVar1 = (int *)((int)piVar5 + *piVar5);
    if (_DAT_2000dae0 == piVar1) {
      iVar2 = *_DAT_2000dae0;
      _DAT_2000dae0 = (int *)_DAT_2000dae0[1];
      piVar1 = (int *)(iVar2 + *piVar5);
      *piVar5 = (int)piVar1;
    }
  }
  piVar5[1] = (int)_DAT_2000dae0;
  _DAT_2000dae0 = piVar5;
LAB_080463c6:
  FUN_080473a4(param_1,piVar1,piVar3,param_4);
  return;
}

uint FUN_08046438(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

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
    FUN_08047398();
    puVar1 = _DAT_2000dae0;
    for (puVar4 = _DAT_2000dae0; puVar4 != (uint *)0x0; puVar4 = (uint *)puVar4[1]) {
      uVar3 = *puVar4 - uVar5;
      if (-1 < (int)uVar3) {
        if (0xb < uVar3) {
          *puVar4 = uVar3;
          puVar4 = (uint *)((int)puVar4 + uVar3);
          goto LAB_0804649c;
        }
        if (puVar1 == puVar4) {
          _DAT_2000dae0 = (uint *)puVar4[1];
        }
        else {
          puVar1[1] = puVar4[1];
        }
        goto LAB_080464aa;
      }
      puVar1 = puVar4;
    }
    if (_DAT_2000dae4 == 0) {
      _DAT_2000dae4 = FUN_08046d7c(param_1,0,puVar1,0,param_4);
    }
    puVar1 = (uint *)FUN_08046d7c(param_1,uVar5);
    if ((puVar1 != (uint *)0xffffffff) &&
       ((puVar4 = (uint *)((int)puVar1 + 3U & 0xfffffffc), puVar1 == puVar4 ||
        (iVar2 = FUN_08046d7c(param_1,(int)puVar4 - (int)puVar1), iVar2 != -1)))) {
LAB_0804649c:
      *puVar4 = uVar5;
LAB_080464aa:
      FUN_080473a4(param_1);
      uVar5 = (int)puVar4 + 0xbU & 0xfffffff8;
      iVar2 = uVar5 - (int)(puVar4 + 1);
      if (iVar2 == 0) {
        return uVar5;
      }
      *(uint *)((int)puVar4 + iVar2) = (int)(puVar4 + 1) - uVar5;
      return uVar5;
    }
    *param_1 = 0xc;
    FUN_080473a4(param_1);
  }
  return 0;
}

undefined4 FUN_080464ec(undefined4 *param_1,int *param_2,undefined4 param_3,uint param_4)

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
        iVar1 = FUN_08046438(param_1,uVar3);
        if (iVar1 == 0) {
LAB_08046532:
          *param_1 = 0xc;
          *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) | 0x40;
          return 0xffffffff;
        }
        FUN_0801f4f4(iVar1,param_2[4],iVar4);
        *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) & 0xfb7f | 0x80;
      }
      else {
        iVar1 = FUN_080473b0(param_1,param_2[4],uVar3);
        if (iVar1 == 0) {
          FUN_080463a4(param_1,param_2[4]);
          goto LAB_08046532;
        }
      }
      param_2[4] = iVar1;
      param_2[5] = uVar3;
      *param_2 = iVar1 + iVar4;
      param_2[2] = uVar3 - iVar4;
      uVar3 = param_4;
    }
    if (uVar3 <= param_4) goto LAB_08046572;
  }
  uVar3 = param_4;
LAB_08046572:
  FUN_08047364(*param_2,param_3,uVar3);
  param_2[2] = param_2[2] - uVar3;
  *param_2 = *param_2 + uVar3;
  return 0;
}

int FUN_080465a4(undefined4 *param_1,int *param_2,byte *param_3,int *param_4)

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
    iVar1 = FUN_08046438(param_1,0x40);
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
      iVar2 = FUN_080464ec(param_1,param_2,param_3,iVar1);
      if (iVar2 == -1) {
LAB_0804676c:
        if ((int)((uint)*(ushort *)(param_2 + 3) << 0x19) < 0) {
          return -1;
        }
        return local_74;
      }
      local_74 = local_74 + iVar1;
    }
    if (*pbVar4 == 0) goto LAB_0804676c;
    local_84 = -1;
    uStack_80 = 0;
    local_88 = 0;
    local_7c = 0;
    local_45 = 0;
    local_30 = 0;
    pbVar5 = pbVar4 + 1;
    while( true ) {
      pbVar4 = pbVar5 + 1;
      iVar1 = FUN_080111d0("#-0+ ",*pbVar5,5);
      if (iVar1 == 0) break;
      local_88 = 1 << (iVar1 + 0xf7faa190U & 0xff) | local_88;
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
    iVar1 = FUN_080111d0(&DAT_08055e76,*pbVar4,3);
    if (iVar1 != 0) {
      local_88 = local_88 | 0x40 << (iVar1 + 0xf7faa18aU & 0xff);
      pbVar4 = pbVar4 + 1;
    }
    param_3 = pbVar4 + 1;
    local_70 = *pbVar4;
    iVar1 = FUN_080111d0("efgEFG",local_70,6);
    if (iVar1 == 0) {
      unaff_r6 = FUN_08046b30(param_1,&local_88,param_2,0x80464ed,&local_8c);
      if (unaff_r6 == -1) goto LAB_0804676c;
    }
    else {
      local_8c = (int *)(((int)local_8c + 7U & 0xfffffff8) + 8);
    }
    local_74 = local_74 + unaff_r6;
  } while( true );
}

uint FUN_080467a4(int param_1,uint param_2,int *param_3)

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
    FUN_08047158();
  }
  if (param_3 == (int *)&DAT_08055ec4) {
    param_3 = *(int **)(param_1 + 4);
  }
  else if (param_3 == (int *)&DAT_08055ee4) {
    param_3 = *(int **)(param_1 + 8);
  }
  else if (param_3 == (int *)&DAT_08055ea4) {
    param_3 = *(int **)(param_1 + 0xc);
  }
  param_3[2] = param_3[6];
  uVar3 = (uint)*(ushort *)(param_3 + 3);
  iVar1 = uVar3 << 0x1c;
  if (((iVar1 < 0) && (uVar3 = 0, param_3[4] != 0)) ||
     (iVar2 = FUN_08046e40(param_1,param_3,iVar1,uVar3,iVar2), iVar2 == 0)) {
    iVar2 = *param_3 - param_3[4];
    uVar3 = param_2 & 0xff;
    if (param_3[5] <= iVar2) {
      iVar1 = FUN_08047030(param_1,param_3);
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
    iVar2 = FUN_08047030(param_1,param_3);
    if (iVar2 == 0) {
      return uVar3;
    }
  }
  return 0xffffffff;
}

int FUN_080467ce(undefined4 param_1,undefined4 param_2,undefined1 *param_3,int param_4)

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
    iVar1 = FUN_080467a4(param_1,*param_3,param_2,param_4,iVar3);
    param_4 = iVar1 + 1;
    param_3 = param_3 + 1;
  } while (param_4 != 0);
  return iVar1;
}

int FUN_080467f4(int param_1,undefined *param_2,byte *param_3,int *param_4)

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
    FUN_08047158();
  }
  if (param_2 == &DAT_08055ec4) {
    param_2 = *(undefined **)(param_1 + 4);
  }
  else if (param_2 == &DAT_08055ee4) {
    param_2 = *(undefined **)(param_1 + 8);
  }
  else if (param_2 == &DAT_08055ea4) {
    param_2 = *(undefined **)(param_1 + 0xc);
  }
  if ((-1 < *(int *)(param_2 + 100) << 0x1f) &&
     (-1 < (int)((uint)*(ushort *)(param_2 + 0xc) << 0x16))) {
    FUN_08047294(*(undefined4 *)(param_2 + 0x58));
  }
  if (((-1 < (int)((uint)*(ushort *)(param_2 + 0xc) << 0x1c)) || (*(int *)(param_2 + 0x10) == 0)) &&
     (iVar1 = FUN_08046e40(param_1,param_2), iVar1 != 0)) {
    if ((-1 < *(int *)(param_2 + 100) << 0x1f) &&
       (-1 < (int)((uint)*(ushort *)(param_2 + 0xc) << 0x16))) {
      FUN_08047296(*(undefined4 *)(param_2 + 0x58));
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
      iVar2 = FUN_080467ce(param_1,param_2,param_3,iVar1);
      if (iVar2 == -1) {
LAB_08046a02:
        if ((-1 < *(int *)(param_2 + 100) << 0x1f) &&
           (-1 < (int)((uint)*(ushort *)(param_2 + 0xc) << 0x16))) {
          FUN_08047296(*(undefined4 *)(param_2 + 0x58));
        }
        if ((int)((uint)*(ushort *)(param_2 + 0xc) << 0x19) < 0) {
          return -1;
        }
        return local_74;
      }
      local_74 = local_74 + iVar1;
    }
    if (*pbVar4 == 0) goto LAB_08046a02;
    local_84 = -1;
    uStack_80 = 0;
    local_88 = 0;
    local_7c = 0;
    local_45 = 0;
    local_30 = 0;
    pbVar5 = pbVar4 + 1;
    while( true ) {
      pbVar4 = pbVar5 + 1;
      iVar1 = FUN_080111d0("#-0+ ",*pbVar5,5);
      if (iVar1 == 0) break;
      local_88 = 1 << (iVar1 + 0xf7faa190U & 0xff) | local_88;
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
    iVar1 = FUN_080111d0(&DAT_08055e76,*pbVar4,3);
    if (iVar1 != 0) {
      local_88 = local_88 | 0x40 << (iVar1 + 0xf7faa18aU & 0xff);
      pbVar4 = pbVar4 + 1;
    }
    param_3 = pbVar4 + 1;
    local_70 = *pbVar4;
    iVar1 = FUN_080111d0("efgEFG",local_70,6);
    if (iVar1 == 0) {
      unaff_r7 = FUN_08046b30(param_1,&local_88,param_2,0x80467cf,&local_8c);
      if (unaff_r7 == -1) goto LAB_08046a02;
    }
    else {
      local_8c = (int *)(((int)local_8c + 7U & 0xfffffff8) + 8);
    }
    local_74 = local_74 + unaff_r7;
  } while( true );
}

undefined4
FUN_08046a54(undefined4 param_1,uint *param_2,uint *param_3,undefined4 param_4,code *param_5)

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
      if (iVar3 == -1) goto LAB_08046af8;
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
LAB_08046af8:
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
      if (iVar1 == -1) goto LAB_08046af8;
    }
    uVar2 = 0;
  }
  return uVar2;
}

code * FUN_08046b30(undefined4 param_1,uint *param_2,undefined4 param_3,code *param_4,int *param_5)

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
switchD_08046b6c_caseD_65:
    *(byte *)((int)param_2 + 0x42) = bVar2;
LAB_08046bd8:
    pcVar7 = (char *)((int)param_2 + 0x42);
    uVar9 = 1;
LAB_08046d24:
    param_2[4] = uVar9;
    *(undefined1 *)((int)param_2 + 0x43) = 0;
    goto LAB_08046c80;
  }
  if (bVar2 < 99) {
    if (bVar2 == 0) goto LAB_08046d02;
    if (bVar2 == 0x58) {
      pcVar5 = "0123456789ABCDEF";
      *(undefined1 *)((int)param_2 + 0x45) = 0x58;
      goto LAB_08046ca4;
    }
    goto switchD_08046b6c_caseD_65;
  }
  switch(bVar2) {
  case 99:
    uVar8 = *(undefined4 *)*param_5;
    *param_5 = (int)((undefined4 *)*param_5 + 1);
    *(char *)((int)param_2 + 0x42) = (char)uVar8;
    goto LAB_08046bd8;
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
    goto LAB_08046c32;
  default:
    goto switchD_08046b6c_caseD_65;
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
LAB_08046d02:
    param_2[4] = 0;
    goto LAB_08046c80;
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
LAB_08046ca4:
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
    iVar3 = FUN_080111d0(pcVar7,0,param_2[1],puVar12,param_1,param_2,param_3);
    if (iVar3 != 0) {
      param_2[1] = iVar3 - (int)pcVar7;
    }
    uVar9 = param_2[1];
    goto LAB_08046d24;
  }
  *(undefined1 *)((int)param_2 + 0x43) = 0;
LAB_08046c32:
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
LAB_08046c80:
  iVar3 = FUN_08046a54(param_1,param_2,&local_24,param_3,param_4);
  if ((iVar3 == -1) || (iVar3 = (*param_4)(param_1,param_3,pcVar7,param_2[4]), iVar3 == -1)) {
LAB_08046c94:
    pcVar4 = (code *)0xffffffff;
  }
  else {
    if ((int)(*param_2 << 0x1e) < 0) {
      for (iVar3 = 0; iVar3 < (int)(param_2[3] - (int)local_24); iVar3 = iVar3 + 1) {
        iVar6 = (*param_4)(param_1,param_3,(int)param_2 + 0x19,1);
        if (iVar6 == -1) goto LAB_08046c94;
      }
    }
    pcVar4 = (code *)param_2[3];
    if ((int)param_2[3] < (int)local_24) {
      pcVar4 = local_24;
    }
  }
  return pcVar4;
}

void FUN_08046d7c(int *param_1,undefined4 param_2)

{
  int iVar1;

  _DAT_2000daec = 0;
  iVar1 = FUN_0804765c(param_2);
  if ((iVar1 == -1) && (_DAT_2000daec != 0)) {
    *param_1 = _DAT_2000daec;
  }
  return;
}

uint FUN_08046e40(undefined4 *param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;

  iVar2 = _DAT_20000510;
  if ((_DAT_20000510 != 0) && (*(int *)(_DAT_20000510 + 0x18) == 0)) {
    FUN_08047158(_DAT_20000510);
  }
  if (param_2 == (undefined4 *)&DAT_08055ec4) {
    param_2 = *(undefined4 **)(iVar2 + 4);
  }
  else if (param_2 == (undefined4 *)&DAT_08055ee4) {
    param_2 = *(undefined4 **)(iVar2 + 8);
  }
  else if (param_2 == (undefined4 *)&DAT_08055ea4) {
    param_2 = *(undefined4 **)(iVar2 + 0xc);
  }
  uVar4 = (uint)*(ushort *)(param_2 + 3);
  uVar3 = *(ushort *)(param_2 + 3);
  if (-1 < (int)(uVar4 << 0x1c)) {
    if (-1 < (int)(uVar4 << 0x1b)) {
      *param_1 = 9;
      goto LAB_08046e70;
    }
    if ((int)(uVar4 << 0x1d) < 0) {
      if ((undefined4 *)param_2[0xd] != (undefined4 *)0x0) {
        if ((undefined4 *)param_2[0xd] != param_2 + 0x11) {
          FUN_080463a4(param_1);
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
    FUN_080472e4(param_1,param_2);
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
LAB_08046e70:
  *(ushort *)(param_2 + 3) = uVar3 | 0x40;
  return 0xffffffff;
}

undefined4 FUN_08046f1c(void)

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

  FUN_0804744c(6);
  uVar12 = FUN_08047688(1);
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
        goto LAB_08046fe0;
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
LAB_08046fe0:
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
        FUN_080463a4(puVar1);
      }
      piVar3[0xd] = 0;
      return 0;
    }
  }
  return 0;
}

undefined4 FUN_08046f2c(uint *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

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
        goto LAB_08046fe0;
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
LAB_08046fe0:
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
        FUN_080463a4(param_1);
      }
      param_2[0xd] = 0;
      return 0;
    }
  }
  return 0;
}

undefined4 FUN_08047030(int param_1,undefined *param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_2 + 0x10) != 0) {
    if ((param_1 != 0) && (*(int *)(param_1 + 0x18) == 0)) {
      FUN_08047158();
    }
    if (param_2 == &DAT_08055ec4) {
      param_2 = *(undefined **)(param_1 + 4);
    }
    else if (param_2 == &DAT_08055ee4) {
      param_2 = *(undefined **)(param_1 + 8);
    }
    else if (param_2 == &DAT_08055ea4) {
      param_2 = *(undefined **)(param_1 + 0xc);
    }
    if (*(short *)(param_2 + 0xc) != 0) {
      if ((-1 < *(int *)(param_2 + 100) << 0x1f) && (-1 < (int)*(short *)(param_2 + 0xc) << 0x16)) {
        FUN_08047294(*(undefined4 *)(param_2 + 0x58));
      }
      uVar1 = FUN_08046f2c(param_1,param_2);
      if (*(int *)(param_2 + 100) << 0x1f < 0) {
        return uVar1;
      }
      if ((int)((uint)*(ushort *)(param_2 + 0xc) << 0x16) < 0) {
        return uVar1;
      }
      FUN_08047296(*(undefined4 *)(param_2 + 0x58));
      return uVar1;
    }
  }
  return 0;
}

void FUN_080470a8(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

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
  FUN_0801f50a(param_1 + 0x17,0,8);
  param_1[9] = 0x8047485;
  param_1[10] = 0x80474a7;
  param_1[0xb] = 0x80474df;
  param_1[8] = param_1;
  param_1[0xc] = &LAB_08047502_1;
  return;
}

undefined4 * FUN_080470fc(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;

  iVar2 = (param_2 + -1) * 0x68;
  puVar1 = (undefined4 *)FUN_08046438(param_1,iVar2 + 0x74);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = param_2;
    puVar1[2] = puVar1 + 3;
    FUN_0801f50a(puVar1 + 3,0,iVar2 + 0x68);
  }
  return puVar1;
}

void FUN_08047128(void)

{
  FUN_08047294(0x2000dae9);
  return;
}

void FUN_08047134(void)

{
  FUN_08047296(0x2000dae9);
  return;
}

void FUN_08047140(void)

{
  FUN_08047294(0x2000daea);
  return;
}

void FUN_08047158(int param_1)

{
  undefined4 uVar1;

  FUN_08047140();
  if (*(int *)(param_1 + 0x18) == 0) {
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined1 **)(param_1 + 0x28) = &LAB_080470f0_1;
    if (param_1 == 0x20000514) {
      _DAT_2000052c = 1;
    }
    uVar1 = FUN_080471c8(param_1);
    *(undefined4 *)(param_1 + 4) = uVar1;
    uVar1 = FUN_080471c8(param_1);
    *(undefined4 *)(param_1 + 8) = uVar1;
    uVar1 = FUN_080471c8(param_1);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    FUN_080470a8(*(undefined4 *)(param_1 + 4),4,0);
    FUN_080470a8(*(undefined4 *)(param_1 + 8),9,1);
    FUN_080470a8(*(undefined4 *)(param_1 + 0xc),0x12,2);
    *(undefined4 *)(param_1 + 0x18) = 1;
  }
  FUN_08047296(0x2000daea);
  return;
}

undefined4 * FUN_080471c8(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;

  FUN_08047128();
  if (_DAT_2000052c == 0) {
    FUN_08047158(0x20000514);
  }
  piVar3 = (int *)&DAT_2000055c;
  do {
    iVar1 = piVar3[1];
    puVar2 = (undefined4 *)piVar3[2];
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      if (*(short *)(puVar2 + 3) == 0) {
        puVar2[3] = 0xffff0001;
        puVar2[0x19] = 0;
        FUN_08047292(puVar2 + 0x16);
        FUN_08047134();
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[4] = 0;
        puVar2[5] = 0;
        *puVar2 = 0;
        puVar2[6] = 0;
        FUN_0801f50a(puVar2 + 0x17,0,8);
        puVar2[0xd] = 0;
        puVar2[0xe] = 0;
        puVar2[0x12] = 0;
        puVar2[0x13] = 0;
        return puVar2;
      }
      puVar2 = puVar2 + 0x1a;
    }
    if (*piVar3 == 0) {
      iVar1 = FUN_080470fc(param_1,4);
      *piVar3 = iVar1;
      if (iVar1 == 0) {
        FUN_08047134();
        *param_1 = 0xc;
        return (undefined4 *)0x0;
      }
    }
    piVar3 = (int *)*piVar3;
  } while( true );
}

uint FUN_08047254(int param_1,code *param_2,undefined4 param_3,undefined4 param_4)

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

void FUN_08047292(void)

{
  return;
}

void FUN_08047294(void)

{
  return;
}

void FUN_08047296(void)

{
  return;
}

undefined4 FUN_08047298(undefined4 param_1,int param_2,undefined4 *param_3,uint *param_4)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_68 [4];
  uint local_64;

  if ((*(short *)(param_2 + 0xe) < 0) ||
     (iVar2 = FUN_08047550(param_1,(int)*(short *)(param_2 + 0xe),auStack_68), iVar2 < 0)) {
    sVar1 = *(short *)(param_2 + 0xc);
    *param_4 = 0;
    if ((int)sVar1 << 0x18 < 0) {
      uVar3 = 0x40;
      goto LAB_080472da;
    }
  }
  else {
    *param_4 = (uint)((local_64 & 0xf000) == 0x2000);
  }
  uVar3 = 0x400;
LAB_080472da:
  *param_3 = uVar3;
  return 0;
}

void FUN_080472e4(int param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;
  int local_18;
  int *local_14;

  if (-1 < (int)((uint)*(ushort *)(param_2 + 3) << 0x1e)) {
    local_18 = param_1;
    local_14 = param_2;
    uVar1 = FUN_08047298(param_1,param_2,&local_18,&local_14);
    iVar2 = FUN_08046438(param_1,local_18);
    if (iVar2 != 0) {
      *(undefined1 **)(param_1 + 0x28) = &LAB_080470f0_1;
      *param_2 = iVar2;
      *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) | 0x80;
      param_2[5] = local_18;
      param_2[4] = iVar2;
      if ((local_14 != (int *)0x0) &&
         (iVar2 = FUN_08047574(param_1,(int)*(short *)((int)param_2 + 0xe)), iVar2 != 0)) {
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

void FUN_08047364(undefined1 *param_1,undefined1 *param_2,int param_3)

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

void FUN_08047398(void)

{
  FUN_08047294(0x2000dae8);
  return;
}

void FUN_080473a4(void)

{
  FUN_08047296(0x2000dae8);
  return;
}

int FUN_080473b0(undefined4 param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  if (param_2 == 0) {
    iVar1 = FUN_08046438(param_1,param_3,param_3,param_4);
    return iVar1;
  }
  if (param_3 == 0) {
    FUN_080463a4();
    iVar1 = 0;
  }
  else {
    uVar2 = FUN_080475b8();
    if (uVar2 < param_3) {
      iVar1 = FUN_08046438(param_1,param_3);
      if (iVar1 != 0) {
        FUN_0801f4f4(iVar1,param_2,param_3);
        FUN_080463a4(param_1,param_2);
      }
    }
    else {
      iVar1 = param_2;
    }
  }
  return iVar1;
}

int FUN_0804744c(uint param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_lr;
  undefined1 *puVar5;

  piVar1 = _DAT_20000510;
  puVar5 = &DAT_20000510;
  if (param_1 < 0x20) {
    iVar2 = _DAT_20000510[0x11];
    if ((iVar2 == 0) || (pcVar4 = *(code **)(iVar2 + param_1 * 4), pcVar4 == (code *)0x0)) {
      uVar3 = thunk_FUN_0804760c(_DAT_20000510);
      _DAT_2000daec = 0;
      iVar2 = FUN_0804762c(uVar3,param_1,param_1,0,puVar5,unaff_r4,unaff_r5,unaff_lr);
      if ((iVar2 == -1) && (_DAT_2000daec != 0)) {
        *piVar1 = _DAT_2000daec;
      }
      return iVar2;
    }
    if (pcVar4 != (code *)0x1) {
      if (pcVar4 == (code *)0xffffffff) {
        *_DAT_20000510 = 0x16;
        return 1;
      }
      *(undefined4 *)(iVar2 + param_1 * 4) = 0;
      (*pcVar4)(param_1);
    }
    iVar2 = 0;
  }
  else {
    *_DAT_20000510 = 0x16;
    iVar2 = -1;
  }
  return iVar2;
}

undefined4 thunk_FUN_0804760c(void)

{
  _DAT_2000daec = 0x58;
  return 0xffffffff;
}

void FUN_08047484(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_080475c8(param_1,(int)*(short *)(param_2 + 0xe));
  if (iVar1 < 0) {
    *(ushort *)(param_2 + 0xc) = *(ushort *)(param_2 + 0xc) & 0xefff;
  }
  else {
    *(int *)(param_2 + 0x54) = *(int *)(param_2 + 0x54) + iVar1;
  }
  return;
}

void FUN_080474a6(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_lr;

  if ((int)((uint)*(ushort *)(param_2 + 0xc) << 0x17) < 0) {
    FUN_08047594(param_1,(int)*(short *)(param_2 + 0xe),0,2);
  }
  *(ushort *)(param_2 + 0xc) = *(ushort *)(param_2 + 0xc) & 0xefff;
  _DAT_2000daec = 0;
  iVar1 = FUN_08047678((int)*(short *)(param_2 + 0xe),param_3,param_4,param_4,param_4,unaff_r4,
                       unaff_r5,unaff_lr);
  if ((iVar1 == -1) && (_DAT_2000daec != 0)) {
    *param_1 = _DAT_2000daec;
  }
  return;
}

void FUN_080474de(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_08047594(param_1,(int)*(short *)(param_2 + 0xe));
  if (iVar1 == -1) {
    *(ushort *)(param_2 + 0xc) = *(ushort *)(param_2 + 0xc) & 0xefff;
  }
  else {
    *(int *)(param_2 + 0x54) = iVar1;
    *(ushort *)(param_2 + 0xc) = *(ushort *)(param_2 + 0xc) | 0x1000;
  }
  return;
}

void FUN_08047550(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  _DAT_2000daec = 0;
  iVar1 = FUN_080475fc(param_2,param_3,param_3,0,param_4);
  if ((iVar1 == -1) && (_DAT_2000daec != 0)) {
    *param_1 = _DAT_2000daec;
  }
  return;
}

void FUN_08047574(int *param_1,undefined4 param_2)

{
  int iVar1;

  _DAT_2000daec = 0;
  iVar1 = FUN_0804761c(param_2);
  if ((iVar1 == -1) && (_DAT_2000daec != 0)) {
    *param_1 = _DAT_2000daec;
  }
  return;
}

void FUN_08047594(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  _DAT_2000daec = 0;
  iVar1 = FUN_0804763c(param_2,param_3,param_4,param_4,param_4);
  if ((iVar1 == -1) && (_DAT_2000daec != 0)) {
    *param_1 = _DAT_2000daec;
  }
  return;
}

int FUN_080475b8(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_2 + -4) + -4;
  if (*(int *)(param_2 + -4) < 0) {
    iVar1 = iVar1 + *(int *)(param_2 + iVar1);
  }
  return iVar1;
}

void FUN_080475c8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  _DAT_2000daec = 0;
  iVar1 = FUN_0804764c(param_2,param_3,param_4,param_4,param_4);
  if ((iVar1 == -1) && (_DAT_2000daec != 0)) {
    *param_1 = _DAT_2000daec;
  }
  return;
}

undefined4 FUN_080475ec(void)

{
  _DAT_2000daec = 0x58;
  return 0xffffffff;
}

undefined4 FUN_080475fc(void)

{
  _DAT_2000daec = 0x58;
  return 0xffffffff;
}

undefined4 FUN_0804760c(void)

{
  _DAT_2000daec = 0x58;
  return 0xffffffff;
}

undefined4 FUN_0804761c(void)

{
  _DAT_2000daec = 0x58;
  return 0;
}

undefined4 FUN_0804762c(void)

{
  _DAT_2000daec = 0x58;
  return 0xffffffff;
}

undefined4 FUN_0804763c(void)

{
  _DAT_2000daec = 0x58;
  return 0xffffffff;
}

undefined4 FUN_0804764c(void)

{
  _DAT_2000daec = 0x58;
  return 0xffffffff;
}

int FUN_0804765c(int param_1)

{
  int iVar1;

  iVar1 = _DAT_2000daf0;
  if (_DAT_2000daf0 == 0) {
    iVar1 = 0x2000daf4;
  }
  _DAT_2000daf0 = param_1 + iVar1;
  return iVar1;
}

undefined4 FUN_08047678(void)

{
  _DAT_2000daec = 0x58;
  return 0xffffffff;
}

void FUN_08047688(void)

{
  do {

  } while( true );
}

undefined4 FUN_08047f88(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;

  uVar6 = param_1 & 0x7fffffff;
  if (uVar6 < 0x32000000) {
    iVar1 = FUN_08010e64();
    if (iVar1 == 0) {
      return 0x3f800000;
    }
    uVar2 = FUN_08010ad8(param_1,param_1);
    uVar3 = FUN_08010ad8(uVar2,0xad47d74e);
    uVar3 = FUN_080108c8(uVar3,0x310f74f6);
    uVar3 = FUN_08010ad8(uVar3,uVar2);
    uVar3 = FUN_080108c4(uVar3,0x3493f27c);
    uVar3 = FUN_08010ad8(uVar3,uVar2);
    uVar3 = FUN_080108c8(uVar3,0x37d00d01);
    uVar3 = FUN_08010ad8(uVar3,uVar2);
    uVar3 = FUN_080108c4(uVar3,0x3ab60b61);
    uVar3 = FUN_08010ad8(uVar3,uVar2);
    uVar3 = FUN_080108c8(uVar3,0x3d2aaaab);
    uVar3 = FUN_08010ad8(uVar3,uVar2);
  }
  else {
    uVar2 = FUN_08010ad8(param_1,param_1,param_3,param_4,param_4);
    uVar3 = FUN_08010ad8(uVar2,0xad47d74e);
    uVar3 = FUN_080108c8(uVar3,0x310f74f6);
    uVar3 = FUN_08010ad8(uVar3,uVar2);
    uVar3 = FUN_080108c4(uVar3,0x3493f27c);
    uVar3 = FUN_08010ad8(uVar3,uVar2);
    uVar3 = FUN_080108c8(uVar3,0x37d00d01);
    uVar3 = FUN_08010ad8(uVar3,uVar2);
    uVar3 = FUN_080108c4(uVar3,0x3ab60b61);
    uVar3 = FUN_08010ad8(uVar3,uVar2);
    uVar3 = FUN_080108c8(uVar3,0x3d2aaaab);
    uVar3 = FUN_08010ad8(uVar3,uVar2);
    if (0x3e999999 < uVar6) {
      if (uVar6 < 0x3f480001) {
        iVar1 = uVar6 - 0x1000000;
        uVar4 = FUN_080108c4(0x3f800000,iVar1);
      }
      else {
        uVar4 = 0x3f380000;
        iVar1 = 0x3e900000;
      }
      uVar5 = FUN_08010ad8(uVar2,0x3f000000);
      uVar5 = FUN_080108c4(uVar5,iVar1);
      uVar2 = FUN_08010ad8(uVar2,uVar3);
      uVar3 = FUN_08010ad8(param_1,param_2);
      uVar2 = FUN_080108c4(uVar2,uVar3);
      uVar2 = FUN_080108c4(uVar5,uVar2);
      uVar2 = FUN_080108c4(uVar4,uVar2);
      return uVar2;
    }
  }
  uVar4 = FUN_08010ad8(uVar2,0x3f000000);
  uVar2 = FUN_08010ad8(uVar2,uVar3);
  uVar3 = FUN_08010ad8(param_1,param_2);
  uVar2 = FUN_080108c4(uVar2,uVar3);
  uVar2 = FUN_080108c4(uVar4,uVar2);
  uVar2 = FUN_080108c4(0x3f800000,uVar2);
  return uVar2;
}

uint FUN_08048114(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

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
  iVar5 = *(int *)(&DAT_080562e0 + param_5 * 4);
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
        if (iVar13 == iVar15) goto LAB_08048192;
      }
      uVar10 = FUN_08010a30(*(undefined4 *)(param_6 + iVar13 * 4));
      iVar13 = iVar13 + 1;
      *puVar16 = uVar10;
      puVar16 = puVar16 + 1;
    } while (iVar13 != iVar15);
  }
LAB_08048192:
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
          uVar1 = FUN_08010ad8(*puVar17,*puVar18);
          uVar10 = FUN_080108c8(uVar10,uVar1);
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
        FUN_08010ad8(uVar10,0x3b800000);
        FUN_08010e64();
        uVar1 = FUN_08010a30();
        uVar2 = FUN_08010ad8(uVar1,0x43800000);
        FUN_080108c4(uVar10,uVar2);
        uVar3 = FUN_08010e64();
        puVar16 = puVar16 + -1;
        uVar10 = *puVar16;
        *puVar9 = uVar3;
        uVar10 = FUN_080108c8(uVar1,uVar10);
        puVar9 = puVar9 + 1;
      } while (puVar16 != auStack_7c + 1);
    }
    uVar10 = FUN_08048e10(uVar10,local_188);
    FUN_08010ad8(uVar10,0x3e000000);
    uVar1 = FUN_08048d88();
    uVar1 = FUN_08010ad8(uVar1,0x41000000);
    uVar10 = FUN_080108c4(uVar10,uVar1);
    uVar3 = FUN_08010e64();
    uVar1 = FUN_08010a30();
    uVar10 = FUN_080108c4(uVar10,uVar1);
    if (local_188 < 1) {
      if (local_188 == 0) {
        iVar15 = (int)local_170[iVar13 + 1] >> 8;
        if (0 < iVar15) goto LAB_080483d4;
      }
      else {
        iVar4 = FUN_08010e3c(uVar10,0x3f000000);
        iVar15 = 0;
        if (iVar4 != 0) {
          uVar3 = uVar3 + 1;
          if (0 < iVar13) {
            iVar15 = 2;
            goto LAB_080483e0;
          }
          uVar10 = FUN_080108c4(0x3f800000,uVar10);
          iVar15 = 2;
        }
      }
LAB_080482d8:
      iVar4 = FUN_08010e00(uVar10,0);
    }
    else {
      iVar4 = (int)local_170[iVar13 + 1] >> (8U - local_188 & 0xff);
      uVar7 = local_170[iVar13 + 1] - (iVar4 << (8U - local_188 & 0xff));
      iVar15 = (int)uVar7 >> (7U - local_188 & 0xff);
      local_170[iVar13 + 1] = uVar7;
      uVar3 = uVar3 + iVar4;
      if (iVar15 < 1) goto LAB_080482d8;
LAB_080483d4:
      uVar3 = uVar3 + 1;
      if (iVar13 < 1) {
        bVar20 = false;
      }
      else {
LAB_080483e0:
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
                goto LAB_080483fa;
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
LAB_080483fa:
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
      if ((iVar15 != 2) || (uVar10 = FUN_080108c4(0x3f800000,uVar10), !bVar20)) goto LAB_080482d8;
      uVar1 = FUN_08048e10(0x3f800000,local_188);
      uVar10 = FUN_080108c4(uVar10,uVar1);
      iVar4 = FUN_08010e00(uVar10,0);
    }
    if (iVar4 == 0) {
      uVar10 = FUN_08048e10(uVar10,local_170[0] - local_170[1]);
      iVar6 = FUN_08010e3c(uVar10,0x43800000);
      if (iVar6 == 0) {
        uVar7 = FUN_08010e64(uVar10);
        local_170[iVar13 + 2] = uVar7;
        iVar4 = iVar13;
      }
      else {
        local_188 = local_188 + 8;
        FUN_08010ad8(uVar10,0x3b800000);
        FUN_08010e64();
        uVar1 = FUN_08010a30();
        uVar2 = FUN_08010ad8(uVar1,0x43800000);
        FUN_080108c4(uVar10,uVar2);
        uVar7 = FUN_08010e64();
        local_170[iVar13 + 2] = uVar7;
        uVar7 = FUN_08010e64(uVar1);
        local_170[iVar13 + 3] = uVar7;
        iVar4 = iVar13 + 1;
      }
      goto LAB_0804855e;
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
        uVar10 = FUN_08010a30(*puVar16);
        *puVar11 = uVar10;
        puVar17 = puVar11 + 1;
        if (iVar6 < 0) break;
        uVar1 = 0;
        puVar19 = local_190;
        while( true ) {
          puVar11 = puVar11 + -1;
          puVar19 = puVar19 + 1;
          uVar10 = FUN_08010ad8(uVar10,*puVar19);
          uVar1 = FUN_080108c8(uVar1,uVar10);
          if (puVar19 == local_190 + param_4) break;
          uVar10 = *puVar11;
        }
        *puVar18 = uVar1;
        iVar15 = iVar15 + 1;
        puVar11 = puVar17;
        puVar18 = puVar18 + 1;
        if (local_198 < iVar15) goto LAB_080483a6;
      }
      iVar15 = iVar15 + 1;
      *puVar18 = 0;
      puVar11 = puVar17;
      puVar18 = puVar18 + 1;
    } while (iVar15 <= local_198);
LAB_080483a6:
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
LAB_0804855e:
  uVar10 = FUN_08048e10(0x3f800000,local_188);
  if (iVar4 < 0) {
    if (param_5 < 3) {
      if (param_5 < 1) {
        if (param_5 != 0) goto LAB_08048640;
        iVar5 = 0;
        goto LAB_08048634;
      }
      iVar5 = 0;
      goto LAB_08048732;
    }
    if (param_5 != 3) goto LAB_08048640;
  }
  else {
    puVar9 = local_170 + iVar4 + 3;
    puVar16 = auStack_7c + iVar4 + 2;
    do {
      puVar9 = puVar9 + -1;
      uVar1 = FUN_08010a30(*puVar9);
      uVar1 = FUN_08010ad8(uVar1,uVar10);
      puVar16 = puVar16 + -1;
      *puVar16 = uVar1;
      uVar10 = FUN_08010ad8(uVar10,0x3b800000);
    } while (puVar9 != local_170 + 2);
    puVar16 = auStack_7c + iVar4;
    iVar6 = 0;
    do {
      if (iVar5 < 0) {
        iVar13 = 0;
      }
      else {
        puVar11 = (undefined4 *)&UNK_080562b4;
        uVar10 = 0x3fc90000;
        iVar13 = 0;
        iVar14 = 0;
        puVar18 = puVar16;
        while( true ) {
          puVar18 = puVar18 + 1;
          uVar10 = FUN_08010ad8(uVar10,*puVar18);
          iVar13 = FUN_080108c8(iVar13,uVar10);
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
        if (param_5 != 0) goto LAB_08048640;
        piVar12 = local_c8 + iVar4 + 1;
        iVar5 = 0;
        do {
          piVar12 = piVar12 + -1;
          iVar5 = FUN_080108c8(iVar5,*piVar12);
        } while (local_c8 != piVar12);
LAB_08048634:
        if (iVar15 != 0) {
          iVar5 = iVar5 + -0x80000000;
        }
        *param_2 = iVar5;
LAB_08048640:
        return uVar3 & 7;
      }
      piVar12 = local_c8 + iVar6;
      iVar5 = 0;
      do {
        piVar12 = piVar12 + -1;
        iVar5 = FUN_080108c8(iVar5,*piVar12);
      } while (local_c8 != piVar12);
LAB_08048732:
      if (iVar15 == 0) {
        *param_2 = iVar5;
        iVar5 = FUN_080108c4(local_c8[0],iVar5);
        if (iVar4 < 1) goto LAB_08048762;
LAB_08048748:
        piVar12 = local_c8;
        iVar6 = 1;
        do {
          piVar12 = piVar12 + 1;
          iVar6 = iVar6 + 1;
          iVar5 = FUN_080108c8(iVar5,*piVar12);
        } while (iVar6 <= iVar4);
        if (iVar15 == 0) goto LAB_08048762;
      }
      else {
        *param_2 = iVar5 + -0x80000000;
        iVar5 = FUN_080108c4(local_c8[0],iVar5);
        if (0 < iVar4) goto LAB_08048748;
      }
      iVar5 = iVar5 + -0x80000000;
LAB_08048762:
      param_2[1] = iVar5;
      return uVar3 & 7;
    }
    if (param_5 != 3) goto LAB_08048640;
    if (iVar4 != 0) {
      piVar12 = local_c8 + iVar4;
      iVar5 = local_c8[iVar4];
      do {
        iVar13 = piVar12[-1];
        iVar6 = FUN_080108c8(iVar5,iVar13);
        uVar10 = FUN_080108c4(iVar13,iVar6);
        iVar5 = FUN_080108c8(uVar10,iVar5);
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
          iVar6 = FUN_080108c8(iVar5,iVar13);
          uVar10 = FUN_080108c4(iVar13,iVar6);
          iVar5 = FUN_080108c8(uVar10,iVar5);
          *piVar12 = iVar5;
          piVar12 = piVar12 + -1;
          *piVar12 = iVar6;
          iVar5 = iVar6;
        } while (local_c8 + 1 != piVar12);
        piVar12 = local_c8 + iVar4 + 1;
        iVar5 = 0;
        do {
          piVar12 = piVar12 + -1;
          iVar5 = FUN_080108c8(iVar5,*piVar12);
        } while (local_c8 + 2 != piVar12);
        goto LAB_080486de;
      }
    }
  }
  iVar5 = 0;
LAB_080486de:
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

uint FUN_08048b50(uint param_1)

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
        uVar1 = FUN_080108c8(param_1,0x7149f2ca);
        iVar5 = FUN_08010e50(uVar1,0x3f800000);
        if (iVar5 != 0) {
          return param_1;
        }
      }
      iVar5 = -1;
      uVar4 = param_1;
    }
    else {
      uVar1 = FUN_08048d80();
      if (uVar4 < 0x3f980000) {
        if (uVar4 < 0x3f300000) {
          uVar2 = FUN_080108c8(uVar1,uVar1);
          uVar2 = FUN_080108c4(uVar2,0x3f800000);
          uVar1 = FUN_080108c8(uVar1,0x40000000);
          uVar4 = FUN_08010c40(uVar2,uVar1);
          iVar5 = 0;
        }
        else {
          uVar2 = FUN_080108c4(uVar1,0x3f800000);
          uVar1 = FUN_080108c8(uVar1,0x3f800000);
          uVar4 = FUN_08010c40(uVar2,uVar1);
          iVar5 = 1;
        }
      }
      else if (uVar4 < 0x401c0000) {
        uVar2 = FUN_080108c4(uVar1,0x3fc00000);
        uVar1 = FUN_08010ad8(uVar1,0x3fc00000);
        uVar1 = FUN_080108c8(uVar1,0x3f800000);
        uVar4 = FUN_08010c40(uVar2,uVar1);
        iVar5 = 2;
      }
      else {
        uVar4 = FUN_08010c40(0xbf800000,uVar1);
        iVar5 = 3;
      }
    }
    uVar1 = FUN_08010ad8(uVar4,uVar4);
    uVar2 = FUN_08010ad8(uVar1,uVar1);
    uVar3 = FUN_08010ad8(uVar2,0x3c8569d7);
    uVar3 = FUN_080108c8(uVar3,0x3d4bda59);
    uVar3 = FUN_08010ad8(uVar3,uVar2);
    uVar3 = FUN_080108c8(uVar3,0x3d886b35);
    uVar3 = FUN_08010ad8(uVar3,uVar2);
    uVar3 = FUN_080108c8(uVar3,0x3dba2e6e);
    uVar3 = FUN_08010ad8(uVar3,uVar2);
    uVar3 = FUN_080108c8(uVar3,0x3e124925);
    uVar3 = FUN_08010ad8(uVar3,uVar2);
    uVar3 = FUN_080108c8(uVar3,0x3eaaaaab);
    uVar1 = FUN_08010ad8(uVar3,uVar1);
    uVar3 = FUN_08010ad8(uVar2,0xbd15a221);
    uVar3 = FUN_080108c4(uVar3,0x3d6ef16b);
    uVar3 = FUN_08010ad8(uVar3,uVar2);
    uVar3 = FUN_080108c4(uVar3,0x3d9d8795);
    uVar3 = FUN_08010ad8(uVar3,uVar2);
    uVar3 = FUN_080108c4(uVar3,0x3de38e38);
    uVar3 = FUN_08010ad8(uVar3,uVar2);
    uVar3 = FUN_080108c4(uVar3,0x3e4ccccd);
    uVar2 = FUN_08010ad8(uVar3,uVar2);
    if (iVar5 == -1) {
      uVar1 = FUN_080108c8(uVar1,uVar2);
      uVar1 = FUN_08010ad8(uVar1,uVar4);
      uVar4 = FUN_080108c4(uVar4,uVar1);
      return uVar4;
    }
    uVar1 = FUN_080108c8(uVar1,uVar2);
    uVar1 = FUN_08010ad8(uVar1,uVar4);
    uVar1 = FUN_080108c4(uVar1,*(undefined4 *)(&LAB_080562fc + iVar5 * 4));
    uVar1 = FUN_080108c4(uVar1,uVar4);
    uVar4 = FUN_080108c4(*(undefined4 *)(&DAT_080562ec + iVar5 * 4),uVar1);
    if ((int)param_1 < 0) {
      return uVar4 + 0x80000000;
    }
  }
  else {
    if (0x7f800000 < uVar4) {
      uVar4 = FUN_080108c8(param_1,param_1);
      return uVar4;
    }
    if ((int)param_1 < 1) {
      return 0xbfc90fdb;
    }
    uVar4 = 0x3fc90fdb;
  }
  return uVar4;
}

uint FUN_08048d80(uint param_1)

{
  return param_1 & 0x7fffffff;
}

uint FUN_08048d88(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  uVar3 = ((param_1 & 0x7fffffff) >> 0x17) - 0x7f;
  if ((int)uVar3 < 0x17) {
    if ((int)uVar3 < 0) {
      uVar1 = FUN_080108c8(param_1,0x7149f2ca,param_3,param_4,param_4);
      iVar2 = FUN_08010e50(uVar1,0);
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
        uVar1 = FUN_080108c8(param_1,0x7149f2ca,param_3,param_4,param_4);
        iVar2 = FUN_08010e50(uVar1,0);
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
    uVar3 = FUN_080108c8(param_1,param_1,param_3,param_4,param_4);
    return uVar3;
  }
  return param_1;
}

uint FUN_08048e10(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;

  uVar2 = param_1 & 0x7fffffff;
  if (uVar2 == 0) {
    return param_1;
  }
  if (0x7f7fffff < uVar2) {
    uVar2 = FUN_080108c8(param_1,param_1);
    return uVar2;
  }
  if ((param_1 & 0x7f800000) == 0) {
    param_1 = FUN_08010ad8(param_1,0x4c000000);
    if (param_2 < -50000) {
      uVar2 = FUN_08010ad8(param_1,0xda24260);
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
      uVar2 = FUN_08010ad8(param_1 & 0x807fffff | (iVar1 + 0x19) * 0x800000,0x33000000);
      return uVar2;
    }
    if (param_2 < 0xc351) {
      uVar2 = FUN_08010ad8(param_1 & 0x80000000 | 0xda24260);
      return uVar2;
    }
  }
  uVar2 = FUN_08010ad8(param_1 & 0x80000000 | 0x7149f2ca);
  return uVar2;
}
