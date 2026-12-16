// 功能：AIO 请求全部完成后的回调：若 ctx+0x58 指向退出等待对象，则原子递减其 +0xc 的引用计数，归零时 complete 唤醒 exit_aio 的等待；随后 call_rcu_sched(&ctx+0x40, free_ioctx_rcufn) 注册 RCU 回调以延迟释放
// 名称：free_ioctx_reqs
// 地址：0xc04bce80
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_ioctx_reqs(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (*(int *)(param_1 + 0x58) != 0) {
    piVar3 = (int *)(*(int *)(param_1 + 0x58) + 0xc);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      complete(*(undefined4 *)(param_1 + 0x58));
    }
  }
  call_rcu_sched(param_1 + 0x40,0xc04bcec5);
  return;
}
