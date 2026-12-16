// 功能：获取硬件时钟的父时钟 hw：若 hw->core->parent（+0x10）为空则返回 NULL，否则返回父 core 的 hw 指针（parent+8）。
// 名称：clk_hw_get_parent
// 地址：0xc054d24c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 clk_hw_get_parent(int *param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(*param_1 + 0x10) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(*param_1 + 0x10) + 8);
  }
  return uVar1;
}
