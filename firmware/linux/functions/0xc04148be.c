// 功能：调用 DataSynchronizationBarrier 执行数据同步屏障；调用 InstructionSynchronizationBarrier 执行指令同步屏障。
// 名称：finished
// 地址：0xc04148be
// 组件：Linux
// 反编译器：Ghidra 12.2

void finished(void)

{
  undefined4 in_cr0;

  coprocessor_moveto(0xf,2,0,0,in_cr0,in_cr0);
  DataSynchronizationBarrier(0xe);
  InstructionSynchronizationBarrier(0xf);
  return;
}
