// 功能：检查 tcp_metrics 时间戳新鲜度：条目存在且记录时间超过约 390 秒时，调用 tcpm_suck_dst 从 dst 重新采样指标。
// 名称：tcpm_check_stamp
// 地址：0xc066eb74
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcpm_check_stamp(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x2c) + 390000 < 0) {
    tcpm_suck_dst(param_1,param_2,0);
    return;
  }
  return;
}
