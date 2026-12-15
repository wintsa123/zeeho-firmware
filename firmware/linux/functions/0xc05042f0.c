// 功能：cap_task_setscheduler 回调：调整其他任务调度策略/优先级前，检查调用进程在其用户命名空间是否具备 CAP_SYS_NICE，允许返回 0 否则 -EPERM。
// 名称：cap_task_setscheduler
// 地址：0xc05042f0
// 组件：Linux
// 反编译器：Ghidra 12.2

int cap_task_setscheduler(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_10;

  iVar2 = *(int *)(*(int *)(((uint)&uStack_10 & 0xffffe000) + 0xc) + 0x308);
  if ((*(uint *)(*(int *)(param_1 + 0x304) + 0x34) & ~*(uint *)(iVar2 + 0x34)) == 0 &&
      (*(uint *)(*(int *)(param_1 + 0x304) + 0x30) & ~*(uint *)(iVar2 + 0x30)) == 0) {
    return 0;
  }
  uStack_10 = param_4;
  uVar1 = ns_capable(*(undefined4 *)(*(int *)(param_1 + 0x304) + 0x68),0x17);
  return -((uVar1 ^ 1) & 0xff);
}
