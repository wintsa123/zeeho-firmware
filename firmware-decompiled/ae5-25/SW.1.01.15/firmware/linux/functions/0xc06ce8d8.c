// 功能：功能未能确认；可见对 schedule_timeout 的调用。
// 名称：schedule_timeout_uninterruptible
// 地址：0xc06ce8d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void schedule_timeout_uninterruptible(void)

{
  undefined1 uStack00000000;

  **(undefined4 **)(((uint)&uStack00000000 & 0xffffe01f) + 0xc) = 2;
  schedule_timeout();
  return;
}
