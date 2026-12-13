// 功能：功能未能确认；可见对 rtnl_lock、nf_unregister_net_hook 的调用。
// 名称：netfilter_net_exit
// 地址：0xc06cc3d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void netfilter_net_exit(int param_1)

{
  undefined4 *puVar1;

  rtnl_lock();
  for (puVar1 = DAT_c082fab4; (undefined4 **)puVar1 != &DAT_c082fab4; puVar1 = (undefined4 *)*puVar1
      ) {
    nf_unregister_net_hook(param_1,puVar1);
  }
  rtnl_unlock();
  remove_proc_entry("netfilter",*(undefined4 *)(param_1 + 0x5c));
  return;
}
