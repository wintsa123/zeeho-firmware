// 功能：接收数据报的封装接口：调用 __skb_recv_datagram 取包，无数据时返回 NULL 并由调用者处理错误码。
// 名称：skb_recv_datagram
// 地址：0xc0620374
// 组件：Linux
// 反编译器：Ghidra 12.2

void skb_recv_datagram(undefined4 param_1,uint param_2,int param_3,undefined4 param_4)

{
  undefined1 auStack_10 [4];
  undefined4 uStack_c;

  uStack_c = 0;
  if (param_3 != 0) {
    param_2 = param_2 | 0x40;
  }
  __skb_recv_datagram(param_1,param_2,auStack_10,&uStack_c,param_4);
  return;
}
