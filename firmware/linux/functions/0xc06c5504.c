// 功能：将调用转交给 xfrm_state_walk。
// 名称：pfkey_dump_sa
// 地址：0xc06c5504
// 组件：Linux
// 反编译器：Ghidra 12.2

void pfkey_dump_sa(int param_1)

{
  xfrm_state_walk(&DAT_c082e2c8,param_1 + 0x1e0,0xc06c70c5,param_1);
  return;
}
