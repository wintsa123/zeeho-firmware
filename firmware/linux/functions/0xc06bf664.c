// 功能：TCPv6 GRO接收：校验TCP校验和与时间戳，按四元组调用tcp_gro_receive合并同流skb。
// 名称：tcp6_gro_receive
// 地址：0xc06bf664
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tcp6_gro_receive(undefined4 param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;

  if (*(short *)(param_2 + 0x24) == 0) {
    if ((*(byte *)(param_2 + 0x65) & 3) == 3) {
      uVar6 = *(uint *)(param_2 + 0x20);
      if (uVar6 <= (uint)*(ushort *)(param_2 + 0x6c) -
                   (*(int *)(param_2 + 0xa8) - *(int *)(param_2 + 0xa4))) {
        uVar5 = (uint)*(byte *)(param_2 + 0x32);
        if ((*(byte *)(param_2 + 0x32) & 0x38) == 0) goto LAB_c06bf742;
        goto LAB_c06bf76c;
      }
    }
    else {
      uVar6 = *(uint *)(param_2 + 0x20);
    }
    uVar5 = (uint)*(byte *)(param_2 + 0x32);
    if (uVar6 != *(ushort *)(param_2 + 0x2a)) {
      if ((*(byte *)(param_2 + 0x32) & 0x38) != 0) goto LAB_c06bf76c;
      iVar2 = *(int *)(param_2 + 0x18);
      if (iVar2 == 0) {
        iVar2 = *(int *)(param_2 + 0xa8);
        iVar7 = iVar2;
      }
      else {
        iVar7 = *(int *)(param_2 + 0xa8);
      }
      iVar2 = iVar2 + ((*(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98)) - iVar7);
      uVar6 = *(int *)(param_2 + 0x54) - uVar6;
      uVar6 = __csum_ipv6_magic(iVar2 + 8,iVar2 + 0x18,
                                uVar6 * 0x1000000 | (uVar6 >> 8 & 0xff) << 0x10 |
                                (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18,0x6000000,0);
      uVar5 = (uint)*(byte *)(param_2 + 0x32);
      uVar6 = ~(~(uVar6 + (uVar6 >> 0x10 | uVar6 << 0x10)) >> 0x10);
      if ((-1 < (int)(uVar5 << 0x1d)) ||
         (uVar4 = (uint)CARRY4(*(uint *)(param_2 + 0x34),uVar6) + *(uint *)(param_2 + 0x34) + uVar6,
         ~(uVar4 + (uVar4 >> 0x10 | uVar4 * 0x10000)) >> 0x10 != 0)) {
        *(uint *)(param_2 + 0x34) = uVar6;
        iVar2 = __skb_gro_checksum_complete(param_2);
        if (iVar2 != 0) {
          if (-1 < (int)((uint)*(byte *)(param_2 + 0x65) << 0x1e)) {
            *(byte *)(param_2 + 0x66) = *(byte *)(param_2 + 0x66) | 0x40;
          }
          *(undefined2 *)(param_2 + 0x24) = 1;
          return 0;
        }
        uVar5 = (uint)*(byte *)(param_2 + 0x32);
      }
    }
    if ((uVar5 & 0x38) != 0) {
LAB_c06bf76c:
      *(byte *)(param_2 + 0x32) = (byte)uVar5 & 199 | (byte)((((uVar5 & 0x3f) >> 3) + 7 & 7) << 3);
      uVar3 = tcp_gro_receive(param_1,param_2);
      return uVar3;
    }
    if ((*(byte *)(param_2 + 0x65) & 3) == 1) {
      bVar1 = *(byte *)(param_2 + 0x66);
      if ((bVar1 & 0x30) != 0x30) {
        *(byte *)(param_2 + 0x66) = bVar1 & 0xcf | (byte)((((bVar1 & 0x3f) >> 4) + 1 & 3) << 4);
      }
    }
    else if ((*(byte *)(param_2 + 0x65) & 3) == 0) {
      *(uint *)(param_2 + 100) = *(uint *)(param_2 + 100) & 0xffcffcff | 0x100;
    }
  }
LAB_c06bf742:
  uVar3 = tcp_gro_receive(param_1,param_2);
  return uVar3;
}
