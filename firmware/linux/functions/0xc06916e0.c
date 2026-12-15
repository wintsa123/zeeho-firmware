// 功能：返回表达式 param_2 == *(byte *)(param_1 + 0x14) 的值。
// 名称：xfrm_alg_id_match
// 地址：0xc06916e0
// 组件：Linux
// 反编译器：Ghidra 12.2

bool xfrm_alg_id_match(int param_1,uint param_2)

{
  return param_2 == *(byte *)(param_1 + 0x14);
}
