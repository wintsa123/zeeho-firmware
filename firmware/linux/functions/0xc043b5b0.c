// 功能：代理等待 rt_mutex 获取：调用 __rt_mutex_slowlock 进入慢路径睡眠，被唤醒后 fixup_rt_mutex_waiters 修正 pending 状态并返回结果。
// 名称：rt_mutex_wait_proxy_lock
// 地址：0xc043b5b0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
rt_mutex_wait_proxy_lock(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 uStack_10;

  disableIRQinterrupts();
  **(undefined4 **)(((uint)&uStack_10 & 0xffffe000) + 0xc) = 1;
  uStack_10 = param_4;
  uVar1 = __rt_mutex_slowlock(param_1,1,param_2,param_3);
  if (*param_1 == 0) {
    fixup_rt_mutex_waiters_part_0(param_1);
    uVar1 = extraout_r1;
  }
  enableIRQinterrupts();
  return uVar1;
}
