// 功能：将调用转交给 __skb_tstamp_tx。
// 名称：skb_tstamp_tx
// 地址：0xc061f914
// 组件：Linux
// 反编译器：Ghidra 12.2

void skb_tstamp_tx(int param_1,undefined4 param_2)

{
  __skb_tstamp_tx(param_1,param_2,*(undefined4 *)(param_1 + 0x10),0);
  return;
}
