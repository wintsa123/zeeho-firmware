// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：input_get_keycode
// 地址：0xc05e4c4c
// 组件：Linux
// 反编译器：Ghidra 12.2

void input_get_keycode(int param_1)

{
  disableIRQinterrupts();
  (**(code **)(param_1 + 0xbc))();
  return;
}
