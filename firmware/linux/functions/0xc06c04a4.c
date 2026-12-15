// 功能：将调用转交给 seq_hlist_start_head_rcu。
// 名称：packet_seq_start
// 地址：0xc06c04a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void packet_seq_start(undefined4 param_1,undefined4 *param_2)

{
  seq_hlist_start_head_rcu(&DAT_c082e3dc,param_2,*param_2,param_2[1]);
  return;
}
