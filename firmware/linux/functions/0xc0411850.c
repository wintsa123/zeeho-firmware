// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断；调用 DataSynchronizationBarrier 执行数据同步屏障。
// 名称：atomic_io_modify
// 地址：0xc0411850
// 组件：Linux
// 反编译器：Ghidra 12.2

void atomic_io_modify(uint *param_1,uint param_2,uint param_3)

{
  disableIRQinterrupts();
  DataSynchronizationBarrier(0xe);
  *param_1 = (param_3 ^ *param_1) & param_2 ^ *param_1;
  return;
}
