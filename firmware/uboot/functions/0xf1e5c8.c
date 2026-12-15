// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f2212c、FUN_00f1ce4c、FUN_00f19ce4、FUN_00f1dd1c、FUN_00f1db94，使用字符串 "%s:%d Can\'t get TCON API "，并访问全局量 DAT_00f97a54，根据条件分支处理。
// 名称：FUN_00f1e5c8
// 地址：0xf1e5c8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f1e5c8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  byte local_3b;
  undefined2 local_3a;
  undefined2 local_38;
  ushort local_36;
  ushort local_34;
  undefined2 local_32;
  undefined1 auStack_30 [2];
  undefined1 auStack_2e [2];
  uint local_2c;
  uint local_28;
  int local_24;

  iVar1 = FUN_00f2212c();
  local_3a = 0;
  local_38 = 0;
  local_36 = 0;
  local_34 = 0;
  local_32 = 0;
  local_3b = 0;
  if (param_1 == 0) {
    FUN_00f1ce4c();
  }
  if (iVar1 == 0) {
    pcVar6 = "%s:%d Can\'t get TCON API\n";
    uVar2 = 0x424;
  }
  else {
    (**(code **)(iVar1 + 0x104))(DAT_00f97a54 != '\0');
    (**(code **)(iVar1 + 0x1e0))();
    if (DAT_00f97a54 == '\0') {
      uVar2 = 1;
    }
    else {
      uVar2 = 2;
    }
    (**(code **)(iVar1 + 0xf0))(uVar2,&local_3a,&local_38,&local_36,&local_34);
    if (DAT_00f97a54 == '\0') {
      uVar2 = 1;
    }
    else {
      uVar2 = 2;
    }
    (**(code **)(iVar1 + 0x17c))(uVar2,&local_32);
    (**(code **)(iVar1 + 400))(&local_3b);
    if (local_3b != 0) {
      if (local_3b == 1) {
        local_3b = 1;
      }
      else {
        local_3b = 2;
      }
      (**(code **)(iVar1 + 0x17c))(3,&local_24);
      (**(code **)(iVar1 + 0xf0))(3,auStack_30,auStack_2e,&local_2c,&local_28);
      if ((((ushort)local_28 | (ushort)local_2c) & 1) == 0) {
        uVar7 = (local_2c & 0xffff) - 10 & 0xffff;
        uVar3 = (local_28 & 0xffff) - 10 & 0xffff;
        bVar9 = 0x54b < uVar3;
        bVar8 = uVar3 == 0x54c;
        if (uVar3 < 0x54d) {
          bVar9 = 0x4f5 < uVar7;
          bVar8 = uVar7 == 0x4f6;
        }
        if (!bVar9 || bVar8) {
          uVar3 = (uint)((ushort)local_2c >> 2);
          if ((local_2c & 7) != 4) {
            uVar3 = uVar3 + 1;
          }
          uVar7 = local_28 & 7;
          if ((local_28 & 7) != 0) {
            uVar7 = 1;
          }
          FUN_00f19ce4("RTE buffer size too small %d > %d\n",
                       (uVar7 + ((ushort)local_28 >> 3)) * uVar3 * 0x40 * 2,0);
          local_3b = 0;
        }
        else {
          FUN_00f19ce4("ERROR: RTE H=%d V=%d over HW spec\n");
          local_3b = (byte)((ushort)local_28 | (ushort)local_2c) & 1;
        }
      }
      else {
        FUN_00f19ce4("ERROR: RTE H=%d V=%d not even\n");
        local_3b = 0;
      }
    }
    FUN_00f1dd1c(0,local_36,local_34,local_3a,local_38,local_32);
    FUN_00f1db94(0,local_3b != 0);
    FUN_00f1dd1c(1,local_36,local_34,local_3a,local_38,local_32);
    FUN_00f1db94(1,local_3b != 0);
    _DAT_00f97a58 = (uint)local_36;
    _DAT_00f97a50 = (uint)local_34;
    local_28 = 1;
    local_2c = 0;
    local_24 = 0;
    iVar4 = FUN_00f05c20("cvbs_dac_current",&local_28);
    if (iVar4 != 0) {
      local_28 = 1;
    }
    iVar4 = FUN_00f05c20("cvbs_dac_switch",&local_2c);
    if (iVar4 != 0) {
      FUN_00f19ce4("(cvbs_dac_switch get fail)\n");
      local_2c = 0;
    }
    if ((((_DAT_9e839408 == 0x45) || ((_DAT_9e839408 & 0xfffffffd) == 0x41)) ||
        (_DAT_9e839408 == 0xff)) || (iVar4 = FUN_00f1caac(), iVar4 != 0)) {
      local_2c = 1;
    }
    iVar4 = FUN_00f05c20("disp_sys_mode",&local_24);
    if (iVar4 != 0) {
      local_24 = 0;
    }
    if (local_24 == 0) {
      if (DAT_00f97a54 == '\0') {
        _DAT_9c007280 = 0x1083;
        _DAT_9c007284 = 0xac00;
        _DAT_9c007288 = 0x10f0;
      }
      else {
        _DAT_9c007280 = 0xb083;
        _DAT_9c007284 = 0xd000;
        _DAT_9c007288 = 0x1080;
      }
      _DAT_9c00728c = 0x2600;
      _DAT_9c007290 = 0x40;
      if (local_2c == 0) {
        _DAT_9c007294 = 0x800c;
      }
      else {
        _DAT_9c007294 = 0xc;
      }
      _DAT_9c007298 = 0x8acb;
      _DAT_9c00729c = 0x2a09;
      _DAT_9c0072a0 = 0;
      _DAT_9c0072a4 = 0;
      _DAT_9c0072a8 = 0;
      _DAT_9c0072ac = 0;
      _DAT_9c0072b0 = 0;
      _DAT_9c0072b4 = 0;
      _DAT_9c0072b8 = 0;
      if (DAT_00f97a54 == '\0') {
        _DAT_9c0072bc = 1;
      }
      else {
        _DAT_9c0072bc = 7;
      }
      _DAT_9c0072c0 = 0x18;
      _DAT_9c0072c4 = 0x1710;
      _DAT_9c0072c8 = 0x249;
      if (local_28 == 0) {
        _DAT_9c0072c8 = 0;
      }
      _DAT_9c0001b4 = 0xffffb884;
      if (local_28 != 0) {
        _DAT_9c0001b4 = 0xffff9884;
      }
      if ((_DAT_9c00af00 & 0x3f) == 0) {
        _DAT_9c0001b8 = 0xffff509a;
        if (local_28 == 0) {
          _DAT_9c0001b8 = 0xffff009a;
        }
      }
      else {
        _DAT_9c0001b8 = 0;
      }
      _DAT_9c0001bc = 0x200020;
      _DAT_9c0072cc = 0;
      _DAT_9c0072d0 = 0;
      _DAT_9c0072d4 = 0x4512;
      _DAT_9c0072d8 = 0x2a87;
      _DAT_9c0072dc = 0x3d50;
      _DAT_9c0072e0 = 0x1ff0;
      _DAT_9c0072e4 = 0x154f;
      _DAT_9c0072e8 = 0xe7e6;
      _DAT_9c0072ec = 0x402;
      _DAT_9c0072f0 = 0x7260;
      _DAT_9c0072f4 = 0;
      _DAT_9c0072f8 = 0;
      _DAT_9c0072fc = 0;
      _DAT_9c007300 = 0;
      _DAT_9c007304 = 0;
      _DAT_9c007308 = 0;
      _DAT_9c00730c = 0;
      _DAT_9c007310 = 0;
      _DAT_9c007314 = 0x18;
      _DAT_9c007318 = 0x5c;
      _DAT_9c00731c = 0x18;
      _DAT_9c007320 = 0x5c;
      _DAT_9c007324 = 0x18;
      _DAT_9c007328 = 0x5c;
      _DAT_9c00732c = 1;
      _DAT_9c007330 = 4;
      _DAT_9c007334 = 0;
      _DAT_9c007338 = 0;
      _DAT_9c00733c = 0x274;
      _DAT_9c007340 = 0x274;
      _DAT_9c007344 = 0x1b;
      _DAT_9c007348 = 0x420;
      _DAT_9c00734c = 800;
      _DAT_9c007350 = 0x95;
      _DAT_9c007354 = 0x5a;
      _DAT_9c007358 = 0x80;
      _DAT_9c00735c = 1;
      _DAT_9c007380 = 0xbf;
      _DAT_9c007360 = 0;
      _DAT_9c007364 = 0;
      _DAT_9c00736c = 0xbf;
      if (DAT_00f97a54 != '\0') {
        _DAT_9c007380 = 0x6c8;
      }
      _DAT_9c007370 = 0;
      if (DAT_00f97a54 == '\0') {
        _DAT_9c007380 = 0x608;
      }
      _DAT_9c007374 = 0;
      _DAT_9c007378 = 0;
      _DAT_9c00737c = 0;
      _DAT_9c007384 = 0;
      _DAT_9c007388 = 0;
      _DAT_9c00738c = 0x5060;
      _DAT_9c007390 = 0xb0a0;
      _DAT_9c007394 = 0;
      _DAT_9c007398 = 0;
      if (DAT_00f97a54 == '\0') {
        _DAT_9c00739c = 0x11;
        _DAT_9c0073a0 = 0x118;
        _DAT_9c0073a4 = 0x23;
      }
      else {
        _DAT_9c00739c = 0x17;
        _DAT_9c0073a0 = 0x150;
        _DAT_9c0073a4 = 0x2b;
      }
      _DAT_9c0073a8 = 0x2a28;
      if (DAT_00f97a54 == '\0') {
        _DAT_9c0073ac = 33000;
      }
      else {
        _DAT_9c0073ac = 0xc0e8;
      }
      _DAT_9c0073b0 = 0x8900;
      _DAT_9c0073b4 = 0xec00;
      _DAT_9c0073b8 = 0xf010;
      _DAT_9c0073bc = 0;
      _DAT_9c0073c0 = 0;
      _DAT_9c0073c4 = 0;
      _DAT_9c0073c8 = 0;
      _DAT_9c0073cc = 0x56;
      _DAT_9c0073d0 = 0x80;
      _DAT_9c0073d4 = 0x800;
      _DAT_9c0073d8 = 0x26d;
      _DAT_9c0073dc = 1;
      _DAT_9c0073e0 = 1;
      _DAT_9c0073e4 = 0xf17;
      _DAT_9c0073e8 = 0;
      _DAT_9c0073ec = 0;
      _DAT_9c0073f0 = 0x100;
      _DAT_9c0073f4 = 0xd5;
      _DAT_9c0073f8 = 0x180;
      _DAT_9c0073fc = 0xd5;
    }
    if (local_24 == 0 && local_2c == 1) {
      if (DAT_00f97a54 == '\0') {
        iVar4 = 0x1e0;
      }
      else {
        iVar4 = 0x240;
      }
      iVar5 = FUN_00f58e68(_DAT_00f97a58 << 9,0x2d0);
      _DAT_9c006e84 = iVar5 << 4 | 1;
      _DAT_9c006ed4 = 0x5a1;
      iVar5 = FUN_00f58e68(_DAT_00f97a50 << 9,iVar4);
      _DAT_9c006e8c = iVar5 << 4 | 1;
      _DAT_9c006e80 = 0x9095;
      _DAT_9c006e88 = 4;
      _DAT_9c006e90 = _DAT_9c006b30;
      _DAT_9c006e94 = _DAT_9c006b30;
      _DAT_9c006e98 = 0x4fa;
      _DAT_9c006e9c = 0x4f37;
      _DAT_9c006ea0 = 7;
      _DAT_9c006ea4 = 0x1333;
      _DAT_9c006ea8 = 0x1808;
      _DAT_9c006eac = 0x74;
      _DAT_9c006eb0 = 0x1010;
      _DAT_9c006eb4 = 0xf0b9;
      _DAT_9c006eb8 = 0xeebf;
      _DAT_9c006ebc = 0;
      _DAT_9c006ec0 = 0;
      _DAT_9c006ec4 = 0x10;
      _DAT_9c006ec8 = 0x10;
      _DAT_9c006ecc = 0x8080;
      _DAT_9c006ed0 = 0;
      _DAT_9c006edc = 0;
      _DAT_9c006ee0 = 0;
      _DAT_9c006ee4 = 0;
      _DAT_9c006ee8 = 0;
      _DAT_9c006eec = 0;
      _DAT_9c006ef0 = 0;
      _DAT_9c006ef4 = 0;
      _DAT_9c006ef8 = 0;
      _DAT_9c006efc = 0;
      _DAT_9c006f00 = 3;
      _DAT_9c006f04 = 8;
      _DAT_9c006f0c = 0;
      _DAT_9c006f10 = 0;
      _DAT_9c006f14 = 0xf0;
      _DAT_9c006f18 = 0;
      _DAT_9c006f1c = 0xd01a;
      _DAT_9c006f20 = 0;
      _DAT_9c006f24 = 0x1680;
      _DAT_9c006f28 = 0x2d0;
      _DAT_9c006f2c = 0x35a;
      _DAT_9c006f30 = 0x25;
      _DAT_9c006f34 = 0x204;
      _DAT_9c006f38 = 0x25;
      _DAT_9c006f3c = 0x204;
      _DAT_9c006f40 = 0x20d;
      _DAT_9c006f44 = 1;
      _DAT_9c006f48 = 0x1ae;
      _DAT_9c006f4c = 0;
      _DAT_9c006f50 = 0;
      _DAT_9c006f54 = 1;
      _DAT_9c006f58 = 0xf0ab;
      _DAT_9c006f5c = 0xa4b5;
      _DAT_9c006f60 = 0xdca4;
      _DAT_9c006f64 = 0;
      _DAT_9c006f68 = 0;
      _DAT_9c006f6c = 0;
      _DAT_9c006f70 = 0;
      _DAT_9c006f74 = 0x806;
      _DAT_9c006f78 = 0x2000;
      _DAT_9c006f7c = 0x1000;
      _DAT_9c006f08 = 0x8012;
      _DAT_9c006ed8 = iVar4 << 1 | 1;
    }
    if ((param_1 != 0) || (iVar1 = FUN_00f20608(iVar1), iVar1 == 0)) {
      return 0;
    }
    pcVar6 = "%s:%d Set PQ Error\n";
    uVar2 = 0x454;
  }
  FUN_00f19ce4(pcVar6,"sp_disp_init",uVar2);
  return 0xffffffff;
}
