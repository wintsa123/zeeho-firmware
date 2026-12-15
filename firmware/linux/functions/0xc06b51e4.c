// 功能：为TCPv6报文计算并写入TCP校验和：用IPv6伪首部调用__csum_ipv6_magic结合csum_partial结果填充首部check字段。
// 名称：tcp_v6_send_check
// 地址：0xc06b51e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_v6_send_check(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;

  iVar3 = *(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x96);
  uVar2 = 0;
  if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x1c8);
  }
  if ((*(byte *)(param_2 + 0x65) & 3) == 3) {
    uVar4 = *(uint *)(param_2 + 0x54);
    uVar4 = __csum_ipv6_magic(uVar2,param_1 + 0x24,
                              uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 |
                              (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18,0x6000000,0);
    *(short *)(iVar3 + 0x10) = (short)(uVar4 + (uVar4 >> 0x10 | uVar4 << 0x10) >> 0x10);
    *(undefined2 *)(param_2 + 0x6e) = 0x10;
    *(undefined2 *)(param_2 + 0x6c) = *(undefined2 *)(param_2 + 0x96);
    return;
  }
  uVar4 = *(uint *)(param_2 + 0x54);
  uVar1 = csum_partial(iVar3,(uint)(*(byte *)(iVar3 + 0xc) >> 4) << 2,
                       *(undefined4 *)(param_2 + 0x6c));
  uVar4 = __csum_ipv6_magic(uVar2,param_1 + 0x24,
                            uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 |
                            (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18,0x6000000,uVar1);
  *(ushort *)(iVar3 + 0x10) = ~(ushort)(uVar4 + (uVar4 >> 0x10 | uVar4 << 0x10) >> 0x10);
  return;
}
