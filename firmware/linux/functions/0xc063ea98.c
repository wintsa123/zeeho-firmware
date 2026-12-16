// 功能：将调用转交给 qdisc_class_hash_free。
// 名称：qdisc_class_hash_destroy
// 地址：0xc063ea98
// 组件：Linux
// 反编译器：Ghidra 12.2

void qdisc_class_hash_destroy(undefined4 *param_1)

{
  qdisc_class_hash_free(*param_1,param_1[1]);
  return;
}
