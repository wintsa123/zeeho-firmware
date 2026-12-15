// 功能：NAPI 轮询结束处理：先 napi_gro_flush 刷新聚合流，处理 busy_poll/timer 待处理计数，取消或安排定时器，检查并清除调度位、必要时重新挂起 NET_RX softirq，返回是否仍有待处理工作。
// 名称：napi_complete_done
// 地址：0xc0627234
// 组件：Linux
// 反编译器：Ghidra 12.2

void napi_complete_done(uint *param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  byte in_Q;

  if ((int)(param_1[2] << 0x1d) < 0) {
    return;
  }
  if (param_1[7] != 0) {
    if ((param_2 == 0) || (*(int *)(param_1[6] + 0x1e8) == 0)) {
      napi_gro_flush(param_1,0);
    }
    else {
      hrtimer_start_range_ns
                (param_1 + 10,0,*(int *)(param_1[6] + 0x1e8),(param_1[2] & 7) >> 2,0,0,3);
    }
  }
  puVar1 = (uint *)*param_1;
  if (param_1 == puVar1) {
    disableIRQinterrupts();
    uVar2 = param_1[2];
    param_1[2] = uVar2 & 0xfffffffe;
    if ((-1 < (int)(uVar2 << 0x1f)) && (DAT_c0834811 == '\0')) {
      DAT_c0834811 = 1;
      warn_slowpath_null("net/core/dev.c",0x13b7);
      return;
    }
  }
  else {
    disableIRQinterrupts();
    __napi_complete(param_1,(uint)(byte)(((int)param_1 - (int)puVar1 < 0) << 4 |
                                         (param_1 == puVar1) << 3 | (puVar1 <= param_1) << 2 |
                                         SBORROW4((int)param_1,(int)puVar1) << 1 | in_Q) << 0x1b);
  }
  return;
}
