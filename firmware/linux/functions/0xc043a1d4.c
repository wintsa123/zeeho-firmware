// 功能：带唤醒标记的唤醒回调：设置 WQ_FLAG_WOKEN 标志后调用 default_wake_function 唤醒任务。
// 名称：woken_wake_function
// 地址：0xc043a1d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void woken_wake_function(uint *param_1)

{
  *param_1 = *param_1 | 2;
  default_wake_function();
  return;
}
