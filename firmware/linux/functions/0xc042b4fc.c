// 功能：释放 unbound pwq 的工作函数：持 wq 锁解除 pwq 与队列的关联，引用归零时释放底层 worker_pool，并通过 call_rcu_sched 延迟释放 pwq。
// 名称：pwq_unbound_release_workfn
// 地址：0xc042b4fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void pwq_unbound_release_workfn
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;

  uVar4 = *(undefined4 *)(param_1 + -0x70);
  piVar3 = *(int **)(param_1 + -0x6c);
  if (piVar3[0x20] << 0x1e < 0) {
    mutex_lock(piVar3 + 4);
    iVar1 = *(int *)(param_1 + -0x10);
    piVar2 = *(int **)(param_1 + -0xc);
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *(undefined4 *)(param_1 + -0xc) = 0x200;
    piVar2 = (int *)*piVar3;
    mutex_unlock(piVar3 + 4);
    mutex_lock(&DAT_c0808aa8);
    put_unbound_pool(uVar4);
    mutex_unlock(&DAT_c0808aa8);
    call_rcu_sched(param_1 + 0x10,0xc042b5b5);
    if (piVar3 == piVar2) {
      call_rcu_sched(piVar3 + 0x1d,0xc042b171);
      return;
    }
  }
  else if (DAT_c08346ee == '\0') {
    DAT_c08346ee = 1;
    warn_slowpath_null("kernel/workqueue.c",0xd49,1,param_4);
    return;
  }
  return;
}
