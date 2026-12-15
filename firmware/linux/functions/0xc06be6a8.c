// 功能：判断下一首部值是否属于IPv6扩展头（逐跳、路由、分片、目的、AH、Mobility等）并返回布尔。
// 名称：ipv6_ext_hdr
// 地址：0xc06be6a8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint ipv6_ext_hdr(uint param_1)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;

  bVar2 = param_1 == 0;
  bVar3 = (param_1 & 0xffffffef) != 0x2c;
  bVar4 = (param_1 & 0xffffffef) == 0x2b;
  uVar1 = param_1;
  if (!bVar2 && (!bVar4 && bVar3)) {
    uVar1 = 0;
  }
  if (!bVar2 && (!bVar4 && bVar3)) {
    uVar1 = param_1 - 0x33;
  }
  if (!bVar2 && (!bVar4 && bVar3)) {
    uVar1 = LZCOUNT(uVar1);
  }
  if (bVar2 || (bVar4 || !bVar3)) {
    uVar1 = 1;
  }
  if (!bVar2 && (!bVar4 && bVar3)) {
    uVar1 = uVar1 >> 5;
  }
  return uVar1;
}
