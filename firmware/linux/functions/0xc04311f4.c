// 功能：安排有序关机：把 poweroff 工作排队到系统工作队列，让进程上下文执行同步与关机命令。
// 名称：orderly_poweroff
// 地址：0xc04311f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void orderly_poweroff(int param_1)

{
  if (param_1 != 0) {
    DAT_c08384f4 = 1;
  }
  queue_work_on(1,0,&DAT_c0809108);
  return;
}
