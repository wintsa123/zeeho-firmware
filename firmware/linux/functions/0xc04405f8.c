// 功能：通过表中偏移 0x24 处的函数指针转发调用。
// 名称：irq_chip_unmask_parent
// 地址：0xc04405f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void irq_chip_unmask_parent(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0xc04405fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(*(int *)(param_1 + 0x18) + 0x10) + 0x24))();
  return;
}
