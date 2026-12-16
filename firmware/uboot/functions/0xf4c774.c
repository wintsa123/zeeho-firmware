// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00f5305c、FUN_00f52f38、FUN_00f52ef0、FUN_00f52e74、FUN_00f19ce4，使用字符串 "yaffs: GC none: finder %d skip %d threshold %…"，并访问全局量 LAB_00f4c7c4，根据条件分支处理。
// 名称：FUN_00f4c774
// 地址：0xf4c774
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00f4c774(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  uint uVar6;
  ushort *puVar7;
  ushort *extraout_r1;
  uint uVar8;
  uint extraout_r2;
  int iVar9;
  ushort *puVar10;
  ushort *extraout_r3;
  int iVar11;
  int iVar12;
  int iVar13;
  ushort *unaff_r10;
  ushort *puVar14;
  int local_7c;
  int local_74;
  int local_70;
  int local_6c;
  undefined1 auStack_68 [4];
  undefined4 local_64;
  int local_60;
  undefined4 local_5c;
  int local_4c;
  int local_3c;
  int local_38;
  undefined4 local_30;
  undefined4 uStack_2c;

  if (((*(code **)(param_1 + 0x70) != (code *)0x0) &&
      (uVar8 = (**(code **)(param_1 + 0x70))(), (uVar8 & 1) == 0)) ||
     (*(int *)(param_1 + 0xd5c) != 0)) {
    return 1;
  }
  iVar12 = 1;
  iVar11 = 0;
  local_74 = 0;
LAB_00f4c7c4:
  local_74 = local_74 + 1;
  iVar2 = FUN_00f5305c(param_1);
  if (iVar2 + *(int *)(param_1 + 0x1c) < *(int *)(param_1 + 0x128)) {
    iVar2 = *(int *)(param_1 + 0xc) * *(int *)(param_1 + 0x128);
    iVar9 = *(int *)(param_1 + 0xd4c);
    if (param_2 == 0) {
      iVar13 = iVar9 + 3;
      if (-1 < iVar9) {
        iVar13 = iVar9;
      }
      if (iVar13 >> 2 < iVar2) goto LAB_00f4d17c;
    }
    if (0x14 < *(uint *)(param_1 + 0xd78)) {
      *(undefined4 *)(param_1 + 0xd78) = 0x14;
    }
    if (((iVar9 / 2 <= iVar2) && (*(int *)(param_1 + 0xd78) != 0)) && (param_2 == 0)) {
      *(int *)(param_1 + 0xd78) = *(int *)(param_1 + 0xd78) + -1;
LAB_00f4d17c:
      if (iVar11 == 0) {
        return 1;
      }
      return iVar12;
    }
    iVar11 = 0;
    iVar2 = param_2;
  }
  else {
    iVar11 = 1;
    iVar2 = local_74;
  }
  *(undefined4 *)(param_1 + 0xd78) = 5;
  if ((*(int *)(param_1 + 0xd70) == 0) && (iVar11 == 0)) {
    uVar3 = FUN_00f52f38(param_1);
    *(undefined4 *)(param_1 + 0xd70) = uVar3;
    *(undefined4 *)(param_1 + 0xd74) = 0;
    *(undefined4 *)(param_1 + 0xd54) = 0;
  }
  if (*(int *)(param_1 + 0xd70) != 0) goto LAB_00f4cc64;
  iVar2 = 0;
  if (*(int *)(param_1 + 0xd58) != 0) {
    if (iVar11 == 0) {
      iVar13 = *(int *)(param_1 + 0x118);
      puVar10 = *(ushort **)(param_1 + 0xd0);
      *(undefined4 *)(param_1 + 0xd64) = 0;
      iVar9 = 0;
      puVar14 = (ushort *)0x0;
      iVar2 = 0;
      while (((int)puVar10 <= *(int *)(param_1 + 0xd4) && (puVar14 == (ushort *)0x0))) {
        if ((*(byte *)(iVar13 + 3) & 4) != 0) {
          if ((*(byte *)(iVar13 + 2) >> 4 == 5) &&
             (iVar9 = FUN_00f52ef0(param_1,iVar13), iVar9 != 0)) {
            iVar9 = 1;
            puVar14 = puVar10;
            iVar2 = iVar9;
          }
          else {
            iVar9 = 1;
          }
        }
        iVar13 = iVar13 + 8;
        puVar10 = (ushort *)((int)puVar10 + 1);
      }
      if (puVar14 == (ushort *)0x0) {
        iVar13 = iVar9;
      }
      else {
        iVar13 = 0;
      }
      if (iVar13 == 0) {
        if (iVar9 == 0) {
          *(undefined4 *)(param_1 + 0xd58) = 0;
        }
      }
      else {
        puVar14 = *(ushort **)(param_1 + 0xdf8);
      }
      if (puVar14 != (ushort *)0x0) goto LAB_00f4cbec;
    }
    else {
      iVar2 = 0;
    }
  }
  iVar9 = *(int *)(param_1 + 0xd4) - *(int *)(param_1 + 0xd0);
  puVar10 = *(ushort **)(param_1 + 0xc);
  unaff_r10 = (ushort *)(iVar9 + 1);
  if (iVar11 != 0) goto LAB_00f4ca00;
  if (param_2 == 0) {
    if ((int)puVar10 < 0) {
      puVar10 = (ushort *)((int)puVar10 + 7);
    }
    puVar10 = (ushort *)((int)puVar10 >> 3);
  }
  else {
    puVar10 = (ushort *)((int)puVar10 / 2);
  }
  if ((int)puVar10 < 4) {
    puVar10 = (ushort *)0x4;
  }
  if ((param_2 == 0) ||
     (puVar14 = (ushort *)((*(int *)(param_1 + 0xd6c) + 2) * 2), (int)puVar14 < 4)) {
    puVar14 = (ushort *)0x4;
LAB_00f4c9e0:
    puVar10 = puVar14;
  }
  else if ((int)puVar14 <= (int)puVar10) goto LAB_00f4c9e0;
  if ((int)unaff_r10 < 0) {
    unaff_r10 = (ushort *)(iVar9 + 0x10);
  }
  unaff_r10 = (ushort *)(((int)unaff_r10 >> 4) + 1);
  if (99 < (int)unaff_r10) {
    unaff_r10 = (ushort *)&DAT_00000064;
  }
LAB_00f4ca00:
  local_7c = 0;
  do {
    puVar14 = *(ushort **)(param_1 + 0xd64);
    if ((local_7c < (int)unaff_r10) &&
       ((puVar14 == (ushort *)0x0 || (2 < *(uint *)(param_1 + 0xd68))))) {
      uVar8 = *(uint *)(param_1 + 0xd0);
      uVar6 = *(int *)(param_1 + 0xd60) + 1;
      *(uint *)(param_1 + 0xd60) = uVar6;
      if ((uVar6 < uVar8) || (*(uint *)(param_1 + 0xd4) < uVar6)) {
        *(uint *)(param_1 + 0xd60) = uVar8;
      }
      puVar7 = *(ushort **)(param_1 + 0xd60);
      if (((int)puVar7 < (int)uVar8) || (*(int *)(param_1 + 0xd4) < (int)puVar7)) {
        if ((_DAT_00f999e0 & 0x40000000) != 0) goto LAB_00f4cb00;
        goto LAB_00f4cb04;
      }
    }
    else {
      if ((puVar14 == (ushort *)0x0) || (puVar10 < *(ushort **)(param_1 + 0xd68))) {
        if (*(int *)(param_1 + 0x30) != 0) {
          if (param_2 == 0) {
            uVar8 = 0x14;
          }
          else {
            uVar8 = 10;
          }
          if (uVar8 <= *(uint *)(param_1 + 0xd6c)) {
            FUN_00f52e74(param_1);
            puVar7 = *(ushort **)(param_1 + 0xdf8);
            if (puVar7 != (ushort *)0x0) {
              *(ushort **)(param_1 + 0xd64) = puVar7;
              *(int *)(param_1 + 0xe2c) = *(int *)(param_1 + 0xe2c) + 1;
              if (((int)puVar7 < *(int *)(param_1 + 0xd0)) ||
                 (*(int *)(param_1 + 0xd4) < (int)puVar7)) {
                unaff_r10 = puVar7;
                if ((_DAT_00f999e0 & 0x40000000) != 0) {
                  goto LAB_00f4cb00;
                }
                goto LAB_00f4cb04;
              }
              iVar9 = (int)puVar7 - *(int *)(param_1 + 0xd0);
              *(int *)(param_1 + 0xd68) =
                   ((*(int *)(*(int *)(param_1 + 0x118) + iVar9 * 8) << 0xc) >> 0x16) -
                   ((int)((uint)*(ushort *)(*(int *)(param_1 + 0x118) + iVar9 * 8) << 0x16) >> 0x16)
              ;
              puVar14 = puVar7;
              goto LAB_00f4cbec;
            }
            *(undefined4 *)(param_1 + 0xd6c) = 0;
          }
        }
        uVar8 = _DAT_00f999e0 & 0x40;
        iVar9 = *(int *)(param_1 + 0xd6c) + 1;
        *(int *)(param_1 + 0xd6c) = iVar9;
        puVar14 = (ushort *)0x0;
        if (uVar8 != 0) {
          puVar5 = &DAT_00f6dac2;
          if (param_2 == 0) {
            puVar5 = &DAT_00f61c7d;
          }
          puVar14 = (ushort *)0x0;
          FUN_00f19ce4("yaffs: GC none: finder %d skip %d threshold %d dirtiest %d using %d oldest %d%s\n"
                       ,*(undefined4 *)(param_1 + 0xd60),iVar9,puVar10,
                       *(undefined4 *)(param_1 + 0xd64),*(undefined4 *)(param_1 + 0xd68),
                       *(undefined4 *)(param_1 + 0xdf8),puVar5);
          iVar2 = param_2;
        }
      }
      else {
LAB_00f4cbec:
        if ((_DAT_00f999e0 & 0x40) != 0) {
          FUN_00f19ce4("yaffs: GC Selected block %d with %d free, prioritised:%d\n",puVar14,
                       *(int *)(param_1 + 0xc) - *(int *)(param_1 + 0xd68),iVar2);
        }
        *(int *)(param_1 + 0xe30) = *(int *)(param_1 + 0xe30) + 1;
        if (param_2 != 0) {
          *(int *)(param_1 + 0xe34) = *(int *)(param_1 + 0xe34) + 1;
        }
        *(undefined4 *)(param_1 + 0xd64) = 0;
        *(undefined4 *)(param_1 + 0xd68) = 0;
        *(undefined4 *)(param_1 + 0xd6c) = 0;
        iVar2 = param_2;
        if (0 < *(int *)(param_1 + 0xdfc)) {
          *(int *)(param_1 + 0xdfc) = *(int *)(param_1 + 0xdfc) + -1;
        }
      }
      *(ushort **)(param_1 + 0xd70) = puVar14;
      *(undefined4 *)(param_1 + 0xd74) = 0;
      *(undefined4 *)(param_1 + 0xd54) = 0;
      unaff_r10 = puVar14;
LAB_00f4cc64:
      if (*(int *)(param_1 + 0xd70) == 0) goto LAB_00f4d120;
      *(int *)(param_1 + 0xe24) = *(int *)(param_1 + 0xe24) + 1;
      if (iVar11 == 0) {
        *(int *)(param_1 + 0xe28) = *(int *)(param_1 + 0xe28) + 1;
      }
      if ((_DAT_00f999e0 & 0x40) != 0) {
        FUN_00f19ce4("yaffs: yaffs: GC n_erased_blocks %d aggressive %d\n",
                     *(undefined4 *)(param_1 + 0x128),iVar11);
      }
      iVar9 = *(int *)(param_1 + 0xc);
      puVar7 = *(ushort **)(param_1 + 0xd70);
      local_70 = *(int *)(param_1 + 0x128) * iVar9;
      if (0 < *(int *)(param_1 + 300)) {
        iVar9 = iVar9 - *(int *)(param_1 + 0x130);
        iVar2 = local_70;
      }
      if (0 < *(int *)(param_1 + 300)) {
        iVar2 = iVar9 + iVar2;
        local_70 = iVar2;
      }
      if ((*(int *)(param_1 + 0xd0) <= (int)puVar7) && ((int)puVar7 <= *(int *)(param_1 + 0xd4)))
      break;
      puVar10 = puVar7;
      if ((_DAT_00f999e0 & 0x40000000) != 0) {
LAB_00f4cb00:
        FUN_00f19ce4("yaffs: **>> yaffs: get_block_info block %d is not valid\n",puVar7);
      }
LAB_00f4cb04:
      FUN_00f19ce4("BUG: failure at %s:%d/%s()!\n","fs/yaffs2/yaffs_getblockinfo.h",0x1e,
                   "yaffs_get_block_info");
      FUN_00f58db0(&LAB_00f5e6e8_1);
      puVar7 = extraout_r1;
      uVar8 = extraout_r2;
      puVar14 = extraout_r3;
    }
    iVar13 = *(int *)(param_1 + 0x118);
    iVar9 = ((int)puVar7 - uVar8) * 8;
    if (((*(byte *)(iVar13 + iVar9 + 2) >> 4 == 5) &&
        (uVar8 = (int)(short)((*(int *)(iVar13 + ((int)puVar7 - uVar8) * 8) << 0xc) >> 0x16) -
                 (int)(short)((int)((uint)*(ushort *)(iVar13 + iVar9) << 0x16) >> 0x16),
        (int)uVar8 < *(int *)(param_1 + 0xc))) &&
       (((puVar14 == (ushort *)0x0 || (uVar8 < *(uint *)(param_1 + 0xd68))) &&
        (iVar9 = FUN_00f52ef0(param_1), iVar9 != 0)))) {
      *(uint *)(param_1 + 0xd68) = uVar8;
      *(undefined4 *)(param_1 + 0xd64) = *(undefined4 *)(param_1 + 0xd60);
    }
    local_7c = local_7c + 1;
  } while( true );
  iVar12 = (int)puVar7 - *(int *)(param_1 + 0xd0);
  unaff_r10 = (ushort *)(*(int *)(param_1 + 0x118) + iVar12 * 8);
  uVar1 = unaff_r10[1];
  if ((_DAT_00f999e0 & 0x100) != 0) {
    FUN_00f19ce4("yaffs: Collecting block %d, in use %d, shrink %d, whole_block %d\n",puVar7,
                 (*(int *)(*(int *)(param_1 + 0x118) + iVar12 * 8) << 0xc) >> 0x16,
                 *(byte *)((int)unaff_r10 + 3) >> 7,iVar11);
  }
  if ((byte)((byte)unaff_r10[1] >> 4) == 5) {
    *(byte *)(unaff_r10 + 1) = (byte)unaff_r10[1] & 0xf | 0x80;
  }
  *(byte *)((int)unaff_r10 + 3) = *(byte *)((int)unaff_r10 + 3) & 0x7f;
  *(undefined4 *)(param_1 + 0xd5c) = 1;
  FUN_00f50fa8(param_1,puVar7);
  if (((byte)((byte)uVar1 >> 4) == 7) || (iVar12 = FUN_00f46520(param_1,puVar7), iVar12 == 0)) {
    if ((_DAT_00f999e0 & 0x100) != 0) {
      FUN_00f19ce4("yaffs: Collecting block %d that has no chunks in use\n",puVar7);
    }
    FUN_00f4b530(param_1,puVar7);
    iVar12 = 1;
  }
  else {
    iVar2 = FUN_00f4a5e4(param_1);
    FUN_00f51958(param_1,unaff_r10,puVar7);
    local_6c = *(int *)(param_1 + 0xc);
    if (iVar11 == 0) {
      local_6c = 5;
    }
    local_7c = *(int *)(param_1 + 0xc) * (int)puVar7 + *(int *)(param_1 + 0xd74);
    do {
      if (((*(uint *)(param_1 + 0xc) <= *(uint *)(param_1 + 0xd74)) ||
          ((byte)((byte)unaff_r10[1] >> 4) != 8)) || (local_6c < 1)) {
        iVar12 = 1;
        break;
      }
      iVar12 = FUN_00f46478(param_1,puVar7);
      if (iVar12 == 0) {
LAB_00f4d004:
        iVar12 = 1;
      }
      else {
        local_6c = local_6c + -1;
        FUN_00f57fa0(auStack_68,0,0x48);
        FUN_00f4fc24(param_1,local_7c,iVar2,auStack_68);
        uVar3 = local_64;
        pbVar4 = (byte *)FUN_00f4b028(param_1,local_64);
        if ((_DAT_00f999e0 & 0x1000) != 0) {
          FUN_00f19ce4("yaffs: Collecting chunk in block %d, %d %d %d \n",
                       *(undefined4 *)(param_1 + 0xd74),uVar3,local_60,local_5c);
        }
        if (pbVar4 == (byte *)0x0) {
          if ((_DAT_00f999e0 & 0x40000000) != 0) {
            FUN_00f19ce4("yaffs: page %d in gc has no object: %d %d %d \n",local_7c,local_64,
                         local_60,local_5c);
          }
LAB_00f4cff0:
          uVar3 = 1;
LAB_00f4cff4:
          FUN_00f4b8e4(param_1,local_7c,uVar3,0x9e6);
          goto LAB_00f4d004;
        }
        iVar12 = FUN_00f5193c(param_1);
        if (iVar12 == 0) {
          if (local_60 == 0) {
            iVar12 = *(int *)(pbVar4 + 0x28);
          }
          else {
            if ((int)((uint)*pbVar4 << 0x1e) < 0) goto LAB_00f4ced0;
            iVar12 = FUN_00f4aca8(pbVar4);
          }
          if ((local_7c != iVar12) && ((_DAT_00f999e0 & 0x40000000) != 0)) {
            FUN_00f19ce4("yaffs: gc: page in gc mismatch: %d %d %d %d\n",local_7c,iVar12,local_64,
                         local_60);
          }
        }
LAB_00f4ced0:
        if (((*pbVar4 & 3) == 3) && (local_60 != 0)) {
          *(int *)(param_1 + 0xd4c) = *(int *)(param_1 + 0xd4c) + -1;
          *unaff_r10 = *unaff_r10 & 0xfc00 |
                       ((ushort)((int)((uint)*unaff_r10 << 0x16) >> 0x16) & 0x3ff) + 0x3ff & 0x3ff;
          iVar12 = *(int *)(pbVar4 + 0x2c);
          *(int *)(pbVar4 + 0x2c) = iVar12 + -1;
          if (iVar12 + -1 < 1) {
            *(undefined4 *)(*(int *)(param_1 + 0xd50) + *(int *)(param_1 + 0xd54) * 4) = local_64;
            *(int *)(param_1 + 0xd54) = *(int *)(param_1 + 0xd54) + 1;
          }
          uVar3 = 0;
          goto LAB_00f4cff4;
        }
        local_4c = local_4c + 1;
        *(int *)(param_1 + 0xe20) = *(int *)(param_1 + 0xe20) + 1;
        if (local_60 == 0) {
          *(undefined4 *)(iVar2 + 0x1fc) = 0;
          local_3c = local_60;
          *(undefined4 *)(iVar2 + 0x1f8) = 0;
          *(undefined4 *)(iVar2 + 0x1e8) = 0;
          local_38 = local_60;
          if (*(int *)(pbVar4 + 100) == 1) {
            uVar3 = *(undefined4 *)(pbVar4 + 0x6c);
            *(undefined4 *)(iVar2 + 0x124) = *(undefined4 *)(pbVar4 + 0x68);
            *(undefined4 *)(iVar2 + 0x1f0) = uVar3;
            local_30 = *(undefined4 *)(pbVar4 + 0x68);
            uStack_2c = *(undefined4 *)(pbVar4 + 0x6c);
          }
          FUN_00f51cb4(pbVar4,iVar2,auStack_68,1);
        }
        iVar12 = FUN_00f4bcb0(param_1,iVar2,auStack_68,1);
        if (-1 < iVar12) {
          if (local_60 == 0) {
            *(int *)(pbVar4 + 0x28) = iVar12;
            pbVar4[2] = (byte)local_4c;
          }
          else {
            FUN_00f4bb04(pbVar4,local_60,iVar12,0);
          }
          goto LAB_00f4cff0;
        }
        iVar12 = 0;
      }
      *(int *)(param_1 + 0xd74) = *(int *)(param_1 + 0xd74) + 1;
      local_7c = local_7c + 1;
    } while (iVar12 == 1);
    FUN_00f4a674(param_1,iVar2);
  }
  FUN_00f51a7c(param_1,unaff_r10,puVar7);
  if ((byte)((byte)unaff_r10[1] >> 4) == 8) {
    *(byte *)(unaff_r10 + 1) = (byte)unaff_r10[1] & 0xf | 0x50;
  }
  else {
    unaff_r10 = (ushort *)0x0;
    for (puVar14 = unaff_r10; puVar14 < *(ushort **)(param_1 + 0xd54);
        puVar14 = (ushort *)((int)puVar14 + 1)) {
      iVar2 = FUN_00f4b028(param_1,*(undefined4 *)(*(int *)(param_1 + 0xd50) + (int)puVar14 * 4));
      if (iVar2 != 0) {
        FUN_00f4a204(param_1,*(undefined4 *)(iVar2 + 0x84));
        uVar8 = _DAT_00f999e0;
        *(undefined4 *)(iVar2 + 0x84) = 0;
        if ((uVar8 & 0x40) != 0) {
          FUN_00f19ce4("yaffs: yaffs: About to finally delete object %d\n",
                       *(undefined4 *)(iVar2 + 0x30));
        }
        FUN_00f4c6f8(iVar2);
        *(int *)(*(int *)(iVar2 + 8) + 0xda4) = *(int *)(*(int *)(iVar2 + 8) + 0xda4) + -1;
      }
    }
    iVar9 = *(int *)(param_1 + 300);
    iVar2 = iVar9;
    if (0 < iVar9) {
      iVar2 = *(int *)(param_1 + 0x130);
    }
    iVar13 = *(int *)(param_1 + 0x128) * *(int *)(param_1 + 0xc);
    if (0 < iVar9) {
      iVar13 = (*(int *)(param_1 + 0xc) - iVar2) + iVar13;
    }
    if ((iVar13 <= local_70) && ((_DAT_00f999e0 & 0x40) != 0)) {
      FUN_00f19ce4("yaffs: gc did not increase free chunks before %d after %d\n",local_70);
    }
    *(undefined4 *)(param_1 + 0xd70) = 0;
    *(undefined4 *)(param_1 + 0xd74) = 0;
    *(undefined4 *)(param_1 + 0xd54) = 0;
  }
  *(undefined4 *)(param_1 + 0xd5c) = 0;
LAB_00f4d120:
  if (((*(int *)(param_1 + 0x128) < *(int *)(param_1 + 0x1c)) && (*(int *)(param_1 + 0xd70) != 0))
     && ((_DAT_00f999e0 & 0x40) != 0)) {
    FUN_00f19ce4("yaffs: yaffs: GC !!!no reclaim!!! n_erased_blocks %d after try %d block %d\n",
                 *(int *)(param_1 + 0x128),local_74);
  }
  if (((*(int *)(param_1 + 0x1c) <= *(int *)(param_1 + 0x128)) || (*(int *)(param_1 + 0xd70) == 0))
     || (local_74 != 1)) goto LAB_00f4d17c;
  goto LAB_00f4c7c4;
}
