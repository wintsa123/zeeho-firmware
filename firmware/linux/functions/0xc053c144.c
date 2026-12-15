// 功能：RCU 回调：把 percpu_ref 从每 CPU 计数模式切换为原子模式，汇总各 CPU 计数写入 atomic_count，结果异常时 warn_slowpath_fmt 报告并唤醒等待者。
// 名称：percpu_ref_switch_to_atomic_rcu
// 地址：0xc053c144
// 组件：Linux
// 反编译器：Ghidra 12.2

void percpu_ref_switch_to_atomic_rcu(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;

  piVar4 = (int *)(param_1 + -0x14);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = *piVar4 + *(int *)(*(uint *)(param_1 + -0x10) & 0xfffffffc) + -0x80000000;
  if ((*(int *)(param_1 + -0x14) < 1) && (DAT_c08347d6 == '\0')) {
    DAT_c08347d6 = '\x01';
    warn_slowpath_fmt("lib/percpu-refcount.c",0x99,
                      "percpu ref (%pf) <= 0 (%ld) after switching to atomic",
                      *(undefined4 *)(param_1 + -0xc),*(undefined4 *)(param_1 + -0x14));
  }
  (**(code **)(param_1 + -8))(piVar4);
  *(undefined4 *)(param_1 + -8) = 0;
  __wake_up(&DAT_c081d108,3,0);
  piVar2 = *(int **)(param_1 + -0x10);
  if (((uint)piVar2 & 3) == 0) {
    disableIRQinterrupts();
    *piVar2 = *piVar2 + -1;
  }
  else {
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      (**(code **)(param_1 + -0xc))(piVar4);
    }
  }
  return;
}
