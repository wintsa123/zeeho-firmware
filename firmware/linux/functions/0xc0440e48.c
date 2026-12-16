// 功能：在 IRQ 描述符的 per-CPU 使能位图中清除目标 CPU 位，禁止该 CPU 响应此中断
// 名称：irq_percpu_disable
// 地址：0xc0440e48
// 组件：Linux
// 反编译器：Ghidra 12.2

void irq_percpu_disable(int param_1,undefined4 param_2)

{
  code *pcVar1;

  pcVar1 = *(code **)(*(int *)(param_1 + 0x20) + 0x14);
  if (pcVar1 == (code *)0x0) {
    pcVar1 = *(code **)(*(int *)(param_1 + 0x20) + 0x1c);
  }
  (*pcVar1)(param_1 + 0x10);
  _clear_bit(param_2,*(undefined4 *)(param_1 + 100));
  return;
}
