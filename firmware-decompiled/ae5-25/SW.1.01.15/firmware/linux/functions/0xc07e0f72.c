// 功能：调用 DataSynchronizationBarrier 执行数据同步屏障。
// 名称：early_fixmap_init
// 地址：0xc07e0f72
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void early_fixmap_init(void)

{
  undefined4 in_cr7;
  undefined4 in_cr10;

  _DAT_c0407ff8 = 0x417fa811;
  _DAT_c0407ffc = 0x417fac11;
  coprocessor_moveto(0xf,0,1,0xc0407ff8,in_cr7,in_cr10);
  DataSynchronizationBarrier(10);
  _DAT_c0836210 = 0xc07e09c1;
  return;
}
