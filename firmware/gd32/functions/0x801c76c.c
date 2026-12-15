// 功能：RS485 接收回调（表项 0x805bf0c）。处理 TBOX 的 64 字节报文，按接收结果和主从状态拆解字段并更新有效位。
// 名称：FUN_0801c76c
// 地址：0x801c76c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0801c76c(byte *param_1,int param_2,int param_3)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;

  if ((param_3 == 0) && (param_2 == 0x40)) {
    DAT_20001439 = DAT_20001439 | 1;
    iVar4 = FUN_0801c758();
    if (iVar4 == 1) {
      uVar5 = (param_1[0x11] & 0xf) >> 2;
      if (DAT_2000136e == uVar5) {
        DAT_2000143c = '\0';
      }
      else {
        cVar3 = DAT_2000143c + '\x01';
        bVar1 = DAT_2000143c != '\0';
        DAT_2000143c = cVar3;
        if (bVar1) {
          DAT_2000136e = (byte)uVar5;
        }
      }
      DAT_2000136d = param_1[0xd] >> 7;
      DAT_2000136c = param_1[0xf] & 0xf;
      DAT_2000130c = (undefined1)((param_1[6] & 0xf) >> 3);
      bVar2 = param_1[0x16];
      DAT_200013f2 = bVar2 & 1;
      DAT_2000135c = (undefined1)((bVar2 & 3) >> 1);
      DAT_200013f3 = bVar2 >> 7;
      DAT_20001388 = param_1[10] & 3;
      DAT_20001389 = 1;
      DAT_2000138a = param_1[0x23];
      DAT_2000138b = param_1[0x24];
      DAT_2000138c = param_1[0x25];
      DAT_2000138d = param_1[0x26];
      DAT_200013cb = (undefined1)((bVar2 & 0xf) >> 2);
      DAT_200013cc = 1;
    }
    DAT_200013ed = *param_1 & 0x3f;
    DAT_200013eb = param_1[1] & 0x3f;
    DAT_20001356 = param_1[1] >> 6;
    DAT_20001357 = 1;
    DAT_200013ea = param_1[2] & 0x1f;
    DAT_200013e9 = param_1[3] & 0x1f;
    DAT_200013ec = param_1[4] & 0xf;
    _DAT_200013f0 = param_1[5] + 0x7da;
    bVar2 = param_1[6];
    uVar5 = (uint)bVar2;
    DAT_200013ee = (undefined1)((uVar5 & 3) >> 1);
    DAT_20001311 = *param_1 >> 6;
    DAT_200013c9 = param_1[9] & 3;
    DAT_200013ca = 1;
    DAT_200013ce = (undefined1)((param_1[0x2a] & 0x1f) >> 2);
    DAT_200013cf = 1;
    DAT_2000139b = param_1[0x12] >> 6;
    DAT_2000133b = param_1[0xc];
    DAT_2000133c = 1;
    DAT_200013dc = param_1[0x15] & 0x7f;
    DAT_200013dd = 1;
    DAT_20001329 = param_1[4] >> 4;
    DAT_200013e5 = (undefined1)((param_1[0x1b] & 0xf) >> 2);
    DAT_200013e6 = 1;
    DAT_200013be = param_1[0x1c] & 3;
    DAT_200013bf = 1;
    DAT_20001359 = param_1[0x1c] >> 5;
    DAT_2000135a = 1;
    DAT_200013df = param_1[0x1f] & 0xf;
    DAT_200013e0 = 1;
    DAT_200012f9 = param_1[0x20] & 0xf;
    DAT_200012fa = 1;
    DAT_200013d6 = param_1[0x20] >> 4;
    DAT_200013d7 = 1;
    DAT_200013de = bVar2 & 1;
    DAT_2000136f = (undefined1)((uVar5 & 7) >> 2);
    DAT_2000136a = (char)((uVar5 & 0x7f) >> 5);
    DAT_2000132a = bVar2 >> 7;
    DAT_2000140b = param_1[8];
    DAT_20001399 = param_1[9] >> 6;
    DAT_2000139a = 1;
    DAT_200012fe = param_1[0x10];
    DAT_200012ff = 1;
    _DAT_20000142 = (ushort)(param_1[0x15] >> 7) | (ushort)param_1[0x14] << 1;
    DAT_2000138f = (undefined1)((param_1[0x16] & 0x3f) >> 4);
    DAT_200013e1 = param_1[0x18] & 1;
    DAT_200013e2 = (undefined1)((param_1[0x18] & 0x1f) >> 4);
    DAT_2000133a = param_1[0x19] & 0x1f;
    DAT_2000138e = param_1[0x19] >> 5;
    DAT_20001346 = param_1[0x1a];
    bVar2 = param_1[0x1d];
    DAT_2000140e = bVar2 & 0xf;
    DAT_2000132b = (undefined1)((bVar2 & 0x3f) >> 4);
    DAT_200013f4 = bVar2 >> 6;
    _DAT_20001410 = (param_1[0x1e] & 0x7f) - 0x28;
    DAT_2000140d = param_1[0x1e] >> 7;
    DAT_20001409 = param_1[0x22];
    DAT_20001338 = param_1[0x27] & 3;
    DAT_20001339 = 1;
    DAT_200013e7 = (undefined1)((param_1[0x27] & 0xf) >> 2);
    DAT_200013e8 = 1;
    DAT_200013e3 = param_1[0x28] >> 4;
    DAT_200013e4 = 1;
    DAT_20001412 = param_1[0x29] >> 6 | (param_1[0x28] & 0xf) << 2;
    DAT_200012fb = param_1[0x2a] >> 5;
    DAT_200012fc = 1;
    bVar2 = param_1[0x2c];
    DAT_2000131c = bVar2 >> 4 | (param_1[0x2b] & 1) << 4;
    DAT_2000131d = 1;
    DAT_200013d0 = bVar2 & 3;
    DAT_200013d1 = 1;
    DAT_200012f7 = (undefined1)((bVar2 & 0xf) >> 2);
    DAT_200012f8 = 1;
    bVar2 = param_1[0x2d];
    DAT_20001300 = bVar2 >> 6;
    DAT_2000130d = bVar2 & 3;
    DAT_200012f6 = (undefined1)((bVar2 & 0xf) >> 2);
    DAT_2000135b = (undefined1)((bVar2 & 0x3f) >> 4);
    bVar2 = param_1[0x2e];
    DAT_20001310 = (undefined1)((bVar2 & 0xf) >> 2);
    DAT_2000140a = (undefined1)((bVar2 & 0x3f) >> 4);
    DAT_20001398 = bVar2 >> 6;
    bVar2 = param_1[0x30];
    DAT_200013d4 = (undefined1)((bVar2 & 0x7f) >> 2);
    DAT_200013d5 = 1;
    DAT_200013d2 = bVar2 >> 7 | (param_1[0x2f] & 0xf) << 1;
    DAT_200013d3 = 1;
    DAT_2000135d = param_1[0x31] >> 5 | (byte)((bVar2 & 3) << 3);
    DAT_2000135e = param_1[0x31] & 0x1f;
    DAT_200013bc = param_1[0x32] & 0xf;
    DAT_200013bd = 1;
    DAT_200013ba = param_1[0x32] >> 4;
    DAT_200013bb = 1;
    _DAT_20001318 =
         (uint)param_1[0x34] << 0x10 | (uint)param_1[0x33] << 0x18 | (uint)param_1[0x36] |
         (uint)param_1[0x35] << 8;
    bVar2 = param_1[0x37];
    DAT_2000132c = bVar2 & 3;
    DAT_20001314 = (undefined1)((bVar2 & 0xf) >> 2);
    DAT_200012fd = (undefined1)((bVar2 & 0x3f) >> 4);
    _DAT_200013d8 =
         (uint)param_1[0x39] << 0x10 | (uint)param_1[0x38] << 0x18 | (uint)param_1[0x3b] |
         (uint)param_1[0x3a] << 8;
    bVar2 = param_1[0x3c];
    uVar5 = (uint)bVar2;
    DAT_20001332 = bVar2 & 1;
    DAT_20001333 = (undefined1)((uVar5 & 3) >> 1);
    DAT_20001334 = (undefined1)((uVar5 & 7) >> 2);
    DAT_20001335 = (undefined1)((uVar5 & 0xf) >> 3);
    DAT_20001336 = (undefined1)((uVar5 & 0x1f) >> 4);
    DAT_20001337 = (undefined1)((uVar5 & 0x3f) >> 5);
    DAT_20001326 = bVar2 >> 6;
    bVar2 = param_1[0x3e];
    DAT_200013ac = bVar2 & 1;
    DAT_20001312 = (undefined1)((bVar2 & 0x1f) >> 3);
    DAT_20001313 = 1;
    DAT_2000140c = (undefined1)((bVar2 & 0x3f) >> 5);
    DAT_20001327 = param_1[0x3f] & 3;
    DAT_20001328 = (undefined1)((param_1[0x3f] & 0xf) >> 2);
    DAT_20001358 = DAT_20001356;
    FUN_0804537c();
    if (DAT_2000136a == '\x01') {
      FUN_080206f0(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/rs485/rs485_cfg.c"
                   ,0x14fc,"tbox entry master");
    }
    else if (DAT_2000136a == '\x02') {
      FUN_080206f0(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/rs485/rs485_cfg.c"
                   ,0x1500,"tbox entry slave");
    }
    DAT_200011d2 = DAT_2000136f;
  }
  else {
    DAT_20001439 = DAT_20001439 & 0xfe;
    DAT_200013ed = 0;
    DAT_200013eb = 0;
    DAT_20001358 = 0;
    DAT_200013ea = 0;
    DAT_200013cd = 0;
    DAT_200013e9 = 0;
    DAT_200013ec = 0;
    DAT_20001329 = 0;
    _DAT_200013f0 = 0;
    DAT_200013de = 0;
    DAT_200013ee = 0;
    DAT_2000136f = 0;
    DAT_2000130c = 0;
    DAT_2000136a = '\0';
    DAT_2000132a = 0;
    DAT_2000140b = 0;
    DAT_200013c9 = 0;
    DAT_200013ca = 0;
    DAT_20001399 = 0;
    DAT_2000139a = 0;
    DAT_20001388 = 0;
    DAT_20001389 = 0;
    DAT_2000133b = 0;
    DAT_2000133c = 0;
    DAT_2000136d = 0;
    DAT_2000136c = 0;
    DAT_200012fe = 0;
    DAT_200012ff = 0;
    DAT_2000136e = 0;
    DAT_2000139b = 0;
    DAT_200013dc = 0;
    DAT_200013dd = 0;
    _DAT_20000142 = 0xffff;
    DAT_200013f2 = 0;
    DAT_2000135c = 0;
    DAT_200013cb = 0;
    DAT_200013cc = 0;
    DAT_2000138f = 0;
    DAT_200013f3 = 0;
    DAT_200013e1 = 0;
    DAT_200013e2 = 0;
    DAT_2000133a = 0;
    DAT_2000138e = 0;
    DAT_20001346 = 0;
    DAT_200013e5 = 0;
    DAT_200013e6 = 0;
    DAT_200013be = 0;
    DAT_200013bf = 0;
    DAT_20001359 = 0;
    DAT_2000135a = 0;
    DAT_2000140e = 0;
    DAT_2000132b = 0;
    DAT_200013f4 = 0;
    _DAT_20001410 = 0;
    DAT_2000140d = 0;
    DAT_200013df = 0;
    DAT_200013e0 = 0;
    DAT_200012f9 = 0;
    DAT_200012fa = 0;
    DAT_200013d6 = 0;
    DAT_200013d7 = 0;
    DAT_20001409 = 0;
    DAT_2000138a = 0;
    DAT_2000138b = 0;
    DAT_2000138c = 0;
    DAT_2000138d = 0;
    DAT_20001338 = 0;
    DAT_20001339 = 0;
    DAT_200013e7 = 0;
    DAT_200013e8 = 0;
    DAT_200013e3 = 0;
    DAT_200013e4 = 0;
    DAT_20001412 = 0;
    DAT_200013ce = 0;
    DAT_200013cf = 0;
    DAT_200012fb = 0;
    DAT_200012fc = 0;
    DAT_200013d0 = 0;
    DAT_200013d1 = 0;
    DAT_200012f7 = 0;
    DAT_200012f8 = 0;
    DAT_2000131c = 0;
    DAT_2000131d = 0;
    DAT_2000130d = 0;
    DAT_200012f6 = 0;
    DAT_2000135b = 0;
    DAT_20001300 = 0;
    DAT_2000140a = 0;
    DAT_20001398 = 0;
    DAT_200013d4 = 0;
    DAT_200013d5 = 0;
    DAT_200013d2 = 0;
    DAT_200013d3 = 0;
    DAT_2000135e = 0;
    DAT_2000135d = 0;
    DAT_200013bc = 0;
    DAT_200013bd = 0;
    DAT_200013ba = 0;
    DAT_200013bb = 0;
    _DAT_20001318 = 0;
    DAT_2000132c = 0;
    DAT_20001314 = 0;
    DAT_200012fd = 0;
    _DAT_200013d8 = 0;
    DAT_20001332 = 0;
    DAT_20001333 = 0;
    DAT_20001334 = 0;
    DAT_20001335 = 0;
    DAT_20001336 = 0;
    DAT_20001337 = 0;
    DAT_20001326 = 0;
    DAT_200013ac = 0;
    DAT_20001312 = 0;
    DAT_20001313 = 0;
    DAT_20001327 = 0;
    DAT_20001328 = 3;
  }
  return;
}
