// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e618d6、FUN_ram_02e5d6fc、FUN_ram_02e5d5fc，操作全局量 LAB_ram_02e5d9b0、LAB_ram_02e5d9a6，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_ram_02e5d838
// 地址：0x2e5d838
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ram_02e5d838(undefined4 param_1)

{
  ushort uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int unaff_gp;

  switch(param_1) {
  case 0:
    return *(int *)(unaff_gp + 0x128c);
  case 1:
    piVar2 = (int *)FUN_ram_02e618d6();
    return *piVar2;
  case 2:
    return *(int *)(unaff_gp + 0x1288);
  case 3:
  case 5:
    iVar4 = FUN_ram_02e618d6();
    return *(int *)(iVar4 + 4);
  case 4:
    return *(int *)(unaff_gp + 0x1284);
  case 6:
    return *(int *)(unaff_gp + 0x1280);
  case 7:
  case 9:
    iVar4 = FUN_ram_02e618d6();
    return *(int *)(iVar4 + 8);
  case 8:
    return *(int *)(unaff_gp + 0x127c);
  case 10:
    return *(int *)(unaff_gp + 0x1278);
  case 0xb:
    iVar4 = FUN_ram_02e618d6();
    return *(int *)(iVar4 + 0xc);
  case 0xc:
    return *(int *)(unaff_gp + 0x1274);
  case 0xd:
    piVar2 = (int *)FUN_ram_02e618d6();
    return (0x500000 - (piVar2[3] + *piVar2)) + (piVar2[2] + piVar2[1]) * -2;
  case 0xe:
    return *(int *)(unaff_gp + 0x1270);
  case 0xf:
    return *(int *)(unaff_gp + 0x126c);
  case 0x10:
    return *(int *)(unaff_gp + 0x1270) + 0xa0;
  case 0x11:
    return *(int *)(unaff_gp + 0x1270) + 0xc0;
  case 0x12:
    iVar4 = *(int *)(unaff_gp + 0x1270);
    goto LAB_ram_02e5d9b0;
  case 0x13:
    iVar4 = *(int *)(unaff_gp + 0x1270);
    goto LAB_ram_02e5d9a6;
  case 0x14:
    iVar4 = *(int *)(unaff_gp + 0x1270);
    goto LAB_ram_02e5d9ba;
  case 0x15:
    iVar4 = *(int *)(unaff_gp + 0x1270);
    goto LAB_ram_02e5d9c4;
  case 0x16:
    return *(int *)(unaff_gp + 0x1260);
  case 0x17:
    return *(int *)(unaff_gp + 0x1260) + 0x40;
  case 0x18:
  case 0x1a:
    iVar4 = *(int *)(unaff_gp + 0x1260);
LAB_ram_02e5d9a6:
    return iVar4 + 0x80;
  case 0x19:
    iVar4 = *(int *)(unaff_gp + 0x1260);
LAB_ram_02e5d9b0:
    return iVar4 + 0xe0;
  case 0x1b:
    iVar4 = *(int *)(unaff_gp + 0x1260);
LAB_ram_02e5d9ba:
    return iVar4 + 0x100;
  case 0x1c:
    iVar4 = *(int *)(unaff_gp + 0x1260);
LAB_ram_02e5d9c4:
    return iVar4 + 0x120;
  case 0x1d:
    return *(int *)(unaff_gp + 0x1274) + 0x480;
  case 0x1e:
    uVar5 = (uint)*(ushort *)(*(int *)(unaff_gp + 0x1260) + 0x12);
    break;
  case 0x1f:
    uVar5 = (uint)*(ushort *)(*(int *)(unaff_gp + 0x1260) + 0x14);
    break;
  case 0x20:
    uVar5 = (uint)*(ushort *)(*(int *)(unaff_gp + 0x1260) + 0x16);
    break;
  case 0x21:
    uVar5 = (uint)*(ushort *)(*(int *)(unaff_gp + 0x1260) + 0x18);
    break;
  case 0x22:
    uVar5 = (uint)*(ushort *)(*(int *)(unaff_gp + 0x1260) + 0x1a);
    break;
  case 0x23:
    uVar5 = (uint)*(ushort *)(*(int *)(unaff_gp + 0x1260) + 0x1c);
    break;
  case 0x24:
    uVar5 = (uint)*(ushort *)(*(int *)(unaff_gp + 0x1260) + 0x20);
    break;
  case 0x25:
    uVar5 = (uint)*(ushort *)(*(int *)(unaff_gp + 0x1260) + 0x22);
    break;
  case 0x26:
    uVar5 = (uint)*(ushort *)(*(int *)(unaff_gp + 0x1260) + 0x32);
    break;
  case 0x27:
    uVar5 = (uint)*(ushort *)(*(int *)(unaff_gp + 0x1260) + 0x36);
    break;
  case 0x28:
    uVar5 = (uint)*(ushort *)(*(int *)(unaff_gp + 0x1260) + 0x3c);
    break;
  case 0x29:
    uVar1 = **(ushort **)(unaff_gp + 0x1270);
    iVar4 = FUN_ram_02e618d6();
    uVar1 = uVar1 >> 8;
    goto LAB_ram_02e5da7e;
  case 0x2a:
    uVar1 = **(ushort **)(unaff_gp + 0x1270);
    iVar4 = FUN_ram_02e618d6();
    uVar1 = uVar1 >> 9;
LAB_ram_02e5da7e:
    if ((uVar1 & 1) == 0) {
      return 0;
    }
    uVar5 = (uint)*(ushort *)(iVar4 + 0x24);
LAB_ram_02e5dad4:
    return uVar5 << 10;
  case 0x2b:
    uVar1 = **(ushort **)(unaff_gp + 0x1270);
    iVar4 = FUN_ram_02e618d6();
    uVar1 = uVar1 >> 0xb;
    goto LAB_ram_02e5daae;
  case 0x2c:
    uVar1 = **(ushort **)(unaff_gp + 0x1270);
    iVar4 = FUN_ram_02e618d6();
    uVar1 = uVar1 >> 0xc;
LAB_ram_02e5daae:
    if ((uVar1 & 1) == 0) {
      return 0;
    }
    uVar5 = (uint)*(ushort *)(iVar4 + 0x26);
    goto LAB_ram_02e5dad4;
  case 0x2d:
    uVar1 = **(ushort **)(unaff_gp + 0x1270);
    iVar4 = FUN_ram_02e618d6();
    if ((uVar1 >> 8 & 0x24) == 0) {
      return 0;
    }
    uVar5 = (uint)*(ushort *)(iVar4 + 0x28);
    goto LAB_ram_02e5dad4;
  case 0x2e:
    uVar3 = 1;
    goto LAB_ram_02e5db2c;
  case 0x2f:
    uVar3 = 2;
    goto LAB_ram_02e5db2c;
  case 0x30:
    uVar3 = 3;
    goto LAB_ram_02e5db2c;
  case 0x31:
    uVar3 = 4;
    goto LAB_ram_02e5db2c;
  case 0x32:
    uVar3 = 5;
    goto LAB_ram_02e5db2c;
  case 0x33:
    uVar3 = 6;
    goto LAB_ram_02e5db2c;
  case 0x34:
    uVar3 = 7;
    goto LAB_ram_02e5db2c;
  case 0x35:
    uVar3 = 8;
    goto LAB_ram_02e5db2c;
  case 0x36:
    uVar3 = 10;
    goto LAB_ram_02e5db2c;
  case 0x37:
    uVar3 = 0xb;
    goto LAB_ram_02e5db2c;
  case 0x38:
    uVar3 = 1;
    goto LAB_ram_02e5db24;
  case 0x39:
    uVar3 = 2;
    goto LAB_ram_02e5db24;
  case 0x3a:
    uVar3 = 3;
    goto LAB_ram_02e5db24;
  case 0x3b:
    uVar3 = 4;
    goto LAB_ram_02e5db24;
  case 0x3c:
    uVar3 = 5;
    goto LAB_ram_02e5db24;
  case 0x3d:
    uVar3 = 6;
    goto LAB_ram_02e5db24;
  case 0x3e:
    uVar3 = 7;
    goto LAB_ram_02e5db24;
  case 0x3f:
    uVar3 = 8;
    goto LAB_ram_02e5db24;
  case 0x40:
    uVar3 = 10;
LAB_ram_02e5db24:
    iVar4 = FUN_ram_02e5d6fc(uVar3);
    return iVar4;
  case 0x41:
    *(undefined4 *)(unaff_gp + 0x1248) = 1;
    uVar3 = FUN_ram_02e5d5fc(1);
    *(undefined4 *)(unaff_gp + 0x124c) = uVar3;
    uVar3 = FUN_ram_02e5d6fc(1);
    *(undefined4 *)(unaff_gp + 0x1250) = uVar3;
    *(undefined4 *)(unaff_gp + 0x1254) = _DAT_ram_9c001888;
    *(undefined4 *)(unaff_gp + 0x1258) = _DAT_ram_9c00188c;
    return unaff_gp + 0x1248;
  case 0x42:
    *(undefined4 *)(unaff_gp + 0x1234) = 2;
    uVar3 = FUN_ram_02e5d5fc(2);
    *(undefined4 *)(unaff_gp + 0x1238) = uVar3;
    uVar3 = FUN_ram_02e5d6fc(2);
    *(undefined4 *)(unaff_gp + 0x123c) = uVar3;
    *(undefined4 *)(unaff_gp + 0x1240) = _DAT_ram_9c001890;
    *(undefined4 *)(unaff_gp + 0x1244) = _DAT_ram_9c001894;
    return unaff_gp + 0x1234;
  case 0x43:
    *(undefined4 *)(unaff_gp + 0x1220) = 3;
    uVar3 = FUN_ram_02e5d5fc(3);
    *(undefined4 *)(unaff_gp + 0x1224) = uVar3;
    uVar3 = FUN_ram_02e5d6fc(3);
    *(undefined4 *)(unaff_gp + 0x1228) = uVar3;
    *(undefined4 *)(unaff_gp + 0x122c) = _DAT_ram_9c0018b8;
    *(undefined4 *)(unaff_gp + 0x1230) = _DAT_ram_9c0018bc;
    return unaff_gp + 0x1220;
  case 0x44:
    *(undefined4 *)(unaff_gp + 0x120c) = 4;
    uVar3 = FUN_ram_02e5d5fc(4);
    *(undefined4 *)(unaff_gp + 0x1210) = uVar3;
    uVar3 = FUN_ram_02e5d6fc(4);
    *(undefined4 *)(unaff_gp + 0x1214) = uVar3;
    *(undefined4 *)(unaff_gp + 0x1218) = _DAT_ram_9c0018a0;
    *(undefined4 *)(unaff_gp + 0x121c) = _DAT_ram_9c0018a4;
    return unaff_gp + 0x120c;
  case 0x45:
    *(undefined4 *)(unaff_gp + 0x11f8) = 5;
    uVar3 = FUN_ram_02e5d5fc(5);
    *(undefined4 *)(unaff_gp + 0x11fc) = uVar3;
    uVar3 = FUN_ram_02e5d6fc(5);
    *(undefined4 *)(unaff_gp + 0x1200) = uVar3;
    *(undefined4 *)(unaff_gp + 0x1204) = _DAT_ram_9c0018d0;
    *(undefined4 *)(unaff_gp + 0x1208) = _DAT_ram_9c0018d4;
    return unaff_gp + 0x11f8;
  case 0x46:
    *(undefined4 *)(unaff_gp + 0x11e4) = 6;
    uVar3 = FUN_ram_02e5d5fc(6);
    *(undefined4 *)(unaff_gp + 0x11e8) = uVar3;
    uVar3 = FUN_ram_02e5d6fc(6);
    *(undefined4 *)(unaff_gp + 0x11ec) = uVar3;
    *(undefined4 *)(unaff_gp + 0x11f0) = _DAT_ram_9c0018c0;
    *(undefined4 *)(unaff_gp + 0x11f4) = _DAT_ram_9c0018c4;
    return unaff_gp + 0x11e4;
  case 0x47:
    *(undefined4 *)(unaff_gp + 0x11d0) = 7;
    uVar3 = FUN_ram_02e5d5fc(7);
    *(undefined4 *)(unaff_gp + 0x11d4) = uVar3;
    uVar3 = FUN_ram_02e5d6fc(7);
    *(undefined4 *)(unaff_gp + 0x11d8) = uVar3;
    *(undefined4 *)(unaff_gp + 0x11dc) = _DAT_ram_9c001898;
    *(undefined4 *)(unaff_gp + 0x11e0) = _DAT_ram_9c00189c;
    return unaff_gp + 0x11d0;
  case 0x48:
    *(undefined4 *)(unaff_gp + 0x11bc) = 8;
    uVar3 = FUN_ram_02e5d5fc(8);
    *(undefined4 *)(unaff_gp + 0x11c0) = uVar3;
    uVar3 = FUN_ram_02e5d6fc(8);
    *(undefined4 *)(unaff_gp + 0x11c4) = uVar3;
    *(undefined4 *)(unaff_gp + 0x11c8) = _DAT_ram_9c0018e0;
    *(undefined4 *)(unaff_gp + 0x11cc) = _DAT_ram_9c0018e4;
    return unaff_gp + 0x11bc;
  case 0x49:
    *(undefined4 *)(unaff_gp + 0x1194) = 9;
    uVar3 = FUN_ram_02e5d5fc(9);
    *(undefined4 *)(unaff_gp + 0x1198) = uVar3;
    uVar3 = FUN_ram_02e5d6fc(9);
    *(undefined4 *)(unaff_gp + 0x119c) = uVar3;
    *(undefined4 *)(unaff_gp + 0x11a0) = _DAT_ram_9c0018d8;
    *(undefined4 *)(unaff_gp + 0x11a4) = _DAT_ram_9c0018dc;
    return unaff_gp + 0x1194;
  case 0x4a:
    *(undefined4 *)(unaff_gp + 0x11a8) = 10;
    uVar3 = FUN_ram_02e5d5fc(10);
    *(undefined4 *)(unaff_gp + 0x11ac) = uVar3;
    uVar3 = FUN_ram_02e5d6fc(10);
    *(undefined4 *)(unaff_gp + 0x11b0) = uVar3;
    *(undefined4 *)(unaff_gp + 0x11b4) = _DAT_ram_9c0018c8;
    *(undefined4 *)(unaff_gp + 0x11b8) = _DAT_ram_9c0018cc;
    return unaff_gp + 0x11a8;
  case 0x4b:
    uVar3 = 0xc;
LAB_ram_02e5db2c:
    iVar4 = FUN_ram_02e5d5fc(uVar3);
    return iVar4;
  case 0x4c:
    uVar5 = (uint)*(ushort *)(*(int *)(unaff_gp + 0x1260) + 0x24);
    break;
  case 0x4d:
    uVar1 = *(ushort *)(*(int *)(unaff_gp + 0x1260) + 0x24);
    uVar5 = (uint)uVar1;
    if ((uVar1 & 0xff) == 0 && uVar5 == 0) {
      return 0;
    }
    iVar4 = (uVar5 & 0xff | uVar5) * 0x8000 + 0xa000;
    goto LAB_ram_02e5dd6e;
  default:
    goto switchD_ram_02e5d856_default;
  }
  iVar4 = (uVar5 & 0xff | uVar5) << 0xf;
  if ((uVar5 & 0xff) != 0 || uVar5 != 0) {
LAB_ram_02e5dd6e:
    return iVar4 + *(int *)(unaff_gp + 0x1274);
  }
switchD_ram_02e5d856_default:
  return 0;
}
