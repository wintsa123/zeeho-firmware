// 功能：裁剪 TCP 发送 skb 的头部数据：保留 skb 或重分配缓冲，调整 seq/长度并返还内存记账。
// 名称：tcp_trim_head
// 地址：0xc0667250
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tcp_trim_head(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;

  if ((((int)((uint)*(byte *)(param_2 + 0x62) << 0x1f) < 0) &&
      ((*(uint *)(*(int *)(param_2 + 0xa0) + 0x20) & 0xffff) != 1)) &&
     (iVar2 = pskb_expand_head(param_2,0,0,0x2080020), iVar2 != 0)) {
    return 0xfffffff4;
  }
  iVar2 = __pskb_trim_head(param_2,param_3);
  *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) + param_3;
  *(byte *)(param_2 + 0x65) = *(byte *)(param_2 + 0x65) | 3;
  if (iVar2 != 0) {
    *(int *)(param_2 + 0xac) = *(int *)(param_2 + 0xac) - iVar2;
    *(int *)(param_1 + 0xe4) = *(int *)(param_1 + 0xe4) - iVar2;
    if ((*(int *)(*(int *)(param_1 + 0x20) + 0x5c) != 0) &&
       (iVar2 = *(int *)(param_1 + 0x98) + iVar2, *(int *)(param_1 + 0x98) = iVar2, 0x1fffff < iVar2
       )) {
      __sk_mem_reclaim(param_1,0x100000);
    }
    *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x4000;
  }
  if (1 < *(ushort *)(param_2 + 0x20)) {
    if (((uint)*(ushort *)(param_2 + 0x22) < *(uint *)(param_2 + 0x54)) &&
       ((*(byte *)(param_2 + 0x65) & 3) != 0)) {
      uVar1 = __udivsi3((*(uint *)(param_2 + 0x54) - 1) + (uint)*(ushort *)(param_2 + 0x22));
      *(undefined2 *)(param_2 + 0x20) = uVar1;
      return 0;
    }
    *(undefined4 *)(param_2 + 0x20) = 1;
  }
  return 0;
}
