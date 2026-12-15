// 功能：向 skb 写入普通 netlink 属性负载：用 __nla_reserve 预留并 mmiocpy 复制数据，不检查空间。
// 名称：__nla_put
// 地址：0xc0544650
// 组件：Linux
// 反编译器：Ghidra 12.2

void __nla_put(undefined4 param_1,undefined4 param_2,size_t param_3,void *param_4)

{
  int iVar1;

  iVar1 = __nla_reserve();
  mmiocpy((void *)(iVar1 + 4),param_4,param_3);
  return;
}
