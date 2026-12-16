// 功能：完成 IPv4 GRO 聚合：按聚合后总长度重写 IP 总长并更新 IP 校验和，按 GSO 标记设置 skb 的 gso_size/gso_header 信息，再按 IP 协议查 inet_protos 并调用其 gro_complete。
// 名称：inet_gro_complete
// 地址：0xc067a1b8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inet_gro_complete(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  int iVar8;

  uVar5 = *(int *)(param_1 + 0x54) - param_2;
  uVar2 = (ushort)((uVar5 & 0xff) << 8) | (ushort)(uVar5 >> 8) & 0xff;
  iVar8 = *(int *)(param_1 + 0xa8) + param_2;
  bVar1 = *(byte *)(iVar8 + 9);
  if ((int)((uint)*(byte *)(param_1 + 0x66) << 0x1f) < 0) {
    *(undefined2 *)(param_1 + 0x8c) = 8;
    *(short *)(param_1 + 0x90) =
         ((short)*(int *)(param_1 + 0xa8) - (short)*(undefined4 *)(param_1 + 0xa4)) + (short)param_2
    ;
    *(byte *)(param_1 + 0x67) = *(byte *)(param_1 + 0x67) & 0xf7;
  }
  uVar4 = *(ushort *)(iVar8 + 2);
  *(ushort *)(iVar8 + 2) = uVar2;
  uVar5 = ~(uint)*(ushort *)(iVar8 + 10) + (uint)(ushort)~uVar4;
  uVar6 = uVar5 & 0xffff;
  if (uVar6 < (ushort)~uVar4) {
    uVar6 = uVar6 + 1;
  }
  uVar6 = uVar6 + uVar2;
  uVar4 = (ushort)uVar6;
  if ((uVar6 & 0xffff) < (uint)uVar2) {
    uVar4 = uVar4 + 1;
  }
  *(ushort *)(iVar8 + 10) = ~uVar4;
  if ((*(int *)(&DAT_c0802468 + (short)(ushort)bVar1 * 4) == 0) ||
     (pcVar7 = *(code **)(*(int *)(&DAT_c0802468 + (short)(ushort)bVar1 * 4) + 8),
     pcVar7 == (code *)0x0)) {
    warn_slowpath_null("net/ipv4/af_inet.c",0x5c2,uVar5,0,param_4);
    return 0xffffffda;
  }
  uVar3 = (*pcVar7)(param_1,param_2 + 0x14);
  return uVar3;
}
