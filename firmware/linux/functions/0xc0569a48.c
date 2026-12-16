// 功能：/proc/misc 遍历起点：加锁后调用 seq_list_start 从 misc_list 取位置对应的节点。
// 名称：misc_seq_start
// 地址：0xc0569a48
// 组件：Linux
// 反编译器：Ghidra 12.2

void misc_seq_start(undefined4 param_1,undefined4 *param_2)

{
  undefined4 extraout_r1;

  mutex_lock(&DAT_c0821154);
  seq_list_start(&DAT_c0821160,extraout_r1,*param_2,param_2[1]);
  return;
}
