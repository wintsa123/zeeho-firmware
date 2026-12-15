// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da8e76、FUN_ram_02e6869e、FUN_ram_02da8e94、FUN_ram_02ddaa26、FUN_ram_02dda9bc，使用字符串 "ERROR, %s:%d\t%s "，并访问全局量 DAT_ram_02e9dc48，按多分支选择处理路径。
// 名称：FUN_ram_02ddad14
// 地址：0x2ddad14
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02ddad14(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  undefined1 *puVar15;
  int iVar16;
  byte *local_40;
  uint local_38;
  uint local_34;

  iVar12 = *(int *)(param_1 + 0x10);
  uVar8 = (uint)*(ushort *)(*(int *)(iVar12 + 0x2d814) + 0x22);
  uVar7 = (uint)*(ushort *)(*(int *)(iVar12 + 0x2d814) + 0x24);
  iVar1 = FUN_ram_02da8e76(*(undefined1 *)(iVar12 + 0x2d2cf),&local_38,1);
  if (iVar1 == 0) {
    FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_bp.c",0x195,
                     "vc9DECBITPL_ReadBitplane");
  }
  iVar1 = FUN_ram_02da8e94(*(undefined1 *)(iVar12 + 0x2d2cf),param_1,&DAT_ram_02e9dc48);
  *(undefined1 *)(param_3 + 4) = 0;
  switch(iVar1) {
  case 0:
    uVar11 = local_38 & 0xff;
    iVar1 = 2;
    iVar4 = *(int *)(param_1 + 0x10);
    if (uVar8 < 0x41) {
      iVar1 = 1;
    }
    uVar7 = uVar7 * uVar8;
    uVar10 = *(int *)(iVar4 + (*(int *)(iVar4 + (*(int *)(iVar4 + 0x2d39c) + 0xb4e8) * 4) + 0xbf1e)
                              * 4) * 0x400 + param_2 * 4;
    if ((uVar7 & 1) == 0) {
      uVar6 = 0;
      uVar14 = 0;
    }
    else {
      iVar16 = FUN_ram_02da8e76(*(undefined1 *)(iVar4 + 0x2d2cf),&local_34,1);
      if (iVar16 == 0) {
        FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_bp.c",0x4f,
                         "vc9DECBITPL_DecodeNorm2Bits");
      }
      uVar7 = uVar7 - 1;
      uVar6 = uVar11 ^ local_34;
      uVar14 = 1;
    }
    if (uVar7 == 0) {
      *(uint *)(uVar10 | 0x40000000) =
           ((uVar6 & 0xff0000) << 8 | (uVar6 & 0xff000000) >> 8) >> 0x10 |
           ((uVar6 & 0xff) << 8 | (uVar6 & 0xff00) >> 8) << 0x10;
    }
    iVar16 = 0;
    uVar9 = uVar14;
    uVar13 = uVar10;
    for (iVar5 = 0; iVar5 < (int)uVar7 >> 1; iVar5 = iVar5 + 1) {
      local_34 = FUN_ram_02da8e94(*(undefined1 *)(iVar4 + 0x2d2cf),param_1,&DAT_ram_02e9dfb4);
      uVar6 = (uVar11 ^ local_34 << 1) << (uVar9 & 0x1f) | uVar6;
      uVar14 = uVar14 + 1;
      if ((uVar14 == uVar8) || (uVar9 = uVar9 + 1, uVar9 == 0x20)) {
        *(uint *)(uVar13 | 0x40000000) =
             ((uVar6 & 0xff0000) << 8 | (uVar6 & 0xff000000) >> 8) >> 0x10 |
             ((uVar6 & 0xff) << 8 | (uVar6 & 0xff00) >> 8) << 0x10;
        if (uVar14 == uVar8) {
          iVar16 = iVar16 + 1;
          uVar14 = 0;
          uVar13 = uVar10 + (iVar16 << iVar1 + 4);
          uVar9 = 0;
          uVar6 = 0;
        }
        else {
          uVar9 = 0;
          uVar13 = uVar13 + 0x10;
          uVar6 = 0;
        }
      }
      uVar6 = (local_34 & 1 ^ uVar11) << (uVar9 & 0x1f) | uVar6;
      uVar14 = uVar14 + 1;
      if ((uVar14 == uVar8) || (uVar9 = uVar9 + 1, uVar9 == 0x20)) {
        *(uint *)(uVar13 | 0x40000000) =
             ((uVar6 & 0xff0000) << 8 | (uVar6 & 0xff000000) >> 8) >> 0x10 |
             ((uVar6 & 0xff) << 8 | (uVar6 & 0xff00) >> 8) << 0x10;
        if (uVar14 == uVar8) {
          iVar16 = iVar16 + 1;
          uVar14 = 0;
          uVar13 = uVar10 + (iVar16 << iVar1 + 4);
          uVar9 = 0;
          uVar6 = 0;
        }
        else {
          uVar9 = 0;
          uVar13 = uVar13 + 0x10;
          uVar6 = 0;
        }
      }
    }
    goto LAB_ram_02ddb226;
  case 1:
    FUN_ram_02ddaa26(param_1,uVar8,uVar7,local_38 & 0xff);
    break;
  case 2:
    iVar4 = 2;
    iVar1 = *(int *)(param_1 + 0x10);
    if (uVar8 < 0x41) {
      iVar4 = 1;
    }
    uVar10 = 0;
    uVar11 = 0;
    iVar16 = *(int *)(iVar1 + (*(int *)(iVar1 + (*(int *)(iVar1 + 0x2d39c) + 0xb4e8) * 4) + 0xbf1e)
                              * 4);
    for (iVar5 = 0; iVar5 < (int)uVar7; iVar5 = iVar5 + 1) {
      iVar2 = FUN_ram_02da8e76(*(undefined1 *)(iVar1 + 0x2d2cf),&local_34,1);
      if (iVar2 == 0) {
        FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_bp.c",0x10f,
                         "vc9DECBITPL_DecodeRowskipBits");
      }
      uVar6 = local_34;
      uVar14 = iVar16 * 0x400 + param_2 * 4 + (iVar5 << iVar4 + 4);
      for (iVar2 = 0; iVar2 < (int)uVar8; iVar2 = iVar2 + 1) {
        local_34 = 0;
        if ((uVar6 == 1) &&
           (iVar3 = FUN_ram_02da8e76(*(undefined1 *)(iVar1 + 0x2d2cf),&local_34,1), iVar3 == 0)) {
          FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_bp.c",0x118,
                           "vc9DECBITPL_DecodeRowskipBits");
        }
        uVar9 = uVar10 & 0x1f;
        uVar10 = uVar10 + 1;
        uVar11 = (local_34 ^ local_38 & 0xff) << uVar9 | uVar11;
        if ((uVar10 == 0x20) || (iVar2 == uVar8 - 1)) {
          *(uint *)(uVar14 | 0x40000000) =
               ((uVar11 & 0xff0000) << 8 | (uVar11 & 0xff000000) >> 8) >> 0x10 |
               ((uVar11 & 0xff) << 8 | (uVar11 & 0xff00) >> 8) << 0x10;
          uVar11 = 0;
          uVar14 = uVar14 + 0x10;
          uVar10 = 0;
        }
      }
    }
    goto LAB_ram_02ddb226;
  case 3:
    iVar1 = *(int *)(param_1 + 0x10);
    puVar15 = (undefined1 *)(iVar1 + 0x2d2cf);
    for (iVar4 = 0; iVar4 < (int)uVar8; iVar4 = iVar4 + 1) {
      iVar16 = FUN_ram_02da8e76(*puVar15,&local_34,1);
      if (iVar16 == 0) {
        FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_bp.c",0x131,
                         "vc9DECBITPL_DecodeColskipBits");
      }
      uVar11 = local_34;
      local_40 = (byte *)(iVar1 + iVar4 + 0x2dbf4);
      for (iVar16 = 0; iVar16 < (int)uVar7; iVar16 = iVar16 + 1) {
        local_34 = 0;
        if ((uVar11 == 1) && (iVar5 = FUN_ram_02da8e76(*puVar15,&local_34,1), iVar5 == 0)) {
          FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_bp.c",0x139,
                           "vc9DECBITPL_DecodeColskipBits");
        }
        *local_40 = (byte)local_34 ^ (byte)local_38;
        local_40 = local_40 + uVar8;
      }
    }
    break;
  case 4:
    uVar11 = uVar8 * uVar7;
    iVar1 = *(int *)(param_1 + 0x10);
    if ((uVar11 & 1) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_ram_02da8e76(*(undefined1 *)(iVar1 + 0x2d2cf),&local_34,1);
      if (iVar4 == 0) {
        FUN_ram_02e6869e("ERROR, %s:%d\t%s\n","avd/codec/vc1_core/vc1_parsing_bp.c",0x16c,
                         "vc9DECBITPL_DecodeDiff2Bits");
      }
      uVar11 = uVar11 - 1;
      *(char *)(iVar1 + 0x2dbf4) = (char)local_34;
      iVar4 = 1;
    }
    for (iVar16 = 0; iVar16 < (int)uVar11 >> 1; iVar16 = iVar16 + 1) {
      local_34 = FUN_ram_02da8e94(*(undefined1 *)(iVar1 + 0x2d2cf),param_1,&DAT_ram_02e9dfb4);
      iVar5 = iVar4 + iVar16 * 2 + iVar1;
      *(char *)(iVar5 + 0x2dbf4) = (char)(local_34 >> 1);
      *(byte *)(iVar5 + 0x2dbf5) = (byte)local_34 & 1;
    }
    goto LAB_ram_02ddb208;
  case 5:
    FUN_ram_02ddaa26(param_1,uVar8,uVar7,0);
LAB_ram_02ddb208:
    FUN_ram_02dda9bc(param_1,uVar8,uVar7,local_38 & 0xff);
    break;
  case 6:
    *(undefined1 *)(param_3 + 4) = 1;
    return;
  default:
    if (iVar1 == 6) {
      return;
    }
    goto LAB_ram_02ddb226;
  }
  FUN_ram_02dda8ee(param_1,param_2,uVar8,uVar7);
LAB_ram_02ddb226:
  *(undefined1 *)(*(int *)(iVar12 + 0x2d814) + 0x418) = 1;
  return;
}
