// 功能：按 pid 与类型查找任务：在 pid->tasks[type] 哈希表头遍历 task_struct 的 pid_links 节点，返回匹配项。
// 名称：pid_task
// 地址：0xc042e0e0
// 组件：Linux
// 反编译器：Ghidra 12.2

int pid_task(int param_1,int param_2)

{
  int iVar1;

  iVar1 = 0;
  if ((param_1 != 0) && (iVar1 = *(int *)(param_1 + (param_2 + 2) * 4), iVar1 != 0)) {
    iVar1 = iVar1 + param_2 * -0xc + -0x21c;
  }
  return iVar1;
}
