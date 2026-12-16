// 功能：RS485 接收回调（表项 0x805befc）。根据接收状态更新报文有效位，拆分或重置车辆信号字段，涉及 0x20001439、0x20001039、0x2000103a。
// 名称：FUN_080198b4
// 地址：0x80198b4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080198b4(byte *param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  uint uVar2;

  if (param_3 == 0) {
    DAT_20001439 = DAT_20001439 | 4;
    bVar1 = *param_1;
    DAT_20001039 = bVar1 & 3;
    DAT_2000103a = (char)((bVar1 & 0xf) >> 2);
    DAT_20001001 = (char)((bVar1 & 0x3f) >> 4);
    DAT_20001018 = bVar1 >> 6;
    uVar2 = (uint)param_1[1];
    DAT_20001006 = (char)((uVar2 & 3) >> 1);
    DAT_20001002 = (char)((uVar2 & 0xf) >> 2);
    DAT_20001003 = (char)((uVar2 & 0x3f) >> 4);
    DAT_20001019 = (char)((uVar2 & 0x7f) >> 6);
    bVar1 = param_1[0x3d];
    DAT_20001013 = bVar1 & 1;
    DAT_20001014 = (char)((bVar1 & 3) >> 1);
    DAT_20001015 = (char)((bVar1 & 7) >> 2);
    bVar1 = param_1[0x3e];
    uVar2 = (uint)bVar1;
    DAT_2000100b = bVar1 & 1;
    DAT_2000100c = (char)((uVar2 & 3) >> 1);
    DAT_2000100d = (char)((uVar2 & 7) >> 2);
    DAT_2000100e = (char)((uVar2 & 0xf) >> 3);
    DAT_2000100f = (char)((uVar2 & 0x1f) >> 4);
    DAT_20001010 = (char)((uVar2 & 0x3f) >> 5);
    DAT_20001011 = (char)((uVar2 & 0x7f) >> 6);
    DAT_20001012 = bVar1 >> 7;
    uVar2 = (uint)param_1[0x3f];
    DAT_20001007 = param_1[0x3f] & 1;
    DAT_20001008 = (char)((uVar2 & 3) >> 1);
    DAT_20001009 = (char)((uVar2 & 7) >> 2);
    DAT_2000100a = (char)((uVar2 & 0xf) >> 3);
    return;
  }
  DAT_20001439 = DAT_20001439 & 0xfb;
  DAT_20001039 = 0;
  DAT_2000103a = 0;
  DAT_20001001 = 0;
  DAT_20001018 = 0;
  DAT_20001006 = 0;
  DAT_20001002 = 0;
  DAT_20001003 = 0;
  DAT_20001019 = 0;
  DAT_20001013 = 0;
  DAT_20001014 = 0;
  DAT_20001015 = 0;
  DAT_2000100b = 0;
  DAT_2000100c = 0;
  DAT_2000100d = 0;
  DAT_2000100e = 0;
  DAT_2000100f = 0;
  DAT_20001010 = 0;
  DAT_20001011 = 0;
  DAT_20001012 = 0;
  DAT_20001007 = 0;
  DAT_20001008 = 0;
  DAT_20001009 = 0;
  DAT_2000100a = 0;
  return;
}
