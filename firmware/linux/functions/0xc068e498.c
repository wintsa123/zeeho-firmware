// 功能：将调用转交给 __xfrm_state_lookup，不传入参数。
// 名称：xfrm_state_lookup
// 地址：0xc068e498
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm_state_lookup(void)

{
  __xfrm_state_lookup();
  return;
}
