// 功能：klist 节点引用计数递减并在归零时删除：原子递减 kref(+0xc)，未归零返回0；归零时检查 kref 状态(异常告警)后把节点从链表摘除，遍历全局 klist_remove_waiters 唤醒等待该节点的 klist_remove 调用者，清 *param_1 返回1。
// 名称：klist_dec_and_del
// 地址：0xc06c8e00
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 klist_dec_and_del(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;

  piVar3 = param_1 + 3;
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar1 = *piVar3;
    bVar5 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar5);
  *piVar3 = iVar1 + -1;
  if (iVar1 + -1 != 0) {
    return 0;
  }
  if (-1 < *param_1 << 0x1f) {
    warn_slowpath_null("lib/klist.c",0xbd,0,*param_1 << 0x1f,param_4);
  }
  piVar3 = (int *)param_1[2];
  iVar1 = param_1[1];
  *(int **)(iVar1 + 4) = piVar3;
  *piVar3 = iVar1;
  param_1[1] = 0x100;
  param_1[2] = 0x200;
  piVar4 = (int *)*DAT_c0833eb0;
  piVar3 = DAT_c0833eb0;
  if ((int **)DAT_c0833eb0 != &DAT_c0833eb0) {
    do {
      while (param_1 == (int *)piVar3[2]) {
        iVar1 = *piVar3;
        piVar2 = (int *)piVar3[1];
        *(int **)(iVar1 + 4) = piVar2;
        *piVar2 = iVar1;
        *piVar3 = 0x100;
        piVar3[1] = 0x200;
        piVar3[4] = 1;
        DataSynchronizationBarrier(0xf);
        wake_up_process(piVar3[3]);
        bVar5 = (int **)piVar4 == &DAT_c0833eb0;
        piVar3 = piVar4;
        piVar4 = (int *)*piVar4;
        if (bVar5) goto LAB_c06c8e8e;
      }
      bVar5 = (int **)piVar4 != &DAT_c0833eb0;
      piVar3 = piVar4;
      piVar4 = (int *)*piVar4;
    } while (bVar5);
  }
LAB_c06c8e8e:
  *param_1 = 0;
  return 1;
}
