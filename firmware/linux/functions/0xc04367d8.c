// 功能：idle 调度类 pick_next_task：直接返回当前 rq 的 idle 任务（rq->idle）。
// 名称：pick_next_task_idle
// 地址：0xc04367d8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pick_next_task_idle(int param_1,int param_2)

{
  (**(code **)(*(int *)(param_2 + 0x28) + 0x1c))();
  return *(undefined4 *)(param_1 + 0x458);
}
