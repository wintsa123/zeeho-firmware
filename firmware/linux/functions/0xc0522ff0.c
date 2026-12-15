// 功能：将调用转交给 sprintf。
// 名称：blk_mq_sysfs_dispatched_show
// 地址：0xc0522ff0
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_sysfs_dispatched_show(int param_1,char *param_2)

{
  sprintf(param_2,"%lu %lu\n",*(ulong *)(param_1 + 0x14),*(ulong *)(param_1 + 0x10));
  return;
}
