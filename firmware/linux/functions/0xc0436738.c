// 功能：获取单任务 cputime 后调用 cputime_adjust，使 utime/stime 与 sum_exec_runtime 对齐并输出。
// 名称：task_cputime_adjusted
// 地址：0xc0436738
// 组件：Linux
// 反编译器：Ghidra 12.2

void task_cputime_adjusted(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  uStack_28 = *(undefined4 *)(param_1 + 0x58);
  uStack_24 = *(undefined4 *)(param_1 + 0x5c);
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  task_cputime(param_1,&uStack_38,&uStack_30);
  cputime_adjust(&uStack_38,param_1 + 0x288,param_2,param_3);
  return;
}
