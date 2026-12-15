// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_ram_02e748ac，根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x10000、0xffffff。
// 名称：FUN_ram_02d10d20
// 地址：0x2d10d20
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined8 FUN_ram_02d10d20(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;

  uVar7 = 0;
  if ((int)param_2 < 0) {
    param_1 = -param_1;
    param_2 = -(uint)(param_1 != 0) - param_2;
    uVar7 = 0xffffffff;
  }
  if ((int)param_4 < 0) {
    param_3 = -param_3;
    param_4 = -(uint)(param_3 != 0) - param_4;
    uVar7 = ~uVar7;
  }
  if (param_4 == 0) {
    if (param_2 < param_3) {
      if (param_3 < 0x10000) {
        iVar1 = 0;
        if (0xff < param_3) {
          iVar1 = 8;
        }
      }
      else {
        iVar1 = 0x10;
        if (0xffffff < param_3) {
          iVar1 = 0x18;
        }
      }
      uVar2 = param_3 >> iVar1;
      uVar4 = 0x20 - (iVar1 + (uint)(byte)(&DAT_ram_02e748ac)[uVar2]);
      if (uVar4 != 0) {
        param_3 = param_3 << (uVar4 & 0x1f);
        param_2 = param_2 << (uVar4 & 0x1f) |
                  param_1 >> (iVar1 + (uint)(byte)(&DAT_ram_02e748ac)[uVar2] & 0x1f);
        param_1 = param_1 << (uVar4 & 0x1f);
      }
      uVar8 = param_3 >> 0x10;
      uVar2 = param_2 / uVar8;
      uVar11 = uVar2 * (param_3 & 0xffff);
      uVar5 = param_2 % uVar8 << 0x10 | param_1 >> 0x10;
      uVar4 = uVar2;
      if (uVar5 < uVar11) {
        uVar5 = uVar5 + param_3;
        uVar4 = uVar2 - 1;
        if ((param_3 <= uVar5) && (uVar5 < uVar11)) {
          uVar4 = uVar2 - 2;
          uVar5 = uVar5 + param_3;
        }
      }
      uVar6 = (uVar5 - uVar11) / uVar8;
      uVar9 = uVar6 * (param_3 & 0xffff);
      uVar5 = param_1 & 0xffff | (uVar5 - uVar11) % uVar8 << 0x10;
      uVar2 = uVar6;
      if (uVar5 < uVar9) {
        uVar5 = uVar5 + param_3;
        uVar2 = uVar6 - 1;
        if ((param_3 <= uVar5) && (uVar5 < uVar9)) {
          uVar2 = uVar6 - 2;
        }
      }
      uVar2 = uVar2 | uVar4 << 0x10;
      uVar4 = 0;
    }
    else {
      if (param_3 == 0) {
        param_3 = 1 / 0;
      }
      if (param_3 < 0x10000) {
        iVar1 = 8;
        if (param_3 < 0x100) {
          iVar1 = 0;
        }
      }
      else {
        iVar1 = 0x18;
        if (param_3 < 0x1000000) {
          iVar1 = 0x10;
        }
      }
      uVar2 = iVar1 + (uint)(byte)(&DAT_ram_02e748ac)[param_3 >> iVar1];
      uVar4 = 0x20 - uVar2;
      if (uVar4 == 0) {
        param_2 = param_2 - param_3;
        uVar9 = param_3 >> 0x10;
        uVar10 = param_3 & 0xffff;
        uVar4 = 1;
      }
      else {
        param_3 = param_3 << (uVar4 & 0x1f);
        uVar8 = param_2 >> (uVar2 & 0x1f);
        uVar9 = param_3 >> 0x10;
        uVar5 = uVar8 / uVar9;
        uVar11 = param_2 << (uVar4 & 0x1f) | param_1 >> (uVar2 & 0x1f);
        uVar10 = param_3 & 0xffff;
        uVar6 = uVar5 * uVar10;
        uVar8 = uVar8 % uVar9 << 0x10 | uVar11 >> 0x10;
        param_1 = param_1 << (uVar4 & 0x1f);
        uVar2 = uVar5;
        if (uVar8 < uVar6) {
          uVar8 = uVar8 + param_3;
          uVar2 = uVar5 - 1;
          if ((param_3 <= uVar8) && (uVar8 < uVar6)) {
            uVar2 = uVar5 - 2;
            uVar8 = uVar8 + param_3;
          }
        }
        uVar5 = (uVar8 - uVar6) / uVar9;
        uVar3 = uVar5 * uVar10;
        param_2 = (uVar8 - uVar6) % uVar9 << 0x10 | uVar11 & 0xffff;
        uVar4 = uVar5;
        if (param_2 < uVar3) {
          param_2 = param_2 + param_3;
          uVar4 = uVar5 - 1;
          if ((param_3 <= param_2) && (param_2 < uVar3)) {
            uVar4 = uVar5 - 2;
            param_2 = param_2 + param_3;
          }
        }
        param_2 = param_2 - uVar3;
        uVar4 = uVar4 | uVar2 << 0x10;
      }
      uVar2 = param_2 / uVar9;
      uVar11 = uVar2 * uVar10;
      uVar8 = param_2 % uVar9 << 0x10 | param_1 >> 0x10;
      uVar5 = uVar2;
      if (uVar8 < uVar11) {
        uVar8 = uVar8 + param_3;
        uVar5 = uVar2 - 1;
        if ((param_3 <= uVar8) && (uVar8 < uVar11)) {
          uVar5 = uVar2 - 2;
          uVar8 = uVar8 + param_3;
        }
      }
      uVar6 = (uVar8 - uVar11) / uVar9;
      uVar8 = param_1 & 0xffff | (uVar8 - uVar11) % uVar9 << 0x10;
      uVar2 = uVar6;
      if (uVar8 < uVar6 * uVar10) {
        uVar8 = uVar8 + param_3;
        uVar2 = uVar6 - 1;
        if ((param_3 <= uVar8) && (uVar8 < uVar6 * uVar10)) {
          uVar2 = uVar6 - 2;
        }
      }
      uVar2 = uVar2 | uVar5 << 0x10;
    }
  }
  else if (param_2 < param_4) {
    uVar4 = 0;
    uVar2 = 0;
  }
  else {
    if (param_4 < 0x10000) {
      iVar1 = 8;
      if (param_4 < 0x100) {
        iVar1 = 0;
      }
    }
    else {
      iVar1 = 0x18;
      if (param_4 < 0x1000000) {
        iVar1 = 0x10;
      }
    }
    uVar2 = iVar1 + (uint)(byte)(&DAT_ram_02e748ac)[param_4 >> iVar1];
    uVar4 = 0x20 - uVar2;
    if (uVar4 == 0) {
      uVar4 = 0;
      if (param_4 < param_2) {
        uVar2 = 1;
      }
      else {
        uVar2 = param_1 < param_3 ^ 1;
      }
    }
    else {
      uVar11 = param_4 << (uVar4 & 0x1f) | param_3 >> (uVar2 & 0x1f);
      uVar9 = uVar11 >> 0x10;
      uVar8 = param_2 >> (uVar2 & 0x1f);
      uVar5 = uVar8 / uVar9;
      uVar6 = param_2 << (uVar4 & 0x1f) | param_1 >> (uVar2 & 0x1f);
      uVar10 = uVar5 * (uVar11 & 0xffff);
      uVar8 = uVar8 % uVar9 << 0x10 | uVar6 >> 0x10;
      param_3 = param_3 << (uVar4 & 0x1f);
      uVar2 = uVar5;
      if (uVar8 < uVar10) {
        uVar8 = uVar8 + uVar11;
        uVar2 = uVar5 - 1;
        if ((uVar11 <= uVar8) && (uVar8 < uVar10)) {
          uVar2 = uVar5 - 2;
          uVar8 = uVar8 + uVar11;
        }
      }
      uVar5 = (uVar8 - uVar10) / uVar9;
      uVar3 = uVar5 * (uVar11 & 0xffff);
      uVar6 = (uVar8 - uVar10) % uVar9 << 0x10 | uVar6 & 0xffff;
      uVar8 = uVar5;
      if (uVar6 < uVar3) {
        uVar6 = uVar6 + uVar11;
        uVar8 = uVar5 - 1;
        if ((uVar11 <= uVar6) && (uVar6 < uVar3)) {
          uVar8 = uVar5 - 2;
          uVar6 = uVar6 + uVar11;
        }
      }
      uVar2 = uVar8 | uVar2 << 0x10;
      uVar5 = param_3 & 0xffff;
      uVar11 = (uVar2 >> 0x10) * uVar5;
      param_3 = param_3 >> 0x10;
      uVar5 = uVar5 * (uVar8 & 0xffff);
      uVar8 = (uVar5 >> 0x10) + uVar11 + (uVar8 & 0xffff) * param_3;
      iVar1 = (uVar2 >> 0x10) * param_3;
      if (uVar8 < uVar11) {
        iVar1 = iVar1 + 0x10000;
      }
      uVar11 = iVar1 + (uVar8 >> 0x10);
      if ((uVar6 - uVar3 < uVar11) ||
         ((uVar6 - uVar3 == uVar11 &&
          (param_1 << (uVar4 & 0x1f) < (uVar5 & 0xffff) + uVar8 * 0x10000)))) {
        uVar2 = uVar2 - 1;
        uVar4 = 0;
      }
      else {
        uVar4 = 0;
      }
    }
  }
  uVar5 = -(uint)(uVar7 != 0);
  uVar2 = uVar5 ^ uVar2;
  uVar7 = uVar2 + (uVar7 != 0);
  return CONCAT44((-(uint)(uVar5 != 0) ^ uVar4) + (uint)(uVar7 < uVar2),uVar7);
}
