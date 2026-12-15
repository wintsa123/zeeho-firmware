// 功能：用IPv6报文信息填充tcp_skb_cb：记录IPv6首部地址、交换端口序列、hop limit、分片偏移与首部长度等控制块字段。
// 名称：tcp_v6_fill_cb
// 地址：0xc06b5298
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_v6_fill_cb(int param_1,ushort *param_2,int param_3)

{
  undefined1 uVar1;
  ushort uVar2;
  uint uVar3;

  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x28);
  uVar3 = *(uint *)(param_3 + 4);
  uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18;
  *(uint *)(param_1 + 0x18) = uVar3;
  *(uint *)(param_1 + 0x1c) =
       ((*(byte *)(param_3 + 0xd) & 1) - ((int)((uint)*(byte *)(param_3 + 0xd) << 0x1e) >> 0x1f)) +
       *(int *)(param_1 + 0x54) + (uint)(*(byte *)(param_3 + 0xc) >> 4) * -4 + uVar3;
  uVar3 = *(uint *)(param_3 + 8);
  *(uint *)(param_1 + 0x28) =
       uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18;
  uVar1 = *(undefined1 *)(param_3 + 0xd);
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined1 *)(param_1 + 0x24) = uVar1;
  uVar2 = *param_2;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(char *)(param_1 + 0x26) = (char)(((uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8)) >> 4);
  return;
}
