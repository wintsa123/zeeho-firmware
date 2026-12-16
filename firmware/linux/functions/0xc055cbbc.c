// 功能：CapsLock 置位：在非 raw 模式下把当前键盘标志字节的 0x08 位置 1。
// 名称：fn_caps_on
// 地址：0xc055cbbc
// 组件：Linux
// 反编译器：Ghidra 12.2

void fn_caps_on(void)

{
  if (DAT_c084848c == '\0') {
    *(byte *)(DAT_c081dc24 + 2) = *(byte *)(DAT_c081dc24 + 2) | 8;
  }
  return;
}
