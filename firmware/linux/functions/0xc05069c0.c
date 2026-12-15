// 功能：/proc/crypto 的 seq_file start 回调：读锁下在全局算法链表上定位给定位置的条目并返回迭代游标。
// 名称：c_start
// 地址：0xc05069c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void c_start(undefined4 param_1,undefined4 *param_2)

{
  undefined4 extraout_r1;

  down_read(&DAT_c081ad88);
  seq_list_start(&DAT_c081ad80,extraout_r1,*param_2,param_2[1]);
  return;
}
