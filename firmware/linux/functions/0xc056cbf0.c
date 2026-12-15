// 功能：调用 DataSynchronizationBarrier 执行数据同步屏障。
// 名称：gckOS_MemoryBarrier
// 地址：0xc056cbf0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_MemoryBarrier(void)

{
  DataSynchronizationBarrier(0xf);
  return 0;
}
