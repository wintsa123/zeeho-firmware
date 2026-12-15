// 功能：按字节偏移把 pto skb 的部分数据移到 to skb 中，并更新长度与序号。
// 名称：tcp_skb_shift
// 地址：0xc0664220
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tcp_skb_shift(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;

  if (((uint)(*(int *)(param_1 + 0x54) + param_4) < 0x7fff8) &&
     ((int)(param_3 + (uint)*(ushort *)(param_1 + 0x20)) < 0x10000)) {
    uVar1 = skb_shift(param_1,param_2,param_4);
    return uVar1;
  }
  return 0;
}
