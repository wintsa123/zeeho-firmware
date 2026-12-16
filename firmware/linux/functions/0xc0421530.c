// 功能：进入硬中断上下文：增加 hardirq/softirq 计数，调用 tick_irq_enter 与 _local_bh_enable，更新 preempt_count。
// 名称：irq_enter
// 地址：0xc0421530
// 组件：Linux
// 反编译器：Ghidra 12.2

void irq_enter(void)

{
  uint uVar1;
  undefined1 auStack_88 [128];

  uVar1 = (uint)(auStack_88 + 0x80) & 0xffffe000;
  if ((*(int *)(*(int *)(uVar1 + 0xc) + 0x1e8) == 0) && ((*(uint *)(uVar1 + 4) & 0x1fff00) == 0)) {
    *(int *)(uVar1 + 4) = *(int *)(uVar1 + 4) + 0x200;
    tick_irq_enter();
    _local_bh_enable();
    uVar1 = (uint)(auStack_88 + 0x80) & 0xffffe000;
    *(int *)(uVar1 + 4) = *(int *)(uVar1 + 4) + 0x10000;
    return;
  }
  *(int *)(uVar1 + 4) = *(int *)(uVar1 + 4) + 0x10000;
  return;
}
