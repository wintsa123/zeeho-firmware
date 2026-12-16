// 功能：若套接字启用了发送时间戳选项，则调用 __sock_tx_timestamp 把时间戳写入 skb 控制块。
// 名称：tcp_tx_timestamp.part.0
// 地址：0xc065cca4
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_tx_timestamp_part_0(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_3 + 0xa0);
  __sock_tx_timestamp(param_2,iVar1 + 1,param_3,param_4,param_4);
  if (*(int *)(param_1 + 0x50) << 0xb < 0) {
    *(byte *)(iVar1 + 1) = *(byte *)(iVar1 + 1) | 0x10;
  }
  if ((int)(param_2 << 0x16) < 0) {
    *(byte *)(param_3 + 0x27) = *(byte *)(param_3 + 0x27) | 1;
  }
  if ((param_2 & 0x303) != 0) {
    *(int *)(iVar1 + 0x18) = *(int *)(param_3 + 0x18) + *(int *)(param_3 + 0x54) + -1;
  }
  return;
}
