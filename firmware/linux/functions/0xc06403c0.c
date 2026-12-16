// 功能：销毁单个 tc 过滤器：调用过滤器操作集的 destroy 回调删除过滤项，成功后 module_put 释放模块引用并用 call_rcu_sched 延迟释放过滤器内存，返回回调结果。
// 名称：tcf_destroy
// 地址：0xc06403c0
// 组件：Linux
// 反编译器：Ghidra 12.2

int tcf_destroy(int param_1)

{
  int iVar1;

  iVar1 = (**(code **)(*(int *)(param_1 + 0x20) + 0x20))();
  if (iVar1 == 0) {
    return 0;
  }
  module_put(*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x38));
  call_rcu_sched(param_1 + 0x24,0x24);
  return iVar1;
}
