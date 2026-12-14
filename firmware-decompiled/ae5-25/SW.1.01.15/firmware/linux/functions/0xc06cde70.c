// 功能：旧式信号量带超时获取慢路径(__down_timeout)：每次检查剩余超时参数<1时摘链返回 -ETIME(-62)；否则设置 TASK_UNINTERRUPTIBLE(2)、enableIRQinterrupts 后 schedule_timeout(timeout) 睡眠，被 __up 唤醒返回0。
// 名称：__down_timeout
// 地址：0xc06cde70
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __down_timeout(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iStack_20;
  int *piStack_1c;
  undefined4 *puStack_18;
  char cStack_14;

  piStack_1c = *(int **)(param_1 + 8);
  puVar1 = *(undefined4 **)(((uint)&iStack_20 & 0xffffe000) + 0xc);
  iStack_20 = param_1 + 4;
  *(int **)(param_1 + 8) = &iStack_20;
  *piStack_1c = (int)&iStack_20;
  cStack_14 = '\0';
  puStack_18 = puVar1;
  do {
    if (param_2 < 1) {
      *(int **)(iStack_20 + 4) = piStack_1c;
      *piStack_1c = iStack_20;
      return 0xffffffc2;
    }
    *puVar1 = 2;
    enableIRQinterrupts();
    param_2 = schedule_timeout();
    disableIRQinterrupts();
  } while (cStack_14 == '\0');
  return 0;
}
