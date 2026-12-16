// 功能：在进程上下文中执行回调：若当前上下文允许睡眠则直接调用，否则用 queue_work_on 匿名工作项异步执行，并把执行结果记录到 work 结构。
// 名称：execute_in_process_context
// 地址：0xc042bad4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
execute_in_process_context(code *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_10;

  uStack_10 = param_4;
  if ((*(uint *)(((uint)&uStack_10 & 0xffffe000) + 4) & 0x1fff00) == 0) {
    (*param_1)(param_2);
    return 0;
  }
  *param_2 = 0xffffffe0;
  param_2[1] = param_2 + 1;
  param_2[2] = param_2 + 1;
  param_2[3] = param_1;
  queue_work_on(1,0);
  return 1;
}
