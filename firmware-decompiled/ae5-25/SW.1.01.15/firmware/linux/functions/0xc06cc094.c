// 功能：退出网络命名空间时删除其 /proc/net/stat 条目：remove_proc_entry("stat", net->proc_net) 移除统计文件，再 kfree 释放关联的 proc 目录对象(字段 +0x5c)。
// 名称：proc_net_ns_exit
// 地址：0xc06cc094
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_net_ns_exit(int param_1)

{
  remove_proc_entry("stat",*(undefined4 *)(param_1 + 0x5c));
  kfree(*(undefined4 *)(param_1 + 0x5c));
  return;
}
