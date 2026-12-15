// 功能：激活任务：更新 rq 时钟后根据 on_rq 状态把任务入队到对应调度类，增加 nr_running，并触发抢占检查。
// 名称：activate_task
// 地址：0xc0433f44
// 组件：Linux
// 反编译器：Ghidra 12.2

void activate_task(int param_1,int *param_2,int param_3)

{
  int iVar1;

  if (((*param_2 << 0x1e < 0) && (-1 < param_2[3] << 0xf)) && (-1 < *param_2 << 0x15)) {
    *(int *)(param_1 + 0x450) = *(int *)(param_1 + 0x450) + -1;
  }
  if (-1 < *(int *)(param_1 + 0x468) << 0x1e) {
    update_rq_clock_part_0(param_1);
  }
  if (((-1 < param_3 << 0x1e) && (DAT_c08008dc != 0)) && (param_2[0x5a] == 0 && param_2[0x5b] == 0))
  {
    iVar1 = *(int *)(param_1 + 0x474);
    param_2[0x5a] = *(int *)(param_1 + 0x470);
    param_2[0x5b] = iVar1;
  }
                    /* WARNING: Could not recover jumptable at 0xc0433f8a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_2[10] + 4))(param_1,param_2,param_3);
  return;
}
