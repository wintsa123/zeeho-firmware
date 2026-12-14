// 功能：旧式信号量不可中断获取慢路径(__down)：把栈上等待项加入信号量等待队列，循环设置 TASK_UNINTERRUPTIBLE(2)、enableIRQinterrupts 后以 MAX_SCHEDULE_TIMEOUT 调用 schedule_timeout 睡眠，醒来 disableIRQinterrupts；若等待项被 __up 标记唤醒则返回，否则超时后把等待项从队列摘除返回。
// 名称：__down
// 地址：0xc06cdd2c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __down(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iStack_20;
  int *piStack_1c;
  undefined4 *puStack_18;
  char cStack_14;

  piStack_1c = *(int **)(param_1 + 8);
  iStack_20 = param_1 + 4;
  puVar2 = *(undefined4 **)(((uint)&iStack_20 & 0xffffe000) + 0xc);
  iVar1 = 0x7fffffff;
  *(int **)(param_1 + 8) = &iStack_20;
  *piStack_1c = (int)&iStack_20;
  cStack_14 = '\0';
  puStack_18 = puVar2;
  do {
    *puVar2 = 2;
    enableIRQinterrupts();
    iVar1 = schedule_timeout(iVar1);
    disableIRQinterrupts();
    if (cStack_14 != '\0') {
      return;
    }
  } while (0 < iVar1);
  *(int **)(iStack_20 + 4) = piStack_1c;
  *piStack_1c = iStack_20;
  return;
}
