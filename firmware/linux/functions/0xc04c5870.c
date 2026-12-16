// 功能：next_tgid：/proc 下 pid 目录迭代器；释放上一个 task 引用后循环 find_ge_pid 查找 pid，跳过非线程组 leader 的 pid（pid_task 的 thread_group_leader 检查），找到则递增 task 引用并返回 pid 号与 task。
// 名称：next_tgid
// 地址：0xc04c5870
// 组件：Linux
// 反编译器：Ghidra 12.2

int * next_tgid(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (param_4 != 0) {
    piVar3 = (int *)(param_4 + 8);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      __put_task_struct(param_4);
    }
  }
  while( true ) {
    iVar2 = find_ge_pid(param_3,param_2);
    if (iVar2 == 0) {
      *param_1 = param_3;
      param_1[1] = 0;
      return param_1;
    }
    param_3 = pid_nr_ns(iVar2,param_2);
    iVar2 = pid_task(iVar2,0);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x224) == *(int *)(*(int *)(iVar2 + 0x338) + 0x88)))
    break;
    param_3 = param_3 + 1;
  }
  piVar3 = (int *)(iVar2 + 8);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  *param_1 = param_3;
  param_1[1] = iVar2;
  return param_1;
}
