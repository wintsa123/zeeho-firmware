// 功能：为网络命名空间创建 /proc/net 下的 dev、softnet_stat、ptype 和 wireless 等网络设备统计文件，任一步失败则回滚已建节点。
// 名称：dev_proc_net_init
// 地址：0xc07ee36c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dev_proc_net_init(int param_1)

{
  int iVar1;

  iVar1 = proc_create_data(&DAT_c077bc4c,0x124,*(undefined4 *)(param_1 + 0x5c),&DAT_c06f8be0,0);
  if (iVar1 != 0) {
    iVar1 = proc_create_data("softnet_stat",0x124,*(undefined4 *)(param_1 + 0x5c),&DAT_c06f8c58,0);
    if (iVar1 != 0) {
      iVar1 = proc_create_data("ptype",0x124,*(undefined4 *)(param_1 + 0x5c),&DAT_c06f8cd0,0);
      if (iVar1 != 0) {
        iVar1 = wext_proc_init(param_1);
        if (iVar1 == 0) {
          return 0;
        }
        remove_proc_entry("ptype",*(undefined4 *)(param_1 + 0x5c));
      }
      remove_proc_entry("softnet_stat",*(undefined4 *)(param_1 + 0x5c));
    }
    remove_proc_entry(&DAT_c077bc4c,*(undefined4 *)(param_1 + 0x5c));
  }
  return 0xfffffff4;
}
