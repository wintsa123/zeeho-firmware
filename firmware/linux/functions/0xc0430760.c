// 功能：执行 SRCU 通知链：用 __srcu_read_lock 进入读临界区，调用 notifier_call_chain 执行回调，最后 __srcu_read_unlock 并返回状态。
// 名称：__srcu_notifier_call_chain
// 地址：0xc0430760
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
__srcu_notifier_call_chain
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = __srcu_read_lock(param_1 + 0xc);
  uVar2 = notifier_call_chain(param_1 + 0x68,param_2,param_3,param_4,param_5);
  __srcu_read_unlock(param_1 + 0xc,uVar1);
  return uVar2;
}
