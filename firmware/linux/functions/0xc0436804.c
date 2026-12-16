// 功能：idle 调度类的 dequeue_task 回调：idle 任务不应被出队，开启中断后 printk 打印告警字符串并 dump_stack，再关中断返回以暴露调度错误。
// 名称：dequeue_task_idle
// 地址：0xc0436804
// 组件：Linux
// 反编译器：Ghidra 12.2

void dequeue_task_idle(void)

{
  enableIRQinterrupts();
  printk(&DAT_c074e880);
  dump_stack();
  disableIRQinterrupts();
  return;
}
