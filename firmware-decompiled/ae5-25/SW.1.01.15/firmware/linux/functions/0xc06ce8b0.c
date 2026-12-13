// 功能：功能未能确认；可见对 schedule_timeout 的调用。
// 名称：schedule_timeout_interruptible
// 地址：0xc06ce8b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void schedule_timeout_interruptible(void)

{
  undefined1 uStack00000000;

  **(undefined4 **)(((uint)&uStack00000000 & 0xffffe01f) + 0xc) = 1;
  schedule_timeout();
  return;
}
