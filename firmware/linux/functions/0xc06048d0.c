// 功能：调用 InstructionSynchronizationBarrier 执行指令同步屏障。
// 名称：arch_counter_get_cntpct
// 地址：0xc06048d0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 arch_counter_get_cntpct(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 in_cr14;

  InstructionSynchronizationBarrier(0xf);
  uVar1 = coprocessor_movefromRt(0xf,0,in_cr14);
  uVar2 = coprocessor_movefromRt2(0xf,0,in_cr14);
  return CONCAT44(uVar2,uVar1);
}
