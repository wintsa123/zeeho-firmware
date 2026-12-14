// 功能：旧式信号量可杀获取慢路径(__down_killable)：循环检查 TIF_SIGPENDING 与致命信号标志同时置位则摘链返回 -EINTR；剩余时间<1返回 -ETIME(-62)；否则设置 TASK_KILLABLE(0x82) 并 schedule_timeout 睡眠，被唤醒返回0。
// 名称：__down_killable
// 地址：0xc06cddf4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __down_killable(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iStack_20;
  int *piStack_1c;
  undefined4 *puStack_18;
  char cStack_14;

  piStack_1c = *(int **)(param_1 + 8);
  iVar1 = 0x7fffffff;
  puVar2 = *(undefined4 **)(((uint)&iStack_20 & 0xffffe000) + 0xc);
  iStack_20 = param_1 + 4;
  *(int **)(param_1 + 8) = &iStack_20;
  *piStack_1c = (int)&iStack_20;
  cStack_14 = '\0';
  puStack_18 = puVar2;
  do {
    if ((*(int *)puVar2[1] << 0x1f < 0) && ((int)(puVar2[0xd8] << 0x17) < 0)) {
      *(int **)(iStack_20 + 4) = piStack_1c;
      *piStack_1c = iStack_20;
      return 0xfffffffc;
    }
    if (iVar1 < 1) {
      *(int **)(iStack_20 + 4) = piStack_1c;
      *piStack_1c = iStack_20;
      return 0xffffffc2;
    }
    *puVar2 = 0x82;
    enableIRQinterrupts();
    iVar1 = schedule_timeout();
    disableIRQinterrupts();
  } while (cStack_14 == '\0');
  return 0;
}
