// 功能：停止内核线程：置位 SHOULD_STOP 并唤醒，等待退出完成量，再释放 task_struct 引用并返回线程退出码。
// 名称：kthread_stop
// 地址：0xc042fe68
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kthread_stop(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  byte in_Q;

  piVar5 = (int *)(param_1 + 8);
  HintPreloadData(piVar5);
  do {
    ExclusiveAccess(piVar5);
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = *piVar5 + 1;
  uVar3 = *(uint *)(param_1 + 0x250);
  if ((uVar3 != 0) && (*(int *)(param_1 + 4) != 0)) {
    iVar2 = uVar3 - 0x18;
    if (iVar2 != 0) {
      disableIRQinterrupts();
      *(uint *)(uVar3 - 0x18) = *(uint *)(uVar3 - 0x18) | 2;
      __kthread_unpark(param_1,iVar2,
                       (uint)(byte)((iVar2 < 0) << 4 | (0x17 < uVar3) << 2 |
                                    SBORROW4(uVar3,0x18) << 1 | in_Q) << 0x1b);
      wake_up_process(param_1);
      wait_for_completion(uVar3);
    }
  }
  uVar4 = *(undefined4 *)(param_1 + 0x19c);
  HintPreloadData(piVar5);
  do {
    ExclusiveAccess(piVar5);
    iVar2 = *piVar5;
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    __put_task_struct(param_1);
    return uVar4;
  }
  return uVar4;
}
