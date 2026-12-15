// 功能：检查 preempt_curr_rt。
// 名称：check_preempt_curr_rt
// 地址：0xc0438708
// 组件：Linux
// 反编译器：Ghidra 12.2

void check_preempt_curr_rt(int param_1,int param_2)

{
  if (*(int *)(param_2 + 0x18) < *(int *)(*(int *)(param_1 + 0x454) + 0x18)) {
    resched_curr();
    return;
  }
  return;
}
