// 功能：sysfs timeout 写回调：用 sscanf 读取十进制超时值并乘以 100 后设置请求队列的 rq_timeout。
// 名称：sdev_store_timeout
// 地址：0xc059daac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sdev_store_timeout(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int aiStack_14 [2];

  sscanf(param_3,"%d\n",aiStack_14);
  blk_queue_rq_timeout(*(undefined4 *)(param_1 + -0xe4),aiStack_14[0] * 100);
  return param_4;
}
