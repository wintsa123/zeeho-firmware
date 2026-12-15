// 功能：获取任务的指定类型 pid 结构并增加引用：按 type 取 task->pids，校验有效后原子递增 pid 引用计数。
// 名称：get_task_pid
// 地址：0xc042e1c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void get_task_pid(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;

  if (param_2 != 0) {
    param_1 = *(int *)(param_1 + 0x208);
  }
  piVar2 = *(int **)(param_1 + param_2 * 0xc + 0x224);
  if (piVar2 != (int *)0x0) {
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  return;
}
