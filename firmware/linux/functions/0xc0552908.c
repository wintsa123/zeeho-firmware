// 功能：停止 tty。
// 名称：stop_tty
// 地址：0xc0552908
// 组件：Linux
// 反编译器：Ghidra 12.2

void stop_tty(int param_1)

{
  code *pcVar1;

  disableIRQinterrupts();
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x124) << 0x1f)) {
    *(byte *)(param_1 + 0x124) = *(byte *)(param_1 + 0x124) | 1;
    pcVar1 = *(code **)(*(int *)(param_1 + 0x10) + 0x44);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)();
    }
  }
  return;
}
