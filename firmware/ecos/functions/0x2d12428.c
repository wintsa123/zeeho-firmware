// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02d12450、LAB_ram_02d12460，按多分支选择处理路径，包含循环遍历，使用常量 0x7fffff、0x80000000、0x800000。
// 名称：FUN_ram_02d12428
// 地址：0x2d12428
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d12428(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;

  uVar5 = param_1 >> 0x17 & 0xff;
  uVar1 = param_1 >> 0x1f;
  uVar2 = param_1 & 0x7fffff;
  if (uVar5 == 0) {
    if (uVar2 == 0) {
      uVar4 = 4;
      uVar10 = 1;
    }
    else {
      iVar7 = 0;
      for (uVar5 = uVar2; (uVar5 & 0x80000000) == 0; uVar5 = uVar5 << 1 | 1) {
        iVar7 = iVar7 + 1;
      }
      uVar2 = uVar2 << (iVar7 - 5U & 0x1f);
      uVar5 = -iVar7 - 0x76;
      uVar4 = 0;
      uVar10 = 0;
    }
LAB_ram_02d12450:
    uVar6 = param_2 >> 0x17 & 0xff;
    if (uVar6 != 0) goto LAB_ram_02d12460;
LAB_ram_02d12554:
    iVar7 = 0;
    uVar6 = param_2 & 0x7fffff;
    uVar9 = 1;
    uVar8 = 0;
    if (uVar6 != 0) {
      iVar7 = 0;
      for (uVar8 = uVar6; (uVar8 & 0x80000000) == 0; uVar8 = uVar8 << 1 | 1) {
        iVar7 = iVar7 + 1;
      }
      uVar8 = uVar6 << (iVar7 - 5U & 0x1f);
      iVar7 = -0x76 - iVar7;
      uVar9 = 0;
    }
  }
  else {
    if (uVar5 != 0xff) {
      uVar2 = (uVar2 | 0x800000) << 3;
      uVar5 = uVar5 - 0x7f;
      uVar4 = 0;
      uVar10 = 0;
      goto LAB_ram_02d12450;
    }
    uVar4 = 8;
    if (uVar2 != 0) {
      uVar4 = 0xc;
    }
    uVar10 = 3;
    if (uVar2 == 0) {
      uVar10 = 2;
    }
    uVar6 = param_2 >> 0x17 & 0xff;
    if (uVar6 == 0) goto LAB_ram_02d12554;
LAB_ram_02d12460:
    uVar8 = param_2 & 0x7fffff;
    if (uVar6 == 0xff) {
      uVar9 = 2;
      if (uVar8 != 0) {
        uVar9 = 3;
      }
      iVar7 = 0xff;
    }
    else {
      uVar8 = (uVar8 | 0x800000) << 3;
      iVar7 = uVar6 - 0x7f;
      uVar9 = 0;
    }
  }
  uVar6 = (param_2 ^ param_1) >> 0x1f;
  iVar11 = uVar5 + iVar7 + 1;
  switch(uVar9 | uVar4) {
  case 1:
  case 2:
    uVar2 = uVar8;
    uVar10 = uVar9;
    uVar1 = uVar6;
    break;
  case 3:
  case 7:
  case 0xb:
    uVar2 = uVar8;
    uVar10 = uVar9;
    uVar1 = param_2 >> 0x1f;
    break;
  case 4:
  case 5:
  case 8:
  case 10:
    uVar1 = uVar6;
    break;
  case 6:
  case 9:
    uVar1 = 0;
    uVar2 = 0x7fffff;
    goto LAB_ram_02d12624;
  case 0xc:
  case 0xd:
  case 0xe:
    break;
  case 0xf:
    if ((uVar2 & 0x400000) == 0) {
      uVar2 = uVar2 & 0x7fffff | 0x400000;
    }
    else if ((uVar8 & 0x400000) == 0) {
      uVar2 = uVar8 & 0x7fffff | 0x400000;
      uVar1 = param_2 >> 0x1f;
    }
    else {
      uVar2 = uVar2 & 0x7fffff | 0x400000;
    }
    goto LAB_ram_02d12624;
  default:
    uVar4 = (uVar8 & 0xffff) * (uVar2 >> 0x10);
    uVar1 = (uVar8 & 0xffff) * (uVar2 & 0xffff);
    uVar10 = uVar4 + (uVar8 >> 0x10) * (uVar2 & 0xffff) + (uVar1 >> 0x10);
    iVar3 = (uVar8 >> 0x10) * (uVar2 >> 0x10);
    if (uVar10 < uVar4) {
      iVar3 = iVar3 + 0x10000;
    }
    uVar4 = uVar10 * 0x10000 + (uVar1 & 0xffff);
    uVar8 = (uint)((uVar4 & 0x3ffffff) != 0);
    uVar4 = uVar4 >> 0x1a;
    uVar10 = iVar3 + (uVar10 >> 0x10);
    uVar2 = uVar10 * 0x40 | uVar4 | uVar8;
    iVar7 = uVar5 + iVar7;
    uVar1 = uVar6;
    if (((uVar10 & 0x3ffffff) >> 0x15 & 1) != 0) {
      uVar2 = uVar4 & 1 | uVar8 | uVar2 >> 1;
      iVar7 = iVar11;
    }
    goto LAB_ram_02d124e0;
  }
  if (uVar10 == 2) {
    uVar5 = 0xff;
    uVar2 = 0;
  }
  else if (uVar10 == 3) {
    uVar2 = uVar2 & 0x7fffff | 0x400000;
LAB_ram_02d12624:
    uVar5 = 0xff;
  }
  else if (uVar10 == 1) {
    uVar5 = 0;
    uVar2 = 0;
  }
  else {
    iVar7 = iVar11;
LAB_ram_02d124e0:
    uVar5 = iVar7 + 0x7f;
    if ((int)uVar5 < 1) {
      if ((int)(-iVar7 - 0x7eU) < 0x1c) {
        uVar5 = uVar2 >> (-iVar7 - 0x7eU & 0x1f);
        uVar10 = (uint)(uVar2 << (iVar7 + 0x9eU & 0x1f) != 0);
        uVar2 = uVar5 | uVar10;
        if (((uVar5 & 7) != 0 || uVar10 != 0) && ((uVar5 & 0xf | uVar10) != 4)) {
          uVar2 = uVar2 + 4;
        }
        if ((uVar2 >> 0x1a & 1) == 0) {
          uVar2 = (uVar2 & 0x3ffffff) >> 3;
          uVar5 = 0;
        }
        else {
          uVar5 = 1;
          uVar2 = 0;
        }
      }
      else {
        uVar5 = 0;
        uVar2 = 0;
      }
    }
    else {
      if (((uVar2 & 7) != 0) && ((uVar2 & 0xf) != 4)) {
        uVar2 = uVar2 + 4;
      }
      if ((uVar2 >> 0x1b & 1) != 0) {
        uVar2 = uVar2 & 0xf7ffffff;
        uVar5 = iVar7 + 0x80;
      }
      if ((int)uVar5 < 0xff) {
        uVar2 = (uVar2 & 0x3ffffff) >> 3;
        uVar5 = uVar5 & 0xff;
      }
      else {
        uVar5 = 0xff;
        uVar2 = 0;
      }
    }
  }
  return uVar1 << 0x1f | uVar2 | uVar5 << 0x17;
}
