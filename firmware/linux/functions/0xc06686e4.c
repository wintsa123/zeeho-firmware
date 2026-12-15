// 功能：在两个合并的 skb 之间整理时间戳元数据，丢弃不再需要的时间戳标记。
// 名称：tcp_skb_collapse_tstamp
// 地址：0xc06686e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_skb_collapse_tstamp(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_2 + 0xa0);
  bVar1 = *(byte *)(iVar2 + 1);
  if (((*(byte *)(param_2 + 0x27) & 1) == 0) && ((bVar1 & 0x43) == 0)) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0xa0);
  *(byte *)(iVar3 + 1) = bVar1 & 0x43 | *(byte *)(iVar3 + 1);
  *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(iVar2 + 0x18);
  *(byte *)(param_1 + 0x27) =
       *(byte *)(param_1 + 0x27) & 0xfe |
       *(byte *)(param_1 + 0x27) & 1 | *(byte *)(param_2 + 0x27) & 1;
  return;
}
