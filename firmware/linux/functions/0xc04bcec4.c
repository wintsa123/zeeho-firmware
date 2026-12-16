// 功能：free_ioctx 的 RCU 回调：把内嵌在回调对象 +8 处的 work_struct 初始化（data=0xffffffe0、func=0xc04bd0b5、链表自指）并 queue_work_on(1,0,...) 投递到工作队列执行上下文释放
// 名称：free_ioctx_rcufn
// 地址：0xc04bcec4
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_ioctx_rcufn(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 0xffffffe0;
  *(undefined4 *)(param_1 + 0x14) = 0xc04bd0b5;
  *(int *)(param_1 + 0xc) = param_1 + 0xc;
  *(int *)(param_1 + 0x10) = param_1 + 0xc;
  queue_work_on(1,0,param_1 + 8);
  return;
}
