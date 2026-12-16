// 功能：EOI 模式 1 结束中断：当 irq 标志的 0x200000 位未置位时，向 GIC CPU 接口基址 +0x1000 的 GICC_DIR 寄存器写入中断号以取消 active 状态。
// 名称：gic_eoimode1_eoi_irq
// 地址：0xc054550c
// 组件：Linux
// 反编译器：Ghidra 12.2

void gic_eoimode1_eoi_irq(int param_1)

{
  if (-1 < **(int **)(param_1 + 0xc) << 0xb) {
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x8c) + 0x1000) =
         *(undefined4 *)(param_1 + 8);
  }
  return;
}
