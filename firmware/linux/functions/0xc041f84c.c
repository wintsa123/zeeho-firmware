// 功能：do_wait 的等待队列回调：确认唤醒的是目标子进程且匹配 pgrp/session/退出状态，满足条件时调用 default_wake_function 唤醒等待者。
// 名称：child_wait_callback
// 地址：0xc041f84c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 child_wait_callback(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_1 + -0x18);
  if (iVar2 != 3) {
    iVar3 = param_4;
    if (iVar2 != 0) {
      iVar3 = *(int *)(param_4 + 0x208);
    }
    if (*(int *)(iVar2 * 0xc + iVar3 + 0x224) != *(int *)(param_1 + -0x10)) {
      return 0;
    }
  }
  if ((*(int *)(param_1 + -0x14) << 2 < 0) && (*(int *)(param_1 + 4) != *(int *)(param_4 + 500))) {
    return 0;
  }
  uVar1 = default_wake_function();
  return uVar1;
}
