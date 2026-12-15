// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02e3130c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e310ec
// 地址：0x2e310ec
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e310ec(uint param_1,undefined4 *param_2,uint *param_3,uint *param_4,uint *param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int unaff_gp;
  undefined4 local_40;
  uint local_38;

  local_40 = 0xffff0000;
  if (*(char *)(unaff_gp + -0x1ed82) == '\x01') {
    local_38 = *(byte *)(unaff_gp + -0x1ed81) & 0xf | 0xffff0100;
  }
  else {
    local_38 = 0xffff010a;
  }
  if (param_1 - 4500000 < 0xba717e1) {
    iVar13 = 0;
    if (((118999999 < param_1 + 0xfb2c09bf) && (iVar13 = 1, 39999999 < param_1 + 0xfd8e63bf)) &&
       (iVar13 = 3, param_1 + 0xfebf90bf < 20000000)) {
      iVar13 = 2;
    }
    uVar5 = param_1 / 1000000 << iVar13;
    if (uVar5 < 0x82) {
      if (uVar5 < 0x69) {
        if (uVar5 < 0x50) {
          if (uVar5 < 0x3c) {
            if (0x2f < uVar5) {
              local_40 = 0xffff0000;
            }
          }
          else {
            local_40 = 0xffff0001;
          }
        }
        else {
          local_40 = 0xffff0002;
        }
      }
      else {
        local_40 = 0xffff0003;
      }
    }
    else if (uVar5 < 0xaa) {
      if (uVar5 < 0x96) {
        local_40 = 0xffff0004;
      }
      else {
        local_40 = 0xffff0005;
      }
    }
    else if (uVar5 < 0xbe) {
      local_40 = 0xffff0006;
    }
    else if (uVar5 < 0xd3) {
      local_40 = 0xffff0007;
    }
    uVar15 = 1;
    iVar16 = 27000000 >> iVar13;
    uVar9 = 0;
    uVar5 = 0;
    uVar14 = (local_38 & 0x1f00) >> 8;
    uVar8 = 0;
    bVar4 = false;
    uVar10 = 0;
    uVar12 = 210000000;
    uVar11 = param_1;
    do {
      uVar1 = (uVar11 << iVar13) / 27000000;
      if (1 < uVar1) {
        if (0x1d < uVar1) break;
        uVar2 = (((uVar11 << iVar13) % 27000000) * 0x5b + 13500000) / 27000000;
        if (uVar2 == 0) {
          uVar6 = iVar16 * uVar1;
        }
        else {
          uVar6 = (int)(iVar16 * (0x5b - uVar2)) / -0x5b + iVar16 * (uVar1 + 1);
        }
        uVar3 = uVar6 / uVar15;
        uVar6 = ((uVar6 % uVar15) * 1000) / uVar15;
        if (param_1 <= uVar3) {
          uVar7 = uVar3 - param_1;
        }
        else {
          uVar6 = 1000 - uVar6;
          uVar7 = (param_1 - 1) - uVar3;
        }
        if (uVar7 < uVar12) {
LAB_ram_02e3130c:
          if (uVar15 < 3) {
            uVar5 = uVar9;
          }
          else {
            uVar5 = uVar15 & 0x1f;
          }
          uVar14 = uVar1 - 1 & 0x1f;
          uVar8 = uVar2 & 0x7f;
          uVar10 = uVar6;
          uVar12 = uVar7;
          bVar4 = param_1 > uVar3;
        }
        else if (uVar12 == uVar7) {
          if (uVar6 < uVar10) goto LAB_ram_02e3130c;
        }
      }
      uVar15 = uVar15 + 1;
      uVar11 = uVar11 + param_1;
      uVar9 = uVar9 + 1 & 0x1f;
    } while (uVar15 != 0x20);
    if (uVar14 != 0) {
      *param_2 = local_40;
      *param_3 = uVar8 | 0xffff0000;
      *param_4 = local_38 & 0xffffe0ff | 0x2000 | uVar14 << 8 | iVar13 << 6;
      iVar13 = (500 < uVar10) + uVar12;
      *param_5 = uVar5 | 0xffff0020;
      if (bVar4) {
        iVar13 = -iVar13;
      }
      return param_1 + iVar13;
    }
  }
  *param_2 = 0;
  *param_3 = 0;
  *param_4 = 0;
  *param_5 = 0;
  return 0;
}
