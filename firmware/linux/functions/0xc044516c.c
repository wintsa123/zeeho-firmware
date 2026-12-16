// 功能：retrigger_next_event 入口：检查当前 CPU 的 hrtimer base 状态后调用校正实现
// 名称：retrigger_next_event
// 地址：0xc044516c
// 组件：Linux
// 反编译器：Ghidra 12.2

void retrigger_next_event(void)

{
  if ((int)((uint)DAT_c0816616 << 0x1e) < 0) {
    retrigger_next_event_part_0();
    return;
  }
  return;
}
