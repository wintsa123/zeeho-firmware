// 功能：释放代理 rt_mutex：清除 owner 并唤醒等待者，用于 futex PI 代理解锁路径。
// 名称：rt_mutex_proxy_unlock
// 地址：0xc043b544
// 组件：Linux
// 反编译器：Ghidra 12.2

void rt_mutex_proxy_unlock(int *param_1)

{
  param_1[2] = (uint)(*param_1 != 0);
  return;
}
