// 功能：将 *param_1 + 1 写入 *param_1。
// 名称：enqueue_task_stop
// 地址：0xc0439e3c
// 组件：Linux
// 反编译器：Ghidra 12.2

void enqueue_task_stop(int *param_1)

{
  *param_1 = *param_1 + 1;
  return;
}
