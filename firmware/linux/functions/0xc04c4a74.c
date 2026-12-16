// 功能：oom_score_adj_read：读 /proc/pid/oom_score_adj；get_pid_task 取任务，读取 signal->oom_score_adj（task+0x338 指向 signal，偏移 0x28e 的有符号短整型），snprintf 成十进制后 simple_read_from_buffer 输出到用户缓冲。
// 名称：oom_score_adj_read
// 地址：0xc04c4a74
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 oom_score_adj_read(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short param3;
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  char acStack_2d [17];

  iVar2 = get_pid_task(*(undefined4 *)(*(int *)(param_1 + 0x10) + -0x28),0);
  if (iVar2 == 0) {
    uVar3 = 0xfffffffd;
  }
  else {
    param3 = *(short *)(*(int *)(iVar2 + 0x338) + 0x28e);
    piVar4 = (int *)(iVar2 + 8);
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      __put_task_struct();
    }
    iVar2 = snprintf(acStack_2d,0xd,"%hd\n",param3);
    uVar3 = simple_read_from_buffer(param_2,param_3,param_4,acStack_2d,iVar2);
  }
  return uVar3;
}
