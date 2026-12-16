// 功能：percpu_ref 计数模式切换核心：按当前状态在原子模式与每 CPU 模式间切换，处理并发切换的等待队列，必要时 schedule 等待并用 call_rcu_sched 延迟释放旧计数区。
// 名称：__percpu_ref_switch_mode
// 地址：0xc053c20c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __percpu_ref_switch_mode(int *param_1,code *param_2)

{
  code *pcVar1;
  bool bVar2;
  uint uVar3;
  int *piVar4;
  undefined1 auStack_24 [20];

  if (param_1[3] != 0) {
    init_wait_entry(auStack_24,0);
    while (prepare_to_wait_event(&DAT_c081d108,auStack_24,2), param_1[3] != 0) {
      enableIRQinterrupts();
      schedule();
      disableIRQinterrupts();
    }
    finish_wait(&DAT_c081d108,auStack_24);
  }
  uVar3 = param_1[1];
  if (((*(byte *)(param_1 + 4) & 1) == 0) && ((uVar3 & 2) == 0)) {
    if ((undefined4 *)(uVar3 & 0xfffffffc) == (undefined4 *)0x0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc053c2f4);
      (*pcVar1)();
    }
    if ((int)(uVar3 << 0x1f) < 0) {
      HintPreloadData(param_1);
      do {
        ExclusiveAccess(param_1);
        bVar2 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar2);
      *param_1 = *param_1 + -0x80000000;
      *(undefined4 *)(uVar3 & 0xfffffffc) = 0;
      param_1[1] = param_1[1] & 0xfffffffe;
    }
  }
  else if ((int)(uVar3 << 0x1f) < 0) {
    if (param_2 != (code *)0x0) {
      (*param_2)(param_1);
      return;
    }
  }
  else {
    if (param_2 == (code *)0x0) {
      param_2 = percpu_ref_noop_confirm_switch + 1;
    }
    param_1[1] = uVar3 | 1;
    param_1[3] = (int)param_2;
    piVar4 = (int *)param_1[1];
    if (((uint)piVar4 & 3) == 0) {
      disableIRQinterrupts();
      *piVar4 = *piVar4 + 1;
    }
    else {
      HintPreloadData(param_1);
      do {
        ExclusiveAccess(param_1);
        bVar2 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar2);
      *param_1 = *param_1 + 1;
    }
    call_rcu_sched(param_1 + 5,0xc053c145);
  }
  return;
}
