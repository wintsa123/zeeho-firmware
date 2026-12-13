// 功能：功能未能确认；可见对 proc_mkdir_data、rtnl_lock 的调用。
// 名称：netfilter_net_init
// 地址：0xc07ee8d0
// 组件：Linux
// 反编译器：Ghidra 12.2

int netfilter_net_init(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;

  iVar2 = 0;
  iVar3 = 0;
  do {
    do {
      iVar1 = iVar3 + 0x128;
      iVar3 = iVar3 + 1;
      *(undefined4 *)(param_1 + (iVar1 + iVar2 * 8) * 4) = 0;
    } while (iVar3 != 8);
    iVar2 = iVar2 + 1;
    iVar3 = 0;
  } while (iVar2 != 0xd);
  iVar2 = proc_mkdir_data("netfilter",0,*(undefined4 *)(param_1 + 0x5c),param_1);
  *(int *)(param_1 + 0x460) = iVar2;
  if (iVar2 == 0) {
    iVar2 = -0xc;
  }
  else {
    rtnl_lock();
    for (puVar4 = DAT_c082fab4; (undefined4 **)puVar4 != &DAT_c082fab4;
        puVar4 = (undefined4 *)*puVar4) {
      iVar2 = nf_register_net_hook();
      if ((iVar2 != 0) && (iVar2 != -2)) {
        for (puVar4 = (undefined4 *)puVar4[1]; (undefined4 **)puVar4 != &DAT_c082fab4;
            puVar4 = (undefined4 *)puVar4[1]) {
          nf_unregister_net_hook();
        }
        rtnl_unlock(param_1,&DAT_c082fab4);
        remove_proc_entry("netfilter",*(undefined4 *)(param_1 + 0x5c));
        return iVar2;
      }
    }
    rtnl_unlock(param_1,&DAT_c082fab4);
    iVar2 = 0;
  }
  return iVar2;
}
