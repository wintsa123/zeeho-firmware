// 功能：RS485 发送回调（表项 0x805be8c）。按车辆报文布局打包缓存字段到输出，数据来自 0x20001178、0x200010cb、0x20001102。
// 名称：FUN_0801a600
// 地址：0x801a600
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0801a600(undefined1 *param_1)

{
  byte bVar1;
  undefined2 uVar2;
  ushort uVar3;
  uint uVar4;

  uVar4 = _DAT_20001178;
  bVar1 = DAT_200010cb & 0xf;
  *param_1 = (char)(_DAT_20001178 >> 0x14);
  param_1[1] = (char)(uVar4 >> 0xc);
  param_1[2] = (char)(uVar4 >> 4);
  param_1[3] = bVar1 | (byte)((uVar4 & 0xf) << 4);
  uVar2 = _DAT_20001102;
  param_1[4] = (char)((ushort)_DAT_20001102 >> 8);
  param_1[5] = (char)uVar2;
  param_1[6] = DAT_200011b7 & 3 | (DAT_20001191 & 1) << 2 | (DAT_2000114e & 1) << 3 |
               (DAT_200011ba & 1) << 4 | (DAT_200011bb & 1) << 5 | (DAT_20001172 & 1) << 6 |
               DAT_20001173 << 7;
  param_1[7] = DAT_20001124 & 7 | (DAT_200011d2 & 1) << 3 | DAT_2000115f << 4;
  bVar1 = DAT_200011c6 & 3;
  uVar4 = (uint)_DAT_200011bc;
  param_1[8] = (char)(_DAT_200011bc >> 6);
  param_1[9] = bVar1 | (byte)((uVar4 & 0x3f) << 2);
  param_1[10] = DAT_200010ba & 1 | (DAT_200010bb & 1) << 1 | (DAT_20001196 & 1) << 2 |
                (DAT_20001198 & 1) << 3 | (DAT_20001199 & 1) << 4 | (DAT_200010bf & 1) << 5 |
                (DAT_20001125 & 1) << 6 | DAT_20001195 << 7;
  param_1[0xb] = DAT_200011cb & 1 | (DAT_200011cc & 1) << 1 | (DAT_2000111e & 1) << 2 |
                 (DAT_2000114d & 1) << 3 | (DAT_200011b0 & 1) << 4 | (DAT_2000111f & 1) << 5 |
                 (DAT_200011b6 & 1) << 6 | DAT_200011b5 << 7;
  param_1[0xc] = DAT_200010c2 & 1 | (DAT_200010c4 & 1) << 1 | (DAT_200010c1 & 1) << 2 |
                 (DAT_200010c3 & 1) << 3 | (DAT_200010c5 & 1) << 4 | (DAT_200010c6 & 1) << 5 |
                 (DAT_200010c0 & 1) << 6 | DAT_20001128 << 7;
  param_1[0xd] = param_1[0xd] & 2 | DAT_20001192 & 1 | (DAT_200011be & 3) << 2 |
                 (DAT_200011d1 & 1) << 4 | (DAT_200011b2 & 1) << 5 | (DAT_20001068 & 1) << 6 |
                 DAT_200011c8 << 7;
  param_1[0xe] = DAT_20000141 & 1 | (DAT_200011b8 & 3) << 1 | (DAT_200010c7 & 1) << 3 |
                 (DAT_20001122 & 1) << 4 | (DAT_20001123 & 1) << 5 | DAT_20001190 << 6;
  param_1[0xf] = DAT_20001160 << 4 | DAT_200010df & 0xf;
  uVar3 = _DAT_200010dc;
  _DAT_20001430 = (uint)_DAT_200010dc;
  param_1[0x10] = (char)(_DAT_200010dc >> 8);
  param_1[0x11] = (char)uVar3;
  uVar2 = _DAT_2000107c;
  param_1[0x13] = (char)((ushort)_DAT_2000107c >> 8);
  param_1[0x14] = (char)uVar2;
  uVar2 = _DAT_2000107e;
  param_1[0x15] = (char)((ushort)_DAT_2000107e >> 8);
  param_1[0x16] = (char)uVar2;
  uVar2 = _DAT_20001080;
  param_1[0x19] = (char)((ushort)_DAT_20001080 >> 8);
  param_1[0x1a] = (char)uVar2;
  uVar2 = _DAT_20001082;
  param_1[0x1b] = (char)((ushort)_DAT_20001082 >> 8);
  param_1[0x1c] = (char)uVar2;
  uVar2 = _DAT_20001084;
  param_1[0x1d] = (char)((ushort)_DAT_20001084 >> 8);
  param_1[0x1e] = (char)uVar2;
  uVar2 = _DAT_20001086;
  param_1[0x21] = (char)((ushort)_DAT_20001086 >> 8);
  param_1[0x22] = (char)uVar2;
  uVar2 = _DAT_20001088;
  param_1[0x23] = (char)((ushort)_DAT_20001088 >> 8);
  param_1[0x24] = (char)uVar2;
  uVar2 = _DAT_2000108a;
  param_1[0x25] = (char)((ushort)_DAT_2000108a >> 8);
  param_1[0x26] = (char)uVar2;
  uVar2 = _DAT_2000108c;
  param_1[0x29] = (char)((ushort)_DAT_2000108c >> 8);
  param_1[0x2a] = (char)uVar2;
  uVar2 = _DAT_2000108e;
  param_1[0x2b] = (char)((ushort)_DAT_2000108e >> 8);
  param_1[0x2c] = (char)uVar2;
  uVar2 = _DAT_20001090;
  param_1[0x2d] = (char)((ushort)_DAT_20001090 >> 8);
  param_1[0x2e] = (char)uVar2;
  uVar2 = _DAT_20001092;
  param_1[0x31] = (char)((ushort)_DAT_20001092 >> 8);
  param_1[0x32] = (char)uVar2;
  uVar2 = _DAT_20001094;
  param_1[0x33] = (char)((ushort)_DAT_20001094 >> 8);
  param_1[0x34] = (char)uVar2;
  param_1[0x17] =
       param_1[0x17] & 3 | (DAT_200010e0 & 1) << 2 | (DAT_200011b3 & 1) << 3 | DAT_20001161 << 4;
  param_1[0x1f] =
       DAT_20001170 & 3 | (DAT_20001112 & 1) << 2 | (DAT_200011a8 & 1) << 3 | DAT_20001162 << 4;
  param_1[0x20] = DAT_20001113;
  param_1[0x27] = DAT_20001171 & 0xf | DAT_20001163 << 4;
  param_1[0x28] = DAT_200011b4 & 0xf | (DAT_200011c0 & 3) << 4 | DAT_200011cd << 6;
  param_1[0x2f] = DAT_2000116f & 0xf | DAT_20001164 << 4;
  param_1[0x30] = DAT_20001065 & 0xf | DAT_200011ae << 4;
  param_1[0x37] = param_1[0x37] & 3 | (DAT_20001197 & 3) << 2 | DAT_20001165 << 4;
  uVar2 = _DAT_200010a6;
  param_1[0x35] = (char)((ushort)_DAT_200010a6 >> 8);
  param_1[0x36] = (char)uVar2;
  uVar2 = _DAT_200010a8;
  param_1[0x38] = (char)((ushort)_DAT_200010a8 >> 8);
  param_1[0x39] = (char)uVar2;
  uVar2 = _DAT_200010ac;
  param_1[0x3b] = (char)((ushort)_DAT_200010ac >> 8);
  param_1[0x3c] = (char)uVar2;
  param_1[0x3a] =
       param_1[0x3a] & 1 | DAT_200010cc << 3 | (DAT_200011ab & 1) << 2 | (DAT_200011a9 & 1) << 1;
  param_1[0x3d] = param_1[0x3d] & 0xe1 | (DAT_200010bc & 3) << 1 | (DAT_200011ca & 3) << 3;
  param_1[0x3e] =
       param_1[0x3e] & 0x80 | DAT_20001104 & 1 | (DAT_20001105 & 1) << 1 | (DAT_20001106 & 1) << 2 |
       (DAT_20001107 & 1) << 3 | (DAT_20001108 & 1) << 4 | (DAT_20001109 & 1) << 5 |
       (DAT_2000110a & 1) << 6;
  param_1[0x3f] =
       DAT_2000110b & 1 | (DAT_2000110c & 1) << 1 | (DAT_2000110d & 1) << 2 |
       (DAT_2000110e & 1) << 3 | DAT_20001166 << 4;
  return 1;
}
