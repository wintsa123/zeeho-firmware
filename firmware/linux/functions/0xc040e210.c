// 功能：CPU idle 入口：调用已注册的 idle 回调（默认架构钩子）后重新开中断
// 名称：arch_cpu_idle
// 地址：0xc040e210
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void arch_cpu_idle(void)

{
  if (_DAT_c0836084 == (code *)0x0) {
    (*DAT_c078d018)();
    enableIRQinterrupts();
    return;
  }
  (*_DAT_c0836084)();
  enableIRQinterrupts();
  return;
}
