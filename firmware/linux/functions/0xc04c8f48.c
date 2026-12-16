// 功能：proc/tty 序列的起始回调：先 mutex_lock 锁定全局 tty 互斥量（DAT_c081d79c），然后调用 seq_list_start 在 tty_drivers 链表（DAT_c081d7a8）中按当前位置定位起始节点。
// 名称：t_start
// 地址：0xc04c8f48
// 组件：Linux
// 反编译器：Ghidra 12.2

void t_start(undefined4 param_1,undefined4 *param_2)

{
  undefined4 extraout_r1;

  mutex_lock(&DAT_c081d79c);
  seq_list_start(&DAT_c081d7a8,extraout_r1,*param_2,param_2[1]);
  return;
}
