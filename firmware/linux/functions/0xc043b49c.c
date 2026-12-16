// 功能：计算 rt_mutex 持有者的有效优先级：比较 owner 自身优先级与其 pi_waiters 顶部 waiter 优先级，取更高者返回。
// 名称：rt_mutex_get_effective_prio
// 地址：0xc043b49c
// 组件：Linux
// 反编译器：Ghidra 12.2

int rt_mutex_get_effective_prio(int param_1,int param_2)

{
  int iVar1;

  if (*(int *)(param_1 + 0x388) == 0) {
    return param_2;
  }
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x38c) + 0xc) + 0x18);
  if (param_2 <= iVar1) {
    iVar1 = param_2;
  }
  return iVar1;
}
