// 功能：轮询 timerfd：若提供 poll_table 回调则注册等待队列，关中断检查 timerfd_ctx 的读取计数 ticks（+0x70 的 64 位字段）是否非零，非零返回 true 表示有到期事件可读，否则 false
// 名称：timerfd_poll
// 地址：0xc04bba84
// 组件：Linux
// 反编译器：Ghidra 12.2

bool timerfd_poll(int param_1,undefined4 *param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x78);
  if ((param_2 != (undefined4 *)0x0) && ((code *)*param_2 != (code *)0x0 && iVar1 != -0x68)) {
    (*(code *)*param_2)();
  }
  disableIRQinterrupts();
  return *(int *)(iVar1 + 0x74) != 0 || *(int *)(iVar1 + 0x70) != 0;
}
