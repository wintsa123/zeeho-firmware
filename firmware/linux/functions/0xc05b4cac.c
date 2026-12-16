// 功能：调用 DataSynchronizationBarrier 执行数据同步屏障。
// 名称：sp_bch_irq
// 地址：0xc05b4cac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sp_bch_irq(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_2 + 0xc);
  *(undefined4 *)(param_2 + 0x14) = 0;
  DataSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(iVar1 + 0x18);
  DataSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar1 + 0xc);
  __wake_up(param_2 + 0x30,3,1,0,param_4);
  return 1;
}
