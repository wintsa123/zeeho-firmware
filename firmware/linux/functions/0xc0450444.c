// 功能：根据用户态 futex 中的 tid 找到目标任务，获取 task 引用和 nr 计数，校验该任务可持有 PI 锁后创建或初始化 pi_state 并挂到任务的 pi_state 链表。
// 名称：attach_to_pi_owner
// 地址：0xc0450444
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 attach_to_pi_owner(uint param_1,int *param_2,undefined4 *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined1 auStack_98 [128];

  if ((param_1 & 0x3fffffff) != 0) {
    iVar2 = find_task_by_vpid();
    if (iVar2 != 0) {
      piVar4 = (int *)(iVar2 + 8);
      HintPreloadData(piVar4);
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
    }
    if (iVar2 != 0) {
      if (*(int *)(iVar2 + 0xc) << 10 < 0) {
        piVar4 = (int *)(iVar2 + 8);
        HintPreloadData(piVar4);
        do {
          ExclusiveAccess(piVar4);
          iVar5 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar5 + -1;
        if (iVar5 + -1 == 0) {
          __put_task_struct(iVar2);
          return 0xffffffff;
        }
        return 0xffffffff;
      }
      disableIRQinterrupts();
      if (-1 < (int)(*(uint *)(iVar2 + 0xc) << 0x1d)) {
        iVar5 = *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc);
        piVar4 = *(int **)(iVar5 + 0x430);
        if (piVar4 == (int *)0x0) {
          warn_slowpath_null("kernel/futex.c",0x328);
          iVar5 = *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc);
        }
        *(undefined4 *)(iVar5 + 0x430) = 0;
        rt_mutex_init_proxy_locked(piVar4 + 2,iVar2);
        iVar5 = param_2[1];
        iVar3 = param_2[2];
        piVar4[7] = *param_2;
        piVar4[8] = iVar5;
        piVar4[9] = iVar3;
        if (piVar4 != (int *)*piVar4) {
          warn_slowpath_null("kernel/futex.c",0x455);
        }
        iVar5 = *(int *)(iVar2 + 0x428);
        *(int **)(iVar5 + 4) = piVar4;
        *piVar4 = iVar5;
        piVar4[1] = iVar2 + 0x428;
        *(int **)(iVar2 + 0x428) = piVar4;
        piVar4[5] = iVar2;
        enableIRQinterrupts();
        piVar6 = (int *)(iVar2 + 8);
        HintPreloadData(piVar6);
        do {
          ExclusiveAccess(piVar6);
          iVar5 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar5 + -1;
        if (iVar5 + -1 == 0) {
          __put_task_struct(iVar2);
        }
        *param_3 = piVar4;
        return 0;
      }
      if ((*(uint *)(iVar2 + 0xc) & 8) == 0) {
        uVar7 = 0xfffffff5;
      }
      else {
        uVar7 = 0xfffffffd;
      }
      enableIRQinterrupts();
      piVar4 = (int *)(iVar2 + 8);
      HintPreloadData(piVar4);
      do {
        ExclusiveAccess(piVar4);
        iVar5 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar5 + -1;
      if (iVar5 + -1 == 0) {
        __put_task_struct(iVar2);
        return uVar7;
      }
      return uVar7;
    }
  }
  return 0xfffffffd;
}
