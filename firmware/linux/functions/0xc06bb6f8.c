// 功能：将调用转交给 xfrm6_rcv_tnl。
// 名称：xfrm6_rcv
// 地址：0xc06bb6f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm6_rcv(undefined4 param_1)

{
  xfrm6_rcv_tnl(param_1,0);
  return;
}
