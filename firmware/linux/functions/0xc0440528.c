// 功能：软中断中处理挂起的重发 IRQ 位图：逐位取出 IRQ 号、清除位并调用该描述符的中断处理入口重新触发
// 名称：resend_irqs
// 地址：0xc0440528
// 组件：Linux
// 反编译器：Ghidra 12.2

void resend_irqs(void)

{
  int iVar1;
  undefined4 uVar2;

  while (iVar1 = _find_first_bit_le(0xc083fd90,0x100), iVar1 != 0x100) {
    uVar2 = _find_first_bit_le(0xc083fd90,0x100);
    _clear_bit(uVar2,0xc083fd90);
    iVar1 = irq_to_desc(uVar2);
    if (iVar1 != 0) {
      disableIRQinterrupts();
      (**(code **)(iVar1 + 0x34))();
      enableIRQinterrupts();
    }
  }
  return;
}
