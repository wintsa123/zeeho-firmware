// 功能：devcgroup_offline 回调：在全局 devcgroup 互斥锁下把 cgroup 的 behavior 字段（+0x70）清 0，标记为离线。
// 名称：devcgroup_offline
// 地址：0xc0504738
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0504754) */

void devcgroup_offline(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  mutex_lock(&DAT_c081aab8);
  *(undefined4 *)(param_1 + 0x70) = 0;
  mutex_unlock(&DAT_c081aab8,extraout_r1,extraout_r2,param_4);
  return;
}
