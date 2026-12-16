// 功能：proc_fd_access_allowed：/proc/pid/fd 访问权限检查；get_pid_task 获取目标任务后调用 ptrace_may_access(task, PTRACE_MODE_READ_FSCREDS|PTRACE_MODE_ATTACH_REALCREDS) 判断是否允许访问，返回检查结果并释放 task 引用。
// 名称：proc_fd_access_allowed
// 地址：0xc04c4124
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
proc_fd_access_allowed(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;

  iVar2 = get_pid_task(*(undefined4 *)(param_1 + -0x28),0,param_3,param_4,param_4);
  uVar3 = 0;
  if (iVar2 != 0) {
    uVar3 = ptrace_may_access(iVar2,9);
    piVar5 = (int *)(iVar2 + 8);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      __put_task_struct(iVar2);
      return uVar3;
    }
  }
  return uVar3;
}
