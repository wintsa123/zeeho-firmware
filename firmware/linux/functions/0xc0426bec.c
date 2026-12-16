// 功能：进程退出时的信号收尾：在 percpu 读写锁保护下置 PF_EXITING，重定向共享待处理信号、参与组停止并通知父进程或调试器，清理退出阶段的信号状态。
// 名称：exit_signals
// 地址：0xc0426bec
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void exit_signals(int param_1)

{
  int iVar1;
  uint uStack_18;
  uint uStack_14;

  *_DAT_c08410e8 = *_DAT_c08410e8 + 1;
  if (_DAT_c08410c8 != 0) {
    __percpu_down_read(&DAT_c08410c8,0);
  }
  if (((param_1 + 0x240 == *(int *)(param_1 + 0x240)) ||
      (*(int *)(*(int *)(param_1 + 0x338) + 0x40) << 0x1d < 0)) ||
     (*(int *)(*(int *)(param_1 + 0x338) + 0x38) != 0)) {
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 4;
    if (_DAT_c08410c8 == 0) {
      *_DAT_c08410e8 = *_DAT_c08410e8 + -1;
    }
    else {
      __percpu_up_read(&DAT_c08410c8);
    }
    return;
  }
  disableIRQinterrupts();
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 4;
  if (_DAT_c08410c8 == 0) {
    *_DAT_c08410e8 = *_DAT_c08410e8 + -1;
  }
  else {
    __percpu_up_read(&DAT_c08410c8);
  }
  if (**(int **)(param_1 + 4) << 0x1f < 0) {
    uStack_14 = ~*(uint *)(param_1 + 0x344);
    uStack_18 = ~*(uint *)(param_1 + 0x340);
    retarget_shared_pending(param_1,&uStack_18);
    if ((*(int *)(param_1 + 0x1a8) << 0xe < 0) &&
       (iVar1 = task_participate_group_stop(param_1), iVar1 != 0)) {
      enableIRQinterrupts();
      do_notify_parent_cldstop(param_1,0,0x40005);
      return;
    }
  }
  enableIRQinterrupts();
  return;
}
