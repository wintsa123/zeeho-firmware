// 功能：销毁设备 PM QoS 约束：隐藏 sysfs 与内部请求，遍历各链表撤销并清空请求，释放约束结构。
// 名称：dev_pm_qos_constraints_destroy
// 地址：0xc0589de8
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_pm_qos_constraints_destroy(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;

  mutex_lock(&DAT_c0821c34);
  pm_qos_sysfs_remove_resume_latency(param_1);
  pm_qos_sysfs_remove_flags(param_1);
  mutex_lock(&DAT_c0821c40);
  __dev_pm_qos_hide_latency_limit(param_1);
  __dev_pm_qos_hide_flags(param_1);
  piVar3 = *(int **)(param_1 + 0xc4);
  if (piVar3 != (int *)0x0) {
    piVar2 = (undefined4 *)*piVar3;
    piVar1 = *(int **)*piVar3;
    while (piVar3 != piVar2) {
      apply_constraint(piVar2 + -4,2,0xffffffff);
      __memzero(piVar2 + -4,0x1c);
      piVar2 = piVar1;
      piVar1 = (int *)*piVar1;
    }
    piVar2 = (int *)piVar3[7];
    piVar1 = (int *)*piVar2;
    while (piVar3 + 7 != piVar2) {
      apply_constraint(piVar2 + -4,2,0xffffffff);
      __memzero(piVar2 + -4,0x1c);
      piVar2 = piVar1;
      piVar1 = (int *)*piVar1;
    }
    piVar2 = (int *)piVar3[0xe];
    piVar1 = (int *)*piVar2;
    while (piVar3 + 0xe != piVar2) {
      apply_constraint(piVar2 + -1,2,0xffffffff);
      __memzero(piVar2 + -1,0x1c);
      piVar2 = piVar1;
      piVar1 = (int *)*piVar1;
    }
    disableIRQinterrupts();
    *(undefined4 *)(param_1 + 0xc4) = 0xffffffed;
    enableIRQinterrupts();
    kfree(piVar3[0xd]);
    kfree(piVar3);
  }
  mutex_unlock(&DAT_c0821c40);
  mutex_unlock(&DAT_c0821c34);
  return;
}
