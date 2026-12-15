// 功能：查找 task_by_pid_ns。
// 名称：find_task_by_pid_ns
// 地址：0xc042e794
// 组件：Linux
// 反编译器：Ghidra 12.2

int find_task_by_pid_ns(void)

{
  int iVar1;
  int iVar2;

  iVar1 = find_pid_ns();
  iVar2 = 0;
  if ((iVar1 != 0) && (iVar2 = *(int *)(iVar1 + 8), iVar2 != 0)) {
    iVar2 = iVar2 + -0x21c;
  }
  return iVar2;
}
