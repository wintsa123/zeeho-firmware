// 功能：控制台工作队列回调：console_lock 下执行挂起的控制台切换、消隐/唤醒、清除选择区及显示更新并广播事件。
// 名称：console_callback
// 地址：0xc0561ee0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void console_callback(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;

  console_lock();
  if (-1 < (int)DAT_c081e7cc) {
    if (((DAT_c081e7cc != _DAT_c084861c) && (DAT_c081e7cc < 0x3f)) &&
       (*(int *)(&DAT_c0848738 + DAT_c081e7cc * 0x14) != 0)) {
      hide_cursor(*(undefined4 *)(&DAT_c0848738 + _DAT_c084861c * 0x14));
      change_console(*(undefined4 *)(&DAT_c0848738 + DAT_c081e7cc * 0x14));
    }
    DAT_c081e7cc = 0xffffffff;
  }
  if (_DAT_c0848e60 != 0) {
    _DAT_c0848e60 = 0;
    poke_blanked_console();
  }
  if (_DAT_c0848e20 != 0) {
    iVar2 = *(int *)(&DAT_c0848738 + _DAT_c084861c * 0x14);
    clear_selection();
    if ((*(char *)(iVar2 + 0xdc) == '\0') &&
       (pcVar1 = *(code **)(*(int *)(iVar2 + 0xd0) + 0x44), pcVar1 != (code *)0x0)) {
      (*pcVar1)(iVar2,_DAT_c0848e20);
    }
    _DAT_c0848e20 = 0;
  }
  if (_DAT_c0848dfc != 0) {
    do_blank_screen(0);
    _DAT_c0848dfc = 0;
  }
  uStack_14 = 0;
  uStack_18 = *(undefined4 *)(&DAT_c0848738 + _DAT_c084861c * 0x14);
  atomic_notifier_call_chain(0xc0848c24,4,&uStack_18);
  console_unlock();
  return;
}
