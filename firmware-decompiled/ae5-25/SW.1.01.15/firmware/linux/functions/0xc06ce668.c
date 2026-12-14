// 功能：读信号量获取失败慢路径(rwsem_down_read_failed)：关中断把 waiter 挂入共享读者等待队列；若队列为空则计数减 0x10001(同时标记读者等待)，否则减1；必要时 __rwsem_mark_wake 唤醒并 wake_up_q；循环设置 TASK_UNINTERRUPTIBLE(2) 后 schedule() 睡眠，直到 waiter 被唤醒(获得读权)清状态返回 sem。
// 名称：rwsem_down_read_failed
// 地址：0xc06ce668
// 组件：Linux
// 反编译器：Ghidra 12.2

int * rwsem_down_read_failed(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  bool bVar6;
  undefined4 uStack_28;
  undefined1 *puStack_24;
  int *piStack_20;
  int *piStack_1c;
  undefined4 *puStack_18;
  undefined4 uStack_14;

  puStack_24 = (undefined1 *)&uStack_28;
  uStack_28 = 1;
  puVar5 = *(undefined4 **)(((uint)&uStack_28 & 0xffffe000) + 0xc);
  uStack_14 = 1;
  disableIRQinterrupts();
  piStack_20 = param_1 + 1;
  piStack_1c = (int *)param_1[2];
  param_1[2] = (int)&piStack_20;
  if (piStack_20 == (int *)param_1[1]) {
    iVar4 = -0x10001;
  }
  else {
    iVar4 = -1;
  }
  *piStack_1c = (int)&piStack_20;
  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    iVar3 = *param_1 + iVar4;
    bVar6 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar6);
  *param_1 = iVar3;
  puStack_18 = puVar5;
  if (iVar3 != -0x10000) {
    bVar6 = SBORROW4(iVar4,-1);
    iVar1 = iVar4 + 1;
    if (iVar4 != -1) {
      bVar6 = SCARRY4(iVar3,0x10000);
      iVar1 = iVar3 + 0x10000;
    }
    puVar2 = &uStack_28;
    if ((iVar4 == -1 || iVar3 == -0x10000) || iVar1 < 0 != bVar6) goto LAB_c06ce6ca;
  }
  __rwsem_mark_wake(param_1,0,&uStack_28);
  puVar2 = (undefined4 *)puStack_24;
LAB_c06ce6ca:
  puStack_24 = (undefined1 *)puVar2;
  enableIRQinterrupts();
  wake_up_q(&uStack_28);
  *puVar5 = 2;
  while (puStack_18 != (undefined4 *)0x0) {
    schedule();
    *puVar5 = 2;
  }
  *puVar5 = 0;
  return param_1;
}
