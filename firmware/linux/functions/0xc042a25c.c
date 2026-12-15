// 功能：系统工作队列中的 umh 执行入口：用 kernel_thread 启动执行线程，安装 SIGCHLD 处理并 sys_wait4 回收子线程，最后 umh_complete 通知调用者。
// 名称：call_usermodehelper_exec_work
// 地址：0xc042a25c
// 组件：Linux
// 反编译器：Ghidra 12.2

void call_usermodehelper_exec_work(int param_1)

{
  int iVar1;
  int aiStack_14 [2];

  if (-1 < *(int *)(param_1 + 0x20) << 0x1e) {
    iVar1 = kernel_thread(0xc042a199,param_1,0x8011);
    if (iVar1 < 0) {
      *(int *)(param_1 + 0x24) = iVar1;
      umh_complete(param_1);
      return;
    }
    return;
  }
  kernel_sigaction(0x11,0);
  iVar1 = kernel_thread(0xc042a199,param_1,0x11);
  if (-1 < iVar1) {
    aiStack_14[0] = -10;
    sys_wait4(iVar1,aiStack_14,0);
    iVar1 = aiStack_14[0];
    if (aiStack_14[0] == 0) goto LAB_c042a286;
  }
  *(int *)(param_1 + 0x24) = iVar1;
LAB_c042a286:
  kernel_sigaction(0x11,1);
  umh_complete(param_1);
  return;
}
