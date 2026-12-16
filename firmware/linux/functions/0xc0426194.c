// 功能：向指定任务发送信号：先锁定 sighand，成功则调用 __send_signal_constprop_0，失败返回 -ESRCH。
// 名称：do_send_sig_info
// 地址：0xc0426194
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
do_send_sig_info(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_1c [8];

  iVar1 = __lock_task_sighand(param_3,auStack_1c);
  if (iVar1 == 0) {
    uVar2 = 0xfffffffd;
  }
  else {
    uVar2 = __send_signal_constprop_0(param_1,param_2,param_3,param_4);
  }
  return uVar2;
}
