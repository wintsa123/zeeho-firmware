// 功能：将调用转交给 unregister_sysctl_table。
// 名称：scsi_exit_sysctl
// 地址：0xc059e96c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void scsi_exit_sysctl(void)

{
  unregister_sysctl_table(_DAT_c0849a64);
  return;
}
