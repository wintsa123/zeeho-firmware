// 功能：根据 pid 结构查找任务并增加 task 引用：按 type 遍历 pid->tasks 链表，命中后原子递增 task 引用，失败返回空。
// 名称：get_pid_task
// 地址：0xc042e1ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void get_pid_task(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (((param_1 != 0) && (iVar2 = *(int *)(param_1 + (param_2 + 2) * 4), iVar2 != 0)) &&
     (iVar2 = iVar2 + param_2 * -0xc + -0x21c, iVar2 != 0)) {
    piVar3 = (int *)(iVar2 + 8);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  return;
}
