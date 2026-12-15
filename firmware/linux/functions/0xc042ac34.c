// 功能：刷新整个工作队列：创建 flush 颜色，调用 flush_workqueue_prep_pwqs 标记各 pwq，处理并发 flush 的优先级与颜色轮转，等待所有在途工作完成。
// 名称：flush_workqueue
// 地址：0xc042ac34
// 组件：Linux
// 反编译器：Ghidra 12.2

void flush_workqueue(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int ***pppiStack_40;
  int ***pppiStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [12];

  iStack_38 = -1;
  uStack_34 = 0;
  iVar10 = param_1 + 0x10;
  pppiStack_40 = (int ***)&pppiStack_40;
  pppiStack_3c = (int ***)&pppiStack_40;
  __init_waitqueue_head(auStack_30,"&x->wait",&DAT_c08383a0);
  mutex_lock(iVar10);
  iVar1 = *(int *)(param_1 + 0x1c);
  iVar2 = *(int *)(param_1 + 0x20);
  iVar6 = (iVar1 + 1) % 0xf;
  if (iVar2 == iVar6) {
    pppiStack_3c = *(int ****)(param_1 + 0x38);
    pppiStack_40 = (int ***)(param_1 + 0x34);
    *(int *****)(param_1 + 0x38) = &pppiStack_40;
    *pppiStack_3c = (int **)&pppiStack_40;
  }
  else {
    if (((int *)(param_1 + 0x34) != *(int **)(param_1 + 0x34)) && (DAT_c08346e2 == '\0')) {
      DAT_c08346e2 = '\x01';
      warn_slowpath_null("kernel/workqueue.c",0xa2e);
      iVar1 = *(int *)(param_1 + 0x1c);
      iVar2 = *(int *)(param_1 + 0x20);
    }
    *(int *)(param_1 + 0x1c) = iVar6;
    iStack_38 = iVar1;
    if (*(int *)(param_1 + 0x28) == 0) {
      if ((iVar1 == iVar2) || (DAT_c08346e3 != '\0')) {
        iVar1 = iVar6;
      }
      else {
        DAT_c08346e3 = '\x01';
        warn_slowpath_null("kernel/workqueue.c",0xa34);
        iVar1 = *(int *)(param_1 + 0x1c);
        iVar2 = *(int *)(param_1 + 0x20);
      }
      *(int *****)(param_1 + 0x28) = &pppiStack_40;
      iVar1 = flush_workqueue_prep_pwqs(param_1,iVar2,iVar1);
      if (iVar1 == 0) {
        *(int *)(param_1 + 0x20) = iVar6;
        *(undefined4 *)(param_1 + 0x28) = 0;
        goto LAB_c042ad1e;
      }
    }
    else {
      if ((iVar1 == iVar2) && (DAT_c08346e4 == '\0')) {
        DAT_c08346e4 = '\x01';
        warn_slowpath_null("kernel/workqueue.c",0xa41);
      }
      pppiStack_3c = *(int ****)(param_1 + 0x30);
      pppiStack_40 = (int ***)(param_1 + 0x2c);
      *(int *****)(param_1 + 0x30) = &pppiStack_40;
      *pppiStack_3c = (int **)&pppiStack_40;
      flush_workqueue_prep_pwqs(param_1,0xffffffff,*(undefined4 *)(param_1 + 0x1c));
    }
  }
  iVar1 = param_1 + 0x34;
  check_flush_dependency(param_1,0);
  mutex_unlock(iVar10);
  wait_for_completion(&uStack_34);
  if ((int ****)*(int ****)(param_1 + 0x28) != &pppiStack_40) {
    return;
  }
  mutex_lock(iVar10);
  if ((int ****)*(int ****)(param_1 + 0x28) == &pppiStack_40) {
    *(undefined4 *)(param_1 + 0x28) = 0;
    if ((&pppiStack_40 != (int ****)pppiStack_40) && (DAT_c08346e5 == '\0')) {
      DAT_c08346e5 = '\x01';
      warn_slowpath_null("kernel/workqueue.c",0xa65);
    }
    iVar2 = iStack_38;
    if ((*(int *)(param_1 + 0x20) != iStack_38) &&
       (iVar2 = *(int *)(param_1 + 0x20), DAT_c08346e6 == '\0')) {
      DAT_c08346e6 = '\x01';
      warn_slowpath_null("kernel/workqueue.c",0xa66);
      iVar2 = *(int *)(param_1 + 0x20);
    }
    piVar9 = (int *)(param_1 + 0x2c);
    do {
      piVar7 = *(int **)(param_1 + 0x2c);
      piVar3 = (int *)*piVar7;
      if (piVar7 == piVar9) {
        piVar8 = piVar9;
      }
      else {
        do {
          piVar5 = piVar3;
          piVar8 = piVar7;
          if (piVar7[2] != iVar2) break;
          iVar2 = *piVar7;
          piVar3 = (int *)piVar7[1];
          *(int **)(iVar2 + 4) = piVar3;
          *piVar3 = iVar2;
          *piVar7 = (int)piVar7;
          piVar7[1] = (int)piVar7;
          complete(piVar7 + 3);
          iVar2 = *(int *)(param_1 + 0x20);
          piVar3 = (int *)*piVar5;
          piVar7 = piVar5;
          piVar8 = piVar5;
        } while (piVar5 != piVar9);
      }
      iVar6 = *(int *)(param_1 + 0x1c);
      if (((iVar1 != *(int *)(param_1 + 0x34)) && (iVar2 != (iVar6 + 1) % 0xf)) &&
         (DAT_c08346e7 == '\0')) {
        DAT_c08346e7 = '\x01';
        warn_slowpath_null("kernel/workqueue.c",0xa73);
        iVar6 = *(int *)(param_1 + 0x1c);
        iVar2 = *(int *)(param_1 + 0x20);
      }
      iVar2 = (iVar2 + 1) % 0xf;
      *(int *)(param_1 + 0x20) = iVar2;
      if (iVar1 != *(int *)(param_1 + 0x34)) {
        for (piVar3 = *(int **)(param_1 + 0x34); piVar3 != (int *)iVar1; piVar3 = (int *)*piVar3) {
          piVar3[2] = iVar6;
          iVar6 = *(int *)(param_1 + 0x1c);
        }
        iVar2 = (iVar6 + 1) % 0xf;
        *(int *)(param_1 + 0x1c) = iVar2;
        if (iVar1 != *(int *)(param_1 + 0x34)) {
          piVar3 = *(int **)(param_1 + 0x30);
          iVar2 = *(int *)(param_1 + 0x34);
          puVar4 = *(undefined4 **)(param_1 + 0x38);
          *(int **)(iVar2 + 4) = piVar3;
          *piVar3 = iVar2;
          *puVar4 = piVar9;
          iVar2 = *(int *)(param_1 + 0x1c);
          *(undefined4 **)(param_1 + 0x30) = puVar4;
          *(int *)(param_1 + 0x34) = iVar1;
          *(int *)(param_1 + 0x38) = iVar1;
        }
        flush_workqueue_prep_pwqs(param_1,0xffffffff,iVar2,(iVar6 + 1) * -0x77777777);
        iVar6 = *(int *)(param_1 + 0x1c);
        iVar2 = *(int *)(param_1 + 0x20);
      }
      if (piVar9 == *(int **)(param_1 + 0x2c)) {
        if ((iVar6 != iVar2) && (DAT_c08346e8 == '\0')) {
          DAT_c08346e8 = '\x01';
          warn_slowpath_null("kernel/workqueue.c",0xa8c);
        }
        break;
      }
      if ((iVar6 == iVar2) && (DAT_c08346e9 == '\0')) {
        DAT_c08346e9 = '\x01';
        warn_slowpath_null("kernel/workqueue.c",0xa94);
        iVar2 = *(int *)(param_1 + 0x20);
      }
      if ((iVar2 != piVar7[2]) && (DAT_c08346ea == '\0')) {
        DAT_c08346ea = '\x01';
        warn_slowpath_null("kernel/workqueue.c",0xa95);
      }
      piVar3 = (int *)piVar7[1];
      iVar2 = *piVar7;
      *(int **)(iVar2 + 4) = piVar3;
      *piVar3 = iVar2;
      *piVar7 = (int)piVar8;
      piVar7[1] = (int)piVar8;
      *(int **)(param_1 + 0x28) = piVar7;
      iVar2 = flush_workqueue_prep_pwqs(param_1,*(undefined4 *)(param_1 + 0x20),0xffffffff);
      if (iVar2 != 0) break;
      iVar2 = *(int *)(param_1 + 0x20);
      *(undefined4 *)(param_1 + 0x28) = 0;
    } while( true );
  }
LAB_c042ad1e:
  mutex_unlock(iVar10);
  return;
}
