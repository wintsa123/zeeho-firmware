// 功能：SAK 工作队列回调：从 work 地址定位 tty 并调用 __do_SAK_part_0 执行挂断与杀进程
// 名称：do_SAK_work
// 地址：0xc0552aa8
// 组件：Linux
// 反编译器：Ghidra 12.2

void do_SAK_work(int param_1)

{
  if (param_1 == 0x180) {
    return;
  }
  __do_SAK_part_0();
  return;
}
