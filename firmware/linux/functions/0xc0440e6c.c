// 功能：屏蔽指定 IRQ：调用芯片 irq_mask 回调并把描述符状态标记为已屏蔽
// 名称：mask_irq
// 地址：0xc0440e6c
// 组件：Linux
// 反编译器：Ghidra 12.2

void mask_irq(int param_1)

{
  code *pcVar1;

  pcVar1 = *(code **)(*(int *)(param_1 + 0x20) + 0x1c);
  if (pcVar1 == (code *)0x0) {
    return;
  }
  (*pcVar1)(param_1 + 0x10);
  **(uint **)(param_1 + 0x1c) = **(uint **)(param_1 + 0x1c) | 0x20000;
  return;
}
