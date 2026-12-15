// 功能：崩溃时记录 SMP 停止标志，将 _DAT_c0837bc8 置 1 作为其他 CPU 停止的同步标记。
// 名称：crash_smp_send_stop
// 地址：0xc041f038
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void crash_smp_send_stop(void)

{
  if (_DAT_c0837bc8 == 0) {
    _DAT_c0837bc8 = 1;
  }
  return;
}
