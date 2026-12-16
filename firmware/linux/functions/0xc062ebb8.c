// 功能：将调用转交给 atomic_notifier_call_chain。
// 名称：call_netevent_notifiers
// 地址：0xc062ebb8
// 组件：Linux
// 反编译器：Ghidra 12.2

void call_netevent_notifiers(undefined4 param_1,undefined4 param_2)

{
  atomic_notifier_call_chain(0xc084c0f0,param_1,param_2);
  return;
}
