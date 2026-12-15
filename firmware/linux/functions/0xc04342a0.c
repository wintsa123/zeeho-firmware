// 功能：清零任务中 DEADLINE 调度相关字段：把偏移 200 及 0xcc-0x10c 的 dl_runtime、dl_deadline、dl_period、dl_yielded 与 dl_timer 等参数全部置 0，使任务处于未配置 DL 参数的状态。
// 名称：__dl_clear_params
// 地址：0xc04342a0
// 组件：Linux
// 反编译器：Ghidra 12.2

void __dl_clear_params(int param_1)

{
  *(undefined4 *)(param_1 + 200) = 0;
  *(undefined4 *)(param_1 + 0xcc) = 0;
  *(undefined4 *)(param_1 + 0xd0) = 0;
  *(undefined4 *)(param_1 + 0xd4) = 0;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0;
  *(undefined4 *)(param_1 + 0x100) = 0;
  *(undefined4 *)(param_1 + 0x104) = 0;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  return;
}
