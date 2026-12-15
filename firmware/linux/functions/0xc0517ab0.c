// 功能：返回表达式 (&DAT_c0800a34)[(uint)(ushort)(param_1 - 1) * 3] 的值。
// 名称：bvec_nr_vecs
// 地址：0xc0517ab0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 bvec_nr_vecs(short param_1)

{
  return (&DAT_c0800a34)[(uint)(ushort)(param_1 - 1) * 3];
}
