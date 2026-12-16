// 功能：完成IPv6 UDP GRO合并：累加UDP长度、用IPv6伪首部重算校验和并调用udp_gro_complete。
// 名称：udp6_gro_complete
// 地址：0xc06ba8ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void udp6_gro_complete(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0xa8) + param_2;
  if (*(short *)(iVar3 + 6) == 0) {
    *(ushort *)(*(int *)(param_1 + 0xa0) + 6) = *(ushort *)(*(int *)(param_1 + 0xa0) + 6) | 0x800;
  }
  else {
    iVar1 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
    *(ushort *)(*(int *)(param_1 + 0xa0) + 6) = *(ushort *)(*(int *)(param_1 + 0xa0) + 6) | 0x1000;
    uVar2 = *(int *)(param_1 + 0x54) - param_2;
    uVar2 = __csum_ipv6_magic(iVar1 + 8,iVar1 + 0x18,
                              uVar2 * 0x1000000 | (uVar2 >> 8 & 0xff) << 0x10 |
                              (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18,0x11000000,0);
    *(short *)(iVar3 + 6) = (short)(uVar2 + (uVar2 >> 0x10 | uVar2 << 0x10) >> 0x10);
  }
  udp_gro_complete(param_1,param_2,0xc06adcdd);
  return;
}
