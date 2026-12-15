// 功能：context tracking 进入入口：若 CPU 已启用 context tracking，则关中断并调用 __context_tracking_enter 进入状态。
// 名称：context_tracking_enter
// 地址：0xc04607e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void context_tracking_enter(void)

{
  undefined1 auStack_88 [128];

  if ((*(uint *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) & 0x1fff00) == 0) {
    disableIRQinterrupts();
    __context_tracking_enter();
    return;
  }
  return;
}
