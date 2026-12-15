// 功能：接收数据报主循环：循环调用 __skb_try_recv_datagram 尝试取包，无数据时按非阻塞标志或超时调用 __skb_wait_for_more_packets 等待，返回 skb 或 NULL。
// 名称：__skb_recv_datagram
// 地址：0xc0620318
// 组件：Linux
// 反编译器：Ghidra 12.2

int __skb_recv_datagram(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  undefined4 uStack_28;
  int iStack_24;

  if (param_2 << 0x19 < 0) {
    iStack_24 = 0;
  }
  else {
    iStack_24 = *(int *)(param_1 + 0x14c);
  }
  do {
    iVar1 = __skb_try_recv_datagram(param_1,param_2,param_3,param_4,param_5,&uStack_28);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (*param_5 != -0xb) {
      return 0;
    }
    if (iStack_24 == 0) {
      return 0;
    }
    iVar1 = __skb_wait_for_more_packets(param_1,param_5,&iStack_24,uStack_28);
  } while (iVar1 == 0);
  return 0;
}
