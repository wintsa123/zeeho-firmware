// 功能：将调用转交给 queue_work_on。
// 名称：xfrm_policy_hash_rebuild
// 地址：0xc068a0cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm_policy_hash_rebuild(int param_1)

{
  queue_work_on(1,0,param_1 + 0x75c);
  return;
}
