// 功能：net 命名空间 sysctl 属主设置回调的简化实现：直接把输出参数 uid 与 gid 都写成0(root)，不做 user_ns 到 kuid/kgid 的映射。
// 名称：net_ctl_set_ownership
// 地址：0xc06c89f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void net_ctl_set_ownership
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  *param_3 = 0;
  *param_4 = 0;
  return;
}
