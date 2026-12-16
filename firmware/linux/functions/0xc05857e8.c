// 功能：标记驱动已绑定设备：把设备加入驱动的设备链表，移出延迟探测队列并触发后续探测，通知总线 BOUND。
// 名称：driver_bound
// 地址：0xc05857e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void driver_bound(int param_1)

{
  int iVar1;

  iVar1 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    iVar1 = klist_node_attached(*(int *)(param_1 + 4) + 0x20);
    if (iVar1 != 0) {
      printk(&DAT_c0769058,"driver_bound",*(undefined4 *)(param_1 + 8));
      return;
    }
    iVar1 = *(int *)(param_1 + 4);
  }
  klist_add_tail(iVar1 + 0x20,*(int *)(*(int *)(param_1 + 0x44) + 0x3c) + 0x24);
  driver_deferred_probe_del(param_1);
  if (DAT_c08497c0 != '\0') {
    driver_deferred_probe_trigger_part_0();
  }
  if (*(int *)(param_1 + 0x40) == 0) {
    return;
  }
  blocking_notifier_call_chain(*(int *)(*(int *)(param_1 + 0x40) + 0x48) + 0x6c,5,param_1);
  return;
}
