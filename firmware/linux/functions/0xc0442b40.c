// 功能：rcu_sync_enter 的起始步骤：把状态置为 GP_ENTER 并记录需要启动的新宽限期
// 名称：rcu_sync_enter_start
// 地址：0xc0442b40
// 组件：Linux
// 反编译器：Ghidra 12.2

void rcu_sync_enter_start(undefined4 *param_1)

{
  *param_1 = 2;
  param_1[1] = param_1[1] + 1;
  return;
}
