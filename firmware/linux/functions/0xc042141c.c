// 功能：ksoftirqd 线程主体：若有挂起软中断则调用 __do_softirq，随后 cond_resched 让出 CPU。
// 名称：run_ksoftirqd
// 地址：0xc042141c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void run_ksoftirqd(void)

{
  int iVar1;

  disableIRQinterrupts();
  if (_DAT_c0838000 == 0) {
    enableIRQinterrupts();
  }
  else {
    __do_softirq();
    enableIRQinterrupts();
    iVar1 = _cond_resched();
    if (iVar1 == 0) {
      return;
    }
  }
  return;
}
