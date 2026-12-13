// 功能：调用 InstructionSynchronizationBarrier 执行指令同步屏障。
// 名称：noalign_setup
// 地址：0xc07e1918
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 noalign_setup(void)

{
  undefined4 uVar1;
  undefined4 in_cr0;
  undefined4 in_cr1;

  uVar1 = __clear_cr(2);
  coprocessor_moveto(0xf,0,0,uVar1,in_cr1,in_cr0);
  InstructionSynchronizationBarrier(0xf);
  return 1;
}
