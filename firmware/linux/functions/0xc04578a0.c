// 功能：推进 css_task_iter 到下一个 css_set：定位非空 cset 的任务链表，切换迭代器目标并维护 css_set 引用，遍历完则结束。
// 名称：css_task_iter_advance_css_set
// 地址：0xc04578a0
// 组件：Linux
// 反编译器：Ghidra 12.2

void css_task_iter_advance_css_set(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;

  piVar5 = (int *)param_1[1];
  do {
    piVar5 = (int *)*piVar5;
    if ((int *)param_1[2] == piVar5) {
      param_1[1] = 0;
      param_1[3] = 0;
      return;
    }
    if (*param_1 == 0) {
      piVar6 = (int *)piVar5[-1];
      piVar4 = piVar6 + 3;
      piVar3 = piVar6 + 5;
      if (piVar4 != (int *)piVar6[3]) break;
    }
    else {
      piVar6 = piVar5 + (*(int *)(*param_1 + 0x44) + 0xc) * -2;
      piVar4 = piVar6 + 3;
      piVar3 = piVar6 + 5;
      if (piVar4 != (int *)piVar6[3]) break;
    }
  } while (piVar3 == (int *)piVar6[5]);
  param_1[1] = (int)piVar5;
  if (piVar4 == (int *)piVar6[3]) {
    iVar2 = piVar6[5];
  }
  else {
    iVar2 = piVar6[3];
  }
  param_1[3] = iVar2;
  param_1[4] = (int)piVar4;
  param_1[5] = (int)piVar3;
  if (param_1[6] != 0) {
    piVar5 = (int *)param_1[9];
    iVar2 = param_1[8];
    *(int **)(iVar2 + 4) = piVar5;
    *piVar5 = iVar2;
    param_1[8] = 0x100;
    param_1[9] = 0x200;
    put_css_set_locked(param_1[6]);
  }
  HintPreloadData(piVar6);
  do {
    ExclusiveAccess(piVar6);
    bVar1 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar1);
  *piVar6 = *piVar6 + 1;
  param_1[6] = (int)piVar6;
  iVar2 = piVar6[0x26];
  *(int **)(iVar2 + 4) = param_1 + 8;
  param_1[8] = iVar2;
  param_1[9] = (int)(piVar6 + 0x26);
  piVar6[0x26] = (int)(param_1 + 8);
  return;
}
