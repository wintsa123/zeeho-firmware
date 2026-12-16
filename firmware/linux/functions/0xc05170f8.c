// 功能：同步 bio 的完成回调：忽略状态参数并唤醒等待该 bio 的完成量。
// 名称：submit_bio_wait_endio
// 地址：0xc05170f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void submit_bio_wait_endio(int param_1)

{
  *(undefined4 *)(*(int *)(param_1 + 0x44) + 0xc) = *(undefined4 *)(param_1 + 8);
  complete();
  return;
}
