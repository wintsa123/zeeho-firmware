// 功能：dst 的默认输出丢弃处理：释放传入的 skb（param_3），返回 0。
// 名称：dst_discard_out
// 地址：0xc062e3d8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dst_discard_out(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  kfree_skb(param_3);
  return 0;
}
