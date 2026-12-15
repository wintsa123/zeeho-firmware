// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02d13b34、LAB_ram_02d13b50，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d136b8
// 地址：0x2d136b8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined8 FUN_ram_02d136b8(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;

  uVar11 = param_2 >> 0x1f;
  uVar10 = param_2 >> 0x14 & 0x7ff;
  uVar7 = param_2 & 0xfffff;
  if (uVar10 == 0) {
    if (uVar7 == 0 && param_1 == 0) {
      uVar6 = 4;
      uVar7 = 0;
      param_1 = 0;
      uVar14 = 1;
    }
    else {
      iVar5 = 0;
      for (uVar10 = uVar7; (uVar10 & 0x80000000) == 0; uVar10 = uVar10 << 1 | 1) {
        iVar5 = iVar5 + 1;
      }
      if (uVar7 == 0) {
        iVar2 = 0;
        for (uVar10 = param_1; (uVar10 & 0x80000000) == 0; uVar10 = uVar10 << 1 | 1) {
          iVar2 = iVar2 + 1;
        }
        iVar5 = iVar2 + 0x20;
        if (iVar5 < 0x28) goto LAB_ram_02d13b34;
        uVar7 = param_1 << (iVar2 - 8U & 0x1f);
        param_1 = 0;
      }
      else {
LAB_ram_02d13b34:
        uVar7 = param_1 >> (0x28U - iVar5 & 0x1f) | uVar7 << (iVar5 - 8U & 0x1f);
        param_1 = param_1 << (iVar5 - 8U & 0x1f);
      }
      uVar10 = -iVar5 - 0x3f3;
      uVar6 = 0;
      uVar14 = 0;
    }
  }
  else if (uVar10 == 0x7ff) {
    uVar6 = 8;
    if (uVar7 != 0 || param_1 != 0) {
      uVar6 = 0xc;
    }
    uVar14 = 2;
    if (uVar7 == 0 && param_1 == 0) {
      uVar7 = 0;
      param_1 = 0;
    }
    else {
      uVar14 = 3;
    }
  }
  else {
    uVar7 = (uVar7 | 0x100000) << 3 | param_1 >> 0x1d;
    param_1 = param_1 << 3;
    uVar10 = uVar10 - 0x3ff;
    uVar6 = 0;
    uVar14 = 0;
  }
  uVar4 = param_4 >> 0x14 & 0x7ff;
  uVar1 = param_4 & 0xfffff;
  if (uVar4 == 0) {
    if (uVar1 == 0 && param_3 == 0) {
      uVar1 = 0;
      param_3 = 0;
      uVar3 = 1;
    }
    else {
      iVar5 = 0;
      for (uVar4 = uVar1; (uVar4 & 0x80000000) == 0; uVar4 = uVar4 << 1 | 1) {
        iVar5 = iVar5 + 1;
      }
      if (uVar1 == 0) {
        iVar2 = 0;
        for (uVar4 = param_3; (uVar4 & 0x80000000) == 0; uVar4 = uVar4 << 1 | 1) {
          iVar2 = iVar2 + 1;
        }
        iVar5 = iVar2 + 0x20;
        if (iVar5 < 0x28) goto LAB_ram_02d13b50;
        uVar1 = param_3 << (iVar2 - 8U & 0x1f);
        param_3 = 0;
      }
      else {
LAB_ram_02d13b50:
        uVar1 = uVar1 << (iVar5 - 8U & 0x1f) | param_3 >> (0x28U - iVar5 & 0x1f);
        param_3 = param_3 << (iVar5 - 8U & 0x1f);
      }
      uVar4 = -iVar5 - 0x3f3;
      uVar3 = 0;
    }
  }
  else if (uVar4 == 0x7ff) {
    uVar3 = 2;
    if (uVar1 == 0 && param_3 == 0) {
      uVar1 = 0;
      param_3 = 0;
    }
    else {
      uVar3 = 3;
    }
  }
  else {
    uVar1 = (uVar1 | 0x100000) << 3 | param_3 >> 0x1d;
    param_3 = param_3 << 3;
    uVar4 = uVar4 - 0x3ff;
    uVar3 = 0;
  }
  uVar12 = (param_4 ^ param_2) >> 0x1f;
  iVar5 = uVar10 - uVar4;
  switch(uVar6 | uVar3) {
  case 1:
  case 8:
  case 9:
    goto switchD_ram_02d1397c_caseD_1;
  case 2:
  case 4:
  case 6:
    goto switchD_ram_02d1397c_caseD_2;
  case 3:
  case 7:
  case 0xb:
    uVar7 = uVar1;
    param_1 = param_3;
    uVar11 = param_4 >> 0x1f;
    uVar14 = uVar3;
  case 0xc:
  case 0xd:
  case 0xe:
    if (uVar14 == 2) {
      uVar12 = uVar11;
switchD_ram_02d1397c_caseD_1:
      uVar11 = uVar12;
      uVar14 = 0x7ff;
      uVar10 = 0;
      param_1 = 0;
      goto LAB_ram_02d139d8;
    }
    if (uVar14 == 3) {
      uVar10 = uVar7 & 0xfffff | 0x80000;
      break;
    }
    if (uVar14 == 1) {
      uVar14 = 0;
      uVar10 = 0;
      param_1 = 0;
      goto LAB_ram_02d139d8;
    }
LAB_ram_02d138f8:
    uVar14 = iVar5 + 0x3ff;
    uVar12 = uVar11;
    if (0 < (int)uVar14) {
      uVar10 = param_1;
      if (((param_1 & 7) != 0) && ((param_1 & 0xf) != 4)) {
        uVar10 = param_1 + 4;
        uVar7 = uVar7 + (uVar10 < param_1);
      }
      if ((uVar7 >> 0x18 & 1) != 0) {
        uVar7 = uVar7 & 0xfeffffff;
        uVar14 = iVar5 + 0x400;
      }
      if ((int)uVar14 < 0x7ff) {
        param_1 = uVar7 << 0x1d | uVar10 >> 3;
        uVar10 = (uVar7 & 0x7fffff) >> 3;
        uVar14 = uVar14 & 0x7ff;
        goto LAB_ram_02d139d8;
      }
      goto switchD_ram_02d1397c_caseD_1;
    }
    uVar10 = -iVar5 - 0x3fe;
    if (0x38 < (int)uVar10) {
switchD_ram_02d1397c_caseD_2:
      uVar11 = uVar12;
      uVar14 = 0;
      uVar10 = 0;
      param_1 = 0;
      goto LAB_ram_02d139d8;
    }
    if ((int)uVar10 < 0x20) {
      uVar14 = param_1 >> (uVar10 & 0x1f) | uVar7 << (iVar5 + 0x41eU & 0x1f);
      uVar1 = (uint)(param_1 << (iVar5 + 0x41eU & 0x1f) != 0);
      uVar6 = uVar14 | uVar1;
      uVar7 = uVar7 >> (uVar10 & 0x1f);
      if (((uVar14 & 7) != 0 || uVar1 != 0) && ((uVar14 & 0xf | uVar1) != 4)) {
LAB_ram_02d13c3e:
        uVar7 = uVar7 + (uVar6 + 4 < uVar6);
        uVar6 = uVar6 + 4;
      }
      if ((uVar7 >> 0x17 & 1) != 0) {
        uVar14 = 1;
        uVar10 = 0;
        param_1 = 0;
        goto LAB_ram_02d139d8;
      }
LAB_ram_02d13cc0:
      uVar10 = (uVar7 & 0x7fffff) >> 3;
      uVar7 = uVar7 << 0x1d;
    }
    else {
      uVar14 = uVar7 >> (-iVar5 - 0x41eU & 0x1f);
      if (uVar10 == 0x20) {
        iVar5 = 0;
      }
      else {
        iVar5 = uVar7 << (iVar5 + 0x43eU & 0x1f);
      }
      uVar1 = (uint)(iVar5 != 0 || param_1 != 0);
      uVar6 = uVar1 | uVar14;
      uVar10 = 0;
      uVar7 = 0;
      if (uVar1 != 0 || (uVar14 & 7) != 0) {
        uVar7 = 0;
        if ((uVar1 | uVar14 & 0xf) != 4) goto LAB_ram_02d13c3e;
        goto LAB_ram_02d13cc0;
      }
    }
    param_1 = uVar6 >> 3 | uVar7;
    uVar14 = 0;
    goto LAB_ram_02d139d8;
  case 5:
  case 10:
    uVar11 = 0;
    uVar10 = 0xfffff;
    param_1 = 0xffffffff;
    break;
  case 0xf:
    if ((uVar7 & 0x80000) == 0) {
      uVar10 = uVar7 & 0xfffff | 0x80000;
    }
    else if ((uVar1 & 0x80000) == 0) {
      uVar10 = uVar1 & 0xfffff | 0x80000;
      uVar11 = param_4 >> 0x1f;
      param_1 = param_3;
    }
    else {
      uVar10 = uVar7 & 0xfffff | 0x80000;
    }
    break;
  default:
    if ((uVar1 < uVar7) || ((uVar7 == uVar1 && (param_3 <= param_1)))) {
      uVar10 = uVar7 << 0x1f;
      uVar7 = uVar7 >> 1;
      uVar11 = param_1 << 0x1f;
      param_1 = param_1 >> 1 | uVar10;
    }
    else {
      iVar5 = iVar5 + -1;
      uVar11 = 0;
    }
    uVar6 = param_3 >> 0x18 | uVar1 << 8;
    uVar16 = (uVar1 & 0xffffff) >> 8;
    uVar10 = uVar7 / uVar16;
    uVar3 = param_3 >> 0x18 | uVar1 << 8 & 0xffff;
    uVar1 = uVar10 * uVar3;
    uVar4 = uVar7 % uVar16 << 0x10 | param_1 >> 0x10;
    uVar14 = param_3 * 0x100;
    uVar7 = uVar10;
    if (uVar4 < uVar1) {
      uVar4 = uVar4 + uVar6;
      uVar7 = uVar10 - 1;
      if ((uVar6 <= uVar4) && (uVar4 < uVar1)) {
        uVar7 = uVar10 - 2;
        uVar4 = uVar4 + uVar6;
      }
    }
    uVar10 = (uVar4 - uVar1) / uVar16;
    uVar9 = uVar10 * uVar3;
    uVar4 = (uVar4 - uVar1) % uVar16 << 0x10 | param_1 & 0xffff;
    uVar1 = uVar10;
    if (uVar4 < uVar9) {
      uVar4 = uVar4 + uVar6;
      uVar1 = uVar10 - 1;
      if ((uVar6 <= uVar4) && (uVar4 < uVar9)) {
        uVar1 = uVar10 - 2;
        uVar4 = uVar4 + uVar6;
      }
    }
    uVar8 = uVar1 | uVar7 << 0x10;
    uVar10 = uVar14 & 0xffff;
    uVar7 = (uVar8 >> 0x10) * uVar10;
    uVar15 = (param_3 & 0xffffff) >> 8;
    uVar13 = (uVar1 & 0xffff) * uVar10;
    uVar1 = uVar7 + (uVar1 & 0xffff) * uVar15 + (uVar13 >> 0x10);
    uVar4 = uVar4 - uVar9;
    iVar2 = (uVar8 >> 0x10) * uVar15;
    if (uVar1 < uVar7) {
      iVar2 = iVar2 + 0x10000;
    }
    uVar9 = iVar2 + (uVar1 >> 0x10);
    uVar1 = uVar1 * 0x10000 + (uVar13 & 0xffff);
    if (uVar4 < uVar9) {
LAB_ram_02d13b72:
      uVar11 = uVar11 + uVar14;
      uVar4 = uVar4 + (uVar11 < uVar14) + uVar6;
      uVar7 = uVar8 - 1;
      if (uVar6 < uVar4) {
LAB_ram_02d13b88:
        if (uVar9 <= uVar4) {
          if (uVar9 != uVar4) goto LAB_ram_02d13b94;
          if (uVar1 <= uVar11) {
            iVar2 = 0;
            goto LAB_ram_02d1382c;
          }
        }
        uVar11 = uVar11 + uVar14;
        uVar4 = uVar4 + (uVar11 < uVar14) + uVar6;
        uVar8 = uVar8 - 2;
LAB_ram_02d13828:
        iVar2 = uVar4 - uVar9;
        uVar7 = uVar8;
      }
      else {
        if (uVar4 == uVar6) {
          if (uVar11 < uVar14 != 0) {
            iVar2 = uVar6 - uVar9;
            goto LAB_ram_02d1382c;
          }
          goto LAB_ram_02d13b88;
        }
LAB_ram_02d13b94:
        iVar2 = uVar4 - uVar9;
      }
    }
    else {
      if (uVar4 != uVar9) goto LAB_ram_02d13828;
      iVar2 = 0;
      uVar7 = uVar8;
      if (uVar11 < uVar1) goto LAB_ram_02d13b72;
    }
LAB_ram_02d1382c:
    uVar1 = uVar11 - uVar1;
    uVar4 = iVar2 - (uint)(uVar11 < uVar1);
    uVar11 = uVar12;
    if (uVar4 == uVar6) {
      param_1 = 0xffffffff;
    }
    else {
      uVar12 = uVar4 / uVar16;
      uVar9 = uVar12 * uVar3;
      uVar8 = uVar4 % uVar16 << 0x10 | uVar1 >> 0x10;
      uVar4 = uVar12;
      if (uVar8 < uVar9) {
        uVar8 = uVar8 + uVar6;
        uVar4 = uVar12 - 1;
        if ((uVar6 <= uVar8) && (uVar8 < uVar9)) {
          uVar4 = uVar12 - 2;
          uVar8 = uVar8 + uVar6;
        }
      }
      uVar12 = (uVar8 - uVar9) / uVar16;
      uVar3 = uVar12 * uVar3;
      uVar16 = (uVar8 - uVar9) % uVar16 << 0x10 | uVar1 & 0xffff;
      uVar1 = uVar12;
      if (uVar16 < uVar3) {
        uVar16 = uVar16 + uVar6;
        uVar1 = uVar12 - 1;
        if ((uVar6 <= uVar16) && (uVar16 < uVar3)) {
          uVar1 = uVar12 - 2;
          uVar16 = uVar16 + uVar6;
        }
      }
      uVar12 = uVar1 | uVar4 << 0x10;
      uVar4 = (uVar12 >> 0x10) * uVar10;
      uVar10 = (uVar1 & 0xffff) * uVar10;
      uVar1 = (uVar10 >> 0x10) + uVar4 + (uVar1 & 0xffff) * uVar15;
      uVar16 = uVar16 - uVar3;
      iVar2 = (uVar12 >> 0x10) * uVar15;
      if (uVar1 < uVar4) {
        iVar2 = iVar2 + 0x10000;
      }
      uVar4 = iVar2 + (uVar1 >> 0x10);
      uVar10 = (uVar10 & 0xffff) + uVar1 * 0x10000;
      if (uVar16 < uVar4) {
LAB_ram_02d13b1a:
        uVar16 = uVar16 + uVar6;
        param_1 = uVar12 - 1;
        if (uVar6 <= uVar16) {
          if (uVar4 <= uVar16) {
            if (uVar4 != uVar16) goto LAB_ram_02d138f4;
            if (uVar10 <= uVar14) goto LAB_ram_02d13b2c;
          }
          param_1 = uVar12 - 2;
          uVar16 = uVar16 + uVar6 + (param_3 << 9 < uVar14);
          uVar14 = param_3 << 9;
        }
        if (uVar16 == uVar4) {
LAB_ram_02d13b2c:
          if (uVar14 == uVar10) goto LAB_ram_02d138f8;
        }
      }
      else {
        param_1 = uVar12;
        if (uVar16 == uVar4) {
          if (uVar10 != 0) goto LAB_ram_02d13b1a;
          uVar14 = 0;
          goto LAB_ram_02d13b2c;
        }
      }
LAB_ram_02d138f4:
      param_1 = param_1 | 1;
    }
    goto LAB_ram_02d138f8;
  }
  uVar14 = 0x7ff;
LAB_ram_02d139d8:
  return CONCAT44(uVar10 | uVar14 << 0x14 | uVar11 << 0x1f,param_1);
}
