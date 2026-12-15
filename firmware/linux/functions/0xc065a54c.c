// 功能：TIME_WAIT 定时器回调：定时到期后调用 inet_twsk_kill 回收对应 timewait 套接字。
// 名称：tw_timer_handler
// 地址：0xc065a54c
// 组件：Linux
// 反编译器：Ghidra 12.2

void tw_timer_handler(int param_1)

{
  if ((*(byte *)(param_1 + 0x78) & 1) == 0) {
    iRam0000002c = iRam0000002c + 1;
  }
  else {
    iRam00000034 = iRam00000034 + 1;
  }
  inet_twsk_kill();
  return;
}
