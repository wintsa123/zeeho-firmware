// 功能：panic 时刷新控制台：console_trylock 成功后调用 console_unlock 强制输出日志，失败则直接返回避免死锁。
// 名称：console_flush_on_panic
// 地址：0xc043ddf4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void console_flush_on_panic(void)

{
  console_trylock();
  _DAT_c08397dc = 0;
  console_unlock();
  return;
}
