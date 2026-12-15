// 功能：按索引取加密算法描述：遍历 xfrm_algo 表匹配 alg 索引。
// 名称：xfrm_ealg_get_byidx
// 地址：0xc0691704
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * xfrm_ealg_get_byidx(uint param_1)

{
  undefined4 *puVar1;

  if (param_1 < 10) {
    puVar1 = &DAT_c08323a0 + param_1 * 7;
  }
  else {
    puVar1 = (undefined4 *)0x0;
  }
  return puVar1;
}
