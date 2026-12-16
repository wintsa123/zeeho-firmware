// 功能：设置IPv6数据报校验和：按参数用csum_partial加伪首部计算并写入UDP或ICMPv6首部校验和。
// 名称：udp6_set_csum
// 地址：0xc06bebe0
// 组件：Linux
// 反编译器：Ghidra 12.2

void udp6_set_csum(int param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  undefined2 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = *(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x96);
  if (param_1 != 0) {
    *(undefined2 *)(iVar4 + 6) = 0;
    return;
  }
  if (*(short *)(*(int *)(param_2 + 0xa0) + 2) == 0) {
    if ((*(byte *)(param_2 + 0x65) & 3) == 3) {
      *(undefined2 *)(iVar4 + 6) = 0;
      uVar3 = csum_partial((uint)*(ushort *)(param_2 + 0x96) + *(int *)(param_2 + 0xa4),
                           (uint)*(ushort *)(param_2 + 0x6c) - (uint)*(ushort *)(param_2 + 0x96),
                           ~(uint)*(ushort *)
                                   (*(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x6c) +
                                   (uint)*(ushort *)(param_2 + 0x6e)));
      uVar2 = __csum_ipv6_magic(param_3,param_4,
                                param_5 << 0x18 | (param_5 >> 8 & 0xff) << 0x10 |
                                (param_5 >> 0x10 & 0xff) << 8 | param_5 >> 0x18,0x11000000,uVar3);
      uVar2 = ~(uVar2 + (uVar2 >> 0x10 | uVar2 << 0x10));
      uVar1 = (undefined2)(uVar2 >> 0x10);
      if (uVar2 >> 0x10 == 0) {
        *(undefined2 *)(iVar4 + 6) = 0xffff;
        return;
      }
      goto LAB_c06bec42;
    }
    *(byte *)(param_2 + 0x65) = *(byte *)(param_2 + 0x65) | 3;
    *(ushort *)(param_2 + 0x6c) = *(ushort *)(param_2 + 0x96);
    *(undefined2 *)(param_2 + 0x6e) = 6;
  }
  uVar2 = __csum_ipv6_magic(param_3,param_4,
                            param_5 << 0x18 | (param_5 >> 8 & 0xff) << 0x10 |
                            (param_5 >> 0x10 & 0xff) << 8 | param_5 >> 0x18,0x11000000,0);
  uVar1 = (undefined2)(uVar2 + (uVar2 >> 0x10 | uVar2 << 0x10) >> 0x10);
LAB_c06bec42:
  *(undefined2 *)(iVar4 + 6) = uVar1;
  return;
}
