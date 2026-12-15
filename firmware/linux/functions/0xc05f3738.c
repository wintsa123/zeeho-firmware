// 功能：将调用转交给 queue_work_on。
// 名称：dbs_irq_work
// 地址：0xc05f3738
// 组件：Linux
// 反编译器：Ghidra 12.2

void dbs_irq_work(int param_1)

{
  queue_work_on(0,0,param_1 + 0xc);
  return;
}
