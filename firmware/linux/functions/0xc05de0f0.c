// 功能：读取 ether_addr。
// 名称：get_ether_addr
// 地址：0xc05de0f0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 get_ether_addr(char *param_1,uint *param_2)

{
  char cVar1;
  byte bVar2;
  char *pcVar3;
  byte *pbVar4;

  pbVar4 = (byte *)((int)param_2 + -1);
  if (param_1 != (char *)0x0) {
    do {
      cVar1 = *param_1;
      pcVar3 = param_1;
      if (cVar1 == ':' || cVar1 == '.') {
        pcVar3 = param_1 + 1;
        cVar1 = param_1[1];
      }
      param_1 = pcVar3 + 2;
      cVar1 = hex_to_bin(cVar1);
      bVar2 = hex_to_bin(pcVar3[1]);
      pbVar4 = pbVar4 + 1;
      *pbVar4 = bVar2 | cVar1 << 4;
    } while ((byte *)((int)param_2 + 5) != pbVar4);
    if (((*param_2 & 1) == 0) && (*param_2 != 0 || (short)param_2[1] != 0)) {
      return 0;
    }
  }
  get_random_bytes(param_2,6);
  *(byte *)param_2 = (byte)*param_2 & 0xfe | 2;
  return 1;
}
