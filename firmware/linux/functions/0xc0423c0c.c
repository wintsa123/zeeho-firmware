// 功能：PTRACE_CONT/SYSCALL/STOP 恢复被追踪任务：设置或清除 TIF_SIGPENDING 相关位、校验信号号、设置 exit_code 并 wake_up_state 唤醒。
// 名称：ptrace_resume
// 地址：0xc0423c0c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ptrace_resume(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_10;

  if (0x40 < param_3) {
    return 0xfffffffb;
  }
  if (param_2 == 0x18) {
    disableIRQinterrupts();
    **(uint **)(param_1 + 4) = **(uint **)(param_1 + 4) | 0x10;
  }
  else {
    disableIRQinterrupts();
    **(uint **)(param_1 + 4) = **(uint **)(param_1 + 4) & 0xffffffef;
    if (param_2 == 9) {
      return 0xfffffffb;
    }
  }
  uStack_10 = param_4;
  if ((param_3 == 0) ||
     (iVar1 = *(int *)(((uint)&uStack_10 & 0xffffe000) + 0xc),
     iVar1 + 0x240 == *(int *)(iVar1 + 0x240))) {
    *(uint *)(param_1 + 0x19c) = param_3;
    wake_up_state(param_1,8);
    return 0;
  }
  disableIRQinterrupts();
  *(uint *)(param_1 + 0x19c) = param_3;
  wake_up_state(param_1,8);
  enableIRQinterrupts();
  return 0;
}
