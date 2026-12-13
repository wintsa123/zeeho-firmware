// 功能：功能未能确认；可见对 sys_sched_yield 的调用。
// 名称：yield
// 地址：0xc06cd254
// 组件：Linux
// 反编译器：Ghidra 12.2

void yield(void)

{
  undefined1 auStack_84 [128];

  **(undefined4 **)(((uint)(auStack_84 + 0x80) & 0xffffe000) + 0xc) = 0;
  sys_sched_yield();
  return;
}
