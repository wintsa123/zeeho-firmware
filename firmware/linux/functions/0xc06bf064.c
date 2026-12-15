// 功能：完成IPv6 GRO：设置网络头偏移并调用inet6_gro_complete/inet_gro_complete，重算校验和。
// 名称：ipv6_gro_complete
// 地址：0xc06bf064
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ipv6_gro_complete(int param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  pbVar3 = (byte *)(*(int *)(param_1 + 0xa8) + param_2);
  if ((int)((uint)*(byte *)(param_1 + 0x66) << 0x1f) < 0) {
    *(undefined2 *)(param_1 + 0x8c) = 0xdd86;
    *(short *)(param_1 + 0x90) =
         ((short)*(int *)(param_1 + 0xa8) - (short)*(undefined4 *)(param_1 + 0xa4)) + (short)param_2
    ;
    *(byte *)(param_1 + 0x67) = *(byte *)(param_1 + 0x67) & 0xf7;
  }
  uVar4 = *(int *)(param_1 + 0x54) + (0xffd8 - param_2);
  *(ushort *)(pbVar3 + 4) = (ushort)((uVar4 & 0xff) << 8) | (ushort)(uVar4 >> 8) & 0xff;
  bVar1 = pbVar3[6];
  iVar5 = 0x28;
  iVar6 = 0;
  do {
    pbVar3 = pbVar3 + iVar5;
    if (bVar1 != 0) {
      iVar5 = *(int *)(&DAT_c0803648 + (uint)bVar1 * 4);
      if (iVar5 == 0) goto LAB_c06bf0d2;
      if (-1 < *(int *)(iVar5 + 0xc) << 0x1f) {
        if (*(code **)(iVar5 + 8) != (code *)0x0) {
          uVar2 = (**(code **)(iVar5 + 8))(param_1,param_2 + 0x28 + iVar6);
          return uVar2;
        }
LAB_c06bf0d2:
        warn_slowpath_null("net/ipv6/ip6_offload.c",0x137);
        return 0xffffffda;
      }
    }
    bVar1 = *pbVar3;
    iVar5 = (pbVar3[1] + 1) * 8;
    iVar6 = iVar6 + iVar5;
  } while( true );
}
