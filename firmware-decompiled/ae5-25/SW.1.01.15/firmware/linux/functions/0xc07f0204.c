// 功能：在网络命名空间的 /proc/net 下创建 sockstat、netstat 及额外统计文件，失败时回滚已创建的 proc 节点。
// 名称：ip_proc_init_net
// 地址：0xc07f0204
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ip_proc_init_net(int param_1)

{
  int iVar1;

  iVar1 = proc_create_data("sockstat",0x124,*(undefined4 *)(param_1 + 0x5c),&DAT_c06fa850,0);
  if (iVar1 != 0) {
    iVar1 = proc_create_data("netstat",0x124,*(undefined4 *)(param_1 + 0x5c),&DAT_c06fa8c8,0);
    if (iVar1 != 0) {
      iVar1 = proc_create_data(&DAT_c0788600,0x124,*(undefined4 *)(param_1 + 0x5c),&DAT_c06fa940,0);
      if (iVar1 != 0) {
        return 0;
      }
      remove_proc_entry("netstat",*(undefined4 *)(param_1 + 0x5c));
    }
    remove_proc_entry("sockstat",*(undefined4 *)(param_1 + 0x5c));
  }
  return 0xfffffff4;
}
