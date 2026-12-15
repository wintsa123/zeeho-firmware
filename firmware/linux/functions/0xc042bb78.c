// 功能：销毁 workqueue。
// 名称：destroy_workqueue
// 地址：0xc042bb78
// 组件：Linux
// 反编译器：Ghidra 12.2

void destroy_workqueue(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;

  iVar1 = param_1[0x16];
  if (iVar1 != 0) {
    param_1[0x16] = 0;
    device_unregister(iVar1 + 8);
  }
  drain_workqueue(param_1);
  iVar1 = param_1[0x11];
  if (iVar1 != 0) {
    disableIRQinterrupts();
    param_1[0x11] = 0;
    enableIRQinterrupts();
    kthread_stop(*(undefined4 *)(iVar1 + 0x20));
    kfree(iVar1);
  }
  piVar5 = param_1 + 4;
  mutex_lock(piVar5);
  piVar3 = (int *)*param_1;
  while( true ) {
    if (param_1 == piVar3) {
      mutex_unlock(piVar5);
      mutex_lock(&DAT_c0808aa8);
      iVar1 = param_1[2];
      piVar3 = (int *)param_1[3];
      *(int **)(iVar1 + 4) = piVar3;
      *piVar3 = iVar1;
      param_1[3] = 0x200;
      mutex_unlock(&DAT_c0808aa8);
      if (-1 < param_1[0x20] << 0x1e) {
        call_rcu_sched(param_1 + 0x1d,0xc042b171);
        return;
      }
      iVar1 = param_1[0x22];
      param_1[0x22] = 0;
      if (iVar1 != 0) {
        put_pwq_unlocked_part_0();
      }
      iVar1 = param_1[0x15];
      param_1[0x15] = 0;
      if (iVar1 == 0) {
        return;
      }
      put_pwq_unlocked_part_0();
      return;
    }
    piVar4 = piVar3 + -0x14;
    do {
      piVar4 = piVar4 + 1;
      if (*piVar4 != 0) {
        uVar2 = 0xfe7;
        goto LAB_c042bbda;
      }
    } while (piVar4 != piVar3 + -5);
    if (((int *)param_1[0x15] != piVar3 + -0x18) && (1 < piVar3[-0x14])) {
      warn_slowpath_null("kernel/workqueue.c",0xfed);
      mutex_unlock(piVar5);
      return;
    }
    if (piVar3[-4] != 0) break;
    if (piVar3 + -2 != (int *)piVar3[-2]) {
      uVar2 = 0xfef;
LAB_c042bbda:
      warn_slowpath_null("kernel/workqueue.c",uVar2);
      goto LAB_c042bbe2;
    }
    piVar3 = (int *)*piVar3;
  }
  warn_slowpath_null("kernel/workqueue.c",0xfee);
LAB_c042bbe2:
  mutex_unlock(piVar5);
  return;
}
