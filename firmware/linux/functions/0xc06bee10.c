// 功能：为代理/转发报文选择IPv6分片ID：用skb_copy_bits取地址后调用__ipv6_select_ident。
// 名称：ipv6_proxy_select_ident
// 地址：0xc06bee10
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipv6_proxy_select_ident(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 auStack_30 [36];

  puVar3 = auStack_30;
  iVar2 = (((uint)*(ushort *)(param_2 + 0x98) + *(int *)(param_2 + 0xa4)) - *(int *)(param_2 + 0xa8)
          ) + 8;
  if ((*(int *)(param_2 + 0x54) - *(int *)(param_2 + 0x58)) - iVar2 < 0x20) {
    if (param_2 == 0) {
      return;
    }
    iVar2 = skb_copy_bits(param_2,iVar2,auStack_30,0x20);
    if (iVar2 < 0) {
      return;
    }
  }
  else {
    puVar3 = (undefined1 *)(*(int *)(param_2 + 0xa8) + iVar2);
    if (puVar3 == (undefined1 *)0x0) {
      return;
    }
  }
  uVar1 = __ipv6_select_ident(param_1,puVar3 + 0x10);
  *(uint *)(*(int *)(param_2 + 0xa0) + 0x1c) =
       uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
  return;
}
