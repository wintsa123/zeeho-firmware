// 功能：获取全局 console 锁：对 console_sem 调用 down，保证控制台输出串行化。
// 名称：console_lock
// 地址：0xc043c604
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void console_lock(void)

{
  down(&DAT_c080a5c8);
  if (_DAT_c08397d4 == 0) {
    _DAT_c08397d8 = 1;
    _DAT_c08397dc = 1;
  }
  return;
}
