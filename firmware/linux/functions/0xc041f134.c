// 功能：进入 oops 流程：关闭调试锁，若有 die_chain 则获取 die_lock 防止并发。
// 名称：oops_enter
// 地址：0xc041f134
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void oops_enter(void)

{
  debug_locks_off();
  if (_DAT_c0837bb8 == 0) {
    return;
  }
  do_oops_enter_exit_part_0();
  return;
}
