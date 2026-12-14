// 功能：为网络命名空间创建 IPv6 proc 统计：建立 sockstat6、snmp6 文件和子目录，失败时回滚已建节点。
// 名称：ipv6_proc_init_net
// 地址：0xc07f2f48
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ipv6_proc_init_net(int param_1)

{
  int iVar1;

  iVar1 = proc_create_data("sockstat6",0x124,*(undefined4 *)(param_1 + 0x5c),&DAT_c06fcbf0,0);
  if (iVar1 != 0) {
    iVar1 = proc_create_data("snmp6",0x124,*(undefined4 *)(param_1 + 0x5c),&DAT_c06fcc68,0);
    if (iVar1 != 0) {
      iVar1 = proc_mkdir(&DAT_c078b248,*(undefined4 *)(param_1 + 0x5c));
      *(int *)(param_1 + 0xf0) = iVar1;
      if (iVar1 != 0) {
        return 0;
      }
      remove_proc_entry("snmp6",*(undefined4 *)(param_1 + 0x5c));
    }
    remove_proc_entry("sockstat6",*(undefined4 *)(param_1 + 0x5c));
  }
  return 0xfffffff4;
}
