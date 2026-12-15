// 功能：根据接收状态清空或更新车辆报文缓存，拆分多字节数值和状态位，首字节 0xff 表示无效。
// 名称：entry_080191a4
// 地址：0x80191a4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_080191a4(byte *param_1,undefined4 param_2,int param_3)

{
  if (param_3 != 0) {
    DAT_20001438 = DAT_20001438 & 0xfd;
    _DAT_20000fd6 = 0;
    _DAT_20000fd0 = 0;
    _DAT_20000fcc = 0;
    DAT_20000fca = 0;
    _DAT_20000fc0 = 0;
    DAT_20000fd3 = 0;
    DAT_20000fc9 = 0;
    DAT_20000fc8 = 0;
    DAT_20000fc6 = 0;
    _DAT_20000fda = 0;
    _DAT_20000fdc = 0;
    return;
  }
  DAT_20001438 = DAT_20001438 | 2;
  if (*param_1 == 0xff) {
    _DAT_20000fd6 = -1;
  }
  else {
    _DAT_20000fd6 = (ushort)*param_1 * 5;
  }
  _DAT_20000fd0 = CONCAT11(param_1[1],param_1[2]);
  _DAT_20000fcc = CONCAT11(param_1[3],param_1[4]) - 5000;
  DAT_20000fca = param_1[5];
  _DAT_20000fc0 = (ushort)param_1[6] + (ushort)param_1[6] * 4;
  DAT_20000fd3 = param_1[7] & 3;
  DAT_20000fc9 = (char)((param_1[7] & 0xf) >> 2);
  DAT_20000fc8 = param_1[8] >> 4;
  DAT_20000fc6 = param_1[9] >> 4;
  _DAT_20000fda = (ushort)param_1[10] | (param_1[9] & 0xf) << 8;
  _DAT_20000fdc = CONCAT11(param_1[0xb],param_1[0xc]) - 30000;
  return;
}
