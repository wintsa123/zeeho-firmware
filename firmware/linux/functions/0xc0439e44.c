// 功能：将 *param_1 + -1 写入 *param_1。
// 名称：dequeue_task_stop
// 地址：0xc0439e44
// 组件：Linux
// 反编译器：Ghidra 12.2

void dequeue_task_stop(int *param_1)

{
  *param_1 = *param_1 + -1;
  return;
}
