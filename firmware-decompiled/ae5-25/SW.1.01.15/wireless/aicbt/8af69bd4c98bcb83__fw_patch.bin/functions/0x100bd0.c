// 功能：功能未能确认；可见将 0x933fb 写入 _DAT_40580104 的操作。
// 名称：entry_00100bd0
// 地址：0x100bd0
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00100bd0(void)

{
  _DAT_4058000c = _DAT_4058000c & 0xc0ffffff | 0x3f000000;
  _DAT_40580104 = 0x933fb;
  _DAT_40344020 = 0xb77;
  _DAT_40344024 = 0x6ec594;
  _DAT_40344028 = 0x9402;
  _DAT_4034402c = 0x56201884;
  _DAT_40344030 = 0x1a2e5168;
  _DAT_4060048c = 0x500834;
  _DAT_40600110 = 0x27e0058;
  _DAT_40600880 = 0x500834;
  _DAT_40600884 = 0x500834;
  _DAT_40600888 = 0x500834;
  _DAT_4060088c = 0x834;
  _DAT_40620518 = 0x3692880a;
  _DAT_40620514 = 0xa80c1a10;
  _DAT_4062052c = 0x9c0c1403;
  _DAT_4062050c = 0x20202013;
  _DAT_40620508 = 0x54553132;
  _DAT_406205a0 = 0xf171600;
  _DAT_406205a4 = 0x36283636;
  _DAT_406205f0 = 0xff00;
  _DAT_40620530 = 0x13171a00;
  _DAT_40620534 = 0x76;
  _DAT_406205b0 = 0x5355;
  _DAT_4062051c = 0x964b5766;
  _DAT_40620090 = 0x50032;
  _DAT_40621010 = 0x12000143;
  return;
}
