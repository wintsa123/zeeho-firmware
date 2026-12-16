// 功能：系统调用 64，查询当前任务父进程的进程号。
// 名称：sys_getppid
// 地址：0xc0428d28
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_getppid(void)

{
  undefined4 in_r3;
  undefined4 uStack_8;

  uStack_8 = in_r3;
  __task_pid_nr_ns(*(undefined4 *)(*(int *)(((uint)&uStack_8 & 0xffffe000) + 0xc) + 0x1f0),4,0);
  return;
}
