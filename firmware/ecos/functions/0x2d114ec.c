// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_ram_02e748ac，根据条件分支处理，读写参数对象字段，使用常量 0x10000、0x1000000、0xffff。
// 名称：FUN_ram_02d114ec
// 地址：0x2d114ec
// 组件：eCos
// 反编译器：Ghidra 12.2

ulonglong FUN_ram_02d114ec(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;

  if (param_4 == 0) {
    if (param_2 < param_3) {
      if (param_3 < 0x10000) {
        iVar2 = 0;
        if (0xff < param_3) {
          iVar2 = 8;
        }
      }
      else {
        iVar2 = 0x18;
        if (param_3 < 0x1000000) {
          iVar2 = 0x10;
        }
      }
      uVar3 = param_3 >> iVar2;
      uVar5 = 0x20 - ((uint)(byte)(&DAT_ram_02e748ac)[uVar3] + iVar2);
      if (uVar5 != 0) {
        param_3 = param_3 << (uVar5 & 0x1f);
        param_2 = param_2 << (uVar5 & 0x1f) |
                  param_1 >> ((uint)(byte)(&DAT_ram_02e748ac)[uVar3] + iVar2 & 0x1f);
        param_1 = param_1 << (uVar5 & 0x1f);
      }
      uVar6 = param_3 >> 0x10;
      uVar3 = param_2 / uVar6;
      uVar9 = uVar3 * (param_3 & 0xffff);
      uVar1 = param_2 % uVar6 << 0x10 | param_1 >> 0x10;
      uVar5 = uVar3;
      if (uVar1 < uVar9) {
        uVar1 = uVar1 + param_3;
        uVar5 = uVar3 - 1;
        if ((param_3 <= uVar1) && (uVar1 < uVar9)) {
          uVar5 = uVar3 - 2;
          uVar1 = uVar1 + param_3;
        }
      }
      uVar3 = (uVar1 - uVar9) / uVar6;
      uVar7 = uVar3 * (param_3 & 0xffff);
      uVar6 = param_1 & 0xffff | (uVar1 - uVar9) % uVar6 << 0x10;
      uVar1 = uVar3;
      if (uVar6 < uVar7) {
        uVar6 = uVar6 + param_3;
        uVar1 = uVar3 - 1;
        if ((param_3 <= uVar6) && (uVar6 < uVar7)) {
          uVar1 = uVar3 - 2;
        }
      }
      return (ulonglong)(uVar1 | uVar5 << 0x10);
    }
    if (param_3 == 0) {
      param_3 = 1 / 0;
    }
    if (param_3 < 0x10000) {
      iVar2 = 8;
      if (param_3 < 0x100) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0x18;
      if (param_3 < 0x1000000) {
        iVar2 = 0x10;
      }
    }
    uVar3 = iVar2 + (uint)(byte)(&DAT_ram_02e748ac)[param_3 >> iVar2];
    uVar5 = 0x20 - uVar3;
    if (uVar5 == 0) {
      param_2 = param_2 - param_3;
      uVar9 = param_3 >> 0x10;
      uVar8 = param_3 & 0xffff;
      uVar1 = 1;
    }
    else {
      param_3 = param_3 << (uVar5 & 0x1f);
      uVar6 = param_2 >> (uVar3 & 0x1f);
      uVar9 = param_3 >> 0x10;
      uVar1 = uVar6 / uVar9;
      uVar7 = param_1 >> (uVar3 & 0x1f) | param_2 << (uVar5 & 0x1f);
      uVar8 = param_3 & 0xffff;
      uVar4 = uVar1 * uVar8;
      uVar6 = uVar6 % uVar9 << 0x10 | uVar7 >> 0x10;
      param_1 = param_1 << (uVar5 & 0x1f);
      uVar3 = uVar1;
      if (uVar6 < uVar4) {
        uVar6 = uVar6 + param_3;
        uVar3 = uVar1 - 1;
        if ((param_3 <= uVar6) && (uVar6 < uVar4)) {
          uVar3 = uVar1 - 2;
          uVar6 = uVar6 + param_3;
        }
      }
      uVar5 = (uVar6 - uVar4) / uVar9;
      uVar10 = uVar5 * uVar8;
      param_2 = (uVar6 - uVar4) % uVar9 << 0x10 | uVar7 & 0xffff;
      uVar1 = uVar5;
      if (param_2 < uVar10) {
        param_2 = param_2 + param_3;
        uVar1 = uVar5 - 1;
        if ((param_3 <= param_2) && (param_2 < uVar10)) {
          uVar1 = uVar5 - 2;
          param_2 = param_2 + param_3;
        }
      }
      uVar1 = uVar1 | uVar3 << 0x10;
      param_2 = param_2 - uVar10;
    }
    uVar3 = param_2 / uVar9;
    uVar7 = uVar3 * uVar8;
    uVar6 = param_2 % uVar9 << 0x10 | param_1 >> 0x10;
    uVar5 = uVar3;
    if (uVar6 < uVar7) {
      uVar6 = uVar6 + param_3;
      uVar5 = uVar3 - 1;
      if ((param_3 <= uVar6) && (uVar6 < uVar7)) {
        uVar5 = uVar3 - 2;
        uVar6 = uVar6 + param_3;
      }
    }
    uVar3 = (uVar6 - uVar7) / uVar9;
    uVar9 = param_1 & 0xffff | (uVar6 - uVar7) % uVar9 << 0x10;
    uVar6 = uVar3;
    if (uVar9 < uVar3 * uVar8) {
      uVar9 = uVar9 + param_3;
      uVar6 = uVar3 - 1;
      if ((param_3 <= uVar9) && (uVar9 < uVar3 * uVar8)) {
        uVar6 = uVar3 - 2;
      }
    }
    return CONCAT44(uVar1,uVar6 | uVar5 << 0x10);
  }
  if (param_2 < param_4) {
    uVar3 = 0;
  }
  else {
    if (param_4 < 0x10000) {
      iVar2 = 8;
      if (param_4 < 0x100) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0x18;
      if (param_4 < 0x1000000) {
        iVar2 = 0x10;
      }
    }
    uVar3 = iVar2 + (uint)(byte)(&DAT_ram_02e748ac)[param_4 >> iVar2];
    uVar5 = 0x20 - uVar3;
    if (uVar5 != 0) {
      uVar4 = param_4 << (uVar5 & 0x1f) | param_3 >> (uVar3 & 0x1f);
      uVar9 = param_2 >> (uVar3 & 0x1f);
      uVar6 = uVar4 >> 0x10;
      uVar1 = uVar9 / uVar6;
      uVar7 = param_2 << (uVar5 & 0x1f) | param_1 >> (uVar3 & 0x1f);
      uVar8 = uVar1 * (uVar4 & 0xffff);
      uVar9 = uVar9 % uVar6 << 0x10 | uVar7 >> 0x10;
      param_3 = param_3 << (uVar5 & 0x1f);
      uVar3 = uVar1;
      if (uVar9 < uVar8) {
        uVar9 = uVar9 + uVar4;
        uVar3 = uVar1 - 1;
        if ((uVar4 <= uVar9) && (uVar9 < uVar8)) {
          uVar3 = uVar1 - 2;
          uVar9 = uVar9 + uVar4;
        }
      }
      uVar1 = (uVar9 - uVar8) / uVar6;
      uVar10 = uVar1 * (uVar4 & 0xffff);
      uVar9 = (uVar9 - uVar8) % uVar6 << 0x10 | uVar7 & 0xffff;
      uVar6 = uVar1;
      if (uVar9 < uVar10) {
        uVar9 = uVar9 + uVar4;
        uVar6 = uVar1 - 1;
        if ((uVar4 <= uVar9) && (uVar9 < uVar10)) {
          uVar6 = uVar1 - 2;
          uVar9 = uVar9 + uVar4;
        }
      }
      uVar1 = uVar6 | uVar3 << 0x10;
      uVar3 = param_3 & 0xffff;
      uVar7 = (uVar1 >> 0x10) * uVar3;
      param_3 = param_3 >> 0x10;
      uVar3 = uVar3 * (uVar6 & 0xffff);
      uVar6 = (uVar3 >> 0x10) + uVar7 + (uVar6 & 0xffff) * param_3;
      iVar2 = (uVar1 >> 0x10) * param_3;
      if (uVar6 < uVar7) {
        iVar2 = iVar2 + 0x10000;
      }
      uVar7 = iVar2 + (uVar6 >> 0x10);
      if ((uVar9 - uVar10 < uVar7) ||
         ((uVar9 - uVar10 == uVar7 &&
          (param_1 << (uVar5 & 0x1f) < (uVar3 & 0xffff) + uVar6 * 0x10000)))) {
        uVar1 = uVar1 - 1;
      }
      return (ulonglong)uVar1;
    }
    if (param_4 < param_2) {
      uVar3 = 1;
    }
    else {
      uVar3 = param_1 < param_3 ^ 1;
    }
  }
  return (ulonglong)uVar3;
}
