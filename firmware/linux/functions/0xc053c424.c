// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：percpu_ref_switch_to_atomic
// 地址：0xc053c424
// 组件：Linux
// 反编译器：Ghidra 12.2

void percpu_ref_switch_to_atomic(int param_1)

{
  disableIRQinterrupts();
  *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) | 1;
  __percpu_ref_switch_mode();
  return;
}
