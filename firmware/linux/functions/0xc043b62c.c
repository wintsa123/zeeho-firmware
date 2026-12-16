// 功能：标记并准备唤醒 rwsem 等待者：按当前 count 的读写者状态调整 count/owner，从等待队列摘出兼容的 waiter 并用 wake_q_add 收集待唤醒任务。
// 名称：__rwsem_mark_wake
// 地址：0xc043b62c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __rwsem_mark_wake(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;
  int *piStack_28;
  undefined1 *puStack_24;

  piStack_28 = (int *)param_1[1];
  puStack_24 = (undefined1 *)&piStack_28;
  if (piStack_28[3] == 0) {
    if (param_2 == 0) {
      wake_q_add(param_3,piStack_28[2]);
      return;
    }
  }
  else if (param_2 == 2) {
    iVar2 = 0;
LAB_c043b664:
    piVar5 = param_1 + 1;
    piVar3 = piStack_28;
    if (piStack_28 == piVar5) {
      iVar1 = 0;
    }
    else {
      iVar1 = 0;
      do {
        if (piVar3[3] == 0) break;
        piVar3 = (int *)*piVar3;
        iVar1 = iVar1 + 1;
      } while (piVar3 != piVar5);
    }
    if (piVar3 != piStack_28) {
      piStack_28[1] = (int)&piStack_28;
    }
    iVar1 = iVar1 - iVar2;
    if (piVar3 != piStack_28) {
      puStack_24 = (undefined1 *)piVar3[1];
      *(int ***)puStack_24 = &piStack_28;
      param_1[1] = (int)piVar3;
      piVar3[1] = (int)piVar5;
    }
    else {
      piStack_28 = (int *)&piStack_28;
    }
    if (piVar5 == (int *)param_1[1]) {
      iVar1 = iVar1 + 0x10000;
    }
    if (iVar1 != 0) {
      HintPreloadData(param_1);
      do {
        ExclusiveAccess(param_1);
        bVar6 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar6);
      *param_1 = *param_1 + iVar1;
    }
    piVar5 = (int *)*piStack_28;
    piVar3 = piStack_28;
    if ((int **)piStack_28 != &piStack_28) {
      do {
        while( true ) {
          iVar2 = piVar3[2];
          piVar4 = (int *)(iVar2 + 8);
          HintPreloadData(piVar4);
          do {
            ExclusiveAccess(piVar4);
            bVar6 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar6);
          *piVar4 = *piVar4 + 1;
          piVar3[2] = 0;
          wake_q_add(param_3,iVar2);
          HintPreloadData(piVar4);
          do {
            ExclusiveAccess(piVar4);
            iVar1 = *piVar4;
            bVar6 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar6);
          *piVar4 = iVar1 + -1;
          piVar3 = piVar5;
          if (iVar1 + -1 != 0) break;
          __put_task_struct(iVar2);
          bVar6 = (int **)piVar5 == &piStack_28;
          piVar5 = (int *)*piVar5;
          if (bVar6) {
            return;
          }
        }
        bVar6 = (int **)piVar5 != &piStack_28;
        piVar5 = (int *)*piVar5;
      } while (bVar6);
    }
  }
  else {
    do {
      HintPreloadData(param_1);
      do {
        ExclusiveAccess(param_1);
        iVar2 = *param_1;
        bVar6 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar6);
      *param_1 = iVar2 + 1;
      if (-0x10001 < iVar2) {
        piStack_28 = (int *)param_1[1];
        iVar2 = 1;
        goto LAB_c043b664;
      }
      HintPreloadData(param_1);
      do {
        ExclusiveAccess(param_1);
        iVar2 = *param_1;
        iVar1 = iVar2 + -1;
        bVar6 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar6);
      *param_1 = iVar1;
    } while (iVar2 != -0x10000 && -0x10002 < iVar1);
  }
  return;
}
