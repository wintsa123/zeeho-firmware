// 功能：批量注销待销毁 net 命名空间中的设备：先用 rtnl_lock_unregistering 获取锁，逐个 net 遍历其设备链表，对带 rtnl_link_ops 的设备调用其 dellink 回调，否则用 unregister_netdevice_queue 把设备加入本地注销链表；若链表非空则 unregister_netdevice_many_part_0 批量注销，最后 rtnl_unlock。
// 名称：default_device_exit_batch
// 地址：0xc06cc2b4
// 组件：Linux
// 反编译器：Ghidra 12.2

void default_device_exit_batch(int *param_1)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  undefined1 *puStack_20;
  undefined1 *puStack_1c;

  puStack_1c = (undefined1 *)&puStack_20;
  puStack_20 = (undefined1 *)&puStack_20;
  rtnl_lock_unregistering();
  piVar1 = (int *)*param_1;
  do {
    if (param_1 == piVar1) {
      if (&puStack_20 != (undefined1 **)puStack_20) {
        unregister_netdevice_many_part_0(&puStack_20);
      }
      rtnl_unlock();
      return;
    }
    for (iVar2 = piVar1[0x1f]; piVar1 + 0x1e != (int *)iVar2; iVar2 = *(int *)(iVar2 + 4)) {
      while( true ) {
        if ((*(int *)(iVar2 + 0x3e0) != 0) &&
           (pcVar3 = *(code **)(*(int *)(iVar2 + 0x3e0) + 0x28), pcVar3 != (code *)0x0)) break;
        unregister_netdevice_queue();
        iVar2 = *(int *)(iVar2 + 4);
        if (piVar1 + 0x1e == (int *)iVar2) goto LAB_c06cc30e;
      }
      (*pcVar3)(iVar2 + -0x34,&puStack_20);
    }
LAB_c06cc30e:
    piVar1 = (int *)*piVar1;
  } while( true );
}
