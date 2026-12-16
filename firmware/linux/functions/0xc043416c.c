// 功能：尝试唤醒处于指定状态掩码的任务：关中断后校验任务状态，若已在运行队列直接检查抢占，否则 update_rq_clock 后 activate_task 入队、置 on_rq，工作队列任务调用 wq_worker_waking_up，最后 check_preempt_curr 判断抢占。
// 名称：try_to_wake_up
// 地址：0xc043416c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 try_to_wake_up(uint *param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;

  disableIRQinterrupts();
  uVar1 = 0;
  if ((*param_1 & param_2) != 0) {
    if (param_1[5] != 0) {
      while (param_1[5] == 2) {
        do {
        } while (param_1[5] == 2);
      }
      if (param_1[5] == 1) {
        if (-1 < DAT_c0809cd0 << 0x1e) {
          update_rq_clock_part_0();
        }
        check_preempt_curr(&DAT_c0809868,param_1,param_3);
        *param_1 = 0;
        return 1;
      }
    }
    activate_task(&DAT_c0809868,param_1,1);
    param_1[5] = 1;
    if ((int)(param_1[3] << 0x1a) < 0) {
      wq_worker_waking_up(param_1,0);
    }
    check_preempt_curr(&DAT_c0809868,param_1,param_3);
    *param_1 = 0;
    uVar1 = 1;
  }
  return uVar1;
}
