// 功能：同步 URB 的完成回调：把 URB 状态写入调用者栈上的完成变量，并调用 complete 唤醒等待线程。
// 名称：usb_api_blocking_completion
// 地址：0xc05c1a30
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_api_blocking_completion(int param_1)

{
  *(undefined4 *)(*(int *)(param_1 + 0x74) + 0xc) = *(undefined4 *)(param_1 + 0x38);
  complete();
  return;
}
