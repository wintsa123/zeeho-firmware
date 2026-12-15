// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "[TCON][%s:%d] freq:%d recalc times > %d "，并访问全局量 LAB_ram_02e31598，根据条件分支处理。
// 名称：FUN_ram_02e313a4
// 地址：0x2e313a4
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e313a4(uint param_1,int param_2,uint *param_3,undefined4 *param_4,uint *param_5,
                    uint *param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int unaff_gp;
  byte local_50 [16];
  undefined4 local_40;
  undefined4 local_3c;
  uint local_38;
  undefined4 local_34;

  local_40 = 0xffff0000;
  local_3c = 0xffff0000;
  local_50[0] = 2;
  local_50[1] = 3;
  local_50[2] = 4;
  local_50[3] = 5;
  local_50[4] = 6;
  local_50[5] = 8;
  local_50[6] = 9;
  local_50[7] = 10;
  local_50[8] = 0xc;
  local_50[9] = 0xf;
  local_50[10] = 0x12;
  local_50[0xb] = 0x14;
  local_50[0xc] = 0x18;
  local_50[0xd] = 0x1b;
  uVar3 = param_2 * (uint)(-1 < param_2) | -param_2 * (uint)(param_2 < 0);
  local_50[0xe] = 0x1e;
  param_1 = param_1 / 1000;
  uVar4 = (uint)(*(int *)(unaff_gp + -0x1edfc) == 2);
  if (param_1 % uVar3 != 0) {
    param_1 = (param_1 + param_2 * (uint)(param_2 < 0) + uVar3) - param_1 % uVar3;
  }
  if (*(char *)(unaff_gp + -0x1ed82) == '\x01') {
    local_38 = *(byte *)(unaff_gp + -0x1ed81) & 0xf | 0xffff0100;
  }
  else if ((*(uint *)(unaff_gp + -0x1ee08 + uVar4 * 0x14 + 0x14) >> 4 & 0xf) == 2) {
    local_38 = 0xffff0102;
  }
  else {
    local_38 = 0xffff010a;
  }
  uVar7 = 0;
  local_34 = 0xffff0020;
  uVar5 = 0;
  do {
    if (1000 / uVar3 < uVar7) {
      FUN_ram_02e6869e("[TCON][%s:%d] freq:%d recalc times > %d\n","_GET_Integer_PLLDIS",0x23f);
LAB_ram_02e31598:
      *param_3 = 0;
      *param_4 = 0;
      *param_5 = 0;
      *param_6 = 0;
      return 0;
    }
    if (0x2f5d0 < param_1 - 6000) {
      FUN_ram_02e6869e("[TCON][%s:%d] freq:%d\n","_GET_Integer_PLLDIS",0x245);
      goto LAB_ram_02e31598;
    }
    iVar2 = 0;
    if (((0x1d0d8 < param_1 - 81000) && (iVar2 = 1, 40000 < param_1 - 41000)) &&
       (iVar2 = 3, param_1 - 21000 < 0x4e21)) {
      iVar2 = 2;
    }
    uVar1 = param_1 / 1000 << iVar2;
    if (uVar1 < 0x82) {
      if (uVar1 < 0x69) {
        if (uVar1 < 0x50) {
          if (uVar1 < 0x3c) {
            if (0x2f < uVar1) {
              uVar5 = 0;
            }
          }
          else {
            uVar5 = 1;
          }
        }
        else {
          uVar5 = 2;
        }
      }
      else {
        uVar5 = 3;
      }
    }
    else if (uVar1 < 0xaa) {
      uVar5 = 4;
      if (0x95 < uVar1) {
        uVar5 = 5;
      }
    }
    else if (uVar1 < 0xbe) {
      uVar5 = 6;
    }
    else if (uVar1 < 0xd3) {
      uVar5 = 7;
    }
    iVar8 = 0;
    do {
      uVar1 = (uint)local_50[iVar8];
      uVar6 = uVar1 * (param_1 << iVar2);
      if (uVar6 % 27000 == 0) {
        uVar6 = uVar6 / 27000 & 0xffff;
        if (uVar6 - 5 < 0x3f) {
          uVar6 = uVar6 - 2 & 0xffff;
          if (5 < uVar6) goto LAB_ram_02e315a4;
        }
        else if (uVar6 - 6 < 0xf1) {
LAB_ram_02e315a4:
          uVar5 = uVar5 | 0xffff0000;
          iVar8 = uVar4 * 0x14;
          if ((*(uint *)(unaff_gp + iVar8 + -0x1edf4) >> 4 & 0xf) == 2) {
            iVar8 = iVar8 + unaff_gp + -0x1ee08;
            local_38 = local_38 | 0x4000;
            uVar5 = uVar5 | (*(byte *)(iVar8 + 0x15) & 7) << 8 |
                    (*(byte *)(iVar8 + 0x16) & 7) << 0xc | (*(byte *)(iVar8 + 0x17) & 1) << 0xb;
          }
          local_3c = CONCAT22(0xffff,(ushort)(byte)uVar6 << 8);
          if (uVar1 < 3) {
            uVar1 = uVar1 - 1;
          }
          *param_3 = uVar5;
          *param_4 = local_3c;
          *param_5 = local_38 | iVar2 << 6;
          *param_6 = uVar1 & 0x1f | 0xffff0020;
          return param_1 * 1000;
        }
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 != 0xf);
    param_1 = param_1 + param_2;
    uVar7 = uVar7 + 1 & 0xff;
  } while( true );
}
