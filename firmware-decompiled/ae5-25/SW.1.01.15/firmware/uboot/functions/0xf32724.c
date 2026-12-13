// 功能：读取 CFCP 帧头并补读载荷，检查长度与校验和，处理接收超时。
// 名称：FUN_00f32724
// 地址：0xf32724
// 组件：U-Boot
// 反编译器：Ghidra 12.2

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
