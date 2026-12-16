// 功能：屏蔽指定 GIC 中断：向 GIC 分发器中断禁用寄存器区 GICD_ICENABLER（chip_data+0x88 基址 +0x180）的对应字写入 1<<(irq&31)。
// 名称：gic_mask_irq
// 地址：0xc05451d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void gic_mask_irq(int param_1)

{
  *(int *)((*(uint *)(param_1 + 8) >> 5) * 4 + 0x180 + *(int *)(*(int *)(param_1 + 0x1c) + 0x88)) =
       1 << (*(uint *)(param_1 + 8) & 0x1f);
  return;
}
