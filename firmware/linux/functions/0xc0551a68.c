// 功能：调度 SAK 安全注意键处理：把 tty->SAK_work 加入工作队列执行 __do_SAK
// 名称：do_SAK
// 地址：0xc0551a68
// 组件：Linux
// 反编译器：Ghidra 12.2

void do_SAK(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  queue_work_on(1,0,param_1 + 0x180);
  return;
}
