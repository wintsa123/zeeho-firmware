// 功能：将调用转交给 xfrm_find_algo。
// 名称：xfrm_calg_get_byid
// 地址：0xc0691800
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm_calg_get_byid(undefined4 param_1)

{
  xfrm_find_algo(&DAT_c06faef8,0xc06916e1,param_1,1);
  return;
}
