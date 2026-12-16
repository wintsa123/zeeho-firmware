// 功能：把十六进制字符串解码为二进制字节数组：每两字符调用 hex_to_bin 校验并合并，遇到非法字符返回 -EINVAL。
// 名称：hex2bin
// 地址：0xc053e000
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 hex2bin(byte *param_1,byte *param_2,int param_3)

{
  undefined4 extraout_r2;
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined8 uVar4;
  undefined8 uVar5;

  if (param_3 == 0) {
    return 0;
  }
  pbVar3 = param_1;
  while( true ) {
    uVar4 = CONCAT44(param_2 + 2,*param_2 - 0x30);
    if (9 < (*param_2 - 0x30 & 0xff)) {
      uVar4 = hex_to_bin_part_0();
    }
    uVar1 = *(byte *)((int)((ulonglong)uVar4 >> 0x20) + -1) - 0x30;
    if (9 < (uVar1 & 0xff)) {
      uVar5 = hex_to_bin_part_0();
      uVar4 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),extraout_r2);
      uVar1 = (uint)uVar5;
    }
    param_2 = (byte *)((ulonglong)uVar4 >> 0x20);
    if ((int)((uint)uVar4 | uVar1) < 0) break;
    pbVar2 = pbVar3 + 1;
    *pbVar3 = (byte)uVar1 | (byte)((uint)uVar4 << 4);
    pbVar3 = pbVar2;
    if (param_1 + param_3 == pbVar2) {
      return 0;
    }
  }
  return 0xffffffff;
}
