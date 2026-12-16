// 功能：proc_pid_syscall：输出 /proc/pid/syscall；mutex_lock_killable 后 ptrace_may_access(task,10) 权限检查，task_current_syscall 获取当前系统调用号与 6 个参数，已被跟踪时 seq_printf 输出 "%ld 0x%lx..." 全 9 项、未跟踪只输出 3 项，运行中打印 running。
// 名称：proc_pid_syscall
// 地址：0xc04c5a84
// 组件：Linux
// 反编译器：Ghidra 12.2

int proc_pid_syscall(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iVar1 = mutex_lock_killable(*(int *)(param_4 + 0x338) + 0x298);
  if (iVar1 == 0) {
    iVar1 = ptrace_may_access(param_4,10);
    if (iVar1 != 0) {
      iVar1 = task_current_syscall(param_4,&iStack_3c,&uStack_30,6,&uStack_38,&uStack_34);
      if (iVar1 == 0) {
        if (iStack_3c < 0) {
          seq_printf(param_1,"%ld 0x%lx 0x%lx\n",iStack_3c,uStack_38,uStack_34);
        }
        else {
          seq_printf(param_1,"%ld 0x%lx 0x%lx 0x%lx 0x%lx 0x%lx 0x%lx 0x%lx 0x%lx\n",iStack_3c,
                     uStack_30,uStack_2c,uStack_28,uStack_24,uStack_20,uStack_1c,uStack_38,uStack_34
                    );
        }
      }
      else {
        seq_puts(param_1,"running\n");
      }
      mutex_unlock(*(int *)(param_4 + 0x338) + 0x298);
      return 0;
    }
    iVar1 = -1;
    mutex_unlock(*(int *)(param_4 + 0x338) + 0x298);
  }
  return iVar1;
}
