// 功能：释放信号量：关中断递增计数，若存在等待者或计数不为正时调用 __up 唤醒等待任务。
// 名称：up
// 地址：0xc043aab4
// 组件：Linux
// 反编译器：Ghidra 12.2

void up(int *param_1)

{
  disableIRQinterrupts();
  if (param_1 + 1 == (int *)param_1[1]) {
    *param_1 = *param_1 + 1;
    return;
  }
  __up();
  return;
}
