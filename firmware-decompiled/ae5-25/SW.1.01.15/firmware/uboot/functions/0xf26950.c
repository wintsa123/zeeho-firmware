// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f083a8、FUN_00f58e68、FUN_00f59054、FUN_00f19ce4，使用字符串 "[TCON][%s:%d] freq:%d recalc times > %d "，并访问全局量 DAT_00f5a91c，根据条件分支处理。
// 名称：FUN_00f26950
// 地址：0xf26950
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f26950(undefined4 param_1,uint param_2,undefined4 *param_3,undefined4 *param_4,
                undefined4 *param_5,undefined4 *param_6)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int extraout_r1;
  int extraout_r1_00;
  byte bVar6;
  int iVar7;
  sbyte sVar8;
  uint uVar9;
  uint uVar10;
  byte bVar11;
  int iVar12;
  byte bVar13;
  byte local_40 [16];
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  uint local_24;

  local_30 = 0xffff0000;
  local_2c = 0xffff0000;
  local_28 = 0xffff0100;
  local_24 = 0xffff0000;
  FUN_00f083a8(local_40,&DAT_00f5a91c,0xf);
  bVar13 = DAT_00f72df0 == 2;
  iVar7 = (param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f);
  iVar3 = FUN_00f58e68(param_1,1000);
  FUN_00f59054(iVar3,iVar7);
  if (extraout_r1 != 0) {
    if ((int)param_2 < 1) {
      iVar12 = iVar7 + param_2;
    }
    else {
      iVar12 = iVar7;
    }
    iVar3 = (iVar12 + iVar3) - extraout_r1;
  }
  if (DAT_00f72e6a == '\x01') {
    bVar6 = DAT_00f72e6b;
  }
  else {
    bVar6 = (byte)(&DAT_00f72df8)[(uint)bVar13 * 0x14] >> 4;
    if (bVar6 != 2) {
      bVar6 = 10;
    }
  }
  local_28 = CONCAT31(local_28._1_3_,(byte)local_28 & 0xf0 | bVar6 & 0xf);
  uVar9 = 0;
  local_24 = local_24 | 0x20;
  uVar4 = FUN_00f58e68(1000,iVar7);
  bVar6 = (byte)local_30 & 0xf;
  do {
    if (uVar4 < uVar9) {
      FUN_00f19ce4("[TCON][%s:%d] freq:%d recalc times > %d\n","_GET_Integer_PLLDIS",0x23f,iVar3,
                   uVar4);
LAB_00f26bd4:
      *param_3 = 0;
      *param_4 = 0;
      *param_5 = 0;
      *param_6 = 0;
      return 0;
    }
    if (0x2f5d0 < iVar3 - 6000U) {
      FUN_00f19ce4("[TCON][%s:%d] freq:%d\n","_GET_Integer_PLLDIS",0x245,iVar3);
      goto LAB_00f26bd4;
    }
    if (iVar3 - 81000U < 0x1d0d9) {
      sVar8 = 0;
    }
    else if (iVar3 - 41000U < 0x9c41) {
      sVar8 = 1;
    }
    else if (iVar3 - 21000U < 0x4e21) {
      sVar8 = 2;
    }
    else {
      sVar8 = 3;
    }
    iVar7 = FUN_00f58e68(iVar3,1000);
    uVar10 = iVar7 << sVar8;
    if (uVar10 < 0x82) {
      if (uVar10 < 0x69) {
        if (uVar10 < 0x50) {
          if (uVar10 < 0x3c) {
            if (0x2f < uVar10) {
              bVar6 = 0;
            }
          }
          else {
            bVar6 = 1;
          }
        }
        else {
          bVar6 = 2;
        }
      }
      else {
        bVar6 = 3;
      }
    }
    else if (uVar10 < 0xaa) {
      if (uVar10 < 0x96) {
        bVar6 = 4;
      }
      else {
        bVar6 = 5;
      }
    }
    else if (uVar10 < 0xbe) {
      bVar6 = 6;
    }
    else if (uVar10 < 0xd3) {
      bVar6 = 7;
    }
    iVar7 = 0;
    do {
      bVar1 = local_40[iVar7];
      uVar10 = (uint)bVar1;
      iVar12 = (iVar3 << sVar8) * uVar10;
      FUN_00f59054(iVar12,27000);
      if (extraout_r1_00 == 0) {
        uVar5 = FUN_00f58e68(iVar12,27000);
        uVar5 = uVar5 & 0xffff;
        if (uVar5 - 5 < 0x3f) {
          uVar5 = uVar5 - 2 & 0xffff;
        }
        if (uVar5 - 6 < 0xf1) {
          bVar2 = (byte)local_30 & 0xf0;
          iVar7 = (uint)bVar13 * 0x14;
          if ((byte)(&DAT_00f72df8)[iVar7] >> 4 == 2) {
            local_28 = local_28 | 0x4000;
            bVar11 = local_30._1_1_ & 0x80 | (&DAT_00f72df9)[iVar7] & 7 |
                     ((&DAT_00f72dfa)[iVar7] & 7) << 4 | ((&DAT_00f72dfb)[iVar7] & 1) << 3;
          }
          else {
            bVar11 = local_30._1_1_ & 0x80;
            local_28 = local_28 & 0xffffbfff;
          }
          if (uVar10 < 3) {
            bVar13 = bVar1 - 1;
          }
          local_28 = CONCAT31(local_28._1_3_,(byte)local_28 & 0x3f | sVar8 << 6);
          local_30._0_2_ = CONCAT11(bVar11,bVar2 | bVar6);
          local_2c._0_2_ = CONCAT11((char)uVar5,(undefined1)local_2c);
          if (uVar10 < 3) {
            bVar13 = (byte)local_24 & 0xe0 | bVar13 & 0x1f;
          }
          else {
            bVar13 = (byte)local_24 & 0xe0 | bVar1 & 0x1f;
          }
          *param_3 = local_30;
          local_24 = CONCAT31(local_24._1_3_,bVar13);
          *param_4 = local_2c;
          *param_5 = local_28;
          *param_6 = local_24;
          return iVar3 * 1000;
        }
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 != 0xf);
    iVar3 = iVar3 + param_2;
    uVar9 = uVar9 + 1 & 0xff;
  } while( true );
}
