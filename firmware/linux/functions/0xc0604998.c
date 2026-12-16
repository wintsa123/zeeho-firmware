// 功能：调用 InstructionSynchronizationBarrier 执行指令同步屏障。
// 名称：arch_timer_set_next_event_phys
// 地址：0xc0604998
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 arch_timer_set_next_event_phys(undefined4 param_1)

{
  uint uVar1;
  undefined4 in_cr2;
  undefined4 in_cr14;

  uVar1 = coprocessor_movefromRt(0xf,0,1,in_cr14,in_cr2);
  coprocessor_moveto(0xf,0,0,param_1,in_cr14,in_cr2);
  InstructionSynchronizationBarrier(0xf);
  coprocessor_moveto(0xf,0,1,uVar1 & 0xfffffffd | 1,in_cr14,in_cr2);
  InstructionSynchronizationBarrier(0xf);
  return 0;
}
