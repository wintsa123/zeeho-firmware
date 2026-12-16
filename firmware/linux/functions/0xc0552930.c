// 功能：启动 tty 输出：清除 tty 停止标志位，调用 driver->start 回调（若存在），再 tty_wakeup 唤醒写等待
// 名称：__start_tty.part.0
// 地址：0xc0552930
// 组件：Linux
// 反编译器：Ghidra 12.2

void __start_tty_part_0(int param_1)

{
  code *pcVar1;

  *(byte *)(param_1 + 0x124) = *(byte *)(param_1 + 0x124) & 0xfe;
  pcVar1 = *(code **)(*(int *)(param_1 + 0x10) + 0x48);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
  }
  tty_wakeup(param_1);
  return;
}
