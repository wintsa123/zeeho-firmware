// 功能：将调用转交给 seq_hlist_start_head_rcu。
// 名称：pfkey_seq_start
// 地址：0xc06c49e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void pfkey_seq_start(undefined4 param_1,undefined4 *param_2)

{
  seq_hlist_start_head_rcu(*(undefined4 *)(DAT_c082e988 + 8),param_2,*param_2,param_2[1]);
  return;
}
