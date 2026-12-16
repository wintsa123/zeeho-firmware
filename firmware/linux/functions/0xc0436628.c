// 功能：统计线程组 cputime：读取 signal 中的汇总值，遍历线程链表用 task_cputime 累加 utime/stime、用 task_rq_lock 取 sum_exec_runtime，并用 seqlock 校验稳定性后必要时重试。
// 名称：thread_group_cputime
// 地址：0xc0436628
// 组件：Linux
// 反编译器：Ghidra 12.2

void thread_group_cputime(int param_1,uint *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  uint uStack_30;
  int iStack_2c;
  uint uStack_28;
  int iStack_24;

  iVar6 = *(int *)(param_1 + 0x338);
  if (iVar6 == *(int *)(*(int *)(((uint)auStack_38 & 0xffffe000) + 0xc) + 0x338)) {
    task_sched_runtime();
  }
  do {
    uVar7 = *(uint *)(iVar6 + 0x124);
  } while ((uVar7 & 1) != 0);
  bVar8 = false;
  while( true ) {
    uVar4 = *(uint *)(iVar6 + 300);
    *param_2 = *(uint *)(iVar6 + 0x128);
    param_2[1] = uVar4;
    uVar4 = *(uint *)(iVar6 + 0x134);
    param_2[2] = *(uint *)(iVar6 + 0x130);
    param_2[3] = uVar4;
    uVar4 = *(uint *)(iVar6 + 0x1dc);
    param_2[4] = *(uint *)(iVar6 + 0x1d8);
    param_2[5] = uVar4;
    piVar1 = (int *)(*(int *)(param_1 + 0x338) + 0xc);
    piVar3 = (int *)*piVar1;
    if (piVar3 != piVar1) {
      do {
        task_cputime(piVar3 + -0x92,&uStack_30,&uStack_28);
        uVar4 = *param_2;
        *param_2 = uVar4 + uStack_30;
        uVar5 = param_2[2];
        param_2[1] = iStack_2c + param_2[1] + (uint)CARRY4(uVar4,uStack_30);
        param_2[2] = uVar5 + uStack_28;
        param_2[3] = param_2[3] + iStack_24 + (uint)CARRY4(uVar5,uStack_28);
        task_rq_lock(piVar3 + -0x92,auStack_34);
        uVar4 = piVar3[-0x7c];
        iVar2 = piVar3[-0x7b];
        uVar5 = param_2[4];
        param_2[4] = uVar5 + uVar4;
        param_2[5] = iVar2 + param_2[5] + (uint)CARRY4(uVar5,uVar4);
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)(*(int *)(param_1 + 0x338) + 0xc));
    }
    if (bVar8) break;
    if (*(uint *)(iVar6 + 0x124) == uVar7) {
      return;
    }
    disableIRQinterrupts();
    uVar7 = 1;
    bVar8 = true;
  }
  return;
}
