// 功能：对 cfs_rq 执行限流：先用 walk_tg_tree_from 标记任务组限流状态，再沿任务组链用 dequeue_entity 把可运行实体移出队列，记录 throttled_clock_task 并启动带宽定时器。
// 名称：throttle_cfs_rq
// 地址：0xc04373cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void throttle_cfs_rq(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;

  iVar5 = *(int *)(param_1 + 0x50);
  piVar6 = *(int **)(param_1 + 0x40);
  iVar3 = **(int **)(iVar5 + 0x68);
  walk_tg_tree_from(*(undefined4 *)(param_1 + 0x50),0xc04368c9,0xc0432659,piVar6);
  iVar7 = *(int *)(param_1 + 0xc);
  if (iVar3 != 0) {
    bVar1 = true;
    do {
      piVar4 = *(int **)(iVar3 + 0x50);
      if (*(int *)(iVar3 + 0x1c) == 0) goto LAB_c0437438;
      if (bVar1) {
        dequeue_entity(piVar4,iVar3,1);
      }
      piVar4[3] = piVar4[3] - iVar7;
      iVar3 = *(int *)(iVar3 + 0x4c);
      if (*piVar4 != 0) {
        bVar1 = false;
      }
    } while (iVar3 != 0);
  }
  *piVar6 = *piVar6 - iVar7;
LAB_c0437438:
  *(undefined4 *)(param_1 + 0x80) = 1;
  iVar3 = piVar6[0x11d];
  *(int *)(param_1 + 0x68) = piVar6[0x11c];
  *(int *)(param_1 + 0x6c) = iVar3;
  iVar7 = iVar5 + 0x180;
  iVar3 = *(int *)(iVar5 + 0x180);
  if (*(char *)(iVar5 + 0x198) == '\0') {
    piVar6 = *(int **)(iVar5 + 0x184);
    *(int *)(param_1 + 0x88) = iVar7;
    *(int **)(param_1 + 0x8c) = piVar6;
    *piVar6 = param_1 + 0x88;
    *(int *)(iVar5 + 0x184) = param_1 + 0x88;
  }
  else {
    iVar2 = *(int *)(iVar5 + 0x180);
    *(int *)(param_1 + 0x88) = iVar2;
    *(int *)(param_1 + 0x8c) = iVar7;
    *(int *)(iVar5 + 0x180) = param_1 + 0x88;
    *(int *)(iVar2 + 4) = param_1 + 0x88;
  }
  if ((iVar7 == iVar3) && (*(int *)(iVar5 + 0x11c) == 0)) {
    start_cfs_bandwidth_part_0(iVar5 + 0xf0);
    return;
  }
  return;
}
