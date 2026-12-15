// 功能：向 skb 写入无属性头的 netlink 数据：__nla_reserve_nohdr 预留后 mmiocpy 复制负载。
// 名称：__nla_put_nohdr
// 地址：0xc05446d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void __nla_put_nohdr(undefined4 param_1,size_t param_2,void *param_3)

{
  void *__dest;

  __dest = (void *)__nla_reserve_nohdr();
  mmiocpy(__dest,param_3,param_2);
  return;
}
