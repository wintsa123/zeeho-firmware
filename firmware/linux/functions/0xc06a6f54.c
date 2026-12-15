// 功能：RCU 回调中释放 dst 目的项：先执行 dst_destroy 再调用 __dst_free 回收内存。
// 名称：dst_rcu_free
// 地址：0xc06a6f54
// 组件：Linux
// 反编译器：Ghidra 12.2

void dst_rcu_free(int param_1)

{
  if (0 < *(short *)(param_1 + 0x36)) {
    return;
  }
  if ((*(int *)(param_1 + 0x40) == 0) && (param_1 = dst_destroy(), param_1 == 0)) {
    return;
  }
  __dst_free(param_1);
  return;
}
