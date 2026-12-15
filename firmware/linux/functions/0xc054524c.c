// 功能：结束 GIC 中断应答（EOI）：把 irq 号写入 GIC CPU 接口基址（chip_data+0x8c）+0x10 的 GICC_EOIR 寄存器。
// 名称：gic_eoi_irq
// 地址：0xc054524c
// 组件：Linux
// 反编译器：Ghidra 12.2

void gic_eoi_irq(int param_1)

{
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x8c) + 0x10) = *(undefined4 *)(param_1 + 8);
  return;
}
