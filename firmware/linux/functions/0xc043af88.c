// 功能：调整 rt_mutex 优先级继承链：循环追溯 waiter->owner，重排 pi_waiters 树、调用 __rt_mutex_adjust_prio 更新优先级、必要时唤醒任务，直到链稳定。
// 名称：rt_mutex_adjust_prio_chain
// 地址：0xc043af88
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc043afa2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
rt_mutex_adjust_prio_chain
          (uint param_1,uint param_2,int param_3,int param_4,int param_5,uint param_6)

{
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;

  iVar11 = 1;
  bVar2 = true;
  iVar4 = param_5;
  do {
    disableIRQinterrupts();
    iVar8 = *(int *)(param_1 + 0x390);
    uVar9 = 0;
    if (iVar8 == 0) {
LAB_c043b1be:
      enableIRQinterrupts();
      piVar6 = (int *)(param_1 + 8);
LAB_c043b1c4:
      HintPreloadData(piVar6);
      do {
        ExclusiveAccess(piVar6);
        iVar4 = *piVar6;
        bVar2 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar2);
      *piVar6 = iVar4 + -1;
      if (iVar4 + -1 == 0) {
        __put_task_struct(param_1);
        return uVar9;
      }
      return uVar9;
    }
    if (((param_5 != 0) && ((*(uint *)(param_3 + 8) & 0xfffffffe) == 0)) ||
       (iVar10 = *(int *)(iVar8 + 0x1c), iVar10 != param_4)) {
LAB_c043b202:
      uVar9 = 0;
      goto LAB_c043b1be;
    }
    if (iVar4 != 0) {
      if (*(int *)(param_1 + 0x388) == 0) goto LAB_c043b202;
      if (iVar4 == *(int *)(param_1 + 0x38c) + -0xc) goto LAB_c043b0de;
      if (param_2 != 1) goto LAB_c043b202;
      if (*(int *)(iVar8 + 0x20) == *(int *)(param_1 + 0x18)) goto LAB_c043b1a8;
      if (param_4 == param_3) goto LAB_c043b1ba;
      uVar5 = *(uint *)(param_4 + 8);
joined_r0xc043b024:
      if (param_6 == (uVar5 & 0xfffffffe)) goto LAB_c043b1ba;
LAB_c043b028:
      piVar6 = (int *)(param_1 + 8);
      HintPreloadData(piVar6);
      do {
        ExclusiveAccess(piVar6);
        iVar4 = *piVar6;
        bVar2 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar2);
      *piVar6 = iVar4 + -1;
      if (iVar4 + -1 == 0) {
        __put_task_struct(param_1);
      }
      if ((*(uint *)(iVar10 + 8) & 0xfffffffe) == 0) {
        enableIRQinterrupts();
        return 0;
      }
      param_1 = *(uint *)(iVar10 + 8) & 0xfffffffe;
      piVar6 = (int *)(param_1 + 8);
      HintPreloadData(piVar6);
      do {
        ExclusiveAccess(piVar6);
        bVar2 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar2);
      *piVar6 = *piVar6 + 1;
      if (*(int *)(param_1 + 0x390) == 0) {
        if (iVar10 != *(int *)(*(int *)(iVar10 + 4) + 0x1c)) goto LAB_c043b1ee;
        enableIRQinterrupts();
        uVar9 = 0;
        goto LAB_c043b1c4;
      }
      iVar4 = *(int *)(iVar10 + 4);
      param_4 = *(int *)(*(int *)(param_1 + 0x390) + 0x1c);
      if (iVar10 != *(int *)(iVar4 + 0x1c)) goto LAB_c043b1ee;
      enableIRQinterrupts();
      if (param_4 != 0) {
        bVar2 = false;
        goto LAB_c043b096;
      }
      goto LAB_c043b19e;
    }
LAB_c043b0de:
    if (*(int *)(iVar8 + 0x20) == *(int *)(param_1 + 0x18)) {
      if (param_2 != 1) goto LAB_c043b202;
LAB_c043b1a8:
      if (iVar10 != param_3) {
        uVar5 = *(uint *)(iVar10 + 8);
        goto joined_r0xc043b024;
      }
LAB_c043b1ba:
      uVar9 = 0xffffffdd;
      goto LAB_c043b1be;
    }
    if ((iVar10 == param_3) || (param_6 == (*(uint *)(iVar10 + 8) & 0xfffffffe))) goto LAB_c043b1ba;
    if (!bVar2) goto LAB_c043b028;
    iVar7 = *(int *)(iVar10 + 4);
    if (iVar10 != *(int *)(iVar7 + 0x1c)) goto LAB_c043b1ee;
    rt_mutex_dequeue(iVar10,iVar8);
    *(undefined4 *)(iVar8 + 0x20) = *(undefined4 *)(param_1 + 0x18);
    uVar9 = *(undefined4 *)(param_1 + 0xfc);
    *(undefined4 *)(iVar8 + 0x28) = *(undefined4 *)(param_1 + 0xf8);
    *(undefined4 *)(iVar8 + 0x2c) = uVar9;
    rt_mutex_enqueue(iVar10,iVar8);
    piVar6 = (int *)(param_1 + 8);
    HintPreloadData(piVar6);
    do {
      ExclusiveAccess(piVar6);
      iVar4 = *piVar6;
      bVar3 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar3);
    *piVar6 = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      __put_task_struct(param_1);
    }
    if ((*(uint *)(iVar10 + 8) & 0xfffffffe) == 0) {
      iVar4 = *(int *)(iVar10 + 4);
      if (iVar10 == *(int *)(iVar4 + 0x1c)) {
        if (iVar7 != iVar4) {
          wake_up_process(*(undefined4 *)(iVar4 + 0x18));
        }
        enableIRQinterrupts();
        return 0;
      }
      goto LAB_c043b1ee;
    }
    param_1 = *(uint *)(iVar10 + 8) & 0xfffffffe;
    piVar6 = (int *)(param_1 + 8);
    HintPreloadData(piVar6);
    do {
      ExclusiveAccess(piVar6);
      bVar3 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar3);
    *piVar6 = *piVar6 + 1;
    iVar4 = *(int *)(iVar10 + 4);
    if (iVar10 != *(int *)(iVar4 + 0x1c)) goto LAB_c043b1ee;
    if (iVar8 == iVar4) {
      rt_mutex_dequeue_pi(param_1,iVar7);
LAB_c043b21a:
      rt_mutex_enqueue_pi(param_1,iVar8);
      __rt_mutex_adjust_prio(param_1);
      if (*(int *)(param_1 + 0x390) == 0) {
        if (iVar10 != *(int *)(*(int *)(iVar10 + 4) + 0x1c)) goto LAB_c043b1ee;
LAB_c043b24e:
        enableIRQinterrupts();
        uVar9 = 0;
        goto LAB_c043b1c4;
      }
      iVar4 = *(int *)(iVar10 + 4);
      if (iVar10 != *(int *)(iVar4 + 0x1c)) {
LAB_c043b1ee:
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc043b1ee);
        (*pcVar1)();
      }
      param_4 = *(int *)(*(int *)(param_1 + 0x390) + 0x1c);
    }
    else {
      if (iVar8 == iVar7) {
        rt_mutex_dequeue_pi(param_1,iVar8);
        iVar8 = *(int *)(iVar10 + 4);
        if (iVar10 != *(int *)(iVar8 + 0x1c)) goto LAB_c043b1ee;
        goto LAB_c043b21a;
      }
      if (*(int *)(param_1 + 0x390) == 0) goto LAB_c043b24e;
      param_4 = *(int *)(*(int *)(param_1 + 0x390) + 0x1c);
    }
    enableIRQinterrupts();
    if (param_4 == 0) {
LAB_c043b19e:
      uVar9 = 0;
      goto LAB_c043b1c4;
    }
    if (iVar4 == iVar8) {
      uVar5 = 0;
    }
    else {
      uVar5 = (param_2 ^ 1) & 1;
    }
    if (uVar5 != 0) goto LAB_c043b19e;
LAB_c043b096:
    iVar11 = iVar11 + 1;
    if (0x400 < iVar11) {
      if (_DAT_c0839770 != 0x400) {
        _DAT_c0839770 = 0x400;
        printk(&DAT_c074ea90,0x400,param_6 + 0x30c,*(undefined4 *)(param_6 + 0x1e8));
      }
      HintPreloadData(piVar6);
      do {
        ExclusiveAccess(piVar6);
        iVar4 = *piVar6;
        bVar2 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar2);
      *piVar6 = iVar4 + -1;
      if (iVar4 + -1 == 0) {
        __put_task_struct(param_1);
      }
      return 0xffffffdd;
    }
  } while( true );
}
