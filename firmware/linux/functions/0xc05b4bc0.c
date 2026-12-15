// 功能：调用 DataSynchronizationBarrier 执行数据同步屏障。
// 名称：spi_nand_set_softpad
// 地址：0xc05b4bc0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void spi_nand_set_softpad(undefined4 param_1,undefined4 param_2)

{
  DataSynchronizationBarrier(0xe);
  _DAT_f08032d4 = param_2;
  return;
}
