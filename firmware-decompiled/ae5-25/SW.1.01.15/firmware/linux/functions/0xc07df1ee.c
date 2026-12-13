// 功能：设置 handle_irq。
// 名称：set_handle_irq
// 地址：0xc07df1ee
// 组件：Linux
// 反编译器：Ghidra 12.2

void set_handle_irq(int param_1)

{
  if (DAT_c0804fe8 == 0) {
    DAT_c0804fe8 = param_1;
  }
  return;
}
