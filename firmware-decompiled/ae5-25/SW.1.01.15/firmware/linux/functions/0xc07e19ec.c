// 功能：调用 DataSynchronizationBarrier 执行数据同步屏障。
// 名称：sp_init_early
// 地址：0xc07e19ec
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sp_init_early(void)

{
  DataSynchronizationBarrier(0xe);
  _DAT_f0823000 = 3;
  DataSynchronizationBarrier(0xf);
  return;
}
