// 功能：调用 DataSynchronizationBarrier 执行数据同步屏障；调用 InstructionSynchronizationBarrier 执行指令同步屏障。
// 名称：setup_mm_for_reboot
// 地址：0xc04130b8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void setup_mm_for_reboot(void)

{
  undefined4 in_r3;
  undefined4 in_cr5;
  undefined4 in_cr7;
  undefined4 in_cr8;

  (*DAT_c078d020)(_DAT_c0836200 + -0x7f000000,&DAT_c0818cb0,&DAT_c0836200,DAT_c078d020,in_r3);
  coprocessor_moveto(0xf,0,6,0,in_cr7,in_cr5);
  DataSynchronizationBarrier(6);
  coprocessor_moveto(0xf,0,0,0,in_cr8,in_cr7);
  DataSynchronizationBarrier(7);
  InstructionSynchronizationBarrier(0xf);
  return;
}
