// 功能：上报输入事件入口：关中断下调用 input_handle_event 分发事件并处理状态统计。
// 名称：input_event
// 地址：0xc05e5fe8
// 组件：Linux
// 反编译器：Ghidra 12.2

void input_event(int param_1,uint param_2)

{
  if (0x1f < param_2) {
    return;
  }
  if ((int)((*(uint *)(param_1 + 0x18) >> (param_2 & 0xff)) << 0x1f) < 0) {
    disableIRQinterrupts();
    input_handle_event();
    return;
  }
  return;
}
