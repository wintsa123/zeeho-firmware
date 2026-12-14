/* U-Boot MCU UART, REA 7.0.0 / Ghidra 12.2. */

/* Transport routines reached from the MCU update state machine. */

/* 0x00f3e7b4 */

undefined4 FUN_00f3e7b4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int unaff_r9;
  
  if (4 < param_1 - 1U) {
    return 0xffffffff;
  }
  FUN_00f3504c(0,&DAT_00f606c6,param_3,param_1 - 1U,param_4);
  iVar1 = FUN_00f003c0();
  uVar2 = FUN_00f58e68(iVar1 + param_2 / 2,param_2);
  uVar3 = (uVar2 >> 4) - 1;
  *(uint *)(*(int *)(&DAT_00f5ca4c + param_1 * 4) + 0x14) = uVar3 & 0xff | (uVar2 & 0xf) << 0xc;
  *(uint *)(*(int *)(&DAT_00f5ca4c + param_1 * 4) + 0x18) = (uVar3 & 0xffff) >> 8;
  *(undefined4 *)(*(int *)(&DAT_00f5ca4c + param_1 * 4) + 0xc) = 3;
  if ((*(uint *)(unaff_r9 + 4) & 1) != 0) {
    *(undefined4 *)(&DAT_00f98054 + param_1 * 4) = 1;
  }
  return 0;
}

/* 0x00f32e44 */

undefined4
FUN_00f32e44(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined1 auStack_820 [11];
  undefined1 uStack_815;
  undefined1 auStack_814 [1012];
  undefined1 auStack_420 [1024];
  undefined4 local_20;
  
  puVar11 = param_5 + 0x10d;
  local_20 = param_4;
  FUN_00f57fa0(puVar11,0,0x400);
  *(char *)((int)param_5 + 0x435) = (char)param_4;
  *(undefined1 *)(param_5 + 0x10d) = 0x36;
  *(char *)((int)param_5 + 0x436) = (char)(param_2 + 4);
  *(char *)((int)param_5 + 0x437) = (char)((uint)(param_2 + 4) >> 8);
  *(char *)(param_5 + 0x10e) = (char)((uint)param_3 >> 0x18);
  *(char *)((int)param_5 + 0x439) = (char)((uint)param_3 >> 0x10);
  *(char *)((int)param_5 + 0x43a) = (char)((uint)param_3 >> 8);
  *(char *)((int)param_5 + 0x43b) = (char)param_3;
  FUN_00f083a8(param_5 + 0x10f,param_1,param_2);
  uVar7 = param_2 + 8;
  *(short *)(param_5 + 0x20d) = (short)uVar7;
  uVar8 = uVar7 & 0xffff;
  param_5[3] = param_5[2];
  param_5[2] = 8;
  FUN_00f57fa0(auStack_820,0,0x400,local_20);
  uVar9 = 1 - (int)puVar11;
  if ((undefined4 *)0x1 < puVar11) {
    uVar9 = 0;
  }
  if (0x3f4 < uVar8 - 1) {
    uVar9 = uVar9 | 1;
  }
  if (uVar9 == 0) {
    auStack_820[10] = (undefined1)uVar8;
    auStack_820[0] = 0xfe;
    auStack_820[2] = 0xaa;
    auStack_820[4] = 0x10;
    auStack_820[5] = 2;
    auStack_820[6] = 0x75;
    auStack_820[7] = 0x11;
    auStack_820[8] = 0x22;
    uStack_815 = (undefined1)(uVar7 >> 8);
    auStack_820[1] = 0x5a;
    auStack_820[3] = 0xa5;
    auStack_820[9] = 0;
    FUN_00f083a8(auStack_814,puVar11,uVar8);
    uVar2 = FUN_00f32ae8(auStack_820 + 4,uVar8 + 8 & 0xffff);
    iVar10 = uVar8 + 0x10;
    auStack_814[uVar8] = uVar2;
    auStack_814[uVar8 + 1] = 0xa5;
    auStack_814[uVar8 + 2] = 0x55;
    auStack_814[uVar8 + 3] = 0x5a;
    if (param_5[3] != 2) {
      iVar3 = FUN_00f57ed8("send uart data:");
      if (0x400 < (uint)(iVar10 * 3 + 1 + iVar3)) {
        uVar4 = FUN_00f19ce4("hex debug printk buffer is too small\n");
        return uVar4;
      }
      iVar5 = FUN_00f58d88(auStack_420,"send uart data:");
      iVar3 = FUN_00f58d88(auStack_420 + iVar5,":");
      iVar5 = iVar5 + iVar3;
      iVar3 = 0;
      do {
        puVar1 = auStack_820 + iVar3;
        iVar3 = iVar3 + 1;
        iVar6 = FUN_00f58d88(auStack_420 + iVar5,"%02x ",*puVar1);
        iVar5 = iVar5 + iVar6;
      } while (iVar3 < iVar10);
      FUN_00f33de8(&DAT_00f5f7e8,auStack_420);
    }
    FUN_00f3118c(*param_5,auStack_820,iVar10);
    uVar4 = 0;
  }
  else {
    uVar4 = 0xffffffff;
  }
  return uVar4;
}

/* 0x00f32724 */

int FUN_00f32724(int param_1,code *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint local_428;
  uint local_424;
  undefined1 auStack_420 [1024];
  
  local_428 = 0;
  local_424 = 0;
  uVar1 = FUN_00f30ea8(0,3);
  FUN_00f30ea8(0,2);
  uVar2 = FUN_00f30ea8(0,4);
  uVar2 = uVar2 & 0xff;
  uVar3 = FUN_00f30ea8(6,7);
  uVar4 = FUN_00f30e90(0);
  uVar5 = FUN_00f30e90(7);
  uVar5 = uVar5 & 0xff;
  iVar11 = param_1 + 0x836;
  FUN_00f57fa0(iVar11,0,0x400);
  do {
    do {
      local_428 = 0;
      if (((int)local_424 < (int)uVar2) &&
         (iVar6 = FUN_00f31a5c(param_1,uVar2 - local_424,&local_424), iVar6 < 0)) {
        FUN_00f33de8("[CFCP] %s.L%d timeout, has_read_count=%d,header_to_len=%d\n",
                     "ota_parse_package",0x22a,local_424,uVar2);
        return -1;
      }
      local_424 = uVar2;
      iVar6 = FUN_00f30f58(iVar11,uVar2,&local_428);
      local_424 = local_428;
    } while ((iVar6 == 0) || ((int)local_428 < (int)uVar2));
    uVar14 = (uint)*(ushort *)(param_1 + (uVar1 & 0xff) + 0x836) + (uVar3 & 0xff);
    if (0x400 < uVar14 + uVar2) {
      uVar14 = 0x400 - uVar2;
    }
    if ((int)local_428 < (int)(uVar2 + uVar14)) {
      uVar14 = (uVar2 - local_428) + uVar14;
    }
    uVar14 = uVar14 & 0xffff;
    iVar6 = uVar14 + uVar2;
    if ((((int)local_428 < iVar6) && (iVar7 = FUN_00f31a5c(param_1,uVar14,&local_428), iVar7 < 0))
       && (FUN_00f33de8("[CFCP] %s.L%d again_read_len : %d valid_length : %d  fail\n",
                        "ota_parse_package",0x252,uVar14,local_428),
          (int)(local_428 - (uVar4 & 0xff)) < (int)(uint)*(ushort *)(param_1 + 0xc38))) {
      return -1;
    }
    uVar12 = uVar4 & 0xff;
    iVar13 = param_1 + 0x34;
    iVar10 = iVar13 + uVar12 + 0x802;
    iVar7 = FUN_00f30e64(iVar10,(iVar6 - uVar12) - uVar5);
    if (iVar7 == 0) {
      if (iVar11 != 0) {
        iVar7 = FUN_00f57ed8("check_sum error!!! frame_data :");
        if (0x400 < iVar6 + uVar14 * 2 + 1 + iVar7) goto LAB_00f329f8;
        iVar8 = FUN_00f58d88(auStack_420,"check_sum error!!! frame_data :");
        iVar7 = FUN_00f58d88(auStack_420 + iVar8,":");
        iVar8 = iVar8 + iVar7;
        for (iVar7 = 0; iVar7 < iVar6; iVar7 = iVar7 + 1) {
          iVar9 = FUN_00f58d88(auStack_420 + iVar8,"%02x ",*(undefined1 *)(iVar13 + iVar7 + 0x802));
          iVar8 = iVar8 + iVar9;
        }
        goto LAB_00f32a54;
      }
    }
    else {
      iVar7 = FUN_00f30d54(iVar13 + (uVar2 - uVar5) + uVar14 + 0x802,uVar5);
      if (iVar7 != 0) {
        iVar11 = (*param_2)(iVar13,iVar6);
        if (iVar11 == 0) {
          return 0;
        }
        FUN_00f33de8("[CFCP] %s.L%d callback is error\n","ota_parse_package",0x273);
        return iVar11;
      }
      if (iVar11 != 0) {
        iVar7 = FUN_00f57ed8("check_tail error!!! frame_data :");
        if (0x400 < iVar6 + uVar14 * 2 + 1 + iVar7) {
LAB_00f329f8:
          iVar11 = FUN_00f19ce4("hex debug printk buffer is too small\n");
          return iVar11;
        }
        iVar8 = FUN_00f58d88(auStack_420,"check_tail error!!! frame_data :");
        iVar7 = FUN_00f58d88(auStack_420 + iVar8,":");
        iVar8 = iVar8 + iVar7;
        for (iVar7 = 0; iVar7 < iVar6; iVar7 = iVar7 + 1) {
          iVar9 = FUN_00f58d88(auStack_420 + iVar8,"%02x ",*(undefined1 *)(iVar13 + iVar7 + 0x802));
          iVar8 = iVar8 + iVar9;
        }
LAB_00f32a54:
        FUN_00f33de8(&DAT_00f5f7e8,auStack_420);
      }
    }
    FUN_00f58000(iVar11,iVar10,local_424 - uVar12);
    local_424 = local_424 - uVar12;
  } while( true );
}

/* 0x00f33154 */

undefined4 FUN_00f33154(undefined1 *param_1,ushort *param_2,undefined4 *param_3)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 local_424;
  undefined1 local_423;
  undefined1 local_422;
  undefined1 local_421;
  undefined1 auStack_420 [1028];
  
  local_424 = 1;
  local_423 = 0;
  local_422 = 0;
  local_421 = 0;
  if ((param_2 == (ushort *)0x0 || param_1 == (undefined1 *)0x0) || (iVar6 = 0, 0x400 < *param_2)) {
    FUN_00f33de8("[CFCP] %s.L%d pack_frame_to_nofiy_mcu, notify_buf or len is err.\n",
                 "pack_frame_to_nofiy_mcu",0x139);
    uVar3 = 0xffffffff;
  }
  else {
    param_1[8] = 1;
    *param_1 = 0xfe;
    param_1[2] = 0xaa;
    param_1[4] = 0x10;
    param_1[5] = 2;
    param_1[7] = 2;
    param_1[9] = 1;
    param_1[10] = 4;
    param_1[6] = 0x72;
    param_1[1] = 0x5a;
    param_1[3] = 0xa5;
    param_1[0xb] = 0;
    FUN_00f083a8(param_1 + 0xc,&local_424);
    uVar2 = FUN_00f32ae8(param_1 + 4,0xc);
    param_1[0x10] = uVar2;
    param_1[0x12] = 0x55;
    param_1[0x11] = 0xa5;
    param_1[0x13] = 0x5a;
    *param_2 = 0x14;
    iVar4 = FUN_00f57ed8("pack_frame_to_nofiy_mcu:");
    if (iVar4 + 0x3dU < 0x401) {
      iVar4 = FUN_00f58d88(auStack_420,"pack_frame_to_nofiy_mcu:");
      iVar5 = FUN_00f58d88(auStack_420 + iVar4,":");
      iVar4 = iVar4 + iVar5;
      do {
        puVar1 = param_1 + iVar6;
        iVar6 = iVar6 + 1;
        iVar5 = FUN_00f58d88(auStack_420 + iVar4,"%02x ",*puVar1);
        iVar4 = iVar4 + iVar5;
      } while (iVar6 != 0x14);
      FUN_00f33de8(&DAT_00f5f7e8,auStack_420);
      FUN_00f3118c(*param_3,param_1,0x14);
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00f19ce4("hex debug printk buffer is too small\n");
    }
  }
  return uVar3;
}
