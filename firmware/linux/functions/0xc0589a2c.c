// 功能：注册设备 PM QoS 变化通知：必要时分配约束，再用 blocking_notifier_chain_register 加入回调。
// 名称：dev_pm_qos_add_notifier
// 地址：0xc0589a2c
// 组件：Linux
// 反编译器：Ghidra 12.2

int dev_pm_qos_add_notifier(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;

  mutex_lock(&DAT_c0821c40);
  uVar2 = *(uint *)(param_1 + 0xc4);
  if (0xfffff000 < uVar2) {
    mutex_unlock(&DAT_c0821c40);
    return -0x13;
  }
  if (uVar2 == 0) {
    iVar1 = dev_pm_qos_constraints_allocate(param_1);
    if (iVar1 != 0) goto LAB_c0589a4e;
    uVar2 = *(uint *)(param_1 + 0xc4);
  }
  iVar1 = blocking_notifier_chain_register(*(undefined4 *)(uVar2 + 0x18),param_2);
LAB_c0589a4e:
  mutex_unlock(&DAT_c0821c40);
  return iVar1;
}
