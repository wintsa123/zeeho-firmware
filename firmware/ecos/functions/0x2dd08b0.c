// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02dd0544、FUN_ram_02dcebe2、FUN_ram_02dcf486、FUN_ram_02dcf50c、FUN_ram_02d10b6c，使用字符串 "CMA Malloc Fail !!!!!! "，并访问全局量 LAB_ram_02dd0ee6，按多分支选择处理路径。
// 名称：FUN_ram_02dd08b0
// 地址：0x2dd08b0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dd08b0(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  int iVar4;
  ushort *puVar5;
  int *piVar6;
  short sVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  undefined4 uVar11;
  short sVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  char cVar16;
  uint uVar17;
  uint uVar18;
  undefined *puVar19;
  int iVar20;
  uint uVar21;
  char *pcVar22;
  int iVar23;
  ushort uVar24;
  uint uVar25;
  ushort uVar26;
  int unaff_gp;
  uint local_48;
  uint local_44;
  uint local_40;
  ushort local_3c;
  ushort local_3a;
  undefined *local_38;

  iVar8 = *(int *)(param_1 + 0x2d400);
  iVar13 = *(int *)(iVar8 + 0xa5340);
  iVar23 = *(int *)(iVar8 + 0xa5348);
  uVar18 = (uint)*(byte *)(param_1 + 0x2d2cf);
  local_44 = 0;
  local_40 = 0;
  local_48 = 0;
  iVar4 = FUN_ram_02dd0544(param_1,iVar23,&local_48,uVar18);
  if (iVar4 != 0) {
    return 0;
  }
  if (local_48 == 0) {
    return 0;
  }
  iVar4 = *(int *)(param_1 + 0x2d400);
  if ((((*(short *)(iVar4 + 0x42) == *(short *)(iVar13 + 0x1e)) &&
       (*(short *)(iVar4 + 0x40) == *(short *)(iVar13 + 0x20))) &&
      (*(byte *)(iVar8 + 0xa7c38) == local_48)) && (*(char *)(iVar4 + 0x20) != '\x05')) {
    local_3c = 0;
    local_3a = 0;
    local_38 = (undefined *)0x0;
LAB_ram_02dd0ee6:
    if (param_2 == 0) {
      piVar10 = (int *)(param_1 + 0x2d400);
      *(undefined1 *)(iVar8 + 0xa7c39) = 0;
      *(undefined4 *)(*piVar10 + 0xa534c) = 0;
      *(undefined1 *)(iVar8 + 0xa7c3c) = *(undefined1 *)(iVar23 + 0x560);
      *(undefined1 *)(iVar8 + 0xa7c3a) = 0;
      *(undefined1 *)(iVar8 + 0xa7c3b) = 0;
      iVar4 = 0;
      piVar6 = (int *)(iVar8 + 0xa7b48);
      do {
        iVar23 = *piVar10;
        *piVar6 = iVar23 + iVar4 * 0x2c + 0xa8140;
        *(undefined1 *)(iVar4 * 0x2c + iVar23 + 0xa8140) = 0;
        iVar4 = iVar4 + 1;
        *(undefined1 *)(*piVar6 + 1) = 0;
        *(undefined1 *)(*piVar6 + 2) = 0;
        iVar23 = *piVar6;
        *(undefined4 *)(iVar23 + 4) = 0;
        *(undefined4 *)(iVar23 + 0x18) = 0;
        *(undefined4 *)(iVar23 + 0x20) = 0;
        *(undefined4 *)(iVar23 + 0x24) = 0;
        *(undefined4 *)(iVar23 + 0x28) = 0;
        piVar6[0x14] = 0;
        piVar6[0x28] = 0;
        piVar6 = piVar6 + 1;
      } while (iVar4 != 0x14);
      iVar4 = *piVar10;
      puVar15 = (undefined4 *)(iVar4 + 0x18c);
      puVar14 = (undefined4 *)(iVar4 + 0x1a4);
      do {
        iVar23 = 0;
        do {
          iVar20 = iVar23 * 4;
          iVar23 = iVar23 + 1;
          uVar11 = 0;
          *(undefined4 *)(iVar20 + 0xa7728 + iVar4) = 0;
        } while (iVar23 != 0x21);
        *puVar15 = 0;
        puVar15 = puVar15 + 1;
        iVar4 = iVar4 + 0x84;
      } while (puVar15 != puVar14);
      *(undefined4 *)(iVar8 + 0xa7c40) = 0x80000000;
      *(undefined4 *)(iVar13 + 0x132e0) = 0;
      *(undefined1 *)(iVar13 + 0x13318) = 0;
      iVar4 = *(int *)(param_1 + 0x2d400);
      if (0x10 < local_40) {
        uVar11 = 0x40;
      }
      *(undefined4 *)(iVar4 + 0x170) = uVar11;
      *(uint *)(iVar4 + 0x16c) = local_40;
    }
    pcVar22 = *(char **)(*(int *)(param_1 + 0x10) + 0x308);
    *(undefined4 *)(pcVar22 + 4) = *(undefined4 *)(*(int *)(param_1 + 0x2d400) + 0xa80e4);
    if (*pcVar22 != '\x01') {
      return 1;
    }
    iVar4 = FUN_ram_02dcebe2(uVar18,pcVar22,(local_40 | local_44 << 8) & 0xffff,&local_3c);
    if (iVar4 == 0) {
      pcVar22[2] = (char)local_48;
      FUN_ram_02dcf486(*(undefined1 *)(param_1 + 0x2d2cf),pcVar22,&local_3c,3);
      FUN_ram_02dcf50c(*(undefined1 *)(param_1 + 0x2d2cf),pcVar22,0,3);
      *pcVar22 = '\0';
      return 1;
    }
    pcVar22 = "CMA Malloc Fail !!!!!!\n";
  }
  else {
    iVar20 = 2;
    *(uint *)(iVar4 + 0x18) = *(uint *)(iVar4 + 0x18) | 0x80;
    bVar1 = *(byte *)(iVar23 + 0x568);
    bVar2 = *(byte *)(iVar23 + 0x569);
    if (*(int *)(iVar23 + 0x56c) != 0) {
      iVar20 = 1;
    }
    FUN_ram_02d10b6c(&local_3c,0,10);
    FUN_ram_02ddc18c(bVar1 + 1,(bVar2 + 1) * iVar20,&local_3c);
    puVar19 = local_38;
    uVar24 = local_3a;
    uVar26 = local_3c;
    uVar25 = (uint)local_3a;
    uVar9 = local_48;
    if (local_48 <= *(byte *)(iVar23 + 0x560)) {
      uVar9 = (uint)*(byte *)(iVar23 + 0x560);
    }
    uVar17 = (uint)local_3c;
    uVar21 = ZEXT24(local_38);
    local_48 = uVar9;
    iVar4 = FUN_ram_02dd0528(uVar18,iVar23,&local_48,&local_44,&local_40,uVar9,uVar25);
    if (iVar4 == 0) goto LAB_ram_02dd09c8;
    iVar4 = unaff_gp + 0x1b0b8;
    *(uint *)(iVar4 + uVar18 * 0x468 + 0x18) = local_48;
    cVar16 = *(char *)(param_1 + 0x2d3f4);
    local_40 = local_48 + 2;
    local_44 = local_48 + 1;
    if (uVar25 < 0x107) {
      if ((cVar16 == '\0') || (*(int *)(param_1 + 0x2d3fc) - 1U < 2)) {
        if ((local_44 < 0x12) && (local_40 < 0x13)) {
          local_40 = 0x12;
          goto LAB_ram_02dd0a3c;
        }
      }
      else if ((local_44 < 0x12) && (local_40 < 0x10)) {
        local_40 = 0xf;
LAB_ram_02dd0a3c:
        local_44 = 0x11;
        cVar16 = '\x04';
        puVar19 = (undefined *)0x83;
        *(undefined4 *)(*(int *)(param_1 + 0x2d400) + 0xa80e4) = 4;
        uVar24 = 0x106;
        uVar26 = 0x20c;
LAB_ram_02dd0c22:
        if (*(int *)(param_1 + 0x2d3fc) - 1U < 2) {
          *(undefined1 *)(param_1 + 0x2d448) = *(undefined1 *)(iVar23 + 0x560);
          if (4 < *(byte *)(iVar23 + 0x560)) {
            FUN_ram_02e6869e("[H264]buffer num unsupported case!!! num_ref_frames > %d\n",4);
          }
          cVar16 = '\x05';
          *(undefined4 *)(*(int *)(param_1 + 0x2d400) + 0xa80e4) = 5;
          local_40 = 6;
          local_44 = 5;
          FUN_ram_02dcf476(uVar18,6,3);
          FUN_ram_02e6869e("[Force]dFrameBufNum:%d dMvcBufNum:%d dpb_size:%d max_ref_size:%d\n",
                           local_40,local_44,local_48,uVar9);
          puVar19 = (undefined *)0x1fe;
          uVar24 = 0x438;
          uVar26 = 0x7f8;
        }
        iVar20 = FUN_ram_02dce972();
        if (iVar20 != 0) {
          cVar16 = '\x05';
          *(undefined4 *)(*(int *)(param_1 + 0x2d400) + 0xa80e4) = 5;
          local_40 = 6;
          local_44 = 5;
          FUN_ram_02dcf476(uVar18,6,3);
          FUN_ram_02e6869e("[Force]customized stream dFrameBufNum:%d dMvcBufNum:%d dpb_size:%d max_ref_size:%d\n"
                           ,local_40,local_44,local_48,uVar9);
          puVar19 = (undefined *)0xf0;
          uVar24 = 0x1e0;
          uVar26 = 0x3c0;
        }
        puVar5 = *(ushort **)(param_1 + 0x2d400);
        puVar5[5] = 0xf;
        uVar9 = *(uint *)(puVar5 + 0xc);
        *puVar5 = uVar26;
        puVar5[1] = uVar24;
        puVar5[4] = (ushort)puVar19;
        *(uint *)(puVar5 + 0xc) = uVar9 & 0xffffffef;
        if (((char)puVar5[0x10] != cVar16) || (cVar16 == '\x05')) {
          *(uint *)(puVar5 + 0xc) = uVar9 & 0xffffffef | 0x10;
          *(char *)(puVar5 + 0x10) = cVar16;
          if (0x1f < local_40) {
            local_40 = 0x1f;
          }
          if (0x1f < local_44) {
            local_44 = 0x1f;
          }
          uVar9 = FUN_ram_02da4146(uVar18,0);
          uVar25 = FUN_ram_02da402c(uVar18,0);
          FUN_ram_02da410e(uVar18,local_40,0);
          FUN_ram_02da4064(uVar18,local_44,0);
          if (param_2 == 0) {
            FUN_ram_02da4a32(uVar18);
            iVar20 = iVar4 + uVar18 * 0x468;
            for (uVar9 = 0; uVar9 != local_40; uVar9 = uVar9 + 1) {
              *(uint *)(iVar20 + 0xec) = 1 << (uVar9 & 0x1f) | *(uint *)(iVar20 + 0xec);
            }
            iVar4 = iVar4 + uVar18 * 0x468;
            for (uVar9 = 0; uVar9 != local_44; uVar9 = uVar9 + 1) {
              *(uint *)(iVar4 + 0xf4) = *(uint *)(iVar4 + 0xf4) | 1 << (uVar9 & 0x1f);
            }
          }
          else {
            iVar20 = iVar4 + uVar18 * 0x468;
            for (uVar9 = uVar9 & 0xff; uVar9 < local_40; uVar9 = uVar9 + 1) {
              *(uint *)(iVar20 + 0xec) = 1 << (uVar9 & 0x1f) | *(uint *)(iVar20 + 0xec);
            }
            iVar4 = iVar4 + uVar18 * 0x468;
            for (uVar25 = uVar25 & 0xff; uVar25 < local_44; uVar25 = uVar25 + 1) {
              *(uint *)(iVar4 + 0xf4) = *(uint *)(iVar4 + 0xf4) | 1 << (uVar25 & 0x1f);
            }
          }
        }
        sVar7 = *(short *)(iVar13 + 0x1e);
        sVar3 = *(short *)(iVar13 + 0x20);
        if ((*(int *)(iVar23 + 0x578) != 0) && (bVar1 = *(byte *)(iVar23 + 0x1a), bVar1 < 4)) {
          switch(bVar1) {
          default:
            sVar7 = (sVar7 - *(short *)(iVar23 + 0x57c)) - *(short *)(iVar23 + 0x57e);
            break;
          case 1:
          case 2:
            sVar7 = sVar7 + (*(short *)(iVar23 + 0x57e) + *(short *)(iVar23 + 0x57c)) * -2;
          }
          if (bVar1 < 4) {
            sVar12 = (short)*(undefined4 *)(iVar23 + 0x56c) + -2;
            switch(bVar1) {
            case 1:
              sVar12 = sVar12 * 2;
            }
            sVar3 = sVar3 + (*(short *)(iVar23 + 0x582) + *(short *)(iVar23 + 0x580)) * sVar12;
          }
        }
        iVar4 = *(int *)(param_1 + 0x2d400);
        *(short *)(iVar4 + 0x42) = sVar7;
        *(short *)(param_1 + 0x2d27c) = sVar7;
        *(short *)(iVar4 + 0x40) = sVar3;
        *(short *)(param_1 + 0x2d27e) = sVar3;
        *(char *)(iVar8 + 0xa7c38) = (char)local_48;
        *(uint *)(*(int *)(param_1 + 0x2d400) + 0x18) =
             *(uint *)(*(int *)(param_1 + 0x2d400) + 0x18) | 0x20;
        local_3c = uVar26;
        local_3a = uVar24;
        local_38 = puVar19;
        goto LAB_ram_02dd0ee6;
      }
    }
    else if (uVar25 < 0x1e1) {
      if ((cVar16 == '\0') || (*(int *)(param_1 + 0x2d3fc) - 1U < 2)) {
        if ((local_44 < 0xb) && (local_40 < 0xe)) {
          local_40 = 0xd;
          goto LAB_ram_02dd0aa8;
        }
      }
      else if ((local_44 < 0xb) && (local_40 < 9)) {
        local_40 = 8;
LAB_ram_02dd0aa8:
        local_44 = 10;
        cVar16 = '\x03';
        puVar19 = (undefined *)0xf0;
        *(undefined4 *)(*(int *)(param_1 + 0x2d400) + 0xa80e4) = 3;
        uVar24 = 0x1e0;
        uVar26 = 0x3c0;
        goto LAB_ram_02dd0c22;
      }
    }
    else if (uVar25 < 0x33f) {
      if ((cVar16 == '\0') || (*(int *)(param_1 + 0x2d3fc) - 1U < 2)) {
        if ((local_44 < 7) && (local_40 < 8)) {
          local_40 = 7;
          goto LAB_ram_02dd0b1c;
        }
      }
      else if ((local_44 < 7) && (local_40 < 5)) {
        local_40 = 4;
LAB_ram_02dd0b1c:
        local_44 = 6;
        cVar16 = '\x02';
        puVar19 = &bpv7;
        *(undefined4 *)(*(int *)(param_1 + 0x2d400) + 0xa80e4) = 2;
        uVar24 = 0x33e;
        uVar26 = 0x67c;
        goto LAB_ram_02dd0c22;
      }
    }
    else if ((uVar25 < 0x439) && (local_48 < 5)) {
      if ((cVar16 == '\0') || (*(int *)(param_1 + 0x2d3fc) - 1U < 2)) {
        if ((local_44 < 6) && (local_40 < 7)) {
          local_40 = 6;
          goto LAB_ram_02dd0b92;
        }
      }
      else if ((local_44 < 6) && (local_40 < 5)) {
        local_40 = 4;
LAB_ram_02dd0b92:
        local_44 = 5;
        cVar16 = '\x01';
        puVar19 = (undefined *)0x1fe;
        *(undefined4 *)(*(int *)(param_1 + 0x2d400) + 0xa80e4) = 1;
        uVar24 = 0x438;
        uVar26 = 0x7f8;
        goto LAB_ram_02dd0c22;
      }
    }
    else if ((cVar16 == '\0') || (*(int *)(param_1 + 0x2d3fc) - 1U < 2)) {
      if ((local_44 * uVar21 < 0xa8d) && (local_40 * (uVar17 + uVar25) < 0x4921))
      goto LAB_ram_02dd0c00;
    }
    else if ((local_44 * uVar21 < 0xa8d) && (local_40 * (uVar17 + uVar25) < 0x30c1)) {
LAB_ram_02dd0c00:
      cVar16 = '\x05';
      *(undefined4 *)(*(int *)(param_1 + 0x2d400) + 0xa80e4) = 5;
      FUN_ram_02dcf476(uVar18,local_40,3);
      goto LAB_ram_02dd0c22;
    }
LAB_ram_02dd09c8:
    pcVar22 = "[H264]buffer num unsupported case!!!\n";
  }
  FUN_ram_02e6869e(pcVar22);
  return 0;
}
