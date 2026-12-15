// 功能：同步唤醒等待队列：关中断调用 __wake_up_common 唤醒指定 key 的等待任务并限制 exclusive 数量，供 wake_up_sync 使用。
// 名称：__wake_up_sync_key
// 地址：0xc043a104
// 组件：Linux
// 反编译器：Ghidra 12.2

void __wake_up_sync_key(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  disableIRQinterrupts();
  __wake_up_common();
  return;
}
