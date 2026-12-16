// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 FUN_00f16274、FUN_00f19ce4、FUN_00f15c18、FUN_00f16bc0、FUN_00f15b58，使用字符串 "Cannot allocate device context to get SLOT_ID…"，并访问全局量 LAB_00f16334，根据条件分支处理。
// 名称：FUN_00f1627c
// 地址：0xf1627c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f1627c(uint *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  byte bVar3;
  byte bVar4;
  undefined2 uVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  uint *puVar14;
  undefined8 uVar15;
  uint local_26c;
  undefined1 auStack_262 [34];
  byte local_240 [7];
  undefined1 local_239;

  iVar6 = FUN_00f16274();
  if (iVar6 != 0) {
    FUN_00f19ce4("Cannot allocate device context to get SLOT_ID\n");
    return 0xffffffff;
  }
  uVar12 = *param_1;
  *(undefined1 *)((int)param_1 + 0x147) = 0x40;
  param_1[0x1b] = 3;
  param_1[0x20] = 0x40;
  param_1[0x30] = 0x40;
  *param_1 = 0;
  uVar10 = param_1[0x259];
  iVar6 = FUN_00f15c18(param_1,1,0,local_240,0x40);
  if (iVar6 < 0) {
    return 1;
  }
  *(undefined1 *)((int)param_1 + 0x147) = local_239;
  *(byte *)(param_1 + 0x51) = local_240[4];
  if (uVar10 != 0) {
    piVar1 = (int *)(uVar10 + 0x95c);
    uVar11 = 0;
    do {
      if (*piVar1 <= (int)uVar11) {
LAB_00f16334:
        FUN_00f19ce4("usb_new_device:cannot locate device\'s port.\n");
        return 1;
      }
      puVar2 = (undefined4 *)(uVar10 + 0x968);
      uVar10 = uVar10 + 4;
      if ((uint *)*puVar2 == param_1) {
        if (-1 < (int)uVar11) {
          iVar6 = FUN_00f16bc0(param_1[0x259],uVar11,auStack_262);
          if (-1 < iVar6) break;
          pcVar7 = "\n     Couldn\'t reset port %i\n";
          goto LAB_00f16440;
        }
        goto LAB_00f16334;
      }
      uVar11 = uVar11 + 1;
    } while( true );
  }
  uVar10 = (uint)*(byte *)((int)param_1 + 0x147);
  param_1[0x20] = uVar10;
  param_1[0x30] = uVar10;
  if (uVar10 == 0x10) {
    uVar10 = 1;
LAB_00f163ac:
    param_1[0x1b] = uVar10;
  }
  else {
    if (0x10 < uVar10) {
      if (uVar10 == 0x20) {
        uVar10 = 2;
      }
      else {
        if (uVar10 != 0x40) goto LAB_00f163b0;
        uVar10 = 3;
      }
      goto LAB_00f163ac;
    }
    if (uVar10 == 8) {
      uVar10 = 0;
      goto LAB_00f163ac;
    }
  }
LAB_00f163b0:
  *param_1 = uVar12;
  uVar15 = FUN_00f15b58(param_1,param_1[2] << 0x1a | 0x80000000,5,0,uVar12 & 0xffff,0,0,0,100);
  if ((int)uVar15 < 0) {
    pcVar7 = "\n      USB device not accepting new address (error=%lX)\n";
    uVar11 = param_1[0x255];
LAB_00f16440:
    FUN_00f19ce4(pcVar7,uVar11);
    return 1;
  }
  FUN_00f5825c(10,(int)((ulonglong)uVar15 >> 0x20));
  uVar11 = FUN_00f15c18(param_1,1,0,local_240,0x12);
  if ((int)uVar11 < 0x12) {
    if (-1 < (int)uVar11) {
      FUN_00f19ce4("USB device descriptor short read (expected %i, got %i)\n",0x12);
      return 1;
    }
    pcVar7 = "unable to get device descriptor (error=%d)\n";
    goto LAB_00f16440;
  }
  FUN_00f083a8(param_1 + 0x50,local_240,0x12);
  iVar6 = FUN_00f15f04(param_1,local_240,0);
  if (iVar6 < 0) {
    pcVar7 = "usb_new_device: Cannot read configuration, skipping device %04x:%04x\n";
    uVar10 = (uint)(ushort)param_1[0x52];
    uVar12 = (uint)*(ushort *)((int)param_1 + 0x14a);
  }
  else {
    param_1[0x40] = 0;
    if (local_240[1] == 2) {
      if (local_240[0] == 9) {
        uVar11 = 0xffffffff;
        FUN_00f083a8((int)param_1 + 0x152,local_240);
        uVar12 = (uint)*(byte *)((int)param_1 + 0x152);
        *(undefined1 *)((int)param_1 + 0x15b) = 0;
        uVar10 = 0xffffffff;
        local_26c = 0xffffffff;
LAB_00f1657c:
        pbVar13 = local_240 + uVar12;
        uVar8 = (uint)(ushort)param_1[0x55];
        if (((int)uVar8 <= (int)(uVar12 + 1)) || (bVar3 = *pbVar13, bVar3 == 0)) goto LAB_00f1653c;
        bVar4 = local_240[uVar12 + 1];
        if (bVar4 == 5) {
          if (bVar3 != 7) {
            pcVar7 = "ERROR: Invalid USB EP length (%d)\n";
LAB_00f16634:
            FUN_00f19ce4(pcVar7,bVar3);
            goto LAB_00f16570;
          }
          if ((int)uVar8 <= (int)(uVar12 + 6)) {
            pcVar7 = "USB EP descriptor overflowed buffer!\n";
            goto LAB_00f166c8;
          }
          if (uVar10 != 0xffffffff) {
            iVar6 = uVar10 * 0xfc;
            local_26c = (uint)*(byte *)((int)param_1 + iVar6 + 0x165);
            if (local_26c < 0x11) {
              *(char *)((int)param_1 + iVar6 + 0x165) =
                   *(char *)((int)param_1 + iVar6 + 0x165) + '\x01';
              FUN_00f083a8((int)param_1 + local_26c * 9 + iVar6 + 0x168,pbVar13);
              iVar6 = local_26c * 9 + iVar6;
              uVar5 = *(undefined2 *)((int)param_1 + iVar6 + 0x16c);
              *(char *)((int)param_1 + iVar6 + 0x16c) = (char)uVar5;
              *(char *)((int)param_1 + iVar6 + 0x16d) = (char)((ushort)uVar5 >> 8);
              goto LAB_00f16570;
            }
            pcVar7 = "Interface %d has too many endpoints!\n";
            local_240[1] = *(byte *)((int)param_1 + iVar6 + 0x15e);
            goto LAB_00f16538;
          }
          pcVar7 = "Endpoint descriptor out of order!\n";
        }
        else {
          if (bVar4 != 0x30) {
            if (bVar4 == 4) {
              if (bVar3 != 9) {
                pcVar7 = "ERROR: Invalid USB IF length (%d)\n";
                goto LAB_00f16634;
              }
              if ((int)uVar8 <= (int)(uVar12 + 8)) {
                pcVar7 = "USB IF descriptor overflowed buffer!\n";
                goto LAB_00f166c8;
              }
              if (local_240[uVar12 + 2] == uVar11) {
                if (uVar10 != 0xffffffff) {
                  *(char *)((int)param_1 + uVar10 * 0xfc + 0x166) =
                       *(char *)((int)param_1 + uVar10 * 0xfc + 0x166) + '\x01';
                }
              }
              else {
                uVar10 = (uint)*(byte *)((int)param_1 + 0x15b);
                if (7 < uVar10) {
                  FUN_00f19c9c("Too many USB interfaces!\n");
                  goto LAB_00f1653c;
                }
                *(byte *)((int)param_1 + 0x15b) = *(byte *)((int)param_1 + 0x15b) + 1;
                FUN_00f083a8(param_1 + uVar10 * 0x3f + 0x57,pbVar13);
                *(undefined1 *)((int)param_1 + uVar10 * 0xfc + 0x165) = 0;
                *(undefined1 *)((int)param_1 + uVar10 * 0xfc + 0x166) = 1;
                uVar11 = (uint)*(byte *)((int)param_1 + uVar10 * 0xfc + 0x15e);
              }
            }
            goto LAB_00f16570;
          }
          if (bVar3 != 6) {
            pcVar7 = "ERROR: Invalid USB EPC length (%d)\n";
            goto LAB_00f16634;
          }
          if ((int)(uVar12 + 5) < (int)uVar8) {
            if (-1 < (int)(local_26c | uVar10)) {
              FUN_00f083a8((int)param_1 + local_26c * 6 + uVar10 * 0xfc + 0x1f8,pbVar13);
              goto LAB_00f16570;
            }
            pcVar7 = "EPC descriptor out of order!\n";
          }
          else {
            pcVar7 = "USB EPC descriptor overflowed buffer!\n";
          }
        }
LAB_00f166c8:
        FUN_00f19c9c(pcVar7);
LAB_00f16570:
        uVar12 = uVar12 + *pbVar13;
        goto LAB_00f1657c;
      }
      pcVar7 = "ERROR: Invalid USB CFG length (%d)\n";
      local_240[1] = local_240[0];
    }
    else {
      pcVar7 = " ERROR: NOT USB_CONFIG_DESC %x\n";
    }
LAB_00f16538:
    FUN_00f19ce4(pcVar7,local_240[1]);
LAB_00f1653c:
    puVar14 = param_1;
    for (iVar6 = 0; iVar6 < (int)(uint)*(byte *)((int)param_1 + 0x156); iVar6 = iVar6 + 1) {
      for (iVar9 = 0; iVar9 < (int)(uint)(byte)puVar14[0x58]; iVar9 = iVar9 + 1) {
        FUN_00f15a58(param_1,iVar6,iVar9);
      }
      puVar14 = puVar14 + 0x3f;
    }
    iVar6 = FUN_00f15b58(param_1,param_1[0x1b] | 0x80000000 | *param_1 << 8,9,0,
                         *(undefined1 *)((int)param_1 + 0x157),0,0,0,100);
    if (iVar6 == 0) {
      param_1[0x1c] = 0;
      param_1[0x1d] = 0;
      FUN_00f57fa0(param_1 + 3,0,0x20);
      FUN_00f57fa0(param_1 + 0xb,0,0x20);
      FUN_00f57fa0(param_1 + 0x13,0,0x20);
      if (*(char *)((int)param_1 + 0x14e) != '\0') {
        FUN_00f16070(param_1,*(char *)((int)param_1 + 0x14e),param_1 + 3,0x20);
      }
      if (*(char *)((int)param_1 + 0x14f) != '\0') {
        FUN_00f16070(param_1,*(char *)((int)param_1 + 0x14f),param_1 + 0xb,0x20);
      }
      if ((char)param_1[0x54] != '\0') {
        FUN_00f16070(param_1,(char)param_1[0x54],param_1 + 0x13,0x20);
      }
      FUN_00f17068(param_1,0);
      return 0;
    }
    pcVar7 = "failed to set default configuration len %d, status %lX\n";
    uVar10 = param_1[0x256];
    uVar12 = param_1[0x255];
  }
  FUN_00f19ce4(pcVar7,uVar10,uVar12);
  return 0xffffffff;
}
