// 功能：为网络命名空间创建 IGMP 多播过滤 proc 节点和 IGMP 控制 socket，失败时释放并删除 proc 项。
// 名称：igmp_net_init
// 地址：0xc07efe5c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 igmp_net_init(int param_1)

{
  int iVar1;

  iVar1 = proc_create_data(&DAT_c0787a20,0x124,*(undefined4 *)(param_1 + 0x5c),&DAT_c06f9fc4,0);
  if (iVar1 != 0) {
    iVar1 = proc_create_data("mcfilter",0x124,*(undefined4 *)(param_1 + 0x5c),&DAT_c06fa03c,0);
    if (iVar1 != 0) {
      iVar1 = inet_ctl_sock_create(param_1 + 0x15c,2,2,0,param_1);
      if (-1 < iVar1) {
        return 0;
      }
      printk(&DAT_c0787aec);
      remove_proc_entry("mcfilter",*(undefined4 *)(param_1 + 0x5c));
    }
    remove_proc_entry(&DAT_c0787a20,*(undefined4 *)(param_1 + 0x5c));
  }
  return 0xfffffff4;
}
