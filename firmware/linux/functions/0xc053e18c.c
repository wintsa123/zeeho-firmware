// 功能：按指定进制解析无符号整数到 64 位：逐字符取值并检查溢出（溢出置 0x80000000 标志），返回已消费字符数。
// 名称：_parse_integer
// 地址：0xc053e18c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint _parse_integer(byte *param_1,uint param_2,ulonglong *param_3)

{
  ulonglong uVar1;
  uint uVar2;
  uint extraout_r2;
  uint uVar3;
  uint extraout_r3;
  uint uVar4;
  uint uVar5;
  bool bVar6;

  uVar3 = (uint)*param_1;
  if (uVar3 == 0) {
    uVar1 = 0;
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    uVar1 = 0;
    do {
      uVar4 = (uint)(uVar1 >> 0x20);
      uVar2 = uVar3 - 0x30;
      if ((9 < (uVar2 & 0xff)) && (uVar2 = (uVar3 | 0x20) - 0x57, 5 < (uVar3 | 0x20) - 0x61)) break;
      if (param_2 <= uVar2) break;
      if ((uVar1 & 0xf000000000000000) != 0) {
        __do_div64(~uVar2,0xffffffff);
        bVar6 = uVar4 <= extraout_r3;
        if (extraout_r3 == uVar4) {
          bVar6 = (uint)uVar1 <= extraout_r2;
        }
        if (!bVar6) {
          uVar5 = uVar5 | 0x80000000;
        }
      }
      param_1 = param_1 + 1;
      uVar3 = (uint)*param_1;
      uVar1 = (ulonglong)param_2 * (uVar1 & 0xffffffff) + CONCAT44(param_2 * uVar4,uVar2);
      uVar5 = uVar5 + 1;
    } while (uVar3 != 0);
  }
  *param_3 = uVar1;
  return uVar5;
}
