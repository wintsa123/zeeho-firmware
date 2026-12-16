// 功能：处理 irq_event_percpu。
// 名称：handle_irq_event_percpu
// 地址：0xc043ee4c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 handle_irq_event_percpu(int param_1)

{
  undefined4 uVar1;
  undefined4 auStack_14 [2];

  auStack_14[0] = 0;
  uVar1 = __handle_irq_event_percpu(param_1,auStack_14);
  add_interrupt_randomness(*(undefined4 *)(param_1 + 0x14),auStack_14[0]);
  if (DAT_c0800890 == '\0') {
    note_interrupt(param_1,uVar1);
    return uVar1;
  }
  return uVar1;
}
