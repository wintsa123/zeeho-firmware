// 功能：批量注销设备的后半段：先调用 rollback_registered_many 拆除设备并广播注销通知，再把每个 net_device 挂入 net_unregister 延迟释放链表并递增未释放计数，最后重置本地链表头，等待后续批量释放。
// 名称：unregister_netdevice_many.part.0
// 地址：0xc0628060
// 组件：Linux
// 反编译器：Ghidra 12.2

void unregister_netdevice_many_part_0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  rollback_registered_many();
  puVar2 = (undefined4 *)*param_1;
  if (param_1 != puVar2) {
    do {
      puVar3 = DAT_c082eef0;
      puVar2[0x97] = &DAT_c082eeec;
      puVar1 = puVar2 + 0x97;
      puVar2[0x98] = DAT_c082eef0;
      DAT_c082eef0 = puVar1;
      *puVar3 = puVar2 + 0x97;
      DAT_c082e380 = DAT_c082e380 + 1;
      puVar2 = (undefined4 *)*puVar2;
    } while (param_1 != puVar2);
    puVar2 = (undefined4 *)*param_1;
  }
  puVar3 = (undefined4 *)param_1[1];
  puVar2[1] = puVar3;
  *puVar3 = puVar2;
  *param_1 = 0x100;
  param_1[1] = 0x200;
  return;
}
