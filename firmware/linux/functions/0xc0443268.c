// 功能：请求冻结目标任务：设置冻结标志，若可中断则发送伪信号或唤醒使其进入 refrigerator
// 名称：freeze_task
// 地址：0xc0443268
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int freeze_task(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_1c [8];

  if (*(int *)(param_1 + 0xc) << 1 < 0) {
    iVar2 = 0;
  }
  else {
    disableIRQinterrupts();
    if (((_DAT_c083fdc0 == 0) || (iVar2 = freezing_slow_path(), iVar2 == 0)) ||
       ((int)(*(uint *)(param_1 + 0xc) << 0xf) < 0)) {
      iVar2 = 0;
    }
    else if ((*(uint *)(param_1 + 0xc) & 0x200000) == 0) {
      iVar1 = __lock_task_sighand(param_1,auStack_1c);
      if (iVar1 != 0) {
        signal_wake_up_state(param_1,0);
      }
    }
    else {
      wake_up_state(param_1,1);
    }
  }
  return iVar2;
}
