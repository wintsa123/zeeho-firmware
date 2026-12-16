// 功能：通知加密算法探测事件：blocking_notifier_call_chain 发送事件，若无监听者处理则 __request_module("cryptomgr") 并再次通知。
// 名称：crypto_probing_notify
// 地址：0xc0505240
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_probing_notify
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = blocking_notifier_call_chain(&DAT_c081ad94,param_1,param_2);
  if (iVar1 == 0) {
    __request_module(1,"cryptomgr");
    blocking_notifier_call_chain(&DAT_c081ad94,param_1,param_2,param_4);
    return;
  }
  return;
}
